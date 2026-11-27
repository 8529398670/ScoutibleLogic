// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: UnityStandardAssets.Utility.SmoothFollow

// 00cb7944  UnityStandardAssets.Utility.SmoothFollow$$Start
//   void UnityStandardAssets_Utility_SmoothFollow__Start (UnityStandardAssets_Utility_SmoothFollow_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityStandardAssets_Utility_SmoothFollow__Start(long this,long method)

{
  return;
}



// 00cb7948  UnityStandardAssets.Utility.SmoothFollow$$LateUpdate
//   void UnityStandardAssets_Utility_SmoothFollow__LateUpdate (UnityStandardAssets_Utility_SmoothFollow_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityStandardAssets_Utility_SmoothFollow__LateUpdate(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long extraout_x1;
  undefined8 uVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined1 auStack_26 [6];
  
  if ((bRam0000000001ad99d5 & 1) == 0) {
    func_0x00876ab4(0x42b5);
    bRam0000000001ad99d5 = 1;
    method = extraout_x1;
  }
  uVar4 = *(undefined8 *)(this + 0x18) /*target*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar4,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  if (*(long *)(this + 0x18) /*target*/ != 0) {
    uVar4 = UnityEngine_Transform__get_position(*(long *)(this + 0x18) /*target*/,0);
    uVar12 = *(undefined4 *)(this + 0x20) /*positionOffset*/;
    uVar10 = *(undefined4 *)(this + 0x24);
    uVar9 = *(undefined4 *)(this + 0x28);
    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Vector3__op_Addition(uVar4,in_d1,in_d2,uVar12,uVar10,uVar9,0);
    if (*(long *)(this + 0x18) /*target*/ != 0) {
      uVar6 = UnityEngine_Transform__get_position(*(long *)(this + 0x18) /*target*/,0);
      fVar13 = *(float *)(this + 0x30) /*distance*/;
      fVar11 = *(float *)(this + 0x34) /*height*/;
      uVar4 = in_d1;
      uVar8 = in_d2;
      lVar2 = UnityEngine_Component__get_transform(this,0);
      lVar3 = UnityEngine_Component__get_transform(this,0);
      if (lVar3 != 0) {
        uVar7 = UnityEngine_Transform__get_position(lVar3,0);
        fVar5 = (float)UnityEngine_Time__get_deltaTime(0);
        UnityEngine_Vector3__SmoothDamp
                  (uVar7,uVar4,uVar8,uVar6,(float)in_d1 + fVar11,(float)in_d2 + fVar13,
                   fVar5 * *(float *)(this + 0x3c) /*heightDamping*/,this + 0x40 /*velocity*/,0);
        if (lVar2 != 0) {
          if (pcRam0000000001addf48 == (code *)0x0) {
            pcRam0000000001addf48 = (code *)func_0x00876a68(&UNK_0148281c,0);
          }
          (*pcRam0000000001addf48)(lVar2,auStack_26 + -10);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb7b00  UnityStandardAssets.Utility.SmoothFollow$$SmoothLook
//   void UnityStandardAssets_Utility_SmoothFollow__SmoothLook (UnityStandardAssets_Utility_SmoothFollow_o* __this, UnityEngine_Vector3_o newDirection, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UnityStandardAssets_Utility_SmoothFollow__SmoothLook
               (undefined8 this,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_e0 [128];
  
  if ((bRam0000000001ad99d6 & 1) == 0) {
    func_0x00876ab4(0x42b6);
    bRam0000000001ad99d6 = 1;
  }
  lVar1 = UnityEngine_Component__get_transform(param_4,0);
  lVar2 = UnityEngine_Component__get_transform(param_4,0);
  if (lVar2 != 0) {
    uVar3 = UnityEngine_Transform__get_rotation(lVar2,0);
    if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Quaternion__LookRotation(this,param_2,param_3,0);
    UnityEngine_Time__get_deltaTime(0);
    UnityEngine_Quaternion__Lerp(uVar3,0);
    if (lVar1 != 0) {
      if (pcRam0000000001addf68 == (code *)0x0) {
        pcRam0000000001addf68 = (code *)func_0x00876a68(&UNK_01482935,0);
      }
      (*pcRam0000000001addf68)(lVar1,auStack_e0 + 0xb0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb7c3c  UnityStandardAssets.Utility.SmoothFollow$$.ctor
//   void UnityStandardAssets_Utility_SmoothFollow___ctor (UnityStandardAssets_Utility_SmoothFollow_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityStandardAssets_Utility_SmoothFollow___ctor(long this,long method)

{
  long extraout_x1;
  undefined4 uVar1;
  undefined4 in_s1;
  undefined4 in_s2;
  
  if ((bRam0000000001ad99d7 & 1) == 0) {
    func_0x00876ab4(0x42b7);
    bRam0000000001ad99d7 = 1;
    method = extraout_x1;
  }
  *(undefined8 *)(this + 0x30) /*distance*/ = 0x40a0000041200000;
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Vector3_TypeInfo,method);
  }
  uVar1 = UnityEngine_Vector3__get_zero(0);
  *(undefined4 *)(this + 0x40) /*velocity*/ = uVar1;
  *(undefined4 *)(this + 0x44) = in_s1;
  *(undefined4 *)(this + 0x48) = in_s2;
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



