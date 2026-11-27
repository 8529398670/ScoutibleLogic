// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: ConstantSin

// 00c732bc  ConstantSin$$Start
//   void ConstantSin__Start (ConstantSin_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ConstantSin__Start(long this,long method)

{
  return;
}



// 00c732c0  ConstantSin$$Update
//   void ConstantSin__Update (ConstantSin_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ConstantSin__Update(long this,long method)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined8 in_d1;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 in_d2;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_e0 [128];
  
  if ((bRam0000000001ad9774 & 1) == 0) {
    func_0x00876ab4(0x1090);
    bRam0000000001ad9774 = 1;
  }
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 != 0) {
    uVar3 = UnityEngine_Transform__get_position(lVar1,0);
    fVar10 = *(float *)(this + 0x1c) /*frequency*/;
    fVar9 = *(float *)(this + 0x20) /*amplitude*/;
    uVar8 = in_d2;
    fVar4 = (float)UnityEngine_Time__get_time(0);
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    fVar4 = (float)func_0x006f97b0(fVar10 * 6.2831855 * fVar4);
    fVar11 = *(float *)(this + 0x1c) /*frequency*/;
    fVar10 = (float)UnityEngine_Time__get_time(0);
    fVar5 = (float)UnityEngine_Time__get_deltaTime(0);
    fVar11 = fVar11 * 6.2831855;
    uVar6 = (ulong)(uint)fVar11;
    fVar10 = (float)func_0x006f97b0(fVar11 * (fVar10 - fVar5));
    lVar2 = UnityEngine_Component__get_transform(this,0);
    if (lVar2 != 0) {
      uVar7 = UnityEngine_Transform__get_up(lVar2,0);
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar8 = UnityEngine_Vector3__op_Multiply(fVar9 * (fVar4 - fVar10),uVar7,uVar6,uVar8,0);
      UnityEngine_Vector3__op_Addition(uVar3,in_d1,in_d2,uVar8,uVar7,uVar6,0);
      if (pcRam0000000001addf48 == (code *)0x0) {
        pcRam0000000001addf48 = (code *)func_0x00876a68(&UNK_0148281c,0);
      }
      (*pcRam0000000001addf48)(lVar1,auStack_e0 + 0xb0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00c73450  ConstantSin$$.ctor
//   void ConstantSin___ctor (ConstantSin_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ConstantSin___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x20) /*amplitude*/ = 0x3f000000;
  *(undefined8 *)(this + 0x18) /*MoveSpeed*/ = 0x41a0000040a00000;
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



