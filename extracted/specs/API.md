# Scoutible 2.0.3 — backend API contract (recovered from the client)

This document lists every HTTP request the Scoutible 2.0.3 Android client (Unity 2019.4.18f1, IL2CPP) sends, and every response field it reads. It was rebuilt from the Ghidra pseudo-C in `extracted/decompiled/`, from `extracted/il2cpp/dump.cs` and `stringliteral.json`, and from the serialized scene values. No live server was contacted. A machine-readable sketch of the same contract is in `openapi.yaml`, next to this file.

How to read it:

- **Confirmed** means the request, field name or behavior appears literally in the decompiled code. Citations are `Class$$Method` (header lines in `extracted/decompiled/<Class>.c`) or quoted string literals.
- **(inferred)** marks anything that was reasoned out rather than read, such as the meaning of a field, the type of a value the client never parses, or Unity-default behavior.
- Compiler-generated bodies (lambdas, coroutine `MoveNext`) are not in `extracted/decompiled/`. They were re-decompiled with `tools/specs/decompile_nested.py`, and exact literals were resolved with `tools/specs/strrefs.py` (see section 7).

---

## 1. Transport, environments, auth and errors

### 1.1 Base URLs and how one is chosen

`URLManager` (component in `Assets/Launcher/Assets/Scenes/Launcher_Initialization.unity`) holds these serialized values:

| Field | Value |
|---|---|
| `_gameApiIdentifier` | `launcher` (fills `{0}` in `/games/{0}/config` and `/games/{0}/events`) |
| `_urlPrefixPublic` | `https://main-api-dot-scoutible-app.appspot.com/api/v1` |
| `_urlPrefixLab` | `https://lab-api.scoutible.com/api/v1` |
| `_urlPrefixStaging` | `https://main-api-dot-scoutible-staging.appspot.com/api/v1` |
| `_urlPrefixInternal` | `https://main-api-dot-scoutible-staging.appspot.com/api/v1` |
| `_profileURL` | `https://hire.scoutible.com/signin?token={0}&next=%2Fuser%2Fprofile` |
| `_feedbackURL` | `https://www.scoutible.com/feedback?language={0}` |
| `_termsOfUseURL` / `_privacyPolicyURL` / `_aboutDemographicsURL` | `https://www.scoutible.com/{terms-of-use,privacy-policy,about-data-use}?language={0}` |
| `_shareTeamPageURL` | `https://beta-verse.scoutible.com/api/user-team/{0}` |
| `_shareTeamImageURL` | `https://storage.googleapis.com/scoutible/share/team_detail_images/team_{0}.png` (getter has no caller in 2.0.3) |
| `_androidStoreURL` / `_iosStoreURL` | Play Store `com.scoutible.ScoutibleEnterprise` / App Store `id1119651708` |

How the prefix is selected:

- `URLManager$$Awake` always sets `_activeUrlPrefix = _urlPrefixPublic`. **The production API is therefore `https://main-api-dot-scoutible-app.appspot.com/api/v1`.** `INVENTORY.md` §4 gives `api.scoutible.com` as the API base, which is incorrect. `api.scoutible.com` appears only as a developer preset.
- The only other writer is the hidden developer panel, `InternalOptionsCtrl$$ApplyButton_OnClick`. It takes the text field, applies `Trim(' ', '/')`, and calls `URLManager.set_urlPrefix`. The value is **not persisted**, so it lasts until the app restarts. The `Login.unity` buttons pre-fill that field with `https://api.scoutible.com/api/v1`, `https://staging-api.scoutible.com/api/v1`, `https://dev-api.scoutible.com/api/v1` and `https://lab-api.scoutible.com/api/v1`. The panel is reached through `DevUnlockCtrl` (a hidden input sequence on the login screen).
- If `URLManager` is missing, every URL getter returns the literal `localhost`. When the events URL equals `localhost`, `EventLogger` drops messages locally instead of sending them.
- `_urlPrefixLab`, `_urlPrefixStaging` and `_urlPrefixInternal` are serialized but no code path reads them in 2.0.3.

Full URL = `urlPrefix` + suffix. The suffix constants come from `URLManager` in `dump.cs`:

```
/games/{0}/events   /auth   /auth/sso   /users/~   /scores/users/~   /user/tos/{0}
/user/demodata/{0}  /games/{0}/config   /invite/codes/{0}   /invite/register   /invite/accept
/users/{0}/job      /users/{0}/jobapps  /user/send-email-verification  /user/send-phone-verification
/user/verify-email?email={0}   /user/verify-phone   /user/link-account
```

`~` is a literal tilde, meaning "the user identified by the token" (inferred). Path parameters are inserted with `String.Format` and are **not URL-encoded**. This matters for `?email={0}`.

### 1.2 Two HTTP stacks inside the client

| Stack | Used by | Success rule | Retries |
|---|---|---|---|
| `ScoutibleUser` coroutine (`ScoutibleUser.<SendRequestRoutine>d__106$$MoveNext`) | `POST /auth` and the `GET /users/~` that follows it | success **only** if not a network error **and** `responseCode == 200`; anything else is failure | none |
| `RequestManager` + `RequestWrapper` | every other API call, plus asset bundles | success if not a network error and `0 <= responseCode < 400` (`RequestManager$$EndRequest`) | see 1.5 |
| `EventLogger` coroutine | `POST /games/launcher/events` | success if `200 <= responseCode <= 299` | its own queue (see 2.19) |

### 1.3 Common headers

| Header | When sent |
|---|---|
| `X-Scoutible-Access-Token: <token>` | `ScoutibleUser$$GetRequest` adds it to `/auth` and `/users/~` whenever a token is stored. The `RequestManager` lambdas add it explicitly to these calls only: `GET /users/~` (after SSO or account linking), `GET /scores/users/~`, `GET /users/{id}/jobapps`, `POST /user/tos/{id}`, `POST /users/~` (language, phone), `POST /invite/accept` and `POST /user/demodata/{id}`. For `POST /users/~` during invited account creation, the header carries the `access_token` from the **invite-code response**, not a stored token. |
| **No token** on | `GET /games/launcher/config`, `POST /auth/sso`, `GET /invite/codes/{code}`, `POST /invite/register`, `POST /user/send-email-verification`, `GET /user/verify-email`, `POST /user/send-phone-verification`, `POST /user/verify-phone`, `POST /user/link-account`, and **`POST /games/launcher/events`**. These identify the user by the `user` (id) field in the body, by email, or not at all. |
| `Content-Type: application/json` | set explicitly on every JSON-body request and also on some GETs (`/invite/codes/{code}`, `GET /users/~` after SSO or linking). |
| `Content-Type: application/x-www-form-urlencoded` | `POST /auth` with username and password. `UnityWebRequest.Post(url, Dictionary<string,string>)` sets this (Unity default, inferred). |
| `User-Agent`, `X-Unity-Version: 2019.4.18f1` | not set by game code. Unity/Android defaults apply (inferred). The client never sends its own app-version header; the version is reported only inside events (`app_version` = `"2.0.3"`). |

Method quirk: most JSON POSTs are built as `UnityWebRequest.Put(url, jsonString)` followed by `set_method("POST")`. On the wire they are `POST` with a raw UTF-8 JSON body. `POST /user/tos/{id}` and the token-refresh `POST /auth` are built from `UnityWebRequest.Get` with the method changed to POST, so they have **no body**.

### 1.4 Token lifecycle and storage

- The token is stored in the `ScoutibleUser._accessToken` field. It is persisted to the file **`Application.persistentDataPath + "/auth.gd"`**, written by `ScoutibleUser$$SaveAuthData` / `SaveAuthentication` through `BinaryWriter.Write(string)`, which is a length-prefixed UTF-8 string (inferred from the `BinaryWriter`/`BinaryReader` vtable calls). It is read back in `ScoutibleUser$$Initialize` / `LoadAuthData`. Nothing else is saved: profile fields are re-fetched every launch.
- `isAuthenticated` = the token is non-empty. `isLoggedIn` becomes true after `GET /users/~` succeeds.
- **The token is obtained from:** `POST /auth` → `access_token`; `POST /auth/sso` → `access_token`; `POST /invite/register` → `access_token`; the invite-code response `access_token` (invited flow); `POST /user/link-account` → `access_token`.
- **Startup re-authentication:** if a token is stored, `GetGameConfig_OnSuccess` (after the version check) calls `ScoutibleUser.Login(empty form)`. That is a `POST /auth` with no body and the `X-Scoutible-Access-Token` header. The server must answer `200 {"access_token": ...}` (it may issue a new token). The client stores the new token, then calls `GET /users/~`.
- **Failure:** any non-200 from `/auth` → `AuthenticateFailure` → `Forget()` (token set to `""` and `auth.gd` overwritten) → UI shows `error_login_auth_*`. On the startup path the UI shows `error_session_expired_*` (`Startup_OnLoginFailure`).
- **Logout** is client-only. `ScoutibleUser.<StartLogout>d__114` waits one frame, then `LogoutSuccess` clears the token file and the in-memory profile. **There is no logout endpoint.**
- A "spoof user" debug mode (`Spoof McSpoofers`, `spoof@scoutible.com`, id `-1`) skips the network entirely.

### 1.5 Retry and timeout

`RequestWrapper` defaults (`RequestWrapper$$.ctor`): `maxAttempts = 1`, `retryCooldown = 0`, and an "expected failure codes" list that already contains **500**. `RequestManager$$FailRequest` retries a failed request only when **both** of these hold: `attemptCount < maxAttempts`, and the response code is **not** in the expected list. Before each retry it waits `RequestManager._attemptCooldown`, which is **1 s** in the scene. A status code in the expected list therefore fails at once, with no retry. 500 is always in that list.

- No request sets a timeout, so Unity's default applies (no timeout, inferred).
- `RequestManager._maxParallelRequests = 1`, but nearly every API call uses `bypassQueue = true` and starts immediately.

| Request id (`RequestWrapper` id) | maxAttempts | Extra codes that fail at once (besides 500) |
|---|---|---|
| `get_game_config` | 2147483647 (retry forever, 1 s apart) | 404 |
| `get_code_info` | 3 | 404 |
| `add_code` | 10 | — |
| `create_account` | 10 | 400 |
| `create_account_invited` | 3 | — |
| `accept_terms` | 5 | — |
| `change_language` | 10, initial cooldown 3 s | — |
| `send_email_verification` | 3 | — |
| `check_email_verified` | 1 (the coroutine polls every 2 s instead) | — |
| `submit_phone` | 3 | — |
| `send_phone_verification` | 3 | 400 |
| `verify_phone` (also used as the id for `/user/link-account`) | 3 | — |
| `get_user` (after linking or SSO) | 10 | 400, 401 (SSO path) |
| `sso_login` | 5, initial cooldown 1 s | 400, 401 |
| `submit_demographics` | 10 | — |
| `get_recipients` | 2147483647 | — |
| `get_final_results` (progress) | 2147483647 | — (a 404 is handled specially, see 2.13) |
| `get_final_results` (team) | 1, but `OnFailure` and "no team yet" both immediately re-issue the request, so it loops until a team arrives | — |
| asset bundles, manifest, `update_localization` | 2147483647 (`RequestManager._maxAttemptCount` from the scene; `update_localization` also 404) | — |

### 1.6 Error handling and UI strings

Error dialogs are built by `LocalizeErrorMessage(headerKey, bodyKey)`, which formats `"<b>{0}</b>\n{1}"` from two localization keys. The texts below are the English values from `extracted/data/localization.json`.

| Situation | Status the client checks | Localization keys | English text |
|---|---|---|---|
| `POST /auth` (form login) fails | any non-200, including network errors | `error_login_auth_header` / `_body` | "Sign-in Failed" / "Ensure your username and password are correct." |
| `GET /users/~` after `/auth` fails | any non-200 | `error_login_network_*` | "Sign-in Failed" / "A network error occurred. Try again." |
| Startup re-auth fails | any | `error_session_expired_*` | "Session expired." / "Please sign in again." |
| `POST /invite/register` fails | **400** → email taken; anything else → network | `error_email_taken_*` / `error_network_*` | "Email in Use" / "That email address is already taken." |
| `GET /invite/codes/{code}` fails | **404** → invalid code; else network | `error_invalid_code_*` / `error_network_*` | "Invalid Code" / "Ensure you entered your code correctly." |
| Code belongs to a user (logged-in path) | 200 with `user.id` | `error_duplicate_code_*` (same id) or `error_wrong_user_code_header` + `_body_1` + `_body_2` | "Already Activated" / "Invalid Code …" |
| `POST /user/send-email-verification` fails | any | `error_verify_email_*` | "There was a problem sending your confirmation email…" |
| `POST /user/send-phone-verification` fails | **400** → invalid number; else network | `error_verify_phone_invalid_*` / `error_verify_phone_network_*` | |
| `POST /user/verify-phone` returns 200 with `success:false` | text of `error_message`: contains `"Expired"` → expired; contains `"Invalid"` → invalid; otherwise unknown | `error_phone_code_expired_*`, `error_phone_code_invalid_*`, `error_unknown_*` | |
| `POST /user/link-account` returns `success:false` | 200 body | `error_link_account_*` | "Unable to sync your account…" |
| `GET /users/~` (link path) fails | 400–599 → `error_get_user_*`; anything else (network) → `error_network_retry_*` | | "Account Error" / "Unable to retrieve account info…" |
| SSO `GET /users/~` fails | ≥600 or <400 → `error_network_retry_body`; 400–599 → `error_get_user_body` | | |
| `POST /auth/sso` fails | **401** → `"<Provider> did not accept the sign-in request. Please try again."`; 400–599 → `"An error occurred while signing in ({code}). Try again or contact…"`; network → `"Unable to connect your account to Scoutible. Check your netw…"` | **hard-coded English**, not localized (`SSOPanel$$ScoutibleLogin_OnFailure`) | |
| Other failures (`submit_phone`, `create_account_invited`, `verify_phone` transport) | any | `error_network_*` | "Network Error" / "Ensure you're connected to the internet." |
| `submit_demographics`, `accept_terms`, `change_language`, `add_code` failures | — | **no UI** (handlers are empty or absent) | |
| Bundle and manifest download | — | `error_download_network_*`, `error_download_failure_*` | |

The client never parses an error body from the API, with two exceptions: `verify-phone` (`error_message`) and the events endpoint (`error`, used for logging only). Error bodies can be anything.

---

## 2. Endpoints

Conventions: "**reads**" lists only the fields the client actually reads, with the SimpleJSON accessor used. `.Value` means a string, `.AsBool` a boolean, `.AsInt` an integer and `.AsFloat` a number. SimpleJSON returns `""`, `false` or `0` for missing keys, and treats JSON `null` and a missing key as equivalent in `== null` checks.

### 2.1 `GET /games/launcher/config` — minimum version check

- **When:** the first launch of the login scene (`LoginSceneController$$Startup_OnDelayComplete` → `GetGameConfig`), with the spinner text `login_startup_spinner_config` ("Checking for updates..."). No token, no body.
- **Reads** (`GetGameConfig_OnSuccess`), only one key, chosen by platform:
  - iOS: `min_version_ios` (`.Value`)
  - Android: `min_version_android` (`.Value`)
  - On any other platform no key is read and the check passes.
- **That is every config field the client reads.** No other key of this response is used anywhere in 2.0.3. A replacement only needs `{"min_version_android": "2.0.3", "min_version_ios": "2.0.3"}` (example values).
- **Version comparison** (`CheckVersionValidity(running = EventLogger.GetAppVersion() = "2.0.3", required)`):
  1. An empty or missing value is valid.
  2. Both strings are split on `.`. **If the part counts differ, the version is invalid**, so `"2.0"` vs `"2.0.3"` forces an update. Always send three parts.
  3. Parts are compared left to right as strings. At the first part that differs, both are parsed as integers, and the version is valid only if running > required. If all parts are equal, it is valid.
- **Invalid:** the update panel is shown with `login_updatereq_button_android` ("PLAY STORE") or `_ios`. The button opens the store URL, and the app goes no further.
- **Valid:** if a token is stored, the client re-authenticates with `POST /auth` (2.2b). Otherwise it shows landing or login.
- **Status:** a 404 fails at once with no handler action. All other failures retry every 1 s forever (spinner stays up). `GetGameConfig_OnFailure` also re-creates the request.

### 2.2 `POST /auth` — email/password sign-in and token refresh

**(a) Form login.** Reached through `LoginSceneController$$LoginForm_OnSubmit` → `ScoutibleUser.Login(FormInput.GetFieldValues())`. The form field names come from the `FormInput._fields` serialized in `Login.unity`:

```
POST /auth
Content-Type: application/x-www-form-urlencoded       (Unity default, inferred)
username=<email as typed>&password=<password>
```

**(b) Token refresh / auto-login.** `ScoutibleUser.Login` is called with an empty dictionary, which makes `GetRequest` use `UnityWebRequest.Get` with the method set to POST:

```
POST /auth            (no body)
X-Scoutible-Access-Token: <stored token>
```

- **Reads** (`ScoutibleUser$$AuthenticateSuccess`): `access_token` (`.Value`). The client stores it, writes `auth.gd`, then immediately calls `GET /users/~` (2.4).
- **Status:** exactly 200 is success. Anything else clears the stored token and shows `error_login_auth_*`, or `error_session_expired_*` at startup.

### 2.3 `POST /auth/sso` — Google, Facebook and Apple (through Firebase)

The panel is `SSOPanel`, which appears on both the Login screen and Account Creation screen 1. No token header is sent. Body (`Content-Type: application/json`):

```json
{
  "sso_provider": "google" | "facebook" | "firebase" | "apple",
  "sso_id": "<provider user id>",
  "sso_credentials": { "id_token": "..." }   |   { "user_token": "..." },
  "user": { "email": "...", "name": "<display name>" }
}
```

| Provider | Built in | `sso_id` | `sso_credentials` | `user.name` |
|---|---|---|---|---|
| `google` | `SSOPanel$$GoogleLogin_OnResult`, using the Google Sign-In plugin. Config (`ScoutibleLauncher$$Start`): WebClientId `527032664416-crav6sk8o37d8cfdbcgc0f4475ovjgsm.apps.googleusercontent.com`, RequestIdToken, RequestEmail, RequestProfile and RequestAuthCode all true | `GoogleSignInUser.UserId` (inferred accessor) | `{"id_token": GoogleSignInUser.IdToken}` | `DisplayName` (inferred) |
| `facebook` | `SSOPanel$$FacebookInfoRequest_OnResult`. Login permissions `["email","public_profile"]`, then a Graph call `/me?fields=id,email,first_name,last_name` | Graph `id` | `{"user_token": AccessToken.CurrentAccessToken.TokenString}` (inferred accessor) | `first_name + " " + last_name` (`CombineUserDisplayName`; `"Unknown User"` if both are empty) |
| `firebase` (Apple, both platforms) | Android: `BeginAppleLoginAndroid` → Firebase `FederatedOAuthProvider("apple.com")`, scopes `email`, `name`, custom parameter `language=<active language>`. iOS: AppleAuth plugin with a SHA-256 nonce → `OAuthProvider.GetCredential("apple.com", idToken, rawNonce, authCode)` → `FirebaseAuth.SignInWithCredentialAsync`. Both then call `DoScoutibleAuthViaFirebaseUser` | `FirebaseUser.UserId` | `{"id_token": FirebaseUser.TokenAsync(forceRefresh=true)}` (a Firebase ID token) | `FirebaseUser.DisplayName`, `user.email = FirebaseUser.Email` |
| `apple` | `SSOPanel$$DoScoutibleLoginWithIOSAppleCredential`. **No caller in 2.0.3**, so this path is dead | Apple user id (inferred) | `{"user_token": ...}` | `name` + `email` from the Apple credential |

- **Reads** (`SSOPanel$$ScoutibleLogin_OnSuccess`): `access_token` (`.Value`) → stored and saved to `auth.gd` → `GET /users/~` (2.4, SSO variant). Nothing else is read. Whether the account is new or existing is decided only by the `GET /users/~` flags.
- **Status:** 400, 401 and 500 fail at once (messages in 1.6). Other failures retry up to 5 times, 1 s apart.
- The Google id_token audience is the **web client of Firebase project `scoutible-staging` (527032664416)**, while the Android app's Firebase config (`resources.arsc`) is project **`scoutible-app` (587527243926)**. A backend that verifies Google tokens must accept audience `527032664416-crav6sk8o37d8cfdbcgc0f4475ovjgsm…`. A backend that verifies Firebase ID tokens must accept the `scoutible-app` project (inferred).

### 2.4 `GET /users/~` — current user profile

- **When:** right after every successful `/auth`, `/auth/sso` or `/user/link-account`. Also from `LinkAccountSubmitButton` when no link is needed.
- **Headers:** `X-Scoutible-Access-Token`. The SSO and link variants also send `Content-Type: application/json`.
- **Reads** (`ScoutibleUser$$PopulateFromJSON`; `ReadUserJSON` is identical):

| Field | Accessor | Client use |
|---|---|---|
| `names.first`, `names.last` | `.Value` | display name; Mixpanel and feedback URL |
| `email` | `.Value` | shown on the verify-email screen; verify-email polling; analytics |
| `accepted_tos` | `.AsBool` | false → ToS update screen (2.8) |
| `is_employee` | `.AsBool` | `PopulateRecipientsHolder` changes the recipients UI |
| `is_applicant` | `.AsBool` | stored, not otherwise used (inferred) |
| `isDashboardUser` (camelCase) | `.AsBool` | stored, not otherwise used (inferred) |
| `is_personal` | `.AsBool`, `false` if absent | stored, not otherwise used (inferred) |
| `verified_email` | `.AsBool` | false → verify-email screen and polling (2.11) |
| `verified_phone` | `.AsBool` | stored. Phone `"5050505"` forces it true (`BYPASS_PHONE_NUMBER`) |
| `has_existing_account`, `has_linked_account` | `.AsBool` | `needsLinkAccount = has_existing_account && !has_linked_account` |
| `pronoun` | `.Value`, `""` if null | stored |
| `id` | `.Value` (string) | **the user id** used in every `/user/.../{id}` path, event `user_id`, SaveCache key prefix, analytics id |
| `language` | `.Value`; empty → active UI language | if it differs from the preferred UI language, the UI switches to it |
| `phone` | `.Value` | stored |

- After this succeeds, `isLoggedIn = true`. Post-login routing (`ShowUserLoggedInScreen`):
  1. `accepted_tos == false` → ToS screen
  2. `verified_email == false` → verify-email screen
  3. otherwise home: if there is no cached progress, `GET /scores/users/~`; then `GET /users/{id}/jobapps`; then the team screen
- **Status:** `ScoutibleUser` path: any non-200 clears the token, then `error_login_network_*`. RequestManager paths (SSO/link): see 1.6.

### 2.5 `POST /users/~` — modify the current user (3 uses)

The same URL (`URLManager.modifyUserURL`), sent as POST with a JSON body:

| Use | Trigger | Body | Token header | Reads |
|---|---|---|---|---|
| Change language | language dropdown on landing/home, only when logged in (`SendLanguageChange`) | `{"language": "<code>"}` (TextTable language code, e.g. `en`, `fr`) | stored token | nothing. No handlers; 10 attempts |
| Invited-account completion | Account Creation step 3/4 when the invite-code response contains `user.email` (`CreateAccountInvited`) | `{"pronoun": "<optional>", "password": "<pw>", "language": "<code>"}` | `access_token` taken **from the invite-code response** (2.9) | none from this response. On success, the client takes the user from the earlier invite-code JSON: `user.id`, `user.email`, `user.accepted_tos`, `user.names.first/last`, plus `access_token`. It sets isEmployee=true, isEmailVerified=true, saves the token, calls `POST /user/tos/{id}` if `accepted_tos` is false, and adds the code's org/job as a recipient |
| Submit phone | Phone-input panel (`SubmitPhoneInput`) | `{"phone": "<dial code><digits>"}`: the dropdown country code text + trimmed field (format inferred) | stored token | nothing. On 2xx → `POST /user/send-phone-verification`, unless the phone is `5050505`, which skips verification |

**The phone, link-account and demographics panels have no caller in 2.0.3.** No code or scene event reaches their `Show*` methods. Those flows are documented (2.15–2.17) but are dormant.

### 2.6 `POST /invite/register` — create account (email/password)

- **When:** Account Creation step 3/4 submit, when there is no invite-code JSON or it has no `user.email` (`AccountCreationSubmitButton3/4_OnClick` → `CreateAccount`). No token.
- **Body:**

```json
{"user": {"name": {"first": "...", "last": "..."}, "pronoun": "...", "email": "...", "password": "...", "language": "<code>"}}
```

  Note `name` here, but `names` in responses. **The invite code is not sent**, even if one was entered. The client only records the code's org/job locally as a "recipient".
- **Client-side validation:** an email regex; password at least 6 characters (`login_ac_error_password_length`); the two password fields must match.
- **Reads** (`CreateAccount_OnSuccess`): `access_token`, `user.id`, `user.email`, `user.names.first`, `user.names.last` (all `.Value`). The client then sets hasAcceptedTerms=true, isEmployee=false, isApplicant=(an invite code was entered), isEmailVerified=false, isPhoneVerified=false, language=UI language. It saves the token and fires **`POST /user/tos/{id}`** and **`POST /user/send-email-verification`**, then shows the verify-email screen.
- **Status:** 400 → "email taken"; 500 → network error at once; anything else retries up to 10 times.

### 2.7 `POST /user/send-email-verification`

- **When:** after account creation, and from the "resend" button on the verify-email screen. No token.
- **Body:** `{"email": "<user email>", "user": "<user id>"}`.
- **Reads:** nothing. Success stops polling, then restarts `CheckEmailVerifiedRoutine`. Failure → `error_verify_email_*`. 3 attempts.

### 2.8 `POST /user/tos/{userId}` — accept terms of service

- `{userId}` is the user **id**, not a ToS version. `INVENTORY.md` §4 is wrong on this point.
- **When:** account creation (email or SSO), and the ToS-update screen's Accept button. Headers: `X-Scoutible-Access-Token`. **No body** (a GET request with its method changed to POST).
- **Reads:** nothing. No handlers, 5 attempts. The client sets `hasAcceptedTerms=true` locally before sending.

### 2.9 `GET /invite/codes/{code}` — look up an invite code

- **When:** Code Input panel. Reached from Landing → "new user" with a code, or Home → "add code" (`CodeInputSubmitButton_OnClick`). The code is the trimmed text field; the input allows only letters and digits and uppercases them (`CodeField_OnValidateInput`). Header `Content-Type: application/json`, **no token**.
- **Reads** (`GetCodeInfo_OnSuccess`, `CreateAccount*_OnSuccess`, `CodeConfirmRegister_OnSuccess`):

| Field | Use |
|---|---|
| `org.name` (`.Value`) | company name on the Code Confirm card; stored as recipient `company_name` |
| `job` (object, may be null) and `job.title` (`.Value`) | job title on the card. `""` if `job` is null |
| `user` (object, may be null) | present = this code was issued to a specific person ("invited user") |
| `user.id` | logged-in path: if `user` and `user.id` exist, the code is rejected |
| top-level `id` (`.Value`) | logged-in path: compared with the current user id. Equal → "Already Activated", different → "wrong user" error. The client compares the **top-level** `id`, not `user.id` |
| `user.email` | present → invited flow, account completion through `POST /users/~` (2.5) |
| `access_token` | invited flow token, used as `X-Scoutible-Access-Token` for `POST /users/~` and then stored as the session |
| `user.accepted_tos` (`.AsBool`), `user.names.first/last`, `user.id`, `user.email` | read in the invited flow (2.5) |

- **Status:** 404 → "Invalid Code" at once; other failures retry up to 3 times.

### 2.10 `POST /invite/accept` — attach a code to a logged-in user

- **When:** Code Confirm → Next, while logged in (`CodeConfirmNextButton_OnClick` / `AddCodeToUser`). If not logged in, the client goes to account creation instead.
- **Headers:** token and `Content-Type: application/json`. **Body:** `{"code": "<CODE>"}`.
- **Reads:** nothing. On success the client adds a recipient from the cached code JSON (`org.name`, `job.title`) and refreshes Home. On failure it shows a generic error holder with no text. 10 attempts.

### 2.11 `GET /user/verify-email?email={email}` — poll verification

- **When:** while the verify-email screen is shown (`CheckEmailVerifiedRoutine`): one request, then a 2 s wait if not verified, repeating. No token. The email is **not URL-encoded**, so a `+` in an address arrives as a space (inferred).
- **Reads:** `success` (`.AsBool`). True → isEmailVerified=true, hide the screen, continue the post-login routing. False, or any failure → poll again.
- A support button opens `mailto:support@scoutible.com?subject=Verifying%20Email`.

### 2.12 `GET /users/{userId}/jobapps` — recipients (who receives the results)

- **When:** Home, after login (`RequestRecipientsInfo`, inlined in `ShowHome`). Header: token.
- **Reads** (`RequestRecipientsInfo_OnSuccess`):

```json
{"elems": [ {"code": "...", "org": {"name": "..."}, "job": {"title": "..."} | null }, ... ]}
```

  Each element becomes the local node `{code, company_name, job_title}` (`Progression.CreateRecipientNode`). The array is cached in PlayerPrefs `<userId>_launcher_recipients_info` and drives the "send data" constellation and recipient list (empty list → `home_recipients_empty`).
- **Status:** retries forever, 1 s apart.

### 2.13 `GET /scores/users/~` — progress and results (team)

The same URL serves two roles, both with request id `get_final_results` and the token header.

**Progress** (`RequestProgress`): called when the cached `<userId>_launcher_team_info` has no `progress`.

| Field | Use |
|---|---|
| `progress` (`.AsFloat`, 0–100) | `> 99` → Minefield marked complete; `> 49` → Castle marked complete (unlocks and resume button) |
| `team` (presence) | non-null → "data sent" step marked complete |

- The whole response is cached as `<userId>_launcher_team_info`.
- **404** is treated as "no scores yet". The client caches `{"progress": 0}` (`RequestProgress_OnFailure`). Other failures retry forever.

**Final results** (`ShowTeamInfo` → `RequestFinalResults`): after both modules are complete.

| Field | Use |
|---|---|
| `team` | null or missing → log `GET_FINAL_RESULTS_FAILURE: …` and **re-request immediately**, polling until the server has computed a team |
| `team.id` (`.AsInt`, 1–8) | picks the localization keys `team_{id}_title`, `team_{id}_description`, `team_{id}_tag_{n}` (n = 0..count-1) and the team icon. The share text uses `team_label + " " + team_{id}_title` |

- On success the response is cached as `<userId>_launcher_team_info`, and `launcher_has_unlock` is cleared.
- Other keys such as `team.name` are not read. The team's descriptive text comes only from localization.
- Example: `{"progress": 100, "team": {"id": 3}}`.

### 2.14 `POST /user/demodata/{userId}` — demographics (dormant in 2.0.3)

- **Panel unreachable** (see 2.5). Headers: token and JSON content type.
- **Body:**

```json
{"dob": "YYYY-MM-DD", "ethnicity": "<dropdown option text or empty>", "gender": "<dropdown option text or empty>"}
```

  `dob` is built from an `MMDDYYYY` field as `{yyyy}-{mm}-{dd}` (format `"{0}-{1}-{2}"`). An invalid date gives `""`. Dropdown index 0 gives `""`. Otherwise the value is the visible (localized) option text.
- **Reads:** `success` (`.AsBool`). True → logs event `launcher_sent_demographics` and marks the module complete. 10 attempts. The failure handler is empty.

### 2.15 `POST /user/send-phone-verification` (dormant)

- **Body:** `{"phone": "...", "user": "<id>"}`. No token. Also sent by "resend".
- **Reads:** nothing. 400 → invalid-number error; other failures → network error. 3 attempts.

### 2.16 `POST /user/verify-phone` (dormant)

- **Body:** `{"code": "<sms code>", "phone": "...", "user": "<id>"}`. No token.
- **Reads:** `success` (`.AsBool`), `has_existing_account` (`.AsBool`), `error_message` (`.Value`, matched against `"Invalid"` or `"Expired"`).
- `success && has_existing_account` → needsLinkAccount=true (Link Account panel). `success` alone → continue routing.

### 2.17 `POST /user/link-account` (dormant)

- **Body:** `{"phone": "...", "user": "<id>"}`. No token. Request id `verify_phone`, 3 attempts.
- **Reads:** `success` (`.AsBool`), `access_token` (`.Value`). True → the new token is stored, then `GET /users/~` (2.4). The analytics alias `Linked_User_ID → Primary_User_ID` is sent to Mixpanel. False → `error_link_account_*`.

### 2.18 `GET /users/{userId}/job`

The suffix is defined (`URLManager.GetJobHistoryURL`), but **nothing calls it in 2.0.3**. There is no request or response contract to recover.

### 2.19 `POST /games/launcher/events` — event upload (envelope only)

The event payloads are documented elsewhere (`extracted/data/event_catalog.md`). Only the transport is covered here.

- **Body** (`EventLogger$$Send`), sent with `Content-Type: application/json` and **no token**:

```json
{"user_id": "<ScoutibleUser.id>", "message_id": 17, "events": [ {"event_type": "...", "scene": "...", "timestamp": "...", "value": ..., "aux": ...} ]}
```

  `message_id` is a JSON number, increasing per device and persisted in PlayerPrefs `nextMessageID`. `user_id` is set by `EventLogger.StartGame(ScoutibleUser.id, appVariant)` when gameplay starts. `appVariant` is never set by the server and is always 0 (inferred), which becomes event `app_condition`.

- **Queueing:**
  - Events go into a buffer. The buffer is flushed into one message when it reaches `_bufferLength` (100), on logout, and every `messageCheckInterval` (5 s) while the send queue is empty (`ProcessQueueRoutine` calls `Send()`).
  - Messages are queued and the whole queue is saved to PlayerPrefs `queuedMessages` (a JSON array) after each change.
  - `ProcessQueueRoutine` sends the **head** message, then waits `messageCooldown` (2 s) before the next one.
- **Response handling** (`HandleMessageResponse`):
  - 2xx → the head is dequeued. The response `message_id` is compared to the sent one for logging only; a mismatch or empty body is only logged.
  - 400 → the message is dropped ("rejected by the server and will be destroyed").
  - Any other failure → the message stays at the head and is retried. Response field `error` is read for logging.
- **A replacement must:** accept the POST without auth, return 2xx with `{"message_id": <same>}`, and be idempotent on `(user_id, message_id)` (retries resend the same message).

### 2.20 Content bundles (Google Cloud Storage, not the API)

`RequestManager._urlPrefix` (scene) = `https://storage.googleapis.com/scoutible/game/`. `ScoutibleLauncher$$Start` then appends `"enterprise/" + "2.0.3" + "/"`, and `appendPlatformURL` adds `<PlatformName>/` (`Android`, `iOS`, …). Effective URLs:

| Request | URL | Notes |
|---|---|---|
| Manifest (`RetrieveManifest`) | `…/game/enterprise/2.0.3/Android/Android` | a Unity `AssetBundleManifest` bundle; asset name `AssetBundleManifest` |
| Bundles (`QueueBundleDownload`) | `…/game/enterprise/2.0.3/Android/<name>` | downloaded with `DownloadHandlerAssetBundle(url, manifestHash)`, so Unity's cache skips them when the hash matches. 2.0.3 lists `BUNDLE_NAMES = ["minefield_scenes", "castle_scenes"]` (`LoginSceneController$$.cctor`) |
| Localization (`LocalizationManager$$Factory_RequestUpdate`) | `…/game/enterprise/2.0.3/Android/localization` | asset `LocalizedText` (a PixelCrushers TextTable). Its cache version is the PlayerPrefs int `version`, **incremented on every request**, so it is always re-downloaded. 404 → "not available", no retry; the built-in table is used |

All three are plain GETs with no headers. `launcher_downloaded_bundles` (shared bool) records that the first download finished.

### 2.21 Pages opened in the browser or share sheet (not API calls)

| Action | URL |
|---|---|
| Forgot password | `https://hire.scoutible.com/forgot-password?language={lang}` |
| View profile (Home) | `https://hire.scoutible.com/signin?token={accessToken}&next=%2Fuser%2Fprofile`. **The session token goes in the query string** |
| Feedback | `https://www.scoutible.com/feedback?language={lang}`. `GetFeedbackURL(email, first, last)` passes only the language into the format |
| Terms / Privacy / About data use | see 1.1 |
| Share team (native share) | link `https://beta-verse.scoutible.com/api/user-team/{userId}`, text `share_team_description` with `{team}` replaced |
| Store update | Play/App Store URLs (1.1) |

---

## 3. Third-party integrations

| Service | What the client calls | Data sent |
|---|---|---|
| **Firebase** | `FirebaseApp.CheckAndFixDependenciesAsync` at launch. Android config from `resources.arsc`: project `scoutible-app`, `https://scoutible-app.firebaseio.com`, `scoutible-app.appspot.com`. `assets/google-services-desktop.json` is the **editor/desktop** config for `scoutible-staging` (package `com.scoutible.scoutgame`) | — |
| Firebase Auth | **Only for Apple sign-in** (2.3): `FederatedOAuthProvider("apple.com")` on Android, `OAuthProvider.GetCredential` + `SignInWithCredentialAsync` on iOS, then `FirebaseUser.TokenAsync(true)` | Apple credential; a Firebase ID token is forwarded to `/auth/sso` |
| Firebase Analytics | `SetUserId(user.id)`; user properties `Scoutible_User_ID`, `Game_App_ID = "game2"`, `Game_App_Version = "2.0.3"`; `LogEvent(name with spaces → "_", params)` for every `AnalyticsWrapper.LogEvent` | the `"Game …"` events below |
| Firebase Crashlytics | custom keys `build_version = "2.0.3"`, `build_domain = "enterprise"`; `SetUserId(user.id)`; breadcrumb log of each analytics event | |
| **Mixpanel** (`Resources/Mixpanel.asset`: host `https://api.mixpanel.com/`, flush interval 8 s; RuntimeToken and DebugToken present) | `Identify(user.id)`; `Register("Scoutible User ID", id)`, `Register("Game App_ID","game2")`, `Register("Game App_Version","2.0.3")`; `people.Email/FirstName/LastName` and `$phone` via `$set` (`AnalyticsWrapper$$SetProfileInfo`); `Track(event, props)`; `Alias` on account link | user id, email, first/last name, phone, event names and properties. Endpoints `…/track/?ip=1`, `…/engage/?ip=1` |
| **Google Sign-In** plugin | `GoogleSignIn.Configuration` (WebClientId in 2.3), `SignIn()` | Google id token → `/auth/sso` |
| **Facebook SDK** (`Resources/FacebookSettings.asset`: one app id and client token, label `launcher`) | `FB.Init(…, "en_US")`, `LogInWithReadPermissions(["email","public_profile"])`, `FB.API("/me?fields=id,email,first_name,last_name")` | FB access token → `/auth/sso` |
| **Sign in with Apple** (AppleAuth plugin, iOS) | `LoginWithAppleId` with a nonce | see 2.3 |
| **Google Play Games** | the plugin is bundled (`PlayGamesPlatform`, scopes `games_lite` and `drive.appdata` in `stringliteral.json`), but **no game code calls it in 2.0.3** | none |

Analytics event names (all `AnalyticsWrapper.LogEvent`; Firebase replaces spaces with `_`): `Game Login`, `Game Logout`, `Game Exit`, `Game Suspend`, `Game Resume`, `Game Scene Change` (props `From Scene`, `To Scene`, `Duration`), `Game Link Account Complete` (`Primary User ID`, `Linked User ID`), `Game Module Complete` / `Game Module Abort` (`Module`), `Game Reset All Confirm`, `Game Reset AvatarBuilder`, `Game Send Data Complete`, `Game Dialogue Convo`, `Game Minefield Round`, `Game LavaPattern Round`, `Game Fishing Level Complete/Failure`, and `Game View <screen>` for About, Home, Code Input, Code Confirm, Account Creation 1–4, Verify Email, Verify Phone, Phone Input, Link Account and Demographics. Analytics are suppressed until a user id is set (`AnalyticsWrapper.shouldTrackEvents`).

Client keys present in the build, listed by location only (values not reproduced): Firebase API key (`assets/google-services-desktop.json` and `resources.arsc`), Google OAuth client ids (same files plus the WebClientId literal in `ScoutibleLauncher$$Start`), Mixpanel tokens (`Resources/Mixpanel.asset`), Facebook app id and client token (`Resources/FacebookSettings.asset`).

---

## 4. Client-side persistent keys (session and progress)

PlayerPrefs keys written through `SaveCache` with `shared = false` are prefixed `"<userId>_"` (`SaveCache$$GetSaveKey`, separator `_`).

| Key / file | Scope | Type | Written by | Content |
|---|---|---|---|---|
| `<persistentDataPath>/auth.gd` | device | `BinaryWriter` string | `ScoutibleUser.SaveAuthData/Forget` | access token (`""` after logout) |
| `queuedMessages` | device | JSON array string | `EventLogger.SaveQueue` | unsent event envelopes |
| `nextMessageID` | device | int | `EventLogger` | next `message_id` |
| `language` | device | string | `LocalizationManager.SaveLanguage` | UI language code |
| `version` | device (shared) | int | `LocalizationManager.Factory_RequestUpdate` | localization bundle cache version (incremented every launch) |
| `launcher_downloaded_bundles` | device (shared) | bool (int) | `LoginSceneController.CompleteDownload` | first bundle download finished |
| `<uid>_game_saved_version` | user | string | `SaveCache.UpdateGameVersion` | app version of the last save. If missing, `Progression.ClearAll` runs |
| `<uid>_launcher_team_info` | user | JSON string | `Progression.finalResultsInfo` | cached `/scores/users/~` response (`progress`, `team`) |
| `<uid>_launcher_recipients_info` | user | JSON array | `Progression.recipientsInfo` | `[{code, company_name, job_title}]` |
| `<uid>_launcher_sent_data`, `<uid>_launcher_has_unlock`, `<uid>_launcher_seen_splash`, `<uid>_launcher_sent_demographics` | user | bool | `Progression` | UI flow flags |
| `<uid>_minefield_complete`, `castle_complete`, `avatar_complete`, `lava_complete`, `fishing_complete`, `digits_complete`, `progress_game` and `castle_*` keys | user | bool/int | `Progression` | gameplay progress (see `Progression.c`) |
| `mixpanel_track_queue`, `mixpanel_engage_queue` | device | SDK | Mixpanel SDK | unsent analytics |
| Unity `Caching` | device | — | `DownloadHandlerAssetBundle` | downloaded asset bundles |
| Firebase, Facebook and Google SDK stores | device | — | SDKs | provider sessions |

Not persisted: the server URL override, the user profile, and the `verified_*`, `accepted_tos` and `is_*` flags. These are re-read from `GET /users/~` on every launch.

---

## 5. Unresolved items and caveats

1. **Response bodies the client ignores** (`/invite/accept`, `/user/tos/{id}`, `/users/~` POST, `/user/send-*-verification`, the full `/games/launcher/config`) cannot be recovered. Any JSON, or an empty body, works with the client.
2. **SDK object accessors** (Google `UserId`, `IdToken`, `DisplayName`; Facebook `AccessToken.TokenString`) go through interface or virtual calls that the decompiler did not name. The provider, key names and structure are confirmed; the exact accessor is inferred.
3. **Phone format.** It is the country-code text from `CountryCodeList` plus the trimmed digits. Whether the dial code includes `+` was not checked against `CountryCodeData`.
4. **Dormant flows** (phone input/verify, link account, demographics) exist in code but no caller was found in code or in scene `m_Calls`. They may have been reachable in other builds. They are documented in case the backend still expects them.
5. **`/auth` form encoding** depends on Unity's `UnityWebRequest.Post(string, Dictionary)` implementation for Unity 2019.4: `application/x-www-form-urlencoded` with `WWWTranscoder` escaping (inferred).
6. **Server-side semantics** remain unknown: how `progress` is computed, when `team` becomes available, what `/invite/register` does with codes, and token expiry. The client polls `/scores/users/~` without delay until `team` exists (busy loop, 1 request per frame while the screen is open) (inferred from the immediate re-issue).
7. The **share page** (`beta-verse.scoutible.com/api/user-team/{id}`) and the hire.scoutible.com pages are separate web properties. Their contracts are outside this client.
8. The top-level `id` vs `user.id` comparison in `GetCodeInfo_OnSuccess` looks like a client bug, but it is documented as observed.
9. **Facebook and Mixpanel request formats** are the vendor SDKs' own and are not reproduced here.

---

## 6. Endpoint index

| # | Method | Path | Auth header | Status in 2.0.3 |
|---|---|---|---|---|
| 1 | GET | `/games/launcher/config` | — | active |
| 2 | POST | `/auth` (form, or empty + token) | token for refresh | active |
| 3 | POST | `/auth/sso` | — | active |
| 4 | GET | `/users/~` | token | active |
| 5 | POST | `/users/~` | token (or invite token) | active (language, invited signup); phone use dormant |
| 6 | POST | `/invite/register` | — | active |
| 7 | GET | `/invite/codes/{code}` | — | active |
| 8 | POST | `/invite/accept` | token | active |
| 9 | POST | `/user/tos/{userId}` | token | active |
| 10 | POST | `/user/send-email-verification` | — | active |
| 11 | GET | `/user/verify-email?email=` | — | active |
| 12 | GET | `/users/{userId}/jobapps` | token | active |
| 13 | GET | `/scores/users/~` | token | active |
| 14 | POST | `/games/launcher/events` | — | active |
| 15 | POST | `/user/demodata/{userId}` | token | dormant |
| 16 | POST | `/user/send-phone-verification` | — | dormant |
| 17 | POST | `/user/verify-phone` | — | dormant |
| 18 | POST | `/user/link-account` | — | dormant |
| 19 | — | `/users/{userId}/job` | — | defined, never called |

Plus CDN GETs: the manifest, `minefield_scenes`, `castle_scenes` and `localization` under `storage.googleapis.com/scoutible/game/enterprise/2.0.3/<Platform>/`.

## 7. Reproducing

- `tools/specs/decompile_nested.py`: decompiles lambdas and coroutine bodies (names containing `<`) that `tools/ghidra/il2cpp_decompile.py` skips. Run it with the PyGhidra venv: `python decompile_nested.py <outdir> 'MoveNext$' '\$\$<'`.
- `tools/specs/strrefs.py <addr>…`: prints the exact string literals a function references. Use it where Ghidra labels collapse different literals to the same name, such as `STR__0___1___2_` → `"{0}-{1}-{2}"`.
- `tools/specs/denoise.py`, `digest.py`, `retrycfg.py`: strip IL2CPP noise, rewrite SimpleJSON vtable calls as `JSON(x)["key"]` / `.AsBool()` (slot map: get `+0x1a0`, set `+0x1b0`, `.Value` `+0x1c0`, `.AsInt` `+0x280`, `.AsFloat` `+0x2a0`, `.AsBool` `+0x2e0`, `.AsArray` `+0x300`), and summarize the retry settings of each request.
