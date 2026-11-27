// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: ArchanorAssets.BetterRotationScript

// 00c72124  ArchanorAssets.BetterRotationScript$$Start
//   void ArchanorAssets_BetterRotationScript__Start (ArchanorAssets_BetterRotationScript_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_BetterRotationScript__Start(long this,long method)

{
  return;
}



// 00c72128  ArchanorAssets.BetterRotationScript$$Update
//   void ArchanorAssets_BetterRotationScript__Update (ArchanorAssets_BetterRotationScript_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x01299bd8) */
/* WARNING: Removing unreachable block (ram,0x01299bf8) */
/* WARNING: Removing unreachable block (ram,0x01299c00) */
/* WARNING: Removing unreachable block (ram,0x01299454) */
/* WARNING: Removing unreachable block (ram,0x0129947c) */
/* WARNING: Removing unreachable block (ram,0x01299490) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_BetterRotationScript__Update(long this,long method)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auStack_50 [16];
  
  if ((bRam0000000001ad9765 & 1) == 0) {
    func_0x00876ab4(0xbdb);
    bRam0000000001ad9765 = 1;
  }
  iVar2 = *(int *)(this + 0x24) /*rotateSpace*/;
  if (iVar2 == 0) {
    lVar1 = UnityEngine_Component__get_transform(this,0);
    uVar11 = *(undefined4 *)(this + 0x18) /*rotateVector*/;
    uVar12 = *(undefined4 *)(this + 0x1c);
    uVar13 = *(undefined4 *)(this + 0x20);
    uVar3 = UnityEngine_Time__get_deltaTime(0);
    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Vector3__op_Multiply(uVar11,uVar12,uVar13,uVar3,0);
    if (lVar1 == 0) goto LAB_00c72278;
    UnityEngine_Transform__Rotate(lVar1,0);
    iVar2 = *(int *)(this + 0x24) /*rotateSpace*/;
  }
  if (iVar2 != 1) {
    return;
  }
  lVar1 = UnityEngine_Component__get_transform(this,0);
  uVar11 = *(undefined4 *)(this + 0x18) /*rotateVector*/;
  uVar7 = (ulong)*(uint *)(this + 0x1c);
  uVar9 = (ulong)*(uint *)(this + 0x20);
  uVar3 = UnityEngine_Time__get_deltaTime(0);
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar4 = UnityEngine_Vector3__op_Multiply(uVar11,0);
  if (lVar1 != 0) {
    if ((bRam0000000001added8 & 1) == 0) {
      func_0x00876ab4(0x4bf2,0,0);
      bRam0000000001added8 = 1;
    }
    if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Quaternion__Euler(uVar4,0);
    uVar11 = UnityEngine_Transform__get_rotation(lVar1);
    uVar4 = UnityEngine_Transform__get_rotation(lVar1);
    if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Quaternion__Inverse(uVar4,uVar7,uVar9,uVar3,0);
    uVar5 = UnityEngine_Quaternion__op_Multiply(0);
    uVar8 = uVar7;
    uVar10 = uVar9;
    uVar4 = uVar3;
    uVar6 = UnityEngine_Transform__get_rotation(lVar1);
    UnityEngine_Quaternion__op_Multiply(uVar5,uVar7,uVar9,uVar3,uVar6,uVar8,uVar10,uVar4,0);
    UnityEngine_Quaternion__op_Multiply(uVar11,0);
    if (pcRam0000000001addf68 == (code *)0x0) {
      pcRam0000000001addf68 = (code *)func_0x00876a68(&UNK_01482935);
    }
    (*pcRam0000000001addf68)(lVar1,auStack_50 + 0x20);
    return;
  }
LAB_00c72278:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00c7227c  ArchanorAssets.BetterRotationScript$$.ctor
//   void ArchanorAssets_BetterRotationScript___ctor (ArchanorAssets_BetterRotationScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_BetterRotationScript___ctor(long this,long method)

{
  long extraout_x1;
  undefined4 uVar1;
  undefined4 in_s1;
  undefined4 in_s2;
  
  if ((bRam0000000001ad9766 & 1) == 0) {
    func_0x00876ab4(0xbdc);
    bRam0000000001ad9766 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Vector3_TypeInfo,method);
  }
  uVar1 = UnityEngine_Vector3__get_zero(0);
  *(undefined4 *)(this + 0x18) /*rotateVector*/ = uVar1;
  *(undefined4 *)(this + 0x1c) = in_s1;
  *(undefined4 *)(this + 0x20) = in_s2;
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



