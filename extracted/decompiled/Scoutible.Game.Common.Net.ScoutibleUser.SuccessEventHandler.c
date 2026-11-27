// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Common.Net.ScoutibleUser.SuccessEventHandler

// 0097dd7c  Scoutible.Game.Common.Net.ScoutibleUser.SuccessEventHandler$$Invoke
//   void Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler__Invoke (Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler__Invoke(long this,long method)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long lVar8;
  long lVar9;
  int *piVar10;
  code *pcVar11;
  long lVar12;
  long *plVar13;
  long lStack_48;
  
  lStack_48 = this;
  lVar8 = *(long *)(this + 0x68) /*delegates*/;
  if (lVar8 == 0) {
    plVar13 = &lStack_48;
    lVar12 = 1;
  }
  else {
    lVar12 = *(long *)(lVar8 + 0x18);
    if (lVar12 == 0) {
      return;
    }
    plVar13 = (long *)(lVar8 + 0x20);
  }
  lVar8 = 0;
  do {
    lVar9 = plVar13[lVar8];
    plVar1 = *(long **)(lVar9 + 0x20);
    lVar3 = *(long *)(lVar9 + 0x28);
    pcVar11 = *(code **)(lVar9 + 0x10);
    if (*(short *)(lVar3 + 0x48) == -1) {
      func_0x00876b68(lVar3,method);
    }
    uVar6 = func_0x00876adc(lVar3);
    if ((uVar6 & 1) == 0) {
      if ((((plVar1 == (long *)0x0) || (*(short *)(lVar3 + 0x48) == -1)) ||
          ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(this + 0x18) /*invoke_impl*/ == 0))
      goto LAB_0097df58;
      uVar6 = func_0x00876ad4(lVar3);
      uVar7 = func_0x00876d20(lVar3);
      if ((uVar6 & 1) == 0) {
        uVar2 = *(ushort *)(lVar3 + 0x48);
        if ((uVar7 & 1) == 0) {
          lVar3 = *plVar1 + (ulong)uVar2 * 0x10;
          (**(code **)(lVar3 + 0x130))(plVar1,*(undefined8 *)(lVar3 + 0x138));
          method = extraout_x1;
          goto LAB_0097df64;
        }
        lVar3 = func_0x00876ad8(lVar3);
        lVar9 = *plVar1;
        if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
          uVar6 = 0;
          piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == lVar3) {
              puVar5 = (undefined8 *)(lVar9 + (ulong)(*piVar10 + (uint)uVar2) * 0x10 + 0x130);
              goto LAB_0097de80;
            }
            uVar6 = uVar6 + 1;
            piVar10 = piVar10 + 4;
          } while (uVar6 < *(ushort *)(lVar9 + 0x126));
        }
        puVar5 = (undefined8 *)func_0x00828490(plVar1,lVar3,(ulong)uVar2);
LAB_0097de80:
        pcVar11 = (code *)*puVar5;
        puVar5 = (undefined8 *)puVar5[1];
      }
      else {
        if ((uVar7 & 1) == 0) {
          uVar4 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138);
        }
        else {
          lVar9 = *plVar1;
          if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
            uVar6 = 0;
            piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)(lVar3 + 0x18)) {
                lVar9 = lVar9 + (ulong)(*piVar10 + (uint)*(ushort *)(lVar3 + 0x48)) * 0x10 + 0x130;
                goto LAB_0097de58;
              }
              uVar6 = uVar6 + 1;
              piVar10 = piVar10 + 4;
            } while (uVar6 < *(ushort *)(lVar9 + 0x126));
          }
          lVar9 = func_0x00828490(plVar1);
LAB_0097de58:
          uVar4 = *(undefined8 *)(lVar9 + 8);
        }
        puVar5 = (undefined8 *)func_0x00876b5c(uVar4,lVar3);
        pcVar11 = (code *)*puVar5;
      }
      (*pcVar11)(plVar1,puVar5);
      method = extraout_x1_00;
    }
    else if (*(char *)(lVar3 + 0x4a) == '\0') {
      (*pcVar11)(lVar3);
      method = extraout_x1_01;
    }
    else {
LAB_0097df58:
      (*pcVar11)(plVar1,lVar3);
      method = extraout_x1_02;
    }
LAB_0097df64:
    lVar8 = lVar8 + 1;
    if (lVar8 == lVar12) {
      return;
    }
  } while( true );
}



// 0098038c  Scoutible.Game.Common.Net.ScoutibleUser.SuccessEventHandler$$.ctor
//   void Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler___ctor (Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler_o* this, Il2CppObject* object, intptr_t method, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler___ctor
               (long this,long object,long method,long method_)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)method;
  *(long *)(this + 0x20) /*m_target*/ = object;
  *(long *)(this + 0x28) /*method*/ = method;
  *(undefined8 *)(this + 0x10) /*method_ptr*/ = uVar1;
  return;
}



// 0098039c  Scoutible.Game.Common.Net.ScoutibleUser.SuccessEventHandler$$BeginInvoke
//   System_IAsyncResult_o* Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler__BeginInvoke (Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler_o* this, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler__BeginInvoke
               (long this,long callback,long object,long method)

{
  long lVar1;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  lVar1 = func_0x00876a60(this,&uStack_18,callback,object);
  return lVar1;
}



// 009803c8  Scoutible.Game.Common.Net.ScoutibleUser.SuccessEventHandler$$EndInvoke
//   void Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler__EndInvoke (Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler_o* this, System_IAsyncResult_o* result, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x0083a06c) */
/* WARNING: Removing unreachable block (ram,0x0083a078) */
/* WARNING: Removing unreachable block (ram,0x0083a08c) */
/* WARNING: Removing unreachable block (ram,0x0083a09c) */
/* WARNING: Removing unreachable block (ram,0x0083a0b8) */
/* WARNING: Removing unreachable block (ram,0x0083a0a8) */
/* WARNING: Removing unreachable block (ram,0x0083a0d0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler__EndInvoke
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



