// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City

// 008dda30  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$get_music
//   System_String_o* Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__get_music (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__get_music
               (long this,long method)

{
  long *plVar1;
  
  if ((bRam0000000001ad7145 & 1) == 0) {
    func_0x00876ab4(0x1128);
    bRam0000000001ad7145 = 1;
  }
  plVar1 = (long *)&STR_CastleQuest_Audio_Castle_City_Music;
  if (*(char *)(this + 0x100) /*_isInIntroPopup*/ != '\0') {
    plVar1 = (long *)&STR_CastleQuest_Audio_Castle_ThroneRoom_Music;
  }
  return *plVar1;
}



// 008dda90  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$get_introMusic
//   System_String_o* Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__get_introMusic (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__get_introMusic
               (long this,long method)

{
  if ((bRam0000000001ad7146 & 1) == 0) {
    func_0x00876ab4(0x1127);
    bRam0000000001ad7146 = 1;
  }
  return _STR_CastleQuest_Audio_Castle_Intro_Music;
}



// 008ddad8  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$Start
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__Start (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__Start
               (long this,long method)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long primaryArg;
  long extraout_x0;
  long extraout_x1;
  undefined8 uVar5;
  long method_00;
  undefined8 uVar6;
  long __this_00;
  undefined4 uStack_44;
  
  if ((bRam0000000001ad7147 & 1) == 0) {
    func_0x00876ab4(0x1125);
    bRam0000000001ad7147 = 1;
    method = extraout_x1;
  }
  Scoutible_Game_CastleQuest_WorldController__Start(this,method);
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_BarTalk,0);
  if ((uVar2 & 1) == 0) {
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_GetGuardRequest,0);
    if ((uVar2 & 1) != 0) {
      if ((*(long *)(this + 0x60) /*girlWarningInteraction*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0x60) /*girlWarningInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar3,0,0);
      if ((*(long *)(this + 0x68) /*guardBeginInteraction*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0x68) /*guardBeginInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar3,0,0);
      if ((*(long *)(this + 0x70) /*guardCompleteInteraction*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0x70) /*guardCompleteInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar3,0,0);
      if ((*(long *)(this + 0x80) /*barDoorInteraction*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0x80) /*barDoorInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar3,1,0);
      if ((*(long *)(this + 0x78) /*librarianInteraction*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0x78) /*librarianInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar3,1,0);
      if ((*(long *)(this + 0x88) /*librarian*/ == 0) ||
         (lVar3 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x88) /*librarian*/,0), lVar3 == 0))
      goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar3,1,0);
      if ((*(long *)(this + 0xb0) /*cameraAnim*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0xb0) /*cameraAnim*/ + 0x48), lVar3 == 0)) goto LAB_008de2d4;
      UnityEngine_Behaviour__set_enabled(lVar3,0,0);
      if ((*(long *)(this + 0x80) /*barDoorInteraction*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0x80) /*barDoorInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
      uVar5 = UnityEngine_GameObject__get_transform(lVar3,0);
      lVar3 = *(long *)this;
      goto LAB_008ddd44;
    }
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_GetGirlMessage,0);
    if ((uVar2 & 1) != 0) {
      if ((*(long *)(this + 0x60) /*girlWarningInteraction*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0x60) /*girlWarningInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar3,0,0);
      if ((*(long *)(this + 0x68) /*guardBeginInteraction*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0x68) /*guardBeginInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar3,1,0);
      if ((*(long *)(this + 0x70) /*guardCompleteInteraction*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0x70) /*guardCompleteInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar3,0,0);
      if ((*(long *)(this + 0x80) /*barDoorInteraction*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0x80) /*barDoorInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar3,0,0);
      if ((*(long *)(this + 0x78) /*librarianInteraction*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0x78) /*librarianInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar3,0,0);
      if ((*(long *)(this + 0x88) /*librarian*/ == 0) ||
         (lVar3 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x88) /*librarian*/,0), lVar3 == 0))
      goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar3,0,0);
      if ((*(long *)(this + 0xb0) /*cameraAnim*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0xb0) /*cameraAnim*/ + 0x48), lVar3 == 0)) goto LAB_008de2d4;
      lVar3 = UnityEngine_Behaviour__set_enabled(lVar3,0,0);
      bVar1 = Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialMovement(lVar3);
      if (!bVar1) {
        plVar4 = *(long **)(this + 0xc0) /*movementTutorial*/;
        if (plVar4 == (long *)0x0) goto LAB_008de2d4;
        (**(code **)(*plVar4 + 0x200))(plVar4,*(undefined8 *)(*plVar4 + 0x208));
        if ((*(long *)(this + 0x30) /*_playerCharacter*/ == 0) ||
           (lVar3 = *(long *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
        uVar6 = *(undefined8 *)(lVar3 + 0x98);
        uVar5 = func_0x00876b7c(_System_Action_TypeInfo);
        System_Action___ctor
                  (uVar5,this,
                   _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_MovementTutorial_OnInput__
                   ,0);
        plVar4 = (long *)System_Delegate__Combine(uVar6,uVar5,0);
        if (plVar4 != (long *)0x0) {
          if (*plVar4 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
            FUN_00876cc0();
          }
        }
        *(long **)(lVar3 + 0x98) = plVar4;
      }
      goto LAB_008ddc20;
    }
    if (cRam0000000001ad7240 == '\0') {
      func_0x00876ab4(0x249a);
      cRam0000000001ad7240 = '\x01';
    }
    if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0) ||
       (lVar3 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) +
                         0x28), lVar3 == 0)) goto LAB_008de2d4;
    Quest_QuestManager__BeginQuest(lVar3,_STR_GetGirlMessage,0);
    if ((*(long *)(this + 0x60) /*girlWarningInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x60) /*girlWarningInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar3,1,0);
    if ((*(long *)(this + 0x68) /*guardBeginInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x68) /*guardBeginInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar3,0,0);
    if ((*(long *)(this + 0x70) /*guardCompleteInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x70) /*guardCompleteInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar3,0,0);
    if ((*(long *)(this + 0x80) /*barDoorInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x80) /*barDoorInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar3,0,0);
    if ((*(long *)(this + 0x78) /*librarianInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x78) /*librarianInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar3,0,0);
    if ((*(long *)(this + 0x88) /*librarian*/ == 0) ||
       (lVar3 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x88) /*librarian*/,0), lVar3 == 0))
    goto LAB_008de2d4;
    lVar3 = UnityEngine_GameObject__SetActive(lVar3,0,0);
    if (cRam0000000001ad723f == '\0') {
      lVar3 = func_0x00876ab4(0x1ece);
      cRam0000000001ad723f = '\x01';
    }
    __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar3 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(lVar3);
    uStack_44 = 0;
    primaryArg = func_0x00876b70(_float_TypeInfo,&uStack_44);
    if (__this_00 == 0) goto LAB_008de2d4;
    Scoutible_Game_Common_Net_EventLogger__LogEvent
              (__this_00,_STR_progress_scene,lVar3,primaryArg,0,0);
    Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__StartCinematicIntro
              (this,method_00);
    lVar3 = extraout_x0;
  }
  else {
    if ((*(long *)(this + 0x60) /*girlWarningInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x60) /*girlWarningInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar3,0,0);
    if ((*(long *)(this + 0x68) /*guardBeginInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x68) /*guardBeginInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar3,0,0);
    if ((*(long *)(this + 0x70) /*guardCompleteInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x70) /*guardCompleteInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar3,1,0);
    if ((*(long *)(this + 0x80) /*barDoorInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x80) /*barDoorInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar3,0,0);
    if ((*(long *)(this + 0x78) /*librarianInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x78) /*librarianInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar3,0,0);
    if ((*(long *)(this + 0x88) /*librarian*/ == 0) ||
       (lVar3 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x88) /*librarian*/,0), lVar3 == 0))
    goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar3,0,0);
    if ((*(long *)(this + 0xb0) /*cameraAnim*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0xb0) /*cameraAnim*/ + 0x48), lVar3 == 0)) goto LAB_008de2d4;
    UnityEngine_Behaviour__set_enabled(lVar3,0,0);
LAB_008ddc20:
    lVar3 = *(long *)this;
    uVar5 = *(undefined8 *)(this + 0xa8) /*guardLocation*/;
LAB_008ddd44:
    lVar3 = (**(code **)(lVar3 + 0x210))(this,uVar5,*(undefined8 *)(lVar3 + 0x218));
  }
  bVar1 = Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialInvestigate(lVar3);
  lVar3 = *(long *)(this + 0xe0) /*investigateTutorialTrigger*/;
  if (lVar3 == 0) goto LAB_008de2d4;
  if (bVar1) {
    lVar3 = UnityEngine_Component__get_gameObject(lVar3,0);
    if (lVar3 == 0) goto LAB_008de2d4;
    lVar3 = UnityEngine_GameObject__SetActive(lVar3,0,0);
  }
  else {
    lVar3 = *(long *)(lVar3 + 0x30);
    uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Collider__TypeInfo);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar5,this,
               _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_InvestigateTutorial_OnEnter__
               ,_Method_UnityEngine_Events_UnityAction_Collider___ctor__);
    if (lVar3 == 0) goto LAB_008de2d4;
    UnityEngine_Events_UnityEvent_GameCharacter___AddListener
              (lVar3,uVar5,_Method_UnityEngine_Events_UnityEvent_Collider__AddListener__);
    if (*(long *)(this + 0xe0) /*investigateTutorialTrigger*/ == 0) goto LAB_008de2d4;
    lVar3 = *(long *)(*(long *)(this + 0xe0) /*investigateTutorialTrigger*/ + 0x38);
    uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Collider__TypeInfo);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar5,this,
               _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_InvestigateTutorial_OnExit__
               ,_Method_UnityEngine_Events_UnityAction_Collider___ctor__);
    if (lVar3 == 0) goto LAB_008de2d4;
    UnityEngine_Events_UnityEvent_GameCharacter___AddListener
              (lVar3,uVar5,_Method_UnityEngine_Events_UnityEvent_Collider__AddListener__);
    if (*(long *)(this + 0xd8) /*investigateTutorialInteraction*/ == 0) goto LAB_008de2d4;
    lVar3 = *(long *)(*(long *)(this + 0xd8) /*investigateTutorialInteraction*/ + 0x38);
    uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_GameCharacter__TypeInfo);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar5,this,
               _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_InvestigateTutorial_OnInteract__
               ,_Method_UnityEngine_Events_UnityAction_GameCharacter___ctor__);
    if (lVar3 == 0) goto LAB_008de2d4;
    lVar3 = UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                      (lVar3,uVar5,
                       _Method_UnityEngine_Events_UnityEvent_GameCharacter__AddListener__);
  }
  bVar1 = Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialStartConvo(lVar3);
  lVar3 = *(long *)(this + 0xf8) /*talkTutorialTrigger*/;
  if (lVar3 != 0) {
    if (bVar1) {
      lVar3 = UnityEngine_Component__get_gameObject(lVar3,0);
      if (lVar3 != 0) {
        UnityEngine_GameObject__SetActive(lVar3,0,0);
LAB_008ddf9c:
        (**(code **)(*(long *)this + 0x250))(this,*(undefined8 *)(*(long *)this + 600));
        return;
      }
    }
    else {
      lVar3 = *(long *)(lVar3 + 0x30);
      uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Collider__TypeInfo);
      UnityEngine_Events_UnityAction_GameCharacter____ctor
                (uVar5,this,
                 _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_TalkTutorial_OnEnter__
                 ,_Method_UnityEngine_Events_UnityAction_Collider___ctor__);
      if (lVar3 != 0) {
        UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                  (lVar3,uVar5,_Method_UnityEngine_Events_UnityEvent_Collider__AddListener__);
        if (*(long *)(this + 0xf8) /*talkTutorialTrigger*/ != 0) {
          lVar3 = *(long *)(*(long *)(this + 0xf8) /*talkTutorialTrigger*/ + 0x38);
          uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Collider__TypeInfo);
          UnityEngine_Events_UnityAction_GameCharacter____ctor
                    (uVar5,this,
                     _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_TalkTutorial_OnExit__
                     ,_Method_UnityEngine_Events_UnityAction_Collider___ctor__);
          if (lVar3 != 0) {
            UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                      (lVar3,uVar5,_Method_UnityEngine_Events_UnityEvent_Collider__AddListener__);
            if (*(long *)(this + 0xf0) /*talkTutorialInteraction*/ != 0) {
              lVar3 = *(long *)(*(long *)(this + 0xf0) /*talkTutorialInteraction*/ + 0x38);
              uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_GameCharacter__TypeInfo);
              UnityEngine_Events_UnityAction_GameCharacter____ctor
                        (uVar5,this,
                         _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_TalkTutorial_OnInteract__
                         ,_Method_UnityEngine_Events_UnityAction_GameCharacter___ctor__);
              if (lVar3 != 0) {
                UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                          (lVar3,uVar5,
                           _Method_UnityEngine_Events_UnityEvent_GameCharacter__AddListener__);
                goto LAB_008ddf9c;
              }
            }
          }
        }
      }
    }
  }
LAB_008de2d4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008de2dc  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$StartCinematicIntro
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__StartCinematicIntro (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__StartCinematicIntro
               (long this,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long *plVar5;
  undefined8 uVar6;
  ulong extraout_x1;
  ulong extraout_x1_00;
  long lVar7;
  undefined1 auVar8 [16];
  
  auVar8._8_8_ = method;
  auVar8._0_8_ = this;
  if ((bRam0000000001ad714b & 1) == 0) {
    auVar8 = func_0x00876ab4(0x1124);
    bRam0000000001ad714b = 1;
  }
  if (*(long *)(this + 0x18) /*_input*/ != 0) {
    *(undefined1 *)(*(long *)(this + 0x18) /*_input*/ + 0x48) = 0;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = auVar8._8_8_;
    auVar8 = auVar1 << 0x40;
    if (*(long *)(this + 0x20) /*_camera*/ != 0) {
      UnityEngine_Behaviour__set_enabled(*(long *)(this + 0x20) /*_camera*/,0,0);
      *(undefined1 *)(this + 0x100) /*_isInIntroPopup*/ = 1;
      auVar8 = (**(code **)(*(long *)this + 0x250))(this,*(undefined8 *)(*(long *)this + 600))
      ;
      if (cRam0000000001ad7240 == '\0') {
        auVar8 = func_0x00876ab4(0x249a);
        cRam0000000001ad7240 = '\x01';
      }
      if (((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
          (lVar7 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8)
                            + 0x38), lVar7 != 0)) &&
         (plVar5 = *(long **)(lVar7 + 0x18), auVar2._8_8_ = 0, auVar2._0_8_ = auVar8._8_8_,
         auVar8 = auVar2 << 0x40, plVar5 != (long *)0x0)) {
        (**(code **)(*plVar5 + 0x230))(plVar5,*(undefined8 *)(*plVar5 + 0x238));
        plVar5 = *(long **)(this + 0x40) /*introPopup*/;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = extraout_x1;
        auVar8 = auVar3 << 0x40;
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
          plVar5 = *(long **)(this + 0x40) /*introPopup*/;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = extraout_x1_00;
          auVar8 = auVar4 << 0x40;
          if (plVar5 != (long *)0x0) {
            lVar7 = (**(code **)(*plVar5 + 0x1a0))(plVar5,*(undefined8 *)(*plVar5 + 0x1a8));
            uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
            auVar8 = UnityEngine_Events_UnityAction___ctor
                               (uVar6,this,
                                _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_IntroPopup_OnInactive__
                                ,0);
            if (lVar7 != 0) {
              uVar6 = UnityEngine_Events_UnityEvent__GetDelegate(uVar6,uVar6,0);
              lVar7 = *(long *)(lVar7 + 0x10);
              if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              if ((bRam0000000001adb098 & 1) == 0) {
                func_0x00876ab4(0x292e);
                bRam0000000001adb098 = 1;
              }
              if (*(long *)(lVar7 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              System_Collections_Generic_List_PersistentQueueOperation___Add
                        (*(long *)(lVar7 + 0x18),uVar6,
                         _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
              *(undefined1 *)(lVar7 + 0x28) = 1;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar8._0_8_,auVar8._8_8_);
}



// 008de42c  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$OnConversationEnd
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__OnConversationEnd (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, System_String_o* title, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__OnConversationEnd
               (long this,long title,long method)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  if ((bRam0000000001ad7148 & 1) == 0) {
    func_0x00876ab4(0x1122);
    bRam0000000001ad7148 = 1;
  }
  Scoutible_Game_CastleQuest_WorldController__OnConversationEnd(this,title,method);
  uVar3 = System_String__op_Equality(title,_STR_LittleGirl_Warning,0);
  if ((uVar3 & 1) == 0) {
    uVar3 = System_String__op_Equality(title,_STR_CastleGuard_NoEntry,0);
    if ((uVar3 & 1) == 0) {
      uVar3 = System_String__op_Equality(title,_STR_CastleGuard_Entry,0);
      if ((uVar3 & 1) == 0) {
        return;
      }
      if (cRam0000000001ad7240 == '\0') {
        func_0x00876ab4(0x249a);
        cRam0000000001ad7240 = '\x01';
      }
      if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
         (lVar4 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8)
                           + 0x28), lVar4 != 0)) {
        Quest_QuestManager__CompleteQuest(lVar4,_STR_GainCourtyardAccess,0);
        if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1)
             != 0) &&
           (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar4 = Scoutible_Game_Localization_LocalizationManager__GetLocalizedText
                          (_STR_castle_quest_warn_king,0);
        (**(code **)(*(long *)this + 0x230))
                  (this,lVar4,*(undefined8 *)(*(long *)this + 0x238));
        (**(code **)(*(long *)this + 0x220))(this,*(undefined8 *)(*(long *)this + 0x228));
        lVar4 = _STR_Castle_Courtyard;
        uVar6 = _STR_;
        if ((bRam0000000001ad7175 & 1) == 0) {
          func_0x00876ab4(0x2a3);
          bRam0000000001ad7175 = 1;
        }
        lVar2 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if ((bRam0000000001ad717f & 1) == 0) {
          func_0x00876ab4(0x2a2);
          bRam0000000001ad717f = 1;
        }
        uVar3 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar2 + 0x48),0);
        if ((uVar3 & 1) == 0) {
          return;
        }
        *(long *)(lVar2 + 0x48) = lVar4;
        *(undefined8 *)(lVar2 + 0x50) = uVar6;
        *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(lVar2 + 0x40);
        if (*(long *)(lVar2 + 0x30) != 0) {
          UnityEngine_Events_UnityEvent_GameCharacter___Invoke
                    (*(long *)(lVar2 + 0x30),lVar4,
                     _Method_UnityEngine_Events_UnityEvent_string__Invoke__);
          if ((*(long *)(lVar2 + 0x18) != 0) &&
             (lVar7 = UnityEngine_Component__get_gameObject(*(long *)(lVar2 + 0x18),0), lVar7 != 0))
          {
            UnityEngine_GameObject__SetActive(lVar7,1,0);
            plVar5 = *(long **)(lVar2 + 0x18);
            lVar7 = func_0x00876b7c(_System_Action_TypeInfo);
            System_Action___ctor
                      (lVar7,lVar2,
                       _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__
                       ,0);
            lVar8 = func_0x00876b7c(_System_Action_TypeInfo);
            System_Action___ctor
                      (lVar8,lVar2,
                       _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__
                       ,0);
            if (plVar5 != (long *)0x0) {
              plVar5[0x16] = lVar4;
              plVar5[0x17] = lVar7;
              plVar5[0x18] = lVar8;
              (**(code **)(*plVar5 + 0x2e0))(0,plVar5,0,*(undefined8 *)(*plVar5 + 0x2e8),lVar8,0);
                    /* WARNING: Could not recover jumptable at 0x009ebfc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
              return;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
    else {
      if (cRam0000000001ad7240 == '\0') {
        func_0x00876ab4(0x249a);
        cRam0000000001ad7240 = '\x01';
      }
      if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
         (lVar4 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8)
                           + 0x28), lVar4 != 0)) {
        Quest_QuestManager__CompleteQuest(lVar4,_STR_GetGuardRequest,0);
        if (cRam0000000001ad7240 == '\0') {
          func_0x00876ab4(0x249a);
          cRam0000000001ad7240 = '\x01';
        }
        if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
           (lVar4 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8
                                         ) + 0x28), lVar4 != 0)) {
          Quest_QuestManager__BeginQuest(lVar4,_STR_BarTalk,0);
          if ((*(long *)(this + 0x68) /*guardBeginInteraction*/ != 0) &&
             (lVar4 = *(long *)(*(long *)(this + 0x68) /*guardBeginInteraction*/ + 0x18), lVar4 != 0)) {
            UnityEngine_GameObject__SetActive(lVar4,0,0);
            if ((*(long *)(this + 0x80) /*barDoorInteraction*/ != 0) &&
               (lVar4 = *(long *)(*(long *)(this + 0x80) /*barDoorInteraction*/ + 0x18), lVar4 != 0)) {
              UnityEngine_GameObject__SetActive(lVar4,1,0);
              if ((*(long *)(this + 0x78) /*librarianInteraction*/ != 0) &&
                 (lVar4 = *(long *)(*(long *)(this + 0x78) /*librarianInteraction*/ + 0x18), lVar4 != 0)) {
                UnityEngine_GameObject__SetActive(lVar4,1,0);
                if ((*(long *)(this + 0x88) /*librarian*/ == 0) ||
                   (lVar4 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x88) /*librarian*/,0),
                   lVar4 == 0)) goto LAB_008de97c;
                UnityEngine_GameObject__SetActive(lVar4,1,0);
                if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f)
                      >> 1 & 1) != 0) &&
                   (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)
                   ) {
                  func_0x00876b60();
                }
                lVar4 = Scoutible_Game_Localization_LocalizationManager__GetLocalizedText
                                  (_STR_castle_quest_gather_info,0);
                (**(code **)(*(long *)this + 0x230))
                          (this,lVar4,*(undefined8 *)(*(long *)this + 0x238));
                if ((*(long *)(this + 0x80) /*barDoorInteraction*/ == 0) ||
                   (lVar4 = *(long *)(*(long *)(this + 0x80) /*barDoorInteraction*/ + 0x18), lVar4 == 0))
                goto LAB_008de97c;
                uVar6 = UnityEngine_GameObject__get_transform(lVar4,0);
                lVar4 = *(long *)this;
                goto LAB_008de83c;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cRam0000000001ad7240 == '\0') {
      func_0x00876ab4(0x249a);
      cRam0000000001ad7240 = '\x01';
    }
    if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
       (lVar4 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) +
                         0x28), lVar4 != 0)) {
      Quest_QuestManager__CompleteQuest(lVar4,_STR_GetGirlMessage,0);
      if (cRam0000000001ad7240 == '\0') {
        func_0x00876ab4(0x249a);
        cRam0000000001ad7240 = '\x01';
      }
      if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
         (lVar4 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8)
                           + 0x28), lVar4 != 0)) {
        Quest_QuestManager__BeginQuest(lVar4,_STR_GetGuardRequest,0);
        if ((*(long *)(this + 0x60) /*girlWarningInteraction*/ != 0) &&
           (lVar4 = *(long *)(*(long *)(this + 0x60) /*girlWarningInteraction*/ + 0x18), lVar4 != 0)) {
          UnityEngine_GameObject__SetActive(lVar4,0,0);
          if ((*(long *)(this + 0x68) /*guardBeginInteraction*/ != 0) &&
             (lVar4 = *(long *)(*(long *)(this + 0x68) /*guardBeginInteraction*/ + 0x18), lVar4 != 0)) {
            lVar4 = UnityEngine_GameObject__SetActive(lVar4,1,0);
            bVar1 = Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialMovement
                              (lVar4);
            if (!bVar1) {
              plVar5 = *(long **)(this + 0xc0) /*movementTutorial*/;
              if (plVar5 == (long *)0x0) goto LAB_008de97c;
              (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
              if ((*(long *)(this + 0x30) /*_playerCharacter*/ == 0) ||
                 (lVar4 = *(long *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x18), lVar4 == 0))
              goto LAB_008de97c;
              uVar9 = *(undefined8 *)(lVar4 + 0x98);
              uVar6 = func_0x00876b7c(_System_Action_TypeInfo);
              System_Action___ctor
                        (uVar6,this,
                         _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_MovementTutorial_OnInput__
                         ,0);
              plVar5 = (long *)System_Delegate__Combine(uVar9,uVar6,0);
              if (plVar5 != (long *)0x0) {
                if (*plVar5 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
                  FUN_00876cc0();
                }
              }
              *(long **)(lVar4 + 0x98) = plVar5;
            }
            if (cRam0000000001ad7240 == '\0') {
              func_0x00876ab4(0x249a);
              cRam0000000001ad7240 = '\x01';
            }
            if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
               (plVar5 = *(long **)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo
                                               + 0xb8) + 0x40), plVar5 != (long *)0x0)) {
              (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
              if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >>
                    1 & 1) != 0) &&
                 (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0))
              {
                func_0x00876b60();
              }
              lVar4 = Scoutible_Game_Localization_LocalizationManager__GetLocalizedText
                                (_STR_castle_quest_warn_king,0);
              (**(code **)(*(long *)this + 0x230))
                        (this,lVar4,*(undefined8 *)(*(long *)this + 0x238));
              lVar4 = *(long *)this;
              uVar6 = *(undefined8 *)(this + 0xa8) /*guardLocation*/;
LAB_008de83c:
                    /* WARNING: Could not recover jumptable at 0x008de85c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(lVar4 + 0x210))(this,uVar6,*(undefined8 *)(lVar4 + 0x218));
              return;
            }
          }
        }
      }
    }
  }
LAB_008de97c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008de984  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$OnLeavingScene
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__OnLeavingScene (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, System_String_o* nextSceneName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__OnLeavingScene
               (long this,long nextSceneName,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  
  lVar2 = nextSceneName;
  if ((bRam0000000001ad7149 & 1) == 0) {
    func_0x00876ab4(0x1123);
    bRam0000000001ad7149 = 1;
    lVar2 = extraout_x1;
  }
  Scoutible_Game_CastleQuest_WorldController__OnLeavingScene(this,lVar2,method);
  uVar1 = System_String__op_Equality(nextSceneName,_STR_Castle_Bar,0);
  if ((uVar1 & 1) != 0) {
    if (cRam0000000001ad7240 == '\0') {
      func_0x00876ab4(0x249a);
      cRam0000000001ad7240 = '\x01';
    }
    if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0) ||
       (lVar2 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) +
                         0x28), lVar2 == 0)) goto LAB_008dea6c;
    Quest_QuestManager__CompleteQuest(lVar2,_STR_GoToBar,0);
  }
  if (*(long *)(this + 200) != 0) {
    UnityEngine_AudioSource__Stop(*(long *)(this + 200),0);
                    /* WARNING: Could not recover jumptable at 0x008dea68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x260))(this,*(undefined8 *)(*(long *)this + 0x268));
    return;
  }
LAB_008dea6c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dea70  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$MovementTutorial_OnInput
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__MovementTutorial_OnInput (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__MovementTutorial_OnInput
               (long this,long method)

{
  undefined8 uVar1;
  long *plVar2;
  long extraout_x1;
  long method_00;
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if ((bRam0000000001ad714a & 1) == 0) {
    func_0x00876ab4(0x1121);
    bRam0000000001ad714a = 1;
    method = extraout_x1;
  }
  if ((*(long *)(this + 0x30) /*_playerCharacter*/ != 0) &&
     (lVar4 = *(long *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x18), lVar4 != 0)) {
    uVar3 = *(undefined8 *)(lVar4 + 0x98);
    uVar1 = func_0x00876b7c(_System_Action_TypeInfo,method);
    System_Action___ctor
              (uVar1,this,
               _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_MovementTutorial_OnInput__
               ,0);
    auVar5 = System_Delegate__Remove(uVar3,uVar1,0);
    plVar2 = auVar5._0_8_;
    method_00 = auVar5._8_8_;
    if (plVar2 != (long *)0x0) {
      method_00 = _System_Action_TypeInfo;
      if (*plVar2 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
        FUN_00876cc0();
      }
    }
    *(long **)(lVar4 + 0x98) = plVar2;
    Scoutible_Game_CastleQuest_CastleProgress__set_acknowledgedTutorialMovement(true,method_00);
    plVar2 = *(long **)(this + 0xc0) /*movementTutorial*/;
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008deb40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008deb4c  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$IntroPopup_OnInactive
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__IntroPopup_OnInactive (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__IntroPopup_OnInactive
               (long this,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong extraout_x1_02;
  undefined1 auVar7 [16];
  
  if ((bRam0000000001ad714c & 1) == 0) {
    func_0x00876ab4(0x111f);
    bRam0000000001ad714c = 1;
    method = extraout_x1;
  }
  plVar4 = *(long **)(this + 0x40) /*introPopup*/;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = method;
  auVar7 = auVar7 << 0x40;
  if (plVar4 != (long *)0x0) {
    lVar5 = (**(code **)(*plVar4 + 0x1a0))(plVar4,*(undefined8 *)(*plVar4 + 0x1a8));
    uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    auVar7 = UnityEngine_Events_UnityAction___ctor
                       (uVar6,this,
                        _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_IntroPopup_OnInactive__
                        ,0);
    if (lVar5 != 0) {
      UnityEngine_Events_UnityEvent__RemoveListener(lVar5,uVar6,0);
      plVar4 = *(long **)(this + 0x58) /*introPopupDimmer*/;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = extraout_x1_00;
      auVar7 = auVar1 << 0x40;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x200))(plVar4,*(undefined8 *)(*plVar4 + 0x208));
        plVar4 = *(long **)(this + 0x48) /*introPopup2*/;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = extraout_x1_01;
        auVar7 = auVar2 << 0x40;
        if (plVar4 != (long *)0x0) {
          (**(code **)(*plVar4 + 0x200))(plVar4,*(undefined8 *)(*plVar4 + 0x208));
          plVar4 = *(long **)(this + 0x48) /*introPopup2*/;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = extraout_x1_02;
          auVar7 = auVar3 << 0x40;
          if (plVar4 != (long *)0x0) {
            lVar5 = (**(code **)(*plVar4 + 0x1a0))(plVar4,*(undefined8 *)(*plVar4 + 0x1a8));
            uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
            auVar7 = UnityEngine_Events_UnityAction___ctor
                               (uVar6,this,
                                _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_IntroPopup2_OnInactive__
                                ,0);
            if (lVar5 != 0) {
              uVar6 = UnityEngine_Events_UnityEvent__GetDelegate(uVar6,uVar6,0);
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              if ((bRam0000000001adb098 & 1) == 0) {
                func_0x00876ab4(0x292e);
                bRam0000000001adb098 = 1;
              }
              if (*(long *)(lVar5 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              System_Collections_Generic_List_PersistentQueueOperation___Add
                        (*(long *)(lVar5 + 0x18),uVar6,
                         _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
              *(undefined1 *)(lVar5 + 0x28) = 1;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar7._0_8_,auVar7._8_8_);
}



// 008dec74  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$IntroPopup2_OnInactive
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__IntroPopup2_OnInactive (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__IntroPopup2_OnInactive
               (long this,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  undefined1 auVar6 [16];
  
  if ((bRam0000000001ad714d & 1) == 0) {
    func_0x00876ab4(0x111d);
    bRam0000000001ad714d = 1;
    method = extraout_x1;
  }
  plVar3 = *(long **)(this + 0x48) /*introPopup2*/;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = method;
  auVar6 = auVar6 << 0x40;
  if (plVar3 != (long *)0x0) {
    lVar4 = (**(code **)(*plVar3 + 0x1a0))(plVar3,*(undefined8 *)(*plVar3 + 0x1a8));
    uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    auVar6 = UnityEngine_Events_UnityAction___ctor
                       (uVar5,this,
                        _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_IntroPopup2_OnInactive__
                        ,0);
    if (lVar4 != 0) {
      UnityEngine_Events_UnityEvent__RemoveListener(lVar4,uVar5,0);
      plVar3 = *(long **)(this + 0x50) /*introPopup3*/;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = extraout_x1_00;
      auVar6 = auVar1 << 0x40;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x200))(plVar3,*(undefined8 *)(*plVar3 + 0x208));
        plVar3 = *(long **)(this + 0x50) /*introPopup3*/;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = extraout_x1_01;
        auVar6 = auVar2 << 0x40;
        if (plVar3 != (long *)0x0) {
          lVar4 = (**(code **)(*plVar3 + 0x1a0))(plVar3,*(undefined8 *)(*plVar3 + 0x1a8));
          uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
          auVar6 = UnityEngine_Events_UnityAction___ctor
                             (uVar5,this,
                              _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_IntroPopup3_OnInactive__
                              ,0);
          if (lVar4 != 0) {
            uVar5 = UnityEngine_Events_UnityEvent__GetDelegate(uVar5,uVar5,0);
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            if ((bRam0000000001adb098 & 1) == 0) {
              func_0x00876ab4(0x292e);
              bRam0000000001adb098 = 1;
            }
            if (*(long *)(lVar4 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            System_Collections_Generic_List_PersistentQueueOperation___Add
                      (*(long *)(lVar4 + 0x18),uVar5,
                       _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
            *(undefined1 *)(lVar4 + 0x28) = 1;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar6._0_8_,auVar6._8_8_);
}



// 008ded84  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$IntroPopup3_OnInactive
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__IntroPopup3_OnInactive (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x012ea920) */
/* WARNING: Removing unreachable block (ram,0x012ea928) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__IntroPopup3_OnInactive
               (long this,long method)

{
  ushort uVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long __this_00;
  long lVar7;
  undefined8 uVar8;
  undefined8 in_d1;
  undefined8 in_d2;
  
  if ((bRam0000000001ad714e & 1) == 0) {
    func_0x00876ab4(0x111e);
    bRam0000000001ad714e = 1;
  }
  plVar2 = *(long **)(this + 0x50) /*introPopup3*/;
  if (plVar2 != (long *)0x0) {
    lVar3 = (**(code **)(*plVar2 + 0x1a0))(plVar2,*(undefined8 *)(*plVar2 + 0x1a8));
    uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor
              (uVar4,this,
               _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_IntroPopup3_OnInactive__
               ,0);
    if (lVar3 != 0) {
      UnityEngine_Events_UnityEvent__RemoveListener(lVar3,uVar4,0);
      plVar2 = *(long **)(this + 0x58) /*introPopupDimmer*/;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
        *(undefined1 *)(this + 0x100) /*_isInIntroPopup*/ = 0;
        (**(code **)(*(long *)this + 0x260))(this,*(undefined8 *)(*(long *)this + 0x268));
        lVar6 = *(long *)(this + 200);
        lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        if ((bRam0000000001ad7146 & 1) == 0) {
          func_0x00876ab4(0x1127);
          bRam0000000001ad7146 = 1;
        }
        if ((lVar3 != 0) &&
           (lVar3 = Scoutible_Engine_Audio_SoundManager__GetAudioClip
                              (lVar3,_STR_CastleQuest_Audio_Castle_Intro_Music,0,0), lVar6 != 0)) {
          UnityEngine_AudioSource__set_clip(lVar6,lVar3,0);
          if (*(long *)(this + 200) != 0) {
            UnityEngine_AudioSource__PlayDelayed(0x3f000000,*(long *)(this + 200),0);
            if (*(long *)(this + 0xb8) /*sceneAnim*/ != 0) {
              UnityEngine_Animator__SetTrigger(*(long *)(this + 0xb8) /*sceneAnim*/,_STR_Intro,0);
              if ((*(long *)(this + 0x30) /*_playerCharacter*/ != 0) && (*(long *)(this + 0xa0) /*playerIntroEndpoint*/ != 0)) {
                lVar3 = *(long *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x18);
                UnityEngine_Transform__get_position(*(long *)(this + 0xa0) /*playerIntroEndpoint*/,0);
                if (lVar3 != 0) {
                  World_Character_CharacterPathingController__MoveToPoint(lVar3,0,0,0);
                  if ((*(long *)(this + 0xb0) /*cameraAnim*/ != 0) &&
                     (lVar3 = *(long *)(*(long *)(this + 0xb0) /*cameraAnim*/ + 0x48), lVar3 != 0)) {
                    UnityEngine_Animator__SetTrigger(lVar3,_STR_Intro,0);
                    __this_00 = *(long *)(this + 0xb0) /*cameraAnim*/;
                    lVar6 = func_0x00876b7c(_System_Action_TypeInfo);
                    System_Action___ctor
                              (lVar6,this,
                               _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_CameraAnim_OnComplete__
                               ,0);
                    lVar3 = _Method_System_Array_Empty_string___;
                    lVar7 = **(long **)(_Method_System_Array_Empty_string___ + 0x30);
                    uVar1 = *(ushort *)(lVar7 + 0x12e);
                    if ((uVar1 & 1) == 0) {
                      func_0x00828290(lVar7);
                      uVar1 = *(ushort *)(lVar7 + 0x12e);
                    }
                    if ((uVar1 >> 9 & 1) != 0) {
                      lVar7 = **(long **)(lVar3 + 0x30);
                      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
                        func_0x00828290(lVar7);
                      }
                      if (*(int *)(lVar7 + 0xe0) == 0) {
                        lVar7 = **(long **)(lVar3 + 0x30);
                        if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
                          func_0x00828290(lVar7);
                        }
                        func_0x00876b60(lVar7);
                      }
                    }
                    lVar3 = **(long **)(lVar3 + 0x30);
                    if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
                      func_0x00828290(lVar3);
                    }
                    if (__this_00 != 0) {
                      Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateEnd
                                (__this_00,lVar6,_STR_Intro,_STR_Base_Layer,
                                 **(long **)(lVar3 + 0xb8),0);
                      if ((*(long *)(this + 0x90) /*child*/ != 0) && (*(long *)(this + 0x98) /*childIntroEndpoint*/ != 0)) {
                        lVar3 = *(long *)(*(long *)(this + 0x90) /*child*/ + 0x18);
                        uVar8 = UnityEngine_Transform__get_position(*(long *)(this + 0x98) /*childIntroEndpoint*/,0);
                        uVar4 = func_0x00876b7c(_System_Action_TypeInfo);
                        System_Action___ctor
                                  (uVar4,this,
                                   _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_CinematicIntro_Child_OnDestinationReached__
                                   ,0);
                        if (lVar3 != 0) {
                          if ((bRam0000000001adeb79 & 1) == 0) {
                            func_0x00876ab4(0xe87,0,uVar4,0);
                            bRam0000000001adeb79 = 1;
                          }
                          plVar2 = *(long **)(lVar3 + 0x70);
                          World_Character_CharacterPathingController__SetDestination
                                    (uVar8,in_d1,in_d2,lVar3);
                          *(undefined8 *)(lVar3 + 0x70) = 0;
                          if (*(long *)(lVar3 + 0x50) != 0) {
                            UnityEngine_AI_NavMeshAgent__set_stoppingDistance
                                      (*(undefined4 *)(lVar3 + 0x58),*(long *)(lVar3 + 0x50),0);
                            *(undefined1 *)(lVar3 + 0x5c) = 0;
                            *(undefined8 *)(lVar3 + 0x90) = uVar4;
                            if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                               (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                              func_0x00876b60();
                            }
                            uVar5 = UnityEngine_Object__op_Implicit(plVar2,0);
                            if ((uVar5 & 1) == 0) {
                              return;
                            }
                            uVar4 = UnityEngine_Component__GetComponent_object_
                                              (lVar3,
                                               _Method_UnityEngine_Component_GetComponent_GameCharacter___
                                              );
                            if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x012ea99c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                              (**(code **)(*plVar2 + 400))
                                        (plVar2,uVar4,*(undefined8 *)(*plVar2 + 0x198));
                              return;
                            }
                          }
                    /* WARNING: Subroutine does not return */
                          FUN_00876b84();
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008df0b0  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$CameraAnim_OnComplete
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__CameraAnim_OnComplete (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__CameraAnim_OnComplete
               (long this,long method)

{
  ushort uVar1;
  long callback;
  long extraout_x1;
  long __this_00;
  long lVar2;
  long lVar3;
  
  if ((bRam0000000001ad714f & 1) == 0) {
    func_0x00876ab4(0x111c);
    bRam0000000001ad714f = 1;
    method = extraout_x1;
  }
  __this_00 = *(long *)(this + 0xb0) /*cameraAnim*/;
  callback = func_0x00876b7c(_System_Action_TypeInfo,method);
  System_Action___ctor
            (callback,this,
             _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_CameraAnim_OnComplete__
             ,0);
  lVar3 = _Method_System_Array_Empty_string___;
  lVar2 = **(long **)(_Method_System_Array_Empty_string___ + 0x30);
  uVar1 = *(ushort *)(lVar2 + 0x12e);
  if ((uVar1 & 1) == 0) {
    func_0x00828290(lVar2);
    uVar1 = *(ushort *)(lVar2 + 0x12e);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    lVar2 = **(long **)(lVar3 + 0x30);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar2);
    }
    if (*(int *)(lVar2 + 0xe0) == 0) {
      lVar2 = **(long **)(lVar3 + 0x30);
      if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar2);
      }
      func_0x00876b60(lVar2);
    }
  }
  lVar3 = **(long **)(lVar3 + 0x30);
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar3);
  }
  if (__this_00 != 0) {
    Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnStateEnd
              (__this_00,callback,_STR_Intro,_STR_Base_Layer,**(long **)(lVar3 + 0xb8),0);
    if ((*(long *)(this + 0xb0) /*cameraAnim*/ != 0) &&
       (lVar3 = *(long *)(*(long *)(this + 0xb0) /*cameraAnim*/ + 0x48), lVar3 != 0)) {
      if (pcRam0000000001adadf8 == (code *)0x0) {
        pcRam0000000001adadf8 = (code *)func_0x00876a68(&UNK_01467a04);
      }
                    /* WARNING: Could not recover jumptable at 0x00e9eadc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adadf8)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008df204  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$CinematicIntro_Child_OnDestinationReached
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__CinematicIntro_Child_OnDestinationReached (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__CinematicIntro_Child_OnDestinationReached
               (long this,long method)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x60) /*girlWarningInteraction*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*plVar1 + 0x1a0))
            (plVar1,*(undefined8 *)(this + 0x30) /*_playerCharacter*/,*(undefined8 *)(*plVar1 + 0x1a8));
                    /* WARNING: Could not recover jumptable at 0x008df244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x250))(this,*(undefined8 *)(*(long *)this + 600));
  return;
}



// 008df24c  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$InvestigateTutorial_OnEnter
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__InvestigateTutorial_OnEnter (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x012ea424) */
/* WARNING: Removing unreachable block (ram,0x012ea43c) */
/* WARNING: Removing unreachable block (ram,0x012ea444) */
/* WARNING: Removing unreachable block (ram,0x012ea448) */
/* WARNING: Removing unreachable block (ram,0x012ea454) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__InvestigateTutorial_OnEnter
               (long this,long other,long method)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  plVar1 = *(long **)(this + 0xd0) /*investigateTutorial*/;
  uVar4 = 0;
  if (plVar1 == (long *)0x0) {
LAB_008df298:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(uVar4,other);
  }
  auVar5 = (**(code **)(*plVar1 + 0x200))(plVar1,*(undefined8 *)(*plVar1 + 0x208));
  other = auVar5._8_8_;
  uVar4 = auVar5._0_8_;
  if ((*(long *)(this + 0x30) /*_playerCharacter*/ == 0) ||
     (lVar2 = *(long *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x18), uVar4 = 0, lVar2 == 0)) goto LAB_008df298;
  if ((bRam0000000001adeb7b & 1) == 0) {
    func_0x00876ab4(0xe89,1,0);
    bRam0000000001adeb7b = 1;
  }
  uVar4 = *(undefined8 *)(lVar2 + 0x70);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = UnityEngine_Object__op_Implicit(uVar4,0);
  if ((uVar3 & 1) != 0) {
    plVar1 = *(long **)(lVar2 + 0x70);
    uVar4 = UnityEngine_Component__GetComponent_object_
                      (lVar2,_Method_UnityEngine_Component_GetComponent_GameCharacter___);
    if (plVar1 == (long *)0x0) goto LAB_012ea47c;
    (**(code **)(*plVar1 + 400))(plVar1,uVar4,*(undefined8 *)(*plVar1 + 0x198));
  }
  *(undefined8 *)(lVar2 + 0x90) = 0;
  *(undefined8 *)(lVar2 + 0x70) = 0;
  if (*(long *)(lVar2 + 0x50) == 0) goto LAB_012ea47c;
  uVar3 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(*(long *)(lVar2 + 0x50),0);
  if ((uVar3 & 1) != 0) {
    if (*(long *)(lVar2 + 0x50) == 0) goto LAB_012ea47c;
    UnityEngine_AI_NavMeshAgent__Stop(*(long *)(lVar2 + 0x50),0);
    if (*(long *)(lVar2 + 0x50) == 0) goto LAB_012ea47c;
    UnityEngine_AI_NavMeshAgent__ResetPath(*(long *)(lVar2 + 0x50),0);
  }
  if (*(long *)(lVar2 + 0x50) != 0) {
    UnityEngine_AI_NavMeshAgent__set_stoppingDistance
              (*(undefined4 *)(lVar2 + 0x58),*(long *)(lVar2 + 0x50),0);
    *(undefined4 *)(lVar2 + 100) = 0;
    *(undefined1 *)(lVar2 + 0x5d) = 0;
    return;
  }
LAB_012ea47c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008df29c  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$InvestigateTutorial_OnExit
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__InvestigateTutorial_OnExit (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__InvestigateTutorial_OnExit
               (long this,long other,long method)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0xd0) /*investigateTutorial*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x008df2b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
  return;
}



// 008df2c0  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$InvestigateTutorial_OnInteract
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__InvestigateTutorial_OnInteract (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__InvestigateTutorial_OnInteract
               (long this,long character,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long lVar2;
  long lVar3;
  
  if ((bRam0000000001ad7150 & 1) == 0) {
    func_0x00876ab4(0x1120);
    bRam0000000001ad7150 = 1;
    character = extraout_x1;
  }
  if (*(long *)(this + 0xd8) /*investigateTutorialInteraction*/ != 0) {
    lVar3 = *(long *)(*(long *)(this + 0xd8) /*investigateTutorialInteraction*/ + 0x38);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_GameCharacter__TypeInfo,character);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar1,this,
               _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_InvestigateTutorial_OnInteract__
               ,_Method_UnityEngine_Events_UnityAction_GameCharacter___ctor__);
    if (lVar3 != 0) {
      UnityEngine_Events_UnityEvent_GameCharacter___RemoveListener
                (lVar3,uVar1,_Method_UnityEngine_Events_UnityEvent_GameCharacter__RemoveListener__);
      if ((*(long *)(this + 0xe0) /*investigateTutorialTrigger*/ != 0) &&
         (lVar3 = UnityEngine_Component__get_gameObject(*(long *)(this + 0xe0) /*investigateTutorialTrigger*/,0), lVar3 != 0)) {
        UnityEngine_GameObject__SetActive(lVar3,0,0);
        if ((bRam0000000001ad710f & 1) == 0) {
          func_0x00876ab4(0xdeb);
          bRam0000000001ad710f = 1;
        }
        if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar3 = _STR_castle_tutorial_ack_investigate;
        if ((bRam0000000001ad891f & 1) == 0) {
          func_0x00876ab4(0x3eb1,1,0,0);
          bRam0000000001ad891f = 1;
        }
        if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar2 = 0;
        if ((bRam0000000001ad891d & 1) == 0) {
          func_0x00876ab4(0x3eb4);
          bRam0000000001ad891d = 1;
        }
        if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar3 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                          (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo +
                                              0xb8) + 0x20),lVar3,lVar2);
        UnityEngine_PlayerPrefs__SetInt(lVar3,1,0);
        if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) +
                         0x18);
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84(0,lVar3,1);
        }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)**(undefined8 **)
                    (*(long *)(*(long *)(
                                        _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                        + 0x18) + 0xc0) + 0x90))();
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008df38c  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$TalkTutorial_OnEnter
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__TalkTutorial_OnEnter (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__TalkTutorial_OnEnter
               (long this,long other,long method)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0xe8) /*talkTutorial*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x008df3a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x200))(plVar1,*(undefined8 *)(*plVar1 + 0x208));
  return;
}



// 008df3b0  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$TalkTutorial_OnExit
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__TalkTutorial_OnExit (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__TalkTutorial_OnExit
               (long this,long other,long method)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0xe8) /*talkTutorial*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x008df3c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
  return;
}



// 008df3d4  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$TalkTutorial_OnInteract
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__TalkTutorial_OnInteract (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__TalkTutorial_OnInteract
               (long this,long character,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long lVar2;
  long lVar3;
  
  if ((bRam0000000001ad7151 & 1) == 0) {
    func_0x00876ab4(0x1126);
    bRam0000000001ad7151 = 1;
    character = extraout_x1;
  }
  if (*(long *)(this + 0xf0) /*talkTutorialInteraction*/ != 0) {
    lVar3 = *(long *)(*(long *)(this + 0xf0) /*talkTutorialInteraction*/ + 0x38);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_GameCharacter__TypeInfo,character);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar1,this,
               _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_TalkTutorial_OnInteract__
               ,_Method_UnityEngine_Events_UnityAction_GameCharacter___ctor__);
    if (lVar3 != 0) {
      UnityEngine_Events_UnityEvent_GameCharacter___RemoveListener
                (lVar3,uVar1,_Method_UnityEngine_Events_UnityEvent_GameCharacter__RemoveListener__);
      if ((*(long *)(this + 0xf8) /*talkTutorialTrigger*/ != 0) &&
         (lVar3 = UnityEngine_Component__get_gameObject(*(long *)(this + 0xf8) /*talkTutorialTrigger*/,0), lVar3 != 0)) {
        UnityEngine_GameObject__SetActive(lVar3,0,0);
        if ((bRam0000000001ad7111 & 1) == 0) {
          func_0x00876ab4(0xdee);
          bRam0000000001ad7111 = 1;
        }
        if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar3 = _STR_castle_tutorial_ack_start_convo;
        if ((bRam0000000001ad891f & 1) == 0) {
          func_0x00876ab4(0x3eb1,1,0,0);
          bRam0000000001ad891f = 1;
        }
        if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar2 = 0;
        if ((bRam0000000001ad891d & 1) == 0) {
          func_0x00876ab4(0x3eb4);
          bRam0000000001ad891d = 1;
        }
        if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar3 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                          (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo +
                                              0xb8) + 0x20),lVar3,lVar2);
        UnityEngine_PlayerPrefs__SetInt(lVar3,1,0);
        if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) +
                         0x18);
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84(0,lVar3,1);
        }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)**(undefined8 **)
                    (*(long *)(*(long *)(
                                        _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                        + 0x18) + 0xc0) + 0x90))();
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008df4a0  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$.ctor
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City___ctor (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City___ctor
               (long this,long method)

{
  if ((bRam0000000001adafb8 & 1) == 0) {
    func_0x00876ab4(0x100f,0);
    bRam0000000001adafb8 = 1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  return;
}



