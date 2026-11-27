// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: GameMenuHandler

// 00c748fc  GameMenuHandler$$SetVisible
//   void GameMenuHandler__SetVisible (GameMenuHandler_o* this, bool visible, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMenuHandler__SetVisible(long this,bool visible,long method)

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



// 00c7491c  GameMenuHandler$$SetupAppleData
//   void GameMenuHandler__SetupAppleData (GameMenuHandler_o* this, System_String_o* appleUserId, AppleAuth_Interfaces_ICredential_o* receivedCredential, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMenuHandler__SetupAppleData
               (long this,long appleUserId,long receivedCredential,long method)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  int *piVar11;
  long *plVar12;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if ((bRam0000000001ad978d & 1) == 0) {
    func_0x00876ab4(0x24a8);
    bRam0000000001ad978d = 1;
  }
  uStack_44 = 0;
  plVar12 = *(long **)(this + 0x18) /*AppleUserIdLabel*/;
  uVar1 = System_String__Concat(_STR_Apple_User_ID__,appleUserId,0);
  if (plVar12 == (long *)0x0) goto LAB_00c75ae4;
  (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar1,*(undefined8 *)(*plVar12 + 0x5e8));
  if (receivedCredential == 0) {
    plVar12 = *(long **)(this + 0x20) /*AppleUserCredentialLabel*/;
    uVar1 = System_String__Concat
                      (_STR_NO_CREDENTIALS_RECEIVED_Probably_credential_status_for_,appleUserId,
                       _STR_was_Authorized,0);
  }
  else {
    plVar12 = (long *)func_0x00876b6c(receivedCredential,
                                      _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo);
    plVar2 = (long *)func_0x00876b6c(receivedCredential,
                                     _AppleAuth_Interfaces_IPasswordCredential_TypeInfo);
    if (plVar12 == (long *)0x0) {
      if (plVar2 == (long *)0x0) {
        lVar7 = *(long *)receivedCredential;
        plVar12 = *(long **)(this + 0x20) /*AppleUserCredentialLabel*/;
        if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
          uVar9 = 0;
          puVar10 = (uint *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(puVar10 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (ulong)*puVar10 * 0x10 + 0x130);
              goto LAB_00c75ab8;
            }
            uVar9 = uVar9 + 1;
            puVar10 = puVar10 + 4;
          } while (uVar9 < *(ushort *)(lVar7 + 0x126));
        }
        puVar4 = (undefined8 *)
                 func_0x00828490(receivedCredential,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
LAB_00c75ab8:
        uVar1 = (*(code *)*puVar4)(receivedCredential,puVar4[1]);
        uVar1 = System_String__Concat(_STR_Unknown_credentials_for_user_,uVar1,0);
        goto joined_r0x00c75ae0;
      }
      plVar3 = (long *)func_0x00876b7c(_System_Text_StringBuilder_TypeInfo);
      System_Text_StringBuilder___ctor(plVar3,0);
      if (plVar3 == (long *)0x0) goto LAB_00c75ae4;
      System_Text_StringBuilder__AppendLine(plVar3,_STR_USERNAME_PASSWORD_RECEIVED__iCloud__,0);
      lVar7 = *plVar2;
      if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
        uVar9 = 0;
        puVar10 = (uint *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(puVar10 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
            puVar4 = (undefined8 *)(lVar7 + (ulong)*puVar10 * 0x10 + 0x130);
            goto LAB_00c759a0;
          }
          uVar9 = uVar9 + 1;
          puVar10 = puVar10 + 4;
        } while (uVar9 < *(ushort *)(lVar7 + 0x126));
      }
      puVar4 = (undefined8 *)func_0x00828490(plVar2,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
LAB_00c759a0:
      uVar1 = (*(code *)*puVar4)(plVar2,puVar4[1]);
      uVar1 = System_String__Concat(_STR__b_Username___b__,uVar1,0);
      System_Text_StringBuilder__AppendLine(plVar3,uVar1,0);
      lVar7 = *plVar2;
      if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
        uVar9 = 0;
        puVar10 = (uint *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(puVar10 + -2) == _AppleAuth_Interfaces_IPasswordCredential_TypeInfo) {
            puVar4 = (undefined8 *)(lVar7 + (ulong)*puVar10 * 0x10 + 0x130);
            goto LAB_00c75a2c;
          }
          uVar9 = uVar9 + 1;
          puVar10 = puVar10 + 4;
        } while (uVar9 < *(ushort *)(lVar7 + 0x126));
      }
      puVar4 = (undefined8 *)
               func_0x00828490(plVar2,_AppleAuth_Interfaces_IPasswordCredential_TypeInfo,0);
LAB_00c75a2c:
      uVar1 = (*(code *)*puVar4)(plVar2,puVar4[1]);
      puVar4 = (undefined8 *)&STR__b_Password___b__;
LAB_00c75a40:
      uVar1 = System_String__Concat(*puVar4,uVar1,0);
      System_Text_StringBuilder__AppendLine(plVar3,uVar1,0);
    }
    else {
      plVar3 = (long *)func_0x00876b7c(_System_Text_StringBuilder_TypeInfo);
      System_Text_StringBuilder___ctor(plVar3,0);
      if (plVar3 == (long *)0x0) goto LAB_00c75ae4;
      System_Text_StringBuilder__AppendLine
                (plVar3,_STR_RECEIVED_APPLE_ID_CREDENTIAL__YOU_CAN_LOGIN_CREATE_A_USER_WI,0);
      lVar7 = *plVar12;
      if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
        uVar9 = 0;
        puVar10 = (uint *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(puVar10 + -2) == _AppleAuth_Interfaces_ICredential_TypeInfo) {
            puVar4 = (undefined8 *)(lVar7 + (ulong)*puVar10 * 0x10 + 0x130);
            goto LAB_00c74b28;
          }
          uVar9 = uVar9 + 1;
          puVar10 = puVar10 + 4;
        } while (uVar9 < *(ushort *)(lVar7 + 0x126));
      }
      puVar4 = (undefined8 *)func_0x00828490(plVar12,_AppleAuth_Interfaces_ICredential_TypeInfo,0);
LAB_00c74b28:
      uVar1 = (*(code *)*puVar4)(plVar12,puVar4[1]);
      uVar1 = System_String__Concat(_STR__b_Username___b__,uVar1,0);
      System_Text_StringBuilder__AppendLine(plVar3,uVar1,0);
      lVar7 = *plVar12;
      if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
        uVar9 = 0;
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 6) * 0x10 + 0x130);
            goto LAB_00c74bb8;
          }
          uVar9 = uVar9 + 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 < *(ushort *)(lVar7 + 0x126));
      }
      puVar4 = (undefined8 *)
               func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,6);
LAB_00c74bb8:
      uStack_44 = (*(code *)*puVar4)(plVar12,puVar4[1]);
      plVar2 = (long *)func_0x00876b70(_AppleAuth_Enums_RealUserStatus_TypeInfo,&uStack_44);
      if (plVar2 == (long *)0x0) goto LAB_00c75ae4;
      uVar1 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
      puVar5 = (undefined4 *)func_0x00876b74(plVar2);
      uStack_44 = *puVar5;
      uVar1 = System_String__Concat(_STR__b_Real_user_status___b__,uVar1,0);
      System_Text_StringBuilder__AppendLine(plVar3,uVar1,0);
      lVar7 = *plVar12;
      if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
        uVar9 = 0;
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 2) * 0x10 + 0x130);
            goto LAB_00c74c88;
          }
          uVar9 = uVar9 + 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 < *(ushort *)(lVar7 + 0x126));
      }
      puVar4 = (undefined8 *)
               func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,2);
LAB_00c74c88:
      lVar7 = (*(code *)*puVar4)(plVar12,puVar4[1]);
      if (lVar7 != 0) {
        lVar7 = *plVar12;
        if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
          uVar9 = 0;
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 2) * 0x10 + 0x130);
              goto LAB_00c74d44;
            }
            uVar9 = uVar9 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 < *(ushort *)(lVar7 + 0x126));
        }
        puVar4 = (undefined8 *)
                 func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,2);
LAB_00c74d44:
        uVar1 = (*(code *)*puVar4)(plVar12,puVar4[1]);
        uVar1 = System_String__Concat(_STR__b_State___b__,uVar1,0);
        System_Text_StringBuilder__AppendLine(plVar3,uVar1,0);
      }
      lVar7 = *plVar12;
      if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
        uVar9 = 0;
        puVar10 = (uint *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(puVar10 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar4 = (undefined8 *)(lVar7 + (ulong)*puVar10 * 0x10 + 0x130);
            goto LAB_00c74dd0;
          }
          uVar9 = uVar9 + 1;
          puVar10 = puVar10 + 4;
        } while (uVar9 < *(ushort *)(lVar7 + 0x126));
      }
      puVar4 = (undefined8 *)
               func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74dd0:
      lVar7 = (*(code *)*puVar4)(plVar12,puVar4[1]);
      if (lVar7 != 0) {
        plVar2 = (long *)System_Text_Encoding__get_UTF8(0);
        lVar7 = *plVar12;
        if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
          uVar9 = 0;
          puVar10 = (uint *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(puVar10 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (ulong)*puVar10 * 0x10 + 0x130);
              goto LAB_00c74e40;
            }
            uVar9 = uVar9 + 1;
            puVar10 = puVar10 + 4;
          } while (uVar9 < *(ushort *)(lVar7 + 0x126));
        }
        puVar4 = (undefined8 *)
                 func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74e40:
        uVar1 = (*(code *)*puVar4)(plVar12,puVar4[1]);
        lVar7 = *plVar12;
        if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
          uVar9 = 0;
          puVar10 = (uint *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(puVar10 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (ulong)*puVar10 * 0x10 + 0x130);
              goto LAB_00c74ea4;
            }
            uVar9 = uVar9 + 1;
            puVar10 = puVar10 + 4;
          } while (uVar9 < *(ushort *)(lVar7 + 0x126));
        }
        puVar4 = (undefined8 *)
                 func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74ea4:
        lVar7 = (*(code *)*puVar4)(plVar12,puVar4[1]);
        if ((lVar7 == 0) || (plVar2 == (long *)0x0)) goto LAB_00c75ae4;
        lVar7 = (**(code **)(*plVar2 + 0x350))
                          (plVar2,uVar1,0,*(undefined4 *)(lVar7 + 0x18),
                           *(undefined8 *)(*plVar2 + 0x358));
        lVar8 = *plVar12;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar9 = 0;
          puVar10 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(puVar10 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar4 = (undefined8 *)(lVar8 + (ulong)*puVar10 * 0x10 + 0x130);
              goto LAB_00c74f30;
            }
            uVar9 = uVar9 + 1;
            puVar10 = puVar10 + 4;
          } while (uVar9 < *(ushort *)(lVar8 + 0x126));
        }
        puVar4 = (undefined8 *)
                 func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,0);
LAB_00c74f30:
        lVar8 = (*(code *)*puVar4)(plVar12,puVar4[1]);
        if (lVar8 == 0) goto LAB_00c75ae4;
        uStack_48 = (undefined4)*(undefined8 *)(lVar8 + 0x18);
        uVar1 = func_0x00876b70(_int_TypeInfo,&uStack_48);
        uVar1 = System_String__Concat(_STR__b_Identity_token__,uVar1,_STR__bytes___b_,0);
        System_Text_StringBuilder__AppendLine(plVar3,uVar1,0);
        if (lVar7 == 0) goto LAB_00c75ae4;
        uVar1 = System_String__Substring(lVar7,0,0x2d,0);
        uVar1 = System_String__Concat(uVar1,_STR____,0);
        System_Text_StringBuilder__AppendLine(plVar3,uVar1,0);
      }
      lVar7 = *plVar12;
      if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
        uVar9 = 0;
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
            goto LAB_00c75028;
          }
          uVar9 = uVar9 + 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 < *(ushort *)(lVar7 + 0x126));
      }
      puVar4 = (undefined8 *)
               func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c75028:
      lVar7 = (*(code *)*puVar4)(plVar12,puVar4[1]);
      if (lVar7 != 0) {
        plVar2 = (long *)System_Text_Encoding__get_UTF8(0);
        lVar7 = *plVar12;
        if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
          uVar9 = 0;
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
              goto LAB_00c7509c;
            }
            uVar9 = uVar9 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 < *(ushort *)(lVar7 + 0x126));
        }
        puVar4 = (undefined8 *)
                 func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c7509c:
        uVar1 = (*(code *)*puVar4)(plVar12,puVar4[1]);
        lVar7 = *plVar12;
        if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
          uVar9 = 0;
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
              goto LAB_00c75104;
            }
            uVar9 = uVar9 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 < *(ushort *)(lVar7 + 0x126));
        }
        puVar4 = (undefined8 *)
                 func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c75104:
        lVar7 = (*(code *)*puVar4)(plVar12,puVar4[1]);
        if ((lVar7 == 0) || (plVar2 == (long *)0x0)) goto LAB_00c75ae4;
        lVar7 = (**(code **)(*plVar2 + 0x350))
                          (plVar2,uVar1,0,*(undefined4 *)(lVar7 + 0x18),
                           *(undefined8 *)(*plVar2 + 0x358));
        lVar8 = *plVar12;
        if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
          uVar9 = 0;
          piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar4 = (undefined8 *)(lVar8 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
              goto LAB_00c75194;
            }
            uVar9 = uVar9 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 < *(ushort *)(lVar8 + 0x126));
        }
        puVar4 = (undefined8 *)
                 func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,1);
LAB_00c75194:
        lVar8 = (*(code *)*puVar4)(plVar12,puVar4[1]);
        if (lVar8 == 0) goto LAB_00c75ae4;
        uStack_4c = (undefined4)*(undefined8 *)(lVar8 + 0x18);
        uVar1 = func_0x00876b70(_int_TypeInfo,&uStack_4c);
        uVar1 = System_String__Concat(_STR__b_Authorization_Code__,uVar1,_STR__bytes___b_,0);
        System_Text_StringBuilder__AppendLine(plVar3,uVar1,0);
        if (lVar7 == 0) goto LAB_00c75ae4;
        uVar1 = System_String__Substring(lVar7,0,0x2d,0);
        uVar1 = System_String__Concat(uVar1,_STR____,0);
        System_Text_StringBuilder__AppendLine(plVar3,uVar1,0);
      }
      lVar7 = *plVar12;
      if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
        uVar9 = 0;
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 3) * 0x10 + 0x130);
            goto LAB_00c7528c;
          }
          uVar9 = uVar9 + 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 < *(ushort *)(lVar7 + 0x126));
      }
      puVar4 = (undefined8 *)
               func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,3);
LAB_00c7528c:
      lVar7 = (*(code *)*puVar4)(plVar12,puVar4[1]);
      if (lVar7 != 0) {
        lVar7 = *plVar12;
        if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
          uVar9 = 0;
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 3) * 0x10 + 0x130);
              goto LAB_00c752f4;
            }
            uVar9 = uVar9 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 < *(ushort *)(lVar7 + 0x126));
        }
        puVar4 = (undefined8 *)
                 func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,3);
LAB_00c752f4:
        uVar1 = (*(code *)*puVar4)(plVar12,puVar4[1]);
        uVar1 = System_String__Join(_STR___,uVar1,0);
        uVar1 = System_String__Concat(_STR__b_Authorized_Scopes___b__,uVar1,0);
        System_Text_StringBuilder__AppendLine(plVar3,uVar1,0);
      }
      lVar7 = *plVar12;
      if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
        uVar9 = 0;
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 5) * 0x10 + 0x130);
            goto LAB_00c753a0;
          }
          uVar9 = uVar9 + 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 < *(ushort *)(lVar7 + 0x126));
      }
      puVar4 = (undefined8 *)
               func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,5);
LAB_00c753a0:
      lVar7 = (*(code *)*puVar4)(plVar12,puVar4[1]);
      if (lVar7 != 0) {
        System_Text_StringBuilder__AppendLine(plVar3,0);
        System_Text_StringBuilder__AppendLine
                  (plVar3,_STR__b_EMAIL_RECEIVED__YOU_WILL_ONLY_SEE_THIS_ONCE_PER_SIGN_UP__,0);
        System_Text_StringBuilder__AppendLine
                  (plVar3,_STR__b_You_can_test_this_again_by_revoking_credentials_in_Settin,0);
        lVar7 = *plVar12;
        if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
          uVar9 = 0;
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 5) * 0x10 + 0x130);
              goto LAB_00c75444;
            }
            uVar9 = uVar9 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 < *(ushort *)(lVar7 + 0x126));
        }
        puVar4 = (undefined8 *)
                 func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,5);
LAB_00c75444:
        uVar1 = (*(code *)*puVar4)(plVar12,puVar4[1]);
        uVar1 = System_String__Concat(_STR__b_Email___b__,uVar1,0);
        System_Text_StringBuilder__AppendLine(plVar3,uVar1,0);
      }
      lVar7 = *plVar12;
      if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
        uVar9 = 0;
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
            puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 4) * 0x10 + 0x130);
            goto LAB_00c754d4;
          }
          uVar9 = uVar9 + 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 < *(ushort *)(lVar7 + 0x126));
      }
      puVar4 = (undefined8 *)
               func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c754d4:
      lVar7 = (*(code *)*puVar4)(plVar12,puVar4[1]);
      if (lVar7 != 0) {
        lVar7 = *plVar12;
        if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
          uVar9 = 0;
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 4) * 0x10 + 0x130);
              goto LAB_00c7553c;
            }
            uVar9 = uVar9 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 < *(ushort *)(lVar7 + 0x126));
        }
        puVar4 = (undefined8 *)
                 func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c7553c:
        uVar1 = (*(code *)*puVar4)(plVar12,puVar4[1]);
        System_Text_StringBuilder__AppendLine(plVar3,0);
        System_Text_StringBuilder__AppendLine
                  (plVar3,_STR__b_NAME_RECEIVED__YOU_WILL_ONLY_SEE_THIS_ONCE_PER_SIGN_UP__S,0);
        System_Text_StringBuilder__AppendLine
                  (plVar3,_STR__b_You_can_test_this_again_by_revoking_credentials_in_Settin,0);
        uVar6 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar1,0,0,0);
        uVar6 = System_String__Concat(_STR__b_Name___b__,uVar6,0);
        System_Text_StringBuilder__AppendLine(plVar3,uVar6,0);
        uVar6 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar1,1,0,0);
        uVar6 = System_String__Concat(_STR__b_Name__Short____b__,uVar6,0);
        System_Text_StringBuilder__AppendLine(plVar3,uVar6,0);
        uVar6 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar1,2,0,0);
        uVar6 = System_String__Concat(_STR__b_Name__Medium____b__,uVar6,0);
        System_Text_StringBuilder__AppendLine(plVar3,uVar6,0);
        uVar6 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar1,3,0,0);
        uVar6 = System_String__Concat(_STR__b_Name__Long____b__,uVar6,0);
        System_Text_StringBuilder__AppendLine(plVar3,uVar6,0);
        uVar1 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar1,4,0,0);
        uVar1 = System_String__Concat(_STR__b_Name__Abbreviated____b__,uVar1,0);
        System_Text_StringBuilder__AppendLine(plVar3,uVar1,0);
        lVar7 = *plVar12;
        if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
          uVar9 = 0;
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 4) * 0x10 + 0x130);
              goto LAB_00c75720;
            }
            uVar9 = uVar9 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 < *(ushort *)(lVar7 + 0x126));
        }
        puVar4 = (undefined8 *)
                 func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c75720:
        plVar2 = (long *)(*(code *)*puVar4)(plVar12,puVar4[1]);
        if (plVar2 == (long *)0x0) goto LAB_00c75ae4;
        lVar7 = *plVar2;
        if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
          uVar9 = 0;
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IPersonName_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 6) * 0x10 + 0x130);
              goto LAB_00c75794;
            }
            uVar9 = uVar9 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 < *(ushort *)(lVar7 + 0x126));
        }
        puVar4 = (undefined8 *)func_0x00828490(plVar2,_AppleAuth_Interfaces_IPersonName_TypeInfo,6);
LAB_00c75794:
        lVar7 = (*(code *)*puVar4)(plVar2,puVar4[1]);
        if (lVar7 != 0) {
          lVar7 = *plVar12;
          if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
            uVar9 = 0;
            piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IAppleIDCredential_TypeInfo) {
                puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 4) * 0x10 + 0x130);
                goto LAB_00c757fc;
              }
              uVar9 = uVar9 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar9 < *(ushort *)(lVar7 + 0x126));
          }
          puVar4 = (undefined8 *)
                   func_0x00828490(plVar12,_AppleAuth_Interfaces_IAppleIDCredential_TypeInfo,4);
LAB_00c757fc:
          plVar12 = (long *)(*(code *)*puVar4)(plVar12,puVar4[1]);
          if (plVar12 == (long *)0x0) goto LAB_00c75ae4;
          lVar7 = *plVar12;
          if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
            uVar9 = 0;
            piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == _AppleAuth_Interfaces_IPersonName_TypeInfo) {
                puVar4 = (undefined8 *)(lVar7 + (ulong)(*piVar11 + 6) * 0x10 + 0x130);
                goto LAB_00c75868;
              }
              uVar9 = uVar9 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar9 < *(ushort *)(lVar7 + 0x126));
          }
          puVar4 = (undefined8 *)
                   func_0x00828490(plVar12,_AppleAuth_Interfaces_IPersonName_TypeInfo,6);
LAB_00c75868:
          uVar1 = (*(code *)*puVar4)(plVar12,puVar4[1]);
          uVar6 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar1,0,0,0);
          uVar6 = System_String__Concat(_STR__b_Phonetic_name___b__,uVar6,0);
          System_Text_StringBuilder__AppendLine(plVar3,uVar6,0);
          uVar6 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar1,1,0,0);
          uVar6 = System_String__Concat(_STR__b_Phonetic_name__Short____b__,uVar6,0);
          System_Text_StringBuilder__AppendLine(plVar3,uVar6,0);
          uVar6 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar1,2,0,0);
          uVar6 = System_String__Concat(_STR__b_Phonetic_name__Medium____b__,uVar6,0);
          System_Text_StringBuilder__AppendLine(plVar3,uVar6,0);
          uVar6 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar1,3,0,0);
          uVar6 = System_String__Concat(_STR__b_Phonetic_name__Long____b__,uVar6,0);
          System_Text_StringBuilder__AppendLine(plVar3,uVar6,0);
          uVar1 = AppleAuth_Extensions_PersonNameExtensions__ToLocalizedString(uVar1,4,0,0);
          puVar4 = (undefined8 *)&STR__b_Phonetic_name__Abbreviated____b__;
          goto LAB_00c75a40;
        }
      }
    }
    plVar12 = *(long **)(this + 0x20) /*AppleUserCredentialLabel*/;
    uVar1 = (**(code **)(*plVar3 + 0x160))(plVar3,*(undefined8 *)(*plVar3 + 0x168));
  }
joined_r0x00c75ae0:
  if (plVar12 != (long *)0x0) {
    (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar1,*(undefined8 *)(*plVar12 + 0x5e8));
    return;
  }
LAB_00c75ae4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00c75ae8  GameMenuHandler$$.ctor
//   void GameMenuHandler___ctor (GameMenuHandler_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMenuHandler___ctor(long this,long method)

{
  return;
}



