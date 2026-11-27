// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Launcher.InternalOptionsCtrl

// 00985384  Scoutible.Game.Launcher.InternalOptionsCtrl$$Awake
//   void Scoutible_Game_Launcher_InternalOptionsCtrl__Awake (Scoutible_Game_Launcher_InternalOptionsCtrl_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_InternalOptionsCtrl__Awake(long this,long method)

{
  long lVar1;
  
  lVar1 = UnityEngine_Component__get_gameObject(this,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adb168 == (code *)0x0) {
    pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
  }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adb168)(lVar1,0);
  return;
}



// 009853ac  Scoutible.Game.Launcher.InternalOptionsCtrl$$Start
//   void Scoutible_Game_Launcher_InternalOptionsCtrl__Start (Scoutible_Game_Launcher_InternalOptionsCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_InternalOptionsCtrl__Start(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad7776 & 1) == 0) {
    func_0x00876ab4(0x2904);
    bRam0000000001ad7776 = 1;
  }
  lVar1 = UnityEngine_Component__get_gameObject(this,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_GameObject__SetActive(lVar1,0,0);
  uVar2 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  if ((bRam0000000001adbb80 & 1) == 0) {
    func_0x00876ab4(0x3519,0);
    bRam0000000001adbb80 = 1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (pcRam0000000001adbb78 == (code *)0x0) {
    pcRam0000000001adbb78 = (code *)func_0x00876a68(&UNK_0146b92a);
  }
                    /* WARNING: Could not recover jumptable at 0x00f4ec38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adbb78)(0,uVar2);
  return;
}



// 00985448  Scoutible.Game.Launcher.InternalOptionsCtrl$$Init
//   void Scoutible_Game_Launcher_InternalOptionsCtrl__Init (Scoutible_Game_Launcher_InternalOptionsCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_InternalOptionsCtrl__Init(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad7777 & 1) == 0) {
    func_0x00876ab4(0x2903);
    bRam0000000001ad7777 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x20) /*_applyButton*/ != 0) {
    lVar2 = *(long *)(*(long *)(this + 0x20) /*_applyButton*/ + 0xf8);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo,method);
    UnityEngine_Events_UnityAction___ctor
              (uVar1,this,
               _Method_Scoutible_Game_Launcher_InternalOptionsCtrl_ApplyButton_OnClick__,0);
    if (lVar2 != 0) {
      UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar1,0);
      if (*(long *)(this + 0x28) /*_closeButton*/ != 0) {
        lVar2 = *(long *)(*(long *)(this + 0x28) /*_closeButton*/ + 0xf8);
        uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar1,this,
                   _Method_Scoutible_Game_Launcher_InternalOptionsCtrl_CloseButton_OnClick__,0);
        if (lVar2 != 0) {
          UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar1,0);
          if (((*(byte *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo + 0x12f)
                >> 1 & 1) != 0) &&
             (*(int *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo + 0xe0) == 0
             )) {
            func_0x00876b60();
          }
          lVar2 = *(long *)(*(long *)(
                                     _Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo
                                     + 0xb8) + 0x18);
          uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
          UnityEngine_Events_UnityAction___ctor
                    (uVar1,this,_Method_Scoutible_Game_Launcher_InternalOptionsCtrl_OnLoggedIn__,0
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
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00985584  Scoutible.Game.Launcher.InternalOptionsCtrl$$Dismiss
//   void Scoutible_Game_Launcher_InternalOptionsCtrl__Dismiss (Scoutible_Game_Launcher_InternalOptionsCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_InternalOptionsCtrl__Dismiss(long this,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  auVar5._8_8_ = method;
  auVar5._0_8_ = this;
  if ((bRam0000000001ad7778 & 1) == 0) {
    auVar5 = func_0x00876ab4(0x2902);
    bRam0000000001ad7778 = 1;
  }
  if ((*(long *)(this + 0x20) /*_applyButton*/ != 0) &&
     (lVar3 = *(long *)(*(long *)(this + 0x20) /*_applyButton*/ + 0xf8), auVar6._8_8_ = 0,
     auVar6._0_8_ = auVar5._8_8_, auVar5 = auVar6 << 0x40, lVar3 != 0)) {
    auVar5 = UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
    if ((*(long *)(this + 0x28) /*_closeButton*/ != 0) &&
       (lVar3 = *(long *)(*(long *)(this + 0x28) /*_closeButton*/ + 0xf8), auVar1._8_8_ = 0,
       auVar1._0_8_ = auVar5._8_8_, auVar5 = auVar1 << 0x40, lVar3 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
      if (((*(byte *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo + 0x12f) >> 1
           & 1) != 0) &&
         (*(int *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar3 = *(long *)(*(long *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo +
                                 0xb8) + 0x18);
      uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      auVar5 = UnityEngine_Events_UnityAction___ctor
                         (uVar4,this,
                          _Method_Scoutible_Game_Launcher_InternalOptionsCtrl_OnLoggedIn__,0);
      if (lVar3 != 0) {
        UnityEngine_Events_UnityEvent__RemoveListener(lVar3,uVar4,0);
        if (((*(byte *)(_Scoutible_Game_Launcher_InternalOptionsCtrl_TypeInfo + 0x12f) >> 1 & 1) !=
             0) && (*(int *)(_Scoutible_Game_Launcher_InternalOptionsCtrl_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        **(undefined1 **)(_Scoutible_Game_Launcher_InternalOptionsCtrl_TypeInfo + 0xb8) = 1;
        auVar6 = UnityEngine_Component__get_gameObject(this,0);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = auVar6._8_8_;
        auVar5 = auVar2 << 0x40;
        if (auVar6._0_8_ != 0) {
          UnityEngine_GameObject__SetActive(auVar6._0_8_,0,0);
          uVar4 = UnityEngine_Component__get_gameObject(this,0);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Object_TypeInfo);
          }
          if ((bRam0000000001adbb80 & 1) == 0) {
            func_0x00876ab4(0x3519,0);
            bRam0000000001adbb80 = 1;
          }
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          if (pcRam0000000001adbb78 == (code *)0x0) {
            pcRam0000000001adbb78 = (code *)func_0x00876a68(&UNK_0146b92a);
          }
                    /* WARNING: Could not recover jumptable at 0x00f4ec38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000001adbb78)(0,uVar4);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar5._0_8_,auVar5._8_8_);
}



// 009856f4  Scoutible.Game.Launcher.InternalOptionsCtrl$$ApplyButton_OnClick
//   void Scoutible_Game_Launcher_InternalOptionsCtrl__ApplyButton_OnClick (Scoutible_Game_Launcher_InternalOptionsCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_InternalOptionsCtrl__ApplyButton_OnClick(long this,long method)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  auVar5._8_8_ = method;
  auVar5._0_8_ = this;
  if ((bRam0000000001ad7779 & 1) == 0) {
    auVar5 = func_0x00876ab4(0x2901);
    bRam0000000001ad7779 = 1;
  }
  if (*(long *)(this + 0x18) /*_apiField*/ != 0) {
    lVar4 = *(long *)(*(long *)(this + 0x18) /*_apiField*/ + 0x170);
    auVar5 = func_0x00876ac4(_char___TypeInfo,2);
    lVar2 = auVar5._0_8_;
    auVar1._8_8_ = lVar2;
    auVar1._0_8_ = lVar2;
    if (lVar2 != 0) {
      if ((*(int *)(lVar2 + 0x18) == 0) ||
         (*(undefined2 *)(lVar2 + 0x20) = 0x20, *(int *)(lVar2 + 0x18) == 1)) {
        uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar3,0);
      }
      *(undefined2 *)(lVar2 + 0x22) = 0x2f;
      auVar5 = auVar1;
      if (lVar4 != 0) {
        auVar5 = System_String__Trim(lVar4,lVar2,0);
        Scoutible_Game_Common_Net_URLManager__set_urlPrefix(auVar5._0_8_,auVar5._8_8_);
        if ((bRam0000000001ad7778 & 1) == 0) {
          func_0x00876ab4(0x2902);
          bRam0000000001ad7778 = 1;
        }
        if ((*(long *)(this + 0x20) /*_applyButton*/ != 0) &&
           (lVar2 = *(long *)(*(long *)(this + 0x20) /*_applyButton*/ + 0xf8), lVar2 != 0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar2,0);
          if ((*(long *)(this + 0x28) /*_closeButton*/ != 0) &&
             (lVar2 = *(long *)(*(long *)(this + 0x28) /*_closeButton*/ + 0xf8), lVar2 != 0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar2,0);
            if (((*(byte *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo + 0x12f
                           ) >> 1 & 1) != 0) &&
               (*(int *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo + 0xe0) ==
                0)) {
              func_0x00876b60();
            }
            lVar2 = *(long *)(*(long *)(
                                       _Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo
                                       + 0xb8) + 0x18);
            uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
            UnityEngine_Events_UnityAction___ctor
                      (uVar3,this,_Method_Scoutible_Game_Launcher_InternalOptionsCtrl_OnLoggedIn__
                       ,0);
            if (lVar2 != 0) {
              UnityEngine_Events_UnityEvent__RemoveListener(lVar2,uVar3,0);
              if (((*(byte *)(_Scoutible_Game_Launcher_InternalOptionsCtrl_TypeInfo + 0x12f) >> 1 &
                   1) != 0) &&
                 (*(int *)(_Scoutible_Game_Launcher_InternalOptionsCtrl_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60();
              }
              **(undefined1 **)(_Scoutible_Game_Launcher_InternalOptionsCtrl_TypeInfo + 0xb8) = 1;
              lVar2 = UnityEngine_Component__get_gameObject(this,0);
              if (lVar2 != 0) {
                UnityEngine_GameObject__SetActive(lVar2,0,0);
                uVar3 = UnityEngine_Component__get_gameObject(this,0);
                if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60(_UnityEngine_Object_TypeInfo);
                }
                if ((bRam0000000001adbb80 & 1) == 0) {
                  func_0x00876ab4(0x3519,0);
                  bRam0000000001adbb80 = 1;
                }
                if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60();
                }
                if (pcRam0000000001adbb78 == (code *)0x0) {
                  pcRam0000000001adbb78 = (code *)func_0x00876a68(&UNK_0146b92a);
                }
                    /* WARNING: Could not recover jumptable at 0x00f4ec38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam0000000001adbb78)(0,uVar3);
                return;
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar5._0_8_,auVar5._8_8_);
}



// 009857a4  Scoutible.Game.Launcher.InternalOptionsCtrl$$CloseButton_OnClick
//   void Scoutible_Game_Launcher_InternalOptionsCtrl__CloseButton_OnClick (Scoutible_Game_Launcher_InternalOptionsCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_InternalOptionsCtrl__CloseButton_OnClick(long this,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  auVar5._8_8_ = method;
  auVar5._0_8_ = this;
  if ((bRam0000000001ad7778 & 1) == 0) {
    auVar5 = func_0x00876ab4(0x2902);
    bRam0000000001ad7778 = 1;
  }
  if ((*(long *)(this + 0x20) /*_applyButton*/ != 0) &&
     (lVar3 = *(long *)(*(long *)(this + 0x20) /*_applyButton*/ + 0xf8), auVar6._8_8_ = 0,
     auVar6._0_8_ = auVar5._8_8_, auVar5 = auVar6 << 0x40, lVar3 != 0)) {
    auVar5 = UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
    if ((*(long *)(this + 0x28) /*_closeButton*/ != 0) &&
       (lVar3 = *(long *)(*(long *)(this + 0x28) /*_closeButton*/ + 0xf8), auVar1._8_8_ = 0,
       auVar1._0_8_ = auVar5._8_8_, auVar5 = auVar1 << 0x40, lVar3 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
      if (((*(byte *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo + 0x12f) >> 1
           & 1) != 0) &&
         (*(int *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar3 = *(long *)(*(long *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo +
                                 0xb8) + 0x18);
      uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      auVar5 = UnityEngine_Events_UnityAction___ctor
                         (uVar4,this,
                          _Method_Scoutible_Game_Launcher_InternalOptionsCtrl_OnLoggedIn__,0);
      if (lVar3 != 0) {
        UnityEngine_Events_UnityEvent__RemoveListener(lVar3,uVar4,0);
        if (((*(byte *)(_Scoutible_Game_Launcher_InternalOptionsCtrl_TypeInfo + 0x12f) >> 1 & 1) !=
             0) && (*(int *)(_Scoutible_Game_Launcher_InternalOptionsCtrl_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        **(undefined1 **)(_Scoutible_Game_Launcher_InternalOptionsCtrl_TypeInfo + 0xb8) = 1;
        auVar6 = UnityEngine_Component__get_gameObject(this,0);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = auVar6._8_8_;
        auVar5 = auVar2 << 0x40;
        if (auVar6._0_8_ != 0) {
          UnityEngine_GameObject__SetActive(auVar6._0_8_,0,0);
          uVar4 = UnityEngine_Component__get_gameObject(this,0);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Object_TypeInfo);
          }
          if ((bRam0000000001adbb80 & 1) == 0) {
            func_0x00876ab4(0x3519,0);
            bRam0000000001adbb80 = 1;
          }
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          if (pcRam0000000001adbb78 == (code *)0x0) {
            pcRam0000000001adbb78 = (code *)func_0x00876a68(&UNK_0146b92a);
          }
                    /* WARNING: Could not recover jumptable at 0x00f4ec38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000001adbb78)(0,uVar4);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar5._0_8_,auVar5._8_8_);
}



// 009857a8  Scoutible.Game.Launcher.InternalOptionsCtrl$$OnLoggedIn
//   void Scoutible_Game_Launcher_InternalOptionsCtrl__OnLoggedIn (Scoutible_Game_Launcher_InternalOptionsCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_InternalOptionsCtrl__OnLoggedIn(long this,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  auVar5._8_8_ = method;
  auVar5._0_8_ = this;
  if ((bRam0000000001ad7778 & 1) == 0) {
    auVar5 = func_0x00876ab4(0x2902);
    bRam0000000001ad7778 = 1;
  }
  if ((*(long *)(this + 0x20) /*_applyButton*/ != 0) &&
     (lVar3 = *(long *)(*(long *)(this + 0x20) /*_applyButton*/ + 0xf8), auVar6._8_8_ = 0,
     auVar6._0_8_ = auVar5._8_8_, auVar5 = auVar6 << 0x40, lVar3 != 0)) {
    auVar5 = UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
    if ((*(long *)(this + 0x28) /*_closeButton*/ != 0) &&
       (lVar3 = *(long *)(*(long *)(this + 0x28) /*_closeButton*/ + 0xf8), auVar1._8_8_ = 0,
       auVar1._0_8_ = auVar5._8_8_, auVar5 = auVar1 << 0x40, lVar3 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
      if (((*(byte *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo + 0x12f) >> 1
           & 1) != 0) &&
         (*(int *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar3 = *(long *)(*(long *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo +
                                 0xb8) + 0x18);
      uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      auVar5 = UnityEngine_Events_UnityAction___ctor
                         (uVar4,this,
                          _Method_Scoutible_Game_Launcher_InternalOptionsCtrl_OnLoggedIn__,0);
      if (lVar3 != 0) {
        UnityEngine_Events_UnityEvent__RemoveListener(lVar3,uVar4,0);
        if (((*(byte *)(_Scoutible_Game_Launcher_InternalOptionsCtrl_TypeInfo + 0x12f) >> 1 & 1) !=
             0) && (*(int *)(_Scoutible_Game_Launcher_InternalOptionsCtrl_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        **(undefined1 **)(_Scoutible_Game_Launcher_InternalOptionsCtrl_TypeInfo + 0xb8) = 1;
        auVar6 = UnityEngine_Component__get_gameObject(this,0);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = auVar6._8_8_;
        auVar5 = auVar2 << 0x40;
        if (auVar6._0_8_ != 0) {
          UnityEngine_GameObject__SetActive(auVar6._0_8_,0,0);
          uVar4 = UnityEngine_Component__get_gameObject(this,0);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Object_TypeInfo);
          }
          if ((bRam0000000001adbb80 & 1) == 0) {
            func_0x00876ab4(0x3519,0);
            bRam0000000001adbb80 = 1;
          }
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          if (pcRam0000000001adbb78 == (code *)0x0) {
            pcRam0000000001adbb78 = (code *)func_0x00876a68(&UNK_0146b92a);
          }
                    /* WARNING: Could not recover jumptable at 0x00f4ec38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000001adbb78)(0,uVar4);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar5._0_8_,auVar5._8_8_);
}



// 009857ac  Scoutible.Game.Launcher.InternalOptionsCtrl$$.ctor
//   void Scoutible_Game_Launcher_InternalOptionsCtrl___ctor (Scoutible_Game_Launcher_InternalOptionsCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_InternalOptionsCtrl___ctor(long this,long method)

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



// 009857b4  Scoutible.Game.Launcher.InternalOptionsCtrl$$.cctor
//   void Scoutible_Game_Launcher_InternalOptionsCtrl___cctor (const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_InternalOptionsCtrl___cctor(long method)

{
  return;
}



