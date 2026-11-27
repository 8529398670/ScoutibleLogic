// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: LoginMenuHandler

// 00b1e9d0  LoginMenuHandler$$SetVisible
//   void LoginMenuHandler__SetVisible (LoginMenuHandler_o* this, bool visible, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoginMenuHandler__SetVisible(long this,bool visible,long method)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x10) /*Parent*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adb168 == (code *)0x0) {
    pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
  }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adb168)(lVar1,visible);
  return;
}



// 00b1e9f0  LoginMenuHandler$$SetLoadingMessage
//   void LoginMenuHandler__SetLoadingMessage (LoginMenuHandler_o* this, bool visible, System_String_o* message, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoginMenuHandler__SetLoadingMessage(long this,bool visible,long message,long method)

{
  long *plVar1;
  
  if (*(long *)(this + 0x28) /*LoadingMessageParent*/ != 0) {
    UnityEngine_GameObject__SetActive(*(long *)(this + 0x28) /*LoadingMessageParent*/,visible,0);
    plVar1 = *(long **)(this + 0x38) /*LoadingMessageLabel*/;
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b1ea38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x5e0))(plVar1,message,*(undefined8 *)(*plVar1 + 0x5e8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1ea40  LoginMenuHandler$$SetSignInWithAppleButton
//   void LoginMenuHandler__SetSignInWithAppleButton (LoginMenuHandler_o* this, bool visible, bool enabled, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoginMenuHandler__SetSignInWithAppleButton(long this,bool visible,bool enabled,long method)

{
  long lVar1;
  
  if (*(long *)(this + 0x18) /*SignInWithAppleParent*/ != 0) {
    UnityEngine_GameObject__SetActive(*(long *)(this + 0x18) /*SignInWithAppleParent*/,visible,0);
    lVar1 = *(long *)(this + 0x20) /*SignInWithAppleButton*/;
    if (lVar1 != 0) {
      if (pcRam0000000001adadf8 == (code *)0x0) {
        pcRam0000000001adadf8 = (code *)func_0x00876a68(&UNK_01467a04);
      }
                    /* WARNING: Could not recover jumptable at 0x00e9eadc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adadf8)(lVar1,enabled);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1ea88  LoginMenuHandler$$UpdateLoadingMessage
//   void LoginMenuHandler__UpdateLoadingMessage (LoginMenuHandler_o* this, float deltaTime, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x01299c54) */
/* WARNING: Removing unreachable block (ram,0x01299c84) */
/* WARNING: Removing unreachable block (ram,0x01299c8c) */
/* WARNING: Removing unreachable block (ram,0x01298eb4) */
/* WARNING: Removing unreachable block (ram,0x01298edc) */
/* WARNING: Removing unreachable block (ram,0x01298ef0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoginMenuHandler__UpdateLoadingMessage(long this,float deltaTime,long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auStack_38 [8];
  
  if (*(long *)(this + 0x28) /*LoadingMessageParent*/ != 0) {
    auVar3 = UnityEngine_GameObject__get_activeSelf(*(long *)(this + 0x28) /*LoadingMessageParent*/,0);
    method = auVar3._8_8_;
    if ((auVar3._0_8_ & 1) == 0) {
      return;
    }
    lVar1 = *(long *)(this + 0x30) /*LoadingIconTransform*/;
    if (lVar1 != 0) {
      if ((bRam0000000001added8 & 1) == 0) {
        func_0x00876ab4(0x4bf2);
        bRam0000000001added8 = 1;
      }
      if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Quaternion__Euler(0,0);
      uVar2 = UnityEngine_Transform__get_localRotation();
      if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Quaternion__op_Multiply(uVar2,0);
      if (pcRam0000000001addf78 == (code *)0x0) {
        pcRam0000000001addf78 = (code *)func_0x00876a68(&UNK_014829c6);
      }
      (*pcRam0000000001addf78)(lVar1,auStack_38 + 8);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 00b1eaf8  LoginMenuHandler$$.ctor
//   void LoginMenuHandler___ctor (LoginMenuHandler_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoginMenuHandler___ctor(long this,long method)

{
  return;
}



