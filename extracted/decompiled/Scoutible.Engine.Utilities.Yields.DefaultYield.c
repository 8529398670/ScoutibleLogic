// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.Yields.DefaultYield

// 009f11d8  Scoutible.Engine.Utilities.Yields.DefaultYield$$get_evaluator
//   System_Func_bool__o* Scoutible_Engine_Utilities_Yields_DefaultYield__get_evaluator (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_Yields_DefaultYield__get_evaluator(long method)

{
  if ((bRam0000000001ad7b75 & 1) == 0) {
    func_0x00876ab4(0x1604);
    bRam0000000001ad7b75 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  return *(long *)(*(long *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0xb8) + 0x18
                  );
}



// 009f1240  Scoutible.Engine.Utilities.Yields.DefaultYield$$set_evaluator
//   void Scoutible_Engine_Utilities_Yields_DefaultYield__set_evaluator (System_Func_bool__o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Yields_DefaultYield__set_evaluator(long value,long method)

{
  long extraout_x1;
  long extraout_x1_00;
  
  if ((bRam0000000001ad7b76 & 1) == 0) {
    func_0x00876ab4(0x1606);
    bRam0000000001ad7b76 = 1;
    method = extraout_x1;
  }
  if (value == 0) {
    if (((*(byte *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0x12f) >> 1 & 1) != 0
        ) && (*(int *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo,method);
      method = extraout_x1_00;
    }
    value = *(long *)(*(long *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0xb8) + 8
                     );
  }
  if (((*(byte *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo,method);
  }
  *(long *)(*(long *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0xb8) + 0x18) =
       value;
  return;
}



// 009f12d0  Scoutible.Engine.Utilities.Yields.DefaultYield$$get_keepWaiting
//   bool Scoutible_Engine_Utilities_Yields_DefaultYield__get_keepWaiting (Scoutible_Engine_Utilities_Yields_DefaultYield_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Utilities_Yields_DefaultYield__get_keepWaiting(long this,long method)

{
  long *plVar1;
  ushort uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  long lVar10;
  long lVar11;
  int *piVar12;
  code *pcVar13;
  long lVar14;
  long *plVar15;
  long lStack_48;
  
  if ((bRam0000000001ad7b77 & 1) == 0) {
    func_0x00876ab4(0x1605);
    bRam0000000001ad7b77 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo,method);
  }
  lVar4 = *(long *)(*(long *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0xb8) +
                   0x18);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lStack_48 = lVar4;
  lVar10 = *(long *)(lVar4 + 0x68);
  if (lVar10 == 0) {
    plVar15 = &lStack_48;
    lVar14 = 1;
  }
  else {
    lVar14 = *(long *)(lVar10 + 0x18);
    if (lVar14 == 0) {
      bVar3 = 0;
      goto LAB_01191518;
    }
    plVar15 = (long *)(lVar10 + 0x20);
  }
  lVar10 = 0;
  uVar6 = _Method_System_Func_bool__Invoke__;
  do {
    lVar11 = plVar15[lVar10];
    plVar1 = *(long **)(lVar11 + 0x20);
    lVar5 = *(long *)(lVar11 + 0x28);
    pcVar13 = *(code **)(lVar11 + 0x10);
    if (*(short *)(lVar5 + 0x48) == -1) {
      func_0x00876b68(lVar5,uVar6);
    }
    uVar8 = func_0x00876adc(lVar5);
    if ((uVar8 & 1) == 0) {
      if ((((plVar1 == (long *)0x0) || (*(short *)(lVar5 + 0x48) == -1)) ||
          ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(lVar4 + 0x18) == 0))
      goto LAB_011914f8;
      uVar8 = func_0x00876ad4(lVar5);
      uVar9 = func_0x00876d20(lVar5);
      if ((uVar8 & 1) == 0) {
        uVar2 = *(ushort *)(lVar5 + 0x48);
        if ((uVar9 & 1) == 0) {
          lVar5 = *plVar1 + (ulong)uVar2 * 0x10;
          bVar3 = (**(code **)(lVar5 + 0x130))(plVar1,*(undefined8 *)(lVar5 + 0x138));
          uVar6 = extraout_x1_00;
          goto LAB_01191504;
        }
        lVar5 = func_0x00876ad8(lVar5);
        lVar11 = *plVar1;
        if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
          uVar8 = 0;
          piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == lVar5) {
              puVar7 = (undefined8 *)(lVar11 + (ulong)(*piVar12 + (uint)uVar2) * 0x10 + 0x130);
              goto LAB_01191420;
            }
            uVar8 = uVar8 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar8 < *(ushort *)(lVar11 + 0x126));
        }
        puVar7 = (undefined8 *)func_0x00828490(plVar1,lVar5,(ulong)uVar2);
LAB_01191420:
        pcVar13 = (code *)*puVar7;
        puVar7 = (undefined8 *)puVar7[1];
      }
      else {
        if ((uVar9 & 1) == 0) {
          uVar6 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar5 + 0x48) * 0x10 + 0x138);
        }
        else {
          lVar11 = *plVar1;
          if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
            uVar8 = 0;
            piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)(lVar5 + 0x18)) {
                lVar11 = lVar11 + (ulong)(*piVar12 + (uint)*(ushort *)(lVar5 + 0x48)) * 0x10 + 0x130
                ;
                goto LAB_011913f8;
              }
              uVar8 = uVar8 + 1;
              piVar12 = piVar12 + 4;
            } while (uVar8 < *(ushort *)(lVar11 + 0x126));
          }
          lVar11 = func_0x00828490(plVar1);
LAB_011913f8:
          uVar6 = *(undefined8 *)(lVar11 + 8);
        }
        puVar7 = (undefined8 *)func_0x00876b5c(uVar6,lVar5);
        pcVar13 = (code *)*puVar7;
      }
      bVar3 = (*pcVar13)(plVar1,puVar7);
      uVar6 = extraout_x1_01;
    }
    else if (*(char *)(lVar5 + 0x4a) == '\0') {
      bVar3 = (*pcVar13)(lVar5);
      uVar6 = extraout_x1_02;
    }
    else {
LAB_011914f8:
      bVar3 = (*pcVar13)(plVar1,lVar5);
      uVar6 = extraout_x1_03;
    }
LAB_01191504:
    lVar10 = lVar10 + 1;
  } while (lVar10 != lVar14);
LAB_01191518:
  return (bool)(bVar3 & 1);
}



// 009f134c  Scoutible.Engine.Utilities.Yields.DefaultYield$$.ctor
//   void Scoutible_Engine_Utilities_Yields_DefaultYield___ctor (Scoutible_Engine_Utilities_Yields_DefaultYield_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Yields_DefaultYield___ctor(long this,long method)

{
  return;
}



// 009f1354  Scoutible.Engine.Utilities.Yields.DefaultYield$$.cctor
//   void Scoutible_Engine_Utilities_Yields_DefaultYield___cctor (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Yields_DefaultYield___cctor(long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad7b78 & 1) == 0) {
    func_0x00876ab4(0x1602);
    bRam0000000001ad7b78 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Utilities_Yields_DefaultYield___c_TypeInfo + 0x12f) >> 1 & 1) !=
       0) && (*(int *)(_Scoutible_Engine_Utilities_Yields_DefaultYield___c_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = **(undefined8 **)(_Scoutible_Engine_Utilities_Yields_DefaultYield___c_TypeInfo + 0xb8);
  uVar2 = func_0x00876b7c(_System_Func_bool__TypeInfo);
  System_Func_bool____ctor
            (uVar2,uVar3,
             _Method_Scoutible_Engine_Utilities_Yields_DefaultYield___c___cctor_b__10_0__,
             _Method_System_Func_bool___ctor__);
  **(undefined8 **)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0xb8) = uVar2;
  uVar3 = **(undefined8 **)(_Scoutible_Engine_Utilities_Yields_DefaultYield___c_TypeInfo + 0xb8);
  uVar2 = func_0x00876b7c(_System_Func_bool__TypeInfo);
  System_Func_bool____ctor
            (uVar2,uVar3,
             _Method_Scoutible_Engine_Utilities_Yields_DefaultYield___c___cctor_b__10_1__,
             _Method_System_Func_bool___ctor__);
  *(undefined8 *)(*(long *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0xb8) + 8) =
       uVar2;
  uVar2 = func_0x00876b7c();
  UnityEngine_CustomYieldInstruction___ctor(uVar2,0);
  lVar1 = _Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo;
  *(undefined8 *)(*(long *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0xb8) + 0x10)
       = uVar2;
  *(undefined8 *)(*(long *)(lVar1 + 0xb8) + 0x18) = *(undefined8 *)(*(long *)(lVar1 + 0xb8) + 8);
  return;
}



// 009f14e4  Scoutible.Engine.Utilities.Yields.DefaultYield.<>c$$<.cctor>b__10_0
//   bool Scoutible_Engine_Utilities_Yields_DefaultYield___c____cctor_b__10_0 (Scoutible_Engine_Utilities_Yields_DefaultYield___c_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Utilities_Yields_DefaultYield___c____cctor_b__10_0(long this,long method)

{
  return true;
}



// 009f14ec  Scoutible.Engine.Utilities.Yields.DefaultYield.<>c$$<.cctor>b__10_1
//   bool Scoutible_Engine_Utilities_Yields_DefaultYield___c____cctor_b__10_1 (Scoutible_Engine_Utilities_Yields_DefaultYield___c_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Utilities_Yields_DefaultYield___c____cctor_b__10_1(long this,long method)

{
  return false;
}



