// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.LavaPattern.GameController

// 009878bc  Scoutible.Game.LavaPattern.GameController$$get_instance
//   Scoutible_Game_LavaPattern_GameController_o* Scoutible_Game_LavaPattern_GameController__get_instance (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_LavaPattern_GameController__get_instance(long method)

{
  if ((bRam0000000001ad7799 & 1) == 0) {
    func_0x00876ab4(0x24a2);
    bRam0000000001ad7799 = 1;
  }
  return **(long **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8);
}



// 0098790c  Scoutible.Game.LavaPattern.GameController$$get_currentLevelIndex
//   int32_t Scoutible_Game_LavaPattern_GameController__get_currentLevelIndex (Scoutible_Game_LavaPattern_GameController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_LavaPattern_GameController__get_currentLevelIndex(long this,long method)

{
  return *(int *)(this + 0x30) /*_currentLevelIndex*/;
}



// 00987914  Scoutible.Game.LavaPattern.GameController$$Awake
//   void Scoutible_Game_LavaPattern_GameController__Awake (Scoutible_Game_LavaPattern_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_GameController__Awake(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad779a & 1) == 0) {
    func_0x00876ab4(0x2479);
    bRam0000000001ad779a = 1;
  }
  **(long **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8) = this;
  uVar1 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  if (pcRam0000000001adbba0 == (code *)0x0) {
    pcRam0000000001adbba0 = (code *)func_0x00876a68(&UNK_0146b9e3);
  }
                    /* WARNING: Could not recover jumptable at 0x00f4ed90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adbba0)(uVar1);
  return;
}



// 009879a4  Scoutible.Game.LavaPattern.GameController$$Start
//   void Scoutible_Game_LavaPattern_GameController__Start (Scoutible_Game_LavaPattern_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_GameController__Start(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad779b & 1) == 0) {
    func_0x00876ab4(0x2494);
    bRam0000000001ad779b = 1;
    method = extraout_x1;
  }
  Scoutible_Game_LavaPattern_GameController__ToNextLevel(this,method);
  if (*(long *)(this + 0x28) /*_exitButton*/ != 0) {
    lVar2 = *(long *)(*(long *)(this + 0x28) /*_exitButton*/ + 0xf8);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor
              (uVar1,this,_Method_Scoutible_Game_LavaPattern_GameController_ExitButton_OnClick__,0
              );
    if (lVar2 != 0) {
      uVar1 = UnityEngine_Events_UnityEvent__GetDelegate(uVar1,uVar1,0);
      lVar2 = *(long *)(lVar2 + 0x10);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if ((bRam0000000001adb098 & 1) == 0) {
        func_0x00876ab4(0x292e);
        bRam0000000001adb098 = 1;
      }
      if (*(long *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (*(long *)(lVar2 + 0x18),uVar1,
                 _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
      *(undefined1 *)(lVar2 + 0x28) = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00987a40  Scoutible.Game.LavaPattern.GameController$$ToNextLevel
//   void Scoutible_Game_LavaPattern_GameController__ToNextLevel (Scoutible_Game_LavaPattern_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_GameController__ToNextLevel(long this,long method)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  auVar9._8_8_ = method;
  auVar9._0_8_ = this;
  if ((bRam0000000001ad779c & 1) == 0) {
    auVar9 = func_0x00876ab4(0x2495);
    bRam0000000001ad779c = 1;
  }
  lVar8 = *(long *)(this + 0x18) /*_levelSceneNames*/;
  uVar1 = *(int *)(this + 0x30) /*_currentLevelIndex*/ + 1;
  *(uint *)(this + 0x30) /*_currentLevelIndex*/ = uVar1;
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar9._0_8_,auVar9._8_8_);
  }
  if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar1) {
    Progression__set_completedLavaPattern(true,0);
    if ((bRam0000000001ad779d & 1) == 0) {
      func_0x00876ab4(0x2485);
      bRam0000000001ad779d = 1;
    }
    Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene(0);
    if (**(long **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar6 = UnityEngine_Component__get_gameObject
                      (**(long **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8),0);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    UnityEngine_Object__Destroy(uVar6,0);
    **(undefined8 **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8) = 0;
    return;
  }
  if (*(uint *)(lVar8 + 0x18) <= uVar1) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  uVar6 = _STR_;
  lVar8 = *(long *)(*(long *)(lVar8 + 0x10) + (long)(int)uVar1 * 8 + 0x20);
  if ((bRam0000000001ad7175 & 1) == 0) {
    func_0x00876ab4(0x2a3,_STR_,0);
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
  *(long *)(lVar2 + 0x48) = lVar8;
  *(undefined8 *)(lVar2 + 0x50) = uVar6;
  *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(lVar2 + 0x40);
  if (*(long *)(lVar2 + 0x30) != 0) {
    UnityEngine_Events_UnityEvent_GameCharacter___Invoke
              (*(long *)(lVar2 + 0x30),lVar8,_Method_UnityEngine_Events_UnityEvent_string__Invoke__)
    ;
    if ((*(long *)(lVar2 + 0x18) != 0) &&
       (lVar4 = UnityEngine_Component__get_gameObject(*(long *)(lVar2 + 0x18),0), lVar4 != 0)) {
      UnityEngine_GameObject__SetActive(lVar4,1,0);
      plVar7 = *(long **)(lVar2 + 0x18);
      lVar4 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar4,lVar2,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__,
                 0);
      lVar5 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar5,lVar2,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__,0)
      ;
      if (plVar7 != (long *)0x0) {
        plVar7[0x16] = lVar8;
        plVar7[0x17] = lVar4;
        plVar7[0x18] = lVar5;
        (**(code **)(*plVar7 + 0x2e0))(0,plVar7,0,*(undefined8 *)(*plVar7 + 0x2e8),lVar5,0);
                    /* WARNING: Could not recover jumptable at 0x009ebfc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar7 + 0x200))(plVar7,*(undefined8 *)(*plVar7 + 0x208));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00987af4  Scoutible.Game.LavaPattern.GameController$$ExitModule
//   void Scoutible_Game_LavaPattern_GameController__ExitModule (Scoutible_Game_LavaPattern_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_GameController__ExitModule(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad779d & 1) == 0) {
    func_0x00876ab4(0x2485);
    bRam0000000001ad779d = 1;
  }
  Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene(0);
  if (**(long **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = UnityEngine_Component__get_gameObject
                    (**(long **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8),0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  UnityEngine_Object__Destroy(uVar1,0);
  **(undefined8 **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8) = 0;
  return;
}



// 00987b9c  Scoutible.Game.LavaPattern.GameController$$ExitButton_OnClick
//   void Scoutible_Game_LavaPattern_GameController__ExitButton_OnClick (Scoutible_Game_LavaPattern_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_GameController__ExitButton_OnClick(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  long in_x5;
  long __this_00;
  
  if ((bRam0000000001ad779e & 1) == 0) {
    func_0x00876ab4(0x2482);
    bRam0000000001ad779e = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf,method);
    cRam0000000001ad723f = '\x01';
  }
  __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  lVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
  if (__this_00 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent
              (__this_00,_STR_interact_ui,lVar2,_STR_button_module_exit,0,in_x5);
    if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    Scoutible_Game_Common_Net_AnalyticsWrapper__LogModuleEvent
              (_STR_Game_Module_Abort,_STR_LavaPattern,lVar2);
    lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (lVar2 != 0) {
      Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar2,_STR_click,0,0);
      if ((bRam0000000001ad779d & 1) == 0) {
        func_0x00876ab4(0x2485);
        bRam0000000001ad779d = 1;
      }
      Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene(0);
      if (**(long **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar1 = UnityEngine_Component__get_gameObject
                        (**(long **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8),0);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Object_TypeInfo);
      }
      UnityEngine_Object__Destroy(uVar1,0);
      **(undefined8 **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8) = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00987ca8  Scoutible.Game.LavaPattern.GameController$$Initialize
//   void Scoutible_Game_LavaPattern_GameController__Initialize (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_LavaPattern_GameController__Initialize(long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  if ((bRam0000000001ad779f & 1) == 0) {
    func_0x00876ab4(0x247f);
    bRam0000000001ad779f = 1;
  }
  lVar1 = _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_GameController___;
  lVar2 = _STR_LavaPattern_Prefabs_GameController;
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar2 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(lVar2,0,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar3 = UnityEngine_Object__op_Implicit(lVar2,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)**(undefined8 **)(lVar1 + 0x30))(lVar2,1);
  return lVar2;
}



// 00987cac  Scoutible.Game.LavaPattern.GameController$$Create
//   Scoutible_Game_LavaPattern_GameController_o* Scoutible_Game_LavaPattern_GameController__Create (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_LavaPattern_GameController__Create(long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  if ((bRam0000000001ad779f & 1) == 0) {
    func_0x00876ab4(0x247f);
    bRam0000000001ad779f = 1;
  }
  lVar1 = _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_GameController___;
  lVar2 = _STR_LavaPattern_Prefabs_GameController;
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar2 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(lVar2,0,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar3 = UnityEngine_Object__op_Implicit(lVar2,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)**(undefined8 **)(lVar1 + 0x30))(lVar2,1);
  return lVar2;
}



// 00987d04  Scoutible.Game.LavaPattern.GameController$$.ctor
//   void Scoutible_Game_LavaPattern_GameController___ctor (Scoutible_Game_LavaPattern_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_GameController___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x30) /*_currentLevelIndex*/ = 0xffffffff;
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



