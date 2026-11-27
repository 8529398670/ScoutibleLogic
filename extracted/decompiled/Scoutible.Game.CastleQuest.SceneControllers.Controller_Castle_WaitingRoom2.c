// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom2

// 008e054c  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom2$$get_music
//   System_String_o* Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2__get_music (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2__get_music
               (long this,long method)

{
  if ((bRam0000000001ad715f & 1) == 0) {
    func_0x00876ab4(0x1136);
    bRam0000000001ad715f = 1;
  }
  return _STR_CastleQuest_Audio_Castle_Interior_Music;
}



// 008e0594  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom2$$Start
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2__Start (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2__Start
               (long this,long method)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  long extraout_x0;
  undefined8 uVar4;
  long extraout_x1;
  long method_00;
  
  if ((bRam0000000001ad7160 & 1) == 0) {
    func_0x00876ab4(0x1135);
    bRam0000000001ad7160 = 1;
    method = extraout_x1;
  }
  Scoutible_Game_CastleQuest_WorldController__Start(this,method);
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_JustWait,0);
  if ((uVar2 & 1) == 0) {
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_TalkToClerk,0);
    if ((*(long *)(this + 0x40) /*clerkStartInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x40) /*clerkStartInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008e08c0;
    if ((uVar2 & 1) == 0) {
      UnityEngine_GameObject__SetActive(lVar3,1,0);
      if ((*(long *)(this + 0x48) /*clerkEndInteraction*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0x48) /*clerkEndInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008e08c0;
      UnityEngine_GameObject__SetActive(lVar3,0,0);
      if ((*(long *)(this + 0x50) /*clerkDoorInteraction*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0x50) /*clerkDoorInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008e08c0;
      UnityEngine_GameObject__SetActive(lVar3,0,0);
      if (cRam0000000001ad7240 == '\0') {
        func_0x00876ab4(0x249a);
        cRam0000000001ad7240 = '\x01';
      }
      if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0) ||
         (lVar3 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8)
                           + 0x28), lVar3 == 0)) goto LAB_008e08c0;
      Quest_QuestManager__BeginQuest(lVar3,_STR_TalkToClerk,0);
      lVar3 = *(long *)(this + 0x40) /*clerkStartInteraction*/;
      goto joined_r0x008e07b8;
    }
    UnityEngine_GameObject__SetActive(lVar3,0,0);
    if ((*(long *)(this + 0x48) /*clerkEndInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x48) /*clerkEndInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008e08c0;
    UnityEngine_GameObject__SetActive(lVar3,0,0);
    if ((*(long *)(this + 0x50) /*clerkDoorInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x50) /*clerkDoorInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008e08c0;
    UnityEngine_GameObject__SetActive(lVar3,1,0);
    Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2__StartWait
              (this,method_00);
    lVar3 = extraout_x0;
  }
  else {
    if ((*(long *)(this + 0x40) /*clerkStartInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x40) /*clerkStartInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008e08c0;
    UnityEngine_GameObject__SetActive(lVar3,0,0);
    if ((*(long *)(this + 0x48) /*clerkEndInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x48) /*clerkEndInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008e08c0;
    UnityEngine_GameObject__SetActive(lVar3,1,0);
    if ((*(long *)(this + 0x50) /*clerkDoorInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x50) /*clerkDoorInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008e08c0;
    UnityEngine_GameObject__SetActive(lVar3,0,0);
    if ((*(long *)(this + 0x58) /*clerk*/ == 0) ||
       (lVar3 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x58) /*clerk*/,0), lVar3 == 0))
    goto LAB_008e08c0;
    UnityEngine_GameObject__SetActive(lVar3,1,0);
    lVar3 = *(long *)(this + 0x48) /*clerkEndInteraction*/;
joined_r0x008e07b8:
    if ((lVar3 == 0) || (*(long *)(lVar3 + 0x18) == 0)) goto LAB_008e08c0;
    uVar4 = UnityEngine_GameObject__get_transform(*(long *)(lVar3 + 0x18),0);
    lVar3 = (**(code **)(*(long *)this + 0x210))
                      (this,uVar4,*(undefined8 *)(*(long *)this + 0x218));
  }
  bVar1 = Scoutible_Game_CastleQuest_CastleProgress__get_interactedVase(lVar3);
  lVar3 = *(long *)(this + 0x60) /*vaseUnbroken*/;
  if (lVar3 == 0) goto LAB_008e08c0;
  if (bVar1) {
    UnityEngine_GameObject__SetActive(lVar3,0,0);
    if (*(long *)(this + 0x68) /*vaseBroken*/ == 0) goto LAB_008e08c0;
    UnityEngine_GameObject__SetActive(*(long *)(this + 0x68) /*vaseBroken*/,1,0);
    if ((*(long *)(this + 0x70) /*vaseInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x70) /*vaseInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008e08c0;
    uVar4 = 0;
  }
  else {
    UnityEngine_GameObject__SetActive(lVar3,1,0);
    if (*(long *)(this + 0x68) /*vaseBroken*/ == 0) goto LAB_008e08c0;
    UnityEngine_GameObject__SetActive(*(long *)(this + 0x68) /*vaseBroken*/,0,0);
    if ((*(long *)(this + 0x70) /*vaseInteraction*/ == 0) ||
       (lVar3 = *(long *)(*(long *)(this + 0x70) /*vaseInteraction*/ + 0x18), lVar3 == 0)) goto LAB_008e08c0;
    uVar4 = 1;
  }
  UnityEngine_GameObject__SetActive(lVar3,uVar4,0);
  lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if ((lVar3 != 0) && (*(long *)(lVar3 + 0x18) != 0)) {
    uVar2 = UnityEngine_AudioSource__get_isPlaying(*(long *)(lVar3 + 0x18),0);
    if ((uVar2 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x008e08bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x250))(this,*(undefined8 *)(*(long *)this + 600));
      return;
    }
    return;
  }
LAB_008e08c0:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e08c4  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom2$$StartWait
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2__StartWait (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2__StartWait
               (long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7161 & 1) == 0) {
    func_0x00876ab4(0x1134);
    bRam0000000001ad7161 = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad7240 == '\0') {
    func_0x00876ab4(0x249a,method);
    cRam0000000001ad7240 = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
     (lVar1 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) +
                       0x28), lVar1 != 0)) {
    Quest_QuestManager__BeginQuest(lVar1,_STR_JustWait,0);
    *(undefined1 *)(this + 0x78) /*_timerRunning*/ = 1;
    (**(code **)(*(long *)this + 0x220))(this,*(undefined8 *)(*(long *)this + 0x228));
    if ((*(long *)(this + 0x40) /*clerkStartInteraction*/ != 0) &&
       (lVar1 = *(long *)(*(long *)(this + 0x40) /*clerkStartInteraction*/ + 0x18), lVar1 != 0)) {
      UnityEngine_GameObject__SetActive(lVar1,0,0);
      if ((*(long *)(this + 0x50) /*clerkDoorInteraction*/ != 0) &&
         (lVar1 = *(long *)(*(long *)(this + 0x50) /*clerkDoorInteraction*/ + 0x18), lVar1 != 0)) {
        UnityEngine_GameObject__SetActive(lVar1,1,0);
        if ((*(long *)(this + 0x58) /*clerk*/ != 0) &&
           (lVar1 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x58) /*clerk*/,0), lVar1 != 0))
        {
          if (pcRam0000000001adb168 == (code *)0x0) {
            pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
          }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000001adb168)(lVar1,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e09d0  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom2$$Update
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2__Update (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2__Update
               (long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  
  if (*(char *)(this + 0x78) /*_timerRunning*/ != '\0') {
    fVar4 = *(float *)(this + 0x7c) /*_timeRemaining*/;
    fVar3 = (float)UnityEngine_Time__get_deltaTime(0);
    fVar4 = fVar4 - fVar3;
    *(float *)(this + 0x7c) /*_timeRemaining*/ = fVar4;
    if (fVar4 <= 0.0) {
      if ((bRam0000000001ad7162 & 1) == 0) {
        func_0x00876ab4(0x1133);
        bRam0000000001ad7162 = 1;
      }
      if (cRam0000000001ad7240 == '\0') {
        func_0x00876ab4(0x249a);
        cRam0000000001ad7240 = '\x01';
      }
      if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
         (lVar1 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8)
                           + 0x28), lVar1 != 0)) {
        Quest_QuestManager__CompleteQuest(lVar1,_STR_JustWait,0);
        *(undefined1 *)(this + 0x78) /*_timerRunning*/ = 0;
        if ((*(long *)(this + 0x58) /*clerk*/ != 0) &&
           (lVar1 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x58) /*clerk*/,0), lVar1 != 0))
        {
          UnityEngine_GameObject__SetActive(lVar1,1,0);
          if ((*(long *)(this + 0x50) /*clerkDoorInteraction*/ != 0) &&
             (lVar1 = *(long *)(*(long *)(this + 0x50) /*clerkDoorInteraction*/ + 0x18), lVar1 != 0)) {
            UnityEngine_GameObject__SetActive(lVar1,0,0);
            if ((*(long *)(this + 0x48) /*clerkEndInteraction*/ != 0) &&
               (lVar1 = *(long *)(*(long *)(this + 0x48) /*clerkEndInteraction*/ + 0x18), lVar1 != 0)) {
              UnityEngine_GameObject__SetActive(lVar1,1,0);
              if ((*(long *)(this + 0x48) /*clerkEndInteraction*/ != 0) &&
                 (lVar1 = *(long *)(*(long *)(this + 0x48) /*clerkEndInteraction*/ + 0x18), lVar1 != 0)) {
                uVar2 = UnityEngine_GameObject__get_transform(lVar1,0);
                    /* WARNING: Could not recover jumptable at 0x008e0b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(*(long *)this + 0x210))
                          (this,uVar2,*(undefined8 *)(*(long *)this + 0x218));
                return;
              }
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  return;
}



// 008e0a30  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom2$$OnWaitTimerComplete
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2__OnWaitTimerComplete (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2__OnWaitTimerComplete
               (long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad7162 & 1) == 0) {
    func_0x00876ab4(0x1133);
    bRam0000000001ad7162 = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad7240 == '\0') {
    func_0x00876ab4(0x249a,method);
    cRam0000000001ad7240 = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
     (lVar1 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) +
                       0x28), lVar1 != 0)) {
    Quest_QuestManager__CompleteQuest(lVar1,_STR_JustWait,0);
    *(undefined1 *)(this + 0x78) /*_timerRunning*/ = 0;
    if ((*(long *)(this + 0x58) /*clerk*/ != 0) &&
       (lVar1 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x58) /*clerk*/,0), lVar1 != 0)) {
      UnityEngine_GameObject__SetActive(lVar1,1,0);
      if ((*(long *)(this + 0x50) /*clerkDoorInteraction*/ != 0) &&
         (lVar1 = *(long *)(*(long *)(this + 0x50) /*clerkDoorInteraction*/ + 0x18), lVar1 != 0)) {
        UnityEngine_GameObject__SetActive(lVar1,0,0);
        if ((*(long *)(this + 0x48) /*clerkEndInteraction*/ != 0) &&
           (lVar1 = *(long *)(*(long *)(this + 0x48) /*clerkEndInteraction*/ + 0x18), lVar1 != 0)) {
          UnityEngine_GameObject__SetActive(lVar1,1,0);
          if ((*(long *)(this + 0x48) /*clerkEndInteraction*/ != 0) &&
             (lVar1 = *(long *)(*(long *)(this + 0x48) /*clerkEndInteraction*/ + 0x18), lVar1 != 0)) {
            uVar2 = UnityEngine_GameObject__get_transform(lVar1,0);
                    /* WARNING: Could not recover jumptable at 0x008e0b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*(long *)this + 0x210))
                      (this,uVar2,*(undefined8 *)(*(long *)this + 0x218));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e0b54  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom2$$OnConversationEnd
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2__OnConversationEnd (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2_o* this, System_String_o* title, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2__OnConversationEnd
               (long this,long title,long method)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long method_00;
  long method_01;
  long method_02;
  undefined1 auVar5 [16];
  undefined1 auStack_40 [16];
  
  if ((bRam0000000001ad7163 & 1) == 0) {
    func_0x00876ab4(0x1132);
    bRam0000000001ad7163 = 1;
  }
  auStack_40._0_8_ = 0;
  auStack_40._8_8_ = 0;
  Scoutible_Game_CastleQuest_WorldController__OnConversationEnd(this,title,method);
  uVar2 = System_String__op_Equality(title,_STR_Clerk_StartWaiting,0);
  if ((uVar2 & 1) == 0) {
    uVar2 = System_String__op_Equality(title,_STR_Clerk_DoneWaiting,0);
    auVar5._8_8_ = auStack_40._8_8_;
    auVar5._0_8_ = auStack_40._0_8_;
    if ((uVar2 & 1) == 0) {
      auVar5 = System_String__op_Equality(title,_STR_WaitingRoom_Vase,0);
      if ((auVar5._0_8_ & 1) != 0) {
        Scoutible_Game_CastleQuest_CastleProgress__set_interactedVase(true,auVar5._8_8_);
      }
    }
    else {
      if ((*(long *)(this + 0x48) /*clerkEndInteraction*/ == 0) ||
         (lVar3 = *(long *)(*(long *)(this + 0x48) /*clerkEndInteraction*/ + 0x18), auStack_40 = auVar5, lVar3 == 0)) {
LAB_008e0d6c:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      method_02 = 0;
      UnityEngine_GameObject__SetActive(lVar3,0);
      Scoutible_Game_CastleQuest_CastleProgress__set_completedWaiting(true,method_01);
      (**(code **)(*(long *)this + 0x220))(this,*(undefined8 *)(*(long *)this + 0x228));
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      auStack_40 = PixelCrushers_DialogueSystem_DialogueLua__GetVariable(_STR_LostDagger,0);
      uVar2 = func_0x00b417d0(auStack_40,0);
      if ((uVar2 & 1) != 0) {
        if (cRam0000000001ad7240 == '\0') {
          func_0x00876ab4(0x249a);
          cRam0000000001ad7240 = '\x01';
        }
        if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0) ||
           (plVar4 = *(long **)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo +
                                           0xb8) + 0x40), plVar4 == (long *)0x0)) goto LAB_008e0d6c;
        (**(code **)(*plVar4 + 0x210))(plVar4,*(undefined8 *)(*plVar4 + 0x218));
      }
      Scoutible_Game_Common_Controllers_AppStateController__GoToScene
                (_STR_Castle_ChangingRoom,_STR_,method_02);
    }
  }
  else {
    if (cRam0000000001ad7240 == '\0') {
      func_0x00876ab4(0x249a);
      cRam0000000001ad7240 = '\x01';
    }
    auVar1._8_8_ = auStack_40._8_8_;
    auVar1._0_8_ = auStack_40._0_8_;
    if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0) ||
       (lVar3 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) +
                         0x28), auStack_40 = auVar1, lVar3 == 0)) goto LAB_008e0d6c;
    Quest_QuestManager__CompleteQuest(lVar3,_STR_TalkToClerk,0);
    Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2__StartWait
              (this,method_00);
  }
  return;
}



// 008e0d70  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom2$$.ctor
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2___ctor (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom2___ctor
               (long this,long method)

{
  *(undefined4 *)(this + 0x7c) /*_timeRemaining*/ = 0x42700000;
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



