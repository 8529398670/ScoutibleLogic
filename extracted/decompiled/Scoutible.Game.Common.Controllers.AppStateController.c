// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Common.Controllers.AppStateController

// 008d87d4  Scoutible.Game.Common.Controllers.AppStateController$$GoToScene
//   void Scoutible_Game_Common_Controllers_AppStateController__GoToScene (System_String_o* sceneName, System_String_o* entryPointName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__GoToScene
               (long sceneName,long entryPointName,long method)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  if ((bRam0000000001ad7175 & 1) == 0) {
    func_0x00876ab4(0x2a3);
    bRam0000000001ad7175 = 1;
  }
  lVar1 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad717f & 1) == 0) {
    func_0x00876ab4(0x2a2);
    bRam0000000001ad717f = 1;
  }
  uVar2 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar1 + 0x48),0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  *(long *)(lVar1 + 0x48) = sceneName;
  *(long *)(lVar1 + 0x50) = entryPointName;
  *(undefined8 *)(lVar1 + 0x38) = *(undefined8 *)(lVar1 + 0x40);
  if (*(long *)(lVar1 + 0x30) != 0) {
    UnityEngine_Events_UnityEvent_GameCharacter___Invoke
              (*(long *)(lVar1 + 0x30),sceneName,
               _Method_UnityEngine_Events_UnityEvent_string__Invoke__);
    if ((*(long *)(lVar1 + 0x18) != 0) &&
       (lVar3 = UnityEngine_Component__get_gameObject(*(long *)(lVar1 + 0x18),0), lVar3 != 0)) {
      UnityEngine_GameObject__SetActive(lVar3,1,0);
      plVar5 = *(long **)(lVar1 + 0x18);
      lVar3 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar3,lVar1,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__,
                 0);
      lVar4 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar4,lVar1,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__,0)
      ;
      if (plVar5 != (long *)0x0) {
        plVar5[0x16] = sceneName;
        plVar5[0x17] = lVar3;
        plVar5[0x18] = lVar4;
        (**(code **)(*plVar5 + 0x2e0))(0,plVar5,0,*(undefined8 *)(*plVar5 + 0x2e8),lVar4,0);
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



// 008d8844  Scoutible.Game.Common.Controllers.AppStateController$$ShowStartScene
//   void Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene(long method)

{
  undefined8 uVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  
  if ((bRam0000000001ad7172 & 1) == 0) {
    func_0x00876ab4(0x2af);
    bRam0000000001ad7172 = 1;
  }
  bVar2 = Progression__get_completedMinefield(0);
  uVar1 = _STR_;
  lVar7 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (bVar2) {
    lVar7 = *(long *)(lVar7 + 0x20);
  }
  else {
    lVar7 = *(long *)(lVar7 + 0x28);
  }
  if ((bRam0000000001ad7175 & 1) == 0) {
    func_0x00876ab4(0x2a3);
    bRam0000000001ad7175 = 1;
  }
  lVar3 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad717f & 1) == 0) {
    func_0x00876ab4(0x2a2);
    bRam0000000001ad717f = 1;
  }
  uVar4 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar3 + 0x48),0);
  if ((uVar4 & 1) == 0) {
    return;
  }
  *(long *)(lVar3 + 0x48) = lVar7;
  *(undefined8 *)(lVar3 + 0x50) = uVar1;
  *(undefined8 *)(lVar3 + 0x38) = *(undefined8 *)(lVar3 + 0x40);
  if (*(long *)(lVar3 + 0x30) != 0) {
    UnityEngine_Events_UnityEvent_GameCharacter___Invoke
              (*(long *)(lVar3 + 0x30),lVar7,_Method_UnityEngine_Events_UnityEvent_string__Invoke__)
    ;
    if ((*(long *)(lVar3 + 0x18) != 0) &&
       (lVar5 = UnityEngine_Component__get_gameObject(*(long *)(lVar3 + 0x18),0), lVar5 != 0)) {
      UnityEngine_GameObject__SetActive(lVar5,1,0);
      plVar8 = *(long **)(lVar3 + 0x18);
      lVar5 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar5,lVar3,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__,
                 0);
      lVar6 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar6,lVar3,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__,0)
      ;
      if (plVar8 != (long *)0x0) {
        plVar8[0x16] = lVar7;
        plVar8[0x17] = lVar5;
        plVar8[0x18] = lVar6;
        (**(code **)(*plVar8 + 0x2e0))(0,plVar8,0,*(undefined8 *)(*plVar8 + 0x2e8),lVar6,0);
                    /* WARNING: Could not recover jumptable at 0x009ebfc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar8 + 0x200))(plVar8,*(undefined8 *)(*plVar8 + 0x208));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008db660  Scoutible.Game.Common.Controllers.AppStateController$$get_currentSceneName
//   System_String_o* Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(long method)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad716e & 1) == 0) {
    func_0x00876ab4(0x2b3);
    bRam0000000001ad716e = 1;
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    plVar2 = (long *)&STR_UNKNOWN_SCENE;
  }
  else {
    if (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    plVar2 = (long *)(**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo +
                                 0xb8) + 0x40);
  }
  return *plVar2;
}



// 008e0fcc  Scoutible.Game.Common.Controllers.AppStateController$$get_sceneEntryPointName
//   System_String_o* Scoutible_Game_Common_Controllers_AppStateController__get_sceneEntryPointName (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Controllers_AppStateController__get_sceneEntryPointName(long method)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad716f & 1) == 0) {
    func_0x00876ab4(0x2b6);
    bRam0000000001ad716f = 1;
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    plVar2 = (long *)&STR_;
  }
  else {
    if (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    plVar2 = (long *)(**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo +
                                 0xb8) + 0x50);
  }
  return *plVar2;
}



// 008e127c  Scoutible.Game.Common.Controllers.AppStateController$$get_onSceneTransitionStart
//   Scoutible_Engine_Events_StringEvent_o* Scoutible_Game_Common_Controllers_AppStateController__get_onSceneTransitionStart (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Controllers_AppStateController__get_onSceneTransitionStart(long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long __this;
  
  if ((bRam0000000001ad7170 & 1) == 0) {
    func_0x00876ab4(0x2b5);
    bRam0000000001ad7170 = 1;
  }
  uVar2 = **(undefined8 **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
  if ((uVar1 & 1) == 0) {
    __this = func_0x00876b7c(_Scoutible_Engine_Events_StringEvent_TypeInfo);
    Scoutible_Engine_Events_StringEvent___ctor(__this,0);
  }
  else {
    if (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    __this = *(long *)(**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo +
                                  0xb8) + 0x30);
  }
  return __this;
}



// 008e1914  Scoutible.Game.Common.Controllers.AppStateController$$get_isLoggingOut
//   bool Scoutible_Game_Common_Controllers_AppStateController__get_isLoggingOut (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Controllers_AppStateController__get_isLoggingOut(long method)

{
  if ((bRam0000000001ad716d & 1) == 0) {
    method = func_0x00876ab4(0x2b4);
    bRam0000000001ad716d = 1;
  }
  if (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(method);
  }
  return (bool)*(undefined1 *)
                (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8)
                + 0x5c);
}



// 008e1970  Scoutible.Game.Common.Controllers.AppStateController$$StartGame
//   void Scoutible_Game_Common_Controllers_AppStateController__StartGame (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__StartGame(long method)

{
  bool bVar1;
  int appVariant;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  
  if ((bRam0000000001ad7171 & 1) == 0) {
    func_0x00876ab4(0x2b0);
    bRam0000000001ad7171 = 1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ece);
    cRam0000000001ad723f = '\x01';
  }
  lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Game_Common_Net_ScoutibleUser__get_id(0);
  appVariant = Scoutible_Game_Common_Net_ScoutibleUser__get_appVariant(0);
  if (lVar6 == 0) {
LAB_008e1a8c:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  Scoutible_Game_Common_Net_EventLogger__StartGame(lVar6,lVar2,appVariant,0);
  bVar1 = Progression__get_completedMinefield(0);
  uVar7 = _STR_;
  if (bVar1) {
    if (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) != 0) {
      lVar6 = *(long *)(**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo +
                                   0xb8) + 0x20);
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
      *(long *)(lVar2 + 0x48) = lVar6;
      *(undefined8 *)(lVar2 + 0x50) = uVar7;
      *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(lVar2 + 0x40);
      if (*(long *)(lVar2 + 0x30) != 0) {
        UnityEngine_Events_UnityEvent_GameCharacter___Invoke
                  (*(long *)(lVar2 + 0x30),lVar6,
                   _Method_UnityEngine_Events_UnityEvent_string__Invoke__);
        if ((*(long *)(lVar2 + 0x18) != 0) &&
           (lVar4 = UnityEngine_Component__get_gameObject(*(long *)(lVar2 + 0x18),0), lVar4 != 0)) {
          UnityEngine_GameObject__SetActive(lVar4,1,0);
          plVar8 = *(long **)(lVar2 + 0x18);
          lVar4 = func_0x00876b7c(_System_Action_TypeInfo);
          System_Action___ctor
                    (lVar4,lVar2,
                     _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__
                     ,0);
          lVar5 = func_0x00876b7c(_System_Action_TypeInfo);
          System_Action___ctor
                    (lVar5,lVar2,
                     _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__
                     ,0);
          if (plVar8 != (long *)0x0) {
            plVar8[0x16] = lVar6;
            plVar8[0x17] = lVar4;
            plVar8[0x18] = lVar5;
            (**(code **)(*plVar8 + 0x2e0))(0,plVar8,0,*(undefined8 *)(*plVar8 + 0x2e8),lVar5,0);
                    /* WARNING: Could not recover jumptable at 0x009ebfc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar8 + 0x200))(plVar8,*(undefined8 *)(*plVar8 + 0x208));
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    goto LAB_008e1a8c;
  }
  bVar1 = Progression__get_completedCastle(0);
  if (!bVar1) {
    if ((bRam0000000001ad7136 & 1) == 0) {
      func_0x00876ab4(0x247b);
      bRam0000000001ad7136 = 1;
    }
    lVar2 = _STR_CastleQuest_Prefabs_GameController;
    lVar6 = _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_GameController___;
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
      return;
    }
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)**(undefined8 **)(lVar6 + 0x30))(lVar2,1);
    return;
  }
  if ((bRam0000000001ad7916 & 1) == 0) {
    func_0x00876ab4(0x247c);
    bRam0000000001ad7916 = 1;
  }
  lVar6 = _Method_Scoutible_Engine_Utilities_ObjectUtilities_CreateObject_GameController___;
  uVar7 = 0;
  if ((bRam0000000001ad863e & 1) == 0) {
    func_0x00876ab4(0x3503);
    bRam0000000001ad863e = 1;
  }
  uVar3 = System_String__IsNullOrEmpty(0,0);
  if ((uVar3 & 1) != 0) {
    uVar7 = **(undefined8 **)(lVar6 + 0x30);
    if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar8 = (long *)System_Type__GetTypeFromHandle(uVar7,0);
    if (plVar8 == (long *)0x0) goto LAB_00af0754;
    uVar7 = (**(code **)(*plVar8 + 0x1b0))(plVar8,*(undefined8 *)(*plVar8 + 0x1b8));
  }
  lVar2 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(lVar2,uVar7,0);
  if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00af0750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)(*(long *)(lVar6 + 0x30) + 8))(lVar2);
    return;
  }
LAB_00af0754:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e1a90  Scoutible.Game.Common.Controllers.AppStateController$$ShowLogin
//   void Scoutible_Game_Common_Controllers_AppStateController__ShowLogin (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__ShowLogin(long method)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
  if ((bRam0000000001ad7173 & 1) == 0) {
    method = func_0x00876ab4(0x2ae);
    bRam0000000001ad7173 = 1;
  }
  uVar1 = _STR_;
  if (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(method);
  }
  lVar3 = *(long *)(**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo +
                               0xb8) + 0x20);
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
  uVar4 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar2 + 0x48),0);
  if ((uVar4 & 1) == 0) {
    return;
  }
  *(long *)(lVar2 + 0x48) = lVar3;
  *(undefined8 *)(lVar2 + 0x50) = uVar1;
  *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(lVar2 + 0x40);
  if (*(long *)(lVar2 + 0x30) != 0) {
    UnityEngine_Events_UnityEvent_GameCharacter___Invoke
              (*(long *)(lVar2 + 0x30),lVar3,_Method_UnityEngine_Events_UnityEvent_string__Invoke__)
    ;
    if ((*(long *)(lVar2 + 0x18) != 0) &&
       (lVar5 = UnityEngine_Component__get_gameObject(*(long *)(lVar2 + 0x18),0), lVar5 != 0)) {
      UnityEngine_GameObject__SetActive(lVar5,1,0);
      plVar7 = *(long **)(lVar2 + 0x18);
      lVar5 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar5,lVar2,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__,
                 0);
      lVar6 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar6,lVar2,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__,0)
      ;
      if (plVar7 != (long *)0x0) {
        plVar7[0x16] = lVar3;
        plVar7[0x17] = lVar5;
        plVar7[0x18] = lVar6;
        (**(code **)(*plVar7 + 0x2e0))(0,plVar7,0,*(undefined8 *)(*plVar7 + 0x2e8),lVar6,0);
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



// 008e1af8  Scoutible.Game.Common.Controllers.AppStateController$$Logout
//   void Scoutible_Game_Common_Controllers_AppStateController__Logout (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__Logout(long method)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
  if ((bRam0000000001ad7174 & 1) == 0) {
    method = func_0x00876ab4(0x2a5);
    bRam0000000001ad7174 = 1;
  }
  if (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(method);
  }
  *(undefined1 *)
   (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) + 0x5c) = 1;
  if ((bRam0000000001ad7173 & 1) == 0) {
    method = func_0x00876ab4(0x2ae);
    bRam0000000001ad7173 = 1;
  }
  uVar1 = _STR_;
  if (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(method);
  }
  lVar3 = *(long *)(**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo +
                               0xb8) + 0x20);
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
  uVar4 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar2 + 0x48),0);
  if ((uVar4 & 1) == 0) {
    return;
  }
  *(long *)(lVar2 + 0x48) = lVar3;
  *(undefined8 *)(lVar2 + 0x50) = uVar1;
  *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(lVar2 + 0x40);
  if (*(long *)(lVar2 + 0x30) != 0) {
    UnityEngine_Events_UnityEvent_GameCharacter___Invoke
              (*(long *)(lVar2 + 0x30),lVar3,_Method_UnityEngine_Events_UnityEvent_string__Invoke__)
    ;
    if ((*(long *)(lVar2 + 0x18) != 0) &&
       (lVar5 = UnityEngine_Component__get_gameObject(*(long *)(lVar2 + 0x18),0), lVar5 != 0)) {
      UnityEngine_GameObject__SetActive(lVar5,1,0);
      plVar7 = *(long **)(lVar2 + 0x18);
      lVar5 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar5,lVar2,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__,
                 0);
      lVar6 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar6,lVar2,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__,0)
      ;
      if (plVar7 != (long *)0x0) {
        plVar7[0x16] = lVar3;
        plVar7[0x17] = lVar5;
        plVar7[0x18] = lVar6;
        (**(code **)(*plVar7 + 0x2e0))(0,plVar7,0,*(undefined8 *)(*plVar7 + 0x2e8),lVar6,0);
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



// 008e1b58  Scoutible.Game.Common.Controllers.AppStateController$$DoSceneTransition
//   void Scoutible_Game_Common_Controllers_AppStateController__DoSceneTransition (Scoutible_Game_Common_Controllers_AppStateController_o* this, System_String_o* sceneName, System_String_o* entryPointName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__DoSceneTransition
               (long this,long sceneName,long entryPointName,long method)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  
  if ((bRam0000000001ad717f & 1) == 0) {
    func_0x00876ab4(0x2a2);
    bRam0000000001ad717f = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x48) /*_nextSceneName*/,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  *(long *)(this + 0x48) /*_nextSceneName*/ = sceneName;
  *(long *)(this + 0x50) /*_sceneEntryPointName*/ = entryPointName;
  *(undefined8 *)(this + 0x38) /*_previousSceneName*/ = *(undefined8 *)(this + 0x40) /*_currentSceneName*/;
  if (*(long *)(this + 0x30) /*_onSceneTransitionStart*/ != 0) {
    UnityEngine_Events_UnityEvent_GameCharacter___Invoke
              (*(long *)(this + 0x30) /*_onSceneTransitionStart*/,sceneName,
               _Method_UnityEngine_Events_UnityEvent_string__Invoke__);
    if ((*(long *)(this + 0x18) /*_sceneLoader*/ != 0) &&
       (lVar2 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x18) /*_sceneLoader*/,0), lVar2 != 0)) {
      UnityEngine_GameObject__SetActive(lVar2,1,0);
      plVar4 = *(long **)(this + 0x18) /*_sceneLoader*/;
      lVar2 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar2,this,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__,
                 0);
      lVar3 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar3,this,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__,0)
      ;
      if (plVar4 != (long *)0x0) {
        plVar4[0x16] = sceneName;
        plVar4[0x17] = lVar2;
        plVar4[0x18] = lVar3;
        (**(code **)(*plVar4 + 0x2e0))(0,plVar4,0,*(undefined8 *)(*plVar4 + 0x2e8),lVar3,0);
                    /* WARNING: Could not recover jumptable at 0x009ebfc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 0x200))(plVar4,*(undefined8 *)(*plVar4 + 0x208));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e1c8c  Scoutible.Game.Common.Controllers.AppStateController$$ReloadScene
//   void Scoutible_Game_Common_Controllers_AppStateController__ReloadScene (System_String_o* newEntryPoint, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__ReloadScene
               (long newEntryPoint,long method)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  auVar7._8_8_ = method;
  auVar7._0_8_ = newEntryPoint;
  if ((bRam0000000001ad7176 & 1) == 0) {
    auVar7 = func_0x00876ab4(0x2ab);
    bRam0000000001ad7176 = 1;
  }
  lVar5 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar7._0_8_,auVar7._8_8_);
  }
  lVar4 = *(long *)(lVar5 + 0x40);
  if (newEntryPoint == 0) {
    newEntryPoint = *(long *)(lVar5 + 0x50);
  }
  if ((bRam0000000001ad7175 & 1) == 0) {
    func_0x00876ab4(0x2a3);
    bRam0000000001ad7175 = 1;
  }
  lVar5 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad717f & 1) == 0) {
    func_0x00876ab4(0x2a2);
    bRam0000000001ad717f = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar5 + 0x48),0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  *(long *)(lVar5 + 0x48) = lVar4;
  *(long *)(lVar5 + 0x50) = newEntryPoint;
  *(undefined8 *)(lVar5 + 0x38) = *(undefined8 *)(lVar5 + 0x40);
  if (*(long *)(lVar5 + 0x30) != 0) {
    UnityEngine_Events_UnityEvent_GameCharacter___Invoke
              (*(long *)(lVar5 + 0x30),lVar4,_Method_UnityEngine_Events_UnityEvent_string__Invoke__)
    ;
    if ((*(long *)(lVar5 + 0x18) != 0) &&
       (lVar2 = UnityEngine_Component__get_gameObject(*(long *)(lVar5 + 0x18),0), lVar2 != 0)) {
      UnityEngine_GameObject__SetActive(lVar2,1,0);
      plVar6 = *(long **)(lVar5 + 0x18);
      lVar2 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar2,lVar5,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__,
                 0);
      lVar3 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar3,lVar5,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__,0)
      ;
      if (plVar6 != (long *)0x0) {
        plVar6[0x16] = lVar4;
        plVar6[0x17] = lVar2;
        plVar6[0x18] = lVar3;
        (**(code **)(*plVar6 + 0x2e0))(0,plVar6,0,*(undefined8 *)(*plVar6 + 0x2e8),lVar3,0);
                    /* WARNING: Could not recover jumptable at 0x009ebfc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e1cf8  Scoutible.Game.Common.Controllers.AppStateController$$Awake
//   void Scoutible_Game_Common_Controllers_AppStateController__Awake (Scoutible_Game_Common_Controllers_AppStateController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__Awake(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  
  if ((bRam0000000001ad7177 & 1) == 0) {
    func_0x00876ab4(0x2a1);
    bRam0000000001ad7177 = 1;
  }
  **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) = this;
  uVar1 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  UnityEngine_Object__DontDestroyOnLoad(uVar1,0);
  *(undefined8 *)(this + 0x38) /*_previousSceneName*/ = *(undefined8 *)(this + 0x20) /*_loginSceneName*/;
  *(undefined8 *)(this + 0x40) /*_currentSceneName*/ = *(undefined8 *)(this + 0x20) /*_loginSceneName*/;
  if ((*(long *)(this + 0x18) /*_sceneLoader*/ == 0) ||
     (lVar2 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x18) /*_sceneLoader*/,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adb168 == (code *)0x0) {
    pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
  }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adb168)(lVar2,0);
  return;
}



// 008e1db0  Scoutible.Game.Common.Controllers.AppStateController$$Start
//   void Scoutible_Game_Common_Controllers_AppStateController__Start (Scoutible_Game_Common_Controllers_AppStateController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__Start(long this,long method)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long extraout_x1;
  long lVar6;
  long *plVar7;
  
  if ((bRam0000000001ad7178 & 1) == 0) {
    func_0x00876ab4(0x2b1);
    bRam0000000001ad7178 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo + 0x12f) >> 1 & 1
       ) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo,method);
  }
  lVar6 = *(long *)(*(long *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo +
                             0xb8) + 0x18);
  uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
  UnityEngine_Events_UnityAction___ctor
            (uVar5,this,
             _Method_Scoutible_Game_Common_Controllers_AppStateController_OnLoginComplete__,0);
  if (lVar6 != 0) {
    UnityEngine_Events_UnityEvent__AddListener(lVar6,uVar5,0);
    lVar6 = *(long *)(*(long *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo +
                               0xb8) + 0x20);
    uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor
              (uVar5,this,
               _Method_Scoutible_Game_Common_Controllers_AppStateController_OnLogoutComplete__,0);
    if (lVar6 != 0) {
      UnityEngine_Events_UnityEvent__AddListener(lVar6,uVar5,0);
      lVar6 = *(long *)(*(long *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo +
                                 0xb8) + 0x28);
      uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor
                (uVar5,this,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_OnLinkAccount__,0);
      if (lVar6 != 0) {
        UnityEngine_Events_UnityEvent__AddListener(lVar6,uVar5,0);
        lVar6 = *(long *)(*(long *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo
                                   + 0xb8) + 0x30);
        uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar5,0,_Method_Scoutible_Game_Common_Controllers_AppStateController_StartGame__,
                   0);
        if (lVar6 != 0) {
          UnityEngine_Events_UnityEvent__AddListener(lVar6,uVar5,0);
          uVar5 = _STR_;
          if (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) !=
              0) {
            lVar6 = *(long *)(**(long **)(
                                         _Scoutible_Game_Common_Controllers_AppStateController_TypeInfo
                                         + 0xb8) + 0x20);
            if ((bRam0000000001ad7175 & 1) == 0) {
              func_0x00876ab4(0x2a3);
              bRam0000000001ad7175 = 1;
            }
            lVar1 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo +
                               0xb8);
            if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            if ((bRam0000000001ad717f & 1) == 0) {
              func_0x00876ab4(0x2a2);
              bRam0000000001ad717f = 1;
            }
            uVar2 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar1 + 0x48),0);
            if ((uVar2 & 1) == 0) {
              return;
            }
            *(long *)(lVar1 + 0x48) = lVar6;
            *(undefined8 *)(lVar1 + 0x50) = uVar5;
            *(undefined8 *)(lVar1 + 0x38) = *(undefined8 *)(lVar1 + 0x40);
            if (*(long *)(lVar1 + 0x30) != 0) {
              UnityEngine_Events_UnityEvent_GameCharacter___Invoke
                        (*(long *)(lVar1 + 0x30),lVar6,
                         _Method_UnityEngine_Events_UnityEvent_string__Invoke__);
              if ((*(long *)(lVar1 + 0x18) != 0) &&
                 (lVar3 = UnityEngine_Component__get_gameObject(*(long *)(lVar1 + 0x18),0),
                 lVar3 != 0)) {
                UnityEngine_GameObject__SetActive(lVar3,1,0);
                plVar7 = *(long **)(lVar1 + 0x18);
                lVar3 = func_0x00876b7c(_System_Action_TypeInfo);
                System_Action___ctor
                          (lVar3,lVar1,
                           _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__
                           ,0);
                lVar4 = func_0x00876b7c(_System_Action_TypeInfo);
                System_Action___ctor
                          (lVar4,lVar1,
                           _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__
                           ,0);
                if (plVar7 != (long *)0x0) {
                  plVar7[0x16] = lVar6;
                  plVar7[0x17] = lVar3;
                  plVar7[0x18] = lVar4;
                  (**(code **)(*plVar7 + 0x2e0))
                            (0,plVar7,0,*(undefined8 *)(*plVar7 + 0x2e8),lVar4,0);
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
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e1f64  Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationPause
//   void Scoutible_Game_Common_Controllers_AppStateController__OnApplicationPause (Scoutible_Game_Common_Controllers_AppStateController_o* this, bool paused, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__OnApplicationPause
               (long this,bool paused,long method)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long *plVar4;
  long lVar5;
  
  if ((bRam0000000001ad7179 & 1) == 0) {
    this = func_0x00876ab4(0x2a6);
    bRam0000000001ad7179 = 1;
  }
  if (cRam0000000001ad723f == '\0') {
    this = func_0x00876ab4(0x1ece);
    cRam0000000001ad723f = '\x01';
  }
  lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  lVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(this);
  if (lVar5 == 0) {
LAB_008e20d8:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (paused) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar5,_STR_app_stop,lVar2,_STR_pause,0,0);
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ece);
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) goto LAB_008e20d8;
    Scoutible_Game_Common_Net_EventLogger__Send
              (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
    if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar4 = (long *)&STR_Game_Suspend;
  }
  else {
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar5,_STR_app_start,lVar2,_STR_unpause,0,0);
    if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar4 = (long *)&STR_Game_Resume;
  }
  lVar2 = *plVar4;
  if ((bRam0000000001ad76b3 & 1) == 0) {
    func_0x00876ab4(0xf5,0);
    bRam0000000001ad76b3 = 1;
  }
  lVar5 = _Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    lVar5 = func_0x00876b60();
  }
  bVar1 = Scoutible_Game_Common_Net_AnalyticsWrapper__get_shouldTrackEvents(lVar5);
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(_mixpanel_Mixpanel_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Mixpanel_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  mixpanel_Mixpanel__Track(lVar2,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = System_String__Replace(lVar2,0x20,0x5f,0);
  if (((*(byte *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Firebase_Analytics_FirebaseAnalytics_TypeInfo);
  }
  Firebase_Analytics_FirebaseAnalytics__LogEvent(uVar3,0);
  uVar3 = 0;
  if ((bRam0000000001ade99a & 1) == 0) {
    func_0x00876ab4(0x12ac,0);
    bRam0000000001ade99a = 1;
    uVar3 = extraout_x1;
  }
  if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1) !=
       0) && (*(int *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    uVar3 = extraout_x1_00;
  }
  if (cRam0000000001adeb73 == '\0') {
    func_0x00876ab4(0x373a,uVar3);
    cRam0000000001adeb73 = '\x01';
  }
  if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1) !=
       0) && (*(int *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  plVar4 = *(long **)(*(long *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xb8)
                     + 8);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x012e1084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x180))(plVar4,lVar2,*(undefined8 *)(*plVar4 + 0x188));
  return;
}



// 008e20dc  Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationQuit
//   void Scoutible_Game_Common_Controllers_AppStateController__OnApplicationQuit (Scoutible_Game_Common_Controllers_AppStateController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__OnApplicationQuit
               (long this,long method)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar5;
  undefined1 auVar6 [16];
  
  auVar6._8_8_ = method;
  auVar6._0_8_ = this;
  if ((bRam0000000001ad717a & 1) == 0) {
    auVar6 = func_0x00876ab4(0x2a7);
    bRam0000000001ad717a = 1;
  }
  lVar2 = auVar6._0_8_;
  if (cRam0000000001ad723f == '\0') {
    lVar2 = func_0x00876ab4(0x1ece,auVar6._8_8_);
    cRam0000000001ad723f = '\x01';
  }
  lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  lVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(lVar2);
  if (lVar5 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar5,_STR_app_stop,lVar2,_STR_exit,0,0);
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ece);
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      Scoutible_Game_Common_Net_EventLogger__Send
                (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
      if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0)
         && (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar2 = _STR_Game_Exit;
      if ((bRam0000000001ad76b3 & 1) == 0) {
        func_0x00876ab4(0xf5,0);
        bRam0000000001ad76b3 = 1;
      }
      lVar5 = _Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo;
      if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0)
         && (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
        lVar5 = func_0x00876b60();
      }
      bVar1 = Scoutible_Game_Common_Net_AnalyticsWrapper__get_shouldTrackEvents(lVar5);
      if (!bVar1) {
        return;
      }
      if (((*(byte *)(_mixpanel_Mixpanel_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_mixpanel_Mixpanel_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      mixpanel_Mixpanel__Track(lVar2,0);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar3 = System_String__Replace(lVar2,0x20,0x5f,0);
      if (((*(byte *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_Firebase_Analytics_FirebaseAnalytics_TypeInfo);
      }
      Firebase_Analytics_FirebaseAnalytics__LogEvent(uVar3,0);
      uVar3 = 0;
      if ((bRam0000000001ade99a & 1) == 0) {
        func_0x00876ab4(0x12ac,0);
        bRam0000000001ade99a = 1;
        uVar3 = extraout_x1;
      }
      if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1)
           != 0) &&
         (*(int *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
        uVar3 = extraout_x1_00;
      }
      if (cRam0000000001adeb73 == '\0') {
        func_0x00876ab4(0x373a,uVar3);
        cRam0000000001adeb73 = '\x01';
      }
      if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1)
           != 0) &&
         (*(int *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      plVar4 = *(long **)(*(long *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo +
                                   0xb8) + 8);
      if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
                    /* WARNING: Could not recover jumptable at 0x012e1084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x180))(plVar4,lVar2,*(undefined8 *)(*plVar4 + 0x188));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e21f8  Scoutible.Game.Common.Controllers.AppStateController$$OnLoginComplete
//   void Scoutible_Game_Common_Controllers_AppStateController__OnLoginComplete (Scoutible_Game_Common_Controllers_AppStateController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__OnLoginComplete(long this,long method)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long phone;
  long firstName;
  long lastName;
  long method_00;
  undefined8 uVar4;
  long *plVar5;
  long extraout_x1;
  long extraout_x1_00;
  long method_01;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long method_02;
  undefined1 auVar6 [16];
  
  auVar6._8_8_ = method;
  auVar6._0_8_ = this;
  if ((bRam0000000001ad717b & 1) == 0) {
    auVar6 = func_0x00876ab4(0x2a9);
    bRam0000000001ad717b = 1;
  }
  Scoutible_Game_Common_Controllers_AppStateController__InitSaveCacheUser(auVar6._0_8_,auVar6._8_8_)
  ;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Game_Common_Net_ScoutibleUser__get_id(0);
  lVar3 = Scoutible_Game_Common_Net_ScoutibleUser__get_email(0);
  phone = Scoutible_Game_Common_Net_ScoutibleUser__get_phone(0);
  firstName = Scoutible_Game_Common_Net_ScoutibleUser__get_firstName(0);
  lastName = Scoutible_Game_Common_Net_ScoutibleUser__get_lastName(0);
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo);
  }
  method_01 = lVar3;
  method_02 = lastName;
  if ((bRam0000000001ad76af & 1) == 0) {
    func_0x00876ab4(0xf7);
    bRam0000000001ad76af = 1;
    method_01 = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    method_01 = extraout_x1_00;
  }
  Scoutible_Game_Common_Net_AnalyticsWrapper__SetUserID(lVar2,method_01);
  Scoutible_Game_Common_Net_AnalyticsWrapper__SetProfileInfo
            (lVar3,firstName,lastName,phone,method_02);
  Scoutible_Game_Common_Net_AnalyticsWrapper__RegisterUserAppInfo(method_00);
  lVar2 = _STR_Game_Login;
  if ((bRam0000000001ad76b3 & 1) == 0) {
    func_0x00876ab4(0xf5);
    bRam0000000001ad76b3 = 1;
  }
  lVar3 = _Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    lVar3 = func_0x00876b60();
  }
  bVar1 = Scoutible_Game_Common_Net_AnalyticsWrapper__get_shouldTrackEvents(lVar3);
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(_mixpanel_Mixpanel_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Mixpanel_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  mixpanel_Mixpanel__Track(lVar2,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar4 = System_String__Replace(lVar2,0x20,0x5f,0);
  if (((*(byte *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Firebase_Analytics_FirebaseAnalytics_TypeInfo);
  }
  Firebase_Analytics_FirebaseAnalytics__LogEvent(uVar4,0);
  uVar4 = 0;
  if ((bRam0000000001ade99a & 1) == 0) {
    func_0x00876ab4(0x12ac,0);
    bRam0000000001ade99a = 1;
    uVar4 = extraout_x1_01;
  }
  if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1) !=
       0) && (*(int *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    uVar4 = extraout_x1_02;
  }
  if (cRam0000000001adeb73 == '\0') {
    func_0x00876ab4(0x373a,uVar4);
    cRam0000000001adeb73 = '\x01';
  }
  if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1) !=
       0) && (*(int *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  plVar5 = *(long **)(*(long *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xb8)
                     + 8);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x012e1084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar5 + 0x180))(plVar5,lVar2,*(undefined8 *)(*plVar5 + 0x188));
  return;
}



// 008e22e0  Scoutible.Game.Common.Controllers.AppStateController$$InitSaveCacheUser
//   void Scoutible_Game_Common_Controllers_AppStateController__InitSaveCacheUser (Scoutible_Game_Common_Controllers_AppStateController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__InitSaveCacheUser
               (long this,long method)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long extraout_x1;
  undefined8 uStack_18;
  
  if ((bRam0000000001ad717e & 1) == 0) {
    func_0x00876ab4(0x2a4);
    bRam0000000001ad717e = 1;
    method = extraout_x1;
  }
  uStack_18 = 0;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_id(0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo);
  }
  Scoutible_Engine_Serialization_SaveCache__InitializeUser(lVar1,0);
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ece);
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar1 = Scoutible_Game_Common_Net_EventLogger__GetAppVersion
                    (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
  Scoutible_Engine_Serialization_SaveCache__UpdateGameVersion(lVar1,(long)&uStack_18,0);
  uVar2 = System_String__IsNullOrEmpty(uStack_18,0);
  if ((uVar2 & 1) == 0) {
    uVar2 = System_String__op_Equality(uStack_18,lVar1,0);
    if ((uVar2 & 1) == 0) {
      uVar3 = System_String__Format
                        (_STR_Game_version_has_changed_since_the_last_save____0______1__,uStack_18,
                         lVar1,0);
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Debug_TypeInfo);
      }
    }
    else {
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar3 = _STR_Previous_save_was_the_same_game_version__No_adjustments_need;
    }
    UnityEngine_Debug__Log(uVar3,0);
  }
  else {
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Debug__Log(_STR_Previous_saved_game_version_not_found__Clearing_save_data_to,0);
    Progression__ClearAll(0);
  }
  return;
}



// 008e24b8  Scoutible.Game.Common.Controllers.AppStateController$$OnLinkAccount
//   void Scoutible_Game_Common_Controllers_AppStateController__OnLinkAccount (Scoutible_Game_Common_Controllers_AppStateController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__OnLinkAccount(long this,long method)

{
  long userID;
  long lVar1;
  long phone;
  long firstName;
  long lastName;
  undefined8 uVar2;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  long method_01;
  long method_02;
  undefined1 auVar3 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  auVar3._8_8_ = method;
  auVar3._0_8_ = this;
  if ((bRam0000000001ad717c & 1) == 0) {
    auVar3 = func_0x00876ab4(0x2a8);
    bRam0000000001ad717c = 1;
  }
  Scoutible_Game_Common_Controllers_AppStateController__InitSaveCacheUser(auVar3._0_8_,auVar3._8_8_)
  ;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  userID = Scoutible_Game_Common_Net_ScoutibleUser__get_id(0);
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_email(0);
  phone = Scoutible_Game_Common_Net_ScoutibleUser__get_phone(0);
  firstName = Scoutible_Game_Common_Net_ScoutibleUser__get_firstName(0);
  lastName = Scoutible_Game_Common_Net_ScoutibleUser__get_lastName(0);
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo);
  }
  method_00 = lVar1;
  method_01 = lastName;
  if ((bRam0000000001ad76b0 & 1) == 0) {
    func_0x00876ab4(0xf3);
    bRam0000000001ad76b0 = 1;
    method_00 = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    method_00 = extraout_x1_00;
  }
  method_02 = **(long **)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xb8);
  Scoutible_Game_Common_Net_AnalyticsWrapper__SetUserID(userID,method_00);
  if (((*(byte *)(_mixpanel_Mixpanel_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Mixpanel_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  mixpanel_Mixpanel__Alias(method_02,0);
  Scoutible_Game_Common_Net_AnalyticsWrapper__SetProfileInfo
            (lVar1,firstName,lastName,phone,method_01);
  lVar1 = func_0x00876ac4(_Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___TypeInfo,2);
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  func_0x00979bc8(&uStack_60,_STR_Primary_User_ID,userID);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uStack_78 = uStack_58;
  uStack_80 = uStack_60;
  uStack_68 = uStack_48;
  uStack_70 = uStack_50;
  if (*(int *)(lVar1 + 0x18) != 0) {
    *(undefined8 *)(lVar1 + 0x28) = uStack_58;
    *(undefined8 *)(lVar1 + 0x20) = uStack_60;
    *(undefined8 *)(lVar1 + 0x38) = uStack_48;
    *(undefined8 *)(lVar1 + 0x30) = uStack_50;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    func_0x00979bc8(&uStack_a0,_STR_Linked_User_ID);
    if (1 < *(uint *)(lVar1 + 0x18)) {
      *(undefined8 *)(lVar1 + 0x48) = uStack_98;
      *(undefined8 *)(lVar1 + 0x40) = uStack_a0;
      *(undefined8 *)(lVar1 + 0x58) = uStack_88;
      *(undefined8 *)(lVar1 + 0x50) = uStack_90;
      Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent
                (_STR_Game_Link_Account_Complete,lVar1,method_02);
      return;
    }
  }
  uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar2,0);
}



// 008e25a0  Scoutible.Game.Common.Controllers.AppStateController$$OnLogoutComplete
//   void Scoutible_Game_Common_Controllers_AppStateController__OnLogoutComplete (Scoutible_Game_Common_Controllers_AppStateController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__OnLogoutComplete(long this,long method)

{
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long method_00;
  
  if ((bRam0000000001ad717d & 1) == 0) {
    func_0x00876ab4(0x2aa);
    bRam0000000001ad717d = 1;
    method = extraout_x1;
  }
  *(undefined1 *)(this + 0x5c) /*_loggingOut*/ = 0;
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ece,method);
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  Scoutible_Game_Common_Net_EventLogger__Logout
            (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
  method_00 = extraout_x1_00;
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    method_00 = extraout_x1_01;
  }
  if ((bRam0000000001ad76b2 & 1) == 0) {
    func_0x00876ab4(0xf8);
    bRam0000000001ad76b2 = 1;
    method_00 = extraout_x1_02;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    method_00 = extraout_x1_03;
  }
  Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent(_STR_Game_Logout,method_00);
  **(undefined8 **)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xb8) = _STR_;
  return;
}



// 008e2650  Scoutible.Game.Common.Controllers.AppStateController$$SceneUnloadComplete
//   void Scoutible_Game_Common_Controllers_AppStateController__SceneUnloadComplete (Scoutible_Game_Common_Controllers_AppStateController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__SceneUnloadComplete
               (long this,long method)

{
  long properties;
  undefined8 uVar1;
  long extraout_x1;
  float fVar2;
  undefined4 uVar3;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad7180 & 1) == 0) {
    func_0x00876ab4(0x2ad);
    bRam0000000001ad7180 = 1;
    method = extraout_x1;
  }
  *(undefined8 *)(this + 0x40) /*_currentSceneName*/ = *(undefined8 *)(this + 0x48) /*_nextSceneName*/;
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ece,method);
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent
              (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),_STR_change_scene
               ,*(long *)(this + 0x38) /*_previousSceneName*/,*(long *)(this + 0x48) /*_nextSceneName*/,0,0);
    properties = func_0x00876ac4(_Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___TypeInfo
                                 ,3);
    uStack_38 = 0;
    uStack_40 = 0;
    uStack_28 = 0;
    uStack_30 = 0;
    func_0x00979bc8(&uStack_40,_STR_From_Scene,*(undefined8 *)(this + 0x38) /*_previousSceneName*/,0);
    if (properties != 0) {
      uStack_58 = uStack_38;
      uStack_60 = uStack_40;
      uStack_48 = uStack_28;
      uStack_50 = uStack_30;
      if (*(int *)(properties + 0x18) != 0) {
        *(undefined8 *)(properties + 0x28) = uStack_38;
        *(undefined8 *)(properties + 0x20) = uStack_40;
        *(undefined8 *)(properties + 0x38) = uStack_28;
        *(undefined8 *)(properties + 0x30) = uStack_30;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_68 = 0;
        uStack_70 = 0;
        func_0x00979bc8(&uStack_80,_STR_To_Scene,*(undefined8 *)(this + 0x48) /*_nextSceneName*/,0);
        uStack_98 = uStack_78;
        uStack_a0 = uStack_80;
        uStack_88 = uStack_68;
        uStack_90 = uStack_70;
        if (1 < *(uint *)(properties + 0x18)) {
          *(undefined8 *)(properties + 0x48) = uStack_78;
          *(undefined8 *)(properties + 0x40) = uStack_80;
          *(undefined8 *)(properties + 0x58) = uStack_68;
          *(undefined8 *)(properties + 0x50) = uStack_70;
          fVar2 = (float)UnityEngine_Time__get_time(0);
          uStack_b8 = 0;
          uStack_c0 = 0;
          uStack_a8 = 0;
          uStack_b0 = 0;
          func_0x00978b90(fVar2 - *(float *)(this + 0x58) /*_lastSceneChangeTime*/,&uStack_c0,_STR_Duration,0);
          if (2 < *(uint *)(properties + 0x18)) {
            *(undefined8 *)(properties + 0x68) = uStack_b8;
            *(undefined8 *)(properties + 0x60) = uStack_c0;
            *(undefined8 *)(properties + 0x78) = uStack_a8;
            *(undefined8 *)(properties + 0x70) = uStack_b0;
            if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1)
                 != 0) &&
               (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent
                      (_STR_Game_Scene_Change,properties,0);
            uVar3 = UnityEngine_Time__get_time(0);
            *(undefined4 *)(this + 0x58) /*_lastSceneChangeTime*/ = uVar3;
            return;
          }
        }
      }
      uVar1 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar1,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e2834  Scoutible.Game.Common.Controllers.AppStateController$$SceneLoadComplete
//   void Scoutible_Game_Common_Controllers_AppStateController__SceneLoadComplete (Scoutible_Game_Common_Controllers_AppStateController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__SceneLoadComplete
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
  
  if ((bRam0000000001ad7181 & 1) == 0) {
    func_0x00876ab4(0x2ac);
    bRam0000000001ad7181 = 1;
    method = extraout_x1;
  }
  plVar3 = *(long **)(this + 0x18) /*_sceneLoader*/;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = method;
  auVar6 = auVar6 << 0x40;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x250))(plVar3,*(undefined8 *)(*plVar3 + 600));
    plVar3 = *(long **)(this + 0x18) /*_sceneLoader*/;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = extraout_x1_00;
    auVar6 = auVar2 << 0x40;
    if (plVar3 != (long *)0x0) {
      lVar4 = (**(code **)(*plVar3 + 0x1a0))(plVar3,*(undefined8 *)(*plVar3 + 0x1a8));
      uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      auVar6 = UnityEngine_Events_UnityAction___ctor
                         (uVar5,this,
                          _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoader_TransitionOff_Done__
                          ,0);
      if (lVar4 != 0) {
        UnityEngine_Events_UnityEvent__AddListener(lVar4,uVar5,0);
        plVar3 = *(long **)(this + 0x18) /*_sceneLoader*/;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = extraout_x1_01;
        auVar6 = auVar1 << 0x40;
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 0x210))(plVar3,*(undefined8 *)(*plVar3 + 0x218));
          *(undefined8 *)(this + 0x48) /*_nextSceneName*/ = _STR_;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar6._0_8_,auVar6._8_8_);
}



// 008e291c  Scoutible.Game.Common.Controllers.AppStateController$$SceneLoader_TransitionOff_Done
//   void Scoutible_Game_Common_Controllers_AppStateController__SceneLoader_TransitionOff_Done (Scoutible_Game_Common_Controllers_AppStateController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController__SceneLoader_TransitionOff_Done
               (long this,long method)

{
  long *plVar1;
  long extraout_x1;
  undefined1 auVar2 [16];
  
  plVar1 = *(long **)(this + 0x18) /*_sceneLoader*/;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x250))(plVar1,*(undefined8 *)(*plVar1 + 600));
    method = extraout_x1;
    if ((*(long *)(this + 0x18) /*_sceneLoader*/ != 0) &&
       (auVar2 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x18) /*_sceneLoader*/,0),
       method = auVar2._8_8_, auVar2._0_8_ != 0)) {
      if (pcRam0000000001adb168 == (code *)0x0) {
        pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
      }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adb168)(auVar2._0_8_,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 008e2970  Scoutible.Game.Common.Controllers.AppStateController$$.ctor
//   void Scoutible_Game_Common_Controllers_AppStateController___ctor (Scoutible_Game_Common_Controllers_AppStateController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_AppStateController___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7182 & 1) == 0) {
    func_0x00876ab4(0x2b2);
    bRam0000000001ad7182 = 1;
  }
  uVar1 = _STR_;
  *(undefined8 *)(this + 0x38) /*_previousSceneName*/ = _STR_;
  *(undefined8 *)(this + 0x40) /*_currentSceneName*/ = uVar1;
  *(undefined8 *)(this + 0x48) /*_nextSceneName*/ = uVar1;
  *(undefined8 *)(this + 0x50) /*_sceneEntryPointName*/ = uVar1;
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



