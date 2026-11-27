// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Common.Controllers.SSOPanel

// 009742b4  Scoutible.Game.Common.Controllers.SSOPanel$$get_onStartNetworking
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Game_Common_Controllers_SSOPanel__get_onStartNetworking (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Controllers_SSOPanel__get_onStartNetworking(long this,long method)

{
  return *(long *)(this + 0x90) /*<onStartNetworking>k__BackingField*/;
}



// 009742bc  Scoutible.Game.Common.Controllers.SSOPanel$$get_onStopNetworking
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Game_Common_Controllers_SSOPanel__get_onStopNetworking (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Controllers_SSOPanel__get_onStopNetworking(long this,long method)

{
  return *(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/;
}



// 009742c4  Scoutible.Game.Common.Controllers.SSOPanel$$get_onSuccess
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Game_Common_Controllers_SSOPanel__get_onSuccess (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Controllers_SSOPanel__get_onSuccess(long this,long method)

{
  return *(long *)(this + 0xa0) /*<onSuccess>k__BackingField*/;
}



// 009742cc  Scoutible.Game.Common.Controllers.SSOPanel$$OnEnable
//   void Scoutible_Game_Common_Controllers_SSOPanel__OnEnable (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__OnEnable(long this,long method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long extraout_x1;
  long extraout_x1_00;
  long lVar3;
  undefined1 auVar4 [16];
  
  if ((bRam0000000001ad7681 & 1) == 0) {
    func_0x00876ab4(0x3de1);
    bRam0000000001ad7681 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_AppleAuth_AppleAuthManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_AppleAuth_AppleAuthManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_AppleAuth_AppleAuthManager_TypeInfo,method);
  }
  auVar4 = AppleAuth_AppleAuthManager__get_IsCurrentPlatformSupported(0);
  lVar3 = auVar4._8_8_;
  if (((auVar4._0_8_ & 1) != 0) && (*(long *)(this + 0x40) /*_appleAuthManager*/ == 0)) {
    uVar1 = func_0x00876b7c(_AppleAuth_Native_PayloadDeserializer_TypeInfo);
    AppleAuth_Native_PayloadDeserializer___ctor(uVar1,0);
    uVar2 = func_0x00876b7c(_AppleAuth_AppleAuthManager_TypeInfo);
    AppleAuth_AppleAuthManager___ctor(uVar2,uVar1,0);
    *(undefined8 *)(this + 0x40) /*_appleAuthManager*/ = uVar2;
    lVar3 = extraout_x1_00;
  }
  Scoutible_Game_Common_Controllers_SSOPanel__CheckFacebookReady(this,lVar3);
  if ((bRam0000000001ad7683 & 1) == 0) {
    func_0x00876ab4(0x3dca);
    bRam0000000001ad7683 = 1;
  }
  if (*(long *)(this + 0x18) /*_ssoButtonApple*/ != 0) {
    lVar3 = *(long *)(*(long *)(this + 0x18) /*_ssoButtonApple*/ + 0xf8);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor
              (uVar1,this,
               _Method_Scoutible_Game_Common_Controllers_SSOPanel_SSOButtonApple_OnClick__,0);
    if (lVar3 != 0) {
      UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar1,0);
      if (*(long *)(this + 0x20) /*_ssoButtonGoogle*/ != 0) {
        lVar3 = *(long *)(*(long *)(this + 0x20) /*_ssoButtonGoogle*/ + 0xf8);
        uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar1,this,
                   _Method_Scoutible_Game_Common_Controllers_SSOPanel_SSOButtonGoogle_OnClick__,0);
        if (lVar3 != 0) {
          UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar1,0);
          if (*(long *)(this + 0x28) /*_ssoButtonFacebook*/ != 0) {
            lVar3 = *(long *)(*(long *)(this + 0x28) /*_ssoButtonFacebook*/ + 0xf8);
            uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
            UnityEngine_Events_UnityAction___ctor
                      (uVar1,this,
                       _Method_Scoutible_Game_Common_Controllers_SSOPanel_SSOButtonFacebook_OnClick__
                       ,0);
            if (lVar3 != 0) {
              uVar1 = UnityEngine_Events_UnityEvent__GetDelegate(uVar1,uVar1,0);
              lVar3 = *(long *)(lVar3 + 0x10);
              if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              if ((bRam0000000001adb098 & 1) == 0) {
                func_0x00876ab4(0x292e);
                bRam0000000001adb098 = 1;
              }
              if (*(long *)(lVar3 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              System_Collections_Generic_List_PersistentQueueOperation___Add
                        (*(long *)(lVar3 + 0x18),uVar1,
                         _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
              *(undefined1 *)(lVar3 + 0x28) = 1;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097438c  Scoutible.Game.Common.Controllers.SSOPanel$$CheckFacebookReady
//   bool Scoutible_Game_Common_Controllers_SSOPanel__CheckFacebookReady (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Controllers_SSOPanel__CheckFacebookReady(long this,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long extraout_x1;
  long lVar3;
  
  if ((bRam0000000001ad7696 & 1) == 0) {
    func_0x00876ab4(0x3dd4);
    bRam0000000001ad7696 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Facebook_Unity_FB_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Facebook_Unity_FB_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Facebook_Unity_FB_TypeInfo,method);
  }
  uVar1 = Facebook_Unity_FB__get_IsInitialized(0);
  if ((uVar1 & 1) == 0) {
    if (cRam0000000001ad77c2 == '\0') {
      func_0x00876ab4(0x3f83);
      cRam0000000001ad77c2 = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Launcher_ScoutibleLauncher_TypeInfo + 0xb8) != 0) {
      lVar3 = *(long *)(**(long **)(_Scoutible_Game_Launcher_ScoutibleLauncher_TypeInfo + 0xb8) +
                       0x28);
      uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor
                (uVar2,this,_Method_Scoutible_Game_Common_Controllers_SSOPanel_OnFacebookReady__,0
                );
      if (lVar3 != 0) {
        UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar2,0);
        if (*(long *)(this + 0x28) /*_ssoButtonFacebook*/ != 0) {
          UnityEngine_UI_Selectable__set_interactable(*(long *)(this + 0x28) /*_ssoButtonFacebook*/,0,0);
          return false;
        }
      }
    }
  }
  else if (*(long *)(this + 0x28) /*_ssoButtonFacebook*/ != 0) {
    UnityEngine_UI_Selectable__set_interactable(*(long *)(this + 0x28) /*_ssoButtonFacebook*/,1,0);
    return true;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009744bc  Scoutible.Game.Common.Controllers.SSOPanel$$AddListeners
//   void Scoutible_Game_Common_Controllers_SSOPanel__AddListeners (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__AddListeners(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad7683 & 1) == 0) {
    func_0x00876ab4(0x3dca);
    bRam0000000001ad7683 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x18) /*_ssoButtonApple*/ != 0) {
    lVar2 = *(long *)(*(long *)(this + 0x18) /*_ssoButtonApple*/ + 0xf8);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo,method);
    UnityEngine_Events_UnityAction___ctor
              (uVar1,this,
               _Method_Scoutible_Game_Common_Controllers_SSOPanel_SSOButtonApple_OnClick__,0);
    if (lVar2 != 0) {
      UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar1,0);
      if (*(long *)(this + 0x20) /*_ssoButtonGoogle*/ != 0) {
        lVar2 = *(long *)(*(long *)(this + 0x20) /*_ssoButtonGoogle*/ + 0xf8);
        uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar1,this,
                   _Method_Scoutible_Game_Common_Controllers_SSOPanel_SSOButtonGoogle_OnClick__,0);
        if (lVar2 != 0) {
          UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar1,0);
          if (*(long *)(this + 0x28) /*_ssoButtonFacebook*/ != 0) {
            lVar2 = *(long *)(*(long *)(this + 0x28) /*_ssoButtonFacebook*/ + 0xf8);
            uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
            UnityEngine_Events_UnityAction___ctor
                      (uVar1,this,
                       _Method_Scoutible_Game_Common_Controllers_SSOPanel_SSOButtonFacebook_OnClick__
                       ,0);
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
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009745d8  Scoutible.Game.Common.Controllers.SSOPanel$$OnDisable
//   void Scoutible_Game_Common_Controllers_SSOPanel__OnDisable (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__OnDisable(long this,long method)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  
  if (*(long *)(this + 0x80) /*_taskWatcher*/ != 0) {
    UnityEngine_MonoBehaviour__StopCoroutine(this,*(long *)(this + 0x80) /*_taskWatcher*/,0);
    *(undefined8 *)(this + 0x80) /*_taskWatcher*/ = 0;
  }
  if ((bRam0000000001ad7684 & 1) == 0) {
    func_0x00876ab4(0x3de3);
    bRam0000000001ad7684 = 1;
  }
  if (*(long *)(this + 0x18) /*_ssoButtonApple*/ != 0) {
    lVar6 = *(long *)(*(long *)(this + 0x18) /*_ssoButtonApple*/ + 0xf8);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor
              (uVar1,this,
               _Method_Scoutible_Game_Common_Controllers_SSOPanel_SSOButtonApple_OnClick__,0);
    if (lVar6 != 0) {
      UnityEngine_Events_UnityEvent__RemoveListener(lVar6,uVar1,0);
      if (*(long *)(this + 0x20) /*_ssoButtonGoogle*/ != 0) {
        lVar6 = *(long *)(*(long *)(this + 0x20) /*_ssoButtonGoogle*/ + 0xf8);
        uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar1,this,
                   _Method_Scoutible_Game_Common_Controllers_SSOPanel_SSOButtonGoogle_OnClick__,0);
        if (lVar6 != 0) {
          UnityEngine_Events_UnityEvent__RemoveListener(lVar6,uVar1,0);
          if (*(long *)(this + 0x28) /*_ssoButtonFacebook*/ != 0) {
            lVar6 = *(long *)(*(long *)(this + 0x28) /*_ssoButtonFacebook*/ + 0xf8);
            uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
            UnityEngine_Events_UnityAction___ctor
                      (uVar1,this,
                       _Method_Scoutible_Game_Common_Controllers_SSOPanel_SSOButtonFacebook_OnClick__
                       ,0);
            if (lVar6 != 0) {
              UnityEngine_Events_UnityEvent__RemoveListener(lVar6,uVar1,0);
              if (cRam0000000001ad77c2 == '\0') {
                func_0x00876ab4(0x3f83);
                cRam0000000001ad77c2 = '\x01';
              }
              if (**(long **)(_Scoutible_Game_Launcher_ScoutibleLauncher_TypeInfo + 0xb8) != 0) {
                lVar7 = *(long *)(**(long **)(_Scoutible_Game_Launcher_ScoutibleLauncher_TypeInfo +
                                             0xb8) + 0x28);
                lVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                UnityEngine_Events_UnityAction___ctor
                          (lVar6,this,
                           _Method_Scoutible_Game_Common_Controllers_SSOPanel_OnFacebookReady__,0);
                if (lVar7 != 0) {
                  if (lVar6 != 0) {
                    uVar5 = *(undefined8 *)(lVar6 + 0x20);
                    uVar1 = System_Delegate__get_Method(lVar6,0,0);
                    lVar6 = *(long *)(lVar7 + 0x10);
                    if (lVar6 != 0) {
                      if ((bRam0000000001adb099 & 1) == 0) {
                        func_0x00876ab4(0x2933);
                        bRam0000000001adb099 = 1;
                      }
                      plVar2 = (long *)func_0x00876b7c(
                                                  _System_Collections_Generic_List_BaseInvokableCall__TypeInfo
                                                  );
                      System_Collections_Generic_List_PersistentQueueOperation____ctor
                                (plVar2,
                                 _Method_System_Collections_Generic_List_BaseInvokableCall___ctor__)
                      ;
                      lVar7 = *(long *)(lVar6 + 0x18);
                      if (lVar7 != 0) {
                        lVar8 = 4;
                        do {
                          uVar9 = (int)lVar8 - 4;
                          if ((int)*(uint *)(lVar7 + 0x18) <= (int)uVar9) {
                            uVar1 = func_0x00876b7c(_System_Predicate_BaseInvokableCall__TypeInfo);
                            if (plVar2 != (long *)0x0) {
                              System_Predicate_Toggle____ctor
                                        (uVar1,plVar2,*(undefined8 *)(*plVar2 + 0x208),
                                         _Method_System_Predicate_BaseInvokableCall___ctor__);
                              System_Collections_Generic_List_BaseInvokableCall___RemoveAll
                                        (lVar7,uVar1,
                                         _Method_System_Collections_Generic_List_BaseInvokableCall__RemoveAll__
                                        );
                              *(undefined1 *)(lVar6 + 0x28) = 1;
                              return;
                            }
                            break;
                          }
                          if (*(uint *)(lVar7 + 0x18) <= uVar9) {
                            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                          }
                          plVar3 = *(long **)(*(long *)(lVar7 + 0x10) + lVar8 * 8);
                          if (plVar3 == (long *)0x0) break;
                          uVar4 = (**(code **)(*plVar3 + 0x180))
                                            (plVar3,uVar5,uVar1,*(undefined8 *)(*plVar3 + 0x188));
                          if ((uVar4 & 1) != 0) {
                            lVar7 = *(long *)(lVar6 + 0x18);
                            if (lVar7 == 0) break;
                            if (*(uint *)(lVar7 + 0x18) <= uVar9) {
                              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                            }
                            if (plVar2 == (long *)0x0) break;
                            System_Collections_Generic_List_PersistentQueueOperation___Add
                                      (plVar2,*(undefined8 *)(*(long *)(lVar7 + 0x10) + lVar8 * 8),
                                       _Method_System_Collections_Generic_List_BaseInvokableCall__Add__
                                      );
                          }
                          lVar7 = *(long *)(lVar6 + 0x18);
                          lVar8 = lVar8 + 1;
                        } while (lVar7 != 0);
                      }
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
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
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00974610  Scoutible.Game.Common.Controllers.SSOPanel$$RemoveListeners
//   void Scoutible_Game_Common_Controllers_SSOPanel__RemoveListeners (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__RemoveListeners(long this,long method)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long extraout_x1;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  
  if ((bRam0000000001ad7684 & 1) == 0) {
    func_0x00876ab4(0x3de3);
    bRam0000000001ad7684 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x18) /*_ssoButtonApple*/ != 0) {
    lVar6 = *(long *)(*(long *)(this + 0x18) /*_ssoButtonApple*/ + 0xf8);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo,method);
    UnityEngine_Events_UnityAction___ctor
              (uVar1,this,
               _Method_Scoutible_Game_Common_Controllers_SSOPanel_SSOButtonApple_OnClick__,0);
    if (lVar6 != 0) {
      UnityEngine_Events_UnityEvent__RemoveListener(lVar6,uVar1,0);
      if (*(long *)(this + 0x20) /*_ssoButtonGoogle*/ != 0) {
        lVar6 = *(long *)(*(long *)(this + 0x20) /*_ssoButtonGoogle*/ + 0xf8);
        uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar1,this,
                   _Method_Scoutible_Game_Common_Controllers_SSOPanel_SSOButtonGoogle_OnClick__,0);
        if (lVar6 != 0) {
          UnityEngine_Events_UnityEvent__RemoveListener(lVar6,uVar1,0);
          if (*(long *)(this + 0x28) /*_ssoButtonFacebook*/ != 0) {
            lVar6 = *(long *)(*(long *)(this + 0x28) /*_ssoButtonFacebook*/ + 0xf8);
            uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
            UnityEngine_Events_UnityAction___ctor
                      (uVar1,this,
                       _Method_Scoutible_Game_Common_Controllers_SSOPanel_SSOButtonFacebook_OnClick__
                       ,0);
            if (lVar6 != 0) {
              UnityEngine_Events_UnityEvent__RemoveListener(lVar6,uVar1,0);
              if (cRam0000000001ad77c2 == '\0') {
                func_0x00876ab4(0x3f83);
                cRam0000000001ad77c2 = '\x01';
              }
              if (**(long **)(_Scoutible_Game_Launcher_ScoutibleLauncher_TypeInfo + 0xb8) != 0) {
                lVar7 = *(long *)(**(long **)(_Scoutible_Game_Launcher_ScoutibleLauncher_TypeInfo +
                                             0xb8) + 0x28);
                lVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                UnityEngine_Events_UnityAction___ctor
                          (lVar6,this,
                           _Method_Scoutible_Game_Common_Controllers_SSOPanel_OnFacebookReady__,0);
                if (lVar7 != 0) {
                  if (lVar6 != 0) {
                    uVar5 = *(undefined8 *)(lVar6 + 0x20);
                    uVar1 = System_Delegate__get_Method(lVar6,0,0);
                    lVar6 = *(long *)(lVar7 + 0x10);
                    if (lVar6 != 0) {
                      if ((bRam0000000001adb099 & 1) == 0) {
                        func_0x00876ab4(0x2933);
                        bRam0000000001adb099 = 1;
                      }
                      plVar2 = (long *)func_0x00876b7c(
                                                  _System_Collections_Generic_List_BaseInvokableCall__TypeInfo
                                                  );
                      System_Collections_Generic_List_PersistentQueueOperation____ctor
                                (plVar2,
                                 _Method_System_Collections_Generic_List_BaseInvokableCall___ctor__)
                      ;
                      lVar7 = *(long *)(lVar6 + 0x18);
                      if (lVar7 != 0) {
                        lVar8 = 4;
                        do {
                          uVar9 = (int)lVar8 - 4;
                          if ((int)*(uint *)(lVar7 + 0x18) <= (int)uVar9) {
                            uVar1 = func_0x00876b7c(_System_Predicate_BaseInvokableCall__TypeInfo);
                            if (plVar2 != (long *)0x0) {
                              System_Predicate_Toggle____ctor
                                        (uVar1,plVar2,*(undefined8 *)(*plVar2 + 0x208),
                                         _Method_System_Predicate_BaseInvokableCall___ctor__);
                              System_Collections_Generic_List_BaseInvokableCall___RemoveAll
                                        (lVar7,uVar1,
                                         _Method_System_Collections_Generic_List_BaseInvokableCall__RemoveAll__
                                        );
                              *(undefined1 *)(lVar6 + 0x28) = 1;
                              return;
                            }
                            break;
                          }
                          if (*(uint *)(lVar7 + 0x18) <= uVar9) {
                            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                          }
                          plVar3 = *(long **)(*(long *)(lVar7 + 0x10) + lVar8 * 8);
                          if (plVar3 == (long *)0x0) break;
                          uVar4 = (**(code **)(*plVar3 + 0x180))
                                            (plVar3,uVar5,uVar1,*(undefined8 *)(*plVar3 + 0x188));
                          if ((uVar4 & 1) != 0) {
                            lVar7 = *(long *)(lVar6 + 0x18);
                            if (lVar7 == 0) break;
                            if (*(uint *)(lVar7 + 0x18) <= uVar9) {
                              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                            }
                            if (plVar2 == (long *)0x0) break;
                            System_Collections_Generic_List_PersistentQueueOperation___Add
                                      (plVar2,*(undefined8 *)(*(long *)(lVar7 + 0x10) + lVar8 * 8),
                                       _Method_System_Collections_Generic_List_BaseInvokableCall__Add__
                                      );
                          }
                          lVar7 = *(long *)(lVar6 + 0x18);
                          lVar8 = lVar8 + 1;
                        } while (lVar7 != 0);
                      }
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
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
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009747a4  Scoutible.Game.Common.Controllers.SSOPanel$$Update
//   void Scoutible_Game_Common_Controllers_SSOPanel__Update (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__Update(long this,long method)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  long *plVar5;
  
  if ((bRam0000000001ad7682 & 1) == 0) {
    func_0x00876ab4(0x3dea);
    bRam0000000001ad7682 = 1;
  }
  plVar5 = *(long **)(this + 0x40) /*_appleAuthManager*/;
  if (plVar5 == (long *)0x0) {
    return;
  }
  lVar2 = *plVar5;
  if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
    uVar3 = 0;
    piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar4 + -2) == _AppleAuth_IAppleAuthManager_TypeInfo) {
        puVar1 = (undefined8 *)(lVar2 + (ulong)(*piVar4 + 6) * 0x10 + 0x130);
        goto LAB_0097484c;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 4;
    } while (uVar3 < *(ushort *)(lVar2 + 0x126));
  }
  puVar1 = (undefined8 *)func_0x00828490(plVar5,_AppleAuth_IAppleAuthManager_TypeInfo,6);
LAB_0097484c:
                    /* WARNING: Could not recover jumptable at 0x0097485c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(plVar5,puVar1[1]);
  return;
}



// 00974860  Scoutible.Game.Common.Controllers.SSOPanel$$ShowError
//   void Scoutible_Game_Common_Controllers_SSOPanel__ShowError (Scoutible_Game_Common_Controllers_SSOPanel_o* this, System_String_o* message, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__ShowError(long this,long message,long method)

{
  long lVar1;
  long extraout_x1;
  
  if (*(long *)(this + 0x38) /*_errorText*/ != 0) {
    TMPro_TMP_Text__set_text(*(long *)(this + 0x38) /*_errorText*/,message,0);
    lVar1 = *(long *)(this + 0x30) /*_errorDisplay*/;
    message = extraout_x1;
    if (lVar1 != 0) {
      if (pcRam0000000001adb168 == (code *)0x0) {
        pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
      }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adb168)(lVar1,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,message);
}



// 009748a0  Scoutible.Game.Common.Controllers.SSOPanel$$HideError
//   void Scoutible_Game_Common_Controllers_SSOPanel__HideError (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__HideError(long this,long method)

{
  long lVar1;
  long extraout_x1;
  long extraout_x1_00;
  
  if ((bRam0000000001ad7685 & 1) == 0) {
    func_0x00876ab4(0x3ddf);
    bRam0000000001ad7685 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x38) /*_errorText*/ != 0) {
    TMPro_TMP_Text__set_text(*(long *)(this + 0x38) /*_errorText*/,_STR_,0);
    lVar1 = *(long *)(this + 0x30) /*_errorDisplay*/;
    method = extraout_x1_00;
    if (lVar1 != 0) {
      if (pcRam0000000001adb168 == (code *)0x0) {
        pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
      }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adb168)(lVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 00974910  Scoutible.Game.Common.Controllers.SSOPanel$$StartNetworking
//   void Scoutible_Game_Common_Controllers_SSOPanel__StartNetworking (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__StartNetworking(long this,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  lVar1 = *(long *)(this + 0x90) /*<onStartNetworking>k__BackingField*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adb0a9 & 1) == 0) {
    func_0x00876ab4(0x51b7,0);
    bRam0000000001adb0a9 = 1;
  }
  auVar8 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar1);
  auVar8._0_8_ = auVar8._0_8_;
  if (auVar8._0_8_ == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar8._0_8_,auVar8._8_8_);
  }
  uVar3 = (ulong)*(uint *)(auVar8._0_8_ + 0x18);
  if (0 < (int)*(uint *)(auVar8._0_8_ + 0x18)) {
    lVar6 = 4;
    lVar2 = auVar8._0_8_;
    do {
      uVar7 = lVar6 - 4;
      if ((uVar3 & 0xffffffff) <= uVar7) {
        lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
      if (plVar5 == (long *)0x0) {
LAB_00ea79e4:
        if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
          lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
        }
        if (plVar5 != (long *)0x0) {
          if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
               *(byte *)(*plVar5 + 0x128)) &&
             (*(long *)(*(long *)(*plVar5 + 200) +
                        (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                       -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
        }
        if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
          lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
        }
        lVar4 = *(long *)(lVar1 + 0x28);
        if (*(long *)(lVar1 + 0x28) == 0) {
          lVar2 = func_0x00876ac4(_object___TypeInfo);
          *(long *)(lVar1 + 0x28) = lVar2;
          lVar4 = lVar2;
        }
        auVar8._8_8_ = lVar4;
        auVar8._0_8_ = lVar2;
        if (plVar5 == (long *)0x0) goto LAB_00ea7ab0;
        lVar2 = (**(code **)(*plVar5 + 0x170))(plVar5,lVar4,*(undefined8 *)(*plVar5 + 0x178));
      }
      else {
        if ((*(byte *)(*plVar5 + 0x128) <
             *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
           (*(long *)(*(long *)(*plVar5 + 200) +
                      (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 + -8)
            != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
        lVar2 = UnityEngine_Events_InvokableCall__Invoke(plVar5);
      }
      uVar3 = (ulong)*(int *)(auVar8._0_8_ + 0x18);
      lVar4 = lVar6 + -3;
      lVar6 = lVar6 + 1;
    } while (lVar4 < (long)uVar3);
  }
  return;
}



// 0097492c  Scoutible.Game.Common.Controllers.SSOPanel$$StopNetworking
//   void Scoutible_Game_Common_Controllers_SSOPanel__StopNetworking (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__StopNetworking(long this,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  lVar1 = *(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adb0a9 & 1) == 0) {
    func_0x00876ab4(0x51b7,0);
    bRam0000000001adb0a9 = 1;
  }
  auVar8 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar1);
  auVar8._0_8_ = auVar8._0_8_;
  if (auVar8._0_8_ == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar8._0_8_,auVar8._8_8_);
  }
  uVar3 = (ulong)*(uint *)(auVar8._0_8_ + 0x18);
  if (0 < (int)*(uint *)(auVar8._0_8_ + 0x18)) {
    lVar6 = 4;
    lVar2 = auVar8._0_8_;
    do {
      uVar7 = lVar6 - 4;
      if ((uVar3 & 0xffffffff) <= uVar7) {
        lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
      if (plVar5 == (long *)0x0) {
LAB_00ea79e4:
        if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
          lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
        }
        if (plVar5 != (long *)0x0) {
          if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
               *(byte *)(*plVar5 + 0x128)) &&
             (*(long *)(*(long *)(*plVar5 + 200) +
                        (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                       -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
        }
        if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
          lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
        }
        lVar4 = *(long *)(lVar1 + 0x28);
        if (*(long *)(lVar1 + 0x28) == 0) {
          lVar2 = func_0x00876ac4(_object___TypeInfo);
          *(long *)(lVar1 + 0x28) = lVar2;
          lVar4 = lVar2;
        }
        auVar8._8_8_ = lVar4;
        auVar8._0_8_ = lVar2;
        if (plVar5 == (long *)0x0) goto LAB_00ea7ab0;
        lVar2 = (**(code **)(*plVar5 + 0x170))(plVar5,lVar4,*(undefined8 *)(*plVar5 + 0x178));
      }
      else {
        if ((*(byte *)(*plVar5 + 0x128) <
             *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
           (*(long *)(*(long *)(*plVar5 + 200) +
                      (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 + -8)
            != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
        lVar2 = UnityEngine_Events_InvokableCall__Invoke(plVar5);
      }
      uVar3 = (ulong)*(int *)(auVar8._0_8_ + 0x18);
      lVar4 = lVar6 + -3;
      lVar6 = lVar6 + 1;
    } while (lVar4 < (long)uVar3);
  }
  return;
}



// 00974948  Scoutible.Game.Common.Controllers.SSOPanel$$NotifyLoginSuccess
//   void Scoutible_Game_Common_Controllers_SSOPanel__NotifyLoginSuccess (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__NotifyLoginSuccess(long this,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  lVar1 = *(long *)(this + 0xa0) /*<onSuccess>k__BackingField*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adb0a9 & 1) == 0) {
    func_0x00876ab4(0x51b7,0);
    bRam0000000001adb0a9 = 1;
  }
  auVar8 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar1);
  auVar8._0_8_ = auVar8._0_8_;
  if (auVar8._0_8_ == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar8._0_8_,auVar8._8_8_);
  }
  uVar3 = (ulong)*(uint *)(auVar8._0_8_ + 0x18);
  if (0 < (int)*(uint *)(auVar8._0_8_ + 0x18)) {
    lVar6 = 4;
    lVar2 = auVar8._0_8_;
    do {
      uVar7 = lVar6 - 4;
      if ((uVar3 & 0xffffffff) <= uVar7) {
        lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
      if (plVar5 == (long *)0x0) {
LAB_00ea79e4:
        if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
          lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
        }
        if (plVar5 != (long *)0x0) {
          if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
               *(byte *)(*plVar5 + 0x128)) &&
             (*(long *)(*(long *)(*plVar5 + 200) +
                        (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                       -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
        }
        if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
          lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
        }
        lVar4 = *(long *)(lVar1 + 0x28);
        if (*(long *)(lVar1 + 0x28) == 0) {
          lVar2 = func_0x00876ac4(_object___TypeInfo);
          *(long *)(lVar1 + 0x28) = lVar2;
          lVar4 = lVar2;
        }
        auVar8._8_8_ = lVar4;
        auVar8._0_8_ = lVar2;
        if (plVar5 == (long *)0x0) goto LAB_00ea7ab0;
        lVar2 = (**(code **)(*plVar5 + 0x170))(plVar5,lVar4,*(undefined8 *)(*plVar5 + 0x178));
      }
      else {
        if ((*(byte *)(*plVar5 + 0x128) <
             *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
           (*(long *)(*(long *)(*plVar5 + 200) +
                      (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 + -8)
            != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
        lVar2 = UnityEngine_Events_InvokableCall__Invoke(plVar5);
      }
      uVar3 = (ulong)*(int *)(auVar8._0_8_ + 0x18);
      lVar4 = lVar6 + -3;
      lVar6 = lVar6 + 1;
    } while (lVar4 < (long)uVar3);
  }
  return;
}



// 00974964  Scoutible.Game.Common.Controllers.SSOPanel$$LogTaskException
//   void Scoutible_Game_Common_Controllers_SSOPanel__LogTaskException (Scoutible_Game_Common_Controllers_SSOPanel_o* this, System_Threading_Tasks_Task_o* task, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00974b44) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__LogTaskException(long this,long task,long method)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  ulong uVar4;
  uint *puVar5;
  
  if ((bRam0000000001ad7686 & 1) == 0) {
    this = func_0x00876ab4(0x3de0);
    bRam0000000001ad7686 = 1;
  }
  if (task != 0) {
    lVar1 = System_Threading_Tasks_Task__get_Exception(task,0);
    if (lVar1 == 0) {
      return;
    }
    lVar1 = System_Threading_Tasks_Task__get_Exception(task,0);
    this = 0;
    if (lVar1 != 0) {
      this = 0;
      if (*(long *)(lVar1 + 0x88) != 0) {
        plVar2 = (long *)System_Collections_ObjectModel_ReadOnlyCollection_TimeZoneInfo___GetEnumerator
                                   (*(long *)(lVar1 + 0x88),
                                    _Method_System_Collections_ObjectModel_ReadOnlyCollection_Exception__GetEnumerator__
                                   );
        if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        do {
          lVar1 = *plVar2;
          if ((ulong)*(ushort *)(lVar1 + 0x126) != 0) {
            uVar4 = 0;
            puVar5 = (uint *)(*(long *)(lVar1 + 0xb0) + 8);
            do {
              if (*(long *)(puVar5 + -2) == _System_Collections_IEnumerator_TypeInfo) {
                puVar3 = (undefined8 *)(lVar1 + (ulong)*puVar5 * 0x10 + 0x130);
                goto LAB_00974a44;
              }
              uVar4 = uVar4 + 1;
              puVar5 = puVar5 + 4;
            } while (uVar4 < *(ushort *)(lVar1 + 0x126));
          }
          puVar3 = (undefined8 *)func_0x00828490(plVar2,_System_Collections_IEnumerator_TypeInfo,0);
LAB_00974a44:
          uVar4 = (*(code *)*puVar3)(plVar2,puVar3[1]);
          if ((uVar4 & 1) == 0) goto LAB_00974ab8;
          lVar1 = *plVar2;
          if ((ulong)*(ushort *)(lVar1 + 0x126) != 0) {
            uVar4 = 0;
            puVar5 = (uint *)(*(long *)(lVar1 + 0xb0) + 8);
            do {
              if (*(long *)(puVar5 + -2) ==
                  _System_Collections_Generic_IEnumerator_Exception__TypeInfo) {
                puVar3 = (undefined8 *)(lVar1 + (ulong)*puVar5 * 0x10 + 0x130);
                goto LAB_00974aa8;
              }
              uVar4 = uVar4 + 1;
              puVar5 = puVar5 + 4;
            } while (uVar4 < *(ushort *)(lVar1 + 0x126));
          }
          puVar3 = (undefined8 *)
                   func_0x00828490(plVar2,
                                   _System_Collections_Generic_IEnumerator_Exception__TypeInfo,0);
LAB_00974aa8:
          (*(code *)*puVar3)(plVar2,puVar3[1]);
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(this);
LAB_00974ab8:
  if (plVar2 != (long *)0x0) {
    lVar1 = *plVar2;
    if ((ulong)*(ushort *)(lVar1 + 0x126) != 0) {
      uVar4 = 0;
      puVar5 = (uint *)(*(long *)(lVar1 + 0xb0) + 8);
      do {
        if (*(long *)(puVar5 + -2) == _System_IDisposable_TypeInfo) {
          puVar3 = (undefined8 *)(lVar1 + (ulong)*puVar5 * 0x10 + 0x130);
          goto LAB_00974b1c;
        }
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 4;
      } while (uVar4 < *(ushort *)(lVar1 + 0x126));
    }
    puVar3 = (undefined8 *)func_0x00828490(plVar2,_System_IDisposable_TypeInfo,0);
LAB_00974b1c:
    (*(code *)*puVar3)(plVar2,puVar3[1]);
  }
  return;
}



// 00974b78  Scoutible.Game.Common.Controllers.SSOPanel$$CombineUserDisplayName
//   System_String_o* Scoutible_Game_Common_Controllers_SSOPanel__CombineUserDisplayName (Scoutible_Game_Common_Controllers_SSOPanel_o* this, System_String_o* firstName, System_String_o* lastName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Controllers_SSOPanel__CombineUserDisplayName
               (long this,long firstName,long lastName,long method)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  if ((bRam0000000001ad7687 & 1) == 0) {
    func_0x00876ab4(0x3dd5);
    bRam0000000001ad7687 = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(lastName,0);
  uVar2 = System_String__IsNullOrEmpty(firstName,0);
  lVar3 = _STR__;
  if ((uVar1 & 1) != 0) {
    lastName = _STR_Unknown_User;
    if ((uVar2 & 1) == 0) {
      lastName = firstName;
    }
LAB_00974bf4:
    return lastName;
  }
  if ((uVar2 & 1) != 0) goto LAB_00974bf4;
  if ((bRam0000000001ada92c & 1) == 0) {
    func_0x00876ab4(0x45c5,_STR__,lastName,0);
    bRam0000000001ada92c = 1;
  }
  if (firstName == 0) {
    lVar4 = **(long **)(_string_TypeInfo + 0xb8);
    firstName = lVar4;
    if (!(lVar3 != 0 || lastName != 0)) goto LAB_00e48c54;
  }
  if (lVar3 == 0) {
    lVar3 = **(long **)(_string_TypeInfo + 0xb8);
  }
  if (lastName == 0) {
    lastName = **(long **)(_string_TypeInfo + 0xb8);
  }
  if (((firstName == 0) || (lVar3 == 0)) || (lastName == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar4 = func_0x0081c794(*(int *)(lVar3 + 0x10) + *(int *)(firstName + 0x10) +
                          *(int *)(lastName + 0x10));
  System_String__FillStringChecked(lVar4,0,firstName);
  System_String__FillStringChecked(lVar4,*(undefined4 *)(firstName + 0x10),lVar3);
  System_String__FillStringChecked
            (lVar4,*(int *)(lVar3 + 0x10) + *(int *)(firstName + 0x10),lastName);
LAB_00e48c54:
  return lVar4;
}



// 00974c2c  Scoutible.Game.Common.Controllers.SSOPanel$$SSOButtonApple_OnClick
//   void Scoutible_Game_Common_Controllers_SSOPanel__SSOButtonApple_OnClick (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__SSOButtonApple_OnClick(long this,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  long in_x2;
  int *piVar11;
  long *plVar12;
  undefined1 auVar13 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam0000000001ad7688 & 1) == 0) {
    func_0x00876ab4(0x3de4);
    bRam0000000001ad7688 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_AppleAuth_AppleAuthManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_AppleAuth_AppleAuthManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_AppleAuth_AppleAuthManager_TypeInfo,method);
  }
  auVar13 = AppleAuth_AppleAuthManager__get_IsCurrentPlatformSupported(0);
  lVar3 = auVar13._8_8_;
  if ((auVar13._0_8_ & 1) != 0) {
    if ((bRam0000000001ad7689 & 1) == 0) {
      func_0x00876ab4(0x3dd0);
      bRam0000000001ad7689 = 1;
      lVar3 = extraout_x1_00;
    }
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    *(undefined8 *)(this + 0x88) /*_readableProviderName*/ = _STR_Apple;
    Scoutible_Game_Common_Controllers_SSOPanel__HideError(this,lVar3);
    if (((*(byte *)(_AppleAuth_AppleAuthManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_AppleAuth_AppleAuthManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar2 = AppleAuth_AppleAuthManager__get_IsCurrentPlatformSupported(0);
    if ((uVar2 & 1) == 0) {
      Scoutible_Game_Common_Controllers_SSOPanel__ShowError
                (this,_STR_Sign_in_with_Apple_is_not_available_for_this_device_,in_x2);
      return;
    }
    lVar3 = Scoutible_Game_Common_Controllers_SSOPanel__GenerateRandomString
                      (0x20,_STR_0123456789ABCDEFGHIJKLMNOPQRSTUVXYZabcdefghijklmnopqrstuvwxy,in_x2)
    ;
    *(long *)(this + 0x50) /*_latestRawNonce*/ = lVar3;
    lVar3 = Scoutible_Game_Common_Controllers_SSOPanel__GenerateSHA256NonceFromRawNonce
                      (lVar3,method_00);
    func_0x0132d278(&uStack_68,3,lVar3,0,0);
    if (*(long *)(this + 0x90) /*<onStartNetworking>k__BackingField*/ != 0) {
      UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x90) /*<onStartNetworking>k__BackingField*/,0);
      uVar1 = uStack_58;
      uVar10 = uStack_60;
      uVar9 = uStack_68;
      plVar12 = *(long **)(this + 0x40) /*_appleAuthManager*/;
      uVar4 = func_0x00876b7c(_System_Action_ICredential__TypeInfo);
      System_Action_GameCharacter____ctor
                (uVar4,this,
                 _Method_Scoutible_Game_Common_Controllers_SSOPanel_AppleLogin_OnSuccess__,
                 _Method_System_Action_ICredential___ctor__);
      uVar5 = func_0x00876b7c(_System_Action_IAppleError__TypeInfo);
      System_Action_GameCharacter____ctor
                (uVar5,this,
                 _Method_Scoutible_Game_Common_Controllers_SSOPanel_AppleLogin_OnError__,
                 _Method_System_Action_IAppleError___ctor__);
      if (plVar12 != (long *)0x0) {
        lVar3 = *plVar12;
        if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
          uVar2 = 0;
          piVar11 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _AppleAuth_IAppleAuthManager_TypeInfo) {
              puVar6 = (undefined8 *)(lVar3 + (ulong)(*piVar11 + 3) * 0x10 + 0x130);
              goto LAB_00974e80;
            }
            uVar2 = uVar2 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar2 < *(ushort *)(lVar3 + 0x126));
        }
        puVar6 = (undefined8 *)func_0x00828490(plVar12,_AppleAuth_IAppleAuthManager_TypeInfo,3);
LAB_00974e80:
        uStack_40 = uVar1;
        uStack_48 = uVar10;
        uStack_50 = uVar9;
        (*(code *)*puVar6)(plVar12,&uStack_50,uVar4,uVar5,puVar6[1]);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad7692 & 1) == 0) {
    func_0x00876ab4(0x3dcf);
    bRam0000000001ad7692 = 1;
  }
  lVar3 = func_0x00876b7c(_Firebase_Auth_FederatedOAuthProviderData_TypeInfo);
  Firebase_Auth_FederatedOAuthProviderData___ctor(lVar3,0);
  if (lVar3 != 0) {
    Firebase_Auth_FederatedProviderData__set_ProviderId(lVar3,_STR_apple_com,0);
    lVar7 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo);
    System_Collections_Generic_List_PersistentQueueOperation____ctor
              (lVar7,_Method_System_Collections_Generic_List_string___ctor__);
    if (lVar7 != 0) {
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (lVar7,_STR_email,_Method_System_Collections_Generic_List_string__Add__);
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (lVar7,_STR_name,_Method_System_Collections_Generic_List_string__Add__);
      Firebase_Auth_FederatedOAuthProviderData__set_Scopes(lVar3,lVar7,0);
      if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1)
           != 0) &&
         (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar7 = Scoutible_Game_Localization_LocalizationManager__get_activeLanguage(0);
      lVar8 = Scoutible_Game_Localization_LocalizationManager__get_defaultLanguage(0);
      uVar2 = System_String__op_Inequality(lVar7,lVar8,0);
      if ((uVar2 & 1) != 0) {
        lVar7 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__string__TypeInfo);
        System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
                  (lVar7,_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
        if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1)
             != 0) &&
           (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar8 = Scoutible_Game_Localization_LocalizationManager__get_activeLanguage(0);
        if (lVar7 == 0) goto LAB_00975124;
        System_Collections_Generic_Dictionary_Material__Material___set_Item
                  (lVar7,_STR_language,lVar8,
                   _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
        Firebase_Auth_FederatedOAuthProviderData__set_CustomParameters(lVar3,lVar7,0);
      }
      uVar9 = func_0x00876b7c(_Firebase_Auth_FederatedOAuthProvider_TypeInfo);
      Firebase_Auth_FederatedOAuthProvider___ctor(uVar9,lVar3,0);
      if (((*(byte *)(_Firebase_Auth_FirebaseAuth_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Firebase_Auth_FirebaseAuth_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar3 = Firebase_Auth_FirebaseAuth__get_DefaultInstance(0);
      if (lVar3 != 0) {
        uVar9 = Firebase_Auth_FirebaseAuth__SignInWithProviderAsync(lVar3,uVar9,0);
        *(undefined8 *)(this + 0x70) /*_appleSigninAndroidTask*/ = uVar9;
        uVar10 = func_0x00876b7c(_System_Action_Task_SignInResult___TypeInfo);
        System_Action_GameCharacter____ctor
                  (uVar10,this,
                   _Method_Scoutible_Game_Common_Controllers_SSOPanel_AppleLoginAndroid_TaskHandler__
                   ,_Method_System_Action_Task_SignInResult____ctor__);
        lVar3 = _Method_Scoutible_Game_Common_Controllers_SSOPanel_WatchTask_SignInResult___;
        if (*(long *)(this + 0x80) /*_taskWatcher*/ != 0) {
          UnityEngine_MonoBehaviour__StopCoroutine(this,*(long *)(this + 0x80) /*_taskWatcher*/,0);
        }
        uVar9 = (**(code **)**(undefined8 **)(lVar3 + 0x30))(this,uVar9,uVar10);
        uVar9 = UnityEngine_MonoBehaviour__StartCoroutine(this,uVar9,0);
        *(undefined8 *)(this + 0x80) /*_taskWatcher*/ = uVar9;
        return;
      }
    }
  }
LAB_00975124:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00974cac  Scoutible.Game.Common.Controllers.SSOPanel$$BeginAppleLogin
//   void Scoutible_Game_Common_Controllers_SSOPanel__BeginAppleLogin (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__BeginAppleLogin(long this,long method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long extraout_x1;
  long method_00;
  long in_x2;
  int *piVar9;
  long *plVar10;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam0000000001ad7689 & 1) == 0) {
    func_0x00876ab4(0x3dd0);
    bRam0000000001ad7689 = 1;
    method = extraout_x1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  *(undefined8 *)(this + 0x88) /*_readableProviderName*/ = _STR_Apple;
  Scoutible_Game_Common_Controllers_SSOPanel__HideError(this,method);
  if (((*(byte *)(_AppleAuth_AppleAuthManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_AppleAuth_AppleAuthManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar4 = AppleAuth_AppleAuthManager__get_IsCurrentPlatformSupported(0);
  if ((uVar4 & 1) == 0) {
    Scoutible_Game_Common_Controllers_SSOPanel__ShowError
              (this,_STR_Sign_in_with_Apple_is_not_available_for_this_device_,in_x2);
    return;
  }
  lVar5 = Scoutible_Game_Common_Controllers_SSOPanel__GenerateRandomString
                    (0x20,_STR_0123456789ABCDEFGHIJKLMNOPQRSTUVXYZabcdefghijklmnopqrstuvwxy,in_x2);
  *(long *)(this + 0x50) /*_latestRawNonce*/ = lVar5;
  lVar5 = Scoutible_Game_Common_Controllers_SSOPanel__GenerateSHA256NonceFromRawNonce
                    (lVar5,method_00);
  func_0x0132d278(&uStack_68,3,lVar5,0,0);
  if (*(long *)(this + 0x90) /*<onStartNetworking>k__BackingField*/ != 0) {
    UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x90) /*<onStartNetworking>k__BackingField*/,0);
    uVar3 = uStack_58;
    uVar2 = uStack_60;
    uVar1 = uStack_68;
    plVar10 = *(long **)(this + 0x40) /*_appleAuthManager*/;
    uVar6 = func_0x00876b7c(_System_Action_ICredential__TypeInfo);
    System_Action_GameCharacter____ctor
              (uVar6,this,
               _Method_Scoutible_Game_Common_Controllers_SSOPanel_AppleLogin_OnSuccess__,
               _Method_System_Action_ICredential___ctor__);
    uVar7 = func_0x00876b7c(_System_Action_IAppleError__TypeInfo);
    System_Action_GameCharacter____ctor
              (uVar7,this,_Method_Scoutible_Game_Common_Controllers_SSOPanel_AppleLogin_OnError__,
               _Method_System_Action_IAppleError___ctor__);
    if (plVar10 != (long *)0x0) {
      lVar5 = *plVar10;
      if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
        uVar4 = 0;
        piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == _AppleAuth_IAppleAuthManager_TypeInfo) {
            puVar8 = (undefined8 *)(lVar5 + (ulong)(*piVar9 + 3) * 0x10 + 0x130);
            goto LAB_00974e80;
          }
          uVar4 = uVar4 + 1;
          piVar9 = piVar9 + 4;
        } while (uVar4 < *(ushort *)(lVar5 + 0x126));
      }
      puVar8 = (undefined8 *)func_0x00828490(plVar10,_AppleAuth_IAppleAuthManager_TypeInfo,3);
LAB_00974e80:
      uStack_40 = uVar3;
      uStack_48 = uVar2;
      uStack_50 = uVar1;
      (*(code *)*puVar8)(plVar10,&uStack_50,uVar6,uVar7,puVar8[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00974ec4  Scoutible.Game.Common.Controllers.SSOPanel$$BeginAppleLoginAndroid
//   void Scoutible_Game_Common_Controllers_SSOPanel__BeginAppleLoginAndroid (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__BeginAppleLoginAndroid(long this,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long extraout_x1;
  
  if ((bRam0000000001ad7692 & 1) == 0) {
    func_0x00876ab4(0x3dcf);
    bRam0000000001ad7692 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Firebase_Auth_FederatedOAuthProviderData_TypeInfo,method);
  Firebase_Auth_FederatedOAuthProviderData___ctor(lVar1,0);
  if (lVar1 != 0) {
    Firebase_Auth_FederatedProviderData__set_ProviderId(lVar1,_STR_apple_com,0);
    lVar2 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo);
    System_Collections_Generic_List_PersistentQueueOperation____ctor
              (lVar2,_Method_System_Collections_Generic_List_string___ctor__);
    if (lVar2 != 0) {
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (lVar2,_STR_email,_Method_System_Collections_Generic_List_string__Add__);
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (lVar2,_STR_name,_Method_System_Collections_Generic_List_string__Add__);
      Firebase_Auth_FederatedOAuthProviderData__set_Scopes(lVar1,lVar2,0);
      if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1)
           != 0) &&
         (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar2 = Scoutible_Game_Localization_LocalizationManager__get_activeLanguage(0);
      lVar3 = Scoutible_Game_Localization_LocalizationManager__get_defaultLanguage(0);
      uVar4 = System_String__op_Inequality(lVar2,lVar3,0);
      if ((uVar4 & 1) != 0) {
        lVar2 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__string__TypeInfo);
        System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
                  (lVar2,_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
        if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1)
             != 0) &&
           (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar3 = Scoutible_Game_Localization_LocalizationManager__get_activeLanguage(0);
        if (lVar2 == 0) goto LAB_00975124;
        System_Collections_Generic_Dictionary_Material__Material___set_Item
                  (lVar2,_STR_language,lVar3,
                   _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
        Firebase_Auth_FederatedOAuthProviderData__set_CustomParameters(lVar1,lVar2,0);
      }
      uVar5 = func_0x00876b7c(_Firebase_Auth_FederatedOAuthProvider_TypeInfo);
      Firebase_Auth_FederatedOAuthProvider___ctor(uVar5,lVar1,0);
      if (((*(byte *)(_Firebase_Auth_FirebaseAuth_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Firebase_Auth_FirebaseAuth_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar1 = Firebase_Auth_FirebaseAuth__get_DefaultInstance(0);
      if (lVar1 != 0) {
        uVar5 = Firebase_Auth_FirebaseAuth__SignInWithProviderAsync(lVar1,uVar5,0);
        *(undefined8 *)(this + 0x70) /*_appleSigninAndroidTask*/ = uVar5;
        uVar6 = func_0x00876b7c(_System_Action_Task_SignInResult___TypeInfo);
        System_Action_GameCharacter____ctor
                  (uVar6,this,
                   _Method_Scoutible_Game_Common_Controllers_SSOPanel_AppleLoginAndroid_TaskHandler__
                   ,_Method_System_Action_Task_SignInResult____ctor__);
        lVar1 = _Method_Scoutible_Game_Common_Controllers_SSOPanel_WatchTask_SignInResult___;
        if (*(long *)(this + 0x80) /*_taskWatcher*/ != 0) {
          UnityEngine_MonoBehaviour__StopCoroutine(this,*(long *)(this + 0x80) /*_taskWatcher*/,0);
        }
        uVar5 = (**(code **)**(undefined8 **)(lVar1 + 0x30))(this,uVar5,uVar6);
        uVar5 = UnityEngine_MonoBehaviour__StartCoroutine(this,uVar5,0);
        *(undefined8 *)(this + 0x80) /*_taskWatcher*/ = uVar5;
        return;
      }
    }
  }
LAB_00975124:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00975128  Scoutible.Game.Common.Controllers.SSOPanel$$GenerateRandomString
//   System_String_o* Scoutible_Game_Common_Controllers_SSOPanel__GenerateRandomString (int32_t length, System_String_o* allowableChars, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00975314) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Controllers_SSOPanel__GenerateRandomString
               (int length,long allowableChars,long method)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint *puVar12;
  
  if ((bRam0000000001ad7690 & 1) == 0) {
    func_0x00876ab4(0x3ddb);
    bRam0000000001ad7690 = 1;
  }
  uVar3 = System_String__IsNullOrEmpty(allowableChars,0);
  lVar7 = _STR_ABCDEFGHIJKLMNOPQRSTUVWXYZ;
  if ((uVar3 & 1) == 0) {
    lVar7 = allowableChars;
  }
  lVar4 = func_0x00876ac4(_byte___TypeInfo,length);
  plVar5 = (long *)func_0x00876b7c(_System_Security_Cryptography_RNGCryptoServiceProvider_TypeInfo);
  System_Security_Cryptography_RNGCryptoServiceProvider___ctor(plVar5,0);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*plVar5 + 400))(plVar5,lVar4,*(undefined8 *)(*plVar5 + 0x198));
  lVar9 = *plVar5;
  if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
    uVar3 = 0;
    puVar12 = (uint *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(puVar12 + -2) == _System_IDisposable_TypeInfo) {
        puVar6 = (undefined8 *)(lVar9 + (ulong)*puVar12 * 0x10 + 0x130);
        goto LAB_0097523c;
      }
      uVar3 = uVar3 + 1;
      puVar12 = puVar12 + 4;
    } while (uVar3 < *(ushort *)(lVar9 + 0x126));
  }
  puVar6 = (undefined8 *)func_0x00828490(plVar5,_System_IDisposable_TypeInfo,0);
LAB_0097523c:
  (*(code *)*puVar6)(plVar5,puVar6[1]);
  if ((lVar7 == 0) || (lVar7 = System_String__ToCharArray(lVar7,0), lVar7 == 0)) {
LAB_0097530c:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar2 = *(int *)(lVar7 + 0x18);
  lVar9 = func_0x00876ac4(_char___TypeInfo,length);
  if (0 < length) {
    if (lVar4 == 0) goto LAB_0097530c;
    lVar10 = 0;
    do {
      if (*(uint *)(lVar4 + 0x18) <= (uint)lVar10) {
LAB_00975300:
        uVar8 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar8,0);
      }
      iVar1 = 0;
      uVar11 = (uint)*(byte *)(lVar4 + 0x20 + lVar10);
      if (iVar2 != 0) {
        iVar1 = (int)uVar11 / iVar2;
      }
      uVar11 = uVar11 - iVar1 * iVar2;
      if (*(uint *)(lVar7 + 0x18) <= uVar11) goto LAB_00975300;
      if (lVar9 == 0) goto LAB_0097530c;
      if (*(uint *)(lVar9 + 0x18) <= (uint)lVar10) goto LAB_00975300;
      *(undefined2 *)(lVar9 + 0x20 + lVar10 * 2) = *(undefined2 *)(lVar7 + (ulong)uVar11 * 2 + 0x20)
      ;
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 < length);
  }
  if ((bRam0000000001ada905 & 1) == 0) {
    func_0x00876ab4(0x45ce,lVar9,0);
    bRam0000000001ada905 = 1;
  }
  if ((lVar9 == 0) || (*(long *)(lVar9 + 0x18) == 0)) {
    lVar7 = **(long **)(_string_TypeInfo + 0xb8);
  }
  else {
    lVar7 = func_0x0081c794();
    if (lVar7 == 0) {
      lVar4 = 0;
    }
    else {
      iVar2 = System_Runtime_CompilerServices_RuntimeHelpers__get_OffsetToStringData(0);
      lVar4 = lVar7 + iVar2;
    }
    lVar10 = 0;
    if (*(int *)(lVar9 + 0x18) != 0) {
      lVar10 = lVar9 + 0x20;
    }
    System_Buffer__Memcpy(lVar4,lVar10,*(int *)(lVar9 + 0x18) << 1,0);
  }
  return lVar7;
}



// 00975340  Scoutible.Game.Common.Controllers.SSOPanel$$GenerateSHA256NonceFromRawNonce
//   System_String_o* Scoutible_Game_Common_Controllers_SSOPanel__GenerateSHA256NonceFromRawNonce (System_String_o* rawNonce, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Controllers_SSOPanel__GenerateSHA256NonceFromRawNonce
               (long rawNonce,long method)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long extraout_x1;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  if ((bRam0000000001ad768f & 1) == 0) {
    func_0x00876ab4(0x3ddd);
    bRam0000000001ad768f = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_System_Security_Cryptography_SHA256Managed_TypeInfo,method);
  System_Security_Cryptography_SHA256Managed___ctor(lVar1,0);
  plVar2 = (long *)System_Text_Encoding__get_UTF8(0);
  if (plVar2 != (long *)0x0) {
    uVar3 = (**(code **)(*plVar2 + 0x240))(plVar2,rawNonce,*(undefined8 *)(*plVar2 + 0x248));
    if ((lVar1 != 0) &&
       (lVar1 = System_Security_Cryptography_HashAlgorithm__ComputeHash(lVar1,uVar3,0), lVar1 != 0))
    {
      lVar5 = **(long **)(_string_TypeInfo + 0xb8);
      if (0 < (int)*(ulong *)(lVar1 + 0x18)) {
        uVar6 = 0;
        uVar4 = *(ulong *)(lVar1 + 0x18) & 0xffffffff;
        do {
          if (uVar4 <= uVar6) {
            uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar3,0);
          }
          uVar3 = func_0x00e348f8(lVar1 + 0x20 + uVar6,_STR_x2,0);
          lVar5 = System_String__Concat(lVar5,uVar3,0);
          uVar4 = (ulong)*(uint *)(lVar1 + 0x18);
          uVar6 = uVar6 + 1;
        } while ((long)uVar6 < (long)(int)*(uint *)(lVar1 + 0x18));
      }
      return lVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097546c  Scoutible.Game.Common.Controllers.SSOPanel$$AppleLogin_OnSuccess
//   void Scoutible_Game_Common_Controllers_SSOPanel__AppleLogin_OnSuccess (Scoutible_Game_Common_Controllers_SSOPanel_o* this, AppleAuth_Interfaces_ICredential_o* genericCredential, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__AppleLogin_OnSuccess
               (long this,long genericCredential,long method)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  int *piVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  
  if ((bRam0000000001ad768a & 1) == 0) {
    func_0x00876ab4(0x3dce);
    bRam0000000001ad768a = 1;
  }
  plVar1 = (long *)func_0x00876b6c(genericCredential,
                                   _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo);
  if (plVar1 == (long *)0x0) {
    Scoutible_Game_Common_Controllers_SSOPanel__ShowError
              (this,_STR_Failed_to_retrieve_credentials_from_Apple__Try_again_or_use_,method);
    lVar7 = *(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/;
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
UnityEngine_Events_UnityEvent__Invoke:
    if ((bRam0000000001adb0a9 & 1) == 0) {
      func_0x00876ab4(0x51b7,0);
      bRam0000000001adb0a9 = 1;
    }
    auVar15 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar7);
    auVar15._0_8_ = auVar15._0_8_;
    if (auVar15._0_8_ == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(auVar15._0_8_,auVar15._8_8_);
    }
    uVar9 = (ulong)*(uint *)(auVar15._0_8_ + 0x18);
    if (0 < (int)*(uint *)(auVar15._0_8_ + 0x18)) {
      lVar13 = 4;
      lVar6 = auVar15._0_8_;
      do {
        uVar14 = lVar13 - 4;
        if ((uVar9 & 0xffffffff) <= uVar14) {
          lVar6 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        plVar1 = *(long **)(*(long *)(auVar15._0_8_ + 0x10) + lVar13 * 8);
        if (plVar1 == (long *)0x0) {
LAB_00ea79e4:
          if (*(uint *)(auVar15._0_8_ + 0x18) <= uVar14) {
            lVar6 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            plVar1 = *(long **)(*(long *)(auVar15._0_8_ + 0x10) + lVar13 * 8);
          }
          if (plVar1 != (long *)0x0) {
            if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                 *(byte *)(*plVar1 + 0x128)) &&
               (*(long *)(*(long *)(*plVar1 + 200) +
                          (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                         -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
          }
          if (*(uint *)(auVar15._0_8_ + 0x18) <= uVar14) {
            lVar6 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            plVar1 = *(long **)(*(long *)(auVar15._0_8_ + 0x10) + lVar13 * 8);
          }
          lVar8 = *(long *)(lVar7 + 0x28);
          if (*(long *)(lVar7 + 0x28) == 0) {
            lVar6 = func_0x00876ac4(_object___TypeInfo);
            *(long *)(lVar7 + 0x28) = lVar6;
            lVar8 = lVar6;
          }
          auVar15._8_8_ = lVar8;
          auVar15._0_8_ = lVar6;
          if (plVar1 == (long *)0x0) goto LAB_00ea7ab0;
          lVar6 = (**(code **)(*plVar1 + 0x170))(plVar1,lVar8,*(undefined8 *)(*plVar1 + 0x178));
        }
        else {
          if ((*(byte *)(*plVar1 + 0x128) <
               *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
             (*(long *)(*(long *)(*plVar1 + 200) +
                        (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                       -8) != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
          lVar6 = UnityEngine_Events_InvokableCall__Invoke(plVar1);
        }
        uVar9 = (ulong)*(int *)(auVar15._0_8_ + 0x18);
        lVar8 = lVar13 + -3;
        lVar13 = lVar13 + 1;
      } while (lVar8 < (long)uVar9);
    }
    return;
  }
  if ((bRam0000000001ad768c & 1) == 0) {
    func_0x00876ab4(0x3dd6);
    bRam0000000001ad768c = 1;
  }
  if (plVar1 != (long *)0x0) {
    lVar7 = *plVar1;
    if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
      uVar9 = 0;
      puVar10 = (uint *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(puVar10 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
          puVar2 = (undefined8 *)(lVar7 + (ulong)*puVar10 * 0x10 + 0x130);
          goto LAB_009755a8;
        }
        uVar9 = uVar9 + 1;
        puVar10 = puVar10 + 4;
      } while (uVar9 < *(ushort *)(lVar7 + 0x126));
    }
    method = 0;
    puVar2 = (undefined8 *)func_0x00828490(plVar1);
LAB_009755a8:
    lVar7 = (*(code *)*puVar2)(plVar1,puVar2[1]);
    if (lVar7 == 0) {
      Scoutible_Game_Common_Controllers_SSOPanel__ShowError
                (this,_STR_Failed_to_retrieve_an_identity_token_from_Apple__Try_again_o,method);
      lVar7 = *(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/;
      if (lVar7 != 0) goto UnityEngine_Events_UnityEvent__Invoke;
    }
    else {
      plVar3 = (long *)System_Text_Encoding__get_UTF8(0);
      lVar7 = *plVar1;
      if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
        uVar9 = 0;
        puVar10 = (uint *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(puVar10 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar2 = (undefined8 *)(lVar7 + (ulong)*puVar10 * 0x10 + 0x130);
            goto LAB_00975648;
          }
          uVar9 = uVar9 + 1;
          puVar10 = puVar10 + 4;
        } while (uVar9 < *(ushort *)(lVar7 + 0x126));
      }
      puVar2 = (undefined8 *)
               func_0x00828490(plVar1,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00975648:
      uVar4 = (*(code *)*puVar2)(plVar1,puVar2[1]);
      if (plVar3 != (long *)0x0) {
        uVar4 = (**(code **)(*plVar3 + 0x340))(plVar3,uVar4,*(undefined8 *)(*plVar3 + 0x348));
        lVar7 = *plVar1;
        if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
          uVar9 = 0;
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar2 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
              goto LAB_009756cc;
            }
            uVar9 = uVar9 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 < *(ushort *)(lVar7 + 0x126));
        }
        puVar2 = (undefined8 *)
                 func_0x00828490(plVar1,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_009756cc:
        lVar7 = (*(code *)*puVar2)(plVar1,puVar2[1]);
        if (lVar7 == 0) {
          uVar5 = 0;
        }
        else {
          plVar3 = (long *)System_Text_Encoding__get_UTF8(0);
          lVar7 = *plVar1;
          if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
            uVar9 = 0;
            piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
                puVar2 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
                goto LAB_00975748;
              }
              uVar9 = uVar9 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar9 < *(ushort *)(lVar7 + 0x126));
          }
          puVar2 = (undefined8 *)
                   func_0x00828490(plVar1,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00975748:
          uVar5 = (*(code *)*puVar2)(plVar1,puVar2[1]);
          if (plVar3 == (long *)0x0) goto LAB_0097585c;
          uVar5 = (**(code **)(*plVar3 + 0x340))(plVar3,uVar5,*(undefined8 *)(*plVar3 + 0x348));
        }
        uVar12 = *(undefined8 *)(this + 0x50) /*_latestRawNonce*/;
        if (((*(byte *)(_Firebase_Auth_OAuthProvider_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_Firebase_Auth_OAuthProvider_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar4 = Firebase_Auth_OAuthProvider__GetCredential(_STR_apple_com,uVar4,uVar12,uVar5,0);
        if (((*(byte *)(_Firebase_Auth_FirebaseAuth_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_Firebase_Auth_FirebaseAuth_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60(_Firebase_Auth_FirebaseAuth_TypeInfo);
        }
        lVar7 = Firebase_Auth_FirebaseAuth__get_DefaultInstance(0);
        if (lVar7 != 0) {
          uVar4 = Firebase_Auth_FirebaseAuth__SignInWithCredentialAsync(lVar7,uVar4,0);
          *(undefined8 *)(this + 0x68) /*_appleSigninFirebaseIOSTask*/ = uVar4;
          uVar5 = func_0x00876b7c(_System_Action_Task_FirebaseUser___TypeInfo);
          System_Action_GameCharacter____ctor
                    (uVar5,this,
                     _Method_Scoutible_Game_Common_Controllers_SSOPanel_AppleLoginFirebaseIOS_TaskHandler__
                     ,_Method_System_Action_Task_FirebaseUser____ctor__);
          lVar7 = _Method_Scoutible_Game_Common_Controllers_SSOPanel_WatchTask_FirebaseUser___;
          if (*(long *)(this + 0x80) /*_taskWatcher*/ != 0) {
            UnityEngine_MonoBehaviour__StopCoroutine(this,*(long *)(this + 0x80) /*_taskWatcher*/,0);
          }
          uVar4 = (**(code **)**(undefined8 **)(lVar7 + 0x30))(this,uVar4,uVar5);
          uVar4 = UnityEngine_MonoBehaviour__StartCoroutine(this,uVar4,0);
          *(undefined8 *)(this + 0x80) /*_taskWatcher*/ = uVar4;
          return;
        }
      }
    }
  }
LAB_0097585c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097550c  Scoutible.Game.Common.Controllers.SSOPanel$$DoFirebaseLoginWithIOSAppleCredential
//   void Scoutible_Game_Common_Controllers_SSOPanel__DoFirebaseLoginWithIOSAppleCredential (Scoutible_Game_Common_Controllers_SSOPanel_o* this, AppleAuth_Interfaces_IAppleIDCredential_o* credential, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__DoFirebaseLoginWithIOSAppleCredential
               (long this,long credential,long method)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  int *piVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  
  if ((bRam0000000001ad768c & 1) == 0) {
    func_0x00876ab4(0x3dd6);
    bRam0000000001ad768c = 1;
  }
  if (credential != 0) {
    lVar6 = *(long *)credential;
    if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
      uVar8 = 0;
      puVar9 = (uint *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(puVar9 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
          puVar1 = (undefined8 *)(lVar6 + (ulong)*puVar9 * 0x10 + 0x130);
          goto LAB_009755a8;
        }
        uVar8 = uVar8 + 1;
        puVar9 = puVar9 + 4;
      } while (uVar8 < *(ushort *)(lVar6 + 0x126));
    }
    method = 0;
    puVar1 = (undefined8 *)func_0x00828490(credential);
LAB_009755a8:
    lVar6 = (*(code *)*puVar1)(credential,puVar1[1]);
    if (lVar6 == 0) {
      Scoutible_Game_Common_Controllers_SSOPanel__ShowError
                (this,_STR_Failed_to_retrieve_an_identity_token_from_Apple__Try_again_o,method);
      lVar6 = *(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/;
      if (lVar6 != 0) {
        if ((bRam0000000001adb0a9 & 1) == 0) {
          func_0x00876ab4(0x51b7,0);
          bRam0000000001adb0a9 = 1;
        }
        auVar14 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar6);
        auVar14._0_8_ = auVar14._0_8_;
        if (auVar14._0_8_ == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
          FUN_00876b84(auVar14._0_8_,auVar14._8_8_);
        }
        uVar8 = (ulong)*(uint *)(auVar14._0_8_ + 0x18);
        if (0 < (int)*(uint *)(auVar14._0_8_ + 0x18)) {
          lVar12 = 4;
          lVar5 = auVar14._0_8_;
          do {
            uVar13 = lVar12 - 4;
            if ((uVar8 & 0xffffffff) <= uVar13) {
              lVar5 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            plVar2 = *(long **)(*(long *)(auVar14._0_8_ + 0x10) + lVar12 * 8);
            if (plVar2 == (long *)0x0) {
LAB_00ea79e4:
              if (*(uint *)(auVar14._0_8_ + 0x18) <= uVar13) {
                lVar5 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                plVar2 = *(long **)(*(long *)(auVar14._0_8_ + 0x10) + lVar12 * 8);
              }
              if (plVar2 != (long *)0x0) {
                if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                     *(byte *)(*plVar2 + 0x128)) &&
                   (*(long *)(*(long *)(*plVar2 + 200) +
                              (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) *
                              8 + -8) == _UnityEngine_Events_InvokableCall_TypeInfo))
                goto LAB_00ea7a7c;
              }
              if (*(uint *)(auVar14._0_8_ + 0x18) <= uVar13) {
                lVar5 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                plVar2 = *(long **)(*(long *)(auVar14._0_8_ + 0x10) + lVar12 * 8);
              }
              lVar7 = *(long *)(lVar6 + 0x28);
              if (*(long *)(lVar6 + 0x28) == 0) {
                lVar5 = func_0x00876ac4(_object___TypeInfo);
                *(long *)(lVar6 + 0x28) = lVar5;
                lVar7 = lVar5;
              }
              auVar14._8_8_ = lVar7;
              auVar14._0_8_ = lVar5;
              if (plVar2 == (long *)0x0) goto LAB_00ea7ab0;
              lVar5 = (**(code **)(*plVar2 + 0x170))(plVar2,lVar7,*(undefined8 *)(*plVar2 + 0x178));
            }
            else {
              if ((*(byte *)(*plVar2 + 0x128) <
                   *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
                 (*(long *)(*(long *)(*plVar2 + 200) +
                            (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8
                           + -8) != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
              lVar5 = UnityEngine_Events_InvokableCall__Invoke(plVar2);
            }
            uVar8 = (ulong)*(int *)(auVar14._0_8_ + 0x18);
            lVar7 = lVar12 + -3;
            lVar12 = lVar12 + 1;
          } while (lVar7 < (long)uVar8);
        }
        return;
      }
    }
    else {
      plVar2 = (long *)System_Text_Encoding__get_UTF8(0);
      lVar6 = *(long *)credential;
      if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
        uVar8 = 0;
        puVar9 = (uint *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(puVar9 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar1 = (undefined8 *)(lVar6 + (ulong)*puVar9 * 0x10 + 0x130);
            goto LAB_00975648;
          }
          uVar8 = uVar8 + 1;
          puVar9 = puVar9 + 4;
        } while (uVar8 < *(ushort *)(lVar6 + 0x126));
      }
      puVar1 = (undefined8 *)
               func_0x00828490(credential,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00975648:
      uVar3 = (*(code *)*puVar1)(credential,puVar1[1]);
      if (plVar2 != (long *)0x0) {
        uVar3 = (**(code **)(*plVar2 + 0x340))(plVar2,uVar3,*(undefined8 *)(*plVar2 + 0x348));
        lVar6 = *(long *)credential;
        if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
          uVar8 = 0;
          piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar1 = (undefined8 *)(lVar6 + (ulong)(*piVar10 + 1) * 0x10 + 0x130);
              goto LAB_009756cc;
            }
            uVar8 = uVar8 + 1;
            piVar10 = piVar10 + 4;
          } while (uVar8 < *(ushort *)(lVar6 + 0x126));
        }
        puVar1 = (undefined8 *)
                 func_0x00828490(credential,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_009756cc:
        lVar6 = (*(code *)*puVar1)(credential,puVar1[1]);
        if (lVar6 == 0) {
          uVar4 = 0;
        }
        else {
          plVar2 = (long *)System_Text_Encoding__get_UTF8(0);
          lVar6 = *(long *)credential;
          if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
            uVar8 = 0;
            piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
                puVar1 = (undefined8 *)(lVar6 + (ulong)(*piVar10 + 1) * 0x10 + 0x130);
                goto LAB_00975748;
              }
              uVar8 = uVar8 + 1;
              piVar10 = piVar10 + 4;
            } while (uVar8 < *(ushort *)(lVar6 + 0x126));
          }
          puVar1 = (undefined8 *)
                   func_0x00828490(credential,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00975748:
          uVar4 = (*(code *)*puVar1)(credential,puVar1[1]);
          if (plVar2 == (long *)0x0) goto LAB_0097585c;
          uVar4 = (**(code **)(*plVar2 + 0x340))(plVar2,uVar4,*(undefined8 *)(*plVar2 + 0x348));
        }
        uVar11 = *(undefined8 *)(this + 0x50) /*_latestRawNonce*/;
        if (((*(byte *)(_Firebase_Auth_OAuthProvider_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_Firebase_Auth_OAuthProvider_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar3 = Firebase_Auth_OAuthProvider__GetCredential(_STR_apple_com,uVar3,uVar11,uVar4,0);
        if (((*(byte *)(_Firebase_Auth_FirebaseAuth_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_Firebase_Auth_FirebaseAuth_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60(_Firebase_Auth_FirebaseAuth_TypeInfo);
        }
        lVar6 = Firebase_Auth_FirebaseAuth__get_DefaultInstance(0);
        if (lVar6 != 0) {
          uVar3 = Firebase_Auth_FirebaseAuth__SignInWithCredentialAsync(lVar6,uVar3,0);
          *(undefined8 *)(this + 0x68) /*_appleSigninFirebaseIOSTask*/ = uVar3;
          uVar4 = func_0x00876b7c(_System_Action_Task_FirebaseUser___TypeInfo);
          System_Action_GameCharacter____ctor
                    (uVar4,this,
                     _Method_Scoutible_Game_Common_Controllers_SSOPanel_AppleLoginFirebaseIOS_TaskHandler__
                     ,_Method_System_Action_Task_FirebaseUser____ctor__);
          lVar6 = _Method_Scoutible_Game_Common_Controllers_SSOPanel_WatchTask_FirebaseUser___;
          if (*(long *)(this + 0x80) /*_taskWatcher*/ != 0) {
            UnityEngine_MonoBehaviour__StopCoroutine(this,*(long *)(this + 0x80) /*_taskWatcher*/,0);
          }
          uVar3 = (**(code **)**(undefined8 **)(lVar6 + 0x30))(this,uVar3,uVar4);
          uVar3 = UnityEngine_MonoBehaviour__StartCoroutine(this,uVar3,0);
          *(undefined8 *)(this + 0x80) /*_taskWatcher*/ = uVar3;
          return;
        }
      }
    }
  }
LAB_0097585c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00975860  Scoutible.Game.Common.Controllers.SSOPanel$$AppleLogin_OnError
//   void Scoutible_Game_Common_Controllers_SSOPanel__AppleLogin_OnError (Scoutible_Game_Common_Controllers_SSOPanel_o* this, AppleAuth_Interfaces_IAppleError_o* error, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__AppleLogin_OnError
               (long this,long error,long method)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  if ((bRam0000000001ad768b & 1) == 0) {
    func_0x00876ab4(0x3dcd);
    bRam0000000001ad768b = 1;
  }
  if (error != 0) {
    lVar3 = *(long *)error;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar5 = 0;
      piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _AppleAuth_Interfaces_IAppleError_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (ulong)(*piVar6 + 2) * 0x10 + 0x130);
          goto LAB_00975900;
        }
        uVar5 = uVar5 + 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 < *(ushort *)(lVar3 + 0x126));
    }
    method = 2;
    puVar1 = (undefined8 *)func_0x00828490(error);
LAB_00975900:
    lVar3 = (*(code *)*puVar1)(error,puVar1[1]);
    Scoutible_Game_Common_Controllers_SSOPanel__ShowError(this,lVar3,method);
    lVar3 = *(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/;
    if (lVar3 != 0) {
      if ((bRam0000000001adb0a9 & 1) == 0) {
        func_0x00876ab4(0x51b7,0);
        bRam0000000001adb0a9 = 1;
      }
      auVar10 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar3);
      auVar10._0_8_ = auVar10._0_8_;
      if (auVar10._0_8_ == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(auVar10._0_8_,auVar10._8_8_);
      }
      uVar5 = (ulong)*(uint *)(auVar10._0_8_ + 0x18);
      if (0 < (int)*(uint *)(auVar10._0_8_ + 0x18)) {
        lVar8 = 4;
        lVar2 = auVar10._0_8_;
        do {
          uVar9 = lVar8 - 4;
          if ((uVar5 & 0xffffffff) <= uVar9) {
            lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar7 = *(long **)(*(long *)(auVar10._0_8_ + 0x10) + lVar8 * 8);
          if (plVar7 == (long *)0x0) {
LAB_00ea79e4:
            if (*(uint *)(auVar10._0_8_ + 0x18) <= uVar9) {
              lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar7 = *(long **)(*(long *)(auVar10._0_8_ + 0x10) + lVar8 * 8);
            }
            if (plVar7 != (long *)0x0) {
              if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                   *(byte *)(*plVar7 + 0x128)) &&
                 (*(long *)(*(long *)(*plVar7 + 200) +
                            (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8
                           + -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
            }
            if (*(uint *)(auVar10._0_8_ + 0x18) <= uVar9) {
              lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar7 = *(long **)(*(long *)(auVar10._0_8_ + 0x10) + lVar8 * 8);
            }
            lVar4 = *(long *)(lVar3 + 0x28);
            if (*(long *)(lVar3 + 0x28) == 0) {
              lVar2 = func_0x00876ac4(_object___TypeInfo);
              *(long *)(lVar3 + 0x28) = lVar2;
              lVar4 = lVar2;
            }
            auVar10._8_8_ = lVar4;
            auVar10._0_8_ = lVar2;
            if (plVar7 == (long *)0x0) goto LAB_00ea7ab0;
            lVar2 = (**(code **)(*plVar7 + 0x170))(plVar7,lVar4,*(undefined8 *)(*plVar7 + 0x178));
          }
          else {
            if ((*(byte *)(*plVar7 + 0x128) <
                 *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
               (*(long *)(*(long *)(*plVar7 + 200) +
                          (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                         -8) != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
            lVar2 = UnityEngine_Events_InvokableCall__Invoke(plVar7);
          }
          uVar5 = (ulong)*(int *)(auVar10._0_8_ + 0x18);
          lVar4 = lVar8 + -3;
          lVar8 = lVar8 + 1;
        } while (lVar4 < (long)uVar5);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00975938  Scoutible.Game.Common.Controllers.SSOPanel$$AppleLoginFirebaseIOS_TaskHandler
//   void Scoutible_Game_Common_Controllers_SSOPanel__AppleLoginFirebaseIOS_TaskHandler (Scoutible_Game_Common_Controllers_SSOPanel_o* this, System_Threading_Tasks_Task_FirebaseUser__o* task, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00975cbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__AppleLoginFirebaseIOS_TaskHandler
               (long this,long task,long method)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  uint *puVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  if ((bRam0000000001ad768d & 1) == 0) {
    func_0x00876ab4(0x3dcc);
    bRam0000000001ad768d = 1;
  }
  if (task != 0) {
    uVar1 = System_Threading_Tasks_Task__get_IsCanceled(task,0);
    if ((uVar1 & 1) == 0) {
      uVar1 = System_Threading_Tasks_Task__get_IsFaulted(task,0);
      if ((uVar1 & 1) == 0) {
        lVar2 = System_Threading_Tasks_Task_Task___get_Result
                          (task,_Method_System_Threading_Tasks_Task_FirebaseUser__get_Result__);
        if ((bRam0000000001ad76a1 & 1) == 0) {
          func_0x00876ab4(0x3dd7);
          bRam0000000001ad76a1 = 1;
        }
        lVar3 = func_0x00876b7c(
                               _Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass65_0_TypeInfo
                               );
        System_Object___ctor(lVar3,0);
        if (lVar3 != 0) {
          *(long *)(lVar3 + 0x10) = this;
          *(long *)(lVar3 + 0x18) = lVar2;
          if ((lVar2 != 0) &&
             (plVar7 = (long *)Firebase_Auth_FirebaseUser__get_ProviderData(lVar2,0),
             plVar7 != (long *)0x0)) {
            lVar2 = *plVar7;
            if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
              uVar1 = 0;
              puVar9 = (uint *)(*(long *)(lVar2 + 0xb0) + 8);
              do {
                if (*(long *)(puVar9 + -2) ==
                    _System_Collections_Generic_IEnumerable_IUserInfo__TypeInfo) {
                  puVar4 = (undefined8 *)(lVar2 + (ulong)*puVar9 * 0x10 + 0x130);
                  goto LAB_00975ae0;
                }
                uVar1 = uVar1 + 1;
                puVar9 = puVar9 + 4;
              } while (uVar1 < *(ushort *)(lVar2 + 0x126));
            }
            puVar4 = (undefined8 *)
                     func_0x00828490(plVar7,
                                     _System_Collections_Generic_IEnumerable_IUserInfo__TypeInfo,0);
LAB_00975ae0:
            plVar7 = (long *)(*(code *)*puVar4)(plVar7,puVar4[1]);
            if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            do {
              lVar2 = *plVar7;
              if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
                uVar1 = 0;
                puVar9 = (uint *)(*(long *)(lVar2 + 0xb0) + 8);
                do {
                  if (*(long *)(puVar9 + -2) == _System_Collections_IEnumerator_TypeInfo) {
                    puVar4 = (undefined8 *)(lVar2 + (ulong)*puVar9 * 0x10 + 0x130);
                    goto LAB_00975b58;
                  }
                  uVar1 = uVar1 + 1;
                  puVar9 = puVar9 + 4;
                } while (uVar1 < *(ushort *)(lVar2 + 0x126));
              }
              puVar4 = (undefined8 *)
                       func_0x00828490(plVar7,_System_Collections_IEnumerator_TypeInfo,0);
LAB_00975b58:
              uVar1 = (*(code *)*puVar4)(plVar7,puVar4[1]);
              if ((uVar1 & 1) == 0) goto LAB_00975bcc;
              lVar2 = *plVar7;
              if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
                uVar1 = 0;
                puVar9 = (uint *)(*(long *)(lVar2 + 0xb0) + 8);
                do {
                  if (*(long *)(puVar9 + -2) ==
                      _System_Collections_Generic_IEnumerator_IUserInfo__TypeInfo) {
                    puVar4 = (undefined8 *)(lVar2 + (ulong)*puVar9 * 0x10 + 0x130);
                    goto LAB_00975bbc;
                  }
                  uVar1 = uVar1 + 1;
                  puVar9 = puVar9 + 4;
                } while (uVar1 < *(ushort *)(lVar2 + 0x126));
              }
              puVar4 = (undefined8 *)
                       func_0x00828490(plVar7,
                                       _System_Collections_Generic_IEnumerator_IUserInfo__TypeInfo,0
                                      );
LAB_00975bbc:
              (*(code *)*puVar4)(plVar7,puVar4[1]);
            } while( true );
          }
        }
        goto LAB_00975cb4;
      }
      Scoutible_Game_Common_Controllers_SSOPanel__LogTaskException(uVar1,task,method);
      plVar7 = (long *)&STR_Apple_sign_in_failed_;
    }
    else {
      plVar7 = (long *)&STR_Apple_sign_in_was_canceled_;
    }
    Scoutible_Game_Common_Controllers_SSOPanel__ShowError(this,*plVar7,method);
    lVar2 = *(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/;
    if (lVar2 != 0) {
      if ((bRam0000000001adb0a9 & 1) == 0) {
        func_0x00876ab4(0x51b7,0);
        bRam0000000001adb0a9 = 1;
      }
      auVar12 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar2);
      lVar3 = auVar12._0_8_;
      if (lVar3 == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(auVar12._0_8_,auVar12._8_8_);
      }
      uVar1 = (ulong)*(uint *)(lVar3 + 0x18);
      if (0 < (int)*(uint *)(lVar3 + 0x18)) {
        lVar10 = 4;
        lVar6 = lVar3;
        do {
          uVar11 = lVar10 - 4;
          if ((uVar1 & 0xffffffff) <= uVar11) {
            lVar6 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar7 = *(long **)(*(long *)(lVar3 + 0x10) + lVar10 * 8);
          if (plVar7 == (long *)0x0) {
LAB_00ea79e4:
            if (*(uint *)(lVar3 + 0x18) <= uVar11) {
              lVar6 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar7 = *(long **)(*(long *)(lVar3 + 0x10) + lVar10 * 8);
            }
            if (plVar7 != (long *)0x0) {
              if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                   *(byte *)(*plVar7 + 0x128)) &&
                 (*(long *)(*(long *)(*plVar7 + 200) +
                            (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8
                           + -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
            }
            if (*(uint *)(lVar3 + 0x18) <= uVar11) {
              lVar6 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar7 = *(long **)(*(long *)(lVar3 + 0x10) + lVar10 * 8);
            }
            lVar8 = *(long *)(lVar2 + 0x28);
            if (*(long *)(lVar2 + 0x28) == 0) {
              lVar6 = func_0x00876ac4(_object___TypeInfo);
              *(long *)(lVar2 + 0x28) = lVar6;
              lVar8 = lVar6;
            }
            auVar12._8_8_ = lVar8;
            auVar12._0_8_ = lVar6;
            if (plVar7 == (long *)0x0) goto LAB_00ea7ab0;
            lVar6 = (**(code **)(*plVar7 + 0x170))(plVar7,lVar8,*(undefined8 *)(*plVar7 + 0x178));
          }
          else {
            if ((*(byte *)(*plVar7 + 0x128) <
                 *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
               (*(long *)(*(long *)(*plVar7 + 200) +
                          (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                         -8) != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
            lVar6 = UnityEngine_Events_InvokableCall__Invoke(plVar7);
          }
          uVar1 = (ulong)*(int *)(lVar3 + 0x18);
          lVar8 = lVar10 + -3;
          lVar10 = lVar10 + 1;
        } while (lVar8 < (long)uVar1);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
LAB_00975bcc:
  if (plVar7 != (long *)0x0) {
    lVar2 = *plVar7;
    if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
      uVar1 = 0;
      puVar9 = (uint *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(puVar9 + -2) == _System_IDisposable_TypeInfo) {
          puVar4 = (undefined8 *)(lVar2 + (ulong)*puVar9 * 0x10 + 0x130);
          goto LAB_00975c30;
        }
        uVar1 = uVar1 + 1;
        puVar9 = puVar9 + 4;
      } while (uVar1 < *(ushort *)(lVar2 + 0x126));
    }
    puVar4 = (undefined8 *)func_0x00828490(plVar7,_System_IDisposable_TypeInfo,0);
LAB_00975c30:
    (*(code *)*puVar4)(plVar7,puVar4[1]);
  }
  if (*(long *)(lVar3 + 0x18) != 0) {
    lVar10 = Firebase_Auth_FirebaseUser__TokenAsync(*(long *)(lVar3 + 0x18),1,0);
    uVar5 = func_0x00876b7c(_System_Action_Task_string___TypeInfo);
    System_Action_GameCharacter____ctor
              (uVar5,lVar3,
               _Method_Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass65_0__DoScoutibleAuthViaFirebaseUser_b__0__
               ,_Method_System_Action_Task_string____ctor__);
    lVar2 = _Method_Firebase_Extensions_TaskExtension_ContinueWithOnMainThread_string___;
    if ((bRam0000000001ad818e & 1) == 0) {
      func_0x00876ab4(0x4839);
      bRam0000000001ad818e = 1;
    }
    lVar3 = **(long **)(lVar2 + 0x30);
    if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar3);
    }
    lVar3 = func_0x00876b7c(lVar3);
    (*(code *)**(undefined8 **)(*(long *)(lVar2 + 0x30) + 8))();
    if (lVar3 != 0) {
      *(undefined8 *)(lVar3 + 0x10) = uVar5;
      lVar6 = *(long *)(*(long *)(lVar2 + 0x30) + 0x18);
      if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar6);
      }
      uVar5 = func_0x00876b7c(lVar6);
      (*(code *)**(undefined8 **)(*(long *)(lVar2 + 0x30) + 0x20))
                (uVar5,lVar3,*(undefined8 *)(*(long *)(lVar2 + 0x30) + 0x10));
      if (lVar10 != 0) {
        lVar3 = (*(code *)**(undefined8 **)(*(long *)(lVar2 + 0x30) + 0x28))(lVar10,uVar5);
        lVar2 = _Method_System_Threading_Tasks_TaskExtensions_Unwrap_bool___;
        if ((bRam0000000001ad81a9 & 1) == 0) {
          func_0x00876ab4(0x483a);
          bRam0000000001ad81a9 = 1;
        }
        if (lVar3 == 0) {
          uVar5 = func_0x00876b7c(_System_ArgumentNullException_TypeInfo);
          System_ArgumentNullException___ctor(uVar5,_STR_task,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar5,_Method_System_Threading_Tasks_TaskExtensions_Unwrap_bool___);
        }
        if (((*(byte *)(_System_Threading_Tasks_Task_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_System_Threading_Tasks_Task_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
                    /* WARNING: Could not recover jumptable at 0x00a7f950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)**(undefined8 **)(lVar2 + 0x30))(lVar3,0);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
LAB_00975cb4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00975a0c  Scoutible.Game.Common.Controllers.SSOPanel$$DoScoutibleAuthViaFirebaseUser
//   void Scoutible_Game_Common_Controllers_SSOPanel__DoScoutibleAuthViaFirebaseUser (Scoutible_Game_Common_Controllers_SSOPanel_o* this, Firebase_Auth_FirebaseUser_o* user, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00975cbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__DoScoutibleAuthViaFirebaseUser
               (long this,long user,long method)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  
  if ((bRam0000000001ad76a1 & 1) == 0) {
    func_0x00876ab4(0x3dd7);
    bRam0000000001ad76a1 = 1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass65_0_TypeInfo
                         );
  System_Object___ctor(lVar1,0);
  if (lVar1 != 0) {
    *(long *)(lVar1 + 0x10) = this;
    *(long *)(lVar1 + 0x18) = user;
    if ((user != 0) &&
       (plVar2 = (long *)Firebase_Auth_FirebaseUser__get_ProviderData(user,0), plVar2 != (long *)0x0
       )) {
      lVar5 = *plVar2;
      if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
        uVar6 = 0;
        puVar7 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(puVar7 + -2) == _System_Collections_Generic_IEnumerable_IUserInfo__TypeInfo)
          {
            puVar3 = (undefined8 *)(lVar5 + (ulong)*puVar7 * 0x10 + 0x130);
            goto LAB_00975ae0;
          }
          uVar6 = uVar6 + 1;
          puVar7 = puVar7 + 4;
        } while (uVar6 < *(ushort *)(lVar5 + 0x126));
      }
      puVar3 = (undefined8 *)
               func_0x00828490(plVar2,_System_Collections_Generic_IEnumerable_IUserInfo__TypeInfo,0)
      ;
LAB_00975ae0:
      plVar2 = (long *)(*(code *)*puVar3)(plVar2,puVar3[1]);
      if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      do {
        lVar5 = *plVar2;
        if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
          uVar6 = 0;
          puVar7 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(puVar7 + -2) == _System_Collections_IEnumerator_TypeInfo) {
              puVar3 = (undefined8 *)(lVar5 + (ulong)*puVar7 * 0x10 + 0x130);
              goto LAB_00975b58;
            }
            uVar6 = uVar6 + 1;
            puVar7 = puVar7 + 4;
          } while (uVar6 < *(ushort *)(lVar5 + 0x126));
        }
        puVar3 = (undefined8 *)func_0x00828490(plVar2,_System_Collections_IEnumerator_TypeInfo,0);
LAB_00975b58:
        uVar6 = (*(code *)*puVar3)(plVar2,puVar3[1]);
        if ((uVar6 & 1) == 0) goto LAB_00975bcc;
        lVar5 = *plVar2;
        if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
          uVar6 = 0;
          puVar7 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(puVar7 + -2) ==
                _System_Collections_Generic_IEnumerator_IUserInfo__TypeInfo) {
              puVar3 = (undefined8 *)(lVar5 + (ulong)*puVar7 * 0x10 + 0x130);
              goto LAB_00975bbc;
            }
            uVar6 = uVar6 + 1;
            puVar7 = puVar7 + 4;
          } while (uVar6 < *(ushort *)(lVar5 + 0x126));
        }
        puVar3 = (undefined8 *)
                 func_0x00828490(plVar2,_System_Collections_Generic_IEnumerator_IUserInfo__TypeInfo,
                                 0);
LAB_00975bbc:
        (*(code *)*puVar3)(plVar2,puVar3[1]);
      } while( true );
    }
  }
  goto LAB_00975cb4;
LAB_00975bcc:
  if (plVar2 != (long *)0x0) {
    lVar5 = *plVar2;
    if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
      uVar6 = 0;
      puVar7 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(puVar7 + -2) == _System_IDisposable_TypeInfo) {
          puVar3 = (undefined8 *)(lVar5 + (ulong)*puVar7 * 0x10 + 0x130);
          goto LAB_00975c30;
        }
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar5 + 0x126));
    }
    puVar3 = (undefined8 *)func_0x00828490(plVar2,_System_IDisposable_TypeInfo,0);
LAB_00975c30:
    (*(code *)*puVar3)(plVar2,puVar3[1]);
  }
  if (*(long *)(lVar1 + 0x18) != 0) {
    lVar5 = Firebase_Auth_FirebaseUser__TokenAsync(*(long *)(lVar1 + 0x18),1,0);
    uVar4 = func_0x00876b7c(_System_Action_Task_string___TypeInfo);
    System_Action_GameCharacter____ctor
              (uVar4,lVar1,
               _Method_Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass65_0__DoScoutibleAuthViaFirebaseUser_b__0__
               ,_Method_System_Action_Task_string____ctor__);
    lVar1 = _Method_Firebase_Extensions_TaskExtension_ContinueWithOnMainThread_string___;
    if ((bRam0000000001ad818e & 1) == 0) {
      func_0x00876ab4(0x4839);
      bRam0000000001ad818e = 1;
    }
    lVar9 = **(long **)(lVar1 + 0x30);
    if ((*(byte *)(lVar9 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar9);
    }
    lVar9 = func_0x00876b7c(lVar9);
    (*(code *)**(undefined8 **)(*(long *)(lVar1 + 0x30) + 8))();
    if (lVar9 != 0) {
      *(undefined8 *)(lVar9 + 0x10) = uVar4;
      lVar8 = *(long *)(*(long *)(lVar1 + 0x30) + 0x18);
      if ((*(byte *)(lVar8 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar8);
      }
      uVar4 = func_0x00876b7c(lVar8);
      (*(code *)**(undefined8 **)(*(long *)(lVar1 + 0x30) + 0x20))
                (uVar4,lVar9,*(undefined8 *)(*(long *)(lVar1 + 0x30) + 0x10));
      if (lVar5 != 0) {
        lVar5 = (*(code *)**(undefined8 **)(*(long *)(lVar1 + 0x30) + 0x28))(lVar5,uVar4);
        lVar1 = _Method_System_Threading_Tasks_TaskExtensions_Unwrap_bool___;
        if ((bRam0000000001ad81a9 & 1) == 0) {
          func_0x00876ab4(0x483a);
          bRam0000000001ad81a9 = 1;
        }
        if (lVar5 == 0) {
          uVar4 = func_0x00876b7c(_System_ArgumentNullException_TypeInfo);
          System_ArgumentNullException___ctor(uVar4,_STR_task,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar4,_Method_System_Threading_Tasks_TaskExtensions_Unwrap_bool___);
        }
        if (((*(byte *)(_System_Threading_Tasks_Task_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_System_Threading_Tasks_Task_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
                    /* WARNING: Could not recover jumptable at 0x00a7f950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)**(undefined8 **)(lVar1 + 0x30))(lVar5,0);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
LAB_00975cb4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00975cf0  Scoutible.Game.Common.Controllers.SSOPanel$$DoScoutibleLoginWithIOSAppleCredential
//   void Scoutible_Game_Common_Controllers_SSOPanel__DoScoutibleLoginWithIOSAppleCredential (Scoutible_Game_Common_Controllers_SSOPanel_o* this, AppleAuth_Interfaces_IAppleIDCredential_o* credential, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__DoScoutibleLoginWithIOSAppleCredential
               (long this,long credential,long method)

{
  bool bVar1;
  long *__this_00;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  int *piVar11;
  
  if ((bRam0000000001ad768e & 1) == 0) {
    func_0x00876ab4(0x3dd8);
    bRam0000000001ad768e = 1;
  }
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
  lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(_STR_apple,0);
  if ((__this_00 == (long *)0x0) ||
     ((**(code **)(*__this_00 + 0x1b0))
                (__this_00,_STR_sso_provider,lVar2,*(undefined8 *)(*__this_00 + 0x1b8)),
     credential == 0)) goto LAB_00976328;
  lVar2 = *(long *)credential;
  if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
    uVar9 = 0;
    puVar10 = (uint *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(puVar10 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
        puVar3 = (undefined8 *)(lVar2 + (ulong)*puVar10 * 0x10 + 0x130);
        goto LAB_00975de8;
      }
      uVar9 = uVar9 + 1;
      puVar10 = puVar10 + 4;
    } while (uVar9 < *(ushort *)(lVar2 + 0x126));
  }
  puVar3 = (undefined8 *)func_0x00828490(credential,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
LAB_00975de8:
  lVar2 = (*(code *)*puVar3)(credential,puVar3[1]);
  lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
  (**(code **)(*__this_00 + 0x1b0))(__this_00,_STR_sso_id,lVar2,*(undefined8 *)(*__this_00 + 0x1b8))
  ;
  plVar4 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar4,0);
  lVar2 = *(long *)credential;
  if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
    uVar9 = 0;
    piVar11 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
        puVar3 = (undefined8 *)(lVar2 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
        goto LAB_00975e90;
      }
      uVar9 = uVar9 + 1;
      piVar11 = piVar11 + 4;
    } while (uVar9 < *(ushort *)(lVar2 + 0x126));
  }
  puVar3 = (undefined8 *)
           func_0x00828490(credential,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00975e90:
  lVar2 = (*(code *)*puVar3)(credential,puVar3[1]);
  if (lVar2 != 0) {
    plVar5 = (long *)System_Text_Encoding__get_UTF8(0);
    lVar2 = *(long *)credential;
    if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
      uVar9 = 0;
      piVar11 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
          puVar3 = (undefined8 *)(lVar2 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
          goto LAB_00975f04;
        }
        uVar9 = uVar9 + 1;
        piVar11 = piVar11 + 4;
      } while (uVar9 < *(ushort *)(lVar2 + 0x126));
    }
    puVar3 = (undefined8 *)
             func_0x00828490(credential,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00975f04:
    uVar6 = (*(code *)*puVar3)(credential,puVar3[1]);
    if (plVar5 == (long *)0x0) goto LAB_00976328;
    lVar2 = (**(code **)(*plVar5 + 0x340))(plVar5,uVar6,*(undefined8 *)(*plVar5 + 0x348));
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
    if (plVar4 == (long *)0x0) goto LAB_00976328;
    (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_user_token,lVar2,*(undefined8 *)(*plVar4 + 0x1b8));
  }
  lVar2 = *(long *)(*__this_00 + 0x1b8);
  (**(code **)(*__this_00 + 0x1b0))(__this_00,_STR_sso_credentials,plVar4);
  plVar4 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar4,0);
  lVar7 = *(long *)credential;
  if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
    uVar9 = 0;
    piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
        puVar3 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 5) * 0x10 + 0x130);
        goto LAB_00975fe4;
      }
      uVar9 = uVar9 + 1;
      piVar11 = piVar11 + 4;
    } while (uVar9 < *(ushort *)(lVar7 + 0x126));
  }
  puVar3 = (undefined8 *)
           func_0x00828490(credential,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,5);
LAB_00975fe4:
  uVar6 = (*(code *)*puVar3)(credential,puVar3[1]);
  uVar9 = System_String__IsNullOrEmpty(uVar6,0);
  if ((uVar9 & 1) == 0) {
    lVar2 = *(long *)credential;
    if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
      uVar9 = 0;
      piVar11 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
          puVar3 = (undefined8 *)(lVar2 + (ulong)(*piVar11 + 5) * 0x10 + 0x130);
          goto LAB_00976054;
        }
        uVar9 = uVar9 + 1;
        piVar11 = piVar11 + 4;
      } while (uVar9 < *(ushort *)(lVar2 + 0x126));
    }
    puVar3 = (undefined8 *)
             func_0x00828490(credential,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,5);
LAB_00976054:
    lVar2 = (*(code *)*puVar3)(credential,puVar3[1]);
    lVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
    if (plVar4 == (long *)0x0) goto LAB_00976328;
    lVar2 = *(long *)(*plVar4 + 0x1b8);
    (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_email,lVar7);
  }
  lVar7 = *(long *)credential;
  if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
    uVar9 = 0;
    piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
        puVar3 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 4) * 0x10 + 0x130);
        goto LAB_009760e4;
      }
      uVar9 = uVar9 + 1;
      piVar11 = piVar11 + 4;
    } while (uVar9 < *(ushort *)(lVar7 + 0x126));
  }
  puVar3 = (undefined8 *)
           func_0x00828490(credential,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_009760e4:
  lVar7 = (*(code *)*puVar3)(credential,puVar3[1]);
  if (lVar7 != 0) {
    lVar7 = *(long *)credential;
    if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
      uVar9 = 0;
      piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
          puVar3 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 4) * 0x10 + 0x130);
          goto LAB_0097614c;
        }
        uVar9 = uVar9 + 1;
        piVar11 = piVar11 + 4;
      } while (uVar9 < *(ushort *)(lVar7 + 0x126));
    }
    puVar3 = (undefined8 *)
             func_0x00828490(credential,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_0097614c:
    plVar5 = (long *)(*(code *)*puVar3)(credential,puVar3[1]);
    if (plVar5 != (long *)0x0) {
      lVar7 = *plVar5;
      if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
        uVar9 = 0;
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IPersonName_TypeInfo) {
            puVar3 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
            goto LAB_009761c0;
          }
          uVar9 = uVar9 + 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 < *(ushort *)(lVar7 + 0x126));
      }
      puVar3 = (undefined8 *)func_0x00828490(plVar5,_AppleAuth_Interfaces_IPersonName_TypeInfo,1);
LAB_009761c0:
      lVar7 = (*(code *)*puVar3)(plVar5,puVar3[1]);
      lVar8 = *(long *)credential;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar9 = 0;
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar3 = (undefined8 *)(lVar8 + (ulong)(*piVar11 + 4) * 0x10 + 0x130);
            goto LAB_00976228;
          }
          uVar9 = uVar9 + 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 < *(ushort *)(lVar8 + 0x126));
      }
      puVar3 = (undefined8 *)
               func_0x00828490(credential,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00976228:
      plVar5 = (long *)(*(code *)*puVar3)(credential,puVar3[1]);
      if (plVar5 != (long *)0x0) {
        lVar8 = *plVar5;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar9 = 0;
          piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IPersonName_TypeInfo) {
              puVar3 = (undefined8 *)(lVar8 + (ulong)(*piVar11 + 3) * 0x10 + 0x130);
              goto LAB_00976294;
            }
            uVar9 = uVar9 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 < *(ushort *)(lVar8 + 0x126));
        }
        puVar3 = (undefined8 *)func_0x00828490(plVar5,_AppleAuth_Interfaces_IPersonName_TypeInfo,3);
LAB_00976294:
        lVar8 = (*(code *)*puVar3)(plVar5,puVar3[1]);
        lVar2 = Scoutible_Game_Common_Controllers_SSOPanel__CombineUserDisplayName
                          (lVar8,lVar7,lVar8,lVar2);
        lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
        if (plVar4 != (long *)0x0) {
          (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_name,lVar2,*(undefined8 *)(*plVar4 + 0x1b8));
          goto LAB_009762d8;
        }
      }
    }
LAB_00976328:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
LAB_009762d8:
  (**(code **)(*__this_00 + 0x1b0))(__this_00,_STR_user,plVar4,*(undefined8 *)(*__this_00 + 0x1b8));
  uVar6 = (**(code **)(*__this_00 + 0x160))(__this_00,*(undefined8 *)(*__this_00 + 0x168));
  if ((bRam0000000001ad769b & 1) == 0) {
    func_0x00876ab4(0x3dd3);
    bRam0000000001ad769b = 1;
  }
  lVar2 = func_0x00876b7c(_Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass59_0_TypeInfo
                         );
  uVar9 = System_Object___ctor(lVar2,0);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x10) = uVar6;
    lVar7 = func_0x00876b7c(_Scoutible_Engine_Net_RequestWrapper_TypeInfo);
    Scoutible_Engine_Net_RequestWrapper___ctor(lVar7,_STR_sso_login,0,0);
    *(long *)(this + 0x58) /*_loginRequest*/ = lVar7;
    uVar6 = func_0x00876b7c(_System_Func_UnityWebRequest__TypeInfo);
    uVar9 = System_Func_Value____ctor
                      (uVar6,lVar2,
                       _Method_Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass59_0__BeginScoutibleLogin_b__0__
                       ,_Method_System_Func_UnityWebRequest___ctor__);
    if (lVar7 != 0) {
      *(undefined8 *)(lVar7 + 0x28) = uVar6;
      if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
        *(undefined4 *)(*(long *)(this + 0x58) /*_loginRequest*/ + 0x40) = 0x3f800000;
        if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
          *(undefined4 *)(*(long *)(this + 0x58) /*_loginRequest*/ + 0x3c) = 5;
          uVar9 = 0;
          if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
            Scoutible_Engine_Net_RequestWrapper__AddFailureCode(*(long *)(this + 0x58) /*_loginRequest*/,400,0);
            uVar9 = 0;
            if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
              Scoutible_Engine_Net_RequestWrapper__AddFailureCode(*(long *)(this + 0x58) /*_loginRequest*/,0x191,0);
              uVar9 = 0;
              if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
                bVar1 = Scoutible_Engine_Net_RequestWrapper__AddFailureCode
                                  (*(long *)(this + 0x58) /*_loginRequest*/,500,0);
                uVar9 = (ulong)bVar1;
                if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
                  lVar2 = *(long *)(*(long *)(this + 0x58) /*_loginRequest*/ + 0x50);
                  uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                  uVar9 = UnityEngine_Events_UnityAction___ctor
                                    (uVar6,this,
                                     _Method_Scoutible_Game_Common_Controllers_SSOPanel_ScoutibleLogin_OnFailure__
                                     ,0);
                  if (lVar2 != 0) {
                    uVar9 = UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar6,0);
                    if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
                      lVar2 = *(long *)(*(long *)(this + 0x58) /*_loginRequest*/ + 0x48);
                      uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                      uVar9 = UnityEngine_Events_UnityAction___ctor
                                        (uVar6,this,
                                         _Method_Scoutible_Game_Common_Controllers_SSOPanel_ScoutibleLogin_OnSuccess__
                                         ,0);
                      if (lVar2 != 0) {
                        UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar6,0);
                        if (cRam0000000001ad7242 == '\0') {
                          func_0x00876ab4(0x3c7c);
                          cRam0000000001ad7242 = '\x01';
                        }
                        lVar2 = **(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8);
                        uVar9 = 0;
                        if (lVar2 != 0) {
                          lVar7 = *(long *)(this + 0x58) /*_loginRequest*/;
                          lVar8 = 1;
                          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          if (*(long *)(lVar7 + 0x28) != 0) {
                            Scoutible_Engine_Net_RequestManager__CancelRequest
                                      (lVar2,*(long *)(lVar7 + 0x18),1);
                            *(undefined1 *)(lVar7 + 0x44) = 1;
                            Scoutible_Engine_Net_RequestManager__AddRequest(lVar2,lVar7,lVar8);
                            Scoutible_Engine_Net_RequestManager__StartRequest(lVar2,lVar7,lVar8);
                          }
                          return;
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
  FUN_00876b84(uVar9);
}



// 0097632c  Scoutible.Game.Common.Controllers.SSOPanel$$BeginScoutibleLogin
//   void Scoutible_Game_Common_Controllers_SSOPanel__BeginScoutibleLogin (Scoutible_Game_Common_Controllers_SSOPanel_o* this, System_String_o* payloadStr, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__BeginScoutibleLogin
               (long this,long payloadStr,long method)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long method_00;
  
  if ((bRam0000000001ad769b & 1) == 0) {
    func_0x00876ab4(0x3dd3);
    bRam0000000001ad769b = 1;
  }
  lVar2 = func_0x00876b7c(_Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass59_0_TypeInfo
                         );
  uVar3 = System_Object___ctor(lVar2,0);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 0x10) = payloadStr;
    lVar4 = func_0x00876b7c(_Scoutible_Engine_Net_RequestWrapper_TypeInfo);
    Scoutible_Engine_Net_RequestWrapper___ctor(lVar4,_STR_sso_login,0,0);
    *(long *)(this + 0x58) /*_loginRequest*/ = lVar4;
    uVar5 = func_0x00876b7c(_System_Func_UnityWebRequest__TypeInfo);
    uVar3 = System_Func_Value____ctor
                      (uVar5,lVar2,
                       _Method_Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass59_0__BeginScoutibleLogin_b__0__
                       ,_Method_System_Func_UnityWebRequest___ctor__);
    if (lVar4 != 0) {
      *(undefined8 *)(lVar4 + 0x28) = uVar5;
      if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
        *(undefined4 *)(*(long *)(this + 0x58) /*_loginRequest*/ + 0x40) = 0x3f800000;
        if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
          *(undefined4 *)(*(long *)(this + 0x58) /*_loginRequest*/ + 0x3c) = 5;
          uVar3 = 0;
          if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
            Scoutible_Engine_Net_RequestWrapper__AddFailureCode(*(long *)(this + 0x58) /*_loginRequest*/,400,0);
            uVar3 = 0;
            if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
              Scoutible_Engine_Net_RequestWrapper__AddFailureCode(*(long *)(this + 0x58) /*_loginRequest*/,0x191,0);
              uVar3 = 0;
              if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
                bVar1 = Scoutible_Engine_Net_RequestWrapper__AddFailureCode
                                  (*(long *)(this + 0x58) /*_loginRequest*/,500,0);
                uVar3 = (ulong)bVar1;
                if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
                  lVar2 = *(long *)(*(long *)(this + 0x58) /*_loginRequest*/ + 0x50);
                  uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                  uVar3 = UnityEngine_Events_UnityAction___ctor
                                    (uVar5,this,
                                     _Method_Scoutible_Game_Common_Controllers_SSOPanel_ScoutibleLogin_OnFailure__
                                     ,0);
                  if (lVar2 != 0) {
                    uVar3 = UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar5,0);
                    if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
                      lVar2 = *(long *)(*(long *)(this + 0x58) /*_loginRequest*/ + 0x48);
                      uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                      uVar3 = UnityEngine_Events_UnityAction___ctor
                                        (uVar5,this,
                                         _Method_Scoutible_Game_Common_Controllers_SSOPanel_ScoutibleLogin_OnSuccess__
                                         ,0);
                      if (lVar2 != 0) {
                        UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar5,0);
                        if (cRam0000000001ad7242 == '\0') {
                          func_0x00876ab4(0x3c7c);
                          cRam0000000001ad7242 = '\x01';
                        }
                        lVar2 = **(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8);
                        uVar3 = 0;
                        if (lVar2 != 0) {
                          lVar4 = *(long *)(this + 0x58) /*_loginRequest*/;
                          method_00 = 1;
                          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          if (*(long *)(lVar4 + 0x28) != 0) {
                            Scoutible_Engine_Net_RequestManager__CancelRequest
                                      (lVar2,*(long *)(lVar4 + 0x18),1);
                            *(undefined1 *)(lVar4 + 0x44) = 1;
                            Scoutible_Engine_Net_RequestManager__AddRequest(lVar2,lVar4,method_00);
                            Scoutible_Engine_Net_RequestManager__StartRequest(lVar2,lVar4,method_00)
                            ;
                          }
                          return;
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
  FUN_00876b84(uVar3);
}



// 00976540  Scoutible.Game.Common.Controllers.SSOPanel$$GenerateRandomString
//   System_String_o* Scoutible_Game_Common_Controllers_SSOPanel__GenerateRandomString (int32_t length, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Controllers_SSOPanel__GenerateRandomString(int length,long method)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long extraout_x1;
  long lVar6;
  int iVar7;
  ulong uVar8;
  undefined2 auStack_64 [2];
  
  if ((bRam0000000001ad7691 & 1) == 0) {
    func_0x00876ab4(0x3ddc);
    bRam0000000001ad7691 = 1;
    method = extraout_x1;
  }
  auStack_64[0] = 0;
  plVar2 = (long *)func_0x00876b7c(_System_Security_Cryptography_RNGCryptoServiceProvider_TypeInfo,
                                   method);
  System_Security_Cryptography_RNGCryptoServiceProvider___ctor(plVar2,0);
  lVar6 = **(long **)(_string_TypeInfo + 0xb8);
  lVar3 = func_0x00876ac4(_byte___TypeInfo,1);
  do {
    do {
      if (length < 1) {
        return lVar6;
      }
      lVar4 = func_0x00876b7c(_System_Collections_Generic_List_int__TypeInfo);
      System_Collections_Generic_List_int____ctor
                (lVar4,0x10,_Method_System_Collections_Generic_List_int___ctor__);
      if (lVar4 == 0) {
LAB_00976720:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar1 = *(uint *)(lVar4 + 0x18);
      if (0 < (int)uVar1) {
        iVar7 = 0;
        do {
          if ((plVar2 == (long *)0x0) ||
             ((**(code **)(*plVar2 + 400))(plVar2,lVar3,*(undefined8 *)(*plVar2 + 0x198)),
             lVar3 == 0)) goto LAB_00976720;
          if (*(int *)(lVar3 + 0x18) == 0) {
            uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar5,0);
          }
          System_Collections_Generic_List_int___Add
                    (lVar4,*(undefined1 *)(lVar3 + 0x20),
                     _Method_System_Collections_Generic_List_int__Add__);
          uVar1 = *(uint *)(lVar4 + 0x18);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)uVar1);
      }
    } while ((length == 0) || ((int)uVar1 < 1));
    uVar8 = 0;
    do {
      if (uVar1 <= uVar8) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (_STR_0123456789ABCDEFGHIJKLMNOPQRSTUVXYZabcdefghijklmnopqrstuvwxy == 0) goto LAB_00976720;
      iVar7 = *(int *)(*(long *)(lVar4 + 0x10) + uVar8 * 4 + 0x20);
      if (iVar7 < *(int *)(_STR_0123456789ABCDEFGHIJKLMNOPQRSTUVXYZabcdefghijklmnopqrstuvwxy + 0x10)
         ) {
        auStack_64[0] =
             System_String__get_Chars
                       (_STR_0123456789ABCDEFGHIJKLMNOPQRSTUVXYZabcdefghijklmnopqrstuvwxy,iVar7,0);
        uVar5 = func_0x00e359fc(auStack_64,0);
        lVar6 = System_String__Concat(lVar6,uVar5,0);
        length = length + -1;
      }
      if (length == 0) break;
      uVar1 = *(uint *)(lVar4 + 0x18);
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)(int)uVar1);
  } while( true );
}



// 00976730  Scoutible.Game.Common.Controllers.SSOPanel$$AppleLoginAndroid_TaskHandler
//   void Scoutible_Game_Common_Controllers_SSOPanel__AppleLoginAndroid_TaskHandler (Scoutible_Game_Common_Controllers_SSOPanel_o* this, System_Threading_Tasks_Task_SignInResult__o* task, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00975cbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__AppleLoginAndroid_TaskHandler
               (long this,long task,long method)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  uint *puVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  if ((bRam0000000001ad7693 & 1) == 0) {
    func_0x00876ab4(0x3dcb);
    bRam0000000001ad7693 = 1;
  }
  if (task != 0) {
    uVar4 = System_Threading_Tasks_Task__get_IsCanceled(task,0);
    if ((uVar4 & 1) == 0) {
      uVar4 = System_Threading_Tasks_Task__get_IsFaulted(task,0);
      if ((uVar4 & 1) == 0) {
        lVar5 = System_Threading_Tasks_Task_Task___get_Result
                          (task,_Method_System_Threading_Tasks_Task_SignInResult__get_Result__);
        if (lVar5 != 0) {
          lVar5 = Firebase_Auth_SignInResult__get_User(lVar5,0);
          if ((bRam0000000001ad76a1 & 1) == 0) {
            func_0x00876ab4(0x3dd7);
            bRam0000000001ad76a1 = 1;
          }
          lVar1 = func_0x00876b7c(
                                 _Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass65_0_TypeInfo
                                 );
          System_Object___ctor(lVar1,0);
          if (lVar1 != 0) {
            *(long *)(lVar1 + 0x10) = this;
            *(long *)(lVar1 + 0x18) = lVar5;
            if ((lVar5 != 0) &&
               (plVar7 = (long *)Firebase_Auth_FirebaseUser__get_ProviderData(lVar5,0),
               plVar7 != (long *)0x0)) {
              lVar5 = *plVar7;
              if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
                uVar4 = 0;
                puVar9 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
                do {
                  if (*(long *)(puVar9 + -2) ==
                      _System_Collections_Generic_IEnumerable_IUserInfo__TypeInfo) {
                    puVar2 = (undefined8 *)(lVar5 + (ulong)*puVar9 * 0x10 + 0x130);
                    goto LAB_00975ae0;
                  }
                  uVar4 = uVar4 + 1;
                  puVar9 = puVar9 + 4;
                } while (uVar4 < *(ushort *)(lVar5 + 0x126));
              }
              puVar2 = (undefined8 *)
                       func_0x00828490(plVar7,
                                       _System_Collections_Generic_IEnumerable_IUserInfo__TypeInfo,0
                                      );
LAB_00975ae0:
              plVar7 = (long *)(*(code *)*puVar2)(plVar7,puVar2[1]);
              if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              do {
                lVar5 = *plVar7;
                if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
                  uVar4 = 0;
                  puVar9 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
                  do {
                    if (*(long *)(puVar9 + -2) == _System_Collections_IEnumerator_TypeInfo) {
                      puVar2 = (undefined8 *)(lVar5 + (ulong)*puVar9 * 0x10 + 0x130);
                      goto LAB_00975b58;
                    }
                    uVar4 = uVar4 + 1;
                    puVar9 = puVar9 + 4;
                  } while (uVar4 < *(ushort *)(lVar5 + 0x126));
                }
                puVar2 = (undefined8 *)
                         func_0x00828490(plVar7,_System_Collections_IEnumerator_TypeInfo,0);
LAB_00975b58:
                uVar4 = (*(code *)*puVar2)(plVar7,puVar2[1]);
                if ((uVar4 & 1) == 0) goto LAB_00975bcc;
                lVar5 = *plVar7;
                if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
                  uVar4 = 0;
                  puVar9 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
                  do {
                    if (*(long *)(puVar9 + -2) ==
                        _System_Collections_Generic_IEnumerator_IUserInfo__TypeInfo) {
                      puVar2 = (undefined8 *)(lVar5 + (ulong)*puVar9 * 0x10 + 0x130);
                      goto LAB_00975bbc;
                    }
                    uVar4 = uVar4 + 1;
                    puVar9 = puVar9 + 4;
                  } while (uVar4 < *(ushort *)(lVar5 + 0x126));
                }
                puVar2 = (undefined8 *)
                         func_0x00828490(plVar7,
                                         _System_Collections_Generic_IEnumerator_IUserInfo__TypeInfo
                                         ,0);
LAB_00975bbc:
                (*(code *)*puVar2)(plVar7,puVar2[1]);
              } while( true );
            }
          }
          goto LAB_00975cb4;
        }
        goto LAB_0097680c;
      }
      Scoutible_Game_Common_Controllers_SSOPanel__LogTaskException(uVar4,task,method);
      plVar7 = (long *)&STR_Apple_sign_in_failed_;
    }
    else {
      plVar7 = (long *)&STR_Apple_sign_in_was_canceled_;
    }
    Scoutible_Game_Common_Controllers_SSOPanel__ShowError(this,*plVar7,method);
    lVar5 = *(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/;
    if (lVar5 != 0) {
      if ((bRam0000000001adb0a9 & 1) == 0) {
        func_0x00876ab4(0x51b7,0);
        bRam0000000001adb0a9 = 1;
      }
      auVar12 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar5);
      lVar1 = auVar12._0_8_;
      if (lVar1 == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(auVar12._0_8_,auVar12._8_8_);
      }
      uVar4 = (ulong)*(uint *)(lVar1 + 0x18);
      if (0 < (int)*(uint *)(lVar1 + 0x18)) {
        lVar10 = 4;
        lVar6 = lVar1;
        do {
          uVar11 = lVar10 - 4;
          if ((uVar4 & 0xffffffff) <= uVar11) {
            lVar6 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar7 = *(long **)(*(long *)(lVar1 + 0x10) + lVar10 * 8);
          if (plVar7 == (long *)0x0) {
LAB_00ea79e4:
            if (*(uint *)(lVar1 + 0x18) <= uVar11) {
              lVar6 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar7 = *(long **)(*(long *)(lVar1 + 0x10) + lVar10 * 8);
            }
            if (plVar7 != (long *)0x0) {
              if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                   *(byte *)(*plVar7 + 0x128)) &&
                 (*(long *)(*(long *)(*plVar7 + 200) +
                            (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8
                           + -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
            }
            if (*(uint *)(lVar1 + 0x18) <= uVar11) {
              lVar6 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar7 = *(long **)(*(long *)(lVar1 + 0x10) + lVar10 * 8);
            }
            lVar8 = *(long *)(lVar5 + 0x28);
            if (*(long *)(lVar5 + 0x28) == 0) {
              lVar6 = func_0x00876ac4(_object___TypeInfo);
              *(long *)(lVar5 + 0x28) = lVar6;
              lVar8 = lVar6;
            }
            auVar12._8_8_ = lVar8;
            auVar12._0_8_ = lVar6;
            if (plVar7 == (long *)0x0) goto LAB_00ea7ab0;
            lVar6 = (**(code **)(*plVar7 + 0x170))(plVar7,lVar8,*(undefined8 *)(*plVar7 + 0x178));
          }
          else {
            if ((*(byte *)(*plVar7 + 0x128) <
                 *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
               (*(long *)(*(long *)(*plVar7 + 200) +
                          (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                         -8) != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
            lVar6 = UnityEngine_Events_InvokableCall__Invoke(plVar7);
          }
          uVar4 = (ulong)*(int *)(lVar1 + 0x18);
          lVar8 = lVar10 + -3;
          lVar10 = lVar10 + 1;
        } while (lVar8 < (long)uVar4);
      }
      return;
    }
  }
LAB_0097680c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
LAB_00975bcc:
  if (plVar7 != (long *)0x0) {
    lVar5 = *plVar7;
    if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
      uVar4 = 0;
      puVar9 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(puVar9 + -2) == _System_IDisposable_TypeInfo) {
          puVar2 = (undefined8 *)(lVar5 + (ulong)*puVar9 * 0x10 + 0x130);
          goto LAB_00975c30;
        }
        uVar4 = uVar4 + 1;
        puVar9 = puVar9 + 4;
      } while (uVar4 < *(ushort *)(lVar5 + 0x126));
    }
    puVar2 = (undefined8 *)func_0x00828490(plVar7,_System_IDisposable_TypeInfo,0);
LAB_00975c30:
    (*(code *)*puVar2)(plVar7,puVar2[1]);
  }
  if (*(long *)(lVar1 + 0x18) != 0) {
    lVar10 = Firebase_Auth_FirebaseUser__TokenAsync(*(long *)(lVar1 + 0x18),1,0);
    uVar3 = func_0x00876b7c(_System_Action_Task_string___TypeInfo);
    System_Action_GameCharacter____ctor
              (uVar3,lVar1,
               _Method_Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass65_0__DoScoutibleAuthViaFirebaseUser_b__0__
               ,_Method_System_Action_Task_string____ctor__);
    lVar5 = _Method_Firebase_Extensions_TaskExtension_ContinueWithOnMainThread_string___;
    if ((bRam0000000001ad818e & 1) == 0) {
      func_0x00876ab4(0x4839);
      bRam0000000001ad818e = 1;
    }
    lVar1 = **(long **)(lVar5 + 0x30);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar1);
    }
    lVar1 = func_0x00876b7c(lVar1);
    (*(code *)**(undefined8 **)(*(long *)(lVar5 + 0x30) + 8))();
    if (lVar1 != 0) {
      *(undefined8 *)(lVar1 + 0x10) = uVar3;
      lVar6 = *(long *)(*(long *)(lVar5 + 0x30) + 0x18);
      if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar6);
      }
      uVar3 = func_0x00876b7c(lVar6);
      (*(code *)**(undefined8 **)(*(long *)(lVar5 + 0x30) + 0x20))
                (uVar3,lVar1,*(undefined8 *)(*(long *)(lVar5 + 0x30) + 0x10));
      if (lVar10 != 0) {
        lVar1 = (*(code *)**(undefined8 **)(*(long *)(lVar5 + 0x30) + 0x28))(lVar10,uVar3);
        lVar5 = _Method_System_Threading_Tasks_TaskExtensions_Unwrap_bool___;
        if ((bRam0000000001ad81a9 & 1) == 0) {
          func_0x00876ab4(0x483a);
          bRam0000000001ad81a9 = 1;
        }
        if (lVar1 == 0) {
          uVar3 = func_0x00876b7c(_System_ArgumentNullException_TypeInfo);
          System_ArgumentNullException___ctor(uVar3,_STR_task,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar3,_Method_System_Threading_Tasks_TaskExtensions_Unwrap_bool___);
        }
        if (((*(byte *)(_System_Threading_Tasks_Task_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_System_Threading_Tasks_Task_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
                    /* WARNING: Could not recover jumptable at 0x00a7f950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)**(undefined8 **)(lVar5 + 0x30))(lVar1,0);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
LAB_00975cb4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00976810  Scoutible.Game.Common.Controllers.SSOPanel$$SSOButtonGoogle_OnClick
//   void Scoutible_Game_Common_Controllers_SSOPanel__SSOButtonGoogle_OnClick (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__SSOButtonGoogle_OnClick(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long extraout_x1;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if ((bRam0000000001ad7694 & 1) == 0) {
    func_0x00876ab4(0x3dd2);
    bRam0000000001ad7694 = 1;
    method = extraout_x1;
  }
  *(undefined8 *)(this + 0x88) /*_readableProviderName*/ = _STR_Google;
  Scoutible_Game_Common_Controllers_SSOPanel__HideError(this,method);
  if (*(long *)(this + 0x90) /*<onStartNetworking>k__BackingField*/ != 0) {
    UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x90) /*<onStartNetworking>k__BackingField*/,0);
    if (((*(byte *)(_Google_GoogleSignIn_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Google_GoogleSignIn_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar1 = Google_GoogleSignIn__get_DefaultInstance(0);
    if (lVar1 != 0) {
      lVar1 = Google_GoogleSignIn__SignIn(lVar1,0);
      *(long *)(this + 0x78) /*_googleSigninTask*/ = lVar1;
      Scoutible_Game_Common_Controllers_SSOPanel__WatchTask_object_
                (this,lVar1,0,
                 _Method_Scoutible_Game_Common_Controllers_SSOPanel_WatchTask_GoogleSignInUser___);
      lVar3 = *(long *)(this + 0x78) /*_googleSigninTask*/;
      uVar2 = func_0x00876b7c(_System_Action_Task_GoogleSignInUser___TypeInfo);
      System_Action_GameCharacter____ctor
                (uVar2,this,
                 _Method_Scoutible_Game_Common_Controllers_SSOPanel_GoogleLogin_OnResult__,
                 _Method_System_Action_Task_GoogleSignInUser____ctor__);
      lVar1 = _Method_Firebase_Extensions_TaskExtension_ContinueWithOnMainThread_GoogleSignInUser___
      ;
      if ((bRam0000000001ad818e & 1) == 0) {
        func_0x00876ab4(0x4839);
        bRam0000000001ad818e = 1;
      }
      lVar5 = **(long **)(lVar1 + 0x30);
      if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar5);
      }
      lVar5 = func_0x00876b7c(lVar5);
      (*(code *)**(undefined8 **)(*(long *)(lVar1 + 0x30) + 8))();
      if (lVar5 != 0) {
        *(undefined8 *)(lVar5 + 0x10) = uVar2;
        lVar4 = *(long *)(*(long *)(lVar1 + 0x30) + 0x18);
        if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
          func_0x00828290(lVar4);
        }
        uVar2 = func_0x00876b7c(lVar4);
        (*(code *)**(undefined8 **)(*(long *)(lVar1 + 0x30) + 0x20))
                  (uVar2,lVar5,*(undefined8 *)(*(long *)(lVar1 + 0x30) + 0x10));
        if (lVar3 != 0) {
          lVar3 = (*(code *)**(undefined8 **)(*(long *)(lVar1 + 0x30) + 0x28))(lVar3,uVar2);
          lVar1 = _Method_System_Threading_Tasks_TaskExtensions_Unwrap_bool___;
          if ((bRam0000000001ad81a9 & 1) == 0) {
            func_0x00876ab4(0x483a);
            bRam0000000001ad81a9 = 1;
          }
          if (lVar3 == 0) {
            uVar2 = func_0x00876b7c(_System_ArgumentNullException_TypeInfo);
            System_ArgumentNullException___ctor(uVar2,_STR_task,0);
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar2,_Method_System_Threading_Tasks_TaskExtensions_Unwrap_bool___);
          }
          if (((*(byte *)(_System_Threading_Tasks_Task_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_System_Threading_Tasks_Task_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
                    /* WARNING: Could not recover jumptable at 0x00a7f950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)**(undefined8 **)(lVar1 + 0x30))(lVar3,0);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00976814  Scoutible.Game.Common.Controllers.SSOPanel$$BeginGoogleLogin
//   void Scoutible_Game_Common_Controllers_SSOPanel__BeginGoogleLogin (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__BeginGoogleLogin(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long extraout_x1;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if ((bRam0000000001ad7694 & 1) == 0) {
    func_0x00876ab4(0x3dd2);
    bRam0000000001ad7694 = 1;
    method = extraout_x1;
  }
  *(undefined8 *)(this + 0x88) /*_readableProviderName*/ = _STR_Google;
  Scoutible_Game_Common_Controllers_SSOPanel__HideError(this,method);
  if (*(long *)(this + 0x90) /*<onStartNetworking>k__BackingField*/ != 0) {
    UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x90) /*<onStartNetworking>k__BackingField*/,0);
    if (((*(byte *)(_Google_GoogleSignIn_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Google_GoogleSignIn_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar1 = Google_GoogleSignIn__get_DefaultInstance(0);
    if (lVar1 != 0) {
      lVar1 = Google_GoogleSignIn__SignIn(lVar1,0);
      *(long *)(this + 0x78) /*_googleSigninTask*/ = lVar1;
      Scoutible_Game_Common_Controllers_SSOPanel__WatchTask_object_
                (this,lVar1,0,
                 _Method_Scoutible_Game_Common_Controllers_SSOPanel_WatchTask_GoogleSignInUser___);
      lVar3 = *(long *)(this + 0x78) /*_googleSigninTask*/;
      uVar2 = func_0x00876b7c(_System_Action_Task_GoogleSignInUser___TypeInfo);
      System_Action_GameCharacter____ctor
                (uVar2,this,
                 _Method_Scoutible_Game_Common_Controllers_SSOPanel_GoogleLogin_OnResult__,
                 _Method_System_Action_Task_GoogleSignInUser____ctor__);
      lVar1 = _Method_Firebase_Extensions_TaskExtension_ContinueWithOnMainThread_GoogleSignInUser___
      ;
      if ((bRam0000000001ad818e & 1) == 0) {
        func_0x00876ab4(0x4839);
        bRam0000000001ad818e = 1;
      }
      lVar5 = **(long **)(lVar1 + 0x30);
      if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar5);
      }
      lVar5 = func_0x00876b7c(lVar5);
      (*(code *)**(undefined8 **)(*(long *)(lVar1 + 0x30) + 8))();
      if (lVar5 != 0) {
        *(undefined8 *)(lVar5 + 0x10) = uVar2;
        lVar4 = *(long *)(*(long *)(lVar1 + 0x30) + 0x18);
        if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
          func_0x00828290(lVar4);
        }
        uVar2 = func_0x00876b7c(lVar4);
        (*(code *)**(undefined8 **)(*(long *)(lVar1 + 0x30) + 0x20))
                  (uVar2,lVar5,*(undefined8 *)(*(long *)(lVar1 + 0x30) + 0x10));
        if (lVar3 != 0) {
          lVar3 = (*(code *)**(undefined8 **)(*(long *)(lVar1 + 0x30) + 0x28))(lVar3,uVar2);
          lVar1 = _Method_System_Threading_Tasks_TaskExtensions_Unwrap_bool___;
          if ((bRam0000000001ad81a9 & 1) == 0) {
            func_0x00876ab4(0x483a);
            bRam0000000001ad81a9 = 1;
          }
          if (lVar3 == 0) {
            uVar2 = func_0x00876b7c(_System_ArgumentNullException_TypeInfo);
            System_ArgumentNullException___ctor(uVar2,_STR_task,0);
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar2,_Method_System_Threading_Tasks_TaskExtensions_Unwrap_bool___);
          }
          if (((*(byte *)(_System_Threading_Tasks_Task_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_System_Threading_Tasks_Task_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
                    /* WARNING: Could not recover jumptable at 0x00a7f950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)**(undefined8 **)(lVar1 + 0x30))(lVar3,0);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00976928  Scoutible.Game.Common.Controllers.SSOPanel$$GoogleLogin_OnResult
//   void Scoutible_Game_Common_Controllers_SSOPanel__GoogleLogin_OnResult (Scoutible_Game_Common_Controllers_SSOPanel_o* this, System_Threading_Tasks_Task_GoogleSignInUser__o* task, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__GoogleLogin_OnResult
               (long this,long task,long method)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  long *__this_00;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad7695 & 1) == 0) {
    func_0x00876ab4(0x3dde);
    bRam0000000001ad7695 = 1;
  }
  if (task != 0) {
    lVar3 = System_Threading_Tasks_Task_Task___get_Result
                      (task,_Method_System_Threading_Tasks_Task_GoogleSignInUser__get_Result__);
    if (lVar3 == 0) {
      if (*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/ != 0) {
        UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/,0);
        if (*(long *)(this + 0x38) /*_errorText*/ != 0) {
          TMPro_TMP_Text__set_text
                    (*(long *)(this + 0x38) /*_errorText*/,
                     _STR_Google_sign_in_failed__Try_again_or_use_a_different_sign_in_,0);
          lVar3 = *(long *)(this + 0x30) /*_errorDisplay*/;
          if (lVar3 != 0) {
            if (pcRam0000000001adb168 == (code *)0x0) {
              pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
            }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam0000000001adb168)(lVar3,1);
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
    else {
      lVar3 = System_Threading_Tasks_Task_Task___get_Result
                        (task,_Method_System_Threading_Tasks_Task_GoogleSignInUser__get_Result__);
      __this_00 = (long *)func_0x00876b7c(
                                         _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                         );
      Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
      lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(_STR_google,0);
      if ((__this_00 != (long *)0x0) &&
         ((**(code **)(*__this_00 + 0x1b0))
                    (__this_00,_STR_sso_provider,lVar4,*(undefined8 *)(*__this_00 + 0x1b8)),
         lVar3 != 0)) {
        lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                          (*(long *)(lVar3 + 0x48),0);
        (**(code **)(*__this_00 + 0x1b0))
                  (__this_00,_STR_sso_id,lVar4,*(undefined8 *)(*__this_00 + 0x1b8));
        lVar4 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
        Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(lVar4,0);
        (**(code **)(*__this_00 + 0x1b0))
                  (__this_00,_STR_sso_credentials,lVar4,*(undefined8 *)(*__this_00 + 0x1b8));
        plVar5 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                   (__this_00,_STR_sso_credentials,
                                    *(undefined8 *)(*__this_00 + 0x1a8));
        lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                          (*(long *)(lVar3 + 0x20),0);
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 0x1b0))
                    (plVar5,_STR_id_token,lVar4,*(undefined8 *)(*plVar5 + 0x1b8));
          lVar4 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
          Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(lVar4,0);
          (**(code **)(*__this_00 + 0x1b0))
                    (__this_00,_STR_user,lVar4,*(undefined8 *)(*__this_00 + 0x1b8));
          plVar5 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                     (__this_00,_STR_user,*(undefined8 *)(*__this_00 + 0x1a8));
          lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                            (*(long *)(lVar3 + 0x18),0);
          if (plVar5 != (long *)0x0) {
            lVar7 = *(long *)(*plVar5 + 0x1b8);
            (**(code **)(*plVar5 + 0x1b0))(plVar5,_STR_email,lVar4);
            plVar5 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                       (__this_00,_STR_user,*(undefined8 *)(*__this_00 + 0x1a8));
            lVar3 = Scoutible_Game_Common_Controllers_SSOPanel__CombineUserDisplayName
                              ((long)plVar5,*(long *)(lVar3 + 0x30),*(long *)(lVar3 + 0x38),lVar7);
            lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar3,0);
            if (plVar5 != (long *)0x0) {
              (**(code **)(*plVar5 + 0x1b0))
                        (plVar5,_STR_name,lVar3,*(undefined8 *)(*plVar5 + 0x1b8));
              uVar6 = (**(code **)(*__this_00 + 0x160))
                                (__this_00,*(undefined8 *)(*__this_00 + 0x168));
              if ((bRam0000000001ad769b & 1) == 0) {
                func_0x00876ab4(0x3dd3);
                bRam0000000001ad769b = 1;
              }
              lVar3 = func_0x00876b7c(
                                     _Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass59_0_TypeInfo
                                     );
              uVar2 = System_Object___ctor(lVar3,0);
              if (lVar3 != 0) {
                *(undefined8 *)(lVar3 + 0x10) = uVar6;
                lVar4 = func_0x00876b7c(_Scoutible_Engine_Net_RequestWrapper_TypeInfo);
                Scoutible_Engine_Net_RequestWrapper___ctor(lVar4,_STR_sso_login,0,0);
                *(long *)(this + 0x58) /*_loginRequest*/ = lVar4;
                uVar6 = func_0x00876b7c(_System_Func_UnityWebRequest__TypeInfo);
                uVar2 = System_Func_Value____ctor
                                  (uVar6,lVar3,
                                   _Method_Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass59_0__BeginScoutibleLogin_b__0__
                                   ,_Method_System_Func_UnityWebRequest___ctor__);
                if (lVar4 != 0) {
                  *(undefined8 *)(lVar4 + 0x28) = uVar6;
                  if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
                    *(undefined4 *)(*(long *)(this + 0x58) /*_loginRequest*/ + 0x40) = 0x3f800000;
                    if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
                      *(undefined4 *)(*(long *)(this + 0x58) /*_loginRequest*/ + 0x3c) = 5;
                      uVar2 = 0;
                      if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
                        Scoutible_Engine_Net_RequestWrapper__AddFailureCode
                                  (*(long *)(this + 0x58) /*_loginRequest*/,400,0);
                        uVar2 = 0;
                        if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
                          Scoutible_Engine_Net_RequestWrapper__AddFailureCode
                                    (*(long *)(this + 0x58) /*_loginRequest*/,0x191,0);
                          uVar2 = 0;
                          if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
                            bVar1 = Scoutible_Engine_Net_RequestWrapper__AddFailureCode
                                              (*(long *)(this + 0x58) /*_loginRequest*/,500,0);
                            uVar2 = (ulong)bVar1;
                            if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
                              lVar3 = *(long *)(*(long *)(this + 0x58) /*_loginRequest*/ + 0x50);
                              uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                              uVar2 = UnityEngine_Events_UnityAction___ctor
                                                (uVar6,this,
                                                 _Method_Scoutible_Game_Common_Controllers_SSOPanel_ScoutibleLogin_OnFailure__
                                                 ,0);
                              if (lVar3 != 0) {
                                uVar2 = UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar6,0);
                                if (*(long *)(this + 0x58) /*_loginRequest*/ != 0) {
                                  lVar3 = *(long *)(*(long *)(this + 0x58) /*_loginRequest*/ + 0x48);
                                  uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                                  uVar2 = UnityEngine_Events_UnityAction___ctor
                                                    (uVar6,this,
                                                                                                          
                                                  _Method_Scoutible_Game_Common_Controllers_SSOPanel_ScoutibleLogin_OnSuccess__
                                                  ,0);
                                  if (lVar3 != 0) {
                                    UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar6,0);
                                    if (cRam0000000001ad7242 == '\0') {
                                      func_0x00876ab4(0x3c7c);
                                      cRam0000000001ad7242 = '\x01';
                                    }
                                    lVar3 = **(long **)(
                                                  _Scoutible_Engine_Net_RequestManager_TypeInfo +
                                                  0xb8);
                                    uVar2 = 0;
                                    if (lVar3 != 0) {
                                      lVar4 = *(long *)(this + 0x58) /*_loginRequest*/;
                                      lVar7 = 1;
                                      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_00876b84();
                                      }
                                      if (*(long *)(lVar4 + 0x28) != 0) {
                                        Scoutible_Engine_Net_RequestManager__CancelRequest
                                                  (lVar3,*(long *)(lVar4 + 0x18),1);
                                        *(undefined1 *)(lVar4 + 0x44) = 1;
                                        Scoutible_Engine_Net_RequestManager__AddRequest
                                                  (lVar3,lVar4,lVar7);
                                        Scoutible_Engine_Net_RequestManager__StartRequest
                                                  (lVar3,lVar4,lVar7);
                                      }
                                      return;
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
              FUN_00876b84(uVar2);
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00976bcc  Scoutible.Game.Common.Controllers.SSOPanel$$OnFacebookReady
//   void Scoutible_Game_Common_Controllers_SSOPanel__OnFacebookReady (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__OnFacebookReady(long this,long method)

{
  undefined8 uVar1;
  long *plVar2;
  ulong uVar3;
  undefined1 uVar4;
  long extraout_x1;
  long lVar5;
  undefined8 uVar6;
  
  if ((bRam0000000001ad7697 & 1) == 0) {
    func_0x00876ab4(0x3de2);
    bRam0000000001ad7697 = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad77c2 == '\0') {
    func_0x00876ab4(0x3f83,method);
    cRam0000000001ad77c2 = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Launcher_ScoutibleLauncher_TypeInfo + 0xb8) != 0) {
    lVar5 = *(long *)(**(long **)(_Scoutible_Game_Launcher_ScoutibleLauncher_TypeInfo + 0xb8) + 0x28
                     );
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor
              (uVar1,this,_Method_Scoutible_Game_Common_Controllers_SSOPanel_OnFacebookReady__,0);
    if (lVar5 != 0) {
      UnityEngine_Events_UnityEvent__RemoveListener(lVar5,uVar1,0);
      plVar2 = *(long **)(this + 0x28) /*_ssoButtonFacebook*/;
      if (plVar2 != (long *)0x0) {
        if ((bRam0000000001ada518 & 1) == 0) {
          func_0x00876ab4(0x4069,1,0);
          bRam0000000001ada518 = 1;
        }
        uVar3 = UnityEngine_UI_SetPropertyUtility__SetStruct_bool_
                          (plVar2 + 0x1a,1,
                           _Method_UnityEngine_UI_SetPropertyUtility_SetStruct_bool___);
        if ((uVar3 & 1) == 0) {
          return;
        }
        if ((char)plVar2[0x1a] == '\0') {
          if (((*(byte *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar1 = UnityEngine_EventSystems_EventSystem__get_current(0);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Object_TypeInfo);
          }
          uVar3 = UnityEngine_Object__op_Inequality(uVar1,0,0);
          if ((uVar3 & 1) != 0) {
            if (((*(byte *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0x12f) >> 1 & 1) != 0)
               && (*(int *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            lVar5 = UnityEngine_EventSystems_EventSystem__get_current(0);
            if (lVar5 == 0) {
LAB_00defcbc:
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            uVar6 = *(undefined8 *)(lVar5 + 0x38);
            uVar1 = UnityEngine_Component__get_gameObject(plVar2,0);
            if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60(_UnityEngine_Object_TypeInfo);
            }
            uVar3 = UnityEngine_Object__op_Equality(uVar6,uVar1,0);
            if ((uVar3 & 1) != 0) {
              if (((*(byte *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0x12f) >> 1 & 1) != 0
                  ) && (*(int *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60();
              }
              lVar5 = UnityEngine_EventSystems_EventSystem__get_current(0);
              if (lVar5 == 0) goto LAB_00defcbc;
              UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(lVar5,0,0);
            }
          }
        }
        uVar3 = (**(code **)(*plVar2 + 0x2b0))(plVar2,*(undefined8 *)(*plVar2 + 0x2b8));
        if ((uVar3 & 1) == 0) {
          uVar4 = 4;
        }
        else if (*(char *)((long)plVar2 + 0xe9) == '\0') {
          if (*(char *)((long)plVar2 + 0xea) == '\0') {
            uVar4 = (undefined1)plVar2[0x1d];
          }
          else {
            uVar4 = 3;
          }
        }
        else {
          uVar4 = 2;
        }
                    /* WARNING: Could not recover jumptable at 0x00def840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar2 + 0x2d0))(plVar2,uVar4,0,*(undefined8 *)(*plVar2 + 0x2d8));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00976ca8  Scoutible.Game.Common.Controllers.SSOPanel$$SSOButtonFacebook_OnClick
//   void Scoutible_Game_Common_Controllers_SSOPanel__SSOButtonFacebook_OnClick (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__SSOButtonFacebook_OnClick(long this,long method)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long extraout_x1;
  long method_00;
  uint uVar7;
  ulong uVar8;
  int *piVar9;
  
  if ((bRam0000000001ad7698 & 1) == 0) {
    func_0x00876ab4(0x3dd1);
    bRam0000000001ad7698 = 1;
    method = extraout_x1;
  }
  bVar1 = Scoutible_Game_Common_Controllers_SSOPanel__CheckFacebookReady(this,method);
  if (!bVar1) {
    if (*(long *)(this + 0x38) /*_errorText*/ != 0) {
      TMPro_TMP_Text__set_text
                (*(long *)(this + 0x38) /*_errorText*/,
                 _STR_Facebook_is_temporarily_unavailable__Wait_a_moment_and_try_a,0);
      lVar3 = *(long *)(this + 0x30) /*_errorDisplay*/;
      if (lVar3 != 0) {
        if (pcRam0000000001adb168 == (code *)0x0) {
          pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
        }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adb168)(lVar3,1);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(undefined8 *)(this + 0x88) /*_readableProviderName*/ = _STR_Facebook;
  Scoutible_Game_Common_Controllers_SSOPanel__HideError(this,method_00);
  plVar2 = (long *)func_0x00876ac4(_string___TypeInfo,2);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((_STR_email != 0) &&
     (lVar3 = func_0x00876b6c(_STR_email,*(undefined8 *)(*plVar2 + 0x40)), lVar3 == 0)) {
LAB_00976e24:
    uVar4 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar4,0);
  }
  uVar7 = *(uint *)(plVar2 + 3);
  if (uVar7 != 0) {
    plVar2[4] = _STR_email;
    if (_STR_public_profile != 0) {
      lVar3 = func_0x00876b6c(_STR_public_profile,*(undefined8 *)(*plVar2 + 0x40));
      if (lVar3 == 0) goto LAB_00976e24;
      uVar7 = *(uint *)(plVar2 + 3);
    }
    if (1 < uVar7) {
      plVar2[5] = _STR_public_profile;
      uVar4 = func_0x00876b7c(_Facebook_Unity_FacebookDelegate_ILoginResult__TypeInfo);
      Facebook_Unity_FacebookDelegate_object____ctor
                (uVar4,this,
                 _Method_Scoutible_Game_Common_Controllers_SSOPanel_FacebookLogin_OnResult__,
                 _Method_Facebook_Unity_FacebookDelegate_ILoginResult___ctor__);
      if (((*(byte *)(_Facebook_Unity_FB_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Facebook_Unity_FB_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      if ((bRam0000000001ad8c38 & 1) == 0) {
        func_0x00876ab4(0x2072,uVar4,0);
        bRam0000000001ad8c38 = 1;
      }
      if (((*(byte *)(_Facebook_Unity_FB_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Facebook_Unity_FB_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      plVar5 = (long *)Facebook_Unity_FB__get_FacebookImpl();
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar3 = *plVar5;
      if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
        uVar8 = 0;
        piVar9 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == _Facebook_Unity_IFacebook_TypeInfo) {
            puVar6 = (undefined8 *)(lVar3 + (ulong)(*piVar9 + 6) * 0x10 + 0x130);
            goto LAB_00b7b6f0;
          }
          uVar8 = uVar8 + 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 < *(ushort *)(lVar3 + 0x126));
      }
      puVar6 = (undefined8 *)func_0x00828490(plVar5,_Facebook_Unity_IFacebook_TypeInfo,6);
LAB_00b7b6f0:
                    /* WARNING: Could not recover jumptable at 0x00b7b70c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar6)(plVar5,plVar2,uVar4,puVar6[1]);
      return;
    }
  }
  uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar4,0);
}



// 00976cac  Scoutible.Game.Common.Controllers.SSOPanel$$BeginFacebookLogin
//   void Scoutible_Game_Common_Controllers_SSOPanel__BeginFacebookLogin (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__BeginFacebookLogin(long this,long method)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long extraout_x1;
  long method_00;
  uint uVar7;
  ulong uVar8;
  int *piVar9;
  
  if ((bRam0000000001ad7698 & 1) == 0) {
    func_0x00876ab4(0x3dd1);
    bRam0000000001ad7698 = 1;
    method = extraout_x1;
  }
  bVar1 = Scoutible_Game_Common_Controllers_SSOPanel__CheckFacebookReady(this,method);
  if (!bVar1) {
    if (*(long *)(this + 0x38) /*_errorText*/ != 0) {
      TMPro_TMP_Text__set_text
                (*(long *)(this + 0x38) /*_errorText*/,
                 _STR_Facebook_is_temporarily_unavailable__Wait_a_moment_and_try_a,0);
      lVar3 = *(long *)(this + 0x30) /*_errorDisplay*/;
      if (lVar3 != 0) {
        if (pcRam0000000001adb168 == (code *)0x0) {
          pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
        }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adb168)(lVar3,1);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(undefined8 *)(this + 0x88) /*_readableProviderName*/ = _STR_Facebook;
  Scoutible_Game_Common_Controllers_SSOPanel__HideError(this,method_00);
  plVar2 = (long *)func_0x00876ac4(_string___TypeInfo,2);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((_STR_email != 0) &&
     (lVar3 = func_0x00876b6c(_STR_email,*(undefined8 *)(*plVar2 + 0x40)), lVar3 == 0)) {
LAB_00976e24:
    uVar4 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar4,0);
  }
  uVar7 = *(uint *)(plVar2 + 3);
  if (uVar7 != 0) {
    plVar2[4] = _STR_email;
    if (_STR_public_profile != 0) {
      lVar3 = func_0x00876b6c(_STR_public_profile,*(undefined8 *)(*plVar2 + 0x40));
      if (lVar3 == 0) goto LAB_00976e24;
      uVar7 = *(uint *)(plVar2 + 3);
    }
    if (1 < uVar7) {
      plVar2[5] = _STR_public_profile;
      uVar4 = func_0x00876b7c(_Facebook_Unity_FacebookDelegate_ILoginResult__TypeInfo);
      Facebook_Unity_FacebookDelegate_object____ctor
                (uVar4,this,
                 _Method_Scoutible_Game_Common_Controllers_SSOPanel_FacebookLogin_OnResult__,
                 _Method_Facebook_Unity_FacebookDelegate_ILoginResult___ctor__);
      if (((*(byte *)(_Facebook_Unity_FB_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Facebook_Unity_FB_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      if ((bRam0000000001ad8c38 & 1) == 0) {
        func_0x00876ab4(0x2072,uVar4,0);
        bRam0000000001ad8c38 = 1;
      }
      if (((*(byte *)(_Facebook_Unity_FB_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Facebook_Unity_FB_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      plVar5 = (long *)Facebook_Unity_FB__get_FacebookImpl();
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar3 = *plVar5;
      if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
        uVar8 = 0;
        piVar9 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == _Facebook_Unity_IFacebook_TypeInfo) {
            puVar6 = (undefined8 *)(lVar3 + (ulong)(*piVar9 + 6) * 0x10 + 0x130);
            goto LAB_00b7b6f0;
          }
          uVar8 = uVar8 + 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 < *(ushort *)(lVar3 + 0x126));
      }
      puVar6 = (undefined8 *)func_0x00828490(plVar5,_Facebook_Unity_IFacebook_TypeInfo,6);
LAB_00b7b6f0:
                    /* WARNING: Could not recover jumptable at 0x00b7b70c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar6)(plVar5,plVar2,uVar4,puVar6[1]);
      return;
    }
  }
  uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar4,0);
}



// 00976e34  Scoutible.Game.Common.Controllers.SSOPanel$$FacebookLogin_OnResult
//   void Scoutible_Game_Common_Controllers_SSOPanel__FacebookLogin_OnResult (Scoutible_Game_Common_Controllers_SSOPanel_o* this, Facebook_Unity_IResult_o* result, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00977420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__FacebookLogin_OnResult
               (long this,long result,long method)

{
  undefined8 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  int *piVar9;
  long *plVar10;
  uint uVar11;
  
  if ((bRam0000000001ad7699 & 1) == 0) {
    func_0x00876ab4(0x3dda);
    bRam0000000001ad7699 = 1;
  }
  if (result == 0) {
LAB_00976f7c:
    if (*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/ == 0) {
LAB_00977418:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/,0);
    puVar3 = (undefined8 *)&STR_Facebook_did_not_respond_to_the_request__Please_try_again_;
  }
  else {
    lVar6 = *(long *)result;
    if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
      uVar7 = 0;
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _Facebook_Unity_IResult_TypeInfo) {
          puVar3 = (undefined8 *)(lVar6 + (ulong)(*piVar9 + 3) * 0x10 + 0x130);
          goto LAB_00976ee0;
        }
        uVar7 = uVar7 + 1;
        piVar9 = piVar9 + 4;
      } while (uVar7 < *(ushort *)(lVar6 + 0x126));
    }
    puVar3 = (undefined8 *)func_0x00828490(result,_Facebook_Unity_IResult_TypeInfo,3);
LAB_00976ee0:
    uVar7 = (*(code *)*puVar3)(result,puVar3[1]);
    if ((uVar7 & 1) == 0) {
      lVar6 = *(long *)result;
      if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
        uVar7 = 0;
        piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == _Facebook_Unity_IResult_TypeInfo) {
            puVar3 = (undefined8 *)(lVar6 + (ulong)(*piVar9 + 2) * 0x10 + 0x130);
            goto LAB_00976f64;
          }
          uVar7 = uVar7 + 1;
          piVar9 = piVar9 + 4;
        } while (uVar7 < *(ushort *)(lVar6 + 0x126));
      }
      puVar3 = (undefined8 *)func_0x00828490(result,_Facebook_Unity_IResult_TypeInfo,2);
LAB_00976f64:
      uVar4 = (*(code *)*puVar3)(result,puVar3[1]);
      uVar7 = System_String__IsNullOrEmpty(uVar4,0);
      if ((uVar7 & 1) != 0) goto LAB_00976f7c;
      lVar6 = *(long *)result;
      if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
        uVar7 = 0;
        puVar8 = (uint *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(puVar8 + -2) == _Facebook_Unity_IResult_TypeInfo) {
            puVar3 = (undefined8 *)(lVar6 + (ulong)*puVar8 * 0x10 + 0x130);
            goto LAB_0097700c;
          }
          uVar7 = uVar7 + 1;
          puVar8 = puVar8 + 4;
        } while (uVar7 < *(ushort *)(lVar6 + 0x126));
      }
      puVar3 = (undefined8 *)func_0x00828490(result,_Facebook_Unity_IResult_TypeInfo,0);
LAB_0097700c:
      uVar4 = (*(code *)*puVar3)(result,puVar3[1]);
      uVar7 = System_String__IsNullOrEmpty(uVar4,0);
      if ((uVar7 & 1) == 0) {
        if (*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/ == 0) goto LAB_00977418;
        UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/,0);
        lVar6 = *(long *)result;
        if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
          uVar7 = 0;
          puVar8 = (uint *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(puVar8 + -2) == _Facebook_Unity_IResult_TypeInfo) {
              puVar3 = (undefined8 *)(lVar6 + (ulong)*puVar8 * 0x10 + 0x130);
              goto LAB_00977164;
            }
            uVar7 = uVar7 + 1;
            puVar8 = puVar8 + 4;
          } while (uVar7 < *(ushort *)(lVar6 + 0x126));
        }
        puVar3 = (undefined8 *)func_0x00828490(result,_Facebook_Unity_IResult_TypeInfo,0);
LAB_00977164:
        uVar4 = (*(code *)*puVar3)(result,puVar3[1]);
        uVar4 = System_String__Concat(_STR_Error_response_from_Facebook__,uVar4,0);
        goto Scoutible_Game_Common_Controllers_SSOPanel__ShowError;
      }
      if (((*(byte *)(_Facebook_Unity_FB_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Facebook_Unity_FB_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar7 = Facebook_Unity_FB__get_IsLoggedIn(0);
      if ((uVar7 & 1) == 0) {
        if (*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/ == 0) goto LAB_00977418;
        UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/,0);
        puVar3 = (undefined8 *)&STR_You_are_not_signed_into_Facebook_;
      }
      else {
        if (cRam0000000001ad77c3 == '\0') {
          func_0x00876ab4(0x53);
          cRam0000000001ad77c3 = '\x01';
        }
        if (**(long **)(_Facebook_Unity_AccessToken_TypeInfo + 0xb8) != 0) {
          plVar10 = *(long **)(**(long **)(_Facebook_Unity_AccessToken_TypeInfo + 0xb8) + 0x20);
          if (plVar10 != (long *)0x0) {
            lVar6 = *plVar10;
            if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
              uVar7 = 0;
              puVar8 = (uint *)(*(long *)(lVar6 + 0xb0) + 8);
              do {
                if (*(long *)(puVar8 + -2) ==
                    _System_Collections_Generic_IEnumerable_string__TypeInfo) {
                  puVar3 = (undefined8 *)(lVar6 + (ulong)*puVar8 * 0x10 + 0x130);
                  goto LAB_009771bc;
                }
                uVar7 = uVar7 + 1;
                puVar8 = puVar8 + 4;
              } while (uVar7 < *(ushort *)(lVar6 + 0x126));
            }
            puVar3 = (undefined8 *)
                     func_0x00828490(plVar10,
                                     _System_Collections_Generic_IEnumerable_string__TypeInfo,0);
LAB_009771bc:
            plVar10 = (long *)(*(code *)*puVar3)(plVar10,puVar3[1]);
            uVar11 = 0;
            uVar2 = 0;
            do {
              uVar5 = uVar2;
              if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              lVar6 = *plVar10;
              if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
                uVar7 = 0;
                puVar8 = (uint *)(*(long *)(lVar6 + 0xb0) + 8);
                do {
                  if (*(long *)(puVar8 + -2) == _System_Collections_IEnumerator_TypeInfo) {
                    puVar3 = (undefined8 *)(lVar6 + (ulong)*puVar8 * 0x10 + 0x130);
                    goto LAB_009772ec;
                  }
                  uVar7 = uVar7 + 1;
                  puVar8 = puVar8 + 4;
                } while (uVar7 < *(ushort *)(lVar6 + 0x126));
              }
              puVar3 = (undefined8 *)
                       func_0x00828490(plVar10,_System_Collections_IEnumerator_TypeInfo,0);
LAB_009772ec:
              uVar7 = (*(code *)*puVar3)(plVar10,puVar3[1]);
              if ((uVar7 & 1) == 0) {
                if (plVar10 == (long *)0x0) goto LAB_0097736c;
                lVar6 = *plVar10;
                if ((ulong)*(ushort *)(lVar6 + 0x126) == 0) goto LAB_00977344;
                uVar7 = 0;
                puVar8 = (uint *)(*(long *)(lVar6 + 0xb0) + 8);
                goto LAB_00977328;
              }
              lVar6 = *plVar10;
              if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
                uVar7 = 0;
                puVar8 = (uint *)(*(long *)(lVar6 + 0xb0) + 8);
                do {
                  if (*(long *)(puVar8 + -2) ==
                      _System_Collections_Generic_IEnumerator_string__TypeInfo) {
                    puVar3 = (undefined8 *)(lVar6 + (ulong)*puVar8 * 0x10 + 0x130);
                    goto LAB_00977248;
                  }
                  uVar7 = uVar7 + 1;
                  puVar8 = puVar8 + 4;
                } while (uVar7 < *(ushort *)(lVar6 + 0x126));
              }
              puVar3 = (undefined8 *)
                       func_0x00828490(plVar10,
                                       _System_Collections_Generic_IEnumerator_string__TypeInfo,0);
LAB_00977248:
              uVar4 = (*(code *)*puVar3)(plVar10,puVar3[1]);
              uVar7 = System_String__op_Equality(uVar4,_STR_email,0);
              uVar2 = 1;
              if ((uVar7 & 1) == 0) {
                uVar2 = System_String__op_Equality(uVar4,_STR_public_profile,0);
                uVar11 = uVar11 | uVar2;
                uVar2 = uVar5;
              }
            } while( true );
          }
          goto LAB_00977418;
        }
        if (*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/ == 0) goto LAB_00977418;
        UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/,0);
        puVar3 = (undefined8 *)&STR_Access_token_was_not_received_from_Facebook_;
      }
    }
    else {
      if (*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/ == 0) goto LAB_00977418;
      UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/,0);
      puVar3 = (undefined8 *)&STR_The_Facebook_sign_in_request_was_canceled_;
    }
  }
  goto LAB_00976f94;
  while( true ) {
    uVar7 = uVar7 + 1;
    puVar8 = puVar8 + 4;
    if (*(ushort *)(lVar6 + 0x126) <= uVar7) break;
LAB_00977328:
    if (*(long *)(puVar8 + -2) == _System_IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar6 + (ulong)*puVar8 * 0x10 + 0x130);
      goto LAB_00977360;
    }
  }
LAB_00977344:
  puVar3 = (undefined8 *)func_0x00828490(plVar10,_System_IDisposable_TypeInfo,0);
LAB_00977360:
  (*(code *)*puVar3)(plVar10,puVar3[1]);
LAB_0097736c:
  if ((uVar11 & uVar5) != 0) {
    uVar4 = func_0x00876b7c(_Facebook_Unity_FacebookDelegate_IGraphResult__TypeInfo);
    Facebook_Unity_FacebookDelegate_object____ctor
              (uVar4,this,
               _Method_Scoutible_Game_Common_Controllers_SSOPanel_FacebookInfoRequest_OnResult__,
               _Method_Facebook_Unity_FacebookDelegate_IGraphResult___ctor__);
    if (((*(byte *)(_Facebook_Unity_FB_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Facebook_Unity_FB_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar1 = _STR__me_fields_id_email_first_name_last_name;
    if ((bRam0000000001ad8c3f & 1) == 0) {
      func_0x00876ab4(0x2066,0,uVar4,0,0);
      bRam0000000001ad8c3f = 1;
    }
    uVar7 = System_String__IsNullOrEmpty(uVar1,0);
    if ((uVar7 & 1) != 0) {
      uVar4 = func_0x00876b7c(_System_ArgumentNullException_TypeInfo);
      System_ArgumentNullException___ctor
                (uVar4,_STR_query,_STR_The_query_param_cannot_be_null_or_empty,0);
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar4,_Method_Facebook_Unity_FB_API__);
    }
    if (((*(byte *)(_Facebook_Unity_FB_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Facebook_Unity_FB_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar10 = (long *)Facebook_Unity_FB__get_FacebookImpl();
    if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar6 = *plVar10;
    if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
      uVar7 = 0;
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _Facebook_Unity_IFacebook_TypeInfo) {
          puVar3 = (undefined8 *)(lVar6 + (ulong)(*piVar9 + 0xb) * 0x10 + 0x130);
          goto LAB_00b70480;
        }
        uVar7 = uVar7 + 1;
        piVar9 = piVar9 + 4;
      } while (uVar7 < *(ushort *)(lVar6 + 0x126));
    }
    puVar3 = (undefined8 *)func_0x00828490(plVar10,_Facebook_Unity_IFacebook_TypeInfo,0xb);
LAB_00b70480:
                    /* WARNING: Could not recover jumptable at 0x00b704a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar3)(plVar10,uVar1,0,0,uVar4,puVar3[1]);
    return;
  }
  if (*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/ == 0) goto LAB_00977418;
  UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/,0);
  puVar3 = (undefined8 *)&STR_The_Facebook_permissions_required_for_sign_in_were_declined_;
LAB_00976f94:
  uVar4 = *puVar3;
Scoutible_Game_Common_Controllers_SSOPanel__ShowError:
  if (*(long *)(this + 0x38) /*_errorText*/ != 0) {
    TMPro_TMP_Text__set_text(*(long *)(this + 0x38) /*_errorText*/,uVar4,0);
    lVar6 = *(long *)(this + 0x30) /*_errorDisplay*/;
    if (lVar6 != 0) {
      if (pcRam0000000001adb168 == (code *)0x0) {
        pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
      }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adb168)(lVar6,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00977460  Scoutible.Game.Common.Controllers.SSOPanel$$FacebookInfoRequest_OnResult
//   void Scoutible_Game_Common_Controllers_SSOPanel__FacebookInfoRequest_OnResult (Scoutible_Game_Common_Controllers_SSOPanel_o* this, Facebook_Unity_IGraphResult_o* result, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__FacebookInfoRequest_OnResult
               (long this,long result,long method)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  int *piVar9;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  long lStack_48;
  
  if ((bRam0000000001ad769a & 1) == 0) {
    func_0x00876ab4(0x3dd9);
    bRam0000000001ad769a = 1;
  }
  lStack_48 = 0;
  lStack_60 = 0;
  lStack_58 = 0;
  lStack_68 = 0;
  if (result == 0) goto LAB_00977a44;
  lVar6 = *(long *)result;
  if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
    uVar7 = 0;
    puVar8 = (uint *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(puVar8 + -2) == _Facebook_Unity_IResult_TypeInfo) {
        puVar1 = (undefined8 *)(lVar6 + (ulong)*puVar8 * 0x10 + 0x130);
        goto LAB_00977514;
      }
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 4;
    } while (uVar7 < *(ushort *)(lVar6 + 0x126));
  }
  puVar1 = (undefined8 *)func_0x00828490(result,_Facebook_Unity_IResult_TypeInfo,0);
LAB_00977514:
  uVar2 = (*(code *)*puVar1)(result,puVar1[1]);
  uVar7 = System_String__IsNullOrEmpty(uVar2,0);
  if ((uVar7 & 1) == 0) {
    if (*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/ == 0) goto LAB_00977a44;
    UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/,0);
    lVar6 = *(long *)result;
    if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
      uVar7 = 0;
      puVar8 = (uint *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(puVar8 + -2) == _Facebook_Unity_IResult_TypeInfo) {
          puVar1 = (undefined8 *)(lVar6 + (ulong)*puVar8 * 0x10 + 0x130);
          goto LAB_00977660;
        }
        uVar7 = uVar7 + 1;
        puVar8 = puVar8 + 4;
      } while (uVar7 < *(ushort *)(lVar6 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(result,_Facebook_Unity_IResult_TypeInfo,0);
LAB_00977660:
    uVar2 = (*(code *)*puVar1)(result,puVar1[1]);
    plVar3 = (long *)0x0;
    lVar6 = System_String__Concat(_STR_Error_response_from_Facebook_query__,uVar2);
    goto LAB_00977a04;
  }
  lVar6 = *(long *)result;
  if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
    uVar7 = 0;
    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == _Facebook_Unity_IResult_TypeInfo) {
        puVar1 = (undefined8 *)(lVar6 + (ulong)(*piVar9 + 1) * 0x10 + 0x130);
        goto LAB_009775dc;
      }
      uVar7 = uVar7 + 1;
      piVar9 = piVar9 + 4;
    } while (uVar7 < *(ushort *)(lVar6 + 0x126));
  }
  puVar1 = (undefined8 *)func_0x00828490(result,_Facebook_Unity_IResult_TypeInfo,1);
LAB_009775dc:
  uVar2 = (*(code *)*puVar1)(result,puVar1[1]);
  plVar3 = &lStack_48;
  uVar7 = Facebook_Unity_Utilities__TryGetValue_string_
                    (uVar2,_STR_id,plVar3,_Method_Facebook_Unity_Utilities_TryGetValue_string___);
  if ((uVar7 & 1) == 0) {
LAB_009779e8:
    if (*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/ == 0) {
LAB_00977a44:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/,0);
    plVar5 = (long *)&STR_Failed_to_get_the_required_user_data_from_Facebook__Try_agai;
  }
  else {
    lVar6 = *(long *)result;
    if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
      uVar7 = 0;
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _Facebook_Unity_IResult_TypeInfo) {
          puVar1 = (undefined8 *)(lVar6 + (ulong)(*piVar9 + 1) * 0x10 + 0x130);
          goto LAB_009776a0;
        }
        uVar7 = uVar7 + 1;
        piVar9 = piVar9 + 4;
      } while (uVar7 < *(ushort *)(lVar6 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(result,_Facebook_Unity_IResult_TypeInfo,1);
LAB_009776a0:
    uVar2 = (*(code *)*puVar1)(result,puVar1[1]);
    plVar3 = &lStack_58;
    uVar7 = Facebook_Unity_Utilities__TryGetValue_string_
                      (uVar2,_STR_email,plVar3,
                       _Method_Facebook_Unity_Utilities_TryGetValue_string___);
    if ((uVar7 & 1) == 0) goto LAB_009779e8;
    lVar6 = *(long *)result;
    if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
      uVar7 = 0;
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _Facebook_Unity_IResult_TypeInfo) {
          puVar1 = (undefined8 *)(lVar6 + (ulong)(*piVar9 + 1) * 0x10 + 0x130);
          goto LAB_00977720;
        }
        uVar7 = uVar7 + 1;
        piVar9 = piVar9 + 4;
      } while (uVar7 < *(ushort *)(lVar6 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(result,_Facebook_Unity_IResult_TypeInfo,1);
LAB_00977720:
    uVar2 = (*(code *)*puVar1)(result,puVar1[1]);
    plVar3 = &lStack_60;
    uVar7 = Facebook_Unity_Utilities__TryGetValue_string_
                      (uVar2,_STR_first_name,plVar3,
                       _Method_Facebook_Unity_Utilities_TryGetValue_string___);
    if ((uVar7 & 1) == 0) goto LAB_009779e8;
    lVar6 = *(long *)result;
    if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
      uVar7 = 0;
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _Facebook_Unity_IResult_TypeInfo) {
          puVar1 = (undefined8 *)(lVar6 + (ulong)(*piVar9 + 1) * 0x10 + 0x130);
          goto LAB_009777a0;
        }
        uVar7 = uVar7 + 1;
        piVar9 = piVar9 + 4;
      } while (uVar7 < *(ushort *)(lVar6 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(result,_Facebook_Unity_IResult_TypeInfo,1);
LAB_009777a0:
    uVar2 = (*(code *)*puVar1)(result,puVar1[1]);
    plVar3 = &lStack_68;
    uVar7 = Facebook_Unity_Utilities__TryGetValue_string_
                      (uVar2,_STR_last_name,plVar3,
                       _Method_Facebook_Unity_Utilities_TryGetValue_string___);
    if ((uVar7 & 1) == 0) goto LAB_009779e8;
    if (cRam0000000001ad77c3 == '\0') {
      func_0x00876ab4(0x53);
      cRam0000000001ad77c3 = '\x01';
    }
    lVar6 = **(long **)(_Facebook_Unity_AccessToken_TypeInfo + 0xb8);
    if (lVar6 != 0) {
      plVar3 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                      );
      Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar3,0);
      lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(_STR_facebook,0);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x1b0))
                  (plVar3,_STR_sso_provider,lVar4,*(undefined8 *)(*plVar3 + 0x1b8));
        lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lStack_48,0);
        (**(code **)(*plVar3 + 0x1b0))(plVar3,_STR_sso_id,lVar4,*(undefined8 *)(*plVar3 + 0x1b8));
        lVar4 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
        Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(lVar4,0);
        (**(code **)(*plVar3 + 0x1b0))
                  (plVar3,_STR_sso_credentials,lVar4,*(undefined8 *)(*plVar3 + 0x1b8));
        plVar5 = (long *)(**(code **)(*plVar3 + 0x1a0))
                                   (plVar3,_STR_sso_credentials,*(undefined8 *)(*plVar3 + 0x1a8));
        lVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                          (*(long *)(lVar6 + 0x10),0);
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 0x1b0))
                    (plVar5,_STR_user_token,lVar6,*(undefined8 *)(*plVar5 + 0x1b8));
          lVar6 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
          Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(lVar6,0);
          (**(code **)(*plVar3 + 0x1b0))(plVar3,_STR_user,lVar6,*(undefined8 *)(*plVar3 + 0x1b8));
          plVar5 = (long *)(**(code **)(*plVar3 + 0x1a0))
                                     (plVar3,_STR_user,*(undefined8 *)(*plVar3 + 0x1a8));
          lVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lStack_58,0);
          if (plVar5 != (long *)0x0) {
            lVar4 = *(long *)(*plVar5 + 0x1b8);
            (**(code **)(*plVar5 + 0x1b0))(plVar5,_STR_email,lVar6);
            plVar5 = (long *)(**(code **)(*plVar3 + 0x1a0))
                                       (plVar3,_STR_user,*(undefined8 *)(*plVar3 + 0x1a8));
            lVar6 = Scoutible_Game_Common_Controllers_SSOPanel__CombineUserDisplayName
                              ((long)plVar5,lStack_60,lStack_68,lVar4);
            lVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar6,0);
            if (plVar5 != (long *)0x0) {
              (**(code **)(*plVar5 + 0x1b0))
                        (plVar5,_STR_name,lVar6,*(undefined8 *)(*plVar5 + 0x1b8));
              lVar4 = (**(code **)(*plVar3 + 0x160))(plVar3,*(undefined8 *)(*plVar3 + 0x168));
              Scoutible_Game_Common_Controllers_SSOPanel__BeginScoutibleLogin(this,lVar4,lVar6);
              return;
            }
          }
        }
      }
      goto LAB_00977a44;
    }
    if (*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/ == 0) goto LAB_00977a44;
    UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/,0);
    plVar5 = (long *)&STR_Facebook_access_was_revoked_while_signing_in__Try_again_;
  }
  lVar6 = *plVar5;
LAB_00977a04:
  Scoutible_Game_Common_Controllers_SSOPanel__ShowError(this,lVar6,(long)plVar3);
  return;
}



// 00977a50  Scoutible.Game.Common.Controllers.SSOPanel$$ScoutibleLogin_OnFailure
//   void Scoutible_Game_Common_Controllers_SSOPanel__ScoutibleLogin_OnFailure (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__ScoutibleLogin_OnFailure(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long in_x2;
  long lStack_28;
  
  if ((bRam0000000001ad769c & 1) == 0) {
    func_0x00876ab4(0x3de8);
    bRam0000000001ad769c = 1;
  }
  if ((*(long *)(this + 0x58) /*_loginRequest*/ == 0) ||
     (lVar1 = *(long *)(*(long *)(this + 0x58) /*_loginRequest*/ + 0x20), lVar1 == 0)) goto LAB_00977b44;
  lVar1 = UnityEngine_Networking_UnityWebRequest__get_responseCode(lVar1,0);
  if (lVar1 == 0x191) {
    in_x2 = 0;
    lVar1 = System_String__Concat
                      (*(undefined8 *)(this + 0x88) /*_readableProviderName*/,
                       _STR__did_not_accept_the_sign_in_request__Please_try_again_);
LAB_00977b18:
  }
  else {
    if (lVar1 - 400U < 200) {
      lStack_28 = lVar1;
      uVar2 = func_0x00876b70(_long_TypeInfo,&lStack_28);
      in_x2 = 0;
      lVar1 = System_String__Format
                        (_STR_An_error_occurred_while_signing_in___0____Try_again_or_conta,uVar2);
      goto LAB_00977b18;
    }
    lVar1 = _STR_Unable_to_connect_your_account_to_Scoutible__Check_your_netw;
  }
  Scoutible_Game_Common_Controllers_SSOPanel__ShowError(this,lVar1,in_x2);
  if (*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/ != 0) {
    UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/,0);
    return;
  }
LAB_00977b44:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00977b48  Scoutible.Game.Common.Controllers.SSOPanel$$ScoutibleLogin_OnSuccess
//   void Scoutible_Game_Common_Controllers_SSOPanel__ScoutibleLogin_OnSuccess (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__ScoutibleLogin_OnSuccess(long this,long method)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long method_00;
  ulong uVar4;
  long extraout_x1;
  long method_01;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  if ((bRam0000000001ad769d & 1) == 0) {
    func_0x00876ab4(0x3de9);
    bRam0000000001ad769d = 1;
  }
  if (((*(long *)(this + 0x58) /*_loginRequest*/ != 0) &&
      (lVar2 = *(long *)(*(long *)(this + 0x58) /*_loginRequest*/ + 0x20), lVar2 != 0)) &&
     (lVar2 = UnityEngine_Networking_UnityWebRequest__get_downloadHandler(lVar2,0), lVar2 != 0)) {
    lVar2 = UnityEngine_Networking_DownloadHandler__get_text(lVar2,0);
    plVar3 = (long *)Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar2,0);
    if ((plVar3 != (long *)0x0) &&
       (plVar3 = (long *)(**(code **)(*plVar3 + 0x1a0))
                                   (plVar3,_STR_access_token,*(undefined8 *)(*plVar3 + 0x1a8)),
       plVar3 != (long *)0x0)) {
      auVar8 = (**(code **)(*plVar3 + 0x1c0))(plVar3,*(undefined8 *)(*plVar3 + 0x1c8));
      lVar2 = auVar8._8_8_;
      if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo);
        lVar2 = extraout_x1;
      }
      Scoutible_Game_Common_Net_ScoutibleUser__set_accessToken(auVar8._0_8_,lVar2);
      Scoutible_Game_Common_Net_ScoutibleUser__SaveAuthentication(method_00);
      if ((bRam0000000001ad769e & 1) == 0) {
        func_0x00876ab4(0x3de7);
        bRam0000000001ad769e = 1;
      }
      lVar2 = func_0x00876b7c(_Scoutible_Engine_Net_RequestWrapper_TypeInfo);
      Scoutible_Engine_Net_RequestWrapper___ctor(lVar2,_STR_get_user,0,0);
      *(long *)(this + 0x60) /*_getUserRequest*/ = lVar2;
      if (((*(byte *)(_Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo + 0x12f) >> 1 & 1) !=
           0) && (*(int *)(_Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      puVar5 = *(undefined8 **)(_Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo + 0xb8);
      lVar6 = puVar5[1];
      uVar4 = _Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo;
      if (lVar6 == 0) {
        if (((*(byte *)(_Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo + 0x12f) >> 1 & 1)
             != 0) &&
           (*(int *)(_Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
          puVar5 = *(undefined8 **)(_Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo + 0xb8)
          ;
        }
        uVar7 = *puVar5;
        lVar6 = func_0x00876b7c(_System_Func_UnityWebRequest__TypeInfo);
        uVar4 = System_Func_Value____ctor
                          (lVar6,uVar7,
                           _Method_Scoutible_Game_Common_Controllers_SSOPanel___c__ScoutibleLogin_GetUser_b__62_0__
                           ,_Method_System_Func_UnityWebRequest___ctor__);
        *(long *)(*(long *)(_Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo + 0xb8) + 8) =
             lVar6;
      }
      if (lVar2 != 0) {
        *(long *)(lVar2 + 0x28) = lVar6;
        if (*(long *)(this + 0x60) /*_getUserRequest*/ != 0) {
          *(undefined4 *)(*(long *)(this + 0x60) /*_getUserRequest*/ + 0x3c) = 10;
          uVar4 = 0;
          if (*(long *)(this + 0x60) /*_getUserRequest*/ != 0) {
            Scoutible_Engine_Net_RequestWrapper__AddFailureCode(*(long *)(this + 0x60) /*_getUserRequest*/,400,0);
            uVar4 = 0;
            if (*(long *)(this + 0x60) /*_getUserRequest*/ != 0) {
              Scoutible_Engine_Net_RequestWrapper__AddFailureCode(*(long *)(this + 0x60) /*_getUserRequest*/,0x191,0);
              uVar4 = 0;
              if (*(long *)(this + 0x60) /*_getUserRequest*/ != 0) {
                bVar1 = Scoutible_Engine_Net_RequestWrapper__AddFailureCode
                                  (*(long *)(this + 0x60) /*_getUserRequest*/,500,0);
                uVar4 = (ulong)bVar1;
                if (*(long *)(this + 0x60) /*_getUserRequest*/ != 0) {
                  lVar2 = *(long *)(*(long *)(this + 0x60) /*_getUserRequest*/ + 0x50);
                  uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                  uVar4 = UnityEngine_Events_UnityAction___ctor
                                    (uVar7,this,
                                     _Method_Scoutible_Game_Common_Controllers_SSOPanel_ScoutibleLogin_GetUser_OnFailure__
                                     ,0);
                  if (lVar2 != 0) {
                    uVar4 = UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar7,0);
                    if (*(long *)(this + 0x60) /*_getUserRequest*/ != 0) {
                      lVar2 = *(long *)(*(long *)(this + 0x60) /*_getUserRequest*/ + 0x48);
                      uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                      uVar4 = UnityEngine_Events_UnityAction___ctor
                                        (uVar7,this,
                                         _Method_Scoutible_Game_Common_Controllers_SSOPanel_ScoutibleLogin_GetUser_OnSuccess__
                                         ,0);
                      if (lVar2 != 0) {
                        UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar7,0);
                        if (cRam0000000001ad7242 == '\0') {
                          func_0x00876ab4(0x3c7c);
                          cRam0000000001ad7242 = '\x01';
                        }
                        lVar2 = **(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8);
                        uVar4 = 0;
                        if (lVar2 != 0) {
                          lVar6 = *(long *)(this + 0x60) /*_getUserRequest*/;
                          method_01 = 1;
                          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          if (*(long *)(lVar6 + 0x28) != 0) {
                            Scoutible_Engine_Net_RequestManager__CancelRequest
                                      (lVar2,*(long *)(lVar6 + 0x18),1);
                            *(undefined1 *)(lVar6 + 0x44) = 1;
                            Scoutible_Engine_Net_RequestManager__AddRequest(lVar2,lVar6,method_01);
                            Scoutible_Engine_Net_RequestManager__StartRequest(lVar2,lVar6,method_01)
                            ;
                          }
                          return;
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
      FUN_00876b84(uVar4);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00977cfc  Scoutible.Game.Common.Controllers.SSOPanel$$ScoutibleLogin_GetUser
//   void Scoutible_Game_Common_Controllers_SSOPanel__ScoutibleLogin_GetUser (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__ScoutibleLogin_GetUser(long this,long method)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  long extraout_x1;
  long method_00;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((bRam0000000001ad769e & 1) == 0) {
    func_0x00876ab4(0x3de7);
    bRam0000000001ad769e = 1;
    method = extraout_x1;
  }
  lVar2 = func_0x00876b7c(_Scoutible_Engine_Net_RequestWrapper_TypeInfo,method);
  Scoutible_Engine_Net_RequestWrapper___ctor(lVar2,_STR_get_user,0,0);
  *(long *)(this + 0x60) /*_getUserRequest*/ = lVar2;
  if (((*(byte *)(_Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  puVar4 = *(undefined8 **)(_Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo + 0xb8);
  lVar5 = puVar4[1];
  uVar3 = _Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo;
  if (lVar5 == 0) {
    if (((*(byte *)(_Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo + 0x12f) >> 1 & 1) != 0
        ) && (*(int *)(_Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
      puVar4 = *(undefined8 **)(_Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo + 0xb8);
    }
    uVar6 = *puVar4;
    lVar5 = func_0x00876b7c(_System_Func_UnityWebRequest__TypeInfo);
    uVar3 = System_Func_Value____ctor
                      (lVar5,uVar6,
                       _Method_Scoutible_Game_Common_Controllers_SSOPanel___c__ScoutibleLogin_GetUser_b__62_0__
                       ,_Method_System_Func_UnityWebRequest___ctor__);
    *(long *)(*(long *)(_Scoutible_Game_Common_Controllers_SSOPanel___c_TypeInfo + 0xb8) + 8) =
         lVar5;
  }
  if (lVar2 != 0) {
    *(long *)(lVar2 + 0x28) = lVar5;
    if (*(long *)(this + 0x60) /*_getUserRequest*/ != 0) {
      *(undefined4 *)(*(long *)(this + 0x60) /*_getUserRequest*/ + 0x3c) = 10;
      uVar3 = 0;
      if (*(long *)(this + 0x60) /*_getUserRequest*/ != 0) {
        Scoutible_Engine_Net_RequestWrapper__AddFailureCode(*(long *)(this + 0x60) /*_getUserRequest*/,400,0);
        uVar3 = 0;
        if (*(long *)(this + 0x60) /*_getUserRequest*/ != 0) {
          Scoutible_Engine_Net_RequestWrapper__AddFailureCode(*(long *)(this + 0x60) /*_getUserRequest*/,0x191,0);
          uVar3 = 0;
          if (*(long *)(this + 0x60) /*_getUserRequest*/ != 0) {
            bVar1 = Scoutible_Engine_Net_RequestWrapper__AddFailureCode
                              (*(long *)(this + 0x60) /*_getUserRequest*/,500,0);
            uVar3 = (ulong)bVar1;
            if (*(long *)(this + 0x60) /*_getUserRequest*/ != 0) {
              lVar2 = *(long *)(*(long *)(this + 0x60) /*_getUserRequest*/ + 0x50);
              uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
              uVar3 = UnityEngine_Events_UnityAction___ctor
                                (uVar6,this,
                                 _Method_Scoutible_Game_Common_Controllers_SSOPanel_ScoutibleLogin_GetUser_OnFailure__
                                 ,0);
              if (lVar2 != 0) {
                uVar3 = UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar6,0);
                if (*(long *)(this + 0x60) /*_getUserRequest*/ != 0) {
                  lVar2 = *(long *)(*(long *)(this + 0x60) /*_getUserRequest*/ + 0x48);
                  uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                  uVar3 = UnityEngine_Events_UnityAction___ctor
                                    (uVar6,this,
                                     _Method_Scoutible_Game_Common_Controllers_SSOPanel_ScoutibleLogin_GetUser_OnSuccess__
                                     ,0);
                  if (lVar2 != 0) {
                    UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar6,0);
                    if (cRam0000000001ad7242 == '\0') {
                      func_0x00876ab4(0x3c7c);
                      cRam0000000001ad7242 = '\x01';
                    }
                    lVar2 = **(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8);
                    uVar3 = 0;
                    if (lVar2 != 0) {
                      lVar5 = *(long *)(this + 0x60) /*_getUserRequest*/;
                      method_00 = 1;
                      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      if (*(long *)(lVar5 + 0x28) != 0) {
                        Scoutible_Engine_Net_RequestManager__CancelRequest
                                  (lVar2,*(long *)(lVar5 + 0x18),1);
                        *(undefined1 *)(lVar5 + 0x44) = 1;
                        Scoutible_Engine_Net_RequestManager__AddRequest(lVar2,lVar5,method_00);
                        Scoutible_Engine_Net_RequestManager__StartRequest(lVar2,lVar5,method_00);
                      }
                      return;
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
  FUN_00876b84(uVar3);
}



// 00977f3c  Scoutible.Game.Common.Controllers.SSOPanel$$ScoutibleLogin_GetUser_OnFailure
//   void Scoutible_Game_Common_Controllers_SSOPanel__ScoutibleLogin_GetUser_OnFailure (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__ScoutibleLogin_GetUser_OnFailure
               (long this,long method)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long in_x2;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  if ((bRam0000000001ad769f & 1) == 0) {
    func_0x00876ab4(0x3de5);
    bRam0000000001ad769f = 1;
  }
  if ((*(long *)(this + 0x60) /*_getUserRequest*/ != 0) &&
     (lVar2 = *(long *)(*(long *)(this + 0x60) /*_getUserRequest*/ + 0x20), lVar2 != 0)) {
    lVar2 = UnityEngine_Networking_UnityWebRequest__get_responseCode(lVar2,0);
    plVar6 = (long *)&STR_error_get_user_body;
    if (599 < lVar2) {
      plVar6 = (long *)&STR_error_network_retry_body;
    }
    plVar1 = (long *)&STR_error_network_retry_body;
    if (399 < lVar2) {
      plVar1 = plVar6;
    }
    lVar2 = *plVar1;
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar2 = Scoutible_Game_Localization_LocalizationManager__GetLocalizedText(lVar2,0);
    Scoutible_Game_Common_Controllers_SSOPanel__ShowError(this,lVar2,in_x2);
    lVar2 = *(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/;
    if (lVar2 != 0) {
      if ((bRam0000000001adb0a9 & 1) == 0) {
        func_0x00876ab4(0x51b7,0);
        bRam0000000001adb0a9 = 1;
      }
      auVar9 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar2);
      auVar9._0_8_ = auVar9._0_8_;
      if (auVar9._0_8_ == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(auVar9._0_8_,auVar9._8_8_);
      }
      uVar4 = (ulong)*(uint *)(auVar9._0_8_ + 0x18);
      if (0 < (int)*(uint *)(auVar9._0_8_ + 0x18)) {
        lVar7 = 4;
        lVar3 = auVar9._0_8_;
        do {
          uVar8 = lVar7 - 4;
          if ((uVar4 & 0xffffffff) <= uVar8) {
            lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar6 = *(long **)(*(long *)(auVar9._0_8_ + 0x10) + lVar7 * 8);
          if (plVar6 == (long *)0x0) {
LAB_00ea79e4:
            if (*(uint *)(auVar9._0_8_ + 0x18) <= uVar8) {
              lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar6 = *(long **)(*(long *)(auVar9._0_8_ + 0x10) + lVar7 * 8);
            }
            if (plVar6 != (long *)0x0) {
              if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                   *(byte *)(*plVar6 + 0x128)) &&
                 (*(long *)(*(long *)(*plVar6 + 200) +
                            (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8
                           + -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
            }
            if (*(uint *)(auVar9._0_8_ + 0x18) <= uVar8) {
              lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar6 = *(long **)(*(long *)(auVar9._0_8_ + 0x10) + lVar7 * 8);
            }
            lVar5 = *(long *)(lVar2 + 0x28);
            if (*(long *)(lVar2 + 0x28) == 0) {
              lVar3 = func_0x00876ac4(_object___TypeInfo);
              *(long *)(lVar2 + 0x28) = lVar3;
              lVar5 = lVar3;
            }
            auVar9._8_8_ = lVar5;
            auVar9._0_8_ = lVar3;
            if (plVar6 == (long *)0x0) goto LAB_00ea7ab0;
            lVar3 = (**(code **)(*plVar6 + 0x170))(plVar6,lVar5,*(undefined8 *)(*plVar6 + 0x178));
          }
          else {
            if ((*(byte *)(*plVar6 + 0x128) <
                 *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
               (*(long *)(*(long *)(*plVar6 + 200) +
                          (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                         -8) != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
            lVar3 = UnityEngine_Events_InvokableCall__Invoke(plVar6);
          }
          uVar4 = (ulong)*(int *)(auVar9._0_8_ + 0x18);
          lVar5 = lVar7 + -3;
          lVar7 = lVar7 + 1;
        } while (lVar5 < (long)uVar4);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00978004  Scoutible.Game.Common.Controllers.SSOPanel$$ScoutibleLogin_GetUser_OnSuccess
//   void Scoutible_Game_Common_Controllers_SSOPanel__ScoutibleLogin_GetUser_OnSuccess (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__ScoutibleLogin_GetUser_OnSuccess
               (long this,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long extraout_x1;
  long extraout_x1_00;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  if ((bRam0000000001ad76a0 & 1) == 0) {
    func_0x00876ab4(0x3de6);
    bRam0000000001ad76a0 = 1;
  }
  if (((*(long *)(this + 0x60) /*_getUserRequest*/ != 0) &&
      (lVar1 = *(long *)(*(long *)(this + 0x60) /*_getUserRequest*/ + 0x20), lVar1 != 0)) &&
     (lVar1 = UnityEngine_Networking_UnityWebRequest__get_downloadHandler(lVar1,0), lVar1 != 0)) {
    lVar1 = UnityEngine_Networking_DownloadHandler__get_text(lVar1,0);
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar1,0);
    lVar1 = extraout_x1;
    if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo);
      lVar1 = extraout_x1_00;
    }
    Scoutible_Game_Common_Net_ScoutibleUser__PopulateFromJSON(lVar2,lVar1);
    lVar1 = *(long *)(this + 0xa0) /*<onSuccess>k__BackingField*/;
    if (lVar1 != 0) {
      if ((bRam0000000001adb0a9 & 1) == 0) {
        func_0x00876ab4(0x51b7,0);
        bRam0000000001adb0a9 = 1;
      }
      auVar9 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar1);
      lVar2 = auVar9._0_8_;
      if (lVar2 == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(auVar9._0_8_,auVar9._8_8_);
      }
      uVar4 = (ulong)*(uint *)(lVar2 + 0x18);
      if (0 < (int)*(uint *)(lVar2 + 0x18)) {
        lVar7 = 4;
        lVar3 = lVar2;
        do {
          uVar8 = lVar7 - 4;
          if ((uVar4 & 0xffffffff) <= uVar8) {
            lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar6 = *(long **)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
          if (plVar6 == (long *)0x0) {
LAB_00ea79e4:
            if (*(uint *)(lVar2 + 0x18) <= uVar8) {
              lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar6 = *(long **)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
            }
            if (plVar6 != (long *)0x0) {
              if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                   *(byte *)(*plVar6 + 0x128)) &&
                 (*(long *)(*(long *)(*plVar6 + 200) +
                            (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8
                           + -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
            }
            if (*(uint *)(lVar2 + 0x18) <= uVar8) {
              lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar6 = *(long **)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
            }
            lVar5 = *(long *)(lVar1 + 0x28);
            if (*(long *)(lVar1 + 0x28) == 0) {
              lVar3 = func_0x00876ac4(_object___TypeInfo);
              *(long *)(lVar1 + 0x28) = lVar3;
              lVar5 = lVar3;
            }
            auVar9._8_8_ = lVar5;
            auVar9._0_8_ = lVar3;
            if (plVar6 == (long *)0x0) goto LAB_00ea7ab0;
            lVar3 = (**(code **)(*plVar6 + 0x170))(plVar6,lVar5,*(undefined8 *)(*plVar6 + 0x178));
          }
          else {
            if ((*(byte *)(*plVar6 + 0x128) <
                 *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
               (*(long *)(*(long *)(*plVar6 + 200) +
                          (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                         -8) != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
            lVar3 = UnityEngine_Events_InvokableCall__Invoke(plVar6);
          }
          uVar4 = (ulong)*(int *)(lVar2 + 0x18);
          lVar5 = lVar7 + -3;
          lVar7 = lVar7 + 1;
        } while (lVar5 < (long)uVar4);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00978130  Scoutible.Game.Common.Controllers.SSOPanel$$.ctor
//   void Scoutible_Game_Common_Controllers_SSOPanel___ctor (Scoutible_Game_Common_Controllers_SSOPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel___ctor(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76a2 & 1) == 0) {
    func_0x00876ab4(0x3deb);
    bRam0000000001ad76a2 = 1;
    method = extraout_x1;
  }
  *(undefined8 *)(this + 0x88) /*_readableProviderName*/ = _STR_Provider;
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo,method);
  Scoutible_Engine_Events_SimpleEvent___ctor(lVar1,0);
  *(long *)(this + 0x90) /*<onStartNetworking>k__BackingField*/ = lVar1;
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  Scoutible_Engine_Events_SimpleEvent___ctor(lVar1,0);
  *(long *)(this + 0x98) /*<onStopNetworking>k__BackingField*/ = lVar1;
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  Scoutible_Engine_Events_SimpleEvent___ctor(lVar1,0);
  *(long *)(this + 0xa0) /*<onSuccess>k__BackingField*/ = lVar1;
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



// 0097824c  Scoutible.Game.Common.Controllers.SSOPanel.<>c$$<ScoutibleLogin_GetUser>b__62_0
//   UnityEngine_Networking_UnityWebRequest_o* Scoutible_Game_Common_Controllers_SSOPanel___c___ScoutibleLogin_GetUser_b__62_0 (Scoutible_Game_Common_Controllers_SSOPanel___c_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Controllers_SSOPanel___c___ScoutibleLogin_GetUser_b__62_0
               (long this,long method)

{
  long lVar1;
  long lVar2;
  
  if ((bRam0000000001ad76a4 & 1) == 0) {
    this = func_0x00876ab4(0x4e90);
    bRam0000000001ad76a4 = 1;
  }
  lVar1 = Scoutible_Game_Common_Net_URLManager__get_getUserURL(this);
  lVar1 = UnityEngine_Networking_UnityWebRequest__Get(lVar1,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Networking_UnityWebRequest__SetRequestHeader
            (lVar1,_STR_Content_Type,_STR_application_json,0);
  lVar2 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar2 = func_0x00876b60();
  }
  lVar2 = Scoutible_Game_Common_Net_ScoutibleUser__get_accessToken(lVar2);
  UnityEngine_Networking_UnityWebRequest__SetRequestHeader
            (lVar1,_STR_X_Scoutible_Access_Token,lVar2,0);
  return lVar1;
}



// 00978304  Scoutible.Game.Common.Controllers.SSOPanel.<>c__DisplayClass59_0$$<BeginScoutibleLogin>b__0
//   UnityEngine_Networking_UnityWebRequest_o* Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass59_0___BeginScoutibleLogin_b__0 (Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass59_0_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass59_0___BeginScoutibleLogin_b__0
               (long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = this;
  if ((bRam0000000001ad76a5 & 1) == 0) {
    lVar1 = func_0x00876ab4(0x4f40);
    bRam0000000001ad76a5 = 1;
  }
  lVar1 = Scoutible_Game_Common_Net_URLManager__get_ssoLoginURL(lVar1);
  lVar1 = UnityEngine_Networking_UnityWebRequest__Put(lVar1,*(undefined8 *)(this + 0x10) /*payloadStr*/,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Networking_UnityWebRequest__SetRequestHeader
            (lVar1,_STR_Content_Type,_STR_application_json,0);
  uVar2 = func_0x00876b7c(_UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
  UnityEngine_Networking_DownloadHandlerBuffer___ctor(uVar2,0);
  UnityEngine_Networking_UnityWebRequest__set_downloadHandler(lVar1,uVar2,0);
  UnityEngine_Networking_UnityWebRequest__set_method(lVar1,_STR_POST,0);
  return lVar1;
}



// 00978474  Scoutible.Game.Common.Controllers.SSOPanel.<>c__DisplayClass65_0$$<DoScoutibleAuthViaFirebaseUser>b__0
//   void Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass65_0___DoScoutibleAuthViaFirebaseUser_b__0 (Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass65_0_o* this, System_Threading_Tasks_Task_string__o* tokenTask, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass65_0___DoScoutibleAuthViaFirebaseUser_b__0
               (long this,long tokenTask,long method)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  if ((bRam0000000001ad76a6 & 1) == 0) {
    func_0x00876ab4(0x4f53);
    bRam0000000001ad76a6 = 1;
  }
  if (tokenTask == 0) goto LAB_00978778;
  uVar2 = System_Threading_Tasks_Task__get_IsCanceled(tokenTask,0);
  if ((uVar2 & 1) == 0) {
    uVar2 = System_Threading_Tasks_Task__get_IsFaulted(tokenTask,0);
    if ((uVar2 & 1) == 0) {
      lVar3 = System_Threading_Tasks_Task_Task___get_Result
                        (tokenTask,_Method_System_Threading_Tasks_Task_string__get_Result__);
      plVar8 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                      );
      Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar8,0);
      lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(_STR_firebase,0);
      if (plVar8 != (long *)0x0) {
        (**(code **)(*plVar8 + 0x1b0))
                  (plVar8,_STR_sso_provider,lVar4,*(undefined8 *)(*plVar8 + 0x1b8));
        if (*(long *)(this + 0x18) /*user*/ != 0) {
          lVar4 = Firebase_Auth_FirebaseUser__get_UserId(*(long *)(this + 0x18) /*user*/,0);
          lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar4,0);
          (**(code **)(*plVar8 + 0x1b0))(plVar8,_STR_sso_id,lVar4,*(undefined8 *)(*plVar8 + 0x1b8));
          lVar4 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
          Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(lVar4,0);
          (**(code **)(*plVar8 + 0x1b0))
                    (plVar8,_STR_sso_credentials,lVar4,*(undefined8 *)(*plVar8 + 0x1b8));
          plVar5 = (long *)(**(code **)(*plVar8 + 0x1a0))
                                     (plVar8,_STR_sso_credentials,*(undefined8 *)(*plVar8 + 0x1a8));
          lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar3,0);
          if (plVar5 != (long *)0x0) {
            (**(code **)(*plVar5 + 0x1b0))
                      (plVar5,_STR_id_token,lVar3,*(undefined8 *)(*plVar5 + 0x1b8));
            lVar3 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
            Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(lVar3,0);
            (**(code **)(*plVar8 + 0x1b0))(plVar8,_STR_user,lVar3,*(undefined8 *)(*plVar8 + 0x1b8));
            plVar5 = (long *)(**(code **)(*plVar8 + 0x1a0))
                                       (plVar8,_STR_user,*(undefined8 *)(*plVar8 + 0x1a8));
            if (*(long *)(this + 0x18) /*user*/ != 0) {
              lVar3 = Firebase_Auth_FirebaseUser__get_DisplayName(*(long *)(this + 0x18) /*user*/,0);
              lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar3,0);
              if (plVar5 != (long *)0x0) {
                (**(code **)(*plVar5 + 0x1b0))
                          (plVar5,_STR_name,lVar3,*(undefined8 *)(*plVar5 + 0x1b8));
                plVar5 = (long *)(**(code **)(*plVar8 + 0x1a0))
                                           (plVar8,_STR_user,*(undefined8 *)(*plVar8 + 0x1a8));
                if (*(long *)(this + 0x18) /*user*/ != 0) {
                  lVar3 = Firebase_Auth_FirebaseUser__get_Email(*(long *)(this + 0x18) /*user*/,0);
                  lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar3,0);
                  if (plVar5 != (long *)0x0) {
                    (**(code **)(*plVar5 + 0x1b0))
                              (plVar5,_STR_email,lVar3,*(undefined8 *)(*plVar5 + 0x1b8));
                    lVar3 = *(long *)(this + 0x10) /*<>4__this*/;
                    uVar6 = (**(code **)(*plVar8 + 0x160))(plVar8,*(undefined8 *)(*plVar8 + 0x168));
                    if (lVar3 != 0) {
                      if ((bRam0000000001ad769b & 1) == 0) {
                        func_0x00876ab4(0x3dd3);
                        bRam0000000001ad769b = 1;
                      }
                      lVar4 = func_0x00876b7c(
                                             _Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass59_0_TypeInfo
                                             );
                      uVar2 = System_Object___ctor(lVar4,0);
                      if (lVar4 != 0) {
                        *(undefined8 *)(lVar4 + 0x10) = uVar6;
                        lVar10 = func_0x00876b7c(_Scoutible_Engine_Net_RequestWrapper_TypeInfo);
                        Scoutible_Engine_Net_RequestWrapper___ctor(lVar10,_STR_sso_login,0,0);
                        *(long *)(lVar3 + 0x58) = lVar10;
                        uVar6 = func_0x00876b7c(_System_Func_UnityWebRequest__TypeInfo);
                        uVar2 = System_Func_Value____ctor
                                          (uVar6,lVar4,
                                           _Method_Scoutible_Game_Common_Controllers_SSOPanel___c__DisplayClass59_0__BeginScoutibleLogin_b__0__
                                           ,_Method_System_Func_UnityWebRequest___ctor__);
                        if (lVar10 != 0) {
                          *(undefined8 *)(lVar10 + 0x28) = uVar6;
                          if (*(long *)(lVar3 + 0x58) != 0) {
                            *(undefined4 *)(*(long *)(lVar3 + 0x58) + 0x40) = 0x3f800000;
                            if (*(long *)(lVar3 + 0x58) != 0) {
                              *(undefined4 *)(*(long *)(lVar3 + 0x58) + 0x3c) = 5;
                              uVar2 = 0;
                              if (*(long *)(lVar3 + 0x58) != 0) {
                                Scoutible_Engine_Net_RequestWrapper__AddFailureCode
                                          (*(long *)(lVar3 + 0x58),400,0);
                                uVar2 = 0;
                                if (*(long *)(lVar3 + 0x58) != 0) {
                                  Scoutible_Engine_Net_RequestWrapper__AddFailureCode
                                            (*(long *)(lVar3 + 0x58),0x191,0);
                                  uVar2 = 0;
                                  if (*(long *)(lVar3 + 0x58) != 0) {
                                    bVar1 = Scoutible_Engine_Net_RequestWrapper__AddFailureCode
                                                      (*(long *)(lVar3 + 0x58),500,0);
                                    uVar2 = (ulong)bVar1;
                                    if (*(long *)(lVar3 + 0x58) != 0) {
                                      lVar4 = *(long *)(*(long *)(lVar3 + 0x58) + 0x50);
                                      uVar6 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                      uVar2 = UnityEngine_Events_UnityAction___ctor
                                                        (uVar6,lVar3,
                                                                                                                  
                                                  _Method_Scoutible_Game_Common_Controllers_SSOPanel_ScoutibleLogin_OnFailure__
                                                  ,0);
                                      if (lVar4 != 0) {
                                        uVar2 = UnityEngine_Events_UnityEvent__AddListener
                                                          (lVar4,uVar6,0);
                                        if (*(long *)(lVar3 + 0x58) != 0) {
                                          lVar4 = *(long *)(*(long *)(lVar3 + 0x58) + 0x48);
                                          uVar6 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                          uVar2 = UnityEngine_Events_UnityAction___ctor
                                                            (uVar6,lVar3,
                                                                                                                          
                                                  _Method_Scoutible_Game_Common_Controllers_SSOPanel_ScoutibleLogin_OnSuccess__
                                                  ,0);
                                          if (lVar4 != 0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (lVar4,uVar6,0);
                                            if (cRam0000000001ad7242 == '\0') {
                                              func_0x00876ab4(0x3c7c);
                                              cRam0000000001ad7242 = '\x01';
                                            }
                                            lVar4 = **(long **)(
                                                  _Scoutible_Engine_Net_RequestManager_TypeInfo +
                                                  0xb8);
                                            uVar2 = 0;
                                            if (lVar4 != 0) {
                                              lVar3 = *(long *)(lVar3 + 0x58);
                                              lVar10 = 1;
                                              if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                                                FUN_00876b84();
                                              }
                                              if (*(long *)(lVar3 + 0x28) != 0) {
                                                Scoutible_Engine_Net_RequestManager__CancelRequest
                                                          (lVar4,*(long *)(lVar3 + 0x18),1);
                                                *(undefined1 *)(lVar3 + 0x44) = 1;
                                                Scoutible_Engine_Net_RequestManager__AddRequest
                                                          (lVar4,lVar3,lVar10);
                                                Scoutible_Engine_Net_RequestManager__StartRequest
                                                          (lVar4,lVar3,lVar10);
                                              }
                                              return;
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
                      FUN_00876b84(uVar2);
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_00978778;
    }
    if (*(long *)(this + 0x10) /*<>4__this*/ == 0) goto LAB_00978778;
    Scoutible_Game_Common_Controllers_SSOPanel__LogTaskException(uVar2,tokenTask,method);
    lVar3 = *(long *)(this + 0x10) /*<>4__this*/;
    if (lVar3 == 0) goto LAB_00978778;
    plVar8 = (long *)&STR_Token_retrieval_failed_;
  }
  else {
    lVar3 = *(long *)(this + 0x10) /*<>4__this*/;
    if (lVar3 == 0) goto LAB_00978778;
    plVar8 = (long *)&STR_Token_retrieval_was_canceled_;
  }
  Scoutible_Game_Common_Controllers_SSOPanel__ShowError(lVar3,*plVar8,method);
  if ((*(long *)(this + 0x10) /*<>4__this*/ != 0) &&
     (lVar3 = *(long *)(*(long *)(this + 0x10) /*<>4__this*/ + 0x98), lVar3 != 0)) {
    if ((bRam0000000001adb0a9 & 1) == 0) {
      func_0x00876ab4(0x51b7,0);
      bRam0000000001adb0a9 = 1;
    }
    auVar12 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar3);
    lVar4 = auVar12._0_8_;
    if (lVar4 == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(auVar12._0_8_,auVar12._8_8_);
    }
    uVar2 = (ulong)*(uint *)(lVar4 + 0x18);
    if (0 < (int)*(uint *)(lVar4 + 0x18)) {
      lVar10 = 4;
      lVar7 = lVar4;
      do {
        uVar11 = lVar10 - 4;
        if ((uVar2 & 0xffffffff) <= uVar11) {
          lVar7 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        plVar8 = *(long **)(*(long *)(lVar4 + 0x10) + lVar10 * 8);
        if (plVar8 == (long *)0x0) {
LAB_00ea79e4:
          if (*(uint *)(lVar4 + 0x18) <= uVar11) {
            lVar7 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            plVar8 = *(long **)(*(long *)(lVar4 + 0x10) + lVar10 * 8);
          }
          if (plVar8 != (long *)0x0) {
            if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                 *(byte *)(*plVar8 + 0x128)) &&
               (*(long *)(*(long *)(*plVar8 + 200) +
                          (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                         -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
          }
          if (*(uint *)(lVar4 + 0x18) <= uVar11) {
            lVar7 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            plVar8 = *(long **)(*(long *)(lVar4 + 0x10) + lVar10 * 8);
          }
          lVar9 = *(long *)(lVar3 + 0x28);
          if (*(long *)(lVar3 + 0x28) == 0) {
            lVar7 = func_0x00876ac4(_object___TypeInfo);
            *(long *)(lVar3 + 0x28) = lVar7;
            lVar9 = lVar7;
          }
          auVar12._8_8_ = lVar9;
          auVar12._0_8_ = lVar7;
          if (plVar8 == (long *)0x0) goto LAB_00ea7ab0;
          lVar7 = (**(code **)(*plVar8 + 0x170))(plVar8,lVar9,*(undefined8 *)(*plVar8 + 0x178));
        }
        else {
          if ((*(byte *)(*plVar8 + 0x128) <
               *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
             (*(long *)(*(long *)(*plVar8 + 200) +
                        (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                       -8) != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
          lVar7 = UnityEngine_Events_InvokableCall__Invoke(plVar8);
        }
        uVar2 = (ulong)*(int *)(lVar4 + 0x18);
        lVar9 = lVar10 + -3;
        lVar10 = lVar10 + 1;
      } while (lVar9 < (long)uVar2);
    }
    return;
  }
LAB_00978778:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00a8261c  Scoutible.Game.Common.Controllers.SSOPanel$$WatchTask<FirebaseUser>
//   void Scoutible_Game_Common_Controllers_SSOPanel__WatchTask_FirebaseUser_ (Scoutible_Game_Common_Controllers_SSOPanel_o* this, System_Threading_Tasks_Task_TResult__o* task, System_Action_Task_TResult___o* onComplete, const MethodInfo_98261C* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__WatchTask_object_
               (long this,long task,long onComplete,long method)

{
  undefined8 uVar1;
  
  if (*(long *)(this + 0x80) /*_taskWatcher*/ != 0) {
    UnityEngine_MonoBehaviour__StopCoroutine(this,*(long *)(this + 0x80) /*_taskWatcher*/,0);
  }
  uVar1 = (**(code **)**(undefined8 **)(method + 0x30))(this,task,onComplete);
  uVar1 = UnityEngine_MonoBehaviour__StartCoroutine(this,uVar1,0);
  *(undefined8 *)(this + 0x80) /*_taskWatcher*/ = uVar1;
  return;
}



// 00a8261c  Scoutible.Game.Common.Controllers.SSOPanel$$WatchTask<SignInResult>
//   void Scoutible_Game_Common_Controllers_SSOPanel__WatchTask_SignInResult_ (Scoutible_Game_Common_Controllers_SSOPanel_o* this, System_Threading_Tasks_Task_TResult__o* task, System_Action_Task_TResult___o* onComplete, const MethodInfo_98261C* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__WatchTask_object_
               (long this,long task,long onComplete,long method)

{
  undefined8 uVar1;
  
  if (*(long *)(this + 0x80) /*_taskWatcher*/ != 0) {
    UnityEngine_MonoBehaviour__StopCoroutine(this,*(long *)(this + 0x80) /*_taskWatcher*/,0);
  }
  uVar1 = (**(code **)**(undefined8 **)(method + 0x30))(this,task,onComplete);
  uVar1 = UnityEngine_MonoBehaviour__StartCoroutine(this,uVar1,0);
  *(undefined8 *)(this + 0x80) /*_taskWatcher*/ = uVar1;
  return;
}



// 00a8261c  Scoutible.Game.Common.Controllers.SSOPanel$$WatchTask<GoogleSignInUser>
//   void Scoutible_Game_Common_Controllers_SSOPanel__WatchTask_GoogleSignInUser_ (Scoutible_Game_Common_Controllers_SSOPanel_o* this, System_Threading_Tasks_Task_TResult__o* task, System_Action_Task_TResult___o* onComplete, const MethodInfo_98261C* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__WatchTask_object_
               (long this,long task,long onComplete,long method)

{
  undefined8 uVar1;
  
  if (*(long *)(this + 0x80) /*_taskWatcher*/ != 0) {
    UnityEngine_MonoBehaviour__StopCoroutine(this,*(long *)(this + 0x80) /*_taskWatcher*/,0);
  }
  uVar1 = (**(code **)**(undefined8 **)(method + 0x30))(this,task,onComplete);
  uVar1 = UnityEngine_MonoBehaviour__StartCoroutine(this,uVar1,0);
  *(undefined8 *)(this + 0x80) /*_taskWatcher*/ = uVar1;
  return;
}



// 00a8261c  Scoutible.Game.Common.Controllers.SSOPanel$$WatchTask<object>
//   void Scoutible_Game_Common_Controllers_SSOPanel__WatchTask_object_ (Scoutible_Game_Common_Controllers_SSOPanel_o* this, System_Threading_Tasks_Task_TResult__o* task, System_Action_Task_TResult___o* onComplete, const MethodInfo_98261C* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Controllers_SSOPanel__WatchTask_object_
               (long this,long task,long onComplete,long method)

{
  undefined8 uVar1;
  
  if (*(long *)(this + 0x80) /*_taskWatcher*/ != 0) {
    UnityEngine_MonoBehaviour__StopCoroutine(this,*(long *)(this + 0x80) /*_taskWatcher*/,0);
  }
  uVar1 = (**(code **)**(undefined8 **)(method + 0x30))(this,task,onComplete);
  uVar1 = UnityEngine_MonoBehaviour__StartCoroutine(this,uVar1,0);
  *(undefined8 *)(this + 0x80) /*_taskWatcher*/ = uVar1;
  return;
}



// 00ee0424  Scoutible.Game.Common.Controllers.SSOPanel$$TaskWatchRoutine<object>
//   System_Collections_IEnumerator_o* Scoutible_Game_Common_Controllers_SSOPanel__TaskWatchRoutine_object_ (Scoutible_Game_Common_Controllers_SSOPanel_o* this, System_Threading_Tasks_Task_TResult__o* task, System_Action_Task_TResult___o* onComplete, const MethodInfo_DE0424* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Controllers_SSOPanel__TaskWatchRoutine_object_
               (long this,long task,long onComplete,long method)

{
  long lVar1;
  
  lVar1 = **(long **)(method + 0x30);
  if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar1);
  }
  lVar1 = func_0x00876b7c(lVar1);
  (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))(lVar1,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = task;
  *(long *)(lVar1 + 0x28) = this;
  *(long *)(lVar1 + 0x30) = onComplete;
  return lVar1;
}



// 00fc6fe4  Scoutible.Game.Common.Controllers.SSOPanel.<TaskWatchRoutine>d__35<object>$$MoveNext
//   bool Scoutible_Game_Common_Controllers_SSOPanel__TaskWatchRoutine_d__35_object___MoveNext (Scoutible_Game_Common_Controllers_SSOPanel__TaskWatchRoutine_d__35_object__o* this, const MethodInfo_EC6FE4* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Controllers_SSOPanel__TaskWatchRoutine_d__35_object___MoveNext
               (long this,long method)

{
  long __this_00;
  ulong uVar1;
  undefined8 uVar2;
  long task;
  
  if ((bRam0000000001adc7cf & 1) == 0) {
    func_0x00876ab4(0x4e5b);
    bRam0000000001adc7cf = 1;
  }
  if (1 < *(int *)(this + 0x10) - 1U) {
    if (*(int *)(this + 0x10) == 0) {
      *(undefined8 *)(this + 0x18) = 0;
      *(undefined4 *)(this + 0x10) = 1;
      return true;
    }
    return false;
  }
  __this_00 = *(long *)(this + 0x28);
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  if ((*(long *)(this + 0x20) != 0) &&
     (uVar1 = System_Threading_Tasks_Task__get_IsCompleted(*(long *)(this + 0x20),0),
     (uVar1 & 1) == 0)) {
    if (*(long *)(this + 0x20) == 0) goto LAB_00fc717c;
    uVar1 = System_Threading_Tasks_Task__get_IsCanceled(*(long *)(this + 0x20),0);
    if ((uVar1 & 1) == 0) {
      if (*(long *)(this + 0x20) == 0) goto LAB_00fc717c;
      uVar1 = System_Threading_Tasks_Task__get_IsFaulted(*(long *)(this + 0x20),0);
      if ((uVar1 & 1) == 0) {
        uVar2 = func_0x00876b7c(_UnityEngine_WaitForSeconds_TypeInfo);
        UnityEngine_WaitForSeconds___ctor(0x3f800000,uVar2,0);
        *(undefined8 *)(this + 0x18) = uVar2;
        *(undefined4 *)(this + 0x10) = 2;
        return true;
      }
    }
  }
  if (__this_00 == 0) goto LAB_00fc717c;
  *(undefined8 *)(__this_00 + 0x80) = 0;
  if (*(long *)(this + 0x20) != 0) {
    uVar1 = System_Threading_Tasks_Task__get_IsCanceled(*(long *)(this + 0x20),0);
    if ((uVar1 & 1) != 0) {
      Scoutible_Game_Common_Controllers_SSOPanel__HideError(__this_00,0);
      goto LAB_00fc70f0;
    }
    if (*(long *)(this + 0x20) == 0) {
LAB_00fc717c:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar1 = System_Threading_Tasks_Task__get_IsFaulted(*(long *)(this + 0x20),0);
    task = *(long *)(this + 0x20);
    if ((uVar1 & 1) == 0) {
      if (task != 0) {
        uVar1 = System_Threading_Tasks_Task__get_IsCompleted(task,0);
        if ((uVar1 & 1) == 0) {
          return false;
        }
        if (*(long *)(this + 0x30) == 0) {
          return false;
        }
        (**(code **)**(undefined8 **)(*(long *)(method + 0x18) + 0xc0))
                  (*(long *)(this + 0x30),*(undefined8 *)(this + 0x20));
        return false;
      }
      goto LAB_00fc717c;
    }
    Scoutible_Game_Common_Controllers_SSOPanel__LogTaskException(__this_00,task,0);
  }
  Scoutible_Game_Common_Controllers_SSOPanel__ShowError
            (__this_00,_STR_An_unknown_error_occurred__Please_try_again_or_use_a_differe,0);
LAB_00fc70f0:
  Scoutible_Game_Common_Controllers_SSOPanel__StopNetworking(__this_00,0);
  return false;
}



