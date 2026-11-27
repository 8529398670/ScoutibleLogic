// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Common.Net.ScoutibleUser.FailureEventHandler

// 0097e3fc  Scoutible.Game.Common.Net.ScoutibleUser.FailureEventHandler$$Invoke
//   void Scoutible_Game_Common_Net_ScoutibleUser_FailureEventHandler__Invoke (Scoutible_Game_Common_Net_ScoutibleUser_FailureEventHandler_o* this, System_String_o* errorMessage, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser_FailureEventHandler__Invoke
               (long this,long errorMessage,long method)

{
  long *plVar1;
  ushort uVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  code *pcVar12;
  long lVar13;
  long *plVar14;
  long lStack_58;
  
  lStack_58 = this;
  lVar9 = *(long *)(this + 0x68) /*delegates*/;
  if (lVar9 == 0) {
    plVar14 = &lStack_58;
    lVar13 = 1;
  }
  else {
    lVar13 = *(long *)(lVar9 + 0x18);
    if (lVar13 == 0) {
      return;
    }
    plVar14 = (long *)(lVar9 + 0x20);
  }
  lVar9 = 0;
  do {
    lVar10 = plVar14[lVar9];
    plVar1 = *(long **)(lVar10 + 0x20);
    lVar4 = *(long *)(lVar10 + 0x28);
    pcVar12 = *(code **)(lVar10 + 0x10);
    if (*(short *)(lVar4 + 0x48) == -1) {
      func_0x00876b68(lVar4);
    }
    uVar7 = func_0x00876adc(lVar4);
    bVar3 = *(char *)(lVar4 + 0x4a) == '\x01';
    if ((uVar7 & 1) == 0) {
      if (bVar3) {
        if (plVar1 == (long *)0x0) {
          func_0x00876ad8(lVar4);
          uVar7 = func_0x00876d38();
          if ((uVar7 & 1) != 0) {
            (*pcVar12)(errorMessage + -0x10,lVar4);
          }
LAB_0097e75c:
          (*pcVar12)(errorMessage,lVar4);
        }
        else {
          if (((*(short *)(lVar4 + 0x48) == -1) || ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) ||
             (*(long *)(this + 0x18) /*invoke_impl*/ == 0)) goto LAB_0097e628;
          uVar7 = func_0x00876ad4(lVar4);
          uVar8 = func_0x00876d20(lVar4);
          if ((uVar7 & 1) == 0) {
            uVar2 = *(ushort *)(lVar4 + 0x48);
            if ((uVar8 & 1) == 0) {
              lVar4 = *plVar1 + (ulong)uVar2 * 0x10;
              (**(code **)(lVar4 + 0x130))(plVar1,errorMessage,*(undefined8 *)(lVar4 + 0x138));
              goto LAB_0097e768;
            }
            lVar4 = func_0x00876ad8(lVar4);
            lVar10 = *plVar1;
            if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
              uVar7 = 0;
              piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == lVar4) {
                  puVar6 = (undefined8 *)(lVar10 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130);
                  goto LAB_0097e5dc;
                }
                uVar7 = uVar7 + 1;
                piVar11 = piVar11 + 4;
              } while (uVar7 < *(ushort *)(lVar10 + 0x126));
            }
            puVar6 = (undefined8 *)func_0x00828490(plVar1,lVar4,(ulong)uVar2);
LAB_0097e5dc:
            pcVar12 = (code *)*puVar6;
            puVar6 = (undefined8 *)puVar6[1];
          }
          else {
            if ((uVar8 & 1) == 0) {
              uVar5 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar4 + 0x48) * 0x10 + 0x138);
            }
            else {
              lVar10 = *plVar1;
              if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
                uVar7 = 0;
                piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)(lVar4 + 0x18)) {
                    lVar10 = lVar10 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar4 + 0x48)) * 0x10 +
                             0x130;
                    goto LAB_0097e5b4;
                  }
                  uVar7 = uVar7 + 1;
                  piVar11 = piVar11 + 4;
                } while (uVar7 < *(ushort *)(lVar10 + 0x126));
              }
              lVar10 = func_0x00828490(plVar1);
LAB_0097e5b4:
              uVar5 = *(undefined8 *)(lVar10 + 8);
            }
            puVar6 = (undefined8 *)func_0x00876b5c(uVar5,lVar4);
            pcVar12 = (code *)*puVar6;
          }
          (*pcVar12)(plVar1,errorMessage,puVar6);
        }
      }
      else {
        if ((*(short *)(lVar4 + 0x48) == -1) || (*(long *)(this + 0x18) /*invoke_impl*/ == 0)) goto LAB_0097e75c;
        uVar7 = func_0x00876ad4(lVar4);
        uVar8 = func_0x00876d20(lVar4);
        if ((uVar7 & 1) == 0) {
          uVar2 = *(ushort *)(lVar4 + 0x48);
          if ((uVar8 & 1) == 0) {
            lVar4 = *(long *)errorMessage + (ulong)uVar2 * 0x10;
            (**(code **)(lVar4 + 0x130))(errorMessage,*(undefined8 *)(lVar4 + 0x138));
            goto LAB_0097e768;
          }
          lVar4 = func_0x00876ad8(lVar4);
          lVar10 = *(long *)errorMessage;
          if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
            uVar7 = 0;
            piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == lVar4) {
                puVar6 = (undefined8 *)(lVar10 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130);
                goto LAB_0097e578;
              }
              uVar7 = uVar7 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar7 < *(ushort *)(lVar10 + 0x126));
          }
          puVar6 = (undefined8 *)func_0x00828490(errorMessage,lVar4,(ulong)uVar2);
LAB_0097e578:
          pcVar12 = (code *)*puVar6;
          puVar6 = (undefined8 *)puVar6[1];
        }
        else {
          if ((uVar8 & 1) == 0) {
            uVar5 = *(undefined8 *)
                     (*(long *)errorMessage + (ulong)*(ushort *)(lVar4 + 0x48) * 0x10 + 0x138);
          }
          else {
            lVar10 = *(long *)errorMessage;
            if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
              uVar7 = 0;
              piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == *(long *)(lVar4 + 0x18)) {
                  lVar10 = lVar10 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar4 + 0x48)) * 0x10 +
                           0x130;
                  goto LAB_0097e550;
                }
                uVar7 = uVar7 + 1;
                piVar11 = piVar11 + 4;
              } while (uVar7 < *(ushort *)(lVar10 + 0x126));
            }
            lVar10 = func_0x00828490(errorMessage);
LAB_0097e550:
            uVar5 = *(undefined8 *)(lVar10 + 8);
          }
          puVar6 = (undefined8 *)func_0x00876b5c(uVar5,lVar4);
          pcVar12 = (code *)*puVar6;
        }
        (*pcVar12)(errorMessage,puVar6);
      }
    }
    else {
      if (bVar3) goto LAB_0097e75c;
LAB_0097e628:
      (*pcVar12)(plVar1,errorMessage,lVar4);
    }
LAB_0097e768:
    lVar9 = lVar9 + 1;
    if (lVar9 == lVar13) {
      return;
    }
  } while( true );
}



// 0098030c  Scoutible.Game.Common.Net.ScoutibleUser.FailureEventHandler$$.ctor
//   void Scoutible_Game_Common_Net_ScoutibleUser_FailureEventHandler___ctor (Scoutible_Game_Common_Net_ScoutibleUser_FailureEventHandler_o* this, Il2CppObject* object, intptr_t method, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser_FailureEventHandler___ctor
               (long this,long object,long method,long method_)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)method;
  *(long *)(this + 0x20) /*m_target*/ = object;
  *(long *)(this + 0x28) /*method*/ = method;
  *(undefined8 *)(this + 0x10) /*method_ptr*/ = uVar1;
  return;
}



// 0098031c  Scoutible.Game.Common.Net.ScoutibleUser.FailureEventHandler$$BeginInvoke
//   System_IAsyncResult_o* Scoutible_Game_Common_Net_ScoutibleUser_FailureEventHandler__BeginInvoke (Scoutible_Game_Common_Net_ScoutibleUser_FailureEventHandler_o* this, System_String_o* errorMessage, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser_FailureEventHandler__BeginInvoke
               (long this,long errorMessage,long callback,long object,long method)

{
  long lVar1;
  long alStack_20 [2];
  
  alStack_20[1] = 0;
  alStack_20[0] = errorMessage;
  lVar1 = func_0x00876a60(this,alStack_20);
  return lVar1;
}



// 00980340  Scoutible.Game.Common.Net.ScoutibleUser.FailureEventHandler$$EndInvoke
//   void Scoutible_Game_Common_Net_ScoutibleUser_FailureEventHandler__EndInvoke (Scoutible_Game_Common_Net_ScoutibleUser_FailureEventHandler_o* this, System_IAsyncResult_o* result, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x0083a06c) */
/* WARNING: Removing unreachable block (ram,0x0083a078) */
/* WARNING: Removing unreachable block (ram,0x0083a08c) */
/* WARNING: Removing unreachable block (ram,0x0083a09c) */
/* WARNING: Removing unreachable block (ram,0x0083a0b8) */
/* WARNING: Removing unreachable block (ram,0x0083a0a8) */
/* WARNING: Removing unreachable block (ram,0x0083a0d0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser_FailureEventHandler__EndInvoke
               (long this,long result,long method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *in_x3;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  long lStack_50;
  undefined1 auStack_48 [8];
  
  plVar4 = &lStack_50;
  func_0x00870200(result,auStack_48,&lStack_50);
  if (lStack_50 == 0) {
    return;
  }
  auVar11 = func_0x006f9570(lStack_50);
  lVar3 = auVar11._8_8_;
  uVar2 = auVar11._0_8_;
  lVar9 = *(long *)(*(long *)(lVar3 + 0x10) + 0x10);
  if ((ulong)*(byte *)(lVar9 + 0x4a) == 0) {
    lVar10 = 0;
  }
  else {
    uVar7 = 0;
    iVar6 = 0;
    plVar8 = (long *)(*(long *)(lVar9 + 0x28) + 0x10);
    do {
      uVar7 = uVar7 + 1;
      iVar6 = (*(uint *)(*plVar8 + 8) >> 0x1e & 1) + iVar6;
      plVar8 = plVar8 + 3;
    } while (uVar7 < *(byte *)(lVar9 + 0x4a));
    lVar10 = (long)iVar6;
  }
  if (lRam0000000001ae0a78 == 0) {
    lRam0000000001ae0a78 = func_0x006f9d60(uRam0000000001adffc0,1);
    DataMemoryBarrier(2,3);
  }
  uVar1 = func_0x006f9240(lRam0000000001ae0a78,lVar10);
  func_0x008740fc(in_x3,uVar1);
  func_0x008740fc(plVar4,0);
  if ((*(byte *)(*(long *)(lVar9 + 0x18) + 0x12e) >> 1 & 1) != 0) {
    uVar2 = func_0x006f9a60(uVar2);
  }
  if (*(char *)(lVar9 + 0x4a) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)(lVar3 + 0x18);
  }
  func_0x00837c2c(lVar9,uVar2,uVar1,plVar4);
  bVar5 = *(byte *)(lVar9 + 0x4a);
  if (bVar5 != 0) {
    uVar7 = 0;
    iVar6 = 0;
    lVar10 = 0x10;
    do {
      if ((*(byte *)(*(long *)(*(long *)(lVar9 + 0x28) + lVar10) + 0xb) >> 6 & 1) != 0) {
        *(undefined8 *)(*in_x3 + (long)iVar6 * 8 + 0x20) =
             *(undefined8 *)(*(long *)(lVar3 + 0x18) + uVar7 * 8 + 0x20);
        func_0x006f7e90(*in_x3);
        bVar5 = *(byte *)(lVar9 + 0x4a);
        iVar6 = iVar6 + 1;
      }
      uVar7 = uVar7 + 1;
      lVar10 = lVar10 + 0x18;
    } while (uVar7 < bVar5);
  }
  return;
}



