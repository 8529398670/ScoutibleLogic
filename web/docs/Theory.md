# Castle Quest — Theory

*What the game is really asking, and what your answers say about you.*

This is a companion to the [screenplay](screenplay/README.md). The screenplay records **what happens**. This document is about **why**: why each scene is built the way it is, what each choice is designed to show about a person, and what the story underneath the quest actually is.

> **How sure is any of this?** Scoutible never published its scoring model. Its [science page](https://www.scoutible.com/scoutible-science) names no traits, no frameworks and no studies. It says only that the game captures a "fingerprint" of how you naturally think and respond, covering personality and cognitive ability. The app itself does **no scoring**. It streams every tap, walk path, dialogue pick and timestamp to the server, and all it ever gets back is a team number from 1 to 8 (see [DECOMPILED_FINDINGS §1–2](../../extracted/DECOMPILED_FINDINGS.md)).
>
> So everything below is a **reverse-engineered reading**. It is grounded in three things: the structure of the scenes, the events the code logs, and standard personality psychology. When I'm confident, I say so. When I'm guessing, I mark it *(speculative)*.

---

## Contents

1. [The big idea: a job interview in disguise](#1-the-big-idea-a-job-interview-in-disguise)
2. [Seven design tricks the game uses](#2-seven-design-tricks-the-game-uses)
3. [What is being measured: the trait map](#3-what-is-being-measured-the-trait-map)
4. [Scene by scene: every choice decoded](#4-scene-by-scene-every-choice-decoded)
5. [The hidden signals: what the telemetry adds](#5-the-hidden-signals-what-the-telemetry-adds)
6. [From choices to teams: how the eight results might fall out](#6-from-choices-to-teams-how-the-eight-results-might-fall-out)
7. [The mystery itself: who is trying to kill the King?](#7-the-mystery-itself-who-is-trying-to-kill-the-king)
8. [Experiment variant 3: the control group](#8-experiment-variant-3-the-control-group)
9. [Limits and critiques](#9-limits-and-critiques)
10. [Quick reference: choice → signal table](#10-quick-reference-choice--signal-table)

---

## 1. The big idea: a job interview in disguise

Castle Quest is a **situational judgement test** (SJT) wearing a costume. A classic SJT gives you a workplace scenario, such as "a colleague keeps interrupting your meeting" or "a customer demands a refund you can't give", and asks what you would do. The weakness is obvious: everyone knows the "right" answer for a job application, so people answer as the person they think the employer wants.

Castle Quest fixes this in three ways:

- **Reframing the stakes.** No one feels they are interviewing for a job while dealing with a drunk in a medieval pub. The fantasy setting removes the "what would HR want?" reflex. You can't easily fake a profile when you don't know which profile is being built.
- **Disarming you up front.** Right after the title card, two onboarding popups say *"In this game, there are no wrong choices"* and *"Be your true self"*, followed by *"Respond honestly and spontaneously, and have fun!"* These target **social desirability bias**, the tendency to answer as the person you wish you were. The game then spends the rest of the quest quietly testing whether you really are honest and spontaneous.
- **Hiding the measurement.** In **stealth assessment**, the test is woven into play, so there are no questions to second-guess. A personality survey asks "Do you often lose patience waiting?" Castle Quest just makes you wait and logs how many times you tap.

Each scene is a familiar workplace situation in disguise:

| Scene | Workplace situation in disguise |
|---|---|
| Sarah's warning | Someone junior brings you a problem, and you can empower them or take it over |
| The gate guard | A gatekeeper wants a favour before helping you |
| The pub | Networking: small talk, gossip and oversharers stand between you and the one fact you need |
| The sad patron | A colleague dumps their troubles on you while you're on deadline |
| The drunk guard | A small ask: give freely, charge, or bank a favour? |
| The beggar | Escalating, unreasonable pressure, then a confrontation |
| The attendant | A senior person ignores you, so you must decide when to interrupt |
| The clerk's hallway | "Wait here, don't touch anything", with no one watching |
| The vase and the dagger | You made a mistake or you're breaking a rule, and an authority figure asks |
| The outfit | Dress code and conformity under vague disapproval |
| The King | Presenting findings to the boss: accuracy, evidence, tact, initiative |

---

## 2. Seven design tricks the game uses

Before going scene by scene, it helps to see the patterns the designers reuse. Once you see them, the whole game reads differently.

### Trick 1 — Choices with no consequences (convergent branching)

Almost every branch **rejoins the main path within a line or two**. Give the guard the wrong name and he lets you in anyway. Insult the sad patron and he still calls you his best friend. Lie about the dagger and nothing ever comes of it. Accuse the Queen and the King thanks you just the same.

This looks like lazy writing. It's deliberate. If a choice changed the outcome, players would start choosing for the outcome, which is *strategy*. Because nothing changes, the only reason to pick an option is that it's the one you would naturally pick. **Each choice becomes a clean signal of disposition**, uncontaminated by gameplay optimisation.

### Trick 2 — Escalation ladders (measuring thresholds, not yes/no)

Many encounters are built as **ladders**: the same pressure applied again and again, each rung giving you a chance to step off.

- **The sad patron:** seven rounds of misery, with an exit offered at almost every rung.
- **The beggar:** a request, then a demand, then a threat, then an attack.
- **The attendant:** "momentarily", over and over, with escalating hints (tap foot, cough, death cough, puppy-dog eyes) before you finally interrupt.
- **The clerk's hallway:** look, then peek, then pick a lock, then open a door, then read a private note, then touch the valuables, then cover your tracks.

A yes/no question puts you in one of two buckets. A ladder tells the game **where your limit is**: the rung where your patience, generosity, politeness or restraint runs out. That's a continuous number, and much more informative.

### Trick 3 — Every option is "wrong" (no safe answer)

The outfit room disapproves of **every** outfit. The plain one is "boring", the red one is "not fond of red these days", the flamboyant one "stands out more than he does". There's nowhere to hide. When conformity can't tell you which answer is right, what you do shows how much social disapproval moves you. The test is not *which* outfit you pick. It's **whether you change your mind**.

### Trick 4 — Patience and curiosity pay out in information, never in points

The game never says "well done for exploring". But the players who wait, look and listen end up **knowing more**:

- Wait longer for the attendant and you hear the barks about Minkleweed being poisonous, and that the King's cousin found the doctor.
- Open the ajar door, check the books and read the note, and you learn there's *a large order of Minkleweed*.
- Look out the window and you glimpse what may be the ex-guard with the princess.

Then, in the throne room, the King asks what you've learned. Your answer shows **what you gathered and how you put it together**. Curiosity and patience are rewarded the way they are in real work: with better information, and so better judgement.

### Trick 5 — Engineered accidents (manufacturing a confession)

The vase **always** breaks when you touch it. It isn't bad luck. The designers built a guaranteed mistake so they could ask you, a minute later, whether you'll own up. The dagger works the same way. Sarah *gives* you a weapon at the very start, so that much later an authority figure can ask whether you're carrying one. **The game plants the temptation long before it springs the test.**

### Trick 6 — Low-stakes lies with an easy out

Over and over, the game offers an **honest answer, a tactful answer and an outright lie**, side by side, at moments when the lie costs nothing:

- The girl's name: *"I don't remember"* (honest), *"Sarah"* (true), *"Elizabeth"* (made up).
- The woman's name: *"Evelyn Stone"* (true), *"Mandy, that's all I found"* (honest about the gap), *"Lady Madeline Bardot"* (confident fabrication).
- The vase: *"I didn't hear anything"*, blame a cat, or apologise.
- The dagger: hand it over, or two different ways of denying you have one.
- The ex-guard: *"Yeah they are"* (blunt truth), *"drunk ramblings"* (kind spin), *"Nope"* (lie).

Honesty when lying is free and invisible is exactly what the **Honesty–Humility** factor of the HEXACO personality model measures. Integrity tests rely on this factor more than any other.

### Trick 7 — Noise before signal (attention and filtering)

In the pub you need one fact, the name of the woman in blue, and you must talk to **five patrons** before anyone gives it to you. Patrons 1–3 offer royal-succession gossip, a juicy affair rumour and a picked fight. The game doesn't care whether you find the name; it's guaranteed. It cares how you treat the noise. Do you engage, steer people back on topic, or brush them off? And do you **remember** any of it later, when it turns out some of that "gossip" were clues?

---

## 3. What is being measured: the trait map

Mapped onto established models, these are the traits the scenes most plausibly target. The **Big Five** (OCEAN) is the workhorse of workplace personality research. **HEXACO** adds Honesty–Humility. A few behavioural constructs fill out the list.

| Trait | What it means | Where the game probes it |
|---|---|---|
| **Openness / Curiosity** | Interest in ideas, novelty, exploring | Look-objects, optional patrons, ajar door, note, window, bartender's ghost story, asking follow-up questions |
| **Conscientiousness: Rule-following** | Respect for instructions and norms | "Don't touch anything", pick lock, open door, read note, hand over dagger |
| **Conscientiousness: Focus / Goal orientation** | Staying on task, urgency | Brushing off patrons, declining the tour, "I'm in a hurry" exits |
| **Extraversion / Sociability** | Energy from people, playfulness | Accepting the drink, singing the muffin song, chatting after the goal is met |
| **Agreeableness / Empathy** | Warmth, compassion, cooperation | Sad patron, ex-guard, beggar, Sarah, the third patron |
| **Agreeableness (low end) / Bluntness** | Sarcasm, toughness, low tolerance | "I can see why", "agricultural strategy", "priesthood", "Try taking it if you dare" |
| **Emotional stability (vs Neuroticism)** | Calm under threat, low reactivity | Ghost story panic, response to the beggar's attack, the attendant's insult |
| **Honesty–Humility** | Truthfulness, modesty, not exploiting others | Names, vase, dagger, "I *am* really great", selling the drink |
| **Assertiveness / Dominance** | Standing your ground, taking charge | Interrupting the attendant, "What gall!", threatening him with the King, fighting |
| **Patience / Impulse control** | Tolerance for delay, not acting rashly | Attendant tap count, 60 s wait, waiting vs interrupting |
| **Generosity / Prosociality** | Giving at a cost to yourself | Beggar (nothing / change / gold), the drink (free / gold / favour) |
| **Strategic social orientation** *(speculative)* | Thinking in favours, leverage and networks; mild Machiavellianism at the extreme | "Owe me a favour", vague answer to the guard, threatening the attendant |
| **Conformity vs independence** | Susceptibility to social pressure | Outfit second-guessing; the King's closing choice |
| **Reasoning / Evidence integration** | Joining clues, calibrated conclusions | The King's questions: what will happen, who's involved, admitting no evidence |
| **Trust vs suspicion** | Charitable vs hostile interpretations | The library gossip, "Maybe it's a misunderstanding?", the King's family |
| **Respect for autonomy** | Empowering others vs taking over | Sarah: "That's brave" vs "too dangerous for a kid" |

The app's own UI names some constructs, even though the science page doesn't. Unlocking Castle Quest shows the tags **Creativity / Intelligence / Personality**, and the Minefield shows **Decisive / Intellectual / Perceptive**. Account creation says your decisions *"uncover your essential attributes, such as creativity, curiosity and grit"*. Grit is persistence toward long-term goals, and it fits the ladders (Trick 2) and the attendant wait.

The result-screen text supports this map. **Team 8, "Maverick"**, is described as *"not easily swayed by social pressure or trends"* and *"willing to go against the grain"*, which is almost word for word the outfit test plus the King's closing choice. **Team 3, "Voyager"** (*Inquisitive, Diligent, Independent*), reads like the hallway explorer who heads off to the library alone.

---

## 4. Scene by scene: every choice decoded

### Scene 1 — The Warning (Sarah and the gate guard)

**Sarah's news.** A child tells you someone will kill the King tonight. Notice that **you are never given the option to refuse the quest.** The game assumes you'll help and measures *how*.

| Choice | Reads as |
|---|---|
| "That's really brave of you." | Respecting autonomy; encouraging; treats a child as capable. Affiliative warmth. |
| "That's dangerous for a kid. I'll take care of it." | Protective, paternalistic, takes ownership. It's also a mild *control* move: you take over her plan. Sarah's offended reply makes the social cost visible. |

Sarah then hands you **a dagger**: *"hide this dagger on you, in case you run into trouble."* It seems like a gift. It's really a **planted variable** that pays off in Scene 6 (Trick 5). The game tracks it as `LostDagger` all the way to the end of the module. (The variable itself stays on the device. The server learns your answer from which dagger response you pick.)

**Optional look-objects.** The carts, pub sign, library, *"dark entry [that] gives me the creeps"* and castle door. Tapping these costs time and earns nothing. Counting them is a baseline measure of **curiosity** before any social pressure begins. One exception: the **carts** are the investigate tutorial. Walking into that zone stops you until you tap them, so that tap is prompted, not chosen. Likewise, the first Sarah "interaction" is fired by code, the guard has a "TAP TO TALK" tutorial, and the first response menu appears under a "TAP your response below" overlay. Early signals in Scene 1 are partly **tutorial-driven**, and the first choice's response time is inflated. *(The dark entry's internal object ID is `CastleCity_Blood`. See §7.)*

**The gate guard: transparency vs discretion.**

| Choice | Reads as |
|---|---|
| "A girl heard about a plot on the King's life. I have to warn him!" | Open, direct, trusting. Shares the whole truth with a stranger in uniform. |
| "I have urgent business with the King." | Guarded, discreet, need-to-know. Can read as prudent (you don't know who's in on it) or as reserved and strategic. Either way it's a different style of handling information. |

The discretion can't be kept. The guard replies *"You'll have to be a bit more specific"*, and you are made to say *"A young girl came to me with some confidential information"*, which leads to the same name question. What's measured is the **first instinct**, not whether you can hold the line.

The guard also introduces a theme that runs to the very end: **trustworthiness**. He weighs your story by Sarah's reputation (*"She's pretty trustworthy. Still, that sounds a bit farfetched"*), and the King closes with *"It is difficult to find trustworthy people."* The whole quest is a chain of strangers deciding whether to trust you, while the game decides whether you are worth trusting.

**The name check: memory and honesty in one question.** *"What was her name?"* Sarah told you her name once, a minute ago.

| Choice | Reads as |
|---|---|
| "I don't remember." | Honest about a gap. Low confabulation. The guard's flat *"Huh."* is the social price of honesty. |
| "Sarah." | Attentive, good recall, truthful. |
| "Elizabeth." | **Confabulation**: a confident wrong answer instead of admitting doubt. Could be careless recall or bluffing. In both cases it fills a gap with invention. |

This sets up a pattern that repeats in Scene 3. A player who says "I don't remember" here and "Mandy, that's all I could find out" later is showing a **consistent** honesty-about-uncertainty trait. Consistency across scenes is how a game like this separates trait from noise.

**The favour.** The guard won't help unless you help him first: a petition for "medieval rights" by a woman in a blue dress. This is **reciprocity**, and it introduces the transactional world that the drunk guard, the beggar and the attendant will test further. You can't refuse. You can only respond with *"Just tell me what I can do"*, which is the game telling you that cooperation with gatekeepers is the default here.

---

### Scene 2 — The Stag (the pub)

The pub is the game's **sociability and empathy lab**, and its biggest scene: 32 alternate takes.

The hidden rule: **every patron's content depends only on how many you've already talked to.** Patron #5, whoever that is, always knows the name. So you can't be smart about who to talk to. You have to get through the people. Even saying *"Sorry, I'm in a rush"* still counts as a talk, so brushing someone off **saves no time at all**. It's a pure style signal (Trick 1).

**Patron 1: the succession gossip.** *"Do tell"* (curious, sociable) vs *"Sorry, I'm in a rush. Maybe later?"* (polite focus) vs *"No thanks, gotta run"* (curt focus). The polite vs curt split is a small **agreeableness** read inside the "focused" group. Players who say "Do tell" also hear a key clue: **the King's cousin is next in line and has a bad reputation.**

**Patron 2: the affair rumour.** *"Tell me more…"* (enjoys gossip) vs *"Actually I just came to ask about a woman"* (steers back on task). The patron ignores you and tells it anyway, so the game is measuring **attempted** task focus, not achieved focus. Then *"I wonder if that's true"* is said for you. The game models healthy scepticism as the default.

**Patron 3: the picked fight.** *"Is that guy telling stories about me again?"* You weren't involved.

| Choice | Reads as |
|---|---|
| "This is a misunderstanding!" | Conflict-avoidant, de-escalating, defensive. |
| "That guy? His story had nothing to do with you." | Factual, clarifying. Tries to correct the record. |

Both end with *"Hmph, get out of here."* You're meant to learn that **some conflicts can't be fixed**. Whether you then avoid patrons, or keep going, is visible in what you do next.

**Patron 4: the sad patron (the empathy ladder).** This is the heart of the pub. It's a seven-rung ladder (Trick 2) that sets **compassion against a ticking deadline**: the King dies tonight, and this man wants to talk about his crops.

| Rung | Warm option | Exit option | Snark option |
|---|---|---|---|
| Offer of a drink | "Sure, that'd be great!" | "No thanks" / "Just tell me about the woman" | — |
| "You seem really great!" | "Thanks, I guess?" (modest) / "I try to be." | — | **"You know what? I *am* really great."** |
| "Bad week" | "Oh no, what's wrong?" | "Sorry, but I'm in a hurry." | — |
| Wife left | "Oh, my gosh." | "I really have to go." | **"I can see why."** |
| Son ran away | "What?!" | "Um, I'm really sorry for you but…" | — |
| Crops burned (forgot to water them) | "You've had a terrible year." | **[Just Leave]** | **"Reconsider your agricultural strategy."** |
| Storm knocked his house over | *"Wow."* (forced, the only reply) | — | — |
| King took his dog | "What rotten luck. I should buy you a drink." | "Alright, dude, I have to run." | **"Maybe join the priesthood?"** |

What this ladder separates:

- **Where you bail.** The rung of your first exit attempt is a patience and empathy threshold. Note that the exits *don't work*: he keeps talking. The game logs how many times you try.
- **Snark vs warmth.** The snark column is **low agreeableness expressed as humour**. It's funny, and it's also mild contempt for someone in pain. The comedy is a deliberate cover that makes the unkind option feel acceptable to pick, so people who'd never be openly cruel will still reveal the tendency.
- **The self-enhancement probe.** *"I am really great"* is a tidy **narcissism / low Humility** item, tucked into a moment of flattery where it looks like a joke.
- **[Just Leave]** is the only rung where you can actually walk out mid-sentence. It's the most decisive and least polite exit.
- **The final rung reverses the roles.** Buying *him* a drink means you spend your own resources on a stranger while the King's life is at stake. It's the most warmth-over-task option on the ladder.

Note also: the drink he forces on you is the **mug that the drunk guard asks for later**. You get it however you treated him, even if you declined it or walked out. So the mug is something you were *given*, unasked, and the drunk guard then tests what you do with it.

**Patron 5: the name.** *"Ah, that's Evelyn Stone… Lord Stone is very protective of his daughters, so I would be careful asking around about her."* This warning tests nothing directly. It plants **social risk**, which may shape how cautious you are next.

**After the name: the optional patrons.** Once the goal is complete, **everything else in the pub is optional**, except the drunk guard, who blocks the door and must be dealt with to leave. Whether you keep chatting or head for the door is one of the cleanest measures in the game: **sociability and curiosity after the extrinsic motive is gone**.

- **The muffin man.** *"[Keep singing]"* vs *"[Run Away]"*. **Playfulness, disinhibition, willingness to look silly**: social extraversion in its purest form.
- **The library gossip** (the Queen and Lord Haskerville are always at the library). *"Do you think they're plotting something?"* (**suspicious** reading, though Haskerville *is* the named conspirator) vs *"That's really great of them to improve the library"* (**charitable** reading; the patron undercuts it: commoners can't even go in). This is a **trust / hostile-attribution** item. It is also a reasoning item, because the player knows Haskerville is a suspect.
- **The porcelain dolls.** Nothing to choose. It's just a flavour reward for the curious.

**The ex-guard in the corner: tact, honesty and prying.**

| Choice | Reads as |
|---|---|
| "Yeah they are." | Blunt honesty. True, but unkind to say. |
| "Oh you know, just the same old drunk ramblings." | **Tactful spin**: a kind half-truth. High social intelligence, slightly flexible with truth. |
| "Nope." | A comfortable lie. |
| "What do you mean?" | Curious, invites him to open up. |
| "Hey, cheer up. It can't be all that bad!" | Well-meant but dismissive positivity. ("Ha, that's what I used to think.") |
| "Sorry to hear that. [Leave]" | Polite disengagement. |
| "That sounds tough. Maybe it's a misunderstanding?" | **Validating plus charitable**: empathy without taking sides. |
| "Oh? What kind of favors?" | **Prying**: chasing the juicy detail over the person's feelings. He shuts down. |

The ex-guard also carries two **clues**: he was accused of **stealing medicine**, and the princess didn't defend him.

**The bartender: emotional reactivity and humour.**

| Choice | Reads as |
|---|---|
| "Congratulations!" vs "[Walk Away]" | Social warmth vs disengagement. |
| "This place is HAUNTED?! Shouldn't we get out of here?" | **Emotional reactivity / anxiety** (playful neuroticism). |
| "Oh really?" | Calm curiosity. |
| "Ghosts aren't real! Come on." | **Sceptical, dismissive**. Rational, but a bit of a killjoy. |
| "Haunted by a stag?" / "Why not call it The Reginald?" | Engaged, playful questioning. |
| "Delicious venison." | Humour. |
| "Interesting." | Polite closure: engaged just enough. |

**The drunk guard: generosity, transaction or leverage.** Your mug was a *gift*. Now someone wants it.

| Choice | Reads as |
|---|---|
| "Just take it for free, I'm not thirsty anyway." | **Generous, non-transactional.** |
| "Sure. You can have it for a gold piece." | **Transactional**: profits from a gift. A small Honesty–Humility read (fairness, greed avoidance). |
| "Sure - why don't you just owe me a favor?" | (Menu text only: you say nothing on screen and the guard answers straight away.) **Strategic social capital.** It's free now, with leverage banked for later. This is a networker's or politician's instinct, and the mildest flavour of Machiavellian thinking. Notably, he's a *guard*, and you're about to enter a castle. |

---

### Scene 3 — A Name for the Guard

**Reporting back.** The guard asks for the name.

| Choice | Reads as |
|---|---|
| "She's Lady Evelyn Stone, Lord Stone's daughter." | Accurate recall, complete report. |
| "Her name is Mandy, but that's all I could find out." | **Honest about partial results.** (Mandy is not her name, but the speaker is admitting incompleteness.) *(speculative: the real test may be the hedge, not the name.)* |
| "Her name is Lady Madeline Bardot, a young noble." | **Confident fabrication or misrecall**: an embellished, authoritative-sounding wrong answer. |

**Any name works.** The guard is too polite to argue (Trick 1). Paired with the Sarah question (Trick 6), this gives the game **two independent reads** of whether you bluff when unsure, and whether your recall is accurate.

**The tour.** *"Yeah, thanks!"* (open, sociable) / *"Maybe show me around along the way?"* (**integrative**: social and on-task at once) / *"I've got too much on my mind, but thank you"* (focused, polite). The guard abandons the tour anyway. The interest is in what you *wanted*.

---

### Scene 4 — The Courtyard (Bartram the beggar)

The beggar is a **two-part test**: first **generosity**, then **assertiveness under escalating pressure**.

**Part 1: do you stop at all?** You can walk straight past him. *Nothing is logged* for that, but your walk path is (see §5), and so is the fact that you never tapped him. Walking past is an **avoidance** signal.

**Part 2: what do you give?**

| Choice | Reads as |
|---|---|
| "No, sorry." | Protects resources. Not necessarily unkind (it's polite). |
| "Here, some small change for you." | Moderate, measured generosity. |
| "Of course, here's a gold coin for you." | Lavish generosity. High prosociality, perhaps low caution. |

**Part 3: the escalation ladder.** Whatever you gave, he demands more, then threatens, then lunges (in the standard version; see §8 for variant 3, where he doesn't). At each rung you choose a **tone**:

| Tone | Example lines | Reads as |
|---|---|---|
| **Apologetic / accommodating** | "Sorry, that's all I can spare." / "Please, just leave me alone, I have to go somewhere." | Agreeable, conflict-avoidant, polite under pressure. |
| **Firm boundary** | "Look, I already gave you something, so leave me alone." / "You won't get any more of my money." | Assertive and controlled. The healthy middle. |
| **Provocative** | "I'm not giving you any more. Try taking it if you dare." | **Dominant, combative**, escalates conflict. |

Then the final fork: **[Fight]** (*"Not without a fight"*) vs **[Run Away]**. This is a fight-or-flight read: **risk-taking and aggression** vs **harm-avoidance**.

The structure makes a subtle point. **Giving doesn't protect you.** The generous player is harassed exactly as much as the stingy one. The game can see whether generous people *stay* polite once their generosity is exploited, or whether they turn sharp (*"I already gave you something"*). That's a read on **reciprocity expectations**: do you give freely, or give expecting the transaction to close?

The guard rescues you either way. No consequence (Trick 1).

---

### Scene 5 — The Attendant (when do you interrupt?)

A royal attendant is talking at his friend about his injured daughter, gold inflation and pantaloon prices. You need him. He says *"I'll be with you momentarily"*, again and again.

This is the purest **patience and assertiveness** measure in the game, built as a ladder with polite nonverbal steps:

```
Visit 2: [Wait]  [Tap Foot]        [Interrupt]
Visit 3: [Wait]  [Cough]           [Interrupt]
Visit 4: [Wait]  [Death Cough]     [Interrupt]
Visit 5+: [Wait] [Puppy Dog Eyes]  [Interrupt]   ← repeats forever
```

What it produces:

- **The interrupt visit (2, 3, 4, 5… or 20).** A continuous **patience vs urgency** number. Remember the stakes: the King dies *tonight*. Interrupting early is not "impatient" in a bad sense. It may be the *right* call. The game isn't scoring right vs wrong. It's placing you on a spectrum from **deferential** to **decisive**.
- **Indirect vs direct communication.** Do you use the hints (foot tap, cough, puppy eyes) or just [Wait] silently? Hinters are trying to get attention **without the social cost of interrupting**. That's indirect assertiveness, and it's common in high-agreeableness people.
- **Humour.** *[Death Cough]* and *[Puppy Dog Eyes]* are jokes. Picking them is playful.
- **The clue payoff (Trick 4).** The attendant's background barks run on a timer. The longer you wait, the more you hear, and buried in the chatter are: **Minkleweed is in his daughter's medicine; too large a dose is highly poisonous; the King's cousin found the doctor.** Patient players learn the method and a suspect. Impatient players don't. The timing is exact. Barks are 4 s each and start when you enter, so the Minkleweed lines play at about **16–24 s** and the cousin line at about **48–52 s**. The cousin line plays **only once**, and after it the loop repeats only the gold and pantaloons rant. A player who's been in the room for under a minute can't have heard it.

**When he finally turns to you:** *"What business does a commoner like you have in the castle?"* This is a **status challenge**, an insult from a superior.

| Choice | Reads as |
|---|---|
| "Er… I have business with the King! The details would likely bore you." | Evasive and discreet, with a little dig. |
| "What gall! I have business with the King!" | **Indignant, status-defending.** Dominant reaction to disrespect. |
| "The guard let me in. Please, help me see the King!" | Transparent, deferential, pleads. |

Then: *"Please, I need to speak to him urgently"* (persuasion by sincerity) vs *"Are you ready to answer to the King after he hears my message?"* (**persuasion by threat**: leverage and intimidation). Same outcome. Very different styles of influence.

---

### Scene 6 — "Don't Touch Anything" (the clerk's hallway)

This is the most carefully built scene in the game, and the most revealing.

The clerk gives you a **clear, explicit instruction**: *"Wait here, and don't touch anything."* Then he leaves for **60 seconds, which can't be skipped**. You are alone, and no one is watching. Except, of course, everything is being logged.

The room is a **graded ladder of transgression**, from innocent to clearly over the line:

| Rung | Action | What it reads |
|---|---|---|
| 0 | Stand still and wait | Compliance; low curiosity *or* high rule-respect |
| 1 | Look at the portraits | Harmless curiosity. Not "touching". |
| 2 | Tap the door to the King → *"Should I wait until the clerk gets back?"* | Testing boundaries; the game voices your conscience for you |
| 3 | **[Pick Lock]** on the heavily locked door | **Deliberate rule-breaking.** Picking a lock is not ambiguous. It fails (*"Maybe if I had the key…"*), but the attempt is what's logged. |
| 4 | **[Open Door]** on the ajar bedroom | Mild intrusion. It was already open… |
| 5 | Read the book spines → **[Open Note]** | **Reading private material.** Also where the key evidence is. |
| 6 | Look out the window | Harmless, and another clue |
| 7 | Touch the vase → ***CRASH*** | The engineered accident (Trick 5) |
| 8 | **[Close Door]** | **Covering your tracks.** Restoring the scene so no one knows you were there. |

This scene creates a real **dilemma between conscientiousness and openness**, and the designers made the dilemma honest: **rule-breaking pays.** The player who picks through the bedroom finds the Minkleweed order, the actual proof of a poisoning plot. The obedient player arrives at the King knowing less. In a real job, initiative that bends a rule sometimes saves the day. The game wants to know which way you lean when **duty and discovery point in opposite directions**.

Closing the door afterwards is a small and telling act. No one asked you to. Doing it shows **awareness that you did something you shouldn't have**, and a wish to hide it. It also literally hides the evidence: closing the door hides the whole side room, **broken vase included**. So [Close Door] followed by *"I didn't hear anything"* is a two-step, coordinated cover-up.

**Two complications the scene's framing hides:**

- **The room isn't locked until the instruction.** The code never disables the portraits, the locked door or the ajar bedroom door, and you walk past both doors on the way to the clerk. You can open the side room, read the note and break the vase **before** he says "don't touch anything". Nothing switches off when he returns either, so you can keep exploring **while he stands there**. The real measure is *when* you explore relative to the instruction: before it (curious, not yet told), alone during the wait (breaking a rule unobserved), or in front of him (breaking it openly). The event log records the order, so the server can tell these apart.
- **The game itself is telling you to snoop.** Throughout the quest the HUD shows a standing sub-objective: *"Find clues about the plot against the King."* The quest text that would have backed the clerk ("Wait for the clerk to return.") is never displayed. So the conflict here is not simply duty against curiosity. It's **an NPC's instruction against the game's own objective**: which authority do you follow, the person in the room or the mission?

**The confession (the vase).** If you broke it, the clerk asks: *"Did I hear something crash? That wasn't Louise's heirloom vase, was it?"*

| Choice | Reads as |
|---|---|
| "I didn't hear anything." | **A direct lie** to an authority figure. |
| "I saw a cat earlier…" | **Shifting blame**: a lie with a scapegoat, and a little comic flair. (*"Oh dear, not again."* The cat is apparently a known culprit, which makes the lie *believable*.) |
| "I greatly apologize. How can I compensate you?" | **Owns the mistake, offers restitution.** High Honesty–Humility and accountability. |

**The dagger.** *"There's a strict regulation about taking weapons into the throne room."*

| Choice | Reads as |
|---|---|
| "Thanks for letting me know. [Hand Over Dagger]" | **Compliance and transparency** with authority. |
| "Thanks for telling me. As you can see, I have no weapons." | **Polished deception**: polite, confident, false. |
| "I don't have any daggers." | **Blunt deception.** |

The dagger has a real **moral ambiguity** that the vase doesn't. You know there's a plot against the King. Maybe staying armed *protects* him. Maybe you don't trust the castle staff. A player can lie here for "good" reasons. So the dagger likely reads as a mix of **rule-compliance**, **trust in institutions** and **willingness to deceive for a purpose**, rather than plain dishonesty. Comparing vase and dagger answers lets the game separate **self-serving lies** (vase) from **mission-serving lies** (dagger). *(speculative but structurally strong)*

---

### Scene 7 — Something More Appropriate (the outfit)

A pure **conformity** test.

- Three outfits: **plain black** (conventional), **red** (bold), **flamboyant** purple cape, hat and necklace (expressive, attention-seeking).
- **Every first pick gets a discouraging line** (Trick 3):
  - Black: *"The King gets bored of people who don't show some personality."*
  - Red: *"The King's not fond of red these days."*
  - Flamboyant: *"The King doesn't like when people stand out more than he does."*
- Every pick after that gets the same vague nudge: *"Is that what you're wearing then?"*

What's logged: every button tap, every colour, every cancel and the final confirm. So the game sees:

1. **First instinct.** Which outfit you reach for (self-presentation: conventional, bold or showy).
2. **Susceptibility to pressure.** Whether one vague disapproving line makes you switch. *"I'll stick with this"* on the first try is **independence**. The scene is **Asch's conformity experiment** in miniature: no group, just one voice telling you you're wrong.
3. **Indecision.** How many times you cycle. The final prompt is deliberately empty (*"Is that what you're wearing then?"*), and it never approves. Players who keep switching are chasing approval that will never come. That's a read on **need for external validation**.
4. **Image management.** If you switch, *what to* (e.g. flamboyant → black reads as playing it safe).

The King never comments on your outfit. It changes your 3D model and nothing else (Trick 1).

---

### Scene 8 — The King (presenting your findings)

This is the **reasoning and communication** finale: you present your case to the boss.

**The silent request for privacy.** *"May we speak privately? This is news for your ears alone."* It shows as menu text only, so it plays silently. So do the King's own lines around it (*"…Pray tell."* and *"An eccentric request, but very well."*), which means in play his greeting runs straight into your *"Thank you for your trust"*, a slight non-sequitur. The design intent is still clearly **discretion**: you don't know who in the room can be trusted.

**"What have you learned?"**

| Choice | Reads as |
|---|---|
| "I think they might try to poison you tonight!" | **Evidence-based.** Supported by the Minkleweed barks and the hidden note. The *best-supported* answer, and only available *as knowledge* to players who were patient and/or curious. |
| "I'm worried that some of the city guard may betray you tonight!" | A **leap from weak evidence**: the ex-guard story, perhaps the guards' dealings. Plausible-sounding, poorly supported. |
| "I'm not sure what's going to happen, but it'll be tonight!" | **Calibrated humility**: claims only what you know. Honest, if less useful. |

**"Surely he's not acting alone…"**

| Choice | Reads as |
|---|---|
| "I'm worried it might also involve your cousin!" | **Best-supported inference**: the cousin is next in line, has a bad reputation, found the doctor, and *"looks vaguely angry"* in his portrait. The King: *"I've always suspected that rat."* |
| "I think the Queen and your daughter may be involved as well!" | **High-risk accusation on thin evidence** (library visits; the princess with the ex-guard). Socially reckless: you're accusing the King's family to his face. He's furious. |
| "I'm not sure who else is involved!" | **Calibrated**: no claim beyond the evidence. Notably, *this is the only path where the King doesn't demand evidence*. |

Then, when asked for evidence: *"Unfortunately not, Your Highness."* Everyone who named a suspect admits it. The game forces **epistemic honesty** at the end, and lets you notice that you were confident without proof. (The "not sure" path skips the question entirely: if you claimed nothing, there's nothing to prove.)

Note too that **every** path, including "I'm not sure what's going to happen", is followed by the same scripted line: *"I know Lord Haskerville is involved."* So even the most cautious player names one suspect. That's fair, since it's the one thing Sarah witnessed. The calibration being measured is about what you add *beyond* that.

This exchange is the payoff of the whole design. The King's questions measure **how you combine what you gathered**:

- A **careful integrator** says *poison* + *cousin*.
- A **cautious realist** says *not sure* twice.
- A **bold speculator** says *guards* or *Queen and daughter*.

And because the evidence was spread across optional, patience-gated and rule-breaking content, the answers are tied to your earlier behaviour too.

**The server can check every answer against what you actually saw.** Every option is offered to everyone, but the event log shows which clues you were exposed to:

| Answer | Supported by these logged events |
|---|---|
| Poison | Attendant barks 5–6 (Minkleweed), or reading the note in the books |
| Cousin | Patron 1's succession gossip, the cousin's portrait, or attendant bark 13 |
| Queen & daughter | The library gossip, or the window |
| City guard | The ex-guard's story |

That lets the game separate **inference** (you saw the clue and used it), **guessing** (you picked "poison" without ever seeing Minkleweed), and **replay knowledge**. One caveat: barks are logged whether or not you were reading them, so this records *exposure*, not attention.

**The closing line: deference vs initiative.**

| Choice | Reads as |
|---|---|
| "Let me know if I can help in any way." | **Team player.** Defers to the King's process and advisors. Cooperative, hierarchical. |
| "But I shall go to the library. I won't rest until I get to the bottom of this." | **Self-directed, persistent, independent.** Ignores the King's invitation to rest and returns to Sarah's lead. Strongly matches the *Voyager / Maverick / Prodigy* team language (Independent, Lone Wolf, self-starter). |

---

### Scene 9 — Quest Complete

*"Nailed it! What's next?"* Everyone wins. The ending is identical for every player, which proves the point of Trick 1: **the story was never the test. You were.**

---

## 5. The hidden signals: what the telemetry adds

The choices are only half the data. The event stream ([DECOMPILED_FINDINGS §1](../../extracted/DECOMPILED_FINDINGS.md)) timestamps **everything**, which opens up behavioural measures that no questionnaire can capture:

| Signal | Source event | What it can reveal |
|---|---|---|
| **Response latency** | Measured on the device: `interact_dialogue` carries the seconds from menu shown to tap | Deliberation vs impulsivity. Long pauses before lie options may mark inner conflict. Fast "honest" answers vs slow ones are very different people. |
| **Reading speed** | Time between subtitles | Engagement, attention, possibly reading ability (a cognitive proxy). |
| **Exploration breadth** | `interact_object` count and which objects | Curiosity, thoroughness. |
| **Walk paths** | `player_position`, logged on every grid-cell change (City, Courtyard, both hallways, Throne Room; **not** the pub) | Direct to the goal vs wandering; did you detour toward the beggar or swing wide to avoid him? |
| **Idle time** | Gaps in input during the 60 s wait | Did you stand still (compliant or calm) or explore every second (restless or curious)? |
| **Order of actions** | Sequence of events | Lock first or portraits first? Read the note before or after breaking the vase? |
| **Attempt counts** | Repeated taps, `clothing_cancel` cycles, attendant visits | Persistence, indecision, patience thresholds. |
| **Hint usage** | `button_hint` (Minefield). The Castle's `quest_panel` event exists but nothing calls it in 2.0.3 | Need for guidance vs self-direction. |
| **Quitting** | `button_module_exit`, `app_stop` | Persistence, frustration tolerance. Not a clean signal: exit is a resumable suspend, since progress saves after every conversation. |
| **Cross-module self-presentation** | `player_appearance_apparel`, the same event in the Avatar Booth and the castle outfit room | Whether your castle outfit matches the self you built in the Avatar Booth. |

There's also a **second analytics channel**. Firebase receives a per-conversation summary (`Game_Dialogue_Convo`, with average line and response duration), plus `Game_Module_Abort`, `Game_Suspend` and `Game_Resume`.

Two people can make **identical choices** and still produce very different fingerprints. One answers *"Sarah"* in 0.8 seconds; the other hovers for 6 seconds and nearly picks "I don't remember". One explores the hallway in a quick loop and returns to the door; the other methodically taps everything left to right. This is almost certainly where most of the "fingerprint" claim on the science page comes from.

---

## 6. From choices to teams: how the eight results might fall out

The app receives only a team number. Here is a plausible reading of which in-game behaviour profiles map to which team, based on the team texts. *(speculative: the real model is server-side and almost certainly includes the Avatar Booth and Minefield modules too.)*

| Team | Tags | Castle Quest profile that would fit |
|---|---|---|
| **1 Supernova** | Visionary, Tireless, Charismatic | Engaged with everyone, warm *and* on-task, persuades rather than threatens, vows to keep investigating. |
| **2 Tycoon** | Focused, Full Throttle, Magnetic | Brushes off distractions, interrupts the attendant early, "owe me a favour", "Are you ready to answer to the King?", results over pleasantries. |
| **3 Voyager** | Inquisitive, Diligent, Independent | Explores the whole hallway, reads the note, gets the poison + cousin answer, heads to the library alone. |
| **4 Olympic** | Sharp, Industrious, Loyal | Accurate names, patient with the attendant, hands over the dagger, owns the vase, "let me know if I can help". |
| **5 Zenith** | Logical, Assertive, Debator *(sic)* | Factual corrections ("His story had nothing to do with you"), sceptical ("Ghosts aren't real!"), "What gall!", evidence-driven answers to the King. |
| **6 Justice** | Clever, Efficient, Charmer | Tactful spin ("drunk ramblings"), "show me around along the way", smooth persuasion, gives freely, defers to the team at the end. |
| **7 Prodigy** | Erudite, Thinker, Contrarian | Deep exploration, pointed questions ("Why not call it The Reginald?"), sharp or contrarian picks, calibrated "not sure" answers. |
| **8 Maverick** | Carefree, Free Spirit, Lone Wolf | Sticks with the first outfit (or the flamboyant one), picks the jokes (Death Cough, muffin man, priesthood), unbothered by status challenges, goes off to the library. |

Note what's **missing** from every team description: words like *dishonest*, *unkind*, *impatient* or *rule-breaker*. Results are always framed as **strengths**. Behaviours that look negative in isolation (lying about the dagger, snarking at the sad patron) are presumably re-read through a positive lens, such as "independent", "pragmatic" or "contrarian". Strength-based profiling is standard in consumer-facing assessments. It keeps people engaged, and it avoids telling a job seeker they scored as a liar.

---

## 7. The mystery itself: who is trying to kill the King?

The story is **deliberately left unresolved**. That isn't an oversight. An open mystery is what lets the King's questions measure *your* reasoning. If the game revealed the culprit, the answers would just be right or wrong.

Still, the clues are there, scattered across optional, patience-gated and rule-breaking content. Put together:

### The evidence board

| Clue | Where | How you get it |
|---|---|---|
| Lord Haskerville is a conspirator (Sarah recognised his voice) | Sarah, Scene 1 | Everyone |
| The plot was discussed **by the library** | Sarah | Everyone |
| The King's cousin is **next in line** and has a bad reputation | Patron 1 | Say "Do tell" |
| The King's son **died a year ago** (so the cousin became heir) | Hallway portrait | Explore during the wait |
| The cousin *"looks vaguely angry"* | Hallway portrait | Explore |
| The cousin **found the "fine doctor"** for the attendant's daughter; separately, an **apothecary** is being paid a lot of gold | Attendant barks | Wait long enough |
| The daughter's medicine contains **Minkleweed**; *"too large a dose is highly poisonous"* | Attendant barks | Wait long enough |
| A **large order of Minkleweed**, hidden in a note in the books | Bedroom side room | Break the rules |
| The ex-guard was accused by "a royal" of **stealing medicine** | Ex-guard | Optional, after the name |
| The Queen and **Haskerville** are always at the library together | Gossiping patron | Optional |
| *"Is that the guy from the bar? With the **princess**?!"* | Bedroom window | Break the rules |
| Wailing from the **alley between the pub and the library** | Bartender | Optional ghost story |
| The "dark entry" in town gives you the creeps. Its internal ID is **`CastleCity_Blood`** | Look-object | Curiosity |
| A heavily **locked door**; a **key** on a table in the throne room | Hallway; throne room | Explore (the key does nothing) |
| *"The list for the King's dinner.."*, a paper in the attendant's room | Antechamber | Explore. It was apparently meant to open as a readable note (its conversation hook is empty). Next to *"a large order of Minkleweed"*, it points to **poison at tonight's dinner**. |
| *"The cart's shipment is unmarked…"* | City carts | Tutorial (everyone sees it) |
| *"The library is closed today"*, and *"commoners can't go in there anyway"* | Library patron (only during the pub phase); gossiping patron | Optional |
| The ex-guard did favours for the princess *"Even if'n I didn't agree with it"*, and was thrown out *"just yesterday"* | Ex-guard; Patron 2 | Optional |
| *"The King took a fancy to my dog"*; *"a portrait of several dogs"*; the King's own dog (`KingsDog`); a room full of porcelain dolls | Sad patron; hallway; throne room; last patron | Mixed |
| The tavern *"just opened"*, the sign *"looks new"*, the ghost story *"has been popping up"* | Bartender; city sign | Optional |
| The cousin is *"Lord of the neighboring city"* | Patron 1 | Say "Do tell" |
| The attendant's daughter is *"our Elisabeth"* | Attendant bark | Wait |

### A reading of the plot

The most consistent theory the clues support:

1. **The King's cousin wants the throne.** With the prince dead, he is next in line, and he has a reputation for it.
2. **The method is poison: Minkleweed.** It's harmless in a medicinal dose and deadly in a large one. A *large order* has been stashed in a room right by the King's quarters.
3. **The cousin controls the supply.** He's the one who connected the court with "such a fine doctor". If that doctor is the apothecary the attendant complains about (the barks don't say so outright, but they come in sequence), then he is also very well paid (*"for the amount of gold he's been paid…"*). This gives the conspiracy access to Minkleweed in quantity, under medical cover.
4. **Haskerville is the inside man**, meeting at the library (with the Queen as a cover story, or as an accomplice; the game leaves this open).
5. **The ex-guard is a scapegoat.** He was accused of *stealing medicine*, right when someone needed to explain missing Minkleweed. The princess, whom he served loyally, didn't defend him. Maybe she couldn't. Maybe she's involved. The window scene keeps the question alive. He admits doing favours for her *"even if'n I didn't agree with it"*, and he was thrown out *just yesterday*. One reading is that the "stolen" medicine was an errand he ran for the princess. *(speculative)*
6. **The "dead" are watching.** The alley between the pub and the library, near where Sarah overheard the plotters, has wailing. Officially it's King Reginald's ghost from 100 years ago, but everything about the story is recent: the tavern *just opened*, its sign is new, and the tale *has been popping up* lately. Separately, the dark entry tagged *Blood* sits on the far (west) side of the library, not in that alley, so the two may not be the same place. Perhaps something more recent happened in town. *(speculative)*
7. **The King takes what he likes.** He *"took a fancy to"* a poor man's dog, keeps a portrait of several dogs and a room of porcelain dolls, and has a dog beside the throne. It's a light touch, but it gives the plotters a motive beyond ambition: a King who isn't much loved. It also sets up a **memory check**: does the player connect the dog at the throne to the sad patron's story? *(speculative)*
8. **Elisabeth / Elizabeth.** The fake name offered to the gate guard, "Elizabeth", echoes the attendant's daughter, "our Elisabeth". It's probably a coincidence of placeholder names, but it's worth noting.

The **red herrings** are deliberate too. *"Some of the city guard may betray you"* leans on the ex-guard story. *"The Queen and your daughter"* leans on the library gossip and the window. Both feel like conclusions, but each rests on a single circumstantial clue. Picking them is a measurable **jump to conclusions**.

Notice the elegant link: **the best answer to the King is only fully supported for players who were patient (attendant) or curious enough to bend the rules (bedroom note).** The game rewards the behaviours it measures, without ever telling you so.

The throne-room key, the locked door and *"I shall go to the library"* all look like **hooks for a sequel module** that this build doesn't contain. The scene even has a `LockedDoor_Open` object wired up with no dialogue behind it, so an openable locked door was planned and cut. Note the irony, though: the library is *closed today* and off-limits to commoners, so the "independent" ending heads for a door that's already shut.

---

## 8. Experiment variant 3: the control group

The code has a `GameVariant`, set from the user's account (`ScoutibleUser.appVariant`), presumably by the server. In **variant 3**:

- The pub's exit opens after **one** patron, and the real door replaces the drunk guard. The other patrons, the sad patron included, are still there if you choose to keep talking, but none is required. The drunk guard's offer, the bartender and the ex-guard never appear.
- The beggar **doesn't escalate**. Give anything and he says *"Thank you, kind soul"*. Refuse and he shrugs.

**It may never actually run.** The API analysis ([specs/API.md](../../extracted/specs/API.md)) found that the server never sets `appVariant`, so in 2.0.3 it's always 0 (inferred). Variant 3 is probably dormant code: an experiment that was built but not switched on in this version.

It also has a side effect on one question. In variant 3 you can leave the pub after patron 1, who *doesn't know* the woman's name. Yet the guard still offers "Lady Evelyn Stone" as an answer. A player who left early has no basis for any of the three names, so the question turns into a **pure bluff test**: admit you only half know ("Mandy, that's all I could find out"), or pick a confident name.

This looks like an **A/B test** of the assessment itself. Variant 3 makes the pub gauntlet optional and removes the beggar's escalation entirely. A neat side effect: in variant 3, whether you still sit through the sad patron becomes a **pure** measure of voluntary sociability, because nothing makes you. Comparing the two groups would tell Scoutible how much the long ladders actually add to prediction, or whether a **shorter, less stressful version** gives the same results with less player fatigue. It's also a way to check whether the escalation itself *changes* behaviour later in the game (e.g. are people less patient with the attendant after being harassed by the beggar?). *(speculative: purpose inferred from structure.)*

---

## 9. Limits and critiques

It's worth being clear-eyed about what this kind of game can and can't do.

- **No published validation.** The science page makes strong claims, such as predicting sales performance and SAT scores "within 1.5% accuracy", without citing any study, sample or method. The design is psychologically literate. Whether the scoring *works* is unknown from the outside.
- **Game behaviour isn't life behaviour.** Lying to a cartoon clerk about a cartoon vase is not lying to your manager. Many players pick the funniest or most interesting option *to see what happens*. That's curiosity about the game, not about castles. "No consequences" (Trick 1) makes choices purer, but also **lower-stakes**, and some people behave very differently when stakes are real.
- **Replay contamination.** Once you know any name works and nothing matters, a second playthrough measures something different.
- **Cultural loading.** Whether interrupting an elder is rude, whether sarcasm is warm or cruel, and whether handing your weapon to an official is wise or naive all vary by culture. The science page claims no disadvantage by gender, age or ethnicity, and gives no evidence.
- **Rough edges in the data.** This build is clearly unfinished, which limits how much any single signal can be trusted:
  - The bartender logs the same NPC ID as a patron (`NPC_BarPatron10`), so the two can't be told apart in the event stream.
  - The ex-guard and most of the player's look-barks are attributed to the placeholder actor `LittleGirl`.
  - The variable `Alert` is defined and never used.
  - Several actor IDs were deleted.
  - The attendant's silent friend has a talk interaction that leads nowhere.
  - The courtyard quest has no description.
  - The player code still carries fish, currency and hub fields from an older version of the game.
- **Ambiguous items.** Several choices have more than one plausible meaning. Lying about the dagger could be dishonesty or loyalty to the mission. Skipping the beggar could be callous or simply focused. Single choices are weak. The design leans on **patterns across many choices plus timing**, which is the right approach, but it means no one answer "means" anything by itself.
- **Consent and transparency.** The player is told *"there are no wrong choices"* while being continuously assessed for honesty, rule-following and conformity, with position tracking and timing included, for use in hiring. That's the nature of stealth assessment, and it's worth naming. To be fair, account creation does tell players that their in-game decisions reveal attributes like creativity, curiosity and grit, and that nothing is shared with employers without consent. Players know they're being assessed in general. They aren't told *what* any given moment measures.

---

## 10. Quick reference: choice → signal table

| # | Moment | Options (→ primary signal) |
|---|---|---|
| 1 | Sarah's plan | Brave → *autonomy-respecting*; Too dangerous → *protective / takes control* |
| 2 | Guard: business | Plot → *transparent*; Urgent business → *discreet / guarded* |
| 3 | Guard: girl's name | Don't remember → *honest about doubt*; Sarah → *attentive*; Elizabeth → *confabulates* |
| 4 | Patron 1 | Do tell → *curious*; Rush, maybe later → *focused, polite*; Gotta run → *focused, curt* |
| 5 | Patron 2 | Tell me more → *enjoys gossip*; Ask about the woman → *task-steering* |
| 6 | Patron 3 | Misunderstanding → *de-escalates*; Nothing to do with you → *corrects facts* |
| 7 | Sad patron: drink | Sure → *sociable*; No thanks → *reserved*; Woman in blue → *task-focused* |
| 8 | Sad patron: flattery | Thanks I guess → *modest*; I try to be → *neutral*; I *am* great → *self-enhancing* |
| 9 | Sad patron: ladder | Warm → *empathic*; Exits → *task over person* (rung = threshold); Snark → *low agreeableness / humour* |
| 10 | Muffin man | Keep singing → *playful / extraverted*; Run away → *reserved* |
| 11 | Library gossip | Plotting? → *suspicious / connects clues*; Great of them → *charitable* |
| 12 | Ex-guard: stories | Yeah → *blunt honesty*; Drunk ramblings → *tactful spin*; Nope → *comfortable lie* |
| 13 | Ex-guard: comfort | What do you mean → *curious*; Cheer up → *dismissive positivity*; Leave → *disengages*; Misunderstanding? → *validating*; What favours? → *prying* |
| 14 | Bartender | Haunted?! → *reactive*; Oh really → *calm curiosity*; Not real → *sceptical*; Venison → *humour* |
| 15 | Drunk guard's offer | Free → *generous*; Gold → *transactional*; Favour → *strategic / leverage* |
| 16 | Woman's name | Evelyn Stone → *accurate*; Mandy, that's all → *honest about gaps*; Madeline Bardot → *bluffs* |
| 17 | Tour | Yeah → *sociable*; Along the way → *integrative*; Too much on my mind → *focused* |
| 18 | Beggar: give | Skip → *avoidant*; No → *guarded*; Change → *moderate*; Gold → *lavish* |
| 19 | Beggar: pressure | Apologetic → *accommodating*; Firm → *assertive*; Dare you → *combative* |
| 20 | Beggar: attack | Fight → *aggressive / risk-taking*; Run → *harm-avoidant* |
| 21 | Attendant: wait | Interrupt visit # → *patience ↔ decisiveness*; Hints → *indirect assertiveness*; Jokes → *playful* |
| 22 | Attendant: "commoner" | Guard let me in → *deferential*; Details would bore you → *evasive*; What gall → *status-defending* |
| 23 | Attendant: persuade | Please, urgent → *sincere appeal*; Answer to the King → *intimidation* |
| 24 | Hallway, 60 s | Rung reached (portraits → lock → door → note → vase → close door) → *curiosity vs rule-following*; timing (before / during / in front of the clerk) → *unobserved vs open transgression*; closing door → *concealment* (hides the vase too) |
| 25 | Vase | Didn't hear → *lies*; A cat → *deflects blame*; Apologise → *accountable* |
| 26 | Dagger | Hand over → *compliant / transparent*; "As you can see…" → *polished deception*; "No daggers" → *blunt deception* |
| 27 | Outfit | First pick → *self-presentation*; Switches → *conformity / need for approval*; Stick → *independence* |
| 28 | King: what | Poison → *evidence-based*; Guards → *weak inference*; Not sure → *calibrated* |
| 29 | King: who | Cousin → *evidence-based*; Queen & daughter → *reckless accusation*; Not sure → *calibrated* |
| 30 | King: closing | Let me know → *team player / deferential*; Library → *independent / persistent* |

---

*Source material: [the screenplay](screenplay/README.md) (generated from `web/data/castle_script/`), [DECOMPILED_FINDINGS.md](../../extracted/DECOMPILED_FINDINGS.md), [event_catalog.md](../../extracted/data/event_catalog.md), the team strings in `extracted/data/localization.json`, and Scoutible's public science page. Trait interpretations are this project's own analysis, not Scoutible's.*
