// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom

// 008e0008  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom$$get_music
//   System_String_o* Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom__get_music (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom__get_music
               (long this,long method)

{
  if ((bRam0000000001ad715b & 1) == 0) {
    func_0x00876ab4(0x113a);
    bRam0000000001ad715b = 1;
  }
  return _STR_CastleQuest_Audio_Castle_Interior_Music;
}



// 008e0050  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom$$Start
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom__Start (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom__Start
               (long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long extraout_x1;
  undefined8 uVar4;
  
  if ((bRam0000000001ad715c & 1) == 0) {
    func_0x00876ab4(0x1139);
    bRam0000000001ad715c = 1;
    method = extraout_x1;
  }
  Scoutible_Game_CastleQuest_WorldController__Start(this,method);
  uVar1 = func_0x00876b7c(_PixelCrushers_DialogueSystem_BarkHistory_TypeInfo);
  PixelCrushers_DialogueSystem_BarkHistory___ctor(uVar1,1,0);
  *(undefined8 *)(this + 0x58) /*_barkHistory*/ = uVar1;
  if (cRam0000000001ad7240 == '\0') {
    func_0x00876ab4(0x249a);
    cRam0000000001ad7240 = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
     (lVar2 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) +
                       0x28), lVar2 != 0)) {
    Quest_QuestManager__BeginQuest(lVar2,_STR_InterruptAttendant,0);
    if ((*(long *)(this + 0x50) /*attendantCallback*/ != 0) &&
       (lVar2 = *(long *)(*(long *)(this + 0x50) /*attendantCallback*/ + 0x20), lVar2 != 0)) {
      lVar2 = *(long *)(lVar2 + 0x18);
      uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Transform__TypeInfo);
      UnityEngine_Events_UnityAction_GameCharacter____ctor
                (uVar1,this,
                 _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom_Attendant_OnBarkEnd__
                 ,_Method_UnityEngine_Events_UnityAction_Transform___ctor__);
      if (lVar2 != 0) {
        UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                  (lVar2,uVar1,_Method_UnityEngine_Events_UnityEvent_Transform__AddListener__);
        if (*(long *)(this + 0x40) /*attendant*/ != 0) {
          uVar1 = UnityEngine_Component__get_transform(*(long *)(this + 0x40) /*attendant*/,0);
          if (*(long *)(this + 0x48) /*attendantFriend*/ != 0) {
            uVar3 = UnityEngine_Component__get_transform(*(long *)(this + 0x48) /*attendantFriend*/,0);
            uVar4 = *(undefined8 *)(this + 0x58) /*_barkHistory*/;
            if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1
                 ) != 0) &&
               (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo);
            }
            PixelCrushers_DialogueSystem_DialogueManager__Bark
                      (_STR_Attendant_Interruption_Barks,uVar1,uVar3,uVar4,0);
                    /* WARNING: Could not recover jumptable at 0x008e0200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*(long *)this + 0x250))(this,*(undefined8 *)(*(long *)this + 600));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e0208  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom$$Attendant_OnBarkEnd
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom__Attendant_OnBarkEnd (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom_o* this, UnityEngine_Transform_o* attendantTransform, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom__Attendant_OnBarkEnd
               (long this,long attendantTransform,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long extraout_x1;
  long lVar4;
  undefined1 auStack_40 [16];
  
  if ((bRam0000000001ad715d & 1) == 0) {
    func_0x00876ab4(0x1137);
    bRam0000000001ad715d = 1;
    attendantTransform = extraout_x1;
  }
  auStack_40._0_8_ = 0;
  auStack_40._8_8_ = 0;
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo,attendantTransform);
  }
  uVar1 = PixelCrushers_DialogueSystem_DialogueManager__get_IsConversationActive(0);
  if ((uVar1 & 1) != 0) {
    if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    auStack_40 = PixelCrushers_DialogueSystem_DialogueLua__GetVariable(_STR_Attendant_Interrupted,0)
    ;
    uVar1 = func_0x00b417d0(auStack_40,0);
    if ((uVar1 & 1) != 0) {
      if ((*(long *)(this + 0x50) /*attendantCallback*/ != 0) &&
         (lVar4 = *(long *)(*(long *)(this + 0x50) /*attendantCallback*/ + 0x20), lVar4 != 0)) {
        lVar4 = *(long *)(lVar4 + 0x18);
        uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Transform__TypeInfo);
        UnityEngine_Events_UnityAction_GameCharacter____ctor
                  (uVar2,this,
                   _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom_Attendant_OnBarkEnd__
                   ,_Method_UnityEngine_Events_UnityAction_Transform___ctor__);
        if (lVar4 != 0) {
          UnityEngine_Events_UnityEvent_GameCharacter___RemoveListener
                    (lVar4,uVar2,_Method_UnityEngine_Events_UnityEvent_Transform__RemoveListener__);
          return;
        }
      }
      goto LAB_008e039c;
    }
  }
  if (*(long *)(this + 0x40) /*attendant*/ != 0) {
    uVar2 = UnityEngine_Component__get_transform(*(long *)(this + 0x40) /*attendant*/,0);
    if (*(long *)(this + 0x48) /*attendantFriend*/ != 0) {
      uVar3 = UnityEngine_Component__get_transform(*(long *)(this + 0x48) /*attendantFriend*/,0);
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0
          ) && (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo);
      }
      PixelCrushers_DialogueSystem_DialogueManager__Bark
                (_STR_Attendant_Interruption_Barks,uVar2,uVar3,0);
      return;
    }
  }
LAB_008e039c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e03a0  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom$$OnConversationEnd
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom__OnConversationEnd (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom_o* this, System_String_o* title, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom__OnConversationEnd
               (long this,long title,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long method_00;
  long lVar3;
  undefined1 auStack_40 [16];
  
  if ((bRam0000000001ad715e & 1) == 0) {
    func_0x00876ab4(0x1138);
    bRam0000000001ad715e = 1;
  }
  auStack_40._0_8_ = 0;
  auStack_40._8_8_ = 0;
  Scoutible_Game_CastleQuest_WorldController__OnConversationEnd(this,title,method);
  uVar1 = System_String__op_Equality(title,_STR_Attendant_Interruption,0);
  if ((uVar1 & 1) != 0) {
    if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    auStack_40 = PixelCrushers_DialogueSystem_DialogueLua__GetVariable(_STR_Attendant_Interrupted,0)
    ;
    uVar1 = func_0x00b417d0(auStack_40,0);
    if ((uVar1 & 1) != 0) {
      if ((*(long *)(this + 0x50) /*attendantCallback*/ != 0) &&
         (lVar3 = *(long *)(*(long *)(this + 0x50) /*attendantCallback*/ + 0x20), lVar3 != 0)) {
        lVar3 = *(long *)(lVar3 + 0x18);
        uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Transform__TypeInfo);
        UnityEngine_Events_UnityAction_GameCharacter____ctor
                  (uVar2,this,
                   _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom_Attendant_OnBarkEnd__
                   ,_Method_UnityEngine_Events_UnityAction_Transform___ctor__);
        if (lVar3 != 0) {
          UnityEngine_Events_UnityEvent_GameCharacter___RemoveListener
                    (lVar3,uVar2,_Method_UnityEngine_Events_UnityEvent_Transform__RemoveListener__);
          if (cRam0000000001ad7240 == '\0') {
            func_0x00876ab4(0x249a);
            cRam0000000001ad7240 = '\x01';
          }
          if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
             (lVar3 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo +
                                           0xb8) + 0x28), lVar3 != 0)) {
            method_00 = 0;
            Quest_QuestManager__CompleteQuest(lVar3,_STR_InterruptAttendant,0);
            Scoutible_Game_Common_Controllers_AppStateController__GoToScene
                      (_STR_Castle_WaitingRoom2,_STR_,method_00);
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  return;
}



// 008e0544  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_WaitingRoom$$.ctor
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom___ctor (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_WaitingRoom___ctor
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



