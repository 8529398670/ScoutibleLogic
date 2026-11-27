# Castle Quest - dialogue script

Generated from DialogueCastleQuest.asset. `->` shows links; `[if ...]` conditions; `{...}` Lua scripts.

## Actors

- 1: Player
- 2: LittleGirl
- 3: CastleGuard
- 6: BarPatron
- 11: Beggar
- 12: Attendant
- 13: Clerk
- 14: King
- 15: BarGuard
- 16: AttendantFriend
- 17: LibraryPatron
- 18: Bartender

## Quests

- **GetGirlMessage** - Speak to the young girl. (initial state: unassigned)
- **GetGuardRequest** - Convince the castle guard to let you in. (initial state: unassigned)
- **GoToBar** - Enter the Stag Pub. (initial state: unassigned)
- **BarTalk** - Ask around about the woman. (initial state: unassigned)
- **GainCourtyardAccess** - Deliver the information  (initial state: unassigned)
- **TraverseCourtyard** -  (initial state: unassigned)
- **InterruptAttendant** - Ask the attendant where to go. (initial state: unassigned)
- **TalkToClerk** - Speak to the clerk. (initial state: unassigned)
- **JustWait** - Wait for the clerk to return. (initial state: unassigned)
- **ChangeClothes** - Select an outfit before seeing the King. (initial state: unassigned)
- **WarnKing** - Deliver the girl's warning to the King. (initial state: unassigned)

## Variables

- `Alert` = ''
- `GameVariant` = 0
- `BarPatronTalkCount` = 0
- `AttendantLoopPosition` = 0
- `Bartender_HauntedConvo` = False
- `Attendant_Interrupt_BarkCount` = 0
- `WaitingRoom_BrokeVase` = False
- `Attendant_Interrupted` = False
- `LostDagger` = False

## [1] LittleGirl_Warning

- **#0 Player** _START_
  - -> #11
- **#1 LittleGirl** _(New Dialogue Entry)_: Hey there! Hey! You have to help me!
  - -> #18
- **#7 LittleGirl** _(New Dialogue Entry)_: Okay. Here, hide this dagger on you, in case you run into trouble.
- **#11 LittleGirl** _(Start Variants)_
  - -> #1
- **#15 LittleGirl** _(New Dialogue Entry)_: It's happening tonight! We need to warn the King soon.
  - -> #22
- **#18 LittleGirl** _(New Dialogue Entry)_: I was walking past the library and I heard some people talking -
  - -> #19
- **#19 LittleGirl** _(New Dialogue Entry)_: They said they were gonna kill the King!
  - -> #15
- **#22 Player** _(New Dialogue Entry)_: Whoa, whoa. Who said that? What do you mean?
  - -> #23
- **#23 LittleGirl** _(New Dialogue Entry)_: I couldn't see them!
  - -> #24
- **#24 LittleGirl** _(New Dialogue Entry)_: But I know one was Lord Haskerville. I recognize his voice.
  - -> #25
- **#25 LittleGirl** _(New Dialogue Entry)_: You have to tell the King fast! I'm going to sneak into the library and look for clues.
  - -> #26, #27
- **#26 Player** _(New Dialogue Entry)_: That's really brave of you.
  - -> #28
- **#27 Player** _(New Dialogue Entry)_: That's dangerous for a kid. I'll take care of it.
  - -> #29
- **#28 LittleGirl** _(New Dialogue Entry)_: Of course! I'm Sarah, everyone knows I'm brave.
  - -> #31
- **#29 LittleGirl** _(New Dialogue Entry)_: Not too dangerous for me! I'm Sarah, everyone knows I'm brave.
  - -> #31
- **#31 Player** _(New Dialogue Entry)_: Good luck. I'll look for clues, too, and get this to the King.
  - -> #7

## [2] CastleGuard_NoEntry

- **#0 Player** _START_
  - sequence: `Camera(Closeup_Guard,NPC_CastleGuard,0.5)`
  - -> #1
- **#1 CastleGuard** _(New Dialogue Entry)_: Hello, citizen.
  - -> #7
- **#3 CastleGuard** _(New Dialogue Entry)_: Well, how about you do me a favor and maybe I can help you out?
  - -> #17
- **#4 CastleGuard** _(New Dialogue Entry)_: This castle is dreadfully behind the times, but a woman on the royal court is working on a petition for medieval rights.
  - -> #18
- **#5 Player** _(New Dialogue Entry)_: Definitely. I'll be back before you know it.
  - -> #6
- **#6 CastleGuard** _(New Dialogue Entry)_: Thanks. Figure it out for me, and I'll get you into the castle.
- **#7 Player** _(New Dialogue Entry)_: Hello! Could you let me into the castle?
  - -> #9
- **#9 CastleGuard** _(New Dialogue Entry)_: What business do you have in the castle?
  - -> #10, #21
- **#10 Player**: A girl heard about a plot on the King's life. I have to warn him!
  - -> #20
- **#16 Player** _(New Dialogue Entry)_: A young girl came to me with some confidential information.
  - -> #30
- **#17 Player** _(New Dialogue Entry)_: Just tell me what I can do.
  - -> #4
- **#18 CastleGuard** _(New Dialogue Entry)_: I want to help, but none of the guards know who she is. The folks at the bar might know more.
  - -> #24
- **#19 CastleGuard** _(New Dialogue Entry)_: Oh? You'll have to be a bit more specific.
  - -> #16
- **#20 CastleGuard** _(New Dialogue Entry)_: A girl, huh? What was her name?
  - -> #22, #25, #26
- **#21 Player**: I have urgent business with the King.
  - -> #19
- **#22 Player** _(New Dialogue Entry)_: I don't remember.
  - -> #28
- **#24 CastleGuard** _(New Dialogue Entry)_: Can you find out her name? She was wearing a blue dress in town this morning.
  - -> #5
- **#25 Player** _(New Dialogue Entry)_: Sarah.
  - -> #27
- **#26 Player**: Elizabeth.
  - -> #29
- **#27 CastleGuard** _(New Dialogue Entry)_: Sarah? She's pretty trustworthy. Still, that sounds a bit farfetched.
  - -> #3
- **#28 CastleGuard** _(New Dialogue Entry)_: Huh.
  - -> #3
- **#29 CastleGuard** _(New Dialogue Entry)_: Elizabeth? I dont know any Elizabeth, are you sure that's right?
  - -> #3
- **#30 Player** _(New Dialogue Entry)_: I really need to see the King about it.
  - -> #20

## [3] BarTalk

- **#0 Player** _START_
  - -> #1, #2, #3, #4, #5, #28, #112, #120
- **#1 BarPatron** _(Patron1)_
  - [if Variable["BarPatronTalkCount"] == 0]
  - -> #29
- **#2 BarPatron** _(Patron2)_
  - [if Variable["BarPatronTalkCount"] == 1]
  - -> #152
- **#3 BarPatron** _(Patron3)_
  - [if Variable["BarPatronTalkCount"] == 2]
  - -> #62
- **#4 BarPatron** _(Patron4)_
  - [if Variable["BarPatronTalkCount"] == 3]
  - -> #68
- **#5 BarPatron** _(Patron5)_
  - [if Variable["BarPatronTalkCount"] == 4]
  - -> #100
- **#28 BarPatron** _(Patron6)_
  - [if Variable["BarPatronTalkCount"] == 5]
  - -> #105
- **#29 BarPatron** _(New Dialogue Entry)_: Hey friend, [hiccup] what brings you in here tonight?
  - -> #30
- **#30 Player** _(New Dialogue Entry)_: Did you see a woman in a blue dress this morning?
  - -> #31
- **#31 BarPatron** _(New Dialogue Entry)_: Sounds like a noble. Don't know about her, but hey, I just heard something interesting about the royal family.
  - -> #32, #33, #34
- **#32 Player** _(New Dialogue Entry)_: Do tell.
  - -> #36
- **#33 Player** _(New Dialogue Entry)_: Sorry, I'm in a rush. Maybe later?
  - -> #35
- **#34 Player** _(New Dialogue Entry)_: No thanks, gotta run.
  - -> #35
- **#35 BarPatron** _(End Patron Dialogue)_
  - {Variable["BarPatronTalkCount"] = Variable["BarPatronTalkCount"] + 1}
- **#36 BarPatron** _(New Dialogue Entry)_: So you know the King's cousin is Lord of the neighboring city?
  - -> #163
- **#40 BarPatron** _(New Dialogue Entry)_: He's now next in line for our throne!
  - -> #160
- **#52 BarPatron** _(New Dialogue Entry)_: I just heard a *really* interesting story about that guy at the bar. I bet you wanna hear about it, am I right?
  - -> #53, #54
- **#53 Player** _(New Dialogue Entry)_: Tell me more...
  - -> #55
- **#54 Player** _(New Dialogue Entry)_: Actually I just came to ask you about a woman.
  - -> #55
- **#55 BarPatron** _(New Dialogue Entry)_: He used to be a guard, but just yesterday he was thrown out of the castle!
  - -> #157
- **#62 BarPatron** _(New Dialogue Entry)_: Is that guy telling stories about me again? You got something against me?
  - -> #63, #64
- **#63 Player** _(New Dialogue Entry)_: This is a misunderstanding!
  - -> #67
- **#64 Player** _(New Dialogue Entry)_: That guy? His story had nothing to do with you.
  - -> #67
- **#67 BarPatron** _(New Dialogue Entry)_: Hmph, get out of here.
  - -> #35
- **#68 BarPatron** _(New Dialogue Entry)_: Hey friend, let me buy you a drink!
  - -> #69, #70, #71
- **#69 Player** _(New Dialogue Entry)_: Sure, that'd be great!
  - -> #72
- **#70 Player** _(New Dialogue Entry)_: No thanks, that's ok.
  - -> #73
- **#71 Player** _(New Dialogue Entry)_: Just tell me if you've seen a woman in a blue dress.
  - -> #73
- **#72 BarPatron** _(New Dialogue Entry)_: You seem really great!
  - -> #74, #75, #76
- **#73 BarPatron** _(New Dialogue Entry)_: I insist!
  - -> #72
- **#74 Player** _(New Dialogue Entry)_: Thanks, I guess?
  - -> #77
- **#75 Player** _(New Dialogue Entry)_: I try to be.
  - -> #77
- **#76 Player** _(New Dialogue Entry)_: You know what? I *am* really great.
  - -> #77
- **#77 BarPatron** _(New Dialogue Entry)_: I'm having a really bad week, actually.
  - -> #78, #79
- **#78 Player** _(New Dialogue Entry)_: Oh no, what's wrong?
  - -> #80
- **#79 Player** _(New Dialogue Entry)_: Sorry to hear that, but I'm in a hurry.
  - -> #80
- **#80 BarPatron** _(New Dialogue Entry)_: Just two days ago my wife left me.
  - -> #81, #82, #83
- **#81 Player** _(New Dialogue Entry)_: Oh, my gosh.
  - -> #84
- **#82 Player** _(New Dialogue Entry)_: That's terrible. I hate to say this but I really have to go.
  - -> #84
- **#83 Player** _(New Dialogue Entry)_: I can see why.
  - -> #84
- **#84 BarPatron** _(New Dialogue Entry)_: A week before that, my son ran away to join the circus.
  - -> #85, #86
- **#85 Player** _(New Dialogue Entry)_: What?!
  - -> #87
- **#86 Player** _(New Dialogue Entry)_: Um, I'm really sorry for you but...
  - -> #87
- **#87 BarPatron** _(New Dialogue Entry)_: Two months ago my crops burned down.
  - -> #88
- **#88 BarPatron** _(New Dialogue Entry)_: I had forgotten to water them.
  - -> #89, #90, #91
- **#89 Player** _(New Dialogue Entry)_: [Just Leave]
  - -> #35
- **#90 Player** _(New Dialogue Entry)_: You might want to reconsider your agricultural strategy.
  - -> #92
- **#91 Player** _(New Dialogue Entry)_: You've had a terrible year.
  - -> #92
- **#92 BarPatron** _(New Dialogue Entry)_: A freak storm knocked over my house four months ago.
  - -> #93
- **#93 Player** _(New Dialogue Entry)_: Wow.
  - -> #94
- **#94 BarPatron** _(New Dialogue Entry)_: And now the King took a fancy to my dog.
  - -> #95, #96, #97
- **#95 Player** _(New Dialogue Entry)_: Maybe you should join the priesthood?
  - -> #98
- **#96 Player** _(New Dialogue Entry)_: What rotten luck. I should buy you a drink.
  - -> #98
- **#97 Player** _(New Dialogue Entry)_: Alright, dude, I have to run.
  - -> #98
- **#98 BarPatron** _(New Dialogue Entry)_: You're a really good listener. You're my new best friend.
  - -> #99
- **#99 Player** _(New Dialogue Entry)_: Uh... thanks. Glad to be of service.
  - -> #35
- **#100 BarPatron** _(New Dialogue Entry)_: Hello there.  What can I do for you?
  - -> #101
- **#101 Player** _(New Dialogue Entry)_: Have you seen a woman in a blue dress around town?
  - -> #102
- **#102 BarPatron** _(New Dialogue Entry)_: Ah, that's Evelyn Stone.  She's from a noble family, you know.
  - -> #103
- **#103 BarPatron** _(New Dialogue Entry)_: But Lord Stone is very protective of his daughters, so I would be careful asking around about her.
  - -> #104
- **#104 Player** _(New Dialogue Entry)_: Okay. Thanks for the help!
  - -> #35
- **#105 BarPatron** _(New Dialogue Entry)_: Do you know the muffin man?
  - -> #106
- **#106 Player** _(New Dialogue Entry)_: The muffin man?
  - -> #107
- **#107 BarPatron** _(New Dialogue Entry)_: THE MUFFIN MAN!
  - -> #108, #109
- **#108 Player** _(New Dialogue Entry)_: [Keep singing]: The muffin man!
  - -> #110
- **#109 Player** _(New Dialogue Entry)_: [Run Away]
  - -> #110
- **#110 BarPatron** _(New Dialogue Entry)_: The muffin man!
  - -> #111
- **#111 Player** _(New Dialogue Entry)_: Hahaha.
  - -> #35
- **#112 BarPatron** _(Patron7)_
  - [if Variable["BarPatronTalkCount"] == 6]
  - -> #153
- **#113 BarPatron** _(New Dialogue Entry)_: They sure are in that library a lot.
  - -> #161
- **#114 Player** _(New Dialogue Entry)_: Interesting. Do you think they're plotting something?
  - -> #118
- **#115 Player** _(New Dialogue Entry)_: That's really great of them to improve the library.
  - -> #117
- **#117 BarPatron** _(New Dialogue Entry)_: Well, commoners can't go in there anyway. I wish they'd spend the money on the orphanage!
  - -> #35
- **#118 BarPatron** _(New Dialogue Entry)_: Haha, you never know with royalty.
  - -> #35
- **#120 BarPatron** _(Patron7)_
  - [if Variable["BarPatronTalkCount"] == 7]
  - -> #123
- **#123 BarPatron** _(New Dialogue Entry)_: I hear the King has a whole room full of porcelain dolls.
  - -> #125
- **#125 BarPatron** _(New Dialogue Entry)_: How odd, eh?
  - -> #35
- **#152 BarPatron** _(New Dialogue Entry)_: Hello, friend!
  - -> #52
- **#153 BarPatron** _(New Dialogue Entry)_: The Queen's always over at the library lately.
  - -> #162
- **#157 BarPatron** _(New Dialogue Entry)_: Even better, they say he had an affair with the princess!
  - -> #158
- **#158 Player** _(New Dialogue Entry)_: I wonder if that's true.
  - -> #159
- **#159 BarPatron** _(New Dialogue Entry)_: Haha, a story this juicy must be true.
  - -> #35
- **#160 BarPatron** _(New Dialogue Entry)_: But he has a bad reputation.  I hope our King stays in good health!
  - -> #35
- **#161 BarPatron** _(New Dialogue Entry)_: That's the most I've ever seen of royalty.
  - -> #114, #115
- **#162 BarPatron** _(New Dialogue Entry)_: I hear she and Lord Haskerville are refurbishing it.
  - -> #113
- **#163 Player** _(New Dialogue Entry)_ [choice: "Oh yeah?"]
  - -> #40

## [4] BarGuard_BuyYourDrink

- **#0 Player** _START_
  - -> #1
- **#1 BarGuard** _(New Dialogue Entry)_: Hey, friend. (burp) You leaving?
  - -> #2
- **#2 BarGuard** _(New Dialogue Entry)_: Ya haven't even finished yer drink.
  - -> #7
- **#3 Player** _(New Dialogue Entry)_: Just take it for free, I'm not thirsty anyway.
  - -> #6
- **#4 Player** _(New Dialogue Entry)_: Sure. You can have it for a gold piece.
  - -> #6
- **#6 BarGuard** _(New Dialogue Entry)_: That's great! [Hic] You're my new best friend.
- **#7 BarGuard** _(New Dialogue Entry)_: If ya don't wanna finish your drink, help a friend out and lemme buy it off ya.
  - -> #3, #4, #8
- **#8 Player** _(New Dialogue Entry)_ [choice: "Sure - why don't you just owe me a favor?"]
  - -> #6

## [5] CastleGuard_Entry

- **#0 Player** _START_
  - sequence: `Camera(Closeup_Guard,NPC_CastleGuard,0.5)`
  - -> #1
- **#1 CastleGuard** _(New Dialogue Entry)_: It's you! Did you find out her name?
  - -> #2, #19, #20
- **#2 Player** _(New Dialogue Entry)_: She's Lady Evelyn Stone, Lord Stone's daughter.
  - -> #21
- **#3 CastleGuard** _(New Dialogue Entry)_: Oh, okay.
  - -> #4
- **#4 CastleGuard** _(New Dialogue Entry)_: As promised, I'll let you in.
  - -> #15
- **#15 CastleGuard** _(New Dialogue Entry)_: I need to accompany you across the courtyard. Want a little tour of the castle?
  - -> #16, #17, #18
- **#16 Player** _(New Dialogue Entry)_: Yeah, thanks!
- **#17 Player** _(New Dialogue Entry)_: Maybe show me around along the way?
- **#18 Player** _(New Dialogue Entry)_: I've got too much on my mind, but thank you for offering.
- **#19 Player** _(New Dialogue Entry)_: Her name is Lady Madeline Bardot, a young noble.
  - -> #3
- **#20 Player** _(New Dialogue Entry)_: Her name is Mandy, but that's all I could find out.
  - -> #3
- **#21 CastleGuard** _(New Dialogue Entry)_: Okay, great. Thanks.
  - -> #4

## [6] Beggar_Harass

- **#0 Player** _START_
  - -> #1
- **#1 Beggar** _(New Dialogue Entry)_: Spare some coin?
  - -> #2, #3, #4
- **#2 Player** _(New Dialogue Entry)_: No, sorry.
  - -> #5
- **#3 Player** _(New Dialogue Entry)_: Here, some small change for you.
  - -> #6, #25
- **#4 Player** _(New Dialogue Entry)_: Of course, here's a gold coin for you.
  - -> #6, #25
- **#5 Beggar** _(New Dialogue Entry)_: Can't you spare a little for me?
  - [if Variable["GameVariant"] ~= 3]
  - -> #7, #8, #9
- **#6 Beggar** _(New Dialogue Entry)_: That's so kind, but can't you spare any more?
  - [if Variable["GameVariant"] ~= 3]
  - -> #10, #11, #12
- **#7 Player** _(New Dialogue Entry)_: Please leave me alone, I don't have anything for you.
  - -> #13
- **#8 Player** _(New Dialogue Entry)_: I'm sorry, but I don't have any money for you.
  - -> #13
- **#9 Player** _(New Dialogue Entry)_: Look, I'm not giving you any money, so leave me alone.
  - -> #13
- **#10 Player** _(New Dialogue Entry)_: Please leave me alone, I don't have anything more for you.
  - -> #14
- **#11 Player** _(New Dialogue Entry)_: Sorry, that's all I can spare right now.
  - -> #14
- **#12 Player** _(New Dialogue Entry)_: Look, I already gave you something, so leave me alone.
  - -> #14
- **#13 Beggar** _(New Dialogue Entry)_: You must have money. Give me something!
  - -> #15, #16, #17
- **#14 Beggar** _(New Dialogue Entry)_: You must have more than that.  Give me more!
  - -> #18, #19, #20
- **#15 Player** _(New Dialogue Entry)_: Please, just leave me alone, I have to go somewhere.
  - -> #21
- **#16 Player** _(New Dialogue Entry)_: You won't get my money.
  - -> #21
- **#17 Player** _(New Dialogue Entry)_: I'm not giving you anything. Try taking it if you dare.
  - -> #21
- **#18 Player** _(New Dialogue Entry)_: Please, just leave me alone, I have to go somewhere.
  - -> #21
- **#19 Player** _(New Dialogue Entry)_: You won't get any more of my money.
  - -> #21
- **#20 Player** _(New Dialogue Entry)_: I'm not giving you any more. Try taking it if you dare.
  - -> #21
- **#21 Beggar** _(New Dialogue Entry)_: Then I'll take it by force!
  - -> #22, #23
- **#22 Player** _(New Dialogue Entry)_ [choice: "[Fight]"]: Not without a fight.
  - -> #24
- **#23 Player** _(New Dialogue Entry)_ [choice: "[Run Away]"]: I'm getting out of here.
  - -> #24
- **#24 CastleGuard** _(New Dialogue Entry)_: Guard: That is enough. Get out of here, Bartram!
  - -> #26
- **#25 Beggar** _(New Dialogue Entry)_: Thank you, kind soul.
  - [if Variable["GameVariant"] == 3]
- **#26 CastleGuard** _(New Dialogue Entry)_: Guard: The tour will have to wait. You may proceed.

## [7] Attendant_Interruption

- **#0 Player** _START_
  - -> #4, #5
- **#4 Attendant** _(New Dialogue Entry)_: I'll be with you momentarily.
  - [if Variable["AttendantLoopPosition"] == 0]
  - {Variable["AttendantLoopPosition"] = Variable["AttendantLoopPosition"] + 1}
- **#5 Attendant** _(New Dialogue Entry)_: I'll be with you momentarily.
  - [if Variable["AttendantLoopPosition"] > 0]
  - {Variable["AttendantLoopPosition"] = Variable["AttendantLoopPosition"] + 1}
  - -> #6, #7, #23, #24, #25, #8
- **#6 Player** _(New Dialogue Entry)_ [choice: "[Wait]"]: ...
- **#7 Player** _(New Dialogue Entry)_ [choice: "[Tap Foot]"]: Tap.... Tap....
  - [if Variable["AttendantLoopPosition"] == 2]
- **#8 Player** _(New Dialogue Entry)_ [choice: "[Interrupt]"]: Pardon me, I hate to interrupt but I have urgent business.
  - {Variable["Attendant_Interrupted"] = true}
  - -> #12
- **#12 Attendant** _(New Dialogue Entry)_: Oh? What business does a commoner like you have in the castle? How did you get in here, anyway?
  - -> #19, #20, #21
- **#14 Player** _(New Dialogue Entry)_: Please, I need to speak to him urgently.
  - -> #17
- **#15 Player** _(New Dialogue Entry)_: Are you ready to answer to the King after he hears my message?
  - -> #18
- **#17 Attendant** _(New Dialogue Entry)_: I'll take you to the clerk. Beg your case with him, commoner.
- **#18 Attendant** _(New Dialogue Entry)_: Hmph. I don't have time for you. Go beg the clerk, commoner. He's through the door.
- **#19 Player** _(New Dialogue Entry)_: Er... I have business with the King! The details would likely bore you.
  - -> #22
- **#20 Player** _(New Dialogue Entry)_: What gall! I have business with the King!
  - -> #22
- **#21 Player** _(New Dialogue Entry)_: The guard let me in. Please, help me see the King!
  - -> #22
- **#22 Attendant** _(New Dialogue Entry)_: The King is busy. You'll have to wait with everyone else until he hears petitions.
  - -> #14, #15
- **#23 Player** _(New Dialogue Entry)_ [choice: "[Cough]"]
  - [if Variable["AttendantLoopPosition"] == 3]
- **#24 Player** _(New Dialogue Entry)_ [choice: "[Death Cough]"]
  - [if Variable["AttendantLoopPosition"] == 4]
- **#25 Player** _(New Dialogue Entry)_ [choice: "[Puppy Dog Eyes]"]
  - [if Variable["AttendantLoopPosition"] > 4]

## [8] Clerk_StartWaiting

- **#0 Player** _START_
  - -> #1
- **#1 Clerk** _(New Dialogue Entry)_: You're here to see the King? Isn't it a bit early?
  - -> #2
- **#2 Player** _(New Dialogue Entry)_: Please, I really need to talk to him.
  - -> #3
- **#3 Clerk** _(New Dialogue Entry)_: I can check if he's in his receiving quarters. Wait here, and don't touch anything.

## [9] Clerk_DoneWaiting

- **#0 Player** _START_
  - -> #1, #2
- **#1 Clerk** _(New Dialogue Entry)_
  - [if Variable["WaitingRoom_BrokeVase"] == true]
  - -> #3
- **#2 Clerk** _(New Dialogue Entry)_
  - [if Variable["WaitingRoom_BrokeVase"] == false]
  - -> #12
- **#3 Clerk** _(New Dialogue Entry)_: Did I hear something crash? That wasn't Louise's heirloom vase, was it?
  - -> #4, #5, #6
- **#4 Player** _(New Dialogue Entry)_: I didn't hear anything.
  - -> #16
- **#5 Player** _(New Dialogue Entry)_: I saw a cat earlier...
  - -> #8
- **#6 Player** _(New Dialogue Entry)_: I greatly apologize. How can I compensate you?
  - -> #7
- **#7 Clerk** _(New Dialogue Entry)_: Citizen, we will address this after you see the King.
  - -> #12
- **#8 Clerk** _(New Dialogue Entry)_: Oh dear, not again.
  - -> #12
- **#9 Clerk** _(New Dialogue Entry)_: Very good.
  - -> #18
- **#10 Clerk** _(New Dialogue Entry)_: You'll also find some more appropriate attire there.
  - -> #11
- **#11 Clerk** _(New Dialogue Entry)_: Go change clothes in your room, and then I'll take you to see the King.
- **#12 Clerk** _(New Dialogue Entry)_: The King can see you soon.
  - -> #19
- **#13 Player** _(New Dialogue Entry)_ [choice: "Thanks for letting me know. [Hand Over Dagger]"]: Thanks for letting me know.
  - {Variable["LostDagger"] = true}
  - -> #9
- **#14 Player** _(New Dialogue Entry)_: Thanks for telling me. As you can see, I have no weapons.
  - -> #9
- **#15 Clerk** _(New Dialogue Entry)_: If you have any weapons, I can hold onto them for you.
  - -> #13, #14, #17
- **#16 Clerk** _(New Dialogue Entry)_: Hm, that's strange. Must have been my imagination.
  - -> #12
- **#17 Player** _(New Dialogue Entry)_: I don't have any daggers.
  - -> #9
- **#18 Clerk** _(New Dialogue Entry)_: We've prepared a room for you to wait more comfortably.
  - -> #10
- **#19 Clerk** _(New Dialogue Entry)_: Oh, there's a strict regulation about taking weapons into the throne room.
  - -> #15

## [10] King_DeliverMessage

- **#0 Player** _START_
  - -> #1
- **#1 King** _(New Dialogue Entry)_: Good eve, citizen.
  - -> #2
- **#2 Player** _(New Dialogue Entry)_: Greetings, my King.
  - -> #32
- **#7 King** _(New Dialogue Entry)_: You have done well to bring this to me.
  - -> #8
- **#8 King** _(New Dialogue Entry)_: It is difficult to find trustworthy people. You have my gratitude.
  - -> #17
- **#9 Player** _(New Dialogue Entry)_ [choice: "Thank you, Your Highness. Let me know if I can help in any way. [End Quest]"]: Thank you, Your Highness. Let me know if I can help in any way.
- **#10 Player** _(New Dialogue Entry)_ [choice: "Thank you, Your Highness. But I shall go to the library. I won't rest until I get to the bottom of this. [End Quest]"]: Thank you, Your Highness. But I shall go to the library. I won't rest until I get to the bottom of this.
- **#15 Player** _(New Dialogue Entry)_: Thank you for your trust. I bring terrible news.
  - -> #18
- **#17 King** _(New Dialogue Entry)_: I must meet with my advisors now. Please, you are welcome here to stay as my guest.
  - -> #9, #10
- **#18 Player** _(New Dialogue Entry)_: I ran into a young girl this morning. She overheard a plot on your life.
  - -> #19
- **#19 Player** _(New Dialogue Entry)_: I have been investigating it since then.
  - -> #35
- **#20 Player** _(New Dialogue Entry)_: I think they might try to poison you tonight!
  - -> #23
- **#21 Player** _(New Dialogue Entry)_: I'm worried that some of the city guard may betray you tonight!
  - -> #23
- **#22 Player** _(New Dialogue Entry)_: I'm not sure what's going to happen, but it'll be tonight!
  - -> #23
- **#23 Player** _(New Dialogue Entry)_: I know Lord Haskerville is involved.
  - -> #36
- **#24 Player** _(New Dialogue Entry)_: I think the Queen and your daughter may be involved as well!
  - -> #27
- **#25 Player** _(New Dialogue Entry)_: I'm worried it might also involve your cousin!
  - -> #28
- **#26 Player** _(New Dialogue Entry)_: I'm not sure who else is involved!
  - -> #30
- **#27 King** _(New Dialogue Entry)_: Impossible! Take care with your words -- that's my family!
  - -> #29
- **#28 King** _(New Dialogue Entry)_: Those are strong words, though I've always suspected that rat.
  - -> #29
- **#29 King** _(New Dialogue Entry)_: Do you have any evidence for your claims?
  - -> #31
- **#30 King** _(New Dialogue Entry)_: This is grave news.
  - -> #7
- **#31 Player** _(New Dialogue Entry)_: Unfortunately not, Your Highness. I can only give you this warning.
  - -> #30
- **#32 King** _(New Dialogue Entry)_ [choice: "My clerk informs me that you bring urgent news. Pray tell."]
  - -> #33
- **#33 Player** _(New Dialogue Entry)_ [choice: "Thank you, sire. May we speak privately? This is news for your ears alone."]
  - -> #34
- **#34 King** _(New Dialogue Entry)_ [choice: "Hmph. An eccentric request, but very well."]
  - -> #15
- **#35 King** _(New Dialogue Entry)_: That's quite concerning. What have you learned?
  - -> #20, #21, #22
- **#36 King** _(New Dialogue Entry)_: I see, but surely he's not acting alone...
  - -> #24, #25, #26

## [11] LibraryPatron_LibraryClosed

- **#0 Player** _START_
  - -> #1
- **#1 LibraryPatron** _(New Dialogue Entry)_: Oh, the library is closed today. Sorry, friend.

## [12] WaitingRoom_BedroomDoor

- **#0 Player** _START_
  - -> #1
- **#1 LittleGirl** _(New Dialogue Entry)_: The door is slightly ajar...
  - -> #2, #3
- **#2 Player** _(New Dialogue Entry)_ [choice: "[Open Door]"]
  - sequence: `SetActive(BedroomDoor_Closed,false); SetActive(BedroomDoor_Open,true); SetActive(SideRoomContents,true);`
- **#3 Player** _(New Dialogue Entry)_ [choice: "[Walk Away]"]

## [13] WaitingRoom_Picture1

- **#0 Player** _START_
  - -> #1
- **#1 LittleGirl** _(New Dialogue Entry)_: A portrait of the King's son.. looks like he died a year ago.

## [14] WaitingRoom_Picture2

- **#0 Player** _START_
  - -> #1
- **#1 LittleGirl** _(New Dialogue Entry)_: The King's cousin. He looks vaguely angry.

## [15] WaitingRoom_Picture3

- **#0 Player** _START_
  - -> #1
- **#1 LittleGirl** _(New Dialogue Entry)_: Olaf the Reclaimer. Known for reclaiming the World's Pie Eating Competition Gold Medallion.

## [16] WaitingRoom_Picture4

- **#0 Player** _START_
  - -> #1
- **#1 LittleGirl** _(New Dialogue Entry)_: A portrait of several dogs. How odd.

## [17] WaitingRoom_LockedDoor

- **#0 Player** _START_
  - -> #1
- **#1 Player** _(New Dialogue Entry)_: It's heavily locked... I wonder why?
  - -> #2, #3
- **#2 Player** _(New Dialogue Entry)_ [choice: "[Pick Lock]"]
  - -> #4
- **#3 Player** _(New Dialogue Entry)_ [choice: "[Walk Away]"]
- **#4 Player** _(New Dialogue Entry)_: This door won't open. Maybe if I had the key...

## [18] WaitingRoom_Window

- **#0 Player** _START_
  - -> #1
- **#1 LittleGirl** _(New Dialogue Entry)_: Nice view... Is that the guy from the bar? With the princess?!

## [19] WaitingRoom_Books

- **#0 Player** _START_
  - -> #1
- **#1 Player** _(New Dialogue Entry)_: Yellow Book. Green Book. Red Book. Blue Book.
  - -> #2
- **#2 Player** _(New Dialogue Entry)_: Huh. There's a note wedged between two books.
  - -> #4, #5
- **#3 Player** _(New Dialogue Entry)_: A large order of Minkleweed...
  - -> #6
- **#4 Player** _(New Dialogue Entry)_: [Open Note]
  - -> #3
- **#5 Player** _(New Dialogue Entry)_: [Leave]
- **#6 Player** _(New Dialogue Entry)_: My gosh! They're going to poison the King!

## [20] WaitingRoom_Vase

- **#0 Player** _START_
  - -> #1
- **#1 Player** _(New Dialogue Entry)_: A vase. Looks fancy --
  - -> #2
- **#2 Player** _(New Dialogue Entry)_: *CRASH*
  - sequence: `Delay({{end}}); Camera(Closeup_Vase,Vase,0.1);SetActive(UnbrokenVase,false); SetActive(BrokenVase,true);`
  - -> #3
- **#3 Player** _(New Dialogue Entry)_: Uh oh.
  - {Variable["WaitingRoom_BrokeVase"] = true}

## [21] Bartender

- **#0 Player** _START_
  - -> #147
- **#129 Bartender** _(New Dialogue Entry)_: Thanks. We've been getting a lot of business.
  - -> #155
- **#130 Player** _(New Dialogue Entry)_: This place is HAUNTED?!
  - -> #131
- **#131 Player** _(New Dialogue Entry)_: Shouldn't we get out of here?
  - -> #134
- **#132 Player** _(New Dialogue Entry)_: Oh really?
  - -> #135
- **#133 Player** _(New Dialogue Entry)_: Ghosts aren't real! Come on.
  - -> #135
- **#134 Bartender** _(New Dialogue Entry)_: Haha.
  - -> #135
- **#135 Bartender** _(New Dialogue Entry)_: It's a harmless ghost. Just been hearing tales of wailing coming from the alley 'tween here and the library.
  - -> #156
- **#136 Player** _(New Dialogue Entry)_: The bar is haunted by a stag?
  - -> #138
- **#137 Player** _(New Dialogue Entry)_: I figured it was because of their delicious venison.
  - -> #138
- **#138 Bartender** _(New Dialogue Entry)_: No! A stag killed our old King Reginald RIGHT HERE 100 years ago.
  - -> #157
- **#139 Player** _(New Dialogue Entry)_: Why not call it The Reginald instead of The Stag?
  - -> #142
- **#141 Player** _(New Dialogue Entry)_: Interesting.
  - {Variable["Bartender_HauntedConvo"] = true}
- **#142 Bartender** _(New Dialogue Entry)_: In terms of marketing, The Stag just rolls of the tongue better - wouldn't you say?
  - -> #145
- **#145 Player** _(New Dialogue Entry)_: Fair point.
  - {Variable["Bartender_HauntedConvo"] = true}
- **#147 Bartender** _(New Dialogue Entry)_: Can I get you another drink?
  - -> #148, #154
- **#148 Player** _(New Dialogue Entry)_: No, I'm okay. I'm looking for someone.
  - [if Variable["Bartender_HauntedConvo"] == false]
  - -> #149
- **#149 Bartender** _(New Dialogue Entry)_: Can't help you there. I just opened this tavern.
  - -> #150, #151
- **#150 Player** _(New Dialogue Entry)_: Congratulations!
  - -> #129
- **#151 Player** _(New Dialogue Entry)_: [Walk Away]
- **#154 Player** _(New Dialogue Entry)_: I'm fine, thanks!
  - [if Variable["Bartender_HauntedConvo"] == true]
- **#155 Bartender** _(New Dialogue Entry)_: Course, part of the draw is the old ghost story that's been popping up.
  - -> #130, #132, #133
- **#156 Bartender** _(New Dialogue Entry)_: Truth be told, we named this place 'The Stag' in honor of the ghost.
  - -> #136, #137
- **#157 Bartender** _(New Dialogue Entry)_: Our ghost is... King Reginald himself!
  - -> #139, #141

## [22] BarGuard

- **#0 Player** _START_
  - -> #1
- **#1 BarGuard** _(New Dialogue Entry)_: *Hiccup*

## [23] Bar_CornerGuy

- **#0 Player** _START_
  - -> #1
- **#1 LittleGirl** _(New Dialogue Entry)_: Are they all telling stories about me again?
  - -> #2, #3, #4
- **#2 Player** _(New Dialogue Entry)_: Yeah they are.
  - -> #5
- **#3 Player** _(New Dialogue Entry)_: Oh you know, just the same old drunk ramblings.
  - -> #5
- **#4 Player** _(New Dialogue Entry)_: Nope.
  - -> #5
- **#5 LittleGirl** _(New Dialogue Entry)_: It's utter rubbish. I don't trust anybody anymore. [Hic]
  - -> #6, #7, #18
- **#6 Player** _(New Dialogue Entry)_: What do you mean?
  - -> #9
- **#7 Player** _(New Dialogue Entry)_: Hey, cheer up. It can't be all that bad!
  - -> #8
- **#8 LittleGirl** _(New Dialogue Entry)_: Ha, that's what I used to think.
  - -> #9
- **#9 LittleGirl** _(New Dialogue Entry)_: I used to do all sorts of stuff for the princess.
  - -> #14
- **#10 LittleGirl** _(New Dialogue Entry)_: Don't ask me anymore, I can't tell ya.
- **#11 Player** _(New Dialogue Entry)_: Oh? What kind of favors?
  - -> #10
- **#12 Player** _(New Dialogue Entry)_: That sounds tough. Maybe it's a misunderstanding?
  - -> #13
- **#13 LittleGirl** _(New Dialogue Entry)_: Ha, nobles. They're in a whole other world.
- **#14 LittleGirl** _(New Dialogue Entry)_: Anything she asked, I did it. Even if'n I didn't agree with it all the time.
  - -> #15
- **#15 LittleGirl** _(New Dialogue Entry)_: The princess, she was so enchanting.
  - -> #16
- **#16 LittleGirl** _(New Dialogue Entry)_: But a royal said I stole some medicine. And the princess, she said nothin' in my defense.
  - -> #17
- **#17 LittleGirl** _(New Dialogue Entry)_: Ha. All those favors I did, didn't count for nothin'.
  - -> #12, #11
- **#18 Player** _(New Dialogue Entry)_: Sorry to hear that. [Leave]

## [24] Attendant_Interruption_Barks

- **#0 AttendantFriend** _START_
  - -> #1, #2, #3, #4, #5, #6, #7, #8, #9, #10, #11, #12, #13, #14, #15, #16, #17
- **#1 Attendant** _(New Dialogue Entry)_: Above all, you must ensure she doesn't get out of bed.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 0]
  - {Variable["Attendant_Interrupt_BarkCount"] = 1}
- **#2 Attendant** _(New Dialogue Entry)_: After such a severe injury, it's extremely important that she not move around.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 1]
  - {Variable["Attendant_Interrupt_BarkCount"] = 2}
- **#3 Attendant** _(New Dialogue Entry)_: Of course, she's a very active child, but you must be stern.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 2]
  - {Variable["Attendant_Interrupt_BarkCount"] = 3}
- **#4 Attendant** _(New Dialogue Entry)_: It's so hard on my daughter to be disabled like that.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 3]
  - {Variable["Attendant_Interrupt_BarkCount"] = 4}
- **#5 Attendant** _(New Dialogue Entry)_: Make sure her nightly medication includes 1 dose of Minkleweed, 3 rubinils, and at least half a teaspoon of honey.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 4]
  - {Variable["Attendant_Interrupt_BarkCount"] = 5}
- **#6 Attendant** _(New Dialogue Entry)_: Be extra cautious with the Minkleweed, too large a dose is highly poisonous.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 5]
  - {Variable["Attendant_Interrupt_BarkCount"] = 6}
- **#7 Attendant** _(New Dialogue Entry)_: Goodness, I hope she recovers in time for the midwinter ball.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 6]
  - {Variable["Attendant_Interrupt_BarkCount"] = 7}
- **#8 Attendant** _(New Dialogue Entry)_: Lord Humsworth's son is said to attend.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 7]
  - {Variable["Attendant_Interrupt_BarkCount"] = 8}
- **#9 Attendant** _(New Dialogue Entry)_: We hope for some advantages if our Elisabeth can catch his attention.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 8]
  - {Variable["Attendant_Interrupt_BarkCount"] = 9}
- **#10 Attendant** _(New Dialogue Entry)_: Truly my wife is distraught that our daughter was so severely injured. I worry for them both.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 9]
  - {Variable["Attendant_Interrupt_BarkCount"] = 10}
- **#11 Attendant** _(New Dialogue Entry)_: Oh, and don't forget to contact the apothecary. He has promised to look at her injury again later this week.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 10]
  - {Variable["Attendant_Interrupt_BarkCount"] = 11}
- **#12 Attendant** _(New Dialogue Entry)_: For the amount of gold he's been paid, he should look at her at least twice a week
  - [if Variable["Attendant_Interrupt_BarkCount"] == 11]
  - {Variable["Attendant_Interrupt_BarkCount"] = 12}
- **#13 Attendant** _(New Dialogue Entry)_: Thank goodness for his Lordship the King's cousin, else I would never have been able to find such a fine doctor.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 12]
  - {Variable["Attendant_Interrupt_BarkCount"] = 13}
- **#14 Attendant** _(New Dialogue Entry)_: Honestly, gold has lost much of its value after Rottingsmount Kingdom released its coffers two years ago.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 13]
  - {Variable["Attendant_Interrupt_BarkCount"] = 14}
- **#15 Attendant** _(New Dialogue Entry)_: Why, I used to be able to buy pantaloons for two shillings.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 14]
  - {Variable["Attendant_Interrupt_BarkCount"] = 15}
- **#16 Attendant** _(New Dialogue Entry)_: Now it's FOUR shillings for one pair of pantaloons.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 15]
  - {Variable["Attendant_Interrupt_BarkCount"] = 16}
- **#17 Attendant** _(New Dialogue Entry)_: I told the merchant if he wants FOUR SHILLINGS they better be made of gold.
  - [if Variable["Attendant_Interrupt_BarkCount"] == 16]
  - {Variable["Attendant_Interrupt_BarkCount"] = 13}

## [25] CastleCity_CastleDoor

- **#0 Player** _START_
  - -> #1, #2
- **#1 LittleGirl** _(New Dialogue Entry)_: That's a big door.
- **#2 LittleGirl** _(New Dialogue Entry)_: No way I'm getting in there without the guards permission.

## [26] CastleCity_Pub

- **#0 Player** _START_
  - -> #1
- **#1 LittleGirl** _(New Dialogue Entry)_: A well made sign. It looks new. Stag Tavern.

## [27] CastleCity_Carts

- **#0 Player** _START_
  - -> #1
- **#1 LittleGirl** _(New Dialogue Entry)_: The cart's shipment is unmarked... I wonder what else is lying around here.

## [28] CastleCity_Library

- **#0 Player** _START_
  - -> #1
- **#1 LittleGirl** _(New Dialogue Entry)_: A library. It looks nice.

## [29] CastleBar_Stairs

- **#0 Player** _START_
  - -> #1
- **#1 Player** _(New Dialogue Entry)_: That's a pretty heavy looking barrel.
  - -> #2
- **#2 Player** _(New Dialogue Entry)_: I don't think I'll be going up those stairs.

## [30] CastleBar_Fireplace

- **#0 Player** _START_
  - -> #1
- **#1 LittleGirl** _(New Dialogue Entry)_: Nice fireplace.

## [31] CastleBar_Stag

- **#0 Player** _START_
  - -> #1
- **#1 LittleGirl** _(New Dialogue Entry)_: A fine banner made custom for the tavern.

## [32] CastleCity_Blood

- **#0 Player** _START_
  - -> #1
- **#1 Player** _(New Dialogue Entry)_: Hmm this dark entry sort of gives me the creeps.

## [33] WaitingRoom_Note

- **#0 Player** _START_
  - -> #1
- **#1 LittleGirl** _(New Dialogue Entry)_: The list for the King's dinner..

## [34] WaitingRoom_DoorToKing

- **#0 Player** _START_
  - -> #1
- **#1 LittleGirl** _(New Dialogue Entry)_: Should I wait until the clerk gets back?

## [35] ThroneRoom_Dog

- **#0 Player** _START_
  - -> #1
- **#1 Player** _(New Dialogue Entry)_: I wish I had a dog like this.

## [36] ThroneRoom_Key

- **#0 Player** _START_
  - -> #1
- **#1 LittleGirl** _(New Dialogue Entry)_: This key looks rather important.

## [37] WaitingRoom_BedroomDoor_Open

- **#0 Player** _START_
  - -> #3
- **#1 Player** _(New Dialogue Entry)_: [Close Door]
  - sequence: `SetActive(BedroomDoor_Closed,true); SetActive(BedroomDoor_Open,false); SetActive(SideRoomContents,false);`
- **#2 Player** _(New Dialogue Entry)_: [Walk Away]
- **#3 LittleGirl** _(New Dialogue Entry)_: The door is open.
  - -> #1, #2
