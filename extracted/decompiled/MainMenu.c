// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: MainMenu

// 00b1eb00  MainMenu$$Start
//   void MainMenu__Start (MainMenu_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu__Start(long this,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  long extraout_x1;
  long in_x3;
  int *piVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  
  if ((bRam0000000001ad8815 & 1) == 0) {
    func_0x00876ab4(0x2f42);
    bRam0000000001ad8815 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_AppleAuth_AppleAuthManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_AppleAuth_AppleAuthManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_AppleAuth_AppleAuthManager_TypeInfo,method);
  }
  uVar1 = AppleAuth_AppleAuthManager__get_IsCurrentPlatformSupported(0);
  if ((uVar1 & 1) != 0) {
    uVar2 = func_0x00876b7c(_AppleAuth_Native_PayloadDeserializer_TypeInfo);
    AppleAuth_Native_PayloadDeserializer___ctor(uVar2,0);
    uVar3 = func_0x00876b7c(_AppleAuth_AppleAuthManager_TypeInfo);
    AppleAuth_AppleAuthManager___ctor(uVar3,uVar2,0);
    *(undefined8 *)(this + 0x18) /*_appleAuthManager*/ = uVar3;
  }
  if ((bRam0000000001ad8817 & 1) == 0) {
    func_0x00876ab4(0x2f3b);
    bRam0000000001ad8817 = 1;
  }
  if ((*(long *)(this + 0x20) /*LoginMenu*/ != 0) &&
     (lVar4 = *(long *)(*(long *)(this + 0x20) /*LoginMenu*/ + 0x10), lVar4 != 0)) {
    UnityEngine_GameObject__SetActive(lVar4,1,0);
    if (*(long *)(this + 0x28) /*GameMenu*/ != 0) {
      GameMenuHandler__SetVisible(*(long *)(this + 0x28) /*GameMenu*/,false,0);
      plVar7 = *(long **)(this + 0x18) /*_appleAuthManager*/;
      if (plVar7 == (long *)0x0) {
        if ((bRam0000000001ad8818 & 1) == 0) {
          func_0x00876ab4(0x2f40);
          bRam0000000001ad8818 = 1;
        }
        if ((*(long *)(this + 0x20) /*LoginMenu*/ != 0) &&
           (lVar4 = *(long *)(*(long *)(this + 0x20) /*LoginMenu*/ + 0x10), lVar4 != 0)) {
          UnityEngine_GameObject__SetActive(lVar4,1,0);
          if (*(long *)(this + 0x28) /*GameMenu*/ != 0) {
            GameMenuHandler__SetVisible(*(long *)(this + 0x28) /*GameMenu*/,false,0);
            if (*(long *)(this + 0x20) /*LoginMenu*/ != 0) {
              LoginMenuHandler__SetSignInWithAppleButton(*(long *)(this + 0x20) /*LoginMenu*/,false,false,in_x3)
              ;
              uVar2 = _STR_Unsupported_platform;
              lVar4 = *(long *)(this + 0x20) /*LoginMenu*/;
              if (lVar4 != 0) {
                if (*(long *)(lVar4 + 0x28) != 0) {
                  UnityEngine_GameObject__SetActive(*(long *)(lVar4 + 0x28),1,0);
                  plVar7 = *(long **)(lVar4 + 0x38);
                  if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b1ea38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (**(code **)(*plVar7 + 0x5e0))(plVar7,uVar2,*(undefined8 *)(*plVar7 + 0x5e8));
                    return;
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar2 = func_0x00876b7c(_System_Action_string__TypeInfo);
      System_Action_GameCharacter____ctor
                (uVar2,this,_Method_MainMenu__InitializeLoginMenu_b__7_0__,
                 _Method_System_Action_string___ctor__);
      lVar4 = *plVar7;
      if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
        uVar1 = 0;
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _AppleAuth_IAppleAuthManager_TypeInfo) {
            puVar5 = (undefined8 *)(lVar4 + (ulong)(*piVar6 + 5) * 0x10 + 0x130);
            goto LAB_00b1ecc8;
          }
          uVar1 = uVar1 + 1;
          piVar6 = piVar6 + 4;
        } while (uVar1 < *(ushort *)(lVar4 + 0x126));
      }
      puVar5 = (undefined8 *)func_0x00828490(plVar7,_AppleAuth_IAppleAuthManager_TypeInfo,5);
LAB_00b1ecc8:
      (*(code *)*puVar5)(plVar7,uVar2,puVar5[1]);
      auVar8 = UnityEngine_PlayerPrefs__HasKey(_STR_AppleUserId,0);
      if ((auVar8._0_8_ & 1) == 0) {
        MainMenu__SetupLoginMenuForQuickLoginAttempt(this,auVar8._8_8_);
        if ((bRam0000000001ad881e & 1) == 0) {
          func_0x00876ab4(0x2f39);
          bRam0000000001ad881e = 1;
        }
        plVar7 = *(long **)(this + 0x18) /*_appleAuthManager*/;
        uVar2 = func_0x00876b7c(_System_Action_ICredential__TypeInfo);
        System_Action_GameCharacter____ctor
                  (uVar2,this,_Method_MainMenu__AttemptQuickLogin_b__15_0__,
                   _Method_System_Action_ICredential___ctor__);
        uVar3 = func_0x00876b7c(_System_Action_IAppleError__TypeInfo);
        System_Action_GameCharacter____ctor
                  (uVar3,this,_Method_MainMenu__AttemptQuickLogin_b__15_1__,
                   _Method_System_Action_IAppleError___ctor__);
        if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar4 = *plVar7;
        if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
          uVar1 = 0;
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == _AppleAuth_IAppleAuthManager_TypeInfo) {
              puVar5 = (undefined8 *)(lVar4 + (ulong)(*piVar6 + 1) * 0x10 + 0x130);
              goto LAB_00b1f4a8;
            }
            uVar1 = uVar1 + 1;
            piVar6 = piVar6 + 4;
          } while (uVar1 < *(ushort *)(lVar4 + 0x126));
        }
        puVar5 = (undefined8 *)func_0x00828490(plVar7,_AppleAuth_IAppleAuthManager_TypeInfo,1);
LAB_00b1f4a8:
                    /* WARNING: Could not recover jumptable at 0x00b1f4cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar5)(plVar7,0,0,uVar2,uVar3,puVar5[1]);
        return;
      }
      auVar8 = UnityEngine_PlayerPrefs__GetString(_STR_AppleUserId,0);
      MainMenu__SetupLoginMenuForCheckingCredentials(this,auVar8._8_8_);
      if ((bRam0000000001ad881d & 1) == 0) {
        func_0x00876ab4(0x2f3a);
        bRam0000000001ad881d = 1;
      }
      lVar4 = func_0x00876b7c(_MainMenu___c__DisplayClass14_0_TypeInfo);
      System_Object___ctor(lVar4,0);
      if (lVar4 != 0) {
        *(long *)(lVar4 + 0x10) = this;
        *(long *)(lVar4 + 0x18) = auVar8._0_8_;
        plVar7 = *(long **)(this + 0x18) /*_appleAuthManager*/;
        uVar2 = func_0x00876b7c(_System_Action_CredentialState__TypeInfo);
        System_Action_Int32Enum____ctor
                  (uVar2,lVar4,
                   _Method_MainMenu___c__DisplayClass14_0__CheckCredentialStatusForUserId_b__0__,
                   _Method_System_Action_CredentialState___ctor__);
        uVar3 = func_0x00876b7c(_System_Action_IAppleError__TypeInfo);
        System_Action_GameCharacter____ctor
                  (uVar3,lVar4,
                   _Method_MainMenu___c__DisplayClass14_0__CheckCredentialStatusForUserId_b__1__,
                   _Method_System_Action_IAppleError___ctor__);
        if (plVar7 != (long *)0x0) {
          lVar4 = *plVar7;
          if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
            uVar1 = 0;
            piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar6 + -2) == _AppleAuth_IAppleAuthManager_TypeInfo) {
                puVar5 = (undefined8 *)(lVar4 + (ulong)(*piVar6 + 4) * 0x10 + 0x130);
                goto LAB_00b1f2d4;
              }
              uVar1 = uVar1 + 1;
              piVar6 = piVar6 + 4;
            } while (uVar1 < *(ushort *)(lVar4 + 0x126));
          }
          puVar5 = (undefined8 *)func_0x00828490(plVar7,_AppleAuth_IAppleAuthManager_TypeInfo,4);
LAB_00b1f2d4:
                    /* WARNING: Could not recover jumptable at 0x00b1f2f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar5)(plVar7,auVar8._0_8_,uVar2,uVar3,puVar5[1]);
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



// 00b1ebb0  MainMenu$$InitializeLoginMenu
//   void MainMenu__InitializeLoginMenu (MainMenu_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu__InitializeLoginMenu(long this,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong extraout_x1;
  long in_x3;
  ulong uVar7;
  int *piVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  
  auVar10._8_8_ = method;
  auVar10._0_8_ = this;
  if ((bRam0000000001ad8817 & 1) == 0) {
    auVar10 = func_0x00876ab4(0x2f3b);
    bRam0000000001ad8817 = 1;
  }
  if ((*(long *)(this + 0x20) /*LoginMenu*/ != 0) &&
     (lVar3 = *(long *)(*(long *)(this + 0x20) /*LoginMenu*/ + 0x10), auVar1._8_8_ = 0,
     auVar1._0_8_ = auVar10._8_8_, auVar10 = auVar1 << 0x40, lVar3 != 0)) {
    UnityEngine_GameObject__SetActive(lVar3,1,0);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = extraout_x1;
    auVar10 = auVar2 << 0x40;
    if (*(long *)(this + 0x28) /*GameMenu*/ != 0) {
      GameMenuHandler__SetVisible(*(long *)(this + 0x28) /*GameMenu*/,false,0);
      plVar9 = *(long **)(this + 0x18) /*_appleAuthManager*/;
      if (plVar9 == (long *)0x0) {
        if ((bRam0000000001ad8818 & 1) == 0) {
          func_0x00876ab4(0x2f40);
          bRam0000000001ad8818 = 1;
        }
        if ((*(long *)(this + 0x20) /*LoginMenu*/ != 0) &&
           (lVar3 = *(long *)(*(long *)(this + 0x20) /*LoginMenu*/ + 0x10), lVar3 != 0)) {
          UnityEngine_GameObject__SetActive(lVar3,1,0);
          if (*(long *)(this + 0x28) /*GameMenu*/ != 0) {
            GameMenuHandler__SetVisible(*(long *)(this + 0x28) /*GameMenu*/,false,0);
            if (*(long *)(this + 0x20) /*LoginMenu*/ != 0) {
              LoginMenuHandler__SetSignInWithAppleButton(*(long *)(this + 0x20) /*LoginMenu*/,false,false,in_x3)
              ;
              uVar4 = _STR_Unsupported_platform;
              lVar3 = *(long *)(this + 0x20) /*LoginMenu*/;
              if (lVar3 != 0) {
                if (*(long *)(lVar3 + 0x28) != 0) {
                  UnityEngine_GameObject__SetActive(*(long *)(lVar3 + 0x28),1,0);
                  plVar9 = *(long **)(lVar3 + 0x38);
                  if (plVar9 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b1ea38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar4,*(undefined8 *)(*plVar9 + 0x5e8));
                    return;
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar4 = func_0x00876b7c(_System_Action_string__TypeInfo);
      System_Action_GameCharacter____ctor
                (uVar4,this,_Method_MainMenu__InitializeLoginMenu_b__7_0__,
                 _Method_System_Action_string___ctor__);
      lVar3 = *plVar9;
      if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
        uVar7 = 0;
        piVar8 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _AppleAuth_IAppleAuthManager_TypeInfo) {
            puVar5 = (undefined8 *)(lVar3 + (ulong)(*piVar8 + 5) * 0x10 + 0x130);
            goto LAB_00b1ecc8;
          }
          uVar7 = uVar7 + 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 < *(ushort *)(lVar3 + 0x126));
      }
      puVar5 = (undefined8 *)func_0x00828490(plVar9,_AppleAuth_IAppleAuthManager_TypeInfo,5);
LAB_00b1ecc8:
      (*(code *)*puVar5)(plVar9,uVar4,puVar5[1]);
      auVar10 = UnityEngine_PlayerPrefs__HasKey(_STR_AppleUserId,0);
      if ((auVar10._0_8_ & 1) == 0) {
        MainMenu__SetupLoginMenuForQuickLoginAttempt(this,auVar10._8_8_);
        if ((bRam0000000001ad881e & 1) == 0) {
          func_0x00876ab4(0x2f39);
          bRam0000000001ad881e = 1;
        }
        plVar9 = *(long **)(this + 0x18) /*_appleAuthManager*/;
        uVar4 = func_0x00876b7c(_System_Action_ICredential__TypeInfo);
        System_Action_GameCharacter____ctor
                  (uVar4,this,_Method_MainMenu__AttemptQuickLogin_b__15_0__,
                   _Method_System_Action_ICredential___ctor__);
        uVar6 = func_0x00876b7c(_System_Action_IAppleError__TypeInfo);
        System_Action_GameCharacter____ctor
                  (uVar6,this,_Method_MainMenu__AttemptQuickLogin_b__15_1__,
                   _Method_System_Action_IAppleError___ctor__);
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar3 = *plVar9;
        if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
          uVar7 = 0;
          piVar8 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == _AppleAuth_IAppleAuthManager_TypeInfo) {
              puVar5 = (undefined8 *)(lVar3 + (ulong)(*piVar8 + 1) * 0x10 + 0x130);
              goto LAB_00b1f4a8;
            }
            uVar7 = uVar7 + 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 < *(ushort *)(lVar3 + 0x126));
        }
        puVar5 = (undefined8 *)func_0x00828490(plVar9,_AppleAuth_IAppleAuthManager_TypeInfo,1);
LAB_00b1f4a8:
                    /* WARNING: Could not recover jumptable at 0x00b1f4cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar5)(plVar9,0,0,uVar4,uVar6,puVar5[1]);
        return;
      }
      auVar10 = UnityEngine_PlayerPrefs__GetString(_STR_AppleUserId,0);
      MainMenu__SetupLoginMenuForCheckingCredentials(this,auVar10._8_8_);
      if ((bRam0000000001ad881d & 1) == 0) {
        func_0x00876ab4(0x2f3a);
        bRam0000000001ad881d = 1;
      }
      lVar3 = func_0x00876b7c(_MainMenu___c__DisplayClass14_0_TypeInfo);
      System_Object___ctor(lVar3,0);
      if (lVar3 != 0) {
        *(long *)(lVar3 + 0x10) = this;
        *(long *)(lVar3 + 0x18) = auVar10._0_8_;
        plVar9 = *(long **)(this + 0x18) /*_appleAuthManager*/;
        uVar4 = func_0x00876b7c(_System_Action_CredentialState__TypeInfo);
        System_Action_Int32Enum____ctor
                  (uVar4,lVar3,
                   _Method_MainMenu___c__DisplayClass14_0__CheckCredentialStatusForUserId_b__0__,
                   _Method_System_Action_CredentialState___ctor__);
        uVar6 = func_0x00876b7c(_System_Action_IAppleError__TypeInfo);
        System_Action_GameCharacter____ctor
                  (uVar6,lVar3,
                   _Method_MainMenu___c__DisplayClass14_0__CheckCredentialStatusForUserId_b__1__,
                   _Method_System_Action_IAppleError___ctor__);
        if (plVar9 != (long *)0x0) {
          lVar3 = *plVar9;
          if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
            uVar7 = 0;
            piVar8 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == _AppleAuth_IAppleAuthManager_TypeInfo) {
                puVar5 = (undefined8 *)(lVar3 + (ulong)(*piVar8 + 4) * 0x10 + 0x130);
                goto LAB_00b1f2d4;
              }
              uVar7 = uVar7 + 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 < *(ushort *)(lVar3 + 0x126));
          }
          puVar5 = (undefined8 *)func_0x00828490(plVar9,_AppleAuth_IAppleAuthManager_TypeInfo,4);
LAB_00b1f2d4:
                    /* WARNING: Could not recover jumptable at 0x00b1f2f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar5)(plVar9,auVar10._0_8_,uVar4,uVar6,puVar5[1]);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar10._0_8_,auVar10._8_8_);
}



// 00b1ed40  MainMenu$$Update
//   void MainMenu__Update (MainMenu_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x01299c54) */
/* WARNING: Removing unreachable block (ram,0x01299c84) */
/* WARNING: Removing unreachable block (ram,0x01299c8c) */
/* WARNING: Removing unreachable block (ram,0x01298eb4) */
/* WARNING: Removing unreachable block (ram,0x01298edc) */
/* WARNING: Removing unreachable block (ram,0x01298ef0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu__Update(long this,long method)

{
  undefined8 *puVar1;
  long extraout_x1;
  long extraout_x1_00;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined1 auStack_38 [8];
  
  if ((bRam0000000001ad8816 & 1) == 0) {
    func_0x00876ab4(0x2f48);
    bRam0000000001ad8816 = 1;
    method = extraout_x1;
  }
  plVar5 = *(long **)(this + 0x18) /*_appleAuthManager*/;
  if (plVar5 != (long *)0x0) {
    lVar2 = *plVar5;
    if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
      uVar3 = 0;
      piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar4 + -2) == _AppleAuth_IAppleAuthManager_TypeInfo) {
          puVar1 = (undefined8 *)(lVar2 + (ulong)(*piVar4 + 6) * 0x10 + 0x130);
          goto LAB_00b1eddc;
        }
        uVar3 = uVar3 + 1;
        piVar4 = piVar4 + 4;
      } while (uVar3 < *(ushort *)(lVar2 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(plVar5,_AppleAuth_IAppleAuthManager_TypeInfo,6);
LAB_00b1eddc:
    (*(code *)*puVar1)(plVar5,puVar1[1]);
    method = extraout_x1_00;
  }
  lVar2 = *(long *)(this + 0x20) /*LoginMenu*/;
  UnityEngine_Time__get_deltaTime(0,method);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(long *)(lVar2 + 0x28) != 0) {
    uVar3 = UnityEngine_GameObject__get_activeSelf(*(long *)(lVar2 + 0x28),0);
    if ((uVar3 & 1) == 0) {
      return;
    }
    lVar2 = *(long *)(lVar2 + 0x30);
    if (lVar2 != 0) {
      if ((bRam0000000001added8 & 1) == 0) {
        func_0x00876ab4(0x4bf2);
        bRam0000000001added8 = 1;
      }
      if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Quaternion__Euler(0,0);
      uVar6 = UnityEngine_Transform__get_localRotation();
      if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Quaternion__op_Multiply(uVar6,0);
      if (pcRam0000000001addf78 == (code *)0x0) {
        pcRam0000000001addf78 = (code *)func_0x00876a68(&UNK_014829c6);
      }
      (*pcRam0000000001addf78)(lVar2,auStack_38 + 8);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1ee0c  MainMenu$$SignInWithAppleButtonPressed
//   void MainMenu__SignInWithAppleButtonPressed (MainMenu_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu__SignInWithAppleButtonPressed(long this,long method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  MainMenu__SetupLoginMenuForAppleSignIn(this,method);
  if ((bRam0000000001ad881f & 1) == 0) {
    func_0x00876ab4(0x2f41);
    bRam0000000001ad881f = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  func_0x0132d278(&uStack_68,3,0,0,0);
  uVar3 = uStack_58;
  uVar2 = uStack_60;
  uVar1 = uStack_68;
  plVar10 = *(long **)(this + 0x18) /*_appleAuthManager*/;
  uVar4 = func_0x00876b7c(_System_Action_ICredential__TypeInfo);
  System_Action_GameCharacter____ctor
            (uVar4,this,_Method_MainMenu__SignInWithApple_b__16_0__,
             _Method_System_Action_ICredential___ctor__);
  uVar5 = func_0x00876b7c(_System_Action_IAppleError__TypeInfo);
  System_Action_GameCharacter____ctor
            (uVar5,this,_Method_MainMenu__SignInWithApple_b__16_1__,
             _Method_System_Action_IAppleError___ctor__);
  if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar7 = *plVar10;
  if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
    uVar8 = 0;
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == _AppleAuth_IAppleAuthManager_TypeInfo) {
        puVar6 = (undefined8 *)(lVar7 + (ulong)(*piVar9 + 3) * 0x10 + 0x130);
        goto LAB_00b1f01c;
      }
      uVar8 = uVar8 + 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 < *(ushort *)(lVar7 + 0x126));
  }
  puVar6 = (undefined8 *)func_0x00828490(plVar10,_AppleAuth_IAppleAuthManager_TypeInfo,3);
LAB_00b1f01c:
  uStack_40 = uVar3;
  uStack_48 = uVar2;
  uStack_50 = uVar1;
  (*(code *)*puVar6)(plVar10,&uStack_50,uVar4,uVar5,puVar6[1]);
  return;
}



// 00b1ee30  MainMenu$$SetupLoginMenuForAppleSignIn
//   void MainMenu__SetupLoginMenuForAppleSignIn (MainMenu_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu__SetupLoginMenuForAppleSignIn(long this,long method)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long in_x3;
  
  if ((bRam0000000001ad881c & 1) == 0) {
    func_0x00876ab4(0x2f3c);
    bRam0000000001ad881c = 1;
  }
  if ((*(long *)(this + 0x20) /*LoginMenu*/ != 0) &&
     (lVar3 = *(long *)(*(long *)(this + 0x20) /*LoginMenu*/ + 0x10), lVar3 != 0)) {
    UnityEngine_GameObject__SetActive(lVar3,1,0);
    if (*(long *)(this + 0x28) /*GameMenu*/ != 0) {
      GameMenuHandler__SetVisible(*(long *)(this + 0x28) /*GameMenu*/,false,0);
      if (*(long *)(this + 0x20) /*LoginMenu*/ != 0) {
        LoginMenuHandler__SetSignInWithAppleButton(*(long *)(this + 0x20) /*LoginMenu*/,true,false,in_x3);
        uVar1 = _STR_Signing_In_with_Apple;
        lVar3 = *(long *)(this + 0x20) /*LoginMenu*/;
        if (lVar3 != 0) {
          if (*(long *)(lVar3 + 0x28) != 0) {
            UnityEngine_GameObject__SetActive(*(long *)(lVar3 + 0x28),1,0);
            plVar2 = *(long **)(lVar3 + 0x38);
            if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b1ea38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar2 + 0x5e0))(plVar2,uVar1,*(undefined8 *)(*plVar2 + 0x5e8));
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1eed0  MainMenu$$SignInWithApple
//   void MainMenu__SignInWithApple (MainMenu_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu__SignInWithApple(long this,long method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam0000000001ad881f & 1) == 0) {
    func_0x00876ab4(0x2f41);
    bRam0000000001ad881f = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  func_0x0132d278(&uStack_68,3,0,0,0);
  uVar3 = uStack_58;
  uVar2 = uStack_60;
  uVar1 = uStack_68;
  plVar10 = *(long **)(this + 0x18) /*_appleAuthManager*/;
  uVar4 = func_0x00876b7c(_System_Action_ICredential__TypeInfo);
  System_Action_GameCharacter____ctor
            (uVar4,this,_Method_MainMenu__SignInWithApple_b__16_0__,
             _Method_System_Action_ICredential___ctor__);
  uVar5 = func_0x00876b7c(_System_Action_IAppleError__TypeInfo);
  System_Action_GameCharacter____ctor
            (uVar5,this,_Method_MainMenu__SignInWithApple_b__16_1__,
             _Method_System_Action_IAppleError___ctor__);
  if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar7 = *plVar10;
  if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
    uVar8 = 0;
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == _AppleAuth_IAppleAuthManager_TypeInfo) {
        puVar6 = (undefined8 *)(lVar7 + (ulong)(*piVar9 + 3) * 0x10 + 0x130);
        goto LAB_00b1f01c;
      }
      uVar8 = uVar8 + 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 < *(ushort *)(lVar7 + 0x126));
  }
  puVar6 = (undefined8 *)func_0x00828490(plVar10,_AppleAuth_IAppleAuthManager_TypeInfo,3);
LAB_00b1f01c:
  uStack_40 = uVar3;
  uStack_48 = uVar2;
  uStack_50 = uVar1;
  (*(code *)*puVar6)(plVar10,&uStack_50,uVar4,uVar5,puVar6[1]);
  return;
}



// 00b1f060  MainMenu$$SetupLoginMenuForUnsupportedPlatform
//   void MainMenu__SetupLoginMenuForUnsupportedPlatform (MainMenu_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu__SetupLoginMenuForUnsupportedPlatform(long this,long method)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long in_x3;
  
  if ((bRam0000000001ad8818 & 1) == 0) {
    func_0x00876ab4(0x2f40);
    bRam0000000001ad8818 = 1;
  }
  if ((*(long *)(this + 0x20) /*LoginMenu*/ != 0) &&
     (lVar3 = *(long *)(*(long *)(this + 0x20) /*LoginMenu*/ + 0x10), lVar3 != 0)) {
    UnityEngine_GameObject__SetActive(lVar3,1,0);
    if (*(long *)(this + 0x28) /*GameMenu*/ != 0) {
      GameMenuHandler__SetVisible(*(long *)(this + 0x28) /*GameMenu*/,false,0);
      if (*(long *)(this + 0x20) /*LoginMenu*/ != 0) {
        LoginMenuHandler__SetSignInWithAppleButton(*(long *)(this + 0x20) /*LoginMenu*/,false,false,in_x3);
        uVar1 = _STR_Unsupported_platform;
        lVar3 = *(long *)(this + 0x20) /*LoginMenu*/;
        if (lVar3 != 0) {
          if (*(long *)(lVar3 + 0x28) != 0) {
            UnityEngine_GameObject__SetActive(*(long *)(lVar3 + 0x28),1,0);
            plVar2 = *(long **)(lVar3 + 0x38);
            if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b1ea38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar2 + 0x5e0))(plVar2,uVar1,*(undefined8 *)(*plVar2 + 0x5e8));
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1f100  MainMenu$$SetupLoginMenuForCheckingCredentials
//   void MainMenu__SetupLoginMenuForCheckingCredentials (MainMenu_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu__SetupLoginMenuForCheckingCredentials(long this,long method)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long in_x3;
  
  if ((bRam0000000001ad881a & 1) == 0) {
    func_0x00876ab4(0x2f3d);
    bRam0000000001ad881a = 1;
  }
  if ((*(long *)(this + 0x20) /*LoginMenu*/ != 0) &&
     (lVar3 = *(long *)(*(long *)(this + 0x20) /*LoginMenu*/ + 0x10), lVar3 != 0)) {
    UnityEngine_GameObject__SetActive(lVar3,1,0);
    if (*(long *)(this + 0x28) /*GameMenu*/ != 0) {
      GameMenuHandler__SetVisible(*(long *)(this + 0x28) /*GameMenu*/,false,0);
      if (*(long *)(this + 0x20) /*LoginMenu*/ != 0) {
        LoginMenuHandler__SetSignInWithAppleButton(*(long *)(this + 0x20) /*LoginMenu*/,true,false,in_x3);
        uVar1 = _STR_Checking_Apple_Credentials;
        lVar3 = *(long *)(this + 0x20) /*LoginMenu*/;
        if (lVar3 != 0) {
          if (*(long *)(lVar3 + 0x28) != 0) {
            UnityEngine_GameObject__SetActive(*(long *)(lVar3 + 0x28),1,0);
            plVar2 = *(long **)(lVar3 + 0x38);
            if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b1ea38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar2 + 0x5e0))(plVar2,uVar1,*(undefined8 *)(*plVar2 + 0x5e8));
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1f1a0  MainMenu$$CheckCredentialStatusForUserId
//   void MainMenu__CheckCredentialStatusForUserId (MainMenu_o* this, System_String_o* appleUserId, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu__CheckCredentialStatusForUserId(long this,long appleUserId,long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  
  if ((bRam0000000001ad881d & 1) == 0) {
    func_0x00876ab4(0x2f3a);
    bRam0000000001ad881d = 1;
  }
  lVar1 = func_0x00876b7c(_MainMenu___c__DisplayClass14_0_TypeInfo);
  System_Object___ctor(lVar1,0);
  if (lVar1 != 0) {
    *(long *)(lVar1 + 0x10) = this;
    *(long *)(lVar1 + 0x18) = appleUserId;
    plVar7 = *(long **)(this + 0x18) /*_appleAuthManager*/;
    uVar2 = func_0x00876b7c(_System_Action_CredentialState__TypeInfo);
    System_Action_Int32Enum____ctor
              (uVar2,lVar1,
               _Method_MainMenu___c__DisplayClass14_0__CheckCredentialStatusForUserId_b__0__,
               _Method_System_Action_CredentialState___ctor__);
    uVar3 = func_0x00876b7c(_System_Action_IAppleError__TypeInfo);
    System_Action_GameCharacter____ctor
              (uVar3,lVar1,
               _Method_MainMenu___c__DisplayClass14_0__CheckCredentialStatusForUserId_b__1__,
               _Method_System_Action_IAppleError___ctor__);
    if (plVar7 != (long *)0x0) {
      lVar1 = *plVar7;
      if ((ulong)*(ushort *)(lVar1 + 0x126) != 0) {
        uVar5 = 0;
        piVar6 = (int *)(*(long *)(lVar1 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _AppleAuth_IAppleAuthManager_TypeInfo) {
            puVar4 = (undefined8 *)(lVar1 + (ulong)(*piVar6 + 4) * 0x10 + 0x130);
            goto LAB_00b1f2d4;
          }
          uVar5 = uVar5 + 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 < *(ushort *)(lVar1 + 0x126));
      }
      puVar4 = (undefined8 *)func_0x00828490(plVar7,_AppleAuth_IAppleAuthManager_TypeInfo,4);
LAB_00b1f2d4:
                    /* WARNING: Could not recover jumptable at 0x00b1f2f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar4)(plVar7,appleUserId,uVar2,uVar3,puVar4[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1f300  MainMenu$$SetupLoginMenuForQuickLoginAttempt
//   void MainMenu__SetupLoginMenuForQuickLoginAttempt (MainMenu_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu__SetupLoginMenuForQuickLoginAttempt(long this,long method)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long in_x3;
  
  if ((bRam0000000001ad881b & 1) == 0) {
    func_0x00876ab4(0x2f3e);
    bRam0000000001ad881b = 1;
  }
  if ((*(long *)(this + 0x20) /*LoginMenu*/ != 0) &&
     (lVar3 = *(long *)(*(long *)(this + 0x20) /*LoginMenu*/ + 0x10), lVar3 != 0)) {
    UnityEngine_GameObject__SetActive(lVar3,1,0);
    if (*(long *)(this + 0x28) /*GameMenu*/ != 0) {
      GameMenuHandler__SetVisible(*(long *)(this + 0x28) /*GameMenu*/,false,0);
      if (*(long *)(this + 0x20) /*LoginMenu*/ != 0) {
        LoginMenuHandler__SetSignInWithAppleButton(*(long *)(this + 0x20) /*LoginMenu*/,true,false,in_x3);
        uVar1 = _STR_Attempting_Quick_Login;
        lVar3 = *(long *)(this + 0x20) /*LoginMenu*/;
        if (lVar3 != 0) {
          if (*(long *)(lVar3 + 0x28) != 0) {
            UnityEngine_GameObject__SetActive(*(long *)(lVar3 + 0x28),1,0);
            plVar2 = *(long **)(lVar3 + 0x38);
            if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b1ea38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar2 + 0x5e0))(plVar2,uVar1,*(undefined8 *)(*plVar2 + 0x5e8));
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1f3a0  MainMenu$$AttemptQuickLogin
//   void MainMenu__AttemptQuickLogin (MainMenu_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu__AttemptQuickLogin(long this,long method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long extraout_x1;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  
  if ((bRam0000000001ad881e & 1) == 0) {
    func_0x00876ab4(0x2f39);
    bRam0000000001ad881e = 1;
    method = extraout_x1;
  }
  plVar7 = *(long **)(this + 0x18) /*_appleAuthManager*/;
  uVar1 = func_0x00876b7c(_System_Action_ICredential__TypeInfo,method);
  System_Action_GameCharacter____ctor
            (uVar1,this,_Method_MainMenu__AttemptQuickLogin_b__15_0__,
             _Method_System_Action_ICredential___ctor__);
  uVar2 = func_0x00876b7c(_System_Action_IAppleError__TypeInfo);
  System_Action_GameCharacter____ctor
            (uVar2,this,_Method_MainMenu__AttemptQuickLogin_b__15_1__,
             _Method_System_Action_IAppleError___ctor__);
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar4 = *plVar7;
  if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
    uVar5 = 0;
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _AppleAuth_IAppleAuthManager_TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (ulong)(*piVar6 + 1) * 0x10 + 0x130);
        goto LAB_00b1f4a8;
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 < *(ushort *)(lVar4 + 0x126));
  }
  puVar3 = (undefined8 *)func_0x00828490(plVar7,_AppleAuth_IAppleAuthManager_TypeInfo,1);
LAB_00b1f4a8:
                    /* WARNING: Could not recover jumptable at 0x00b1f4cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar7,0,0,uVar1,uVar2,puVar3[1]);
  return;
}



// 00b1f4d4  MainMenu$$SetupLoginMenuForSignInWithApple
//   void MainMenu__SetupLoginMenuForSignInWithApple (MainMenu_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu__SetupLoginMenuForSignInWithApple(long this,long method)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long in_x3;
  
  if ((bRam0000000001ad8819 & 1) == 0) {
    func_0x00876ab4(0x2f3f);
    bRam0000000001ad8819 = 1;
  }
  if ((*(long *)(this + 0x20) /*LoginMenu*/ != 0) &&
     (lVar2 = *(long *)(*(long *)(this + 0x20) /*LoginMenu*/ + 0x10), lVar2 != 0)) {
    UnityEngine_GameObject__SetActive(lVar2,1,0);
    if (*(long *)(this + 0x28) /*GameMenu*/ != 0) {
      GameMenuHandler__SetVisible(*(long *)(this + 0x28) /*GameMenu*/,false,0);
      if (*(long *)(this + 0x20) /*LoginMenu*/ != 0) {
        LoginMenuHandler__SetSignInWithAppleButton(*(long *)(this + 0x20) /*LoginMenu*/,true,true,in_x3);
        lVar2 = *(long *)(this + 0x20) /*LoginMenu*/;
        if (lVar2 != 0) {
          uVar3 = **(undefined8 **)(_string_TypeInfo + 0xb8);
          if (*(long *)(lVar2 + 0x28) != 0) {
            UnityEngine_GameObject__SetActive(*(long *)(lVar2 + 0x28),0,0);
            plVar1 = *(long **)(lVar2 + 0x38);
            if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b1ea38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar1 + 0x5e0))(plVar1,uVar3,*(undefined8 *)(*plVar1 + 0x5e8));
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1f57c  MainMenu$$SetupGameMenu
//   void MainMenu__SetupGameMenu (MainMenu_o* this, System_String_o* appleUserId, AppleAuth_Interfaces_ICredential_o* credential, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu__SetupGameMenu(long this,long appleUserId,long credential,long method)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  int *piVar12;
  long *plVar13;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if ((*(long *)(this + 0x20) /*LoginMenu*/ == 0) ||
     (lVar1 = *(long *)(*(long *)(this + 0x20) /*LoginMenu*/ + 0x10), lVar1 == 0)) {
LAB_00b1f5ec:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_GameObject__SetActive(lVar1,0,0);
  if (*(long *)(this + 0x28) /*GameMenu*/ == 0) goto LAB_00b1f5ec;
  GameMenuHandler__SetVisible(*(long *)(this + 0x28) /*GameMenu*/,true,0);
  lVar1 = *(long *)(this + 0x28) /*GameMenu*/;
  if (lVar1 == 0) goto LAB_00b1f5ec;
  if ((bRam0000000001ad978d & 1) == 0) {
    func_0x00876ab4(0x24a8,appleUserId,credential,0);
    bRam0000000001ad978d = 1;
  }
  uStack_44 = 0;
  plVar13 = *(long **)(lVar1 + 0x18);
  uVar2 = System_String__Concat(_STR_Apple_User_ID__,appleUserId,0);
  if (plVar13 == (long *)0x0) goto LAB_00c75ae4;
  (**(code **)(*plVar13 + 0x5e0))(plVar13,uVar2,*(undefined8 *)(*plVar13 + 0x5e8));
  if (credential == 0) {
    plVar13 = *(long **)(lVar1 + 0x20);
    uVar2 = System_String__Concat
                      (_STR_NO_CREDENTIALS_RECEIVED_Probably_credential_status_for_,appleUserId,
                       _STR_was_Authorized,0);
  }
  else {
    plVar13 = (long *)func_0x00876b6c(credential,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo);
    plVar3 = (long *)func_0x00876b6c(credential,_AppleAuth_Interfaces_IPasswordCredential_TypeInfo);
    if (plVar13 == (long *)0x0) {
      if (plVar3 == (long *)0x0) {
        lVar8 = *(long *)credential;
        plVar13 = *(long **)(lVar1 + 0x20);
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
              puVar5 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
              goto LAB_00c75ab8;
            }
            uVar10 = uVar10 + 1;
            puVar11 = puVar11 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar5 = (undefined8 *)
                 func_0x00828490(credential,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
LAB_00c75ab8:
        uVar2 = (*(code *)*puVar5)(credential,puVar5[1]);
        uVar2 = System_String__Concat(_STR_Unknown_credentials_for_user_,uVar2,0);
        goto joined_r0x00c75ae0;
      }
      plVar4 = (long *)func_0x00876b7c(_System_Text_StringBuilder_TypeInfo);
      System_Text_StringBuilder___ctor(plVar4,0);
      if (plVar4 == (long *)0x0) goto LAB_00c75ae4;
      System_Text_StringBuilder__AppendLine(plVar4,_STR_USERNAME_PASSWORD_RECEIVED__iCloud__,0);
      lVar8 = *plVar3;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
            puVar5 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
            goto LAB_00c759a0;
          }
          uVar10 = uVar10 + 1;
          puVar11 = puVar11 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar5 = (undefined8 *)func_0x00828490(plVar3,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
LAB_00c759a0:
      uVar2 = (*(code *)*puVar5)(plVar3,puVar5[1]);
      uVar2 = System_String__Concat(_STR__b_Username___b__,uVar2,0);
      System_Text_StringBuilder__AppendLine(plVar4,uVar2,0);
      lVar8 = *plVar3;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_IPasswordCredential_TypeInfo) {
            puVar5 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
            goto LAB_00c75a2c;
          }
          uVar10 = uVar10 + 1;
          puVar11 = puVar11 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar5 = (undefined8 *)
               func_0x00828490(plVar3,_AppleAuth_Interfaces_IPasswordCredential_TypeInfo,0);
LAB_00c75a2c:
      uVar2 = (*(code *)*puVar5)(plVar3,puVar5[1]);
      puVar5 = (undefined8 *)&STR__b_Password___b__;
LAB_00c75a40:
      uVar2 = System_String__Concat(*puVar5,uVar2,0);
      System_Text_StringBuilder__AppendLine(plVar4,uVar2,0);
    }
    else {
      plVar4 = (long *)func_0x00876b7c(_System_Text_StringBuilder_TypeInfo);
      System_Text_StringBuilder___ctor(plVar4,0);
      if (plVar4 == (long *)0x0) goto LAB_00c75ae4;
      System_Text_StringBuilder__AppendLine
                (plVar4,_STR_RECEIVED_APPLE_ID_CREDENTIAL__YOU_CAN_LOGIN_CREATE_A_USER_WI,0);
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
            puVar5 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
            goto LAB_00c74b28;
          }
          uVar10 = uVar10 + 1;
          puVar11 = puVar11 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar5 = (undefined8 *)func_0x00828490(plVar13,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
LAB_00c74b28:
      uVar2 = (*(code *)*puVar5)(plVar13,puVar5[1]);
      uVar2 = System_String__Concat(_STR__b_Username___b__,uVar2,0);
      System_Text_StringBuilder__AppendLine(plVar4,uVar2,0);
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 6) * 0x10 + 0x130);
            goto LAB_00c74bb8;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar5 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,6);
LAB_00c74bb8:
      uStack_44 = (*(code *)*puVar5)(plVar13,puVar5[1]);
      plVar3 = (long *)func_0x00876b70(_AppleAuth_Enums_RealUserStatus_TypeInfo,&uStack_44);
      if (plVar3 == (long *)0x0) goto LAB_00c75ae4;
      uVar2 = (**(code **)(*plVar3 + 0x160))(plVar3,*(undefined8 *)(*plVar3 + 0x168));
      puVar6 = (undefined4 *)func_0x00876b74(plVar3);
      uStack_44 = *puVar6;
      uVar2 = System_String__Concat(_STR__b_Real_user_status___b__,uVar2,0);
      System_Text_StringBuilder__AppendLine(plVar4,uVar2,0);
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 2) * 0x10 + 0x130);
            goto LAB_00c74c88;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar5 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,2);
LAB_00c74c88:
      lVar8 = (*(code *)*puVar5)(plVar13,puVar5[1]);
      if (lVar8 != 0) {
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 2) * 0x10 + 0x130);
              goto LAB_00c74d44;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar5 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,2);
LAB_00c74d44:
        uVar2 = (*(code *)*puVar5)(plVar13,puVar5[1]);
        uVar2 = System_String__Concat(_STR__b_State___b__,uVar2,0);
        System_Text_StringBuilder__AppendLine(plVar4,uVar2,0);
      }
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar5 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
            goto LAB_00c74dd0;
          }
          uVar10 = uVar10 + 1;
          puVar11 = puVar11 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar5 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74dd0:
      lVar8 = (*(code *)*puVar5)(plVar13,puVar5[1]);
      if (lVar8 != 0) {
        plVar3 = (long *)System_Text_Encoding__get_UTF8(0);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar5 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
              goto LAB_00c74e40;
            }
            uVar10 = uVar10 + 1;
            puVar11 = puVar11 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar5 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74e40:
        uVar2 = (*(code *)*puVar5)(plVar13,puVar5[1]);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar5 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
              goto LAB_00c74ea4;
            }
            uVar10 = uVar10 + 1;
            puVar11 = puVar11 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar5 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74ea4:
        lVar8 = (*(code *)*puVar5)(plVar13,puVar5[1]);
        if ((lVar8 == 0) || (plVar3 == (long *)0x0)) goto LAB_00c75ae4;
        lVar8 = (**(code **)(*plVar3 + 0x350))
                          (plVar3,uVar2,0,*(undefined4 *)(lVar8 + 0x18),
                           *(undefined8 *)(*plVar3 + 0x358));
        lVar9 = *plVar13;
        if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
          uVar10 = 0;
          puVar11 = (uint *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar5 = (undefined8 *)(lVar9 + (ulong)*puVar11 * 0x10 + 0x130);
              goto LAB_00c74f30;
            }
            uVar10 = uVar10 + 1;
            puVar11 = puVar11 + 4;
          } while (uVar10 < *(ushort *)(lVar9 + 0x126));
        }
        puVar5 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74f30:
        lVar9 = (*(code *)*puVar5)(plVar13,puVar5[1]);
        if (lVar9 == 0) goto LAB_00c75ae4;
        uStack_48 = (undefined4)*(undefined8 *)(lVar9 + 0x18);
        uVar2 = func_0x00876b70(_int_TypeInfo,&uStack_48);
        uVar2 = System_String__Concat(_STR__b_Identity_token__,uVar2,_STR__bytes___b_,0);
        System_Text_StringBuilder__AppendLine(plVar4,uVar2,0);
        if (lVar8 == 0) goto LAB_00c75ae4;
        uVar2 = System_String__Substring(lVar8,0,0x2d,0);
        uVar2 = System_String__Concat(uVar2,_STR____,0);
        System_Text_StringBuilder__AppendLine(plVar4,uVar2,0);
      }
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 1) * 0x10 + 0x130);
            goto LAB_00c75028;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar5 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c75028:
      lVar8 = (*(code *)*puVar5)(plVar13,puVar5[1]);
      if (lVar8 != 0) {
        plVar3 = (long *)System_Text_Encoding__get_UTF8(0);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 1) * 0x10 + 0x130);
              goto LAB_00c7509c;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar5 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c7509c:
        uVar2 = (*(code *)*puVar5)(plVar13,puVar5[1]);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 1) * 0x10 + 0x130);
              goto LAB_00c75104;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar5 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c75104:
        lVar8 = (*(code *)*puVar5)(plVar13,puVar5[1]);
        if ((lVar8 == 0) || (plVar3 == (long *)0x0)) goto LAB_00c75ae4;
        lVar8 = (**(code **)(*plVar3 + 0x350))
                          (plVar3,uVar2,0,*(undefined4 *)(lVar8 + 0x18),
                           *(undefined8 *)(*plVar3 + 0x358));
        lVar9 = *plVar13;
        if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar5 = (undefined8 *)(lVar9 + (ulong)(*piVar12 + 1) * 0x10 + 0x130);
              goto LAB_00c75194;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar9 + 0x126));
        }
        puVar5 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c75194:
        lVar9 = (*(code *)*puVar5)(plVar13,puVar5[1]);
        if (lVar9 == 0) goto LAB_00c75ae4;
        uStack_4c = (undefined4)*(undefined8 *)(lVar9 + 0x18);
        uVar2 = func_0x00876b70(_int_TypeInfo,&uStack_4c);
        uVar2 = System_String__Concat(_STR__b_Authorization_Code__,uVar2,_STR__bytes___b_,0);
        System_Text_StringBuilder__AppendLine(plVar4,uVar2,0);
        if (lVar8 == 0) goto LAB_00c75ae4;
        uVar2 = System_String__Substring(lVar8,0,0x2d,0);
        uVar2 = System_String__Concat(uVar2,_STR____,0);
        System_Text_StringBuilder__AppendLine(plVar4,uVar2,0);
      }
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 3) * 0x10 + 0x130);
            goto LAB_00c7528c;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar5 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,3);
LAB_00c7528c:
      lVar8 = (*(code *)*puVar5)(plVar13,puVar5[1]);
      if (lVar8 != 0) {
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 3) * 0x10 + 0x130);
              goto LAB_00c752f4;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar5 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,3);
LAB_00c752f4:
        uVar2 = (*(code *)*puVar5)(plVar13,puVar5[1]);
        uVar2 = System_String__Join(_STR___,uVar2,0);
        uVar2 = System_String__Concat(_STR__b_Authorized_Scopes___b__,uVar2,0);
        System_Text_StringBuilder__AppendLine(plVar4,uVar2,0);
      }
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 5) * 0x10 + 0x130);
            goto LAB_00c753a0;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar5 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,5);
LAB_00c753a0:
      lVar8 = (*(code *)*puVar5)(plVar13,puVar5[1]);
      if (lVar8 != 0) {
        System_Text_StringBuilder__AppendLine(plVar4,0);
        System_Text_StringBuilder__AppendLine
                  (plVar4,_STR__b_EMAIL_RECEIVED__YOU_WILL_ONLY_SEE_THIS_ONCE_PER_SIGN_UP__,0);
        System_Text_StringBuilder__AppendLine
                  (plVar4,_STR__b_You_can_test_this_again_by_revoking_credentials_in_Settin,0);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 5) * 0x10 + 0x130);
              goto LAB_00c75444;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar5 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,5);
LAB_00c75444:
        uVar2 = (*(code *)*puVar5)(plVar13,puVar5[1]);
        uVar2 = System_String__Concat(_STR__b_Email___b__,uVar2,0);
        System_Text_StringBuilder__AppendLine(plVar4,uVar2,0);
      }
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 4) * 0x10 + 0x130);
            goto LAB_00c754d4;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar5 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c754d4:
      lVar8 = (*(code *)*puVar5)(plVar13,puVar5[1]);
      if (lVar8 != 0) {
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 4) * 0x10 + 0x130);
              goto LAB_00c7553c;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar5 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c7553c:
        uVar2 = (*(code *)*puVar5)(plVar13,puVar5[1]);
        System_Text_StringBuilder__AppendLine(plVar4,0);
        System_Text_StringBuilder__AppendLine
                  (plVar4,_STR__b_NAME_RECEIVED__YOU_WILL_ONLY_SEE_THIS_ONCE_PER_SIGN_UP__S,0);
        System_Text_StringBuilder__AppendLine
                  (plVar4,_STR__b_You_can_test_this_again_by_revoking_credentials_in_Settin,0);
        uVar7 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,0,0,0);
        uVar7 = System_String__Concat(_STR__b_Name___b__,uVar7,0);
        System_Text_StringBuilder__AppendLine(plVar4,uVar7,0);
        uVar7 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,1,0,0);
        uVar7 = System_String__Concat(_STR__b_Name__Short____b__,uVar7,0);
        System_Text_StringBuilder__AppendLine(plVar4,uVar7,0);
        uVar7 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,2,0,0);
        uVar7 = System_String__Concat(_STR__b_Name__Medium____b__,uVar7,0);
        System_Text_StringBuilder__AppendLine(plVar4,uVar7,0);
        uVar7 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,3,0,0);
        uVar7 = System_String__Concat(_STR__b_Name__Long____b__,uVar7,0);
        System_Text_StringBuilder__AppendLine(plVar4,uVar7,0);
        uVar2 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,4,0,0);
        uVar2 = System_String__Concat(_STR__b_Name__Abbreviated____b__,uVar2,0);
        System_Text_StringBuilder__AppendLine(plVar4,uVar2,0);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 4) * 0x10 + 0x130);
              goto LAB_00c75720;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar5 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c75720:
        plVar3 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
        if (plVar3 == (long *)0x0) goto LAB_00c75ae4;
        lVar8 = *plVar3;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IPersonName_TypeInfo) {
              puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 6) * 0x10 + 0x130);
              goto LAB_00c75794;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar5 = (undefined8 *)func_0x00828490(plVar3,_AppleAuth_Interfaces_IPersonName_TypeInfo,6);
LAB_00c75794:
        lVar8 = (*(code *)*puVar5)(plVar3,puVar5[1]);
        if (lVar8 != 0) {
          lVar8 = *plVar13;
          if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
            uVar10 = 0;
            piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
                puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 4) * 0x10 + 0x130);
                goto LAB_00c757fc;
              }
              uVar10 = uVar10 + 1;
              piVar12 = piVar12 + 4;
            } while (uVar10 < *(ushort *)(lVar8 + 0x126));
          }
          puVar5 = (undefined8 *)
                   func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c757fc:
          plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
          if (plVar13 == (long *)0x0) goto LAB_00c75ae4;
          lVar8 = *plVar13;
          if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
            uVar10 = 0;
            piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IPersonName_TypeInfo) {
                puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 6) * 0x10 + 0x130);
                goto LAB_00c75868;
              }
              uVar10 = uVar10 + 1;
              piVar12 = piVar12 + 4;
            } while (uVar10 < *(ushort *)(lVar8 + 0x126));
          }
          puVar5 = (undefined8 *)
                   func_0x00828490(plVar13,_AppleAuth_Interfaces_IPersonName_TypeInfo,6);
LAB_00c75868:
          uVar2 = (*(code *)*puVar5)(plVar13,puVar5[1]);
          uVar7 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,0,0,0);
          uVar7 = System_String__Concat(_STR__b_Phonetic_name___b__,uVar7,0);
          System_Text_StringBuilder__AppendLine(plVar4,uVar7,0);
          uVar7 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,1,0,0);
          uVar7 = System_String__Concat(_STR__b_Phonetic_name__Short____b__,uVar7,0);
          System_Text_StringBuilder__AppendLine(plVar4,uVar7,0);
          uVar7 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,2,0,0);
          uVar7 = System_String__Concat(_STR__b_Phonetic_name__Medium____b__,uVar7,0);
          System_Text_StringBuilder__AppendLine(plVar4,uVar7,0);
          uVar7 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,3,0,0);
          uVar7 = System_String__Concat(_STR__b_Phonetic_name__Long____b__,uVar7,0);
          System_Text_StringBuilder__AppendLine(plVar4,uVar7,0);
          uVar2 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,4,0,0);
          puVar5 = (undefined8 *)&STR__b_Phonetic_name__Abbreviated____b__;
          goto LAB_00c75a40;
        }
      }
    }
    plVar13 = *(long **)(lVar1 + 0x20);
    uVar2 = (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
  }
joined_r0x00c75ae0:
  if (plVar13 != (long *)0x0) {
    (**(code **)(*plVar13 + 0x5e0))(plVar13,uVar2,*(undefined8 *)(*plVar13 + 0x5e8));
    return;
  }
LAB_00c75ae4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1f5f8  MainMenu$$.ctor
//   void MainMenu___ctor (MainMenu_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu___ctor(long this,long method)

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



// 00b1f600  MainMenu$$<InitializeLoginMenu>b__7_0
//   void MainMenu___InitializeLoginMenu_b__7_0 (MainMenu_o* this, System_String_o* result, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu___InitializeLoginMenu_b__7_0(long this,long result,long method)

{
  undefined8 uVar1;
  long method_00;
  
  if ((bRam0000000001ad8820 & 1) == 0) {
    func_0x00876ab4(0x2f45);
    bRam0000000001ad8820 = 1;
  }
  uVar1 = System_String__Concat(_STR_Received_revoked_callback_,result,0);
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Debug_TypeInfo);
  }
  UnityEngine_Debug__Log(uVar1,0);
  MainMenu__SetupLoginMenuForSignInWithApple(this,method_00);
  uVar1 = _STR_AppleUserId;
  if (pcRam0000000001adbe28 == (code *)0x0) {
    pcRam0000000001adbe28 = (code *)func_0x00876a68(&UNK_0146d366);
  }
                    /* WARNING: Could not recover jumptable at 0x00f536a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adbe28)(uVar1);
  return;
}



// 00b1f6b0  MainMenu$$<AttemptQuickLogin>b__15_0
//   void MainMenu___AttemptQuickLogin_b__15_0 (MainMenu_o* this, AppleAuth_Interfaces_ICredential_o* credential, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu___AttemptQuickLogin_b__15_0(long this,long credential,long method)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  int *piVar12;
  long *plVar13;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if ((bRam0000000001ad8821 & 1) == 0) {
    func_0x00876ab4(0x2f43);
    bRam0000000001ad8821 = 1;
  }
  lVar1 = func_0x00876b6c(credential,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo);
  if (lVar1 != 0) {
    if (credential == 0) goto LAB_00b1f814;
    lVar1 = *(long *)credential;
    if ((ulong)*(ushort *)(lVar1 + 0x126) != 0) {
      uVar10 = 0;
      puVar11 = (uint *)(*(long *)(lVar1 + 0xb0) + 8);
      do {
        if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
          puVar2 = (undefined8 *)(lVar1 + (ulong)*puVar11 * 0x10 + 0x130);
          goto LAB_00b1f764;
        }
        uVar10 = uVar10 + 1;
        puVar11 = puVar11 + 4;
      } while (uVar10 < *(ushort *)(lVar1 + 0x126));
    }
    puVar2 = (undefined8 *)func_0x00828490(credential,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
LAB_00b1f764:
    uVar3 = (*(code *)*puVar2)(credential,puVar2[1]);
    UnityEngine_PlayerPrefs__SetString(_STR_AppleUserId,uVar3,0);
  }
  if (credential == 0) {
LAB_00b1f814:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar1 = *(long *)credential;
  if ((ulong)*(ushort *)(lVar1 + 0x126) != 0) {
    uVar10 = 0;
    puVar11 = (uint *)(*(long *)(lVar1 + 0xb0) + 8);
    do {
      if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
        puVar2 = (undefined8 *)(lVar1 + (ulong)*puVar11 * 0x10 + 0x130);
        goto MainMenu__SetupGameMenu;
      }
      uVar10 = uVar10 + 1;
      puVar11 = puVar11 + 4;
    } while (uVar10 < *(ushort *)(lVar1 + 0x126));
  }
  puVar2 = (undefined8 *)func_0x00828490(credential,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
MainMenu__SetupGameMenu:
  uVar3 = (*(code *)*puVar2)(credential,puVar2[1]);
  if ((*(long *)(this + 0x20) /*LoginMenu*/ == 0) ||
     (lVar1 = *(long *)(*(long *)(this + 0x20) /*LoginMenu*/ + 0x10), lVar1 == 0)) {
LAB_00b1f5ec:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_GameObject__SetActive(lVar1,0,0);
  if (*(long *)(this + 0x28) /*GameMenu*/ == 0) goto LAB_00b1f5ec;
  GameMenuHandler__SetVisible(*(long *)(this + 0x28) /*GameMenu*/,true,0);
  lVar1 = *(long *)(this + 0x28) /*GameMenu*/;
  if (lVar1 == 0) goto LAB_00b1f5ec;
  if ((bRam0000000001ad978d & 1) == 0) {
    func_0x00876ab4(0x24a8,uVar3,credential,0);
    bRam0000000001ad978d = 1;
  }
  uStack_44 = 0;
  plVar13 = *(long **)(lVar1 + 0x18);
  uVar4 = System_String__Concat(_STR_Apple_User_ID__,uVar3,0);
  if (plVar13 == (long *)0x0) goto LAB_00c75ae4;
  (**(code **)(*plVar13 + 0x5e0))(plVar13,uVar4,*(undefined8 *)(*plVar13 + 0x5e8));
  if (credential == 0) {
    plVar13 = *(long **)(lVar1 + 0x20);
    uVar3 = System_String__Concat
                      (_STR_NO_CREDENTIALS_RECEIVED_Probably_credential_status_for_,uVar3,
                       _STR_was_Authorized,0);
  }
  else {
    plVar13 = (long *)func_0x00876b6c(credential,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo);
    plVar5 = (long *)func_0x00876b6c(credential,_AppleAuth_Interfaces_IPasswordCredential_TypeInfo);
    if (plVar13 == (long *)0x0) {
      if (plVar5 == (long *)0x0) {
        lVar8 = *(long *)credential;
        plVar13 = *(long **)(lVar1 + 0x20);
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
              puVar2 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
              goto LAB_00c75ab8;
            }
            uVar10 = uVar10 + 1;
            puVar11 = puVar11 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar2 = (undefined8 *)
                 func_0x00828490(credential,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
LAB_00c75ab8:
        uVar3 = (*(code *)*puVar2)(credential,puVar2[1]);
        uVar3 = System_String__Concat(_STR_Unknown_credentials_for_user_,uVar3,0);
        goto joined_r0x00c75ae0;
      }
      plVar6 = (long *)func_0x00876b7c(_System_Text_StringBuilder_TypeInfo);
      System_Text_StringBuilder___ctor(plVar6,0);
      if (plVar6 == (long *)0x0) goto LAB_00c75ae4;
      System_Text_StringBuilder__AppendLine(plVar6,_STR_USERNAME_PASSWORD_RECEIVED__iCloud__,0);
      lVar8 = *plVar5;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
            puVar2 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
            goto LAB_00c759a0;
          }
          uVar10 = uVar10 + 1;
          puVar11 = puVar11 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar2 = (undefined8 *)func_0x00828490(plVar5,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
LAB_00c759a0:
      uVar3 = (*(code *)*puVar2)(plVar5,puVar2[1]);
      uVar3 = System_String__Concat(_STR__b_Username___b__,uVar3,0);
      System_Text_StringBuilder__AppendLine(plVar6,uVar3,0);
      lVar8 = *plVar5;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_IPasswordCredential_TypeInfo) {
            puVar2 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
            goto LAB_00c75a2c;
          }
          uVar10 = uVar10 + 1;
          puVar11 = puVar11 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar2 = (undefined8 *)
               func_0x00828490(plVar5,_AppleAuth_Interfaces_IPasswordCredential_TypeInfo,0);
LAB_00c75a2c:
      uVar3 = (*(code *)*puVar2)(plVar5,puVar2[1]);
      puVar2 = (undefined8 *)&STR__b_Password___b__;
LAB_00c75a40:
      uVar3 = System_String__Concat(*puVar2,uVar3,0);
      System_Text_StringBuilder__AppendLine(plVar6,uVar3,0);
    }
    else {
      plVar6 = (long *)func_0x00876b7c(_System_Text_StringBuilder_TypeInfo);
      System_Text_StringBuilder___ctor(plVar6,0);
      if (plVar6 == (long *)0x0) goto LAB_00c75ae4;
      System_Text_StringBuilder__AppendLine
                (plVar6,_STR_RECEIVED_APPLE_ID_CREDENTIAL__YOU_CAN_LOGIN_CREATE_A_USER_WI,0);
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
            puVar2 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
            goto LAB_00c74b28;
          }
          uVar10 = uVar10 + 1;
          puVar11 = puVar11 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar2 = (undefined8 *)func_0x00828490(plVar13,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
LAB_00c74b28:
      uVar3 = (*(code *)*puVar2)(plVar13,puVar2[1]);
      uVar3 = System_String__Concat(_STR__b_Username___b__,uVar3,0);
      System_Text_StringBuilder__AppendLine(plVar6,uVar3,0);
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 6) * 0x10 + 0x130);
            goto LAB_00c74bb8;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar2 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,6);
LAB_00c74bb8:
      uStack_44 = (*(code *)*puVar2)(plVar13,puVar2[1]);
      plVar5 = (long *)func_0x00876b70(_AppleAuth_Enums_RealUserStatus_TypeInfo,&uStack_44);
      if (plVar5 == (long *)0x0) goto LAB_00c75ae4;
      uVar3 = (**(code **)(*plVar5 + 0x160))(plVar5,*(undefined8 *)(*plVar5 + 0x168));
      puVar7 = (undefined4 *)func_0x00876b74(plVar5);
      uStack_44 = *puVar7;
      uVar3 = System_String__Concat(_STR__b_Real_user_status___b__,uVar3,0);
      System_Text_StringBuilder__AppendLine(plVar6,uVar3,0);
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 2) * 0x10 + 0x130);
            goto LAB_00c74c88;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar2 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,2);
LAB_00c74c88:
      lVar8 = (*(code *)*puVar2)(plVar13,puVar2[1]);
      if (lVar8 != 0) {
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 2) * 0x10 + 0x130);
              goto LAB_00c74d44;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar2 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,2);
LAB_00c74d44:
        uVar3 = (*(code *)*puVar2)(plVar13,puVar2[1]);
        uVar3 = System_String__Concat(_STR__b_State___b__,uVar3,0);
        System_Text_StringBuilder__AppendLine(plVar6,uVar3,0);
      }
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar2 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
            goto LAB_00c74dd0;
          }
          uVar10 = uVar10 + 1;
          puVar11 = puVar11 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar2 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74dd0:
      lVar8 = (*(code *)*puVar2)(plVar13,puVar2[1]);
      if (lVar8 != 0) {
        plVar5 = (long *)System_Text_Encoding__get_UTF8(0);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar2 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
              goto LAB_00c74e40;
            }
            uVar10 = uVar10 + 1;
            puVar11 = puVar11 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar2 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74e40:
        uVar3 = (*(code *)*puVar2)(plVar13,puVar2[1]);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar2 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
              goto LAB_00c74ea4;
            }
            uVar10 = uVar10 + 1;
            puVar11 = puVar11 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar2 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74ea4:
        lVar8 = (*(code *)*puVar2)(plVar13,puVar2[1]);
        if ((lVar8 == 0) || (plVar5 == (long *)0x0)) goto LAB_00c75ae4;
        lVar8 = (**(code **)(*plVar5 + 0x350))
                          (plVar5,uVar3,0,*(undefined4 *)(lVar8 + 0x18),
                           *(undefined8 *)(*plVar5 + 0x358));
        lVar9 = *plVar13;
        if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
          uVar10 = 0;
          puVar11 = (uint *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar2 = (undefined8 *)(lVar9 + (ulong)*puVar11 * 0x10 + 0x130);
              goto LAB_00c74f30;
            }
            uVar10 = uVar10 + 1;
            puVar11 = puVar11 + 4;
          } while (uVar10 < *(ushort *)(lVar9 + 0x126));
        }
        puVar2 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74f30:
        lVar9 = (*(code *)*puVar2)(plVar13,puVar2[1]);
        if (lVar9 == 0) goto LAB_00c75ae4;
        uStack_48 = (undefined4)*(undefined8 *)(lVar9 + 0x18);
        uVar3 = func_0x00876b70(_int_TypeInfo,&uStack_48);
        uVar3 = System_String__Concat(_STR__b_Identity_token__,uVar3,_STR__bytes___b_,0);
        System_Text_StringBuilder__AppendLine(plVar6,uVar3,0);
        if (lVar8 == 0) goto LAB_00c75ae4;
        uVar3 = System_String__Substring(lVar8,0,0x2d,0);
        uVar3 = System_String__Concat(uVar3,_STR____,0);
        System_Text_StringBuilder__AppendLine(plVar6,uVar3,0);
      }
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 1) * 0x10 + 0x130);
            goto LAB_00c75028;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar2 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c75028:
      lVar8 = (*(code *)*puVar2)(plVar13,puVar2[1]);
      if (lVar8 != 0) {
        plVar5 = (long *)System_Text_Encoding__get_UTF8(0);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 1) * 0x10 + 0x130);
              goto LAB_00c7509c;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar2 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c7509c:
        uVar3 = (*(code *)*puVar2)(plVar13,puVar2[1]);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 1) * 0x10 + 0x130);
              goto LAB_00c75104;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar2 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c75104:
        lVar8 = (*(code *)*puVar2)(plVar13,puVar2[1]);
        if ((lVar8 == 0) || (plVar5 == (long *)0x0)) goto LAB_00c75ae4;
        lVar8 = (**(code **)(*plVar5 + 0x350))
                          (plVar5,uVar3,0,*(undefined4 *)(lVar8 + 0x18),
                           *(undefined8 *)(*plVar5 + 0x358));
        lVar9 = *plVar13;
        if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar2 = (undefined8 *)(lVar9 + (ulong)(*piVar12 + 1) * 0x10 + 0x130);
              goto LAB_00c75194;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar9 + 0x126));
        }
        puVar2 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c75194:
        lVar9 = (*(code *)*puVar2)(plVar13,puVar2[1]);
        if (lVar9 == 0) goto LAB_00c75ae4;
        uStack_4c = (undefined4)*(undefined8 *)(lVar9 + 0x18);
        uVar3 = func_0x00876b70(_int_TypeInfo,&uStack_4c);
        uVar3 = System_String__Concat(_STR__b_Authorization_Code__,uVar3,_STR__bytes___b_,0);
        System_Text_StringBuilder__AppendLine(plVar6,uVar3,0);
        if (lVar8 == 0) goto LAB_00c75ae4;
        uVar3 = System_String__Substring(lVar8,0,0x2d,0);
        uVar3 = System_String__Concat(uVar3,_STR____,0);
        System_Text_StringBuilder__AppendLine(plVar6,uVar3,0);
      }
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 3) * 0x10 + 0x130);
            goto LAB_00c7528c;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar2 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,3);
LAB_00c7528c:
      lVar8 = (*(code *)*puVar2)(plVar13,puVar2[1]);
      if (lVar8 != 0) {
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 3) * 0x10 + 0x130);
              goto LAB_00c752f4;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar2 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,3);
LAB_00c752f4:
        uVar3 = (*(code *)*puVar2)(plVar13,puVar2[1]);
        uVar3 = System_String__Join(_STR___,uVar3,0);
        uVar3 = System_String__Concat(_STR__b_Authorized_Scopes___b__,uVar3,0);
        System_Text_StringBuilder__AppendLine(plVar6,uVar3,0);
      }
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 5) * 0x10 + 0x130);
            goto LAB_00c753a0;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar2 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,5);
LAB_00c753a0:
      lVar8 = (*(code *)*puVar2)(plVar13,puVar2[1]);
      if (lVar8 != 0) {
        System_Text_StringBuilder__AppendLine(plVar6,0);
        System_Text_StringBuilder__AppendLine
                  (plVar6,_STR__b_EMAIL_RECEIVED__YOU_WILL_ONLY_SEE_THIS_ONCE_PER_SIGN_UP__,0);
        System_Text_StringBuilder__AppendLine
                  (plVar6,_STR__b_You_can_test_this_again_by_revoking_credentials_in_Settin,0);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 5) * 0x10 + 0x130);
              goto LAB_00c75444;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar2 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,5);
LAB_00c75444:
        uVar3 = (*(code *)*puVar2)(plVar13,puVar2[1]);
        uVar3 = System_String__Concat(_STR__b_Email___b__,uVar3,0);
        System_Text_StringBuilder__AppendLine(plVar6,uVar3,0);
      }
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 4) * 0x10 + 0x130);
            goto LAB_00c754d4;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar2 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c754d4:
      lVar8 = (*(code *)*puVar2)(plVar13,puVar2[1]);
      if (lVar8 != 0) {
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 4) * 0x10 + 0x130);
              goto LAB_00c7553c;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar2 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c7553c:
        uVar3 = (*(code *)*puVar2)(plVar13,puVar2[1]);
        System_Text_StringBuilder__AppendLine(plVar6,0);
        System_Text_StringBuilder__AppendLine
                  (plVar6,_STR__b_NAME_RECEIVED__YOU_WILL_ONLY_SEE_THIS_ONCE_PER_SIGN_UP__S,0);
        System_Text_StringBuilder__AppendLine
                  (plVar6,_STR__b_You_can_test_this_again_by_revoking_credentials_in_Settin,0);
        uVar4 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar3,0,0,0);
        uVar4 = System_String__Concat(_STR__b_Name___b__,uVar4,0);
        System_Text_StringBuilder__AppendLine(plVar6,uVar4,0);
        uVar4 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar3,1,0,0);
        uVar4 = System_String__Concat(_STR__b_Name__Short____b__,uVar4,0);
        System_Text_StringBuilder__AppendLine(plVar6,uVar4,0);
        uVar4 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar3,2,0,0);
        uVar4 = System_String__Concat(_STR__b_Name__Medium____b__,uVar4,0);
        System_Text_StringBuilder__AppendLine(plVar6,uVar4,0);
        uVar4 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar3,3,0,0);
        uVar4 = System_String__Concat(_STR__b_Name__Long____b__,uVar4,0);
        System_Text_StringBuilder__AppendLine(plVar6,uVar4,0);
        uVar3 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar3,4,0,0);
        uVar3 = System_String__Concat(_STR__b_Name__Abbreviated____b__,uVar3,0);
        System_Text_StringBuilder__AppendLine(plVar6,uVar3,0);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 4) * 0x10 + 0x130);
              goto LAB_00c75720;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar2 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c75720:
        plVar5 = (long *)(*(code *)*puVar2)(plVar13,puVar2[1]);
        if (plVar5 == (long *)0x0) goto LAB_00c75ae4;
        lVar8 = *plVar5;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IPersonName_TypeInfo) {
              puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 6) * 0x10 + 0x130);
              goto LAB_00c75794;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar2 = (undefined8 *)func_0x00828490(plVar5,_AppleAuth_Interfaces_IPersonName_TypeInfo,6);
LAB_00c75794:
        lVar8 = (*(code *)*puVar2)(plVar5,puVar2[1]);
        if (lVar8 != 0) {
          lVar8 = *plVar13;
          if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
            uVar10 = 0;
            piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
                puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 4) * 0x10 + 0x130);
                goto LAB_00c757fc;
              }
              uVar10 = uVar10 + 1;
              piVar12 = piVar12 + 4;
            } while (uVar10 < *(ushort *)(lVar8 + 0x126));
          }
          puVar2 = (undefined8 *)
                   func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c757fc:
          plVar13 = (long *)(*(code *)*puVar2)(plVar13,puVar2[1]);
          if (plVar13 == (long *)0x0) goto LAB_00c75ae4;
          lVar8 = *plVar13;
          if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
            uVar10 = 0;
            piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IPersonName_TypeInfo) {
                puVar2 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 6) * 0x10 + 0x130);
                goto LAB_00c75868;
              }
              uVar10 = uVar10 + 1;
              piVar12 = piVar12 + 4;
            } while (uVar10 < *(ushort *)(lVar8 + 0x126));
          }
          puVar2 = (undefined8 *)
                   func_0x00828490(plVar13,_AppleAuth_Interfaces_IPersonName_TypeInfo,6);
LAB_00c75868:
          uVar3 = (*(code *)*puVar2)(plVar13,puVar2[1]);
          uVar4 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar3,0,0,0);
          uVar4 = System_String__Concat(_STR__b_Phonetic_name___b__,uVar4,0);
          System_Text_StringBuilder__AppendLine(plVar6,uVar4,0);
          uVar4 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar3,1,0,0);
          uVar4 = System_String__Concat(_STR__b_Phonetic_name__Short____b__,uVar4,0);
          System_Text_StringBuilder__AppendLine(plVar6,uVar4,0);
          uVar4 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar3,2,0,0);
          uVar4 = System_String__Concat(_STR__b_Phonetic_name__Medium____b__,uVar4,0);
          System_Text_StringBuilder__AppendLine(plVar6,uVar4,0);
          uVar4 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar3,3,0,0);
          uVar4 = System_String__Concat(_STR__b_Phonetic_name__Long____b__,uVar4,0);
          System_Text_StringBuilder__AppendLine(plVar6,uVar4,0);
          uVar3 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar3,4,0,0);
          puVar2 = (undefined8 *)&STR__b_Phonetic_name__Abbreviated____b__;
          goto LAB_00c75a40;
        }
      }
    }
    plVar13 = *(long **)(lVar1 + 0x20);
    uVar3 = (**(code **)(*plVar6 + 0x160))(plVar6,*(undefined8 *)(*plVar6 + 0x168));
  }
joined_r0x00c75ae0:
  if (plVar13 != (long *)0x0) {
    (**(code **)(*plVar13 + 0x5e0))(plVar13,uVar3,*(undefined8 *)(*plVar13 + 0x5e8));
    return;
  }
LAB_00c75ae4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1f818  MainMenu$$<AttemptQuickLogin>b__15_1
//   void MainMenu___AttemptQuickLogin_b__15_1 (MainMenu_o* this, AppleAuth_Interfaces_IAppleError_o* error, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu___AttemptQuickLogin_b__15_1(long this,long error,long method)

{
  long *plVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  long method_00;
  undefined4 uStack_34;
  
  if ((bRam0000000001ad8822 & 1) == 0) {
    func_0x00876ab4(0x2f44);
    bRam0000000001ad8822 = 1;
  }
  uStack_34 = AppleAuth_Extensions_AppleErrorExtensions__GetAuthorizationErrorCode(error,0);
  plVar1 = (long *)func_0x00876b70(_AppleAuth_Enums_AuthorizationErrorCode_TypeInfo,&uStack_34);
  if (plVar1 != (long *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
    puVar3 = (undefined4 *)func_0x00876b74(plVar1);
    uStack_34 = *puVar3;
    if (error != 0) {
      uVar4 = (**(code **)(*(long *)error + 0x160))(error,*(undefined8 *)(*(long *)error + 0x168));
      uVar2 = System_String__Concat(_STR_Quick_Login_Failed_,uVar2,_STR__,uVar4,0);
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Debug_TypeInfo);
      }
      UnityEngine_Debug__LogWarning(uVar2,0);
      MainMenu__SetupLoginMenuForSignInWithApple(this,method_00);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1f93c  MainMenu$$<SignInWithApple>b__16_0
//   void MainMenu___SignInWithApple_b__16_0 (MainMenu_o* this, AppleAuth_Interfaces_ICredential_o* credential, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu___SignInWithApple_b__16_0(long this,long credential,long method)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  int *piVar12;
  long *plVar13;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if ((bRam0000000001ad8823 & 1) == 0) {
    func_0x00876ab4(0x2f46);
    bRam0000000001ad8823 = 1;
  }
  if (credential == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar7 = *(long *)credential;
  if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
    uVar10 = 0;
    puVar11 = (uint *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
        puVar1 = (undefined8 *)(lVar7 + (ulong)*puVar11 * 0x10 + 0x130);
        goto LAB_00b1f9d8;
      }
      uVar10 = uVar10 + 1;
      puVar11 = puVar11 + 4;
    } while (uVar10 < *(ushort *)(lVar7 + 0x126));
  }
  puVar1 = (undefined8 *)func_0x00828490(credential,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
LAB_00b1f9d8:
  uVar2 = (*(code *)*puVar1)(credential,puVar1[1]);
  UnityEngine_PlayerPrefs__SetString(_STR_AppleUserId,uVar2,0);
  lVar7 = *(long *)credential;
  if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
    uVar10 = 0;
    puVar11 = (uint *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
        puVar1 = (undefined8 *)(lVar7 + (ulong)*puVar11 * 0x10 + 0x130);
        goto MainMenu__SetupGameMenu;
      }
      uVar10 = uVar10 + 1;
      puVar11 = puVar11 + 4;
    } while (uVar10 < *(ushort *)(lVar7 + 0x126));
  }
  puVar1 = (undefined8 *)func_0x00828490(credential,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
MainMenu__SetupGameMenu:
  uVar2 = (*(code *)*puVar1)(credential,puVar1[1]);
  if ((*(long *)(this + 0x20) /*LoginMenu*/ == 0) ||
     (lVar7 = *(long *)(*(long *)(this + 0x20) /*LoginMenu*/ + 0x10), lVar7 == 0)) {
LAB_00b1f5ec:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_GameObject__SetActive(lVar7,0,0);
  if (*(long *)(this + 0x28) /*GameMenu*/ == 0) goto LAB_00b1f5ec;
  GameMenuHandler__SetVisible(*(long *)(this + 0x28) /*GameMenu*/,true,0);
  lVar7 = *(long *)(this + 0x28) /*GameMenu*/;
  if (lVar7 == 0) goto LAB_00b1f5ec;
  if ((bRam0000000001ad978d & 1) == 0) {
    func_0x00876ab4(0x24a8,uVar2,credential,0);
    bRam0000000001ad978d = 1;
  }
  uStack_44 = 0;
  plVar13 = *(long **)(lVar7 + 0x18);
  uVar3 = System_String__Concat(_STR_Apple_User_ID__,uVar2,0);
  if (plVar13 == (long *)0x0) goto LAB_00c75ae4;
  (**(code **)(*plVar13 + 0x5e0))(plVar13,uVar3,*(undefined8 *)(*plVar13 + 0x5e8));
  if (credential == 0) {
    plVar13 = *(long **)(lVar7 + 0x20);
    uVar2 = System_String__Concat
                      (_STR_NO_CREDENTIALS_RECEIVED_Probably_credential_status_for_,uVar2,
                       _STR_was_Authorized,0);
  }
  else {
    plVar13 = (long *)func_0x00876b6c(credential,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo);
    plVar4 = (long *)func_0x00876b6c(credential,_AppleAuth_Interfaces_IPasswordCredential_TypeInfo);
    if (plVar13 == (long *)0x0) {
      if (plVar4 == (long *)0x0) {
        lVar8 = *(long *)credential;
        plVar13 = *(long **)(lVar7 + 0x20);
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
              puVar1 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
              goto LAB_00c75ab8;
            }
            uVar10 = uVar10 + 1;
            puVar11 = puVar11 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar1 = (undefined8 *)
                 func_0x00828490(credential,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
LAB_00c75ab8:
        uVar2 = (*(code *)*puVar1)(credential,puVar1[1]);
        uVar2 = System_String__Concat(_STR_Unknown_credentials_for_user_,uVar2,0);
        goto joined_r0x00c75ae0;
      }
      plVar5 = (long *)func_0x00876b7c(_System_Text_StringBuilder_TypeInfo);
      System_Text_StringBuilder___ctor(plVar5,0);
      if (plVar5 == (long *)0x0) goto LAB_00c75ae4;
      System_Text_StringBuilder__AppendLine(plVar5,_STR_USERNAME_PASSWORD_RECEIVED__iCloud__,0);
      lVar8 = *plVar4;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
            puVar1 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
            goto LAB_00c759a0;
          }
          uVar10 = uVar10 + 1;
          puVar11 = puVar11 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar1 = (undefined8 *)func_0x00828490(plVar4,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
LAB_00c759a0:
      uVar2 = (*(code *)*puVar1)(plVar4,puVar1[1]);
      uVar2 = System_String__Concat(_STR__b_Username___b__,uVar2,0);
      System_Text_StringBuilder__AppendLine(plVar5,uVar2,0);
      lVar8 = *plVar4;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_IPasswordCredential_TypeInfo) {
            puVar1 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
            goto LAB_00c75a2c;
          }
          uVar10 = uVar10 + 1;
          puVar11 = puVar11 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar1 = (undefined8 *)
               func_0x00828490(plVar4,_AppleAuth_Interfaces_IPasswordCredential_TypeInfo,0);
LAB_00c75a2c:
      uVar2 = (*(code *)*puVar1)(plVar4,puVar1[1]);
      puVar1 = (undefined8 *)&STR__b_Password___b__;
LAB_00c75a40:
      uVar2 = System_String__Concat(*puVar1,uVar2,0);
      System_Text_StringBuilder__AppendLine(plVar5,uVar2,0);
    }
    else {
      plVar5 = (long *)func_0x00876b7c(_System_Text_StringBuilder_TypeInfo);
      System_Text_StringBuilder___ctor(plVar5,0);
      if (plVar5 == (long *)0x0) goto LAB_00c75ae4;
      System_Text_StringBuilder__AppendLine
                (plVar5,_STR_RECEIVED_APPLE_ID_CREDENTIAL__YOU_CAN_LOGIN_CREATE_A_USER_WI,0);
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
            puVar1 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
            goto LAB_00c74b28;
          }
          uVar10 = uVar10 + 1;
          puVar11 = puVar11 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar1 = (undefined8 *)func_0x00828490(plVar13,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
LAB_00c74b28:
      uVar2 = (*(code *)*puVar1)(plVar13,puVar1[1]);
      uVar2 = System_String__Concat(_STR__b_Username___b__,uVar2,0);
      System_Text_StringBuilder__AppendLine(plVar5,uVar2,0);
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 6) * 0x10 + 0x130);
            goto LAB_00c74bb8;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar1 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,6);
LAB_00c74bb8:
      uStack_44 = (*(code *)*puVar1)(plVar13,puVar1[1]);
      plVar4 = (long *)func_0x00876b70(_AppleAuth_Enums_RealUserStatus_TypeInfo,&uStack_44);
      if (plVar4 == (long *)0x0) goto LAB_00c75ae4;
      uVar2 = (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
      puVar6 = (undefined4 *)func_0x00876b74(plVar4);
      uStack_44 = *puVar6;
      uVar2 = System_String__Concat(_STR__b_Real_user_status___b__,uVar2,0);
      System_Text_StringBuilder__AppendLine(plVar5,uVar2,0);
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 2) * 0x10 + 0x130);
            goto LAB_00c74c88;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar1 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,2);
LAB_00c74c88:
      lVar8 = (*(code *)*puVar1)(plVar13,puVar1[1]);
      if (lVar8 != 0) {
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 2) * 0x10 + 0x130);
              goto LAB_00c74d44;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar1 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,2);
LAB_00c74d44:
        uVar2 = (*(code *)*puVar1)(plVar13,puVar1[1]);
        uVar2 = System_String__Concat(_STR__b_State___b__,uVar2,0);
        System_Text_StringBuilder__AppendLine(plVar5,uVar2,0);
      }
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar1 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
            goto LAB_00c74dd0;
          }
          uVar10 = uVar10 + 1;
          puVar11 = puVar11 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar1 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74dd0:
      lVar8 = (*(code *)*puVar1)(plVar13,puVar1[1]);
      if (lVar8 != 0) {
        plVar4 = (long *)System_Text_Encoding__get_UTF8(0);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar1 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
              goto LAB_00c74e40;
            }
            uVar10 = uVar10 + 1;
            puVar11 = puVar11 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar1 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74e40:
        uVar2 = (*(code *)*puVar1)(plVar13,puVar1[1]);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          puVar11 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar1 = (undefined8 *)(lVar8 + (ulong)*puVar11 * 0x10 + 0x130);
              goto LAB_00c74ea4;
            }
            uVar10 = uVar10 + 1;
            puVar11 = puVar11 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar1 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74ea4:
        lVar8 = (*(code *)*puVar1)(plVar13,puVar1[1]);
        if ((lVar8 == 0) || (plVar4 == (long *)0x0)) goto LAB_00c75ae4;
        lVar8 = (**(code **)(*plVar4 + 0x350))
                          (plVar4,uVar2,0,*(undefined4 *)(lVar8 + 0x18),
                           *(undefined8 *)(*plVar4 + 0x358));
        lVar9 = *plVar13;
        if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
          uVar10 = 0;
          puVar11 = (uint *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(puVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar1 = (undefined8 *)(lVar9 + (ulong)*puVar11 * 0x10 + 0x130);
              goto LAB_00c74f30;
            }
            uVar10 = uVar10 + 1;
            puVar11 = puVar11 + 4;
          } while (uVar10 < *(ushort *)(lVar9 + 0x126));
        }
        puVar1 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74f30:
        lVar9 = (*(code *)*puVar1)(plVar13,puVar1[1]);
        if (lVar9 == 0) goto LAB_00c75ae4;
        uStack_48 = (undefined4)*(undefined8 *)(lVar9 + 0x18);
        uVar2 = func_0x00876b70(_int_TypeInfo,&uStack_48);
        uVar2 = System_String__Concat(_STR__b_Identity_token__,uVar2,_STR__bytes___b_,0);
        System_Text_StringBuilder__AppendLine(plVar5,uVar2,0);
        if (lVar8 == 0) goto LAB_00c75ae4;
        uVar2 = System_String__Substring(lVar8,0,0x2d,0);
        uVar2 = System_String__Concat(uVar2,_STR____,0);
        System_Text_StringBuilder__AppendLine(plVar5,uVar2,0);
      }
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 1) * 0x10 + 0x130);
            goto LAB_00c75028;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar1 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c75028:
      lVar8 = (*(code *)*puVar1)(plVar13,puVar1[1]);
      if (lVar8 != 0) {
        plVar4 = (long *)System_Text_Encoding__get_UTF8(0);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 1) * 0x10 + 0x130);
              goto LAB_00c7509c;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar1 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c7509c:
        uVar2 = (*(code *)*puVar1)(plVar13,puVar1[1]);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 1) * 0x10 + 0x130);
              goto LAB_00c75104;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar1 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c75104:
        lVar8 = (*(code *)*puVar1)(plVar13,puVar1[1]);
        if ((lVar8 == 0) || (plVar4 == (long *)0x0)) goto LAB_00c75ae4;
        lVar8 = (**(code **)(*plVar4 + 0x350))
                          (plVar4,uVar2,0,*(undefined4 *)(lVar8 + 0x18),
                           *(undefined8 *)(*plVar4 + 0x358));
        lVar9 = *plVar13;
        if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar1 = (undefined8 *)(lVar9 + (ulong)(*piVar12 + 1) * 0x10 + 0x130);
              goto LAB_00c75194;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar9 + 0x126));
        }
        puVar1 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c75194:
        lVar9 = (*(code *)*puVar1)(plVar13,puVar1[1]);
        if (lVar9 == 0) goto LAB_00c75ae4;
        uStack_4c = (undefined4)*(undefined8 *)(lVar9 + 0x18);
        uVar2 = func_0x00876b70(_int_TypeInfo,&uStack_4c);
        uVar2 = System_String__Concat(_STR__b_Authorization_Code__,uVar2,_STR__bytes___b_,0);
        System_Text_StringBuilder__AppendLine(plVar5,uVar2,0);
        if (lVar8 == 0) goto LAB_00c75ae4;
        uVar2 = System_String__Substring(lVar8,0,0x2d,0);
        uVar2 = System_String__Concat(uVar2,_STR____,0);
        System_Text_StringBuilder__AppendLine(plVar5,uVar2,0);
      }
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 3) * 0x10 + 0x130);
            goto LAB_00c7528c;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar1 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,3);
LAB_00c7528c:
      lVar8 = (*(code *)*puVar1)(plVar13,puVar1[1]);
      if (lVar8 != 0) {
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 3) * 0x10 + 0x130);
              goto LAB_00c752f4;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar1 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,3);
LAB_00c752f4:
        uVar2 = (*(code *)*puVar1)(plVar13,puVar1[1]);
        uVar2 = System_String__Join(_STR___,uVar2,0);
        uVar2 = System_String__Concat(_STR__b_Authorized_Scopes___b__,uVar2,0);
        System_Text_StringBuilder__AppendLine(plVar5,uVar2,0);
      }
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 5) * 0x10 + 0x130);
            goto LAB_00c753a0;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar1 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,5);
LAB_00c753a0:
      lVar8 = (*(code *)*puVar1)(plVar13,puVar1[1]);
      if (lVar8 != 0) {
        System_Text_StringBuilder__AppendLine(plVar5,0);
        System_Text_StringBuilder__AppendLine
                  (plVar5,_STR__b_EMAIL_RECEIVED__YOU_WILL_ONLY_SEE_THIS_ONCE_PER_SIGN_UP__,0);
        System_Text_StringBuilder__AppendLine
                  (plVar5,_STR__b_You_can_test_this_again_by_revoking_credentials_in_Settin,0);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 5) * 0x10 + 0x130);
              goto LAB_00c75444;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar1 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,5);
LAB_00c75444:
        uVar2 = (*(code *)*puVar1)(plVar13,puVar1[1]);
        uVar2 = System_String__Concat(_STR__b_Email___b__,uVar2,0);
        System_Text_StringBuilder__AppendLine(plVar5,uVar2,0);
      }
      lVar8 = *plVar13;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar10 = 0;
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 4) * 0x10 + 0x130);
            goto LAB_00c754d4;
          }
          uVar10 = uVar10 + 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 < *(ushort *)(lVar8 + 0x126));
      }
      puVar1 = (undefined8 *)
               func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c754d4:
      lVar8 = (*(code *)*puVar1)(plVar13,puVar1[1]);
      if (lVar8 != 0) {
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 4) * 0x10 + 0x130);
              goto LAB_00c7553c;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar1 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c7553c:
        uVar2 = (*(code *)*puVar1)(plVar13,puVar1[1]);
        System_Text_StringBuilder__AppendLine(plVar5,0);
        System_Text_StringBuilder__AppendLine
                  (plVar5,_STR__b_NAME_RECEIVED__YOU_WILL_ONLY_SEE_THIS_ONCE_PER_SIGN_UP__S,0);
        System_Text_StringBuilder__AppendLine
                  (plVar5,_STR__b_You_can_test_this_again_by_revoking_credentials_in_Settin,0);
        uVar3 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,0,0,0);
        uVar3 = System_String__Concat(_STR__b_Name___b__,uVar3,0);
        System_Text_StringBuilder__AppendLine(plVar5,uVar3,0);
        uVar3 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,1,0,0);
        uVar3 = System_String__Concat(_STR__b_Name__Short____b__,uVar3,0);
        System_Text_StringBuilder__AppendLine(plVar5,uVar3,0);
        uVar3 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,2,0,0);
        uVar3 = System_String__Concat(_STR__b_Name__Medium____b__,uVar3,0);
        System_Text_StringBuilder__AppendLine(plVar5,uVar3,0);
        uVar3 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,3,0,0);
        uVar3 = System_String__Concat(_STR__b_Name__Long____b__,uVar3,0);
        System_Text_StringBuilder__AppendLine(plVar5,uVar3,0);
        uVar2 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,4,0,0);
        uVar2 = System_String__Concat(_STR__b_Name__Abbreviated____b__,uVar2,0);
        System_Text_StringBuilder__AppendLine(plVar5,uVar2,0);
        lVar8 = *plVar13;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 4) * 0x10 + 0x130);
              goto LAB_00c75720;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar1 = (undefined8 *)
                 func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c75720:
        plVar4 = (long *)(*(code *)*puVar1)(plVar13,puVar1[1]);
        if (plVar4 == (long *)0x0) goto LAB_00c75ae4;
        lVar8 = *plVar4;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar10 = 0;
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IPersonName_TypeInfo) {
              puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 6) * 0x10 + 0x130);
              goto LAB_00c75794;
            }
            uVar10 = uVar10 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 < *(ushort *)(lVar8 + 0x126));
        }
        puVar1 = (undefined8 *)func_0x00828490(plVar4,_AppleAuth_Interfaces_IPersonName_TypeInfo,6);
LAB_00c75794:
        lVar8 = (*(code *)*puVar1)(plVar4,puVar1[1]);
        if (lVar8 != 0) {
          lVar8 = *plVar13;
          if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
            uVar10 = 0;
            piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
                puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 4) * 0x10 + 0x130);
                goto LAB_00c757fc;
              }
              uVar10 = uVar10 + 1;
              piVar12 = piVar12 + 4;
            } while (uVar10 < *(ushort *)(lVar8 + 0x126));
          }
          puVar1 = (undefined8 *)
                   func_0x00828490(plVar13,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c757fc:
          plVar13 = (long *)(*(code *)*puVar1)(plVar13,puVar1[1]);
          if (plVar13 == (long *)0x0) goto LAB_00c75ae4;
          lVar8 = *plVar13;
          if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
            uVar10 = 0;
            piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == _AppleAuth_Interfaces_IPersonName_TypeInfo) {
                puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 6) * 0x10 + 0x130);
                goto LAB_00c75868;
              }
              uVar10 = uVar10 + 1;
              piVar12 = piVar12 + 4;
            } while (uVar10 < *(ushort *)(lVar8 + 0x126));
          }
          puVar1 = (undefined8 *)
                   func_0x00828490(plVar13,_AppleAuth_Interfaces_IPersonName_TypeInfo,6);
LAB_00c75868:
          uVar2 = (*(code *)*puVar1)(plVar13,puVar1[1]);
          uVar3 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,0,0,0);
          uVar3 = System_String__Concat(_STR__b_Phonetic_name___b__,uVar3,0);
          System_Text_StringBuilder__AppendLine(plVar5,uVar3,0);
          uVar3 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,1,0,0);
          uVar3 = System_String__Concat(_STR__b_Phonetic_name__Short____b__,uVar3,0);
          System_Text_StringBuilder__AppendLine(plVar5,uVar3,0);
          uVar3 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,2,0,0);
          uVar3 = System_String__Concat(_STR__b_Phonetic_name__Medium____b__,uVar3,0);
          System_Text_StringBuilder__AppendLine(plVar5,uVar3,0);
          uVar3 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,3,0,0);
          uVar3 = System_String__Concat(_STR__b_Phonetic_name__Long____b__,uVar3,0);
          System_Text_StringBuilder__AppendLine(plVar5,uVar3,0);
          uVar2 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar2,4,0,0);
          puVar1 = (undefined8 *)&STR__b_Phonetic_name__Abbreviated____b__;
          goto LAB_00c75a40;
        }
      }
    }
    plVar13 = *(long **)(lVar7 + 0x20);
    uVar2 = (**(code **)(*plVar5 + 0x160))(plVar5,*(undefined8 *)(*plVar5 + 0x168));
  }
joined_r0x00c75ae0:
  if (plVar13 != (long *)0x0) {
    (**(code **)(*plVar13 + 0x5e0))(plVar13,uVar2,*(undefined8 *)(*plVar13 + 0x5e8));
    return;
  }
LAB_00c75ae4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1fa80  MainMenu$$<SignInWithApple>b__16_1
//   void MainMenu___SignInWithApple_b__16_1 (MainMenu_o* this, AppleAuth_Interfaces_IAppleError_o* error, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenu___SignInWithApple_b__16_1(long this,long error,long method)

{
  long *plVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  long method_00;
  undefined4 uStack_34;
  
  if ((bRam0000000001ad8824 & 1) == 0) {
    func_0x00876ab4(0x2f47);
    bRam0000000001ad8824 = 1;
  }
  uStack_34 = AppleAuth_Extensions_AppleErrorExtensions__GetAuthorizationErrorCode(error,0);
  plVar1 = (long *)func_0x00876b70(_AppleAuth_Enums_AuthorizationErrorCode_TypeInfo,&uStack_34);
  if (plVar1 != (long *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
    puVar3 = (undefined4 *)func_0x00876b74(plVar1);
    uStack_34 = *puVar3;
    if (error != 0) {
      uVar4 = (**(code **)(*(long *)error + 0x160))(error,*(undefined8 *)(*(long *)error + 0x168));
      uVar2 = System_String__Concat(_STR_Sign_in_with_Apple_failed_,uVar2,_STR__,uVar4,0);
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Debug_TypeInfo);
      }
      UnityEngine_Debug__LogWarning(uVar2,0);
      MainMenu__SetupLoginMenuForSignInWithApple(this,method_00);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



