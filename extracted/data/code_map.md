# Code map (Assembly-CSharp)

Generated from Il2CppDumper `dump.cs`. Names and signatures only: IL2CPP builds do not keep method bodies.

### enum HairRenderer.DebugMode

DBG_NONE = 0, DBG_OCCLUSION = 1, DBG_GRAYMASK = 2, DBG_MASKEDALBEDO = 3, DBG_SPECULAR = 4, DBG_LIGHTING = 5, DBG_FLOW = 6

### enum HairRenderer.Mode

Original = 0, StaticHeightBased = 1, DynamicRadialDistance = 2

### HairRenderer.MeshSorter

`private class HairRenderer.MeshSorter`

Fields:

- `private Vector3[] vertices`
- `private Vector2[] uvs`
- `private Color[] colors`
- `private HairRenderer.MeshSorter.SortablePatch[] sortablePatches`
- `private uint[] sortingList`
- `public Color[] staticPatchColors`
- `public int[] staticPatchIndices`

Methods:

- `private void SetDebugColor(int patchCount, int patchIdx, int offset, int[] indices)`
- `public void BuildNormalizedPatches()`
- `public void SortIndices(Vector3 eye, int[] indices, float distScale)`

### HairRenderer.MeshSorter.Triangle

`private class HairRenderer.MeshSorter.Triangle`

Fields:

- `public int i0`
- `public int i1`
- `public int i2`

### HairRenderer.MeshSorter.Patch

`private class HairRenderer.MeshSorter.Patch`

Fields:

- `public HairRenderer.MeshSorter owner`
- `public HashSet<int> indices`
- `public HashSet<HairRenderer.MeshSorter.Triangle> triangles`

Methods:

- `public bool AddTriangle(HairRenderer.MeshSorter.Triangle t)`
- `public bool Merge(HairRenderer.MeshSorter.Patch p)`

### HairRenderer.MeshSorter.SortablePatch

`private struct HairRenderer.MeshSorter.SortablePatch`

Fields:

- `public Vector3 centroid`
- `public float layer`
- `public int[] indices`

### GameMenuHandler

`public class GameMenuHandler`

Fields:

- `public GameObject Parent`
- `public Text AppleUserIdLabel`
- `public Text AppleUserCredentialLabel`

Methods:

- `public void SetVisible(bool visible)`
- `public void SetupAppleData(string appleUserId, ICredential receivedCredential)`

### LoginMenuHandler

`public class LoginMenuHandler`

Fields:

- `public GameObject Parent`
- `public GameObject SignInWithAppleParent`
- `public Button SignInWithAppleButton`
- `public GameObject LoadingMessageParent`
- `public Transform LoadingIconTransform`
- `public Text LoadingMessageLabel`

Methods:

- `public void SetVisible(bool visible)`
- `public void SetLoadingMessage(bool visible, string message)`
- `public void SetSignInWithAppleButton(bool visible, bool enabled)`
- `public void UpdateLoadingMessage(float deltaTime)`

### MainMenu

`public class MainMenu : MonoBehaviour`

Constants:

- `private const string AppleUserIdKey = "AppleUserId"`

Fields:

- `private IAppleAuthManager _appleAuthManager`
- `public LoginMenuHandler LoginMenu`
- `public GameMenuHandler GameMenu`

Methods:

- `private void Start()`
- `private void Update()`
- `public void SignInWithAppleButtonPressed()`
- `private void InitializeLoginMenu()`
- `private void SetupLoginMenuForUnsupportedPlatform()`
- `private void SetupLoginMenuForSignInWithApple()`
- `private void SetupLoginMenuForCheckingCredentials()`
- `private void SetupLoginMenuForQuickLoginAttempt()`
- `private void SetupLoginMenuForAppleSignIn()`
- `private void SetupGameMenu(string appleUserId, ICredential credential)`
- `private void CheckCredentialStatusForUserId(string appleUserId)`
- `private void AttemptQuickLogin()`
- `private void SignInWithApple()`

### BundleCleanNotifier

`public class BundleCleanNotifier : MonoBehaviour`

Fields:

- `public SimpleEvent onNotify`

Methods:

- `public virtual void Notify()`
- `private void OnAssetBundleClean()`

### DialogueUIOverrideController

`public class DialogueUIOverrideController : MonoBehaviour`

Fields:

- `public OverrideDialogueUI FaceDebateUIOverride`
- `public OverrideDialogueUI Generic`

Methods:

- `private void Start()`
- `private void Update()`
- `private void StartFaceDebate(string DialogueTitle)`
- `private void StartConversationWorld(string DialogueTitle)`

### MinigameController

`public class MinigameController : MonoBehaviour`

Fields:

- `protected string minigameID`
- `protected float _elapsedTime`
- `protected bool _inputEnabled`
- `protected bool _paused`
- `protected bool _gameStarted`

Methods:

- `public bool get_isStory()`
- `public virtual void Start()`
- `public virtual void StartGame()`
- `public virtual void ResumeGame()`
- `public virtual void Update()`
- `public virtual void Abort()`
- `protected virtual void Win()`
- `protected virtual void Win(int score)`
- `protected virtual void DoStoryWin(int score)`
- `protected virtual void EndGame(bool complete)`
- `protected virtual string GetSceneName()`
- `protected virtual JSONNode GetCoordinatesJSON(Coordinates2D coordinates)`
- `protected virtual JSONNode GetCoordinatesJSON(int x, int y)`
- `protected virtual void LogEventStart()`
- `protected virtual void LogEventEnd(bool complete)`

### Player

`public class Player`

Constants:

- `private const string KEY_ACTIVE_QUESTS = "activeQuests"`
- `private const string KEY_COMPLETED_QUESTS = "completedQuests"`
- `private const string KEY_FISH_COUNT = "fishCount"`
- `private const string KEY_MINIGAME_SCORE = "score"`
- `private const string KEY_STORY_COMPLETE = "storyComplete"`
- `private const string KEY_ACKNOWLEDGED_PROFILE = "profileAck"`
- `private const string KEY_CURRENCY_COLLECTED = "currency"`
- `private const string KEY_HUB_POSITION = "hubPosition"`
- `private const string KEY_SAVE_VERSION = "version"`
- `private const int CURRENT_SAVE_VERSION = 1`

Fields:

- `private int _version`
- `private string _userID`
- `private bool _storyCompleted`
- `private bool _acknowledgedProfile`
- `private bool _inStoryMode`
- `private List<string> _activeQuestNames`
- `private List<string> _completedQuestNames`
- `private List<string> _collectedCurrencyIDs`
- `private Dictionary<Fish.Rarity, int> _fishCounts`
- `private bool _isStoryComplete`
- `public Vector3 hubPosition`
- `public Quaternion hubRotation`
- `public Action<float> onProgressChange`

Methods:

- `public string get_userID()`
- `public void set_userID(string value)`
- `public string get_saveDataPrefix()`
- `public bool get_isStoryCompleted()`
- `public bool get_isInStoryMode()`
- `public void set_isInStoryMode(bool value)`
- `public bool get_acknowledgedProfile()`
- `public void Load(string userID)`
- `public void Unload()`
- `public void SaveHubPosition()`
- `private void LoadHubPosition()`
- `public void ClearStoryProgress()`
- `public void CompleteStory()`
- `public void AcknowledgeProfile()`
- `public void SaveDialogueVariables()`
- `public void AddFish(Fish.Rarity rarity)`
- `public int GetFishCount(Fish.Rarity rarity)`
- `private void InitFishCounts()`
- `private void LoadFishCounts()`
- `public bool AddCurrency(string itemID)`
- `public bool HasCurrency(string itemID)`
- `public int get_currency()`

### Progression

`public static class Progression`

Constants:

- `public const int MODULE_COUNT = 2`

Methods:

- `public static int GetInt(string key, int defaultValue = 0)`
- `public static void SetInt(string key, int value, bool updateGameProgress = False)`
- `public static bool GetBool(string key, bool defaultValue = False)`
- `public static void SetBool(string key, bool value, bool updateGameProgress = False)`
- `public static int GetCompletedCount()`
- `private static void LogModuleComplete(string saveKey)`
- `public static float get_progress()`
- `public static bool get_completedAvatar()`
- `public static void set_completedAvatar(bool value)`
- `public static bool get_completedCastle()`
- `public static void set_completedCastle(bool value)`
- `public static bool get_completedLavaPattern()`
- `public static void set_completedLavaPattern(bool value)`
- `public static bool get_completedFishing()`
- `public static void set_completedFishing(bool value)`
- `public static bool get_completedMinefield()`
- `public static void set_completedMinefield(bool value)`
- `public static bool get_completedDigits()`
- `public static void set_completedDigits(bool value)`
- `public static bool get_completedAllIsland()`
- `public static bool get_sentDemographics()`
- `public static void set_sentDemographics(bool value)`
- `public static bool get_seenIntroSplash()`
- `public static void set_seenIntroSplash(bool value)`
- `public static bool get_needsUnlockNotification()`
- `public static void set_needsUnlockNotification(bool value)`
- `public static bool get_completedSendDataUI()`
- `public static void set_completedSendDataUI(bool value)`
- `public static JSONNode get_finalResultsInfo()`
- `public static void set_finalResultsInfo(JSONNode value)`
- `public static JSONNode get_recipientsInfo()`
- `public static void set_recipientsInfo(JSONNode value)`
- `public static bool AddRecipient(string code, string companyName, string jobTitle)`
- `public static JSONNode CreateRecipientNode(string code, string companyName, string jobTitle)`
- `public static void ClearSaveProgress()`
- `public static void ClearAll()`

### MinigamePersistentUI

`public class MinigamePersistentUI : MonoBehaviour`

Fields:

- `private GameObject _scorePanel`
- `private Text _scoreText`
- `private GameObject _sidePanel`
- `private Button _abortButton`

Methods:

- `public void SetScoreDisplay(int score)`
- `public void SetScorePanelActive(bool active)`
- `public void SetSidePanelActive(bool active)`
- `private void OnEnable()`
- `private void OnDisable()`
- `private void AbortButton_OnClick()`

### StructureBuildPreview

`public class StructureBuildPreview : MonoBehaviour`

### UniqueShadow.FocusSetup

`public class UniqueShadow.FocusSetup`

Fields:

- `public bool autoFocus`
- `public float autoFocusRadiusBias`
- `public Transform target`
- `public Vector3 offset`
- `public float radius`
- `public float depthBias`
- `public float sceneCaptureDistance`

### enum UniqueShadow.Dimension

x256 = 256, x512 = 512, x1024 = 1024, x2048 = 2048, x4096 = 4096, x8192 = 8192

### GoogleSignIn.SignInException

`public class GoogleSignIn.SignInException : Exception`

Fields:

- `private GoogleSignInStatusCode <Status>k__BackingField`

Methods:

- `public GoogleSignInStatusCode get_Status()`
- `internal void set_Status(GoogleSignInStatusCode value)`

### BaseObject.OutStringMethod

`internal sealed class BaseObject.OutStringMethod : MulticastDelegate`

Methods:

- `public virtual UIntPtr Invoke([In] [Out] byte[] out_bytes, UIntPtr out_size)`
- `public virtual IAsyncResult BeginInvoke([In] [Out] byte[] out_bytes, UIntPtr out_size, AsyncCallback callback, object object)`
- `public virtual UIntPtr EndInvoke(IAsyncResult result)`

### enum AndroidClient.AuthState

Unauthenticated = 0, Authenticated = 1

### AndroidNearbyConnectionClient.AdvertisingConnectionLifecycleCallbackProxy

`private class AndroidNearbyConnectionClient.AdvertisingConnectionLifecycleCallbackProxy : AndroidJavaProxy`

Fields:

- `private Action<AdvertisingResult> mResultCallback`
- `private Action<ConnectionRequest> mConnectionRequestCallback`
- `private AndroidNearbyConnectionClient mClient`
- `private string mLocalEndpointName`

Methods:

- `public void onConnectionInitiated(string endpointId, AndroidJavaObject connectionInfo)`
- `public void onConnectionResult(string endpointId, AndroidJavaObject connectionResolution)`
- `public void onDisconnected(string endpointId)`

### AndroidNearbyConnectionClient.PayloadCallback

`private class AndroidNearbyConnectionClient.PayloadCallback : AndroidJavaProxy`

Fields:

- `private IMessageListener mListener`

Methods:

- `public void onPayloadReceived(string endpointId, AndroidJavaObject payload)`

### AndroidNearbyConnectionClient.DiscoveringConnectionLifecycleCallback

`private class AndroidNearbyConnectionClient.DiscoveringConnectionLifecycleCallback : AndroidJavaProxy`

Fields:

- `private Action<ConnectionResponse> mResponseCallback`
- `private IMessageListener mListener`
- `private AndroidJavaObject mClient`

Methods:

- `public void onConnectionInitiated(string endpointId, AndroidJavaObject connectionInfo)`
- `public void onConnectionResult(string endpointId, AndroidJavaObject connectionResolution)`
- `public void onDisconnected(string endpointId)`

### AndroidNearbyConnectionClient.EndpointDiscoveryCallback

`private class AndroidNearbyConnectionClient.EndpointDiscoveryCallback : AndroidJavaProxy`

Fields:

- `private IDiscoveryListener mListener`

Methods:

- `public void onEndpointFound(string endpointId, AndroidJavaObject endpointInfo)`
- `public void onEndpointLost(string endpointId)`
- `private EndpointDetails CreateEndPointDetails(string endpointId, AndroidJavaObject endpointInfo)`

### AndroidNearbyConnectionClient.OnGameThreadMessageListener

`private class AndroidNearbyConnectionClient.OnGameThreadMessageListener : IMessageListener`

Fields:

- `private readonly IMessageListener mListener`

Methods:

- `public void OnMessageReceived(string remoteEndpointId, byte[] data, bool isReliableMessage)`
- `public void OnRemoteEndpointDisconnected(string remoteEndpointId)`

### AndroidNearbyConnectionClient.OnGameThreadDiscoveryListener

`private class AndroidNearbyConnectionClient.OnGameThreadDiscoveryListener : IDiscoveryListener`

Fields:

- `private readonly IDiscoveryListener mListener`

Methods:

- `public void OnEndpointFound(EndpointDetails discoveredEndpoint)`
- `public void OnEndpointLost(string lostEndpointId)`

### AndroidSavedGameClient.AndroidConflictResolver

`private class AndroidSavedGameClient.AndroidConflictResolver : IConflictResolver`

Fields:

- `private readonly AndroidJavaObject mSnapshotsClient`
- `private readonly AndroidJavaObject mConflict`
- `private readonly AndroidSnapshotMetadata mOriginal`
- `private readonly AndroidSnapshotMetadata mUnmerged`
- `private readonly Action<SavedGameRequestStatus, ISavedGameMetadata> mCompleteCallback`
- `private readonly Action mRetryFileOpen`
- `private readonly AndroidSavedGameClient mAndroidSavedGameClient`

Methods:

- `public void ResolveConflict(ISavedGameMetadata chosenMetadata, SavedGameMetadataUpdate metadataUpdate, byte[] updatedData)`
- `public void ChooseMetadata(ISavedGameMetadata chosenMetadata)`

### AndroidTaskUtils.TaskOnCompleteProxy<T>

`private class AndroidTaskUtils.TaskOnCompleteProxy<T> : AndroidJavaProxy`

Fields:

- `private Action<T> mCallback`

Methods:

- `public void onComplete(T result)`

### AndroidTaskUtils.TaskOnSuccessProxy<T>

`private class AndroidTaskUtils.TaskOnSuccessProxy<T> : AndroidJavaProxy`

Fields:

- `private Action<T> mCallback`
- `private bool mDisposeResult`

Methods:

- `public void onSuccess(T result)`

### AndroidTaskUtils.TaskOnFailedProxy

`private class AndroidTaskUtils.TaskOnFailedProxy : AndroidJavaProxy`

Fields:

- `private Action<AndroidJavaObject> mCallback`

Methods:

- `public void onFailure(AndroidJavaObject exception)`

### AndroidTokenClient.ResultCallbackProxy

`private class AndroidTokenClient.ResultCallbackProxy : AndroidJavaProxy`

Fields:

- `private Action<AndroidJavaObject> mCallback`

Methods:

- `public void onResult(AndroidJavaObject tokenResult)`

### AndroidVideoClient.OnCaptureOverlayStateListenerProxy

`private class AndroidVideoClient.OnCaptureOverlayStateListenerProxy : AndroidJavaProxy`

Fields:

- `private CaptureOverlayStateListener mListener`

Methods:

- `public void onCaptureOverlayStateChanged(int overlayState)`
- `private static VideoCaptureOverlayState FromVideoCaptureOverlayState(int overlayState)`

### PlayGamesClientConfiguration.Builder

`public class PlayGamesClientConfiguration.Builder`

Fields:

- `private bool mEnableSaveGames`
- `private List<string> mScopes`
- `private bool mHidePopups`
- `private bool mRequestAuthCode`
- `private bool mForceRefresh`
- `private bool mRequestEmail`
- `private bool mRequestIdToken`
- `private string mAccountName`

Methods:

- `public PlayGamesClientConfiguration.Builder EnableSavedGames()`
- `public PlayGamesClientConfiguration.Builder EnableHidePopups()`
- `public PlayGamesClientConfiguration.Builder RequestServerAuthCode(bool forceRefresh)`
- `public PlayGamesClientConfiguration.Builder RequestEmail()`
- `public PlayGamesClientConfiguration.Builder RequestIdToken()`
- `public PlayGamesClientConfiguration.Builder SetAccountName(string accountName)`
- `public PlayGamesClientConfiguration.Builder AddOauthScope(string scope)`
- `public PlayGamesClientConfiguration Build()`
- `internal bool HasEnableSaveGames()`
- `internal bool IsRequestingAuthCode()`
- `internal bool IsHidingPopups()`
- `internal bool IsForcingRefresh()`
- `internal bool IsRequestingEmail()`
- `internal bool IsRequestingIdToken()`
- `internal string GetAccountName()`
- `internal string[] getScopes()`

### SavedGameMetadataUpdate.Builder

`public struct SavedGameMetadataUpdate.Builder`

Fields:

- `internal bool mDescriptionUpdated`
- `internal string mNewDescription`
- `internal bool mCoverImageUpdated`
- `internal byte[] mNewPngCoverImage`
- `internal Nullable<TimeSpan> mNewPlayedTime`

Methods:

- `public SavedGameMetadataUpdate.Builder WithUpdatedDescription(string description)`
- `public SavedGameMetadataUpdate.Builder WithUpdatedPngCoverImage(byte[] newPngCoverImage)`
- `public SavedGameMetadataUpdate.Builder WithUpdatedPlayedTime(TimeSpan newPlayedTime)`
- `public SavedGameMetadataUpdate Build()`

### enum ConnectionResponse.Status

Accepted = 0, Rejected = 1, ErrorInternal = 2, ErrorNetworkNotConnected = 3, ErrorEndpointNotConnected = 4, ErrorAlreadyConnected = 5

### World.WorldCamera

`public class WorldCamera : MonoBehaviour`

Fields:

- `protected Camera _camera`
- `protected Transform _target`
- `protected float _fieldOfView`
- `protected float _distanceMin`
- `protected float _distanceMax`
- `protected float _distance`
- `protected float _verticalAngle`
- `protected float _horizontalAngle`
- `protected float _rollAngle`
- `protected Camera _fixedView`
- `protected float _transitionDuration`
- `protected float _transitionInterpolant`
- `protected float _transitionInterpolantEased`
- `protected bool _isTransitioning`
- `protected bool _useFixedView`

Methods:

- `public float get_distance()`
- `public void set_distance(float value)`
- `public float get_horizontalAngle()`
- `public void set_horizontalAngle(float value)`
- `public float get_verticalAngle()`
- `public void set_verticalAngle(float value)`
- `public Transform get_target()`
- `public void set_target(Transform value)`
- `public virtual void ApplyFixedView(Camera fixedView, float transitionTime = 0)`
- `public virtual void ClearFixedCamera(float transitionTime = 0)`
- `protected virtual void EndTransition()`
- `protected virtual void LateUpdate()`
- `protected virtual void UpdateTransition(Camera camera, CameraSpec goal)`
- `protected virtual void UpdateTransitionToFixed()`
- `protected virtual void UpdateTransitionToFollow()`
- `protected virtual void UpdateFixedView()`
- `protected virtual void UpdateFollowView()`
- `protected virtual CameraSpec GetFollowSpec()`
- `protected virtual CameraSpec GetFixedSpec()`

### World.WorldInput

`public class WorldInput : MonoBehaviour`

Constants:

- `public const int MAX_TOUCHES = 2`
- `public const float DAMPING_FACTOR = 6`

Fields:

- `private float _retargetCooldown`
- `private float _minTargetDistance`
- `private LineRenderer _pathRenderer`
- `private GameObject _targetIndicator`
- `private GameObject _interactionIndicator`
- `private WorldCamera _camera`
- `private GameCharacter _character`
- `private bool _inputEnabled`
- `private bool _renderingEnabled`
- `private bool _renderInputOnly`
- `private bool _reverseLineRender`
- `private float _retargetCooldownRemaining`
- `private bool _skipInput`
- `private bool _targetingGround`
- `private StructureBuildPreview _structurePreview`
- `private Vector3 _middleMousePos`
- `private WorldInput.TargetEvent _onMouseDownGround`

Methods:

- `public WorldInput.TargetEvent get_onMouseDownGround()`
- `public bool get_inputEnabled()`
- `public void set_inputEnabled(bool value)`
- `public bool get_renderingEnabled()`
- `public void set_renderingEnabled(bool value)`
- `private void Update()`
- `private void ProcessMultitouchInput()`
- `private void ProcessMouseInput()`
- `private void ProcessCharacterMouseInput()`
- `private void ProcessStructureMouseInput()`
- `public void BeginStructurePlacement(StructureBuildPreview preview)`
- `public void EndStructurePlacement()`
- `public bool IsTouchActive(Touch touch)`
- `public void CancelGroundTargeting()`
- `private void RefreshTargetDisplay()`
- `private void ClearTargetDisplay()`

### WorldInput.TargetEvent

`public class WorldInput.TargetEvent : UnityEvent<Vector3>`

### World.Structures.Structure

`public class Structure : InteractionTarget`

Fields:

- `protected int _woodRequired`
- `protected int _woodReceived`
- `protected List<GameObject> _enableOnComplete`
- `protected List<GameCharacter> _targeters`

Methods:

- `public int get_woodReceived()`
- `public int get_woodToComplete()`
- `public float get_progress()`
- `public bool get_isComplete()`
- `public override void Target(GameCharacter character)`
- `public override void Untarget(GameCharacter character)`
- `public virtual void AddWood(int amount = 1)`
- `public virtual void CompleteConstruction()`

### World.State.ConditionalExistence

`public class ConditionalExistence : MonoBehaviour`

Methods:

- `public virtual bool Evaluate()`

### World.State.RequireQuestState

`public class RequireQuestState : ConditionalExistence`

Fields:

- `public string questName`
- `public bool canBeUnassigned`
- `public bool canBeActive`
- `public bool canBeCompleted`

Methods:

- `public override bool Evaluate()`

### World.Items.InventoryItem

`public class InventoryItem : InteractionTarget`

Fields:

- `private Rigidbody _rigidBody`
- `private GameCharacter _holder`

Methods:

- `public GameCharacter get_holder()`
- `public virtual CharacterAbility GetAbility(GameCharacter character)`
- `public override void Interact(GameCharacter character)`
- `public virtual void OnPickup(GameCharacter character)`
- `public virtual void OnDrop(GameCharacter character)`

### World.Items.UsableItem

`public class UsableItem : InventoryItem`

Fields:

- `protected int _currentCharges`
- `protected int _maxCharges`
- `protected bool _perishable`
- `protected string _abilityLabel`
- `protected Sprite _abilityIcon`
- `protected Animator _chargeAnimator`

Methods:

- `public int get_currentCharges()`
- `public int get_maxCharges()`
- `public bool get_perishable()`
- `public override CharacterAbility GetAbility(GameCharacter character)`
- `public virtual void OnUse(GameCharacter character)`
- `public void SetCharges(int chargeCount)`
- `public void ModifyCharges(int delta)`
- `protected virtual void RefreshCharges()`

### World.Interactions.InteractionTarget

`public class InteractionTarget : MonoBehaviour`

Fields:

- `public GameObject primaryGameObject`
- `public bool interactible`
- `public float interactRange`
- `public InteractionTarget.InteractEvent onTarget`
- `public InteractionTarget.InteractEvent onUntarget`
- `public InteractionTarget.InteractEvent onInteract`
- `public Action onDeath`
- `protected bool _isAlive`

Methods:

- `public bool get_isAlive()`
- `public bool get_isDead()`
- `public virtual void Target(GameCharacter character)`
- `public virtual void Untarget(GameCharacter character)`
- `public virtual void Interact(GameCharacter character)`
- `public virtual void Die()`

### InteractionTarget.InteractEvent

`public class InteractionTarget.InteractEvent : UnityEvent<GameCharacter>`

### World.Interactions.LookInteraction

`public class LookInteraction : InteractionTarget`

Fields:

- `public string objectID`
- `public string barkTitle`
- `public BarkOrder barkOrder`
- `protected BarkHistory history`

Methods:

- `public override void Interact(GameCharacter character)`

### World.Interactions.SceneChangeInteraction

`public class SceneChangeInteraction : InteractionTarget`

Fields:

- `public string sceneName`
- `public string entryPointName`

Methods:

- `public override void Interact(GameCharacter character)`

### World.Interactions.TalkInteraction

`public class TalkInteraction : InteractionTarget`

Fields:

- `public string title`
- `public GameCharacter npc`

Methods:

- `public override void Interact(GameCharacter character)`

### World.Effects.FixedCameraZone

`public class FixedCameraZone : MonoBehaviour`

Fields:

- `protected WorldCamera _worldCamera`
- `protected Camera _fixedView`
- `protected TriggerHitTracker _trigger`
- `protected float _transitionTime`

Methods:

- `protected virtual void OnEnable()`
- `protected virtual void OnDisable()`
- `protected virtual void Trigger_OnEnter(Collider other)`
- `protected virtual void Trigger_OnExit(Collider other)`

### World.Effects.PathFollowEffect

`public class PathFollowEffect : MonoBehaviour`

Fields:

- `protected Transform _displayHolder`
- `protected ParticleSystem _display`
- `public float travelSpeed`
- `public float maxTravelDistance`
- `public float curveDistance`
- `public float repeatDelay`
- `public bool sampleNavMesh`
- `protected Transform _source`
- `protected List<Transform> _destinations`
- `protected int _areaMask`
- `protected bool _traverseAgain`

Methods:

- `protected virtual void Start()`
- `public virtual void ShowPath(Transform source, Transform destination, int areaMask = -1, float delaySec = 0)`
- `public virtual void ClearPath(bool immediate = False)`
- `protected virtual void StartTraversal(float delaySec = 0)`
- `protected virtual void StopTraversal()`
- `protected virtual void ClearTraversalData()`
- `protected virtual Vector3 GetTangentAnchor(Vector3 vertex, Vector3 previous, Vector3 next)`
- `protected virtual IEnumerator TraversalRoutine(float delaySec)`

### World.Character.CharacterAbility

`public class CharacterAbility`

Fields:

- `private Action<GameCharacter> _action`
- `private string <label>k__BackingField`

Methods:

- `public string get_label()`
- `private void set_label(string value)`
- `public void Activate(GameCharacter character)`
- `public static bool op_Implicit(CharacterAbility instance)`
- `public static CharacterAbility UseItem(string label)`
- `public static CharacterAbility EatItem()`
- `public static CharacterAbility DrinkItem()`

### enum CharacterJumpController.JumpStyle

UPRIGHT = 0, LEFT_LEG_FORWARD = 1, RIGHT_LEG_FORWARD = 2, ALTERNATE_LEGS = 3

### UI.QuestPanel

`public class QuestPanel : TogglingElement`

Fields:

- `private TextMeshProUGUI _taskText`
- `private Button _travelButton`
- `private Image _newQuestPulse`
- `private Color _newQuestPulseColor`
- `private Image _constantPulse`
- `private Color _constantPulseColor`
- `private Color _newQuestBaseColor`
- `private Color _constantBaseColor`
- `private string _previousQuestID`
- `private float _questPulseTime`
- `private float _constantPulseTime`

Methods:

- `public Button get_travelButton()`
- `public void ShowQuestComplete()`
- `public void Init(string questID, string taskText, bool travelButtonEnabled)`
- `protected override void Update()`
- `public void DisableInput()`

### Quest.QuestCompass

`public class QuestCompass : TogglingElement`

Fields:

- `private float _interpDistanceMin`
- `private float _interpDistanceMax`
- `private Vector3 _scaleMin`
- `private Vector3 _scaleMax`
- `private GameObject _player`
- `private GameObject _target`

Methods:

- `private void LateUpdate()`
- `public void Init(GameObject player, GameObject target)`
- `public void Clear()`

### Quest.QuestManager

`public class QuestManager : MonoBehaviour`

Constants:

- `private const string FIELD_NEXT_QUEST = "NextQuest"`
- `private const string FIELD_TARGET_SCENE = "Location"`
- `private const string FIELD_TARGET_OBJECT = "Target"`
- `private const string TAG_TARGET_OBJECT = "QuestLocation"`

Fields:

- `private QuestPanel _questPanel`
- `private QuestCompass _compass`
- `private List<string> _uiVisibleScenes`
- `private GameObject _playerCharacter`
- `private GameObject _currentQuestTarget`
- `private string _activeQuest`
- `private string _currentSceneName`
- `private string _targetSceneName`
- `private string _targetObjectName`
- `private bool _inMenu`
- `private bool _inConversation`
- `private bool _changingScenes`
- `public Action<string> onTeleport`

Methods:

- `private bool get_canShowUI()`
- `private void Start()`
- `public void ClearQuestStates()`
- `private void RefreshActiveQuest()`
- `private void RefreshQuestUI()`
- `private void RefreshCompass()`
- `private void GetCompassProperties(out GameObject player, out GameObject target)`
- `public void BeginQuest(string questName)`
- `public void CompleteQuest(string questName)`
- `public void BeginPrimaryQuest(string questName)`
- `public void CompletePrimaryQuest(string questName)`
- `public void BeginSecondaryQuest(string questName)`
- `public void CompleteSecondaryQuest(string questName)`
- `public void OnSceneExit(string sceneName)`
- `public void OnSceneEnter(string sceneName)`
- `public void OnConversationStart(string title)`
- `public void OnConversationEnd(string title)`
- `public void OnMenuOpen()`
- `public void OnMenuClose()`
- `private void SetActiveQuest(string questName)`
- `private void ClearActiveQuest()`
- `private void QuestPanel_OnInactive()`
- `private void TravelButton_OnClick()`

### Dialogue.DialogueEventCaller

`public class DialogueEventCaller : MonoBehaviour`

Methods:

- `public void SetFlag(string variableName)`
- `public void ClearFlag(string variableName)`
- `public void IncrementInteger(string variableName)`
- `public void DecrementInteger(string variableName)`

### Dialogue.DialogueSystemCallbackMap

`public class DialogueSystemCallbackMap : MonoBehaviour`

Fields:

- `public DialogueSystemCallbackMap.StringEvent onConversationStart`
- `public DialogueSystemCallbackMap.StringEvent onConversationEnd`
- `public DialogueSystemCallbackMap.SubtitleEvent onConversationLine`
- `public DialogueSystemCallbackMap.SubtitleEvent onConversationLineSkipped`
- `public DialogueSystemCallbackMap.SubtitleEvent onBarkLine`
- `public DialogueSystemCallbackMap.StringEvent onQuestStateChange`

Methods:

- `protected void OnConversationStart(Transform actor)`
- `protected void OnConversationEnd(Transform actor)`
- `protected void OnLinkedConversationStart(Transform actor)`
- `protected void OnConversationLine(Subtitle subtitle)`
- `protected void OnConversationLineCancelled(Subtitle subtitle)`
- `protected void OnBarkLine(Subtitle subtitle)`
- `protected void OnQuestStateChange(string title)`

### DialogueSystemCallbackMap.StringEvent

`public class DialogueSystemCallbackMap.StringEvent : UnityEvent<string>`

### DialogueSystemCallbackMap.SubtitleEvent

`public class DialogueSystemCallbackMap.SubtitleEvent : UnityEvent<Subtitle>`

### Minigames.Common.CurrencyPickup

`public class CurrencyPickup : MecanimEventHandler`

Fields:

- `public string id`

Methods:

- `protected void NotifyHit()`
- `protected void Collect()`
- `protected void PickupAnim_OnComplete()`
- `protected bool FilterHit(Collider other)`
- `protected void OnTriggerEnter(Collider other)`
- `public static CurrencyPickup Create()`

### Content.CountryCodeList

`public class CountryCodeList : ScriptableObject`

Fields:

- `protected List<CountryCodeList.CountryCodeData> _countries`

### CountryCodeList.CountryCodeData

`public class CountryCodeList.CountryCodeData`

Fields:

- `public string name`
- `public string phoneCode`
- `public List<string> areaCodes`

### enum BetterRotationScript.spaceEnum

Local = 0, World = 1

### enum TMP_Compatibility.AnchorPositions

TopLeft = 0, Top = 1, TopRight = 2, Left = 3, Center = 4, Right = 5, BottomLeft = 6, Bottom = 7, BottomRight = 8, BaseLine = 9, None = 10

### enum ColorTween.ColorTweenMode

All = 0, RGB = 1, Alpha = 2

### ColorTween.ColorTweenCallback

`public class ColorTween.ColorTweenCallback : UnityEvent<Color>`

### FloatTween.FloatTweenCallback

`public class FloatTween.FloatTweenCallback : UnityEvent<float>`

### TMP_DefaultControls.Resources

`public struct TMP_DefaultControls.Resources`

Fields:

- `public Sprite standard`
- `public Sprite background`
- `public Sprite inputField`
- `public Sprite knob`
- `public Sprite checkmark`
- `public Sprite dropdown`
- `public Sprite mask`

### TMP_Dropdown.DropdownItem

`protected internal class TMP_Dropdown.DropdownItem : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, ICancelHandler`

Fields:

- `private TMP_Text m_Text`
- `private Image m_Image`
- `private RectTransform m_RectTransform`
- `private Toggle m_Toggle`

Methods:

- `public TMP_Text get_text()`
- `public void set_text(TMP_Text value)`
- `public Image get_image()`
- `public void set_image(Image value)`
- `public RectTransform get_rectTransform()`
- `public void set_rectTransform(RectTransform value)`
- `public Toggle get_toggle()`
- `public void set_toggle(Toggle value)`
- `public virtual void OnPointerEnter(PointerEventData eventData)`
- `public virtual void OnCancel(BaseEventData eventData)`

### TMP_Dropdown.OptionData

`public class TMP_Dropdown.OptionData`

Fields:

- `private string m_Text`
- `private Sprite m_Image`

Methods:

- `public string get_text()`
- `public void set_text(string value)`
- `public Sprite get_image()`
- `public void set_image(Sprite value)`

### TMP_Dropdown.OptionDataList

`public class TMP_Dropdown.OptionDataList`

Fields:

- `private List<TMP_Dropdown.OptionData> m_Options`

### TMP_Dropdown.DropdownEvent

`public class TMP_Dropdown.DropdownEvent : UnityEvent<int>`

### enum TMP_FontAsset.FontAssetTypes

None = 0, SDF = 1, Bitmap = 2

### enum TMP_InputField.ContentType

Standard = 0, Autocorrected = 1, IntegerNumber = 2, DecimalNumber = 3, Alphanumeric = 4, Name = 5, EmailAddress = 6, Password = 7, Pin = 8, Custom = 9

### enum TMP_InputField.InputType

Standard = 0, AutoCorrect = 1, Password = 2

### enum TMP_InputField.CharacterValidation

None = 0, Integer = 1, Decimal = 2, Alphanumeric = 3, Name = 4, EmailAddress = 5

### enum TMP_InputField.LineType

SingleLine = 0, MultiLineSubmit = 1, MultiLineNewline = 2

### TMP_InputField.OnValidateInput

`public sealed class TMP_InputField.OnValidateInput : MulticastDelegate`

Methods:

- `public virtual char Invoke(string text, int charIndex, char addedChar)`
- `public virtual IAsyncResult BeginInvoke(string text, int charIndex, char addedChar, AsyncCallback callback, object object)`
- `public virtual char EndInvoke(IAsyncResult result)`

### TMP_InputField.SubmitEvent

`public class TMP_InputField.SubmitEvent : UnityEvent<string>`

### TMP_InputField.OnChangeEvent

`public class TMP_InputField.OnChangeEvent : UnityEvent<string>`

### enum TMP_InputField.EditState

Continue = 0, Finish = 1

### TMP_MaterialManager.FallbackMaterial

`private class TMP_MaterialManager.FallbackMaterial`

Fields:

- `public int baseID`
- `public Material baseMaterial`
- `public Material fallbackMaterial`
- `public int count`

### TMP_MaterialManager.MaskingMaterial

`private class TMP_MaterialManager.MaskingMaterial`

Fields:

- `public Material baseMaterial`
- `public Material stencilMaterial`
- `public int count`
- `public int stencilID`

### TMP_Settings.LineBreakingTable

`public class TMP_Settings.LineBreakingTable`

Fields:

- `public Dictionary<int, char> leadingCharacters`
- `public Dictionary<int, char> followingCharacters`

### enum TMP_Text.TextInputSources

Text = 0, SetText = 1, SetCharArray = 2, String = 3

### TMP_TextUtilities.LineSegment

`private struct TMP_TextUtilities.LineSegment`

Fields:

- `public Vector3 Point1`
- `public Vector3 Point2`

### Scoutible.Engine.Utilities.AssetUtilities

`public static class AssetUtilities`

Methods:

- `public static GameObject InstantiatePrefab(string resourcePath, string bundleName)`
- `public static GameObject InstantiatePrefab(GameObject prefab)`

### Scoutible.Engine.Utilities.BitwiseUtilities

`public static class BitwiseUtilities`

Methods:

- `public static int FloatToInt32(float value)`
- `public static float FloatFromInt32(int value)`

### Scoutible.Engine.Utilities.MathUtilities

`public static class MathUtilities`

Methods:

- `public static Vector2 ConvertTo2D(Vector3 source)`
- `public static Vector3 ConvertTo3D(Vector2 source)`
- `public static Vector3 ConvertTo3D(Coordinates2D source)`
- `public static Vector3 ConvertTo3D(float x, float y)`
- `public static Vector3 ConvertTo3D(int x, int y)`
- `public static Vector3 ScreenToPlanePoint(Vector3 screenPos, Plane plane, Camera camera)`
- `public static float EaseInterpolant(float interpolant)`
- `public static float EaseOutInterpolant(float interpolant)`
- `public static float EaseInInterpolant(float interpolant)`
- `public static float Bezier(float interpolant, float start, float[] anchors)`
- `public static Vector2 Bezier2D(float interpolant, Vector2 start, Vector2[] anchors)`
- `public static Vector3 Bezier3D(float interpolant, Vector3 start, Vector3[] anchors)`
- `public static float WrapValue(float value, float min, float max)`
- `public static int WrapValue(int value, int min, int max)`
- `public static float WrapValue01(float value)`
- `public static bool IsInWrappedRange(float value, float rangeMin, float rangeMax, float wrapMin, float wrapMax)`
- `public static bool IsInWrappedRangeExclusive(float value, float rangeMin, float rangeMax, float wrapMin, float wrapMax)`
- `public static float Polynomial(float x, float[] coefficients)`
- `public static Vector3 Barycentric(Vector2 p, Vector2 a, Vector2 b, Vector2 c)`

### Scoutible.Engine.Utilities.MethodUtilities

`public static class MethodUtilities`

### Scoutible.Engine.Utilities.PlatformUtilities

`public class PlatformUtilities`

Constants:

- `public const string PLATFORM_NAME_ANDROID = "Android"`
- `public const string PLATFORM_NAME_IOS = "iOS"`
- `public const string PLATFORM_NAME_WEBGL = "WebGL"`
- `public const string PLATFORM_NAME_WINDOWS = "Windows"`
- `public const string PLATFORM_NAME_MAC_OSX = "OSX"`
- `public const string PLATFORM_NAME_LINUX = "Linux"`

Methods:

- `public static string GetPlatformName()`
- `private static string GetPlatformNameRuntime(RuntimePlatform platform)`

### Scoutible.Engine.Utilities.StringUtilities

`public static class StringUtilities`

Methods:

- `public static string GetTimeText(int seconds)`

### Scoutible.Engine.Utilities.Yields.DefaultWait

`public class DefaultWait : IEnumerator`

Fields:

- `protected float _duration`
- `protected float _timeRemaining`
- `protected float _previousTimeCheck`

Methods:

- `public object get_Current()`
- `public bool MoveNext()`
- `public void Reset()`
- `protected static float GetTime()`

### Scoutible.Engine.Utilities.Yields.DefaultYield

`public class DefaultYield : CustomYieldInstruction`

Fields:

- `public static readonly Func<bool> HALT`
- `public static readonly Func<bool> PROCEED`
- `public static readonly DefaultYield instance`
- `private static Func<bool> _evaluator`

Methods:

- `public override bool get_keepWaiting()`

### Scoutible.Engine.Utilities.Components.AnimatorAccess

`public class AnimatorAccess : MonoBehaviour`

Fields:

- `protected Animator _animator`
- `protected string _parameterName`

Methods:

- `public virtual Animator get_animator()`
- `public virtual void set_animator(Animator value)`
- `public virtual string get_parameterName()`
- `public virtual void set_parameterName(string value)`
- `public virtual float get_floatValue()`
- `public virtual void set_floatValue(float value)`
- `public virtual int get_intValue()`
- `public virtual void set_intValue(int value)`
- `public virtual bool get_boolValue()`
- `public virtual void set_boolValue(bool value)`
- `public virtual void Trigger()`

### Scoutible.Engine.Utilities.Components.AudioAccess

`public class AudioAccess : MonoBehaviour`

Fields:

- `protected string _bundleName`
- `private float <fadeDuration>k__BackingField`

Methods:

- `public string get_bundleName()`
- `public void set_bundleName(string value)`
- `public float get_musicVolume()`
- `public void set_musicVolume(float value)`
- `public float get_ambienceVolume()`
- `public void set_ambienceVolume(float value)`
- `public float get_fadeDuration()`
- `public void set_fadeDuration(float value)`
- `public void PlayOneshot(string id)`
- `public void PlayAmbience(string id)`
- `public void PlayMusic(string id)`
- `public void StopAmbience()`
- `public void StopMusic()`
- `public void FadeMusicToVolume(float targetVolume)`
- `public void FadeAmbienceToVolume(float targetVolume)`

### Scoutible.Engine.Utilities.Components.DebugOnly

`public sealed class DebugOnly : MonoBehaviour`

Fields:

- `private bool _destroyObject`

### Scoutible.Engine.Utilities.Components.EditorBoxGizmo

`public class EditorBoxGizmo : EditorGizmo`

Fields:

- `public bool wireframe`
- `public Color color`
- `public Vector3 center`
- `public Vector3 size`

Methods:

- `protected override void Draw()`

### Scoutible.Engine.Utilities.Components.EditorGizmo

`public abstract class EditorGizmo : MonoBehaviour`

Fields:

- `public bool selectedOnly`

Methods:

- `protected virtual void OnDrawGizmos()`
- `protected virtual void OnDrawGizmosSelected()`
- `protected abstract void Draw()`

### Scoutible.Engine.Utilities.Components.EditorSphereGizmo

`public class EditorSphereGizmo : EditorGizmo`

Fields:

- `public bool wireframe`
- `public Color color`
- `public Vector3 center`
- `public float radius`

Methods:

- `protected override void Draw()`

### Scoutible.Engine.Utilities.Components.SaveCacheAccess

`public class SaveCacheAccess : MonoBehaviour`

Fields:

- `protected string _saveKey`
- `protected bool _shared`

Methods:

- `public virtual string get_saveKey()`
- `public virtual void set_saveKey(string value)`
- `public virtual float get_floatValue()`
- `public virtual void set_floatValue(float value)`
- `public virtual int get_intValue()`
- `public virtual void set_intValue(int value)`
- `public virtual bool get_boolValue()`
- `public virtual void set_boolValue(bool value)`
- `public virtual string get_stringValue()`
- `public virtual void set_stringValue(string value)`

### Scoutible.Engine.Utilities.Components.ScenePersistent

`public sealed class ScenePersistent : MonoBehaviour`

### Scoutible.Engine.Utilities.Components.TransformAccess

`public class TransformAccess : MonoBehaviour`

Methods:

- `public void SetPosition(Transform goal)`
- `public void SetRotation(Transform goal)`
- `public void SetPositionAndRotation(Transform goal)`
- `public void SetLocalScale(Transform goal)`
- `public void SetPositionVector(Vector3 value)`
- `public void SetPositionX(float value)`
- `public void SetPositionY(float value)`
- `public void SetPositionZ(float value)`
- `public void SetLocalPositionVector(Vector3 value)`
- `public void SetLocalPositionX(float value)`
- `public void SetLocalPositionY(float value)`
- `public void SetLocalPositionZ(float value)`

### Scoutible.Engine.Utilities.Components.TransformMatcher

`public class TransformMatcher : MonoBehaviour`

Fields:

- `protected Transform _matchedTransform`
- `public bool matchPositionX`
- `public bool matchPositionY`
- `public bool matchPositionZ`
- `public bool matchRotationX`
- `public bool matchRotationY`
- `public bool matchRotationZ`

Methods:

- `public Transform get_matchedTransform()`
- `public void set_matchedTransform(Transform value)`
- `protected virtual void LateUpdate()`

### Scoutible.Engine.Utilities.Components.ValueOscillator

`public class ValueOscillator : MonoBehaviour`

Fields:

- `protected float _frequency`
- `protected float _amplitude`
- `protected float _offsetY`
- `protected float _phase`
- `protected FloatEvent _onValueChanged`
- `protected float _previousPhase`
- `protected float _previousValue`
- `protected float _value`

Methods:

- `public virtual float get_frequency()`
- `public virtual void set_frequency(float value)`
- `public virtual float get_amplitude()`
- `public virtual void set_amplitude(float value)`
- `public virtual float get_offsetY()`
- `public virtual void set_offsetY(float value)`
- `public virtual float get_phase()`
- `public virtual void set_phase(float value)`
- `public virtual float get_value()`
- `public virtual float get_previousPhase()`
- `public virtual float get_previousValue()`
- `public virtual float get_deltaPhase()`
- `public virtual float get_deltaValue()`
- `public virtual FloatEvent get_onValueChanged()`
- `public virtual void UpdateValue()`
- `protected virtual void Update()`

### Scoutible.Engine.UI.CallbackFillBar

`public class CallbackFillBar : FillBar`

Fields:

- `protected float _animationTime`
- `protected float _animationDelay`
- `protected bool _isAnimTimeConstant`
- `private FloatEvent _onRenderFill`
- `protected bool _animating`
- `protected float _currentAnimStartValue`
- `protected float _currentAnimEndValue`
- `protected float _currentAnimElapsed`
- `protected float _currentAnimDuration`
- `private float <currentDisplayFill>k__BackingField`

Methods:

- `public float get_currentDisplayFill()`
- `private void set_currentDisplayFill(float value)`
- `public FloatEvent get_onRenderFill()`
- `protected virtual float GetCurrentInterpolant()`
- `protected virtual void OnEnable()`
- `protected virtual void LateUpdate()`
- `protected override void ModifyFillDisplay(float oldPercent, float newPercent)`
- `protected override void SetFillDisplay(float percent)`
- `protected virtual void RenderFill()`
- `protected virtual void ClearAnimation()`

### Scoutible.Engine.UI.DebugLogCtrl

`public class DebugLogCtrl : MonoBehaviour`

Fields:

- `protected Text _outputField`
- `protected Text _versionField`
- `protected int _messageLimit`
- `protected LogType _minLogLevel`
- `protected Color32 _logColor`
- `protected Color32 _warningColor`
- `protected Color32 _errorColor`
- `protected Color32 _assertColor`
- `protected Color32 _exceptionColor`
- `protected List<string> _messages`
- `protected string _colorStrLog`
- `protected string _colorStrWarning`
- `protected string _colorStrError`
- `protected string _colorStrAssert`
- `protected string _colorStrException`
- `protected int _minLogPriority`

Methods:

- `public LogType get_minLogLevel()`
- `public void set_minLogLevel(LogType value)`
- `private void OnEnable()`
- `private void OnDisable()`
- `public void LogMessage(string message, LogType type = 3, bool logAllLevels = False, string stackTrace = "")`
- `private string GetColorHex(LogType type)`
- `private int GetTypePriority(LogType type)`
- `private LogType GetTypeAt(int priority)`
- `private void DoLogMessage(string message)`
- `private void RenderMessages()`
- `private void Application_OnLogMessageReceived(string condition, string stackTrace, LogType type)`

### Scoutible.Engine.UI.FillBar

`public abstract class FillBar : MonoBehaviour`

Fields:

- `protected float _fillAmount`

Methods:

- `public virtual float get_fillAmount()`
- `public virtual void set_fillAmount(float value)`
- `public virtual void SetFill(float percent, bool animate = True)`
- `protected abstract void SetFillDisplay(float percent)`
- `protected abstract void ModifyFillDisplay(float oldPercent, float newPercent)`

### FormInput.FieldListEntry

`public class FormInput.FieldListEntry`

Fields:

- `private Selectable _input`
- `private string _fieldName`

Methods:

- `public Selectable get_control()`
- `public string get_name()`

### Scoutible.Engine.UI.ImageFillBar

`public class ImageFillBar : FillBar`

Fields:

- `protected Image _fillDisplay`
- `protected Image _fillDeltaDisplay`
- `protected float _animationTime`
- `protected float _animationDelay`
- `protected bool _isAnimTimeConstant`
- `protected bool _animating`
- `protected float _currentAnimStartValue`
- `protected float _currentAnimEndValue`
- `protected float _currentAnimElapsed`
- `protected float _currentAnimDuration`

Methods:

- `protected virtual float GetCurrentInterpolant()`
- `protected virtual void LateUpdate()`
- `protected override void ModifyFillDisplay(float oldPercent, float newPercent)`
- `protected override void SetFillDisplay(float percent)`
- `protected virtual void ClearAnimation()`

### Scoutible.Engine.UI.InputFieldSplitter

`public class InputFieldSplitter : MonoBehaviour`

Fields:

- `protected InputField _input`
- `protected List<InputFieldSplitterFragment> _fragments`

Methods:

- `protected virtual void OnEnable()`
- `protected virtual void OnDisable()`
- `protected virtual void RefreshFragments()`
- `protected virtual void Input_OnValueChanged(string value)`

### Scoutible.Engine.UI.InputFieldSplitterFragment

`public class InputFieldSplitterFragment`

Fields:

- `protected Text _textDisplay`
- `protected GameObject _completionDisplay`
- `protected int _characterCount`

Methods:

- `public void set_text(string value)`
- `public void set_complete(bool value)`
- `public int get_characterCount()`
- `public void set_characterCount(int value)`

### Scoutible.Engine.UI.MessagePanel

`public class MessagePanel : TogglingElement`

Fields:

- `protected AssetRef _closeClickSound`
- `protected bool _destroyWhenInactive`
- `protected List<Button> _closeButtons`

Methods:

- `public bool get_destroyWhenInactive()`
- `public void set_destroyWhenInactive(bool value)`
- `public Button get_closeButton()`
- `protected override void TransitionOn_Done()`
- `protected override void TransitionOff_Done()`
- `public override bool SetState(bool on, bool animate = True)`
- `protected void AddListeners()`
- `protected void RemoveListeners()`
- `protected void CloseButton_OnClick()`

### Scoutible.Engine.UI.PointerOverNotifier

`public class PointerOverNotifier : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler`

Fields:

- `private static Dictionary<string, bool> _groupStates`
- `public string _groupID`
- `public SimpleEvent onPointerEnter`
- `public SimpleEvent onPointerExit`
- `protected bool _isOver`

Methods:

- `public static bool IsPointerOverGroup(string groupID)`
- `public static bool IsPointerOverGroups(string[] groupIDs)`
- `public bool get_isOver()`
- `protected virtual void RefreshGroupState()`
- `protected void OnDisable()`
- `protected void DoPointerEnter()`
- `protected void DoPointerExit()`
- `private void UnityEngine.EventSystems.IPointerEnterHandler.OnPointerEnter(PointerEventData eventData)`
- `private void UnityEngine.EventSystems.IPointerExitHandler.OnPointerExit(PointerEventData eventData)`

### Scoutible.Engine.UI.RawImageScroller

`public class RawImageScroller : MonoBehaviour`

Fields:

- `protected RawImage _image`
- `protected Vector2 _velocity`

Methods:

- `protected virtual void Start()`
- `protected virtual void LateUpdate()`

### Scoutible.Engine.UI.SceneLoader

`public class SceneLoader : TogglingElement`

Fields:

- `private string _loadingSceneName`
- `private FillBar _progressFill`
- `private Text _progressPercentText`
- `private string _sceneName`
- `private Action _onUnloadComplete`
- `private Action _onLoadComplete`

Methods:

- `public void LoadScene(string sceneName, Action onUnloadComplete, Action onLoadComplete)`
- `protected override void TransitionOn_Done()`
- `protected virtual IEnumerator LoadSceneRoutine()`
- `protected virtual void UnloadComplete()`
- `protected virtual void LoadComplete()`
- `protected virtual void SetProgressDisplay(float progress, bool smooth = True)`
- `private AsyncOperation GetSceneLoadOp(string sceneName)`

### Scoutible.Engine.UI.ScreenRotationPrompt

`public class ScreenRotationPrompt : MonoBehaviour`

Fields:

- `private TogglingElement _promptDisplay`
- `private Animator _rotationAnim`
- `private string _rotationToggleParam`

Methods:

- `protected virtual void Update()`

### Scoutible.Engine.UI.Spinner

`public class Spinner : MonoBehaviour`

Fields:

- `protected Transform _selectionHolder`
- `protected Vector3 _itemSpacing`
- `protected float _visibilityRange`
- `protected float _interpTime`
- `protected Button _prevButton`
- `protected Button _nextButton`
- `protected DragNotifier _swipeHandler`
- `protected bool _interactable`
- `protected List<Transform> _items`
- `protected int _selectedIndex`
- `protected float _viewPosition`
- `protected bool _listenersActive`
- `public SimpleEvent onSelect`

Methods:

- `public virtual int get_selectedIndex()`
- `public virtual void set_selectedIndex(int value)`
- `public virtual bool get_interactable()`
- `public virtual void set_interactable(bool value)`
- `public virtual bool SelectAt(int index, bool animate = True, bool notify = True)`
- `public virtual Transform GetItemAt(int index)`
- `public virtual Transform GetSelectedItem()`
- `public virtual bool Add(Transform item, int index = -1)`
- `public virtual bool Remove(Transform item)`
- `public virtual Transform RemoveAt(int index)`
- `public virtual int get_Count()`
- `protected virtual void OnEnable()`
- `protected virtual void OnDisable()`
- `protected virtual void MoveViewPosition(float index, bool animate = True)`
- `protected virtual void SetViewPosition(float index)`
- `protected virtual IEnumerator InterpolateViewRoutine(float targetIndex)`
- `protected virtual void RefreshInputStates()`
- `protected virtual void AddListeners()`
- `protected virtual void RemoveListeners()`
- `protected virtual void PrevButton_OnClick()`
- `protected virtual void NextButton_OnClick()`
- `protected virtual void SwipeHandler_OnDrag(PointerEventData e)`
- `protected virtual void SwipeHandler_OnDragEnd(PointerEventData e)`

### Scoutible.Engine.Serialization.AssetRef

`public struct AssetRef`

Fields:

- `public static readonly AssetRef none`
- `public string resourcePath`
- `public string bundleName`

Methods:

- `public bool get_isEmpty()`
- `public GameObject Instantiate()`

### Scoutible.Engine.Serialization.AssetRequest<TAsset>

`public class AssetRequest<TAsset> : CustomYieldInstruction`

Fields:

- `protected AsyncOperation _operation`
- `protected TAsset _result`

Methods:

- `public virtual float get_progress()`
- `public virtual bool get_isDone()`
- `public virtual TAsset get_asset()`
- `public override bool get_keepWaiting()`

### Scoutible.Engine.Serialization.SaveCache

`public static class SaveCache`

Constants:

- `private const string SAVE_KEY_GAME_VERSION = "game_saved_version"`

Fields:

- `private static Dictionary<string, JSONNode> _jsonCache`
- `private static Dictionary<string, string> _stringCache`
- `private static Dictionary<string, float> _floatCache`
- `private static Dictionary<string, int> _intCache`
- `private static string userID`
- `public static bool logDebugMessages`

Methods:

- `private static string GetSaveKey(string userID, string key)`
- `private static JSONNode CoalesceSavedJSON(string saveKey, JSONNode defaultValue)`
- `private static string CoalesceSavedString(string saveKey, string defaultValue)`
- `private static float CoalesceSavedFloat(string saveKey, float defaultValue)`
- `private static int CoalesceSavedInt(string saveKey, int defaultValue)`
- `public static void InitializeUser(string userID)`
- `public static void UpdateGameVersion(string newVersion, out string oldVersion)`
- `public static void ClearCache()`
- `public static void DeleteKey(string key, bool shared = False)`
- `public static void DeleteAll()`
- `public static JSONNode GetJSON(string key, JSONNode defaultValue, bool shared = False)`
- `public static void SetJSON(string key, JSONNode value, bool shared = False)`
- `public static string GetString(string key, string defaultValue = "", bool shared = False)`
- `public static void SetString(string key, string value, bool shared = False)`
- `public static float GetFloat(string key, float defaultValue = 0, bool shared = False)`
- `public static void SetFloat(string key, float value, bool shared = False)`
- `public static int GetInt(string key, int defaultValue = 0, bool shared = False)`
- `public static void SetInt(string key, int value, bool shared = False)`
- `public static bool GetBool(string key, bool defaultValue = False, bool shared = False)`
- `public static void SetBool(string key, bool value, bool shared = False)`
- `public static Color32 GetColor(string key, Color32 defaultValue, bool shared = False)`
- `public static void SetColor(string key, Color32 value, bool shared = False)`

### enum Scoutible.Engine.Serialization.SimpleJSON.JSONBinaryTag

Array = 1, Class = 2, Value = 3, IntValue = 4, DoubleValue = 5, BoolValue = 6, FloatValue = 7

### Scoutible.Engine.Serialization.SimpleJSON.JSONData

`public class JSONData : JSONNode`

Fields:

- `private string m_Data`

Methods:

- `public override string get_Value()`
- `public override void set_Value(string value)`
- `public override string ToString()`
- `public override string ToString(string aPrefix)`
- `public override string ToJSON(int prefix)`
- `public override void Serialize(BinaryWriter aWriter)`

### Scoutible.Engine.Serialization.SimpleJSON.JSON

`public static class JSON`

Methods:

- `public static JSONNode Parse(string aJSON)`

### Scoutible.Engine.Net.RequestManager

`public class RequestManager : MonoBehaviour`

Fields:

- `private static RequestManager <instance>k__BackingField`
- `private string _urlPrefix`
- `private bool _appendPlatformURL`
- `private int _maxAttemptCount`
- `private float _attemptCooldown`
- `private int _maxParallelRequests`
- `private bool _enableEditorLogFile`
- `private RequestWrapper _manifestRequest`
- `private AssetBundleManifest _manifest`
- `private string _platformName`
- `private Dictionary<string, RequestWrapper> _requestLookup`
- `private Dictionary<string, AssetBundle> _bundleLookup`
- `private List<RequestWrapper> _waitingRequests`
- `private List<RequestWrapper> _activeRequests`
- `private List<RequestWrapper> _completedRequests`
- `private List<RequestWrapper> _failedRequests`
- `private int _activeBypassCount`

Methods:

- `public static RequestManager get_instance()`
- `private static void set_instance(RequestManager value)`
- `public string get_urlPrefix()`
- `public void set_urlPrefix(string value)`
- `public bool get_appendPlatformURL()`
- `public void set_appendPlatformURL(bool value)`
- `private string get_platformURLFragment()`
- `public AssetBundleManifest get_manifest()`
- `public void set_manifest(AssetBundleManifest value)`
- `public RequestWrapper get_activeRequest()`
- `public RequestWrapper GetRequestWrapper(string id)`
- `public bool IsRequestActive(RequestWrapper wrapper)`
- `public AssetBundle GetAssetBundle(string bundleName)`
- `public string GetAssetBundleURL(string bundleName)`
- `protected void Update()`
- `private void AddRequest(RequestWrapper wrapper)`
- `private bool StartRequest(RequestWrapper wrapper)`
- `private bool EndRequest(RequestWrapper wrapper)`
- `private void FailRequest(RequestWrapper wrapper, string errorMessage)`
- `private void SucceedRequest(RequestWrapper wrapper)`
- `private bool RetryRequest(RequestWrapper wrapper)`
- `public RequestWrapper RetrieveManifest()`
- `private void RetrieveManifest_OnFailure()`
- `private void RetrieveManifest_OnSuccess()`
- `public void RegisterAssetBundle(AssetBundle bundle, string alias)`
- `public RequestWrapper QueueBundleDownload(string bundleName, bool bypassQueue = False)`
- `public bool QueueRequest(RequestWrapper wrapper)`
- `public bool SendRequest(RequestWrapper wrapper, bool bypassQueue = True)`
- `public bool CancelRequest(RequestWrapper wrapper)`
- `public bool CancelRequest(string id)`
- `private void LogStartup()`
- `private void LogRequestSent(RequestWrapper wrapper)`
- `private void LogRequestResponse(RequestWrapper wrapper)`

### Scoutible.Engine.Net.RequestWrapper

`public class RequestWrapper`

Fields:

- `protected List<long> _expectedFailureCodes`
- `private string <id>k__BackingField`
- `private UnityWebRequest <request>k__BackingField`
- `private Func<UnityWebRequest> <requestFactory>k__BackingField`
- `private string <errorMessage>k__BackingField`
- `private int <attemptCount>k__BackingField`
- `private int <maxAttempts>k__BackingField`
- `private float <retryCooldown>k__BackingField`
- `private bool <bypassQueue>k__BackingField`
- `private bool <disposeListenersOnComplete>k__BackingField`
- `private bool <isDone>k__BackingField`
- `private SimpleEvent _onSuccess`
- `private SimpleEvent _onFailure`

Methods:

- `public string get_id()`
- `private void set_id(string value)`
- `public UnityWebRequest get_request()`
- `private void set_request(UnityWebRequest value)`
- `public string get_errorMessage()`
- `public void set_errorMessage(string value)`
- `public int get_attemptCount()`
- `public void set_attemptCount(int value)`
- `public int get_maxAttempts()`
- `public void set_maxAttempts(int value)`
- `public float get_retryCooldown()`
- `public void set_retryCooldown(float value)`
- `public bool get_bypassQueue()`
- `public void set_bypassQueue(bool value)`
- `public bool get_disposeListenersOnComplete()`
- `public void set_disposeListenersOnComplete(bool value)`
- `public bool get_isDone()`
- `private void set_isDone(bool value)`
- `public SimpleEvent get_onSuccess()`
- `public SimpleEvent get_onFailure()`
- `public bool get_isError()`
- `public AssetBundle get_bundle()`
- `public void Reset()`
- `public bool AddFailureCode(long responseCode)`
- `public bool RemoveFailureCode(long responseCode)`
- `public bool ExpectsFailureCode(long responseCode)`
- `public void CreateRequest()`
- `public void Complete()`
- `public void ReferenceAssetBundle()`

### Scoutible.Engine.Geometry.BarycentricCache

`public struct BarycentricCache`

Fields:

- `private Triangle2D _triangle`
- `private Vector2 <v0>k__BackingField`
- `private Vector2 <v1>k__BackingField`
- `private float <d00>k__BackingField`
- `private float <d01>k__BackingField`
- `private float <d11>k__BackingField`
- `private float <factor>k__BackingField`

Methods:

- `public Triangle2D get_triangle()`
- `public void set_triangle(Triangle2D value)`
- `public Vector2 get_v0()`
- `private void set_v0(Vector2 value)`
- `public Vector2 get_v1()`
- `private void set_v1(Vector2 value)`
- `public float get_d00()`
- `private void set_d00(float value)`
- `public float get_d01()`
- `private void set_d01(float value)`
- `public float get_d11()`
- `private void set_d11(float value)`
- `public float get_factor()`
- `private void set_factor(float value)`
- `public void SetTriangleVertices(Vector2 a, Vector2 b, Vector2 c)`
- `public BarycentricPoint Compute(Vector2 p)`
- `public Vector2 InverseCompute(BarycentricPoint p)`
- `private void RefreshCache()`

### Scoutible.Engine.Geometry.BarycentricPoint

`public struct BarycentricPoint`

Fields:

- `public float a`
- `public float b`
- `public float c`

Methods:

- `public float[] get_coordinates()`
- `public void set_coordinates(float[] value)`
- `public bool get_inShape()`
- `public BarycentricPoint get_clamped()`
- `public void GetCoordinates(float[] outCoordinates)`
- `public void Clamp()`
- `public override string ToString()`
- `public static Vector3 op_Implicit(BarycentricPoint value)`
- `public static BarycentricPoint op_Implicit(Vector3 value)`

### Scoutible.Engine.Geometry.Coordinates2D

`public struct Coordinates2D : IEquatable<Coordinates2D>`

Fields:

- `public int x`
- `public int y`

Methods:

- `public static bool op_Equality(Coordinates2D a, Coordinates2D b)`
- `public static bool op_Inequality(Coordinates2D a, Coordinates2D b)`
- `public bool Equals(Coordinates2D other)`
- `public override bool Equals(object obj)`
- `public override int GetHashCode()`

### Scoutible.Engine.Geometry.LinearRange

`public struct LinearRange`

Fields:

- `public float start`
- `public float end`

Methods:

- `public float get_min()`
- `public void set_min(float value)`
- `public float get_max()`
- `public void set_max(float value)`
- `public float get_length()`
- `public void set_length(float value)`
- `public bool get_inverted()`
- `public void set_inverted(bool value)`
- `public bool Contains(float value)`
- `public bool ContainsExclusive(float value)`
- `public float GetRandom()`
- `public static LinearRange op_Addition(LinearRange a, LinearRange b)`
- `public static LinearRange op_Subtraction(LinearRange a, LinearRange b)`
- `public static LinearRange op_Multiply(LinearRange a, LinearRange b)`
- `public static LinearRange op_Division(LinearRange a, LinearRange b)`
- `public static LinearRange op_Addition(LinearRange range, float x)`
- `public static LinearRange op_Subtraction(LinearRange range, float x)`
- `public static LinearRange op_Multiply(LinearRange range, float x)`
- `public static LinearRange op_Division(LinearRange range, float x)`

### Scoutible.Engine.Geometry.Triangle2D

`public struct Triangle2D`

Fields:

- `public Vector2 a`
- `public Vector2 b`
- `public Vector2 c`

Methods:

- `public Vector2[] get_vertices()`
- `public Vector3[] get_vertices3D()`
- `public bool get_isClockwise()`
- `public float get_areaSigned()`
- `public float get_area()`
- `public void GetVertices(Vector2[] verticesOut)`

### Scoutible.Engine.Events.CollisionNotifier

`public class CollisionNotifier : MonoBehaviour`

Fields:

- `private Func<Collision, bool> _hitFilter`
- `private bool _logHits`
- `public CollisionNotifier.CollisionEvent onHit`

Methods:

- `public virtual bool get_logHits()`
- `public virtual void set_logHits(bool value)`
- `private void OnCollisionEnter(Collision collision)`

### CollisionNotifier.CollisionEvent

`public class CollisionNotifier.CollisionEvent : UnityEvent<Collision>`

### Scoutible.Engine.Events.SimpleEvent

`public class SimpleEvent : UnityEvent`

### Scoutible.Engine.Events.BooleanEvent

`public class BooleanEvent : UnityEvent<bool>`

### Scoutible.Engine.Events.IntegerEvent

`public class IntegerEvent : UnityEvent<int>`

### Scoutible.Engine.Events.FloatEvent

`public class FloatEvent : UnityEvent<float>`

### Scoutible.Engine.Events.StringEvent

`public class StringEvent : UnityEvent<string>`

### Scoutible.Engine.Events.PointerEvent

`public class PointerEvent : UnityEvent<PointerEventData>`

### Scoutible.Engine.Events.ExecuteOnStart

`public class ExecuteOnStart : MonoBehaviour`

Fields:

- `public SimpleEvent onStart`

Methods:

- `protected virtual void Start()`

### Scoutible.Engine.Events.PeriodicEvent

`public class PeriodicEvent : MonoBehaviour`

Fields:

- `protected LinearRange _delayRangeSec`
- `protected SimpleEvent _action`
- `protected float _nextActionTime`

Methods:

- `public virtual LinearRange get_delayRangeSec()`
- `public virtual void set_delayRangeSec(LinearRange value)`
- `public virtual float get_nextActionTime()`
- `public virtual void set_nextActionTime(float value)`
- `public virtual SimpleEvent get_action()`
- `protected virtual void OnEnable()`
- `protected virtual void Update()`
- `public virtual void Execute()`

### Scoutible.Engine.Events.PlayerHitTracker

`public class PlayerHitTracker : TriggerHitTracker`

Methods:

- `public virtual bool PlayerFilter(Collider other)`

### Scoutible.Engine.Events.SimpleNotifier

`public class SimpleNotifier : MonoBehaviour`

Fields:

- `protected SimpleEvent _onNotify`

Methods:

- `public SimpleEvent get_onNotify()`
- `public virtual void Notify()`

### Scoutible.Engine.Events.ToggleNotifier

`public class ToggleNotifier : MonoBehaviour`

Fields:

- `protected bool _notifyOnStart`
- `protected BooleanEvent _onToggle`
- `protected SimpleEvent _onActive`
- `protected SimpleEvent _onInactive`
- `protected bool _isOn`
- `protected bool _started`
- `protected bool _wasOn`

Methods:

- `public BooleanEvent get_onToggle()`
- `public SimpleEvent get_onActive()`
- `public SimpleEvent get_onInactive()`
- `public virtual bool get_isOn()`
- `public virtual void set_isOn(bool value)`
- `protected virtual bool get_shouldNotify()`
- `protected virtual void Start()`
- `protected virtual void CheckState()`
- `public virtual void NotifyCurrentState()`

### Scoutible.Engine.Events.TriggerHitTracker

`public class TriggerHitTracker : MonoBehaviour`

Fields:

- `private List<Collider> _currentHits`
- `private Func<Collider, bool> _hitFilter`
- `private bool _logHits`
- `public TriggerHitTracker.ColliderEvent onEnter`
- `public TriggerHitTracker.ColliderEvent onExit`

Methods:

- `public virtual bool get_logHits()`
- `public virtual void set_logHits(bool value)`
- `public virtual bool IsHit(Collider other)`
- `public virtual bool IsHit(GameObject other)`
- `public virtual void ClearHits()`
- `protected virtual void OnEnter(Collider other)`
- `protected virtual void OnExit(Collider other)`
- `protected virtual void OnDisable()`
- `protected virtual void OnTriggerEnter(Collider other)`
- `protected virtual void OnTriggerExit(Collider other)`

### TriggerHitTracker.ColliderEvent

`public class TriggerHitTracker.ColliderEvent : UnityEvent<Collider>`

### Scoutible.Engine.Collections.SerializableDictionary<TKey,

`public class SerializableDictionary<TKey, TValue> : Dictionary<TKey, TValue>, ISerializationCallbackReceiver`

Constants:

- `private const int MAX_KEYGEN_ATTEMPTS = 500`

Fields:

- `protected List<TKey> _serialKeys`
- `protected List<TValue> _serialValues`

Methods:

- `public virtual void OnBeforeSerialize()`
- `public virtual void OnAfterDeserialize()`
- `protected virtual bool ValidateTypes()`
- `private TKey GenerateUniqueKey(TKey startingValue)`
- `private string GenerateUniqueString(string startingValue = "key")`
- `private bool GenerateUniqueBool(bool startingValue = False)`
- `private int GenerateUniqueEnum(int startingValue)`
- `private int GenerateUniqueInt(int startingValue = 0)`
- `private static bool IsNumericType(Type type)`

### Scoutible.Engine.Audio.AudioMap

`public class AudioMap : MonoBehaviour`

Fields:

- `protected List<AudioMap.Channel> _channels`
- `protected Dictionary<string, AudioMap.Channel> _channelLookup`

Methods:

- `public virtual void PlayChannel(string id)`
- `public AudioMap.Channel GetChannel(string id)`

### AudioMap.Channel

`public class AudioMap.Channel`

Fields:

- `private string _id`
- `private AudioRandomizer _playback`
- `private float _cooldownSec`
- `private bool _allowInterrupt`
- `private float _volumeMultiplier`
- `private float _pitchMultiplier`
- `private float _panMultiplier`
- `private float _lastPlayedTime`

Methods:

- `public string get_id()`
- `public AudioRandomizer get_playback()`
- `public float get_cooldownSec()`
- `public void set_cooldownSec(float value)`
- `public bool get_allowInterrupt()`
- `public void set_allowInterrupt(bool value)`
- `public float get_volumeMultiplier()`
- `public void set_volumeMultiplier(float value)`
- `public float get_pitchMultiplier()`
- `public void set_pitchMultiplier(float value)`
- `public float get_panMultiplier()`
- `public void set_panMultiplier(float value)`
- `public bool get_isReady()`
- `public void Play()`

### Scoutible.Engine.Audio.CollisionSound

`public class CollisionSound : MonoBehaviour`

Fields:

- `protected AudioRandomizer _sound`
- `protected CollisionNotifier _collisionTracker`
- `protected LinearRange _velocityRange`
- `protected LinearRange _volumeRange`

Methods:

- `public AudioRandomizer get_sound()`
- `public CollisionNotifier get_collisionTracker()`
- `public LinearRange get_velocityRange()`
- `public void set_velocityRange(LinearRange value)`
- `public LinearRange get_volumeRange()`
- `public void set_volumeRange(LinearRange value)`
- `protected virtual void OnEnable()`
- `protected virtual void OnDisable()`
- `protected virtual float GetVolumeMultiplier(float magnitude)`
- `protected virtual void Tracker_OnHit(Collision collision)`

### Scoutible.Engine.Audio.SoundManager

`public class SoundManager : MonoBehaviour`

Fields:

- `private static SoundManager _instance`
- `private AudioSource _musicLayer`
- `private AudioSource _ambienceLayer`
- `private Transform _oneshotMount`
- `private Stack<AudioSource> _unusedSources2D`
- `private List<AudioSource> _activeSources`
- `private List<float> _activeTimesRemaining`
- `private float _targetMusicVolume`
- `private float _targetAmbienceVolume`
- `private float _musicFadeDuration`
- `private float _ambienceFadeDuration`
- `private Dictionary<string, AudioClip> _idMap`

Methods:

- `public static SoundManager get_instance()`
- `public AudioSource get_musicLayer()`
- `public AudioSource get_ambienceLayer()`
- `protected void Start()`
- `protected void Update()`
- `public void RegisterClip(string id, string resourcePath, string bundleName)`
- `public void RegisterClip(string id, AudioClip clip)`
- `public AudioSource PlayOneshot(string id, string bundleName)`
- `public AudioSource PlayOneshot(string id, float delay)`
- `public AudioSource PlayOneshot(string id, string bundleName, float delay)`
- `public void PlayAmbience(string id, string bundleName)`
- `public void StopAmbience()`
- `public void FadeAmbience(float targetVolume, float fadeDuration)`
- `public void PlayMusic(string id, string bundleName)`
- `public void StopMusic()`
- `public void FadeMusic(float targetVolume, float fadeDuration)`
- `public AudioClip GetAudioClip(string id, string bundleName)`
- `private AudioSource GetOneshotSource()`
- `private void AddActiveSource(AudioSource source, float duration)`
- `private void AddUnusedSource(AudioSource source)`

### Scoutible.Engine.Attributes.EnumFlagsAttribute

`public class EnumFlagsAttribute : PropertyAttribute`

Fields:

- `public string[] flagNames`

### Scoutible.Engine.Animation.MecanimEventHandler

`public class MecanimEventHandler : MonoBehaviour`

Constants:

- `public const string DEFAULT_LAYER_NAME = "Base Layer"`
- `public const string PATH_DELIMITER = "."`
- `public const string TRANSITION_DELIMITER = " -> "`

Fields:

- `private AnimatorTransitionInfo[] previousTransitions`
- `private AnimatorStateInfo[] previousStates`
- `private Dictionary<int, Action> transitionBeginCallbackMap`
- `private Dictionary<int, Action> transitionEndCallbackMap`
- `private Dictionary<int, Action> stateBeginCallbackMap`
- `private Dictionary<int, Action> stateEndCallbackMap`
- `private Animator _animator`

Methods:

- `public Animator get_animator()`
- `protected virtual void Update()`
- `public static int GetTransitionPathHash(string fromStateName, string toStateName, string layerName = "Base Layer", string[] subControllerNames)`
- `public static int GetStatePathHash(string stateName, string layerName = "Base Layer", string[] subControllerNames)`
- `public static string GetTransitionPath(string fromStateName, string toStateName, string layerName = "Base Layer", string[] subControllerNames)`
- `public static string GetStatePath(string stateName, string layerName = "Base Layer", string[] subControllerNames)`
- `public void RegisterOnTransitionBegin(Action callback, int transitionPathHash)`
- `public void UnRegisterOnTransitionBegin(Action callback, int transitionPathHash)`
- `public void RegisterOnTransitionEnd(Action callback, int transitionPathHash)`
- `public void UnRegisterOnTransitionEnd(Action callback, int transitionPathHash)`
- `public void RegisterOnStateBegin(Action callback, int statePathHash)`
- `public void UnRegisterOnStateBegin(Action callback, int statePathHash)`
- `public void RegisterOnStateEnd(Action callback, int statePathHash)`
- `public void UnRegisterOnStateEnd(Action callback, int statePathHash)`
- `public void RegisterOnTransitionBegin(Action callback, string fromStateName, string toStateName, string layerName = "Base Layer", string[] subControllerNames)`
- `public void UnRegisterOnTransitionBegin(Action callback, string fromStateName, string toStateName, string layerName = "Base Layer", string[] subControllerNames)`
- `public void RegisterOnTransitionEnd(Action callback, string fromStateName, string toStateName, string layerName = "Base Layer", string[] subControllerNames)`
- `public void UnRegisterOnTransitionEnd(Action callback, string fromStateName, string toStateName, string layerName = "Base Layer", string[] subControllerNames)`
- `public void RegisterOnStateBegin(Action callback, string stateName, string layerName = "Base Layer", string[] subControllerNames)`
- `public void UnRegisterOnStateBegin(Action callback, string stateName, string layerName = "Base Layer", string[] subControllerNames)`
- `public void RegisterOnStateEnd(Action callback, string stateName, string layerName = "Base Layer", string[] subControllerNames)`
- `public void UnRegisterOnStateEnd(Action callback, string stateName, string layerName = "Base Layer", string[] subControllerNames)`
- `private void UpdateMecanimCallbacks()`

### Scoutible.Engine.Animation.OneshotDisplay

`public class OneshotDisplay : MecanimEventHandler`

Fields:

- `protected string _animLayer`
- `protected string _animStateOff`
- `protected string _animTriggerParam`
- `protected bool _canRestart`
- `protected int _animHashOff`
- `protected bool _isPlaying`

Methods:

- `public bool get_canRestart()`
- `public void set_canRestart(bool value)`
- `public virtual void Play()`
- `protected virtual void OnAnimationComplete()`

### Scoutible.Engine.Animation.OneshotQueueDisplay<T>

`public abstract class OneshotQueueDisplay<T> : MecanimEventHandler`

Fields:

- `protected string _animLayer`
- `protected string _animStateOff`
- `protected string _animTriggerParam`
- `protected bool _isQueuePaused`
- `protected int _animHashOff`
- `protected List<T> _queue`
- `protected bool _animating`

Methods:

- `public bool get_paused()`
- `public void set_paused(bool value)`
- `public virtual void Show(T data)`
- `public virtual void PauseQueue()`
- `public virtual void ResumeQueue()`
- `protected abstract void SetContent(T data)`
- `protected virtual void ShowNext()`
- `protected virtual void OnAnimationComplete()`

### Scoutible.Engine.Animation.TogglingElement

`public class TogglingElement : MecanimEventHandler`

Fields:

- `protected string _animLayer`
- `protected string _animStateOff`
- `protected string _animStateOn`
- `protected string _paramActive`
- `protected string _paramAnimate`
- `protected float _animSpeed`
- `protected int _animHashOff`
- `protected int _animHashOn`
- `protected bool _isOn`
- `protected bool _transitioning`
- `protected SimpleEvent _onActive`
- `protected SimpleEvent _onInactive`

Methods:

- `public virtual SimpleEvent get_onActive()`
- `public virtual SimpleEvent get_onInactive()`
- `public virtual bool get_isOn()`
- `public virtual void set_isOn(bool value)`
- `public virtual bool get_isTransitioning()`
- `protected virtual void Start()`
- `protected virtual void OnEnable()`
- `public virtual void TransitionOn()`
- `public virtual void TransitionOff()`
- `public virtual void Show()`
- `public virtual void Hide()`
- `public virtual bool SetState(bool on, bool animate = True)`
- `public virtual void ClearDelegates()`
- `protected virtual void StartTransition()`
- `protected virtual void EndTransition()`
- `protected virtual void OnTransitionDone()`
- `protected virtual void TransitionOn_Done()`
- `protected virtual void TransitionOff_Done()`

### Scoutible.Engine.Animation.Tween

`public class Tween`

Fields:

- `protected Coroutine _activeRoutine`
- `protected MonoBehaviour _coroutineHost`
- `public Action<float> actions`
- `private bool <reversed>k__BackingField`
- `private readonly SimpleEvent <onComplete>k__BackingField`

Methods:

- `public virtual bool get_isRunning()`
- `public virtual bool get_reversed()`
- `public virtual void set_reversed(bool value)`
- `public SimpleEvent get_onComplete()`
- `public virtual void StartCoroutine(MonoBehaviour host, float duration)`
- `public virtual void StopCoroutine()`
- `protected virtual IEnumerator TimedRoutine(float duration)`
- `public virtual void Lerp(float interpolant)`
- `public virtual void LerpClamped(float interpolant)`
- `protected virtual void Complete()`

### Scoutible.Engine.Display.ScreenClampedBillboard

`public class ScreenClampedBillboard : MonoBehaviour`

Fields:

- `private Camera _camera`
- `private Vector2 _margin`
- `private LinearRange _distanceRange`
- `private Vector3 _originalLocalPosition`

Methods:

- `public Camera get_camera()`
- `public void set_camera(Camera value)`
- `protected void LateUpdate()`
- `protected Quaternion GetBillboardRotation(Vector3 target)`

### Scoutible.Engine.Display.Billboard

`public class Billboard : MonoBehaviour`

Fields:

- `private Camera _camera`
- `private bool _billboardLocalPosition`
- `private bool _anglePerfect`
- `private Vector3 _originalLocalPosition`

Methods:

- `public Camera get_camera()`
- `public void set_camera(Camera value)`
- `public bool get_billboardLocalPosition()`
- `public void set_billboardLocalPosition(bool value)`
- `protected void OnEnable()`
- `protected void OnDisable()`
- `protected void LateUpdate()`
- `protected Quaternion GetBillboardRotation(Vector3 target)`

### Scoutible.Engine.Display.CameraSpec

`public struct CameraSpec`

Fields:

- `public Vector3 position`
- `public Quaternion rotation`
- `public float fieldOfView`

Methods:

- `public void Apply(Camera toView)`
- `public static CameraSpec Lerp(CameraSpec start, CameraSpec end, float t)`
- `public static CameraSpec LerpUnclamped(CameraSpec start, CameraSpec end, float t)`

### Scoutible.Engine.Display.ConstantRotation

`public class ConstantRotation : MonoBehaviour`

Fields:

- `public Vector3 degreesPerSecond`
- `public bool worldRelative`

Methods:

- `protected virtual void LateUpdate()`

### Scoutible.Engine.Display.LazyLookAt

`public class LazyLookAt : MonoBehaviour`

Fields:

- `private Vector3 _baseRotationEulers`
- `private bool _setBaseOnEnable`
- `private Transform _followTarget`
- `private float _followStrength`
- `private float _motionFactor`

Methods:

- `private void OnEnable()`
- `private void Update()`

### Scoutible.Engine.Display.ScreenSpaceClamp

`public class ScreenSpaceClamp : MonoBehaviour`

Fields:

- `private Camera _camera`
- `private Rect _screenBounds`
- `private LinearRange _distanceRange`
- `private Vector3 _originalLocalPosition`

Methods:

- `public Camera get_camera()`
- `public void set_camera(Camera value)`
- `public Rect get_screenBounds()`
- `public void set_screenBounds(Rect value)`
- `public LinearRange get_distanceRange()`
- `public void set_distanceRange(LinearRange value)`
- `protected virtual void OnEnable()`
- `protected virtual void OnDisable()`
- `protected void LateUpdate()`

### Scoutible.Engine.Display.ScrollingTexture

`public class ScrollingTexture : MonoBehaviour`

Fields:

- `protected Renderer _targetRenderer`
- `protected int _materialIndex`
- `protected string _textureName`
- `public Vector2 velocity`
- `protected Material _targetMaterial`

Methods:

- `protected virtual void OnEnable()`
- `protected virtual void LateUpdate()`

### Scoutible.Engine.Display.Shake

`public class Shake : MonoBehaviour`

Fields:

- `protected Vector3 _amplitude`
- `protected float _frequency`
- `protected float _amplitudeMultiplier`
- `protected bool _isConstant`
- `protected bool _useGlobalPosition`
- `protected float _duration`
- `protected float _interpolant`
- `protected float _phase`
- `protected Vector3 _previousOffset`
- `protected bool _impactActive`

Methods:

- `protected virtual Vector3 get_position()`
- `protected virtual void set_position(Vector3 value)`
- `public Vector3 get_amplitude()`
- `public void set_amplitude(Vector3 value)`
- `public float get_frequency()`
- `public void set_frequency(float value)`
- `public float get_amplitudeMultiplier()`
- `public void set_amplitudeMultiplier(float value)`
- `public bool get_isConstant()`
- `public void set_isConstant(bool value)`
- `public bool get_useGlobalPosition()`
- `public void set_useGlobalPosition(bool value)`
- `public virtual void Impact(float duration)`
- `public virtual void StopAll()`
- `protected virtual void LateUpdate()`
- `protected virtual void Reset()`
- `protected virtual void StartConstant()`
- `protected virtual void EndConstant()`
- `protected virtual void UpdateConstant()`
- `protected virtual void StartImpact(float duration)`
- `protected virtual void EndImpact()`
- `protected virtual void UpdateImpact()`

### Scoutible.Game.Minefield.GameController

`public class GameController : MonoBehaviour`

Fields:

- `private static GameController _instance`

Methods:

- `public static GameController get_instance()`
- `public void Start()`
- `public void ExitModule()`
- `public static void Initialize()`
- `public static GameController Create()`

### Scoutible.Game.Minefield.MinefieldCell

`public class MinefieldCell : MecanimEventHandler`

Fields:

- `private TogglingElement _warning`
- `public Transform characterMount`
- `public int coordinateX`
- `public int coordinateY`
- `public bool isTrap`

Methods:

- `public void Die()`
- `public void Revive()`
- `private void OnTriggerEnter(Collider collider)`
- `private void OnTriggerExit(Collider collider)`
- `public static MinefieldCell Create()`

### Scoutible.Game.Minefield.MinefieldGame

`public class MinefieldGame : MinigameController`

Fields:

- `public static string EVENT_GAME_ID`
- `private Transform _cellMount`
- `private Transform _orbSkyMount`
- `private WorldInput _input`
- `private GameCharacter _playerCharacter`
- `private Light _mainLight`
- `private MecanimEventHandler _lightAnim`
- `private ParticleSystem _reviveEffect`
- `private TriggerHitTracker _winZone`
- `private TogglingElement _doorAnim`
- `private List<Transform> _orbGoalMounts`
- `private TogglingElement _hintButtonHolder`
- `private TogglingElement _tutorialHolder`
- `private Button _hintButton`
- `private Button _exitButton`
- `private float _cameraFOVPortrait`
- `private float _cameraFOVLandscape`
- `private float _cameraFOVSuperPortrait`
- `private float _lightDimIntensity`
- `private float _lightDimTime`
- `private float _orbInterpTime`
- `private float _deathInterpTime`
- `private float _idleHintDelay`
- `private float _hintLightMultiplier`
- `private float _reviveDuration`
- `private float _reviveDepth`
- `private Vector2 _cellSize`
- `private int _cellCountX`
- `private int _cellCountY`
- `private int _startX`
- `private int _startY`
- `private List<MinefieldRound> _rounds`
- `private MinefieldCell[,] _cells`
- `private int _currentX`
- `private int _currentY`
- `private int _currentRoundIndex`
- `private List<MinefieldOrb> _orbs`
- `private float _idleTime`
- `private bool _wasPortrait`
- `private int _roundDeathCount`
- `private int _roundHintCount`
- `private float _roundStartTime`

Methods:

- `private MinefieldRound get_currentRound()`
- `private MinefieldOrb get_currentOrb()`
- `private Transform get_currentOrbGoalMount()`
- `private MinefieldCell get_currentCell()`
- `public override void Start()`
- `public override void StartGame()`
- `public override void Update()`
- `private void LateUpdate()`
- `private void SetPortraitView(bool isPortrait)`
- `protected override void EndGame(bool complete)`
- `private void Die()`
- `private IEnumerator DieRoutine()`
- `private void Die_OnCellAnimComplete()`
- `private void Revive()`
- `private IEnumerator ReviveRoutine()`
- `private void Hint()`
- `private IEnumerator HintRoutine()`
- `private void CompleteLevel()`
- `public override void Abort()`
- `protected override void DoStoryWin(int score)`
- `private void RevealTraps()`
- `private void RevealTraps_OnLightAnimComplete()`
- `private IEnumerator PlaceOrbRoutine()`
- `private void StartRound()`
- `private void CompleteRound()`
- `private IEnumerator CompleteRoundRoutine()`
- `private IEnumerator SetLightIntensityRoutine(float endIntensity)`
- `private void ToNextRound()`
- `private bool IsCellBad(int x, int y)`
- `private JSONNode GetRoundConfigJSON(int roundIndex)`
- `private JSONNode GetRoundStartPositionJSON(int roundIndex)`
- `protected override void LogEventStart()`
- `protected void LogEventRoundStart()`
- `protected void LogEventRoundComplete(int x, int y)`
- `private void LogEventTarget(float x, float y)`
- `protected void LogEventReveal()`
- `protected void LogEventDeath(int x, int y)`
- `private void WinZone_OnEnter(Collider hitter)`
- `private void HintButton_OnClick()`
- `private void Input_OnMouseDownGround(Vector3 point)`
- `private void ExitButton_OnClick()`

### Scoutible.Game.Minefield.MinefieldOrb

`public class MinefieldOrb : TogglingElement`

Fields:

- `private Light _glowLight`
- `private float _initialLightRange`
- `private float _initialLightIntensity`

Methods:

- `public void ResetAnimation()`
- `public void SetBrightness(float multiplier)`
- `public static MinefieldOrb Create()`

### Scoutible.Game.Minefield.MinefieldRound

`public struct MinefieldRound`

Fields:

- `public Coordinates2D target`
- `public CoordinateList2D obstacleLocations`

### Scoutible.Game.LavaPattern.GameController

`public class GameController : MonoBehaviour`

Fields:

- `private static GameController _instance`
- `private List<string> _levelSceneNames`
- `private string _endingSceneName`
- `private Button _exitButton`
- `private int _currentLevelIndex`

Methods:

- `public static GameController get_instance()`
- `public int get_currentLevelIndex()`
- `public void Start()`
- `public void ToNextLevel()`
- `public void ExitModule()`
- `private void ExitButton_OnClick()`
- `public static void Initialize()`
- `public static GameController Create()`

### Scoutible.Game.LavaPattern.GridCell

`public class GridCell : MonoBehaviour`

Fields:

- `private Animator _animator`
- `private bool _platformActive`
- `public int coordinateX`
- `public int coordinateY`
- `public Action<GridCell> onClick`

Methods:

- `public bool get_platformActive()`
- `public void set_platformActive(bool value)`
- `public void Enter()`
- `public void Exit()`
- `public void ShowWarning()`
- `private void OnMouseUpAsButton()`
- `public static GridCell Create()`

### Scoutible.Game.LavaPattern.LavaPattern

`public class LavaPattern : MinigameController`

Fields:

- `public static string EVENT_GAME_ID`
- `private Transform _cellMount`
- `private CharacterJumpController _playerCharacter`
- `private GameObject _leftWall`
- `private GameObject _rightWall`
- `private ParticleSystem _deathEffect`
- `private ParticleSystem _reviveEffect`
- `private TogglingElement _successPanel`
- `private Button _successContinueButton`
- `private TogglingElement _startHint`
- `private TogglingElement _deathHint`
- `private Vector2 _cellSize`
- `private int _cellCountX`
- `private int _cellCountY`
- `private int _startX`
- `private int _startY`
- `private float _changeInterval`
- `private float _warningDuration`
- `private float _forcedJumpTimeBuffer`
- `private float _deathDuration`
- `private float _reviveDuration`
- `private float _deathDepth`
- `private float _cameraPanDuration`
- `private float _platformHeight`
- `private float _inputPlaneHeight`
- `private List<CoordinateList2D> _phases`
- `private CoordinateList2D _coinLocations`
- `private GridCell[,] _cells`
- `private List<SafetyPlatform> _safetyPlatforms`
- `private float _nextChange`
- `private int _phase`
- `private int _currentX`
- `private int _currentY`
- `private int _targetX`
- `private int _targetY`
- `private Plane _inputPlane`
- `private bool _dead`
- `private int _deathCount`
- `private float _startTime`

Methods:

- `private CoordinateList2D get_currentPhase()`
- `private int get_nextPhaseIndex()`
- `private CoordinateList2D get_nextPhase()`
- `private void OnEnable()`
- `private void OnDisable()`
- `public override void Start()`
- `public override void StartGame()`
- `public override void Update()`
- `protected override void EndGame(bool complete)`
- `protected override void Win(int score)`
- `protected void SuccessContinueButton_OnClick()`
- `public void Jump(int targetX, int targetY)`
- `private void Land()`
- `private void Die(bool jumped)`
- `private IEnumerator DieRoutine()`
- `private void DieComplete()`
- `private void HandleMouseDown()`
- `private Coroutine MoveCamera(Vector3 targetGridPosition)`
- `private IEnumerator MoveCameraRoutine(Vector3 endPosition)`
- `private void ResetPosition()`
- `private void ShowChangeWarning()`
- `private void ToNextPhase()`
- `private IEnumerator CameraShake(Vector3 amplitude, float duration, float period)`
- `private bool CellExists(int x, int y)`
- `private void PlayerCharacter_OnJumpComplete()`
- `private float GetPhaseFloat()`
- `private JSONNode GetPhasesJSON()`
- `protected override void LogEventStart()`
- `protected override void LogEventEnd(bool complete)`
- `private void LogEventPhase(int index)`
- `private void LogEventTarget(float x, float y)`
- `private void LogEventLand(int x, int y)`
- `private void LogEventDeath(int x, int y, bool jumped)`
- `private void LogEventSpawn(int x, int y, bool fromDeath)`

### Scoutible.Game.LavaPattern.LavaProgress

`public class LavaProgress : MonoBehaviour`

Constants:

- `private const string SAVE_KEY_TIP_SEEN_START = "lava_tip_seen_start"`
- `private const string SAVE_KEY_TIP_SEEN_DEATH = "lava_tip_seen_death"`
- `private const string SAVE_KEY_CURRENT_LEVEL = "lava_level"`

Methods:

- `public static bool get_isStartTipSeen()`
- `public static void set_isStartTipSeen(bool value)`
- `public static bool get_isDeathTipSeen()`
- `public static void set_isDeathTipSeen(bool value)`
- `public static int get_currentLevelIndex()`
- `public static void set_currentLevelIndex(int value)`
- `public static bool get_completedGame()`
- `public static void set_completedGame(bool value)`
- `public static void Clear()`

### Scoutible.Game.LavaPattern.SafetyPlatform

`public class SafetyPlatform : MonoBehaviour`

Fields:

- `public int coordinateX`
- `public int coordinateY`
- `public Action<SafetyPlatform> onClick`

Methods:

- `private void OnMouseUpAsButton()`
- `public static SafetyPlatform Create()`

### Scoutible.Game.Launcher.ConstellationDisplay

`public class ConstellationDisplay : MonoBehaviour`

Fields:

- `private int[] PHASE_POINT_COUNTS`
- `private List<ConstellationPoint> _points`
- `private List<ConstellationLine> _lines`
- `private float _lineAnimDuration`
- `private int _initialActiveCount`
- `private int _activePointCount`
- `private bool _animating`

Methods:

- `public int get_activePointCount()`
- `protected void Start()`
- `public void SetPhase(int phase)`
- `public void AnimateToPhase(int phase)`
- `public void SetActivePointCount(int value)`
- `public void AnimateActivePointCountTo(int value)`
- `protected IEnumerator AnimationRoutine(int newActiveCount)`

### Scoutible.Game.Launcher.ConstellationLine

`public class ConstellationLine : MonoBehaviour`

Fields:

- `private Image _display`
- `private ConstellationPoint _start`
- `private ConstellationPoint _end`
- `private float _fillAmount`

Methods:

- `public float get_fillAmount()`
- `public void set_fillAmount(float value)`
- `public ConstellationPoint get_start()`
- `public void set_start(ConstellationPoint value)`
- `public ConstellationPoint get_end()`
- `public void set_end(ConstellationPoint value)`
- `protected void Start()`
- `protected void LateUpdate()`
- `public static ConstellationLine Create()`
- `public static ConstellationLine Create(ConstellationPoint start, ConstellationPoint end)`

### Scoutible.Game.Launcher.ConstellationPoint

`public class ConstellationPoint : TogglingElement`

Fields:

- `private Vector3 _initialPosition`
- `private float _elapsedTime`
- `private Vector3 _amplitudes`
- `private Vector3 _periods`
- `private Vector3 _phases`

Methods:

- `protected override void Start()`
- `protected override void Update()`

### Scoutible.Game.Launcher.ConstellationTester

`public class ConstellationTester : MonoBehaviour`

Fields:

- `public ConstellationDisplay display`
- `public int initialStarCount`
- `public int finalStarCount`

Methods:

- `private void Start()`

### Scoutible.Game.Launcher.DevUnlockCtrl

`public class DevUnlockCtrl : MonoBehaviour`

Fields:

- `private GameObject _startInputDisplay`
- `private GameObject _sequenceDisplay`
- `private GameObject _successDisplay`
- `private List<Button> _sequenceButtons`
- `private float _startInputTimeRequired`
- `private bool _startInputAvailable`
- `private bool _startInputDown`
- `private float _startInputDownTime`
- `private int _expectedButtonIndex`
- `private SimpleEvent _onComplete`

Methods:

- `public SimpleEvent get_onComplete()`
- `protected void Start()`
- `protected void Update()`
- `public void ShowCompleted()`
- `private void BeginStartInput()`
- `private void EndStartInput()`
- `public void OnStartInputDown()`
- `public void OnStartInputUp()`
- `private void CompleteStartInput()`
- `private void BeginSequenceInput()`
- `private void EndSequenceInput()`
- `private void SequenceButton_OnClick(int index)`
- `private void CompleteSequenceInput()`

### Scoutible.Game.Launcher.InternalOptionsCtrl

`public class InternalOptionsCtrl : MonoBehaviour`

Fields:

- `private InputField _apiField`
- `private Button _applyButton`
- `private Button _closeButton`
- `private static bool _dismissed`

Methods:

- `private void Start()`
- `private void Init()`
- `private void Dismiss()`
- `private void ApplyButton_OnClick()`
- `private void CloseButton_OnClick()`
- `private void OnLoggedIn()`

### Scoutible.Game.Launcher.InviteCodeEntryCtrl

`public class InviteCodeEntryCtrl : MonoBehaviour`

### Scoutible.Game.Launcher.MainMenuController

`public class MainMenuController : MonoBehaviour`

Fields:

- `protected TogglingElement _topMenuPanel`
- `protected Button _exitButton`
- `protected TogglingElement _backgroundPanel`
- `protected GameObject _backgroundDefaultDisplay`
- `protected List<GameObject> _backgroundUnlockDisplays`
- `protected List<GameObject> _backgroundModuleDisplays`
- `protected TogglingElement _introMenuPanel`
- `protected TogglingElement _introTooltipHolder`
- `protected List<GameObject> _introTooltips`
- `protected List<Animator> _introIconAnims`
- `protected TogglingElement _introUnlockPanel`
- `protected List<TogglingElement> _introUnlockDisplays`
- `protected ConstellationDisplay _introConstellation`
- `protected TogglingElement _generalConfirmPanel`
- `protected TextMeshProUGUI _generalConfirmLabel`
- `protected Button _generalConfirmButton`
- `protected int _selectedGameIndex`
- `protected bool _unlockedThisVisit`
- `protected bool _isRevisitingIntro`
- `protected RequestWrapper _finalResultsRequest`

Methods:

- `protected virtual TogglingElement get_currentUnlockDisplay()`
- `protected virtual void Start()`
- `protected virtual void OnEnable()`
- `protected virtual void OnDisable()`
- `protected virtual void AddListeners()`
- `protected virtual void RemoveListeners()`
- `protected virtual void ShowMenu()`
- `protected virtual void SetGameButtonComplete(Toggle toggle, bool completed)`
- `protected virtual void ShowUnlockBackground(int index)`
- `protected virtual void ShowModuleBackground(int index)`
- `protected virtual void ShowDefaultBackground()`
- `private void IntroUnlockPanel_OnActive()`
- `private void UnlockConfirmButton_OnClick()`
- `private void IntroUnlockPanel_OnInactive()`
- `private void IntroMenuPanel_OnActive()`
- `protected virtual void SetIntroGameIndex(int index)`
- `protected virtual void EnterModule(int index)`
- `protected virtual string GetModuleName(int index)`
- `protected virtual void GameButton_OnSelect(int index)`
- `protected virtual void EnterModuleButton_OnClick()`
- `private void ExitButton_OnClick()`

### Scoutible.Game.Launcher.RecipientDisplay

`public class RecipientDisplay : MonoBehaviour`

Fields:

- `private TextMeshProUGUI _companyNameText`
- `private TextMeshProUGUI _jobTitleText`
- `private TextMeshProUGUI _logoPlaceholderText`
- `private GameObject _completedIndicator`
- `private OneshotDisplay _addedAnim`
- `private bool _completed`

Methods:

- `public bool get_completed()`
- `public void set_completed(bool value)`
- `public void SetContent(string companyName, string jobTitle)`
- `public void ShowAddedAnim()`
- `public static RecipientDisplay Create()`

### Scoutible.Game.Launcher.ScoutibleLauncher

`public class ScoutibleLauncher : MonoBehaviour`

Fields:

- `private static ScoutibleLauncher _instance`
- `private FirebaseApp _firebaseApp`
- `private readonly SimpleEvent <onFirebaseReady>k__BackingField`
- `private readonly SimpleEvent <onFacebookReady>k__BackingField`

Methods:

- `public static ScoutibleLauncher get_instance()`
- `public SimpleEvent get_onFirebaseReady()`
- `public SimpleEvent get_onFacebookReady()`
- `private void Start()`
- `private void MapAudio()`
- `private void InitFirebase()`
- `private void InitFacebook()`
- `private void Facebook_OnInitialized()`
- `private void Facebook_OnHideUnity(bool isGameShown)`

### Scoutible.Game.Fishing.Fish

`public class Fish : MonoBehaviour`

Fields:

- `private Animator _animator`
- `private Transform _lineMount`
- `private AudioSource _swimSound`
- `public Fish.Rarity rarity`
- `public float tensionMultiplierRestCalm`
- `public float tensionMultiplierRestFight`
- `public float tensionMultiplierReelCalm`
- `public float tensionMultiplierReelFight`
- `public float moveMultiplierReel`
- `public float moveMultiplierCalm`
- `public float moveMultiplierFight`
- `public float fightCooldownMin`
- `public float fightCooldownMax`
- `public float fightDurationMin`
- `public float fightDurationMax`
- `private string <id>k__BackingField`

Methods:

- `public static Fish.Rarity[] get_allRarities()`
- `public string get_id()`
- `private void set_id(string value)`
- `public bool get_isFighting()`
- `public void set_isFighting(bool value)`
- `public float get_animSpeed()`
- `public void set_animSpeed(float value)`
- `public string get_rarityName()`
- `public static Fish Create(string id)`
- `public void MountLine(FishingLine line)`

### enum Fish.Rarity

COMMON = 0, RARE = 1, ULTRA_RARE = 2

### Scoutible.Game.Fishing.FishingGame

`public class FishingGame : MonoBehaviour`

Fields:

- `public static string EVENT_GAME_ID`
- `private static bool _isFirstPlay`
- `public static float rarityModifier`
- `private ImageFillBar _tensionBar`
- `private Transform _fishMount`
- `private Renderer _waterRenderer`
- `private Button _reelButton`
- `private Button _exitButton`
- `private TextMeshProUGUI _messageText`
- `private Transform _positionMarkerWin`
- `private Transform _positionMarkerLose`
- `private Transform _positionMarkerCurrent`
- `private float _reelDuration`
- `private float _reelMoveAmount`
- `private float _moveSpeedCalm`
- `private float _moveSpeedFight`
- `private float _tensionPerSecCalm`
- `private float _tensionPerSecFight`
- `private float _reelTensionCalm`
- `private float _reelTensionFight`
- `private float _winProgress`
- `private Fish _fish`
- `private FishingLine _line`
- `private bool _gameOver`
- `private bool _isReelQueued`
- `private float _reelDurationRemaining`
- `private float _tension`
- `private float _nextFightChange`

Methods:

- `private float get_tension()`
- `private void set_tension(float value)`
- `private void Start()`
- `private void Update()`
- `private void LateUpdate()`
- `private Fish GetRandomFish()`
- `private void Win()`
- `private void Lose(bool lineBroke)`
- `private void GameOver(bool success)`
- `private IEnumerator GameOverRoutine(bool success)`
- `private void QueueReel()`
- `private void Reel()`
- `private IEnumerator ReelRoutine()`
- `private void ScheduleNextFightChange()`
- `private string GetSceneName()`
- `private void ReelButton_OnClick()`
- `private void ExitButton_OnClick()`
- `protected void LogEventStart()`
- `protected void LogEventEnd(string reason)`
- `protected void LogEventReel()`
- `protected void LogEventStateChange()`
- `protected void LogGameState()`

### Scoutible.Game.Fishing.FishingLine

`public class FishingLine : MonoBehaviour`

Fields:

- `private Transform _tensionTransform`
- `private float _scaleAtMinTension`
- `private float _scaleAtMaxTension`

Methods:

- `public void SetTension(float tension)`
- `public static FishingLine Create()`

### Scoutible.Game.Fishing.GameController

`public class GameController : MonoBehaviour`

Fields:

- `private static GameController _instance`

Methods:

- `public static GameController get_instance()`
- `public void Start()`
- `public void ExitModule()`
- `public static void Initialize()`
- `public static GameController Create()`

### Scoutible.Game.Localization.LocalizationManager

`public class LocalizationManager : MonoBehaviour`

Constants:

- `private const string SAVE_KEY_LANGUAGE = "language"`
- `private const string SAVE_KEY_VERSION = "version"`

Fields:

- `private TextTable _localTextTable`
- `private string _defaultLanguage`
- `private string _textTableBundleName`
- `private string _textTableAssetName`
- `private TextTable _textTable`
- `private string _preferredLanguage`
- `private string _activeLanguage`
- `private RequestWrapper _updateRequest`
- `private bool _isReady`
- `private bool _updateComplete`
- `private static LocalizationManager _instance`
- `private static SimpleEvent _onReady`
- `private static SimpleEvent _onDownloadComplete`
- `private static SimpleEvent _onUpdateLocalization`

Methods:

- `private void Start()`
- `private void DownloadUpdate()`
- `private void DownloadUpdate_OnFailure()`
- `private void DownloadUpdate_OnSuccess()`
- `private UnityWebRequest Factory_RequestUpdate()`
- `private void LoadLanguage()`
- `private void SaveLanguage()`
- `private void SetTextTable(TextTable newTable)`
- `private void SetPreferredLanguage(string value)`
- `private void RefreshActiveLanguage()`
- `private void Ready()`
- `public static bool get_isReady()`
- `public static bool get_updateComplete()`
- `public static TextTable get_textTable()`
- `public static void set_textTable(TextTable value)`
- `public static string GetLocalizedText(string fieldName)`
- `public static bool HasField(string fieldName)`
- `public static string get_preferredLanguage()`
- `public static void set_preferredLanguage(string value)`
- `public static string get_activeLanguage()`
- `public static string get_defaultLanguage()`
- `public static SimpleEvent get_onReady()`
- `public static SimpleEvent get_onDownloadComplete()`
- `public static SimpleEvent get_onUpdateLocalization()`

### Scoutible.Game.Localization.LocalizeMultipleFields

`public abstract class LocalizeMultipleFields : LocalizeUI`

Fields:

- `protected List<string> _fieldNames`

### Scoutible.Game.Localization.LocalizeSingleField

`public abstract class LocalizeSingleField : LocalizeUI`

Fields:

- `protected string _fieldName`

### Scoutible.Game.Localization.LocalizeUI

`public abstract class LocalizeUI : MonoBehaviour`

Fields:

- `protected bool _initialized`

Methods:

- `protected virtual string GetLocalizedText(string fieldName)`
- `protected virtual void OnEnable()`
- `protected virtual void OnDisable()`
- `protected virtual void Initialize()`
- `public abstract void LocalizeText()`
- `protected bool ValidateFieldName(string fieldName)`
- `protected virtual void LocalizationManager_OnReady()`
- `protected virtual void LocalizationManager_OnUpdateLocalization()`

### Scoutible.Game.Common.Utilities.TextUtilities

`public static class TextUtilities`

Fields:

- `private static readonly Regex _pluralRegex`
- `private static readonly Dictionary<string, Dictionary<string, string>> _pronounTable`

Methods:

- `public static string ApplyPronoun(string text, string pronoun, string firstName)`
- `public static string ApplySecondPerson(string text)`

### Scoutible.Game.Common.Dialogue.DialogueTrackableBarkUI

`public class DialogueTrackableBarkUI : UnityUIBarkUI`

Methods:

- `public override void Bark(Subtitle subtitle)`

### Scoutible.Game.Common.Dialogue.DialogueTrackableUI

`public class DialogueTrackableUI : UnityUIDialogueUI`

Fields:

- `private float _responseTime`
- `private float _responseTimeTotal`
- `private float _openTimestamp`
- `private int _subtitleCount`
- `private int _responseCount`
- `private TogglingElement _responseTutorial`

Methods:

- `public override void Update()`
- `public override void Open()`
- `public override void Close()`
- `public override void ShowSubtitle(Subtitle subtitle)`
- `public override void ShowResponses(Subtitle subtitle, Response[] responses, float timeout)`
- `public override void OnClick(object data)`

### Scoutible.Game.Common.Net.AnalyticsWrapper

`public static class AnalyticsWrapper`

Fields:

- `private static string _userID`

Methods:

- `private static bool get_shouldTrackEvents()`
- `private static void SetUserID(string userID)`
- `private static void RegisterUserAppInfo()`
- `public static void Login(string userID, string email, string phone, string firstName, string lastName)`
- `public static void LinkAccount(string primaryUserID, string email, string phone, string firstName, string lastName)`
- `public static void SetProfileInfo(string email, string firstName, string lastName, string phone)`
- `public static void Logout()`
- `public static void LogDebug(string message)`
- `public static void LogEvent(string id)`
- `public static void LogEvent(string id, AnalyticsWrapper.EventProperty[] properties)`
- `public static void LogModuleEvent(string eventID, string moduleID)`
- `public static void Send()`

### AnalyticsWrapper.EventProperty

`public struct AnalyticsWrapper.EventProperty`

Fields:

- `private string <key>k__BackingField`
- `private string <stringValue>k__BackingField`
- `private Value <mixpanelValue>k__BackingField`
- `private Parameter <firebaseProperty>k__BackingField`

Methods:

- `public string get_key()`
- `private void set_key(string value)`
- `public string get_stringValue()`
- `private void set_stringValue(string value)`
- `public Value get_mixpanelValue()`
- `private void set_mixpanelValue(Value value)`
- `public Parameter get_firebaseProperty()`
- `private void set_firebaseProperty(Parameter value)`

### Scoutible.Game.Common.Net.EventLogger

`public class EventLogger : MonoBehaviour`

Constants:

- `private const string URL_LOCAL_LOG = "localhost"`
- `private const string KEY_USER_ID = "user_id"`
- `private const string KEY_MESSAGE_ID = "message_id"`
- `private const string KEY_EVENT_LIST = "events"`
- `private const string KEY_EVENT_CATEGORY = "event_type"`
- `private const string KEY_EVENT_SCENE = "scene"`
- `private const string KEY_EVENT_TIMESTAMP = "timestamp"`
- `private const string KEY_EVENT_ARG_PRIMARY = "value"`
- `private const string KEY_EVENT_ARG_SECONDARY = "aux"`

Fields:

- `private DebugLogCtrl _logDisplay`
- `public string username`
- `public float messageCooldown`
- `public float messageCheckInterval`
- `public int _bufferLength`
- `public string messageSaveKey`
- `public string nextIDSaveKey`
- `public bool logDebugMessages`
- `private static EventLogger _instance`
- `private List<JSONNode> _buffer`
- `private List<JSONNode> _messageQueue`
- `private int _nextMessageID`
- `private string _transactionTimestampStr`
- `private bool _previousMessageSucceeded`

Methods:

- `public static EventLogger get_instance()`
- `public string get_activeURL()`
- `public int get_queuedMessageCount()`
- `public bool get_previousMessageSucceeded()`
- `private void Start()`
- `public void Send()`
- `public void StartGame(string username, int appVariant = 0)`
- `public void Logout()`
- `public void LogTypedEvent(string category, string eventType, string sceneName, object primaryArg)`
- `public void LogObjectEvent(string category, string objectID, string sceneName, object primaryArg)`
- `public void LogEvent(string category, string sceneName, object primaryArg, object secondaryArg)`
- `public void LogEvent(JSONNode json)`
- `public void StartTransaction()`
- `public void EndTransaction()`
- `public string GetTimestampString()`
- `public JSONNode GetCoordinatesJSON(int x, int y)`
- `public JSONNode GetCoordinatesJSON(float x, float y)`
- `private JSONNode GetEventBase(string categoryID, string sceneName)`
- `public JSONNode ObjectToJSON(object obj)`
- `public string GetAppVersion()`
- `private void EnqueueMessage(JSONNode message)`
- `private void DequeueMessage()`
- `private void RotateMessageQueue()`
- `private void SaveQueue()`
- `private void LoadQueue()`
- `private void DisplayMessage(string message, LogType type)`
- `private void LogMessage(string message)`
- `private void LogMessage(string message, string[] args)`
- `private void LogWarning(string message)`
- `private void LogWarning(string message, string[] args)`
- `private void LogError(string message)`
- `private void LogError(string message, string[] args)`
- `private void HandleMessageResponse(UnityWebRequest request)`
- `private IEnumerator ProcessQueueRoutine()`
- `private IEnumerator WebRequestRoutine()`

### Scoutible.Game.Common.Net.PositionTracker2D

`public class PositionTracker2D : MonoBehaviour`

Fields:

- `private Transform _target`
- `private Coordinates2D _position`

Methods:

- `public Coordinates2D get_position()`
- `private void LateUpdate()`

### Scoutible.Game.Common.Net.ScoutibleUser

`public class ScoutibleUser : MonoBehaviour`

Constants:

- `public const string BYPASS_PHONE_NUMBER = "5050505"`

Fields:

- `public static ScoutibleUser.SuccessEventHandler OnLoginSuccess`
- `public static ScoutibleUser.FailureEventHandler OnLoginFailure`
- `public static ScoutibleUser.SuccessEventHandler OnLogoutSuccess`
- `public static ScoutibleUser.SuccessEventHandler OnLogoutFailure`
- `public static ScoutibleUser.SuccessEventHandler OnInvalidVersion`
- `public static ScoutibleUser.LoggingEventHandler OnDebugMsg`
- `private static ScoutibleUser _instance`
- `private string _accessToken`
- `private string _firstName`
- `private string _lastName`
- `private string _language`
- `private string _pronoun`
- `private string _email`
- `private string _phone`
- `private string _id`
- `private bool _hasAcceptedTerms`
- `private bool _isEmployee`
- `private bool _isApplicant`
- `private bool _isDashboard`
- `private bool _isPersonal`
- `private bool _isEmailVerified`
- `private bool _isPhoneVerified`
- `private bool _needsLinkAccount`
- `private int _appVariant`
- `private string _requiredAppVersion`
- `private bool _isLoggedIn`
- `private bool _isSpoofUser`

Methods:

- `private static ScoutibleUser get_instance()`
- `private static void Initialize()`
- `public static string get_accessToken()`
- `public static void set_accessToken(string value)`
- `public static string get_firstName()`
- `public static void set_firstName(string value)`
- `public static string get_lastName()`
- `public static void set_lastName(string value)`
- `public static string get_language()`
- `public static void set_language(string value)`
- `public static string get_pronoun()`
- `public static void set_pronoun(string value)`
- `public static string get_email()`
- `public static void set_email(string value)`
- `public static string get_phone()`
- `public static void set_phone(string value)`
- `public static string get_id()`
- `public static void set_id(string value)`
- `public static bool get_hasAcceptedTerms()`
- `public static void set_hasAcceptedTerms(bool value)`
- `public static bool get_isEmployee()`
- `public static void set_isEmployee(bool value)`
- `public static bool get_isApplicant()`
- `public static void set_isApplicant(bool value)`
- `public static bool get_isDashboard()`
- `public static void set_isDashboard(bool value)`
- `public static bool get_isPersonal()`
- `public static void set_isPersonal(bool value)`
- `public static bool get_isEmailVerified()`
- `public static void set_isEmailVerified(bool value)`
- `public static bool get_isPhoneVerified()`
- `public static void set_isPhoneVerified(bool value)`
- `public static bool get_needsLinkAccount()`
- `public static void set_needsLinkAccount(bool value)`
- `public static int get_appVariant()`
- `public static string get_requiredAppVersion()`
- `public static string get_profileURL()`
- `public static bool get_isLoggedIn()`
- `public static void set_isLoggedIn(bool value)`
- `public static bool get_isAuthenticated()`
- `public static bool get_isSpoofUser()`
- `private void SpoofLogin(bool allowAuthentication)`
- `private void SpoofLogout()`
- `public static void Login(string username, string password)`
- `private void LoginFailure(string errorMessage)`
- `private void LoginSuccess()`
- `public static void PopulateFromJSON(JSONNode data)`
- `private void ReadUserJSON(JSONNode data)`
- `private static string LocalizeErrorMessage(string headerField, string bodyField)`
- `private void AuthenticateFailure(UnityWebRequest request)`
- `private void AuthenticateSuccess(UnityWebRequest request)`
- `private void DoGetUser()`
- `private void GetUserFailure(UnityWebRequest request)`
- `private void GetUserSuccess(UnityWebRequest request)`
- `public static void Logout()`
- `private IEnumerator StartLogout()`
- `private void LogoutSuccess()`
- `private void Forget()`
- `private string get_AuthDataFilePath()`
- `public static void SaveAuthentication()`
- `private void SaveAuthData()`
- `private void LoadAuthData()`
- `private void Log(string msg)`

### ScoutibleUser.SuccessEventHandler

`public sealed class ScoutibleUser.SuccessEventHandler : MulticastDelegate`

Methods:

- `public virtual void Invoke()`
- `public virtual IAsyncResult BeginInvoke(AsyncCallback callback, object object)`
- `public virtual void EndInvoke(IAsyncResult result)`

### ScoutibleUser.FailureEventHandler

`public sealed class ScoutibleUser.FailureEventHandler : MulticastDelegate`

Methods:

- `public virtual void Invoke(string errorMessage)`
- `public virtual IAsyncResult BeginInvoke(string errorMessage, AsyncCallback callback, object object)`
- `public virtual void EndInvoke(IAsyncResult result)`

### ScoutibleUser.LoggingEventHandler

`public sealed class ScoutibleUser.LoggingEventHandler : MulticastDelegate`

Methods:

- `public virtual void Invoke(string msg)`
- `public virtual IAsyncResult BeginInvoke(string msg, AsyncCallback callback, object object)`
- `public virtual void EndInvoke(IAsyncResult result)`

### Scoutible.Game.Common.Net.URLManager

`public class URLManager : MonoBehaviour`

Constants:

- `private const string URL_SUFFIX_EVENTS = "/games/{0}/events"`
- `private const string URL_SUFFIX_LOGIN = "/auth"`
- `private const string URL_SUFFIX_SSO = "/auth/sso"`
- `private const string URL_SUFFIX_GET_USER = "/users/~"`
- `private const string URL_SUFFIX_GET_USER_RESULTS = "/scores/users/~"`
- `private const string URL_SUFFIX_ACCEPT_TERMS = "/user/tos/{0}"`
- `private const string URL_SUFFIX_SUBMIT_DEMOGRAPHICS = "/user/demodata/{0}"`
- `private const string URL_SUFFIX_GET_CONFIG = "/games/{0}/config"`
- `private const string URL_SUFFIX_GET_CODE_INFO = "/invite/codes/{0}"`
- `private const string URL_SUFFIX_MODIFY_USER = "/users/~"`
- `private const string URL_SUFFIX_REGISTER_CODE = "/invite/register"`
- `private const string URL_SUFFIX_ADD_CODE = "/invite/accept"`
- `private const string URL_SUFFIX_JOB_HISTORY = "/users/{0}/job"`
- `private const string URL_SUFFIX_RECIPIENTS = "/users/{0}/jobapps"`
- `private const string URL_SUFFIX_SEND_EMAIL_VERIFICATION = "/user/send-email-verification"`
- `private const string URL_SUFFIX_SEND_PHONE_VERIFICATION = "/user/send-phone-verification"`
- `private const string URL_SUFFIX_CHECK_EMAIL_VERIFIED = "/user/verify-email?email={0}"`
- `private const string URL_SUFFIX_VERIFY_PHONE = "/user/verify-phone"`
- `private const string URL_SUFFIX_LINK_ACCOUNT = "/user/link-account"`

Fields:

- `private static URLManager _instance`
- `private string _gameApiIdentifier`
- `private string _urlPrefixPublic`
- `private string _urlPrefixLab`
- `private string _urlPrefixStaging`
- `private string _urlPrefixInternal`
- `private bool _sendEditorEvents`
- `private string _activeUrlPrefix`
- `private string _profileURL`
- `private string _feedbackURL`
- `private string _androidStoreURL`
- `private string _iosStoreURL`
- `private string _termsOfUseURL`
- `private string _privacyPolicyURL`
- `private string _aboutDemographicsURL`
- `private string _shareTeamPageURL`
- `private string _shareTeamImageURL`

Methods:

- `public static string get_urlPrefix()`
- `public static void set_urlPrefix(string value)`
- `public static string get_eventsURL()`
- `public static string get_loginURL()`
- `public static string get_ssoLoginURL()`
- `public static string get_getUserURL()`
- `public static string get_modifyUserURL()`
- `public static string get_getUserResultsURL()`
- `public static string get_registerCodeURL()`
- `public static string get_addCodeURL()`
- `public static string get_configURL()`
- `public static string get_androidStoreURL()`
- `public static string get_iosStoreURL()`
- `public static string get_termsOfUseURL()`
- `public static string get_privacyPolicyURL()`
- `public static string get_aboutDemographicsURL()`
- `public static string get_sendEmailVerificationURL()`
- `public static string get_sendPhoneVerificationURL()`
- `public static string get_verifyPhoneURL()`
- `public static string get_linkAccountURL()`
- `public static string get_forgotPasswordURL()`
- `public static string GetAcceptTermsURL(string userID)`
- `public static string GetSubmitDemographicsURL(string userID)`
- `public static string GetCodeInfoURL(string code)`
- `public static string GetCheckEmailVerifiedURL(string email)`
- `public static string GetJobHistoryURL(string userID)`
- `public static string GetRecipientsURL(string userID)`
- `public static string GetProfileURL(string accessToken)`
- `public static string GetFeedbackURL(string email, string firstName, string lastName)`
- `public static string GetShareTeamPageURL(string userID)`
- `public static string GetShareTeamImageURL(string teamID)`

### Scoutible.Game.Common.Controllers.AppStateController

`public class AppStateController : MonoBehaviour`

Fields:

- `private static AppStateController _instance`
- `private SceneLoader _sceneLoader`
- `private string _loginSceneName`
- `private string _startSceneName`
- `private StringEvent _onSceneTransitionStart`
- `private string _previousSceneName`
- `private string _currentSceneName`
- `private string _nextSceneName`
- `private string _sceneEntryPointName`
- `private float _lastSceneChangeTime`
- `private bool _loggingOut`

Methods:

- `public static bool get_isLoggingOut()`
- `public static string get_currentSceneName()`
- `public static string get_sceneEntryPointName()`
- `public static StringEvent get_onSceneTransitionStart()`
- `public static void StartGame()`
- `public static void ShowStartScene()`
- `public static void ShowLogin()`
- `public static void Logout()`
- `public static void GoToScene(string sceneName, string entryPointName = "")`
- `public static void ReloadScene(string newEntryPoint)`
- `protected void Start()`
- `protected void OnApplicationPause(bool paused)`
- `protected void OnApplicationQuit()`
- `protected void OnLoginComplete()`
- `protected void OnLinkAccount()`
- `protected void OnLogoutComplete()`
- `protected void InitSaveCacheUser()`
- `private void DoSceneTransition(string sceneName, string entryPointName)`
- `private void SceneUnloadComplete()`
- `private void SceneLoadComplete()`
- `private void SceneLoader_TransitionOff_Done()`

### Scoutible.Game.Common.Controllers.LoginSceneController

`public class LoginSceneController : MonoBehaviour`

Constants:

- `public const float LOGIN_DELAY = 1`
- `public const string LOGIN_INIT_TEXT = "Connecting..."`
- `public const string LOGIN_CONFIG_TEXT = "Checking for updates..."`
- `public const string LOGIN_PROGRESS_TEXT = "Signing in..."`
- `public const string LOGOUT_PROGRESS_TEXT = "Signing out..."`
- `private const string SAVE_KEY_DOWNLOADED_BUNDLES = "launcher_downloaded_bundles"`

Fields:

- `private static string[] BUNDLE_NAMES`
- `private static Regex REGEX_EMAIL`
- `private GameObject _updatePanel`
- `private TextMeshProUGUI _updateLabel`
- `private Button _updateButton`
- `private GameObject _startupSpinner`
- `private TextMeshProUGUI _startupSpinnerText`
- `private TogglingElement _downloadScreen`
- `private TextMeshProUGUI _downloadCountText`
- `private FillBar _downloadProgressBar`
- `private GameObject _downloadManifestDisplay`
- `private GameObject _downloadFirstPromptDisplay`
- `private Button _downloadFirstStartButton`
- `private GameObject _downloadUpdatePromptDisplay`
- `private Button _downloadUpdateStartButton`
- `private GameObject _downloadProgressDisplay`
- `private GameObject _downloadErrorDisplay`
- `private TextMeshProUGUI _downloadErrorText`
- `private List<GameObject> _downloadWaitIndicators`
- `private TogglingElement _landingPanel`
- `private Button _landingExistingUserButton`
- `private Button _landingNewUserButton`
- `private Dropdown _dropdownLanguageLanding`
- `private GameObject _spinnerLanguageLanding`
- `private TogglingElement _loginPanel`
- `private GameObject _loginErrorHolder`
- `private TextMeshProUGUI _loginErrorText`
- `private GameObject _loginSpinner`
- `private SSOPanel _loginSSO`
- `private FormInput _loginForm`
- `private Button _loginBackButton`
- `private Button _loginForgotButton`
- `private Button _loginToACButton`
- `private TogglingElement _loginForgotConfirmPanel`
- `private Button _loginForgotConfirmButton`
- `private TogglingElement _codeInputPanel`
- `private CanvasGroup _codeInputInputGroup`
- `private InputField _codeInputField`
- `private GameObject _codeInputSpinner`
- `private GameObject _codeInputErrorHolder`
- `private TextMeshProUGUI _codeInputErrorText`
- `private Button _codeInputInfoButton`
- `private Button _codeInputBackButton`
- `private Button _codeInputSubmitButton`
- `private TogglingElement _codeConfirmPanel`
- `private CanvasGroup _codeConfirmInputGroup`
- `private RecipientDisplay _codeConfirmRecipientDisplay`
- `private GameObject _codeConfirmSpinner`
- `private GameObject _codeConfirmErrorHolder`
- `private Button _codeConfirmBackButton`
- `private Button _codeConfirmNextButton`
- `private TogglingElement _accountCreationPanel`
- `private TogglingElement _accountCreationPanel1`
- `private TogglingElement _accountCreationPanel2`
- `private TogglingElement _accountCreationPanel3`
- `private TogglingElement _accountCreationPanel4`
- `private Button _acBackButton1`
- `private Button _acBackButton2`
- `private Button _acBackButton3`
- `private Button _acBackButton4`
- `private Button _acSubmitButton1`
- `private Button _acSubmitButton2`
- `private Button _acSubmitButton3`
- `private Button _acSubmitButton4`
- `private SSOPanel _accountCreationSSO`
- `private CanvasGroup _accountCreationInputGroup`
- `private CanvasGroup _acSSOInputGroup`
- `private InputField _firstNameField`
- `private InputField _lastNameField`
- `private InputField _emailField`
- `private InputField _emailField2`
- `private InputField _passwordField1`
- `private InputField _passwordField2`
- `private Dropdown _pronounDropdown`
- `private Toggle _accountCreationAcceptTermsToggle`
- `private Button _accountCreationViewTermsButton`
- `private Button _accountCreationViewPrivacyButton`
- `private Text _firstNameFieldStatic`
- `private Text _lastNameFieldStatic`
- `private Text _emailFieldStatic`
- `private Text _emailField2Static`
- `private GameObject _nameErrorHolder`
- `private GameObject _emailErrorHolder`
- `private GameObject _emailErrorHolder2`
- `private GameObject _passwordErrorHolder`
- `private TextMeshProUGUI _passwordErrorText`
- `private GameObject _accountCreationErrorHolder`
- `private TextMeshProUGUI _accountCreationErrorText`
- `private GameObject _accountCreationSpinner`
- `private TogglingElement _acShowEmailToggle`
- `private Button _acShowEmailButton`
- `private TogglingElement _ac2AboutPanel`
- `private TogglingElement _acEmailTakenPanel`
- `private Button _acEmailTakenCloseButton`
- `private Button _acEmailTakenToLoginButton`
- `private Button _acToLoginButton`
- `private Button _ac2AboutOpenButton`
- `private Button _ac2AboutCloseButton`
- `private TogglingElement _verifyEmailPanel`
- `private CanvasGroup _verifyEmailInputGroup`
- `private GameObject _verifyEmailSentDisplay`
- `private GameObject _verifyEmailSpinner`
- `private GameObject _verifyEmailErrorHolder`
- `private TextMeshProUGUI _verifyEmailErrorText`
- `private TextMeshProUGUI _verifyEmailEmailText`
- `private Button _verifyEmailResendButton`
- `private Button _verifyEmailLogoutButton`
- `private Button _verifyEmailSupportButton`
- `private TogglingElement _phoneInputPanel`
- `private CanvasGroup _phoneInputInputGroup`
- `private Dropdown _phoneCountryDropdown`
- `private Text _phoneCountryCodeText`
- `private InputField _phoneField`
- `private GameObject _phoneFieldErrorHolder`
- `private GameObject _phoneInputSpinner`
- `private TextMeshProUGUI _phoneInputEmailText`
- `private GameObject _phoneInputErrorHolder`
- `private TextMeshProUGUI _phoneInputErrorText`
- `private Button _phoneInputLogoutButton`
- `private Button _phoneInputSubmitButton`
- `private TogglingElement _verifyPhonePanel`
- `private CanvasGroup _verifyPhoneInputGroup`
- `private GameObject _verifyPhoneSentDisplay`
- `private InputField _verifyPhoneCodeField`
- `private GameObject _verifyPhoneSpinner`
- `private TextMeshProUGUI _verifyPhonePhoneText`
- `private GameObject _verifyPhoneErrorHolder`
- `private TextMeshProUGUI _verifyPhoneErrorText`
- `private Button _verifyPhoneResendButton`
- `private Button _verifyPhoneBackButton`
- `private Button _verifyPhoneSubmitButton`
- `private TogglingElement _linkAccountPanel`
- `private CanvasGroup _linkAccountInputGroup`
- `private GameObject _linkAccountSpinner`
- `private TextMeshProUGUI _linkAccountPhoneText`
- `private GameObject _linkAccountErrorHolder`
- `private TextMeshProUGUI _linkAccountErrorText`
- `private Button _linkAccountBackButton`
- `private Button _linkAccountSubmitButton`
- `private TogglingElement _demographicsPanel`
- `private CanvasGroup _demographicsInputGroup`
- `private GameObject _demographicsSpinner`
- `private InputField _birthdateField`
- `private GameObject _birthdateErrorHolder`
- `private Dropdown _ethnicityDropdown`
- `private Dropdown _genderDropdown`
- `private Button _demographicsLearnButton`
- `private Button _demographicsLogoutButton`
- `private Button _demographicsSubmitButton`
- `private TogglingElement _homePanel`
- `private ConstellationDisplay _homeConstellation`
- `private GameObject _homeGameCompleteHolder`
- `private GameObject _homeGameIncompleteHolder`
- `private TogglingElement _homeFinalHolder`
- `private TogglingElement _homeFinalHolder2`
- `private GameObject _homeRecipientsSection`
- `private GameObject _noRecipientsMessage`
- `private Transform _homeRecipientsHolder`
- `private TextMeshProUGUI _homeContinueLabel`
- `private Button _homeAddCodeButton`
- `private Button _homeShareTeamButton`
- `private Button _homeViewProfileButton`
- `private Button _homeContinueButton`
- `private GameObject _recipientsSpinner`
- `private Toggle _homeMenuToggle`
- `private TogglingElement _checkProgressPanel`
- `private TogglingElement _termsUpdatePanel`
- `private Button _termsUpdateViewTermsButton`
- `private Button _termsUpdateViewPrivacyButton`
- `private Button _termsUpdateConfirmButton`
- `private Button _termsUpdateLogoutButton`
- `private TogglingElement _sendDataPanel`
- `private Animator _sendDataAnim`
- `private ConstellationDisplay _sendDataConstellation`
- `private Transform _sendDataRecipientsHolder`
- `private GameObject _sendDataCodeDisplay`
- `private GameObject _sendDataNoCodeDisplay`
- `private GameObject _sendDataSpinner`
- `private Button _sendDataContinueButton`
- `private TogglingElement _teamPanel`
- `private MecanimEventHandler _teamAnim`
- `private Transform _teamIconHolder`
- `private TogglingElement _teamDetailPanel`
- `private TextMeshProUGUI _teamTitleText`
- `private TextMeshProUGUI _teamTitleText2`
- `private TextMeshProUGUI _teamDescriptionText`
- `private List<TextMeshProUGUI> _teamTagTexts`
- `private Button _teamInfoContinueButton`
- `private TogglingElement _aboutPanel`
- `private Button _aboutContinueButton`
- `private TogglingElement _sideMenuPanel`
- `private TextMeshProUGUI _usernameText`
- `private Button _buttonLogout`
- `private Button _buttonFeedback`
- `private Button _buttonAbout`
- `private Button _buttonTermsOfUse`
- `private Button _buttonResetProgress`
- `private Dropdown _dropdownLanguageHome`
- `private GameObject _spinnerLanguageHome`
- `private MessagePanel _noCodePanel`
- `private DevUnlockCtrl _devUnlock`
- `private CountryCodeList _countryCodes`
- `private float _autoLoginDelay`
- `private List<string> _outdatedBundleNames`
- `private List<string> _upToDateBundleNames`
- `private List<int> _languageIDs`
- `private static bool _isFirstVisit`
- `private static bool _needsLoading`
- `private static bool _needsCodeUpdate`
- `private bool _downloadStarted`
- `private bool _needsCodeAnim`
- `private bool _needsTeamAnim`
- `private RequestWrapper _gameConfigRequest`
- `private RequestWrapper _codeInfoRequest`
- `private RequestWrapper _addCodeRequest`
- `private RequestWrapper _createAccountRequest`
- `private RequestWrapper _createAccountInvitedRequest`
- `private RequestWrapper _sendEmailVerificationRequest`
- `private RequestWrapper _checkEmailVerificationRequest`
- `private RequestWrapper _submitPhoneRequest`
- `private RequestWrapper _sendPhoneVerificationRequest`
- `private RequestWrapper _verifyPhoneRequest`
- `private RequestWrapper _linkAccountRequest`
- `private RequestWrapper _linkAccountGetUserRequest`
- `private RequestWrapper _submitDemographicsRequest`
- `private RequestWrapper _modifyInfoRequest`
- `private RequestWrapper _recipientsRequest`
- `private RequestWrapper _teamInfoRequest`
- `private RequestWrapper _acceptTermsRequest`
- `private RequestWrapper _changeLanguageRequest`
- `private string _currentCode`
- `private JSONNode _codeInfoJSON`
- `private string _currentNameFirst`
- `private string _currentNameLast`
- `private string _currentPronoun`
- `private int _currentPronounValue`
- `private string _currentEmail`
- `private string _currentPassword`
- `private Action _doAfterDownloadStart`
- `public static SimpleEvent onLoginComplete`
- `public static SimpleEvent onLogoutComplete`
- `public static SimpleEvent onLinkAccount`
- `public static SimpleEvent onStartGame`

Methods:

- `protected void Start()`
- `protected void OnEnable()`
- `protected void OnDisable()`
- `protected void Update()`
- `private void StartGame()`
- `private static string GetDropdownValueText(Dropdown ui)`
- `private void ClearAccountCreationInfo()`
- `private void RefreshGameplayButtons()`
- `private void PopulateRecipientsHolder(Transform holder, int childOffset = 0)`
- `private void ScoutibleUser_OnInvalidVersion()`
- `private void SetInputGroupActive(CanvasGroup group, bool active)`
- `private void ClearInputField(InputField field)`
- `private void SetInputText(InputField field, string text)`
- `private void LogDebugMsg(string msg)`
- `private void ShowUserLoggedInScreen()`
- `private static string LocalizeErrorMessage(string headerField, string bodyField)`
- `private void SSOLoginComplete()`
- `private void LocalizationManager_OnDownloadComplete()`
- `private void UpdateLanguageOptions()`
- `private void UpdateSelectedLanguageUI()`
- `private void DropdownLanguage_OnValueChanged(int value)`
- `private void SendLanguageChange()`
- `private void Logout()`
- `private void ScoutibleUser_OnLogoutComplete()`
- `private void ShowRequiredUpdate()`
- `private void UpdateButton_OnClick()`
- `private void InitLoggedOutUser()`
- `private void InitLoggedInUser()`
- `private void Startup_OnDelayComplete()`
- `private void GetGameConfig()`
- `private void GetGameConfig_OnFailure()`
- `private void GetGameConfig_OnSuccess()`
- `private bool CheckVersionValidity(string runningVersion, string requiredVersion)`
- `private void Startup_AutoLogin()`
- `private void Startup_OnLoginFailure(string errorMessage)`
- `private void Startup_OnLoginSuccess()`
- `protected virtual void ShowDownload()`
- `private void DownloadScreen_OnActive()`
- `private void OnDownloadStarted()`
- `protected virtual void DownloadManifest()`
- `protected virtual void DownloadManifestFailure()`
- `protected virtual void DownloadManifestSuccess()`
- `protected virtual void DownloadCachedBundles()`
- `protected virtual void DownloadCachedBundlesFailure()`
- `protected virtual void DownloadCachedBundlesSuccess()`
- `protected virtual void SkipDownloadPrompt()`
- `protected virtual void ShowDownloadPrompt()`
- `protected virtual void DownloadFirstStartButton_OnClick()`
- `private void DownloadUpdateStartButton_OnClick()`
- `protected virtual void DownloadBundles()`
- `protected virtual void DownloadBundlesFailure()`
- `protected virtual void DownloadBundlesSuccess()`
- `protected virtual void CompleteDownload()`
- `protected virtual void PopulateBundleLists()`
- `protected virtual IEnumerator DownloadManifestRoutine()`
- `protected virtual IEnumerator DownloadCachedBundlesRoutine()`
- `protected virtual IEnumerator DownloadBundlesRoutine()`
- `private void ShowLanding()`
- `private void HideLanding()`
- `private void LandingNewUserButton_OnClick()`
- `private void LandingExistingUserButton_OnClick()`
- `private void ShowLogin()`
- `private void HideLogin()`
- `private void LoginSSO_OnStartNetworking()`
- `private void LoginSSO_OnStopNetworking()`
- `private void LoginSSO_OnSuccess()`
- `private void LoginForgotButton_OnClick()`
- `private void LoginForgotConfirmButton_OnClick()`
- `private void LoginToACButton_OnClick()`
- `private void LoginBackButton_OnClick()`
- `private void LoginForm_OnSubmit()`
- `private void LoginPanel_OnLoginFailure(string errorMessage)`
- `private void LoginPanel_OnLoginSuccess()`
- `private void ShowCodeInput()`
- `private void HideCodeInput()`
- `private char CodeField_OnValidateInput(string text, int charIndex, char addedChar)`
- `private void CodeField_OnValueChanged(string value)`
- `private void CodeInputInfoButton_OnClick()`
- `private void CodeInputBackButton_OnClick()`
- `private void CodeInputSubmitButton_OnClick()`
- `private void GetCodeInfo(string code)`
- `private void GetCodeInfo_OnFailure()`
- `private void GetCodeInfo_OnSuccess()`
- `private void ShowCodeConfirm()`
- `private void HideCodeConfirm()`
- `private void CodeConfirmBackButton_OnClick()`
- `private void CodeConfirmNextButton_OnClick()`
- `private void AddCodeToUser()`
- `private void CodeConfirmRegister_OnFailure()`
- `private void CodeConfirmRegister_OnSuccess()`
- `private void ShowAccountCreation1()`
- `private void HideAccountCreation1()`
- `private void ShowAccountCreation2()`
- `private void HideAccountCreation2()`
- `private void ShowAccountCreation3()`
- `private void HideAccountCreation3()`
- `private void ShowAccountCreation4()`
- `private void HideAccountCreation4()`
- `private void InitAccountCreationFields()`
- `private void InitAccountCreationField(InputField field, Text disabledField, JSONNode textNode)`
- `private void EmailField_OnEndEdit(string value)`
- `private void EmailField_OnValueChanged(string value)`
- `private void EmailField2_OnEndEdit(string value)`
- `private void EmailField2_OnValueChanged(string value)`
- `private void FirstNameField_OnEndEdit_First(string value)`
- `private void LastNameField_OnEndEdit_First(string value)`
- `private void NameField_OnEndEdit_Second(string value)`
- `private void NameField_OnValueChanged(string value)`
- `private void PasswordField1_OnEndEdit_First(string value)`
- `private void PasswordField2_OnEndEdit_First(string value)`
- `private void PasswordField_OnEndEdit_Second(string value)`
- `private void PasswordField_OnValueChanged(string value)`
- `private void AccountCreationAcceptTermsToggle_OnValueChanged(bool value)`
- `private bool ValidateEmail(InputField field, GameObject errorHolder)`
- `private bool ValidateName()`
- `private bool ValidatePassword()`
- `private void AccountCreationSSO_OnStartNetworking()`
- `private void AccountCreationSSO_OnStopNetworking()`
- `private void AccountCreationSSO_OnSuccess()`
- `private void AccountCreation_ShowSpinner()`
- `private void AccountCreation_HideSpinner()`
- `private void AccountCreationViewTermsButton_OnClick()`
- `private void AccountCreationViewPrivacyButton_OnClick()`
- `private void AccountCreationAboutOpenButton_OnClick()`
- `private void AccountCreationAboutCloseButton_OnClick()`
- `private void AccountCreationShowEmailButton_OnClick()`
- `private void AccountCreationEmailTakenToLoginButton_OnClick()`
- `private void AccountCreationEmailTakenCloseButton_OnClick()`
- `private void AccountCreationToLoginButton_OnClick()`
- `private void AccountCreationBackButton1_OnClick()`
- `private void AccountCreationBackButton2_OnClick()`
- `private void AccountCreationBackButton3_OnClick()`
- `private void AccountCreationBackButton4_OnClick()`
- `private void AccountCreationSubmitButton1_OnClick()`
- `private void AccountCreationSubmitButton2_OnClick()`
- `private void AccountCreationSubmitButton3_OnClick()`
- `private void AccountCreationSubmitButton4_OnClick()`
- `private void CreateAccount()`
- `private void CreateAccount_OnFailure()`
- `private void CreateAccount_OnSuccess()`
- `private void CreateAccountInvited()`
- `private void CreateAccountInvited_OnFailure()`
- `private void CreateAccountInvited_OnSuccess()`
- `private void ShowVerifyEmail()`
- `private void HideVerifyEmail()`
- `private void VerifyEmailResendButton_OnClick()`
- `private void VerifyEmailSupportButton_OnClick()`
- `private void VerifyEmailLogoutButton_OnClick()`
- `private void SendEmailVerification()`
- `private void SendEmailVerification_OnFailure()`
- `private void SendEmailVerification_OnSuccess()`
- `private void ResendEmailVerification()`
- `private void StopCheckingEmailVerified()`
- `private void CheckEmailVerified()`
- `private IEnumerator CheckEmailVerifiedRoutine()`
- `private void ShowPhoneInput()`
- `private void HidePhoneInput()`
- `private void PhoneInputLogoutButton_OnClick()`
- `private void PhoneInputSubmitButton_OnClick()`
- `private void PhoneCountryDropdown_OnValueChanged(int value)`
- `private void PhoneField_OnValueChanged(string value)`
- `private bool ValidatePhoneInput()`
- `private void SubmitPhoneInput()`
- `private void SubmitPhoneInput_OnFailure()`
- `private void SubmitPhoneInput_OnSuccess()`
- `private void ShowVerifyPhone()`
- `private void HideVerifyPhone()`
- `private void VerifyPhoneCodeField_OnValueChanged(string value)`
- `private bool ValidateVerifyPhone()`
- `private void SendPhoneVerification()`
- `private void SendPhoneVerification_OnFailure()`
- `private void SendPhoneVerification_OnSuccess()`
- `private void ResendPhoneVerification()`
- `private void VerifyPhoneResendButton_OnClick()`
- `private void VerifyPhoneBackButton_OnClick()`
- `private void VerifyPhoneSubmitButton_OnClick()`
- `private void SubmitPhoneCode()`
- `private void SubmitPhoneCode_OnFailure()`
- `private void SubmitPhoneCode_OnSuccess()`
- `private void ShowLinkAccount()`
- `private void HideLinkAccount()`
- `private void LinkAccountBackButton_OnClick()`
- `private void LinkAccountSubmitButton_OnClick()`
- `private void SubmitLinkAccount()`
- `private void SubmitLinkAccount_OnFailure()`
- `private void SubmitLinkAccount_OnSuccess()`
- `private void LinkAccount_GetUser()`
- `private void LinkAccount_GetUser_OnFailure()`
- `private void LinkAccount_GetUser_OnSuccess()`
- `private void ShowDemographics()`
- `private void HideDemographics()`
- `private bool ValidateBirthdate()`
- `private void ModifyBirthdate(string text)`
- `private void BirthdateField_OnValueChanged(string text)`
- `private void BirthdateField_OnEndEdit(string text)`
- `private void DemographicsLearnButton_OnClick()`
- `private void DemographicsLogoutButton_OnClick()`
- `private void DemographicsSubmitButton_OnClick()`
- `private void SubmitDemographics()`
- `private void SubmitDemographics_OnFailure()`
- `private void SubmitDemographics_OnSuccess()`
- `private void ShowHome()`
- `private void HideHome()`
- `private void RequestRecipientsInfo()`
- `private void RequestRecipientsInfo_OnFailure()`
- `private void RequestRecipientsInfo_OnSuccess()`
- `private void HomeAddCodeButton_OnClick()`
- `private void HomeShareTeamButton_OnClick()`
- `private void ShareTeam_OnComplete(NativeShare.ShareResult result, string shareTarget)`
- `private void HomeViewProfileButton_OnClick()`
- `private void HomeContinueButton_OnClick()`
- `private void ShowSendData()`
- `private void HideSendData()`
- `protected virtual void StartSendData()`
- `protected virtual IEnumerator SendDataRoutine()`
- `protected virtual void SendDataComplete()`
- `protected virtual void SendDataContinueButton_OnClick()`
- `private void ShowCheckProgress()`
- `private void HideCheckProgress()`
- `private void RequestProgress()`
- `private void RequestProgress_OnFailure()`
- `private void RequestProgress_OnSuccess()`
- `private void ShowTermsUpdate()`
- `private void HideTermsUpdate()`
- `private void SubmitAcceptedTerms()`
- `private void TermsUpdateViewTermsButton_OnClick()`
- `private void TermsUpdateViewPrivacyButton_OnClick()`
- `private void TermsUpdateConfirmButton_OnClick()`
- `private void TermsUpdateLogoutButton_OnClick()`
- `private void ShowTeamInfo()`
- `private void RequestFinalResults()`
- `private void RequestFinalResults_OnFailure()`
- `private void RequestFinalResults_OnSuccess()`
- `private void InitTeamInfo()`
- `protected virtual void HomeMenuToggle_OnValueChanged(bool isOn)`
- `protected virtual void FeedbackButton_OnClick()`
- `protected virtual void AboutButton_OnClick()`
- `private void TermsButton_OnClick()`
- `protected virtual void ResetProgressButton_OnClick()`
- `protected virtual void LogoutButton_OnClick()`
- `private void DevUnlock_OnComplete()`
- `private void ShowAbout()`
- `private void HideAbout()`
- `private void AboutContinueButton_OnClick()`

### Scoutible.Game.Common.Controllers.SSOPanel

`public class SSOPanel : MonoBehaviour`

Fields:

- `private Button _ssoButtonApple`
- `private Button _ssoButtonGoogle`
- `private Button _ssoButtonFacebook`
- `private GameObject _errorDisplay`
- `private TextMeshProUGUI _errorText`
- `private IAppleAuthManager _appleAuthManager`
- `private IAppleIDCredential _appleCredential`
- `private string _latestRawNonce`
- `private RequestWrapper _loginRequest`
- `private RequestWrapper _getUserRequest`
- `private Task<FirebaseUser> _appleSigninFirebaseIOSTask`
- `private Task<SignInResult> _appleSigninAndroidTask`
- `private Task<GoogleSignInUser> _googleSigninTask`
- `private Coroutine _taskWatcher`
- `private string _readableProviderName`
- `private readonly SimpleEvent <onStartNetworking>k__BackingField`
- `private readonly SimpleEvent <onStopNetworking>k__BackingField`
- `private readonly SimpleEvent <onSuccess>k__BackingField`

Methods:

- `public SimpleEvent get_onStartNetworking()`
- `public SimpleEvent get_onStopNetworking()`
- `public SimpleEvent get_onSuccess()`
- `private void OnEnable()`
- `private void OnDisable()`
- `private void Update()`
- `private void AddListeners()`
- `private void RemoveListeners()`
- `private void ShowError(string message)`
- `private void HideError()`
- `private void StartNetworking()`
- `private void StopNetworking()`
- `private void NotifyLoginSuccess()`
- `private void LogTaskException(Task task)`
- `private string CombineUserDisplayName(string firstName, string lastName)`
- `private void SSOButtonApple_OnClick()`
- `public void BeginAppleLogin()`
- `private void AppleLogin_OnSuccess(ICredential genericCredential)`
- `private void AppleLogin_OnError(IAppleError error)`
- `private void DoFirebaseLoginWithIOSAppleCredential(IAppleIDCredential credential)`
- `private void DoScoutibleLoginWithIOSAppleCredential(IAppleIDCredential credential)`
- `private static string GenerateSHA256NonceFromRawNonce(string rawNonce)`
- `public static string GenerateRandomString(int length, string allowableChars)`
- `public static string GenerateRandomString(int length)`
- `private void BeginAppleLoginAndroid()`
- `private void SSOButtonGoogle_OnClick()`
- `private void BeginGoogleLogin()`
- `private bool CheckFacebookReady()`
- `private void OnFacebookReady()`
- `private void SSOButtonFacebook_OnClick()`
- `private void BeginFacebookLogin()`
- `private void FacebookLogin_OnResult(IResult result)`
- `private void FacebookInfoRequest_OnResult(IGraphResult result)`
- `private void BeginScoutibleLogin(string payloadStr)`
- `private void ScoutibleLogin_OnFailure()`
- `private void ScoutibleLogin_OnSuccess()`
- `private void ScoutibleLogin_GetUser()`
- `private void ScoutibleLogin_GetUser_OnFailure()`
- `private void ScoutibleLogin_GetUser_OnSuccess()`
- `private void DoScoutibleAuthViaFirebaseUser(FirebaseUser user)`

### Scoutible.Game.CastleQuest.CastleProgress

`public class CastleProgress : MonoBehaviour`

Constants:

- `private const string SAVE_KEY_COMPLETED_BAR = "castle_bar_complete"`
- `private const string SAVE_KEY_COMPLETED_COURTYARD = "castle_courtyard_complete"`
- `private const string SAVE_KEY_COMPLETED_WAITING = "castle_waiting_complete"`
- `private const string SAVE_KEY_INTERACT_BEGGAR = "castle_interact_beggar"`
- `private const string SAVE_KEY_INTERACT_VASE = "castle_interact_vase"`
- `private const string SAVE_KEY_THRONE_CLOTHING = "castle_throne_clothing_index"`
- `private const string SAVE_KEY_ACK_TUTORIAL_MOVE = "castle_tutorial_ack"`
- `private const string SAVE_KEY_ACK_TUTORIAL_INVESTIGATE = "castle_tutorial_ack_investigate"`
- `private const string SAVE_KEY_ACK_TUTORIAL_START_CONVO = "castle_tutorial_ack_start_convo"`
- `private const string SAVE_KEY_ACK_TUTORIAL_RESPOND = "castle_tutorial_ack_respond"`
- `private const string SAVE_KEY_DIALOGUE_VARIABLES = "castle_dialogue_variables"`
- `private const string SAVE_KEY_DIALOGUE_QUESTS = "castle_dialogue_quests_complete"`
- `private const string SAVE_KEY_DISABLED_INTERACTIONS = "castle_dialogue_disabled_interacts"`

Methods:

- `public static bool get_acknowledgedTutorialMovement()`
- `public static void set_acknowledgedTutorialMovement(bool value)`
- `public static bool get_acknowledgedTutorialInvestigate()`
- `public static void set_acknowledgedTutorialInvestigate(bool value)`
- `public static bool get_acknowledgedTutorialStartConvo()`
- `public static void set_acknowledgedTutorialStartConvo(bool value)`
- `public static bool get_acknowledgedTutorialRespond()`
- `public static void set_acknowledgedTutorialRespond(bool value)`
- `public static bool get_completedBar()`
- `public static void set_completedBar(bool value)`
- `public static bool get_completedCourtyard()`
- `public static void set_completedCourtyard(bool value)`
- `public static bool get_completedWaiting()`
- `public static void set_completedWaiting(bool value)`
- `public static bool get_interactedBeggar()`
- `public static void set_interactedBeggar(bool value)`
- `public static bool get_interactedVase()`
- `public static void set_interactedVase(bool value)`
- `public static JSONArray get_disabledInteractions()`
- `public static void set_disabledInteractions(JSONArray value)`
- `public static int get_selectedClothingIndex()`
- `public static void set_selectedClothingIndex(int value)`
- `public static JSONNode get_questVariables()`
- `public static void set_questVariables(JSONNode value)`
- `public static JSONArray get_questsCompleted()`
- `public static void set_questsCompleted(JSONArray value)`
- `public static bool get_completedGame()`
- `public static void set_completedGame(bool value)`
- `public static void Clear()`

### Scoutible.Game.CastleQuest.GameController

`public class GameController : MonoBehaviour`

Fields:

- `private static GameController _instance`
- `private string _startSceneName`
- `private string _startEntryPoint`
- `private QuestManager _questManager`
- `private Button _exitButton`
- `private QuestDisplay _questDisplay`
- `private TogglingElement _itemDisplayDagger`
- `private TogglingElement _itemDisplayMug`
- `private Player _player`
- `public StringEvent onConversationStart`
- `public StringEvent onConversationEnd`

Methods:

- `public static GameController get_instance()`
- `public QuestManager get_questManager()`
- `public Player get_player()`
- `public QuestDisplay get_questDisplay()`
- `public TogglingElement get_itemDisplayDagger()`
- `public TogglingElement get_itemDisplayMug()`
- `private void Start()`
- `public void ExitModule()`
- `public void SaveQuestVariables()`
- `public void SaveQuestProgress()`
- `private void LoadProgress()`
- `public void ResetProgress(string username)`
- `public void NotifyConversationStart(string title)`
- `public void NotifyConversationEnd(string title)`
- `public void NotifyConversationLineSkipped(Subtitle line)`
- `private void LogEventDisplayQuest(string questID)`
- `private void QuestManager_OnTeleport(string destinationScene)`
- `private void DialogueManager_OnLostDaggerChanged(LuaWatchItem watcher, Lua.Result newValue)`
- `private void ToStartScene()`
- `private void ExitButton_OnClick()`
- `public static void Initialize()`
- `public static GameController Create()`

### Scoutible.Game.CastleQuest.WorldController

`public class WorldController : MonoBehaviour`

Fields:

- `protected WorldInput _input`
- `protected WorldCamera _camera`
- `protected Camera _overlayCamera`
- `protected GameCharacter _playerCharacter`
- `protected PathFollowEffect _questPathDisplay`

Methods:

- `protected virtual string get_music()`
- `protected virtual string get_ambience()`
- `protected virtual void Start()`
- `protected virtual void OnEnable()`
- `protected virtual void OnDisable()`
- `protected virtual void Update()`
- `protected virtual void OnConversationStart(string title)`
- `protected virtual void OnConversationEnd(string title)`
- `protected virtual void OnLeavingScene(string nextSceneName)`
- `protected virtual void SetQuestDestination(Transform destination)`
- `protected virtual void ClearQuestDestination()`
- `protected virtual void ShowNewQuest(string questText)`
- `protected virtual void ClearQuest()`
- `protected virtual void FadeInMusic()`
- `protected virtual void FadeOutMusic()`
- `protected virtual void LogEventEnter()`
- `protected virtual void LogEventConversationStart(string conversationName)`
- `protected virtual void LogEventConversationEnd(string conversationName)`

### Scoutible.Game.CastleQuest.UI.QuestDisplay

`public class QuestDisplay : MonoBehaviour`

Fields:

- `private TogglingElement _panel`
- `private TogglingElement _primaryQuestHolder`
- `private TextMeshProUGUI _primaryQuestText`
- `private TogglingElement _secondaryQuestHolder`
- `private TextMeshProUGUI _secondaryQuestText`

Methods:

- `public TogglingElement get_panel()`
- `public void ShowNewQuest(string questText)`
- `public void CompleteQuest()`
- `public void InitializeQuest(string primaryText = "")`

### Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Bar

`public class Controller_Castle_Bar : WorldController`

Fields:

- `public TalkInteraction barGuardInteraction`
- `public SceneChangeInteraction doorInteraction`
- `public GameObject playerDrinkItem`
- `public TalkInteraction cornerGuyInteraction`
- `public GameObject bartender`
- `public List<TalkInteraction> talkInteractions`
- `private TalkInteraction _lastHitTalkInteraction`

Methods:

- `protected override string get_music()`
- `protected override string get_ambience()`
- `protected override void Start()`
- `protected override void FadeInMusic()`
- `protected override void OnConversationEnd(string title)`
- `protected override void OnLeavingScene(string nextSceneName)`
- `private void TalkInteraction_OnInteract(TalkInteraction interaction)`

### Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom

`public class Controller_Castle_ChangingRoom : MonoBehaviour`

Fields:

- `private CanvasGroup _optionsGroup`
- `private List<Button> _optionButtons`
- `private List<string> _firstTimePrompts`
- `private string _finalPrompt`
- `private TogglingElement _confirmPanel`
- `private Text _confirmText`
- `private Button _confirmButton`
- `private Button _cancelButton`
- `private static int _selectedClothingIndex`

Methods:

- `protected string get_music()`
- `private void Start()`
- `private void OnEnable()`
- `private void OnDisable()`
- `private void ShowConfirmation(int index, bool isFirstTime)`
- `private string GetEventColorName(int index)`
- `private void OptionButton_OnClick(int index)`
- `private void CancelButton_OnClick()`
- `private void ConfirmButton_OnClick()`

### Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City

`public class Controller_Castle_City : WorldController`

Fields:

- `public MessagePanel introPopup`
- `public MessagePanel introPopup2`
- `public MessagePanel introPopup3`
- `public TogglingElement introPopupDimmer`
- `public TalkInteraction girlWarningInteraction`
- `public TalkInteraction guardBeginInteraction`
- `public TalkInteraction guardCompleteInteraction`
- `public TalkInteraction librarianInteraction`
- `public SceneChangeInteraction barDoorInteraction`
- `public GameCharacter librarian`
- `public GameCharacter child`
- `public Transform childIntroEndpoint`
- `public Transform playerIntroEndpoint`
- `public Transform guardLocation`
- `public MecanimEventHandler cameraAnim`
- `public Animator sceneAnim`
- `public TogglingElement movementTutorial`
- `public AudioSource introMusicLayer`
- `public TogglingElement investigateTutorial`
- `public LookInteraction investigateTutorialInteraction`
- `public PlayerHitTracker investigateTutorialTrigger`
- `public TogglingElement talkTutorial`
- `public TalkInteraction talkTutorialInteraction`
- `public PlayerHitTracker talkTutorialTrigger`
- `private bool _isInIntroPopup`

Methods:

- `protected override string get_music()`
- `protected string get_introMusic()`
- `protected override void Start()`
- `protected override void OnConversationEnd(string title)`
- `protected override void OnLeavingScene(string nextSceneName)`
- `private void MovementTutorial_OnInput()`
- `private void StartCinematicIntro()`
- `private void IntroPopup_OnInactive()`
- `private void IntroPopup2_OnInactive()`
- `private void IntroPopup3_OnInactive()`
- `private void CameraAnim_OnComplete()`
- `private void CinematicIntro_Child_OnDestinationReached()`
- `private void InvestigateTutorial_OnEnter(Collider other)`
- `private void InvestigateTutorial_OnExit(Collider other)`
- `private void InvestigateTutorial_OnInteract(GameCharacter character)`
- `private void TalkTutorial_OnEnter(Collider other)`
- `private void TalkTutorial_OnExit(Collider other)`
- `private void TalkTutorial_OnInteract(GameCharacter character)`

### Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Courtyard

`public class Controller_Castle_Courtyard : WorldController`

Fields:

- `public TalkInteraction beggarInteraction`
- `public SceneChangeInteraction doorInteraction`
- `public GameCharacter guard`
- `public GameCharacter beggar`
- `public Transform guardEndpoint`

Methods:

- `protected override string get_music()`
- `protected override void Start()`
- `protected override void OnConversationEnd(string title)`
- `protected override void OnLeavingScene(string nextSceneName)`

### Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Ending

`public class Controller_Castle_Ending : MonoBehaviour`

Fields:

- `private Button _exitButton`

Methods:

- `private void Start()`
- `private void ExitButton_OnClick()`

### Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom

`public class Controller_Castle_ThroneRoom : WorldController`

Fields:

- `public List<GameObject> clothingElements0`
- `public List<GameObject> clothingElements1`
- `public List<GameObject> clothingElements2`
- `public Transform kingLocation`

Methods:

- `protected override string get_music()`
- `protected override void Start()`
- `protected override void OnConversationEnd(string title)`
- `protected override void OnLeavingScene(string nextSceneName)`

### Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom

`public class Controller_Castle_WaitingRoom : WorldController`

Fields:

- `public GameCharacter attendant`
- `public GameCharacter attendantFriend`
- `public DialogueSystemEvents attendantCallback`
- `private BarkHistory _barkHistory`

Methods:

- `protected override string get_music()`
- `protected override void Start()`
- `private void Attendant_OnBarkEnd(Transform attendantTransform)`
- `protected override void OnConversationEnd(string title)`

### Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom2

`public class Controller_Castle_WaitingRoom2 : WorldController`

Fields:

- `public TalkInteraction clerkStartInteraction`
- `public TalkInteraction clerkEndInteraction`
- `public LookInteraction clerkDoorInteraction`
- `public GameCharacter clerk`
- `public GameObject vaseUnbroken`
- `public GameObject vaseBroken`
- `public LookInteraction vaseInteraction`
- `private bool _timerRunning`
- `private float _timeRemaining`

Methods:

- `protected override string get_music()`
- `protected override void Start()`
- `protected override void Update()`
- `protected void StartWait()`
- `protected void OnWaitTimerComplete()`
- `protected override void OnConversationEnd(string title)`

### enum AvatarContent.Category

Hair = 0, Shirt = 1, Pants = 2, Shoes = 3

### enum AvatarContent.FaceCategory

Eyes = 0, Mouth = 1, Gaze = 2

### AvatarContent.Item

`public class AvatarContent.Item`

Fields:

- `public string id`
- `public string name`
- `public AvatarContent.Category category`
- `public AvatarContent.Gender gender`
- `public List<Color> colors`

### AvatarContent.Pose

`public class AvatarContent.Pose`

Fields:

- `public string id`
- `public AnimationClip clip`
- `public AvatarContent.Gender gender`

### AvatarContent.Eyes

`public class AvatarContent.Eyes`

Fields:

- `public string id`
- `public string blendShapeName`
- `public AvatarContent.Gender gender`

### AvatarContent.Mouth

`public class AvatarContent.Mouth`

Fields:

- `public string id`
- `public string blendShapeName`
- `public AvatarContent.Gender gender`

### Scoutible.Game.AvatarBuilder.AvatarProgress

`public class AvatarProgress : MonoBehaviour`

Constants:

- `private const string SAVE_KEY_STEP_INDEX = "avatar_step"`
- `private const string SAVE_KEY_STEP_INDEX_MAX = "avatar_step_max"`
- `private const string SAVE_KEY_GENDER = "avatar_gender"`
- `private const string SAVE_KEY_CATEGORY = "avatar_category"`
- `private const string SAVE_KEY_FACE_CATEGORY = "avatar_category_face"`
- `private const string SAVE_KEY_ITEM_COMPLETION = "avatar_category_completion"`
- `private const string SAVE_KEY_FACE_COMPLETION = "avatar_category_face_completion"`
- `private const string SAVE_KEY_ROTATION_X = "avatar_rotation_x"`
- `private const string SAVE_KEY_ROTATION_Y = "avatar_rotation_y"`
- `private const string SAVE_KEY_SELECTIONS_MALE = "avatar_selections_male"`
- `private const string SAVE_KEY_SELECTIONS_FEMALE = "avatar_selections_female"`
- `private const string SAVE_KEY_TUTORIALS_SEEN = "avatar_tutorials_seen"`

Methods:

- `public static int get_currentStepIndex()`
- `public static void set_currentStepIndex(int value)`
- `public static int get_highestStepIndex()`
- `public static void set_highestStepIndex(int value)`
- `public static AvatarContent.Gender get_selectedGender()`
- `public static void set_selectedGender(AvatarContent.Gender value)`
- `public static int get_lastSelectedCategoryIndex()`
- `public static void set_lastSelectedCategoryIndex(int value)`
- `public static int get_completedCategories()`
- `public static void set_completedCategories(int value)`
- `public static int get_lastSelectedFaceCategory()`
- `public static void set_lastSelectedFaceCategory(int value)`
- `public static int get_completedFaceCategories()`
- `public static void set_completedFaceCategories(int value)`
- `public static float get_rotationX()`
- `public static void set_rotationX(float value)`
- `public static float get_rotationY()`
- `public static void set_rotationY(float value)`
- `public static AvatarSelection LoadAvatarSelection(AvatarContent.Gender gender)`
- `public static void SaveAvatarSelection(AvatarContent.Gender gender, AvatarSelection value)`
- `public static JSONNode GetSeenTutorialIDs()`
- `public static bool IsTutorialSeen(string id)`
- `public static bool SetTutorialSeen(string id)`
- `public static void Clear()`
- `private static int JSONIndexOf(JSONArray array, string value)`

### AvatarSelection.ItemSelection

`public class AvatarSelection.ItemSelection`

Fields:

- `public string id`
- `public int colorIndex`

### AvatarSelection.ItemMap

`public class AvatarSelection.ItemMap : SerializableDictionary<AvatarContent.Category, AvatarSelection.ItemSelection>`

### Scoutible.Game.AvatarBuilder.ClothingSelectController

`public class ClothingSelectController : MonoBehaviour`

Constants:

- `private const int STATE_INTRO = 0`
- `private const int STATE_SELECT_GENDER = 1`
- `private const int STATE_SELECT_ITEM = 2`
- `private const int STATE_SELECT_POSE = 3`
- `private const int STATE_SELECT_FACE = 4`
- `private const int STATE_CONFIRM = 5`
- `private const int STATE_COMPLETED = 6`

Fields:

- `private Transform _avatarFemale`
- `private Transform _avatarMale`
- `private SkinnedMeshRenderer _faceRendererFemale`
- `private SkinnedMeshRenderer _faceRendererMale`
- `private Transform _eyeFemaleLeft`
- `private Transform _eyeFemaleRight`
- `private Transform _eyeMaleLeft`
- `private Transform _eyeMaleRight`
- `private Transform _cameraHolder`
- `private GameObject _rotationIndicator`
- `private GameObject _avatarPlaceholder`
- `private TogglingElement _introPanel`
- `private TogglingElement _genderPanel`
- `private TogglingElement _posePanel`
- `private TogglingElement _facePanel`
- `private TogglingElement _itemPanel`
- `private TogglingElement _endingPanel`
- `private TogglingElement _gameOverPanel`
- `private Button _buttonIntroNext`
- `private Button _buttonItemsBack`
- `private Button _buttonItemsNext`
- `private Button _buttonPoseBack`
- `private Button _buttonPoseNext`
- `private Button _buttonFaceBack`
- `private Button _buttonFaceNext`
- `private Button _buttonEndingBack`
- `private Button _buttonComplete`
- `private Button _buttonRestart`
- `private Button _buttonExit`
- `private Button _buttonCompleteConfirm`
- `private Button _buttonCompleteCancel`
- `private TogglingElement _nextButtonHolderItems`
- `private TogglingElement _nextButtonHolderPose`
- `private TogglingElement _nextButtonHolderFace`
- `private Animator _tutorialAnimatorItems`
- `private Animator _tutorialAnimatorPoses`
- `private Animator _tutorialAnimatorFace`
- `private TogglingElement _tutorialMessageSelectItem`
- `private TogglingElement _tutorialMessageSelectColor`
- `private TogglingElement _tutorialMessageUnlockItemTab`
- `private TogglingElement _tutorialMessageBackToTab`
- `private TogglingElement _tutorialMessageRotateCamera`
- `private TogglingElement _tutorialMessageGaze`
- `private Button _buttonFemale`
- `private Button _buttonMale`
- `private ClothingSelectController.CategoryToggleMap _categoryToggles`
- `private ClothingSelectController.FaceCategoryToggleMap _faceCategoryToggles`
- `private LookAngleCtrl _eyeLookUI`
- `private List<Toggle> _itemToggles`
- `private List<ColorToggle> _colorToggles`
- `private List<Toggle> _poseToggles`
- `private List<Toggle> _faceToggles`
- `private GameObject _faceOptionsDisplay`
- `private GameObject _gazeDisplay`
- `private List<string> _alwaysActivePartNames`
- `private Vector2 _eyeRotationMax`
- `private LinearRange _camAngleVerticalRange`
- `private float _cameraFOVFace`
- `private Plane _rotationTargetPlane`
- `private float _rotationCircumference`
- `private bool _rotatingEnabled`
- `private bool _rotatingAvatar`
- `private bool _resettingRotation`
- `private Vector3 _lastMousePosition`
- `private Vector2 _obliquenessNonFace`
- `private Vector2 _obliquenessFace`
- `private float _cameraFOVNonFace`
- `private float _lastReportedRotation`
- `private float _lastReportedVerticalAngle`
- `private AvatarContent _content`
- `private Dictionary<AvatarContent.Gender, List<AvatarContent.Pose>> _categorizedPoses`
- `private Dictionary<AvatarContent.Gender, List<AvatarContent.Eyes>> _categorizedEyes`
- `private Dictionary<AvatarContent.Gender, List<AvatarContent.Mouth>> _categorizedMouths`
- `private Dictionary<AvatarContent.Gender, Dictionary<AvatarContent.Category, Dictionary<string, AvatarContent.Item>>> _categorizedItems`
- `private Dictionary<AvatarContent.Gender, Transform> _avatarDisplays`
- `private Dictionary<AvatarContent.Gender, RuntimeAnimatorController> _avatarAnimControllers`
- `private AvatarContent.Gender _selectedGender`
- `private AvatarContent.Category _selectedCategory`
- `private AvatarContent.FaceCategory _selectedFaceCategory`
- `private Dictionary<AvatarContent.Gender, AvatarSelection> _selections`
- `private Dictionary<string, ClothingSelectController.Tutorial> _tutorialLookup`

Methods:

- `private Transform get_selectedAvatar()`
- `private AvatarSelection.ItemSelection get_selectedItem()`
- `private void Start()`
- `private void InitProgressState()`
- `private void Update()`
- `private void ShowIntroPanel()`
- `private void HideIntroPanel()`
- `private void ShowGenderPanel()`
- `private void HideGenderPanel()`
- `private void ShowItemPanel()`
- `private void HideItemPanel()`
- `private void ShowPosePanel()`
- `private void HidePosePanel()`
- `private void ShowFacePanel()`
- `private void HideFacePanel()`
- `private void ShowEndingPanel()`
- `private void HideEndingPanel()`
- `private void ShowGameOverPanel()`
- `private void HideGameOverPanel()`
- `private void AddTutorial(ClothingSelectController.Tutorial tutorial)`
- `private bool ShowTutorial(string tutorialID)`
- `private bool HideTutorial(string tutorialID)`
- `private void SetTabUnlocked(Toggle tab, bool unlocked, bool playUnlockSound = False)`
- `private void SaveSelections(AvatarContent.Gender gender)`
- `private void SelectGender(AvatarContent.Gender gender)`
- `private void SelectPose(string id)`
- `private void SelectEyes(string id)`
- `private void SelectMouth(string id)`
- `private void SetEyeRotation(Vector2 position)`
- `private void SelectCategory(AvatarContent.Category category)`
- `private void SelectFaceCategory(AvatarContent.FaceCategory category)`
- `private void SelectItem(string id)`
- `private void SelectColorAt(int index)`
- `private void RefreshAvatar()`
- `private void RefreshPose()`
- `private void RefreshEyes()`
- `private void RefreshMouth()`
- `private void RefreshEyeLook()`
- `private void RefreshPoseOptions()`
- `private void RefreshFaceOptions()`
- `private void RefreshEyesOptions()`
- `private void RefreshMouthOptions()`
- `private void RefreshEyeLookUI()`
- `private void RefreshItemOptions()`
- `private void RefreshColorOptions()`
- `private void SetFaceBlendShape(AvatarContent.Gender gender, string name, float value)`
- `private void ActivateAvatarClothing(string id, Color color, Transform avatar)`
- `private void DeactivateAvatarClothing(string id, Transform avatar)`
- `private int GetCategoryIndex(AvatarContent.Category category)`
- `private AvatarContent.Category GetCategoryAt(int index)`
- `private int GetFaceCategoryIndex(AvatarContent.FaceCategory category)`
- `private AvatarContent.FaceCategory GetFaceCategoryAt(int index)`
- `private void RefreshUnlockedCategories(bool playUnlockSound)`
- `private void RefreshUnlockedFaceCategories(bool playUnlockSound)`
- `private void ChangeSection(int newState)`
- `private string GetSceneName()`
- `private string GetStateSceneSuffix(int state)`
- `private JSONNode GetRotationJSON(float x, float y)`
- `private JSONNode GetColorJSON(string itemID, int colorIndex)`
- `private void LogInteraction(string elementID)`
- `private void LogGenderSelection(AvatarContent.Gender gender)`
- `private void LogPoseSelection(AvatarContent.Gender gender, string poseID)`
- `private void LogEyesSelection(AvatarContent.Gender gender, string eyesID)`
- `private void LogMouthSelection(AvatarContent.Gender gender, string mouthID)`
- `private void LogEyeRotation(AvatarContent.Gender gender, Vector2 position)`
- `private void LogAllItemSelections(AvatarContent.Gender gender)`
- `private void LogItemSelection(AvatarContent.Gender gender, AvatarContent.Category category, string itemID)`
- `private void LogColorSelection(AvatarContent.Gender gender, AvatarContent.Category category, string itemID, int colorIndex)`
- `private void ButtonSectionPrev_OnClick()`
- `private void ButtonSectionNext_OnClick()`
- `private void OnGenderButtonSelected(string interactionID, AvatarContent.Gender gender)`
- `private void ButtonMale_OnClick()`
- `private void ButtonFemale_OnClick()`
- `private void EyeLookUI_OnValueChanged()`
- `private IEnumerator ResetAngleRoutine()`
- `private void SetRotation(float degrees)`
- `private void SetAttackAngle(float degrees)`
- `private void CategoryToggle_OnSelect(AvatarContent.Category category)`
- `private void ItemToggle_OnSelect(string itemID)`
- `private void ColorToggle_OnSelect(int index)`
- `private void PoseToggle_OnSelect(string poseID)`
- `private void FaceCategoryToggle_OnSelect(AvatarContent.FaceCategory category)`
- `private void EyesToggle_OnSelect(string eyesID)`
- `private void MouthToggle_OnSelect(string mouthID)`
- `private void ButtonComplete_OnClick()`
- `private void ButtonCompleteCancel_OnClick()`
- `private void ButtonCompleteConfirm_OnClick()`
- `private void ButtonRestart_OnClick()`
- `private void ButtonExit_OnClick()`
- `private IEnumerator CompleteRoutine()`

### ClothingSelectController.CategoryToggleMap

`private class ClothingSelectController.CategoryToggleMap : SerializableDictionary<AvatarContent.Category, Toggle>`

### ClothingSelectController.FaceCategoryToggleMap

`private class ClothingSelectController.FaceCategoryToggleMap : SerializableDictionary<AvatarContent.FaceCategory, Toggle>`

### ClothingSelectController.Tutorial

`private class ClothingSelectController.Tutorial`

Fields:

- `public string id`
- `public Animator animator`
- `public string paramName`
- `public TogglingElement messageDisplay`

### Scoutible.Game.AvatarBuilder.GameController

`public class GameController : MonoBehaviour`

Fields:

- `private static GameController _instance`

Methods:

- `public static GameController get_instance()`
- `public void Start()`
- `public void ExitModule()`
- `public static void Initialize()`
- `public static GameController Create()`

### Scoutible.Game.AvatarBuilder.LookAngleCtrl

`public class LookAngleCtrl : MonoBehaviour`

Fields:

- `protected RectTransform _targetDisplay`
- `protected DragNotifier _dragHandler`
- `protected Vector2 _value`
- `protected Vector2 _reportedDragValue`
- `public float dragNotifyDistance`
- `public bool isCircular`
- `public SimpleEvent onValueChanged`

Methods:

- `public Vector2 get_value()`
- `public void set_value(Vector2 value)`
- `protected void OnEnable()`
- `protected void OnDisable()`
- `protected void RefreshTargetDisplay()`
- `protected void SetValue(Vector2 value, bool useDragThreshold = False)`
- `protected void UpdateDragPosition(PointerEventData e, bool useThreshold)`
- `protected Vector2 ClampPosition(Vector2 pos)`
- `private void DragHandler_OnDragStart(PointerEventData e)`
- `private void DragHandler_OnDrag(PointerEventData e)`
- `private void DragHandler_OnDragEnd(PointerEventData e)`
