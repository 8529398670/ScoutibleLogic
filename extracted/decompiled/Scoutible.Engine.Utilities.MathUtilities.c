// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.MathUtilities

// 009ea400  Scoutible.Engine.Utilities.MathUtilities$$WrapValue
//   int32_t Scoutible_Engine_Utilities_MathUtilities__WrapValue (int32_t value, int32_t min, int32_t max, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Utilities_MathUtilities__WrapValue(int value,int min,int max,long method)

{
  do {
    value = value + (max - min);
  } while ((min - max) + value < min);
  do {
    value = value + (min - max);
  } while (max <= value);
  return value;
}



// 009ed30c  Scoutible.Engine.Utilities.MathUtilities$$IsInWrappedRange
//   bool Scoutible_Engine_Utilities_MathUtilities__IsInWrappedRange (float value, float rangeMin, float rangeMax, float wrapMin, float wrapMax, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Utilities_MathUtilities__IsInWrappedRange
               (float value,float rangeMin,float rangeMax,float wrapMin,float wrapMax,long method)

{
  float fVar1;
  
  fVar1 = wrapMax - wrapMin;
  for (; rangeMin < wrapMin; rangeMin = fVar1 + rangeMin) {
  }
  for (; wrapMax <= rangeMin; rangeMin = rangeMin - fVar1) {
  }
  for (; rangeMax < wrapMin; rangeMax = fVar1 + rangeMax) {
  }
  for (; wrapMax <= rangeMax; rangeMax = rangeMax - fVar1) {
  }
  for (; value < wrapMin; value = fVar1 + value) {
  }
  for (; wrapMax <= value; value = value - fVar1) {
  }
  if (rangeMax < rangeMin) {
    return value <= rangeMax || rangeMin <= value;
  }
  return value <= rangeMax && rangeMin <= value;
}



// 009ed3ac  Scoutible.Engine.Utilities.MathUtilities$$WrapValue
//   float Scoutible_Engine_Utilities_MathUtilities__WrapValue (float value, float min, float max, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_MathUtilities__WrapValue
                (float value,float min,float max,long method)

{
  for (; value < min; value = (max - min) + value) {
  }
  for (; max <= value; value = value - (max - min)) {
  }
  return value;
}



// 009ee0a0  Scoutible.Engine.Utilities.MathUtilities$$EaseOutInterpolant
//   float Scoutible_Engine_Utilities_MathUtilities__EaseOutInterpolant (float interpolant, const MethodInfo* method);

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_MathUtilities__EaseOutInterpolant(float interpolant,long method)

{
  if ((bRam0000000001ad7b66 & 1) == 0) {
    interpolant = (float)func_0x00876ab4(0x2fec);
    bRam0000000001ad7b66 = 1;
  }
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(interpolant);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// 009efe68  Scoutible.Engine.Utilities.MathUtilities$$ConvertTo2D
//   UnityEngine_Vector2_o Scoutible_Engine_Utilities_MathUtilities__ConvertTo2D (UnityEngine_Vector3_o source, const MethodInfo* method);

undefined4
Scoutible_Engine_Utilities_MathUtilities__ConvertTo2D
          (undefined4 this,undefined1 param_2 [16],undefined8 param_3)

{
  undefined8 uStack_18;
  
  uStack_18 = 0;
  func_0x0129bc74(this,param_3,&uStack_18,0);
  return (undefined4)uStack_18;
}



// 009efe98  Scoutible.Engine.Utilities.MathUtilities$$ConvertTo3D
//   UnityEngine_Vector3_o Scoutible_Engine_Utilities_MathUtilities__ConvertTo3D (UnityEngine_Vector2_o source, const MethodInfo* method);

undefined4
Scoutible_Engine_Utilities_MathUtilities__ConvertTo3D(undefined4 this,undefined8 param_2)

{
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uStack_18 = 0;
  uStack_20 = 0;
  func_0x01299d58(this,0,param_2,&uStack_20,0);
  return (undefined4)uStack_20;
}



// 009efed4  Scoutible.Engine.Utilities.MathUtilities$$ConvertTo3D
//   UnityEngine_Vector3_o Scoutible_Engine_Utilities_MathUtilities__ConvertTo3D (float x, float y, const MethodInfo* method);

undefined4
Scoutible_Engine_Utilities_MathUtilities__ConvertTo3D(undefined4 this,undefined8 param_2)

{
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uStack_18 = 0;
  uStack_20 = 0;
  func_0x01299d58(this,0,param_2,&uStack_20,0);
  return (undefined4)uStack_20;
}



// 009eff10  Scoutible.Engine.Utilities.MathUtilities$$ConvertTo3D
//   UnityEngine_Vector3_o Scoutible_Engine_Utilities_MathUtilities__ConvertTo3D (Scoutible_Engine_Geometry_Coordinates2D_o source, const MethodInfo* method);

undefined4 Scoutible_Engine_Utilities_MathUtilities__ConvertTo3D(undefined8 this)

{
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uStack_18 = 0;
  uStack_20 = 0;
  func_0x01299d58((float)(int)this,0,(float)(int)((ulong)this >> 0x20),&uStack_20,0);
  return (undefined4)uStack_20;
}



// 009eff54  Scoutible.Engine.Utilities.MathUtilities$$ConvertTo3D
//   UnityEngine_Vector3_o Scoutible_Engine_Utilities_MathUtilities__ConvertTo3D (int32_t x, int32_t y, const MethodInfo* method);

undefined4 Scoutible_Engine_Utilities_MathUtilities__ConvertTo3D(int this,int param_2)

{
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uStack_18 = 0;
  uStack_20 = 0;
  func_0x01299d58((float)this,0,(float)param_2,&uStack_20,0);
  return (undefined4)uStack_20;
}



// 009eff94  Scoutible.Engine.Utilities.MathUtilities$$ScreenToPlanePoint
//   UnityEngine_Vector3_o Scoutible_Engine_Utilities_MathUtilities__ScreenToPlanePoint (UnityEngine_Vector3_o screenPos, UnityEngine_Plane_o plane, UnityEngine_Camera_o* camera, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Utilities_MathUtilities__ScreenToPlanePoint
               (undefined8 this,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,long param_8)

{
  ulong uVar1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_34;
  
  uStack_50 = param_4;
  uStack_4c = param_5;
  uStack_48 = param_6;
  uStack_44 = param_7;
  if ((bRam0000000001ad7b64 & 1) == 0) {
    func_0x00876ab4(0x2fee);
    bRam0000000001ad7b64 = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_60 = 0;
  uStack_34 = 0;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(param_8,0);
  if ((uVar1 & 1) == 0) {
    param_8 = UnityEngine_Camera__get_main(0);
  }
  if (param_8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Camera__ScreenPointToRay(&uStack_88,this,param_2,param_3,param_8,0);
  uStack_60 = uStack_78;
  uStack_68 = uStack_80;
  uStack_70 = uStack_88;
  uStack_90 = uStack_78;
  uStack_98 = uStack_80;
  uStack_a0 = uStack_88;
  uVar1 = func_0x00f4f214(&uStack_50,&uStack_a0,&uStack_34,0);
  if ((uVar1 & 1) == 0) {
    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Vector3__get_zero(0);
  }
  else {
    func_0x00f55788(uStack_34,&uStack_70,0);
  }
  return;
}



// 009f00dc  Scoutible.Engine.Utilities.MathUtilities$$EaseInterpolant
//   float Scoutible_Engine_Utilities_MathUtilities__EaseInterpolant (float interpolant, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_MathUtilities__EaseInterpolant(float interpolant,long method)

{
  float fVar1;
  
  if ((bRam0000000001ad7b65 & 1) == 0) {
    func_0x00876ab4(0x2feb);
    bRam0000000001ad7b65 = 1;
  }
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  fVar1 = (float)func_0x006f9f30(interpolant * 3.1415927);
  return 0.5 - fVar1 * 0.5;
}



// 009f0160  Scoutible.Engine.Utilities.MathUtilities$$EaseInInterpolant
//   float Scoutible_Engine_Utilities_MathUtilities__EaseInInterpolant (float interpolant, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_MathUtilities__EaseInInterpolant(float interpolant,long method)

{
  float fVar1;
  
  if ((bRam0000000001ad7b67 & 1) == 0) {
    func_0x00876ab4(0x2fea);
    bRam0000000001ad7b67 = 1;
  }
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  fVar1 = (float)func_0x006f9f30(interpolant * 0.5 * 3.1415927);
  return 1.0 - fVar1;
}



// 009f01e8  Scoutible.Engine.Utilities.MathUtilities$$Bezier
//   float Scoutible_Engine_Utilities_MathUtilities__Bezier (float interpolant, float start, System_Single_array* anchors, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_MathUtilities__Bezier
                (float interpolant,float start,long anchors,long method)

{
  int iVar1;
  ulong uVar2;
  undefined4 in_register_00005004;
  undefined8 uVar3;
  undefined4 in_register_00005024;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  
  auVar5._8_8_ = method;
  auVar5._0_8_ = anchors;
  uVar3 = CONCAT44(in_register_00005024,start);
  if ((bRam0000000001ad7b68 & 1) == 0) {
    auVar5 = func_0x00876ab4(0x2fe9);
    bRam0000000001ad7b68 = 1;
  }
  if (anchors == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar5._0_8_,auVar5._8_8_);
  }
  iVar1 = (int)*(ulong *)(anchors + 0x18);
  if (iVar1 < 1) {
LAB_009f02b8:
    return (float)uVar3;
  }
  if ((*(ulong *)(anchors + 0x18) & 0xffffffff) != 0) {
    uVar2 = 0;
    do {
      uVar4 = *(undefined4 *)(anchors + 0x20 + uVar2 * 4);
      if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar3 = UnityEngine_Mathf__LerpUnclamped
                        (uVar3,uVar4,CONCAT44(in_register_00005004,interpolant),0);
      uVar2 = uVar2 + 1;
      if ((long)iVar1 <= (long)uVar2) goto LAB_009f02b8;
    } while (uVar2 < *(uint *)(anchors + 0x18));
  }
  uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar3,0);
}



// 009f02dc  Scoutible.Engine.Utilities.MathUtilities$$Bezier2D
//   UnityEngine_Vector2_o Scoutible_Engine_Utilities_MathUtilities__Bezier2D (float interpolant, UnityEngine_Vector2_o start, UnityEngine_Vector2_array* anchors, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
Scoutible_Engine_Utilities_MathUtilities__Bezier2D
          (undefined8 this,undefined1 param_2 [16],undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar6 = param_2._8_8_;
  uVar1 = param_2._0_8_;
  if ((bRam0000000001ad7b69 & 1) == 0) {
    func_0x00876ab4(0x2fe7);
    bRam0000000001ad7b69 = 1;
  }
  auVar5._8_8_ = uVar6;
  auVar5._0_8_ = uVar1;
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar2 = (int)*(ulong *)(param_4 + 0x18);
  if (iVar2 < 1) {
    return auVar5;
  }
  if ((*(ulong *)(param_4 + 0x18) & 0xffffffff) != 0) {
    uVar3 = 0;
    puVar4 = (undefined4 *)(param_4 + 0x24);
    do {
      uVar7 = puVar4[-1];
      uVar8 = *puVar4;
      if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      auVar5 = UnityEngine_Vector2__LerpUnclamped(uVar1,param_3,uVar7,uVar8,this,0);
      uVar1 = auVar5._0_8_;
      uVar3 = uVar3 + 1;
      if ((long)iVar2 <= (long)uVar3) {
        return auVar5;
      }
      puVar4 = puVar4 + 2;
    } while (uVar3 < *(uint *)(param_4 + 0x18));
  }
  uVar1 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar1,0);
}



// 009f03f0  Scoutible.Engine.Utilities.MathUtilities$$Bezier3D
//   UnityEngine_Vector3_o Scoutible_Engine_Utilities_MathUtilities__Bezier3D (float interpolant, UnityEngine_Vector3_o start, UnityEngine_Vector3_array* anchors, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
Scoutible_Engine_Utilities_MathUtilities__Bezier3D
          (undefined8 this,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          long param_5)

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  uVar6 = param_2._8_8_;
  uVar1 = param_2._0_8_;
  if ((bRam0000000001ad7b6a & 1) == 0) {
    func_0x00876ab4(0x2fe8);
    bRam0000000001ad7b6a = 1;
  }
  auVar5._8_8_ = uVar6;
  auVar5._0_8_ = uVar1;
  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar2 = (int)*(ulong *)(param_5 + 0x18);
  if (iVar2 < 1) {
    return auVar5;
  }
  if ((*(ulong *)(param_5 + 0x18) & 0xffffffff) != 0) {
    uVar3 = 0;
    puVar4 = (undefined4 *)(param_5 + 0x28);
    do {
      uVar9 = puVar4[-2];
      uVar7 = puVar4[-1];
      uVar8 = *puVar4;
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      auVar5 = UnityEngine_Vector3__LerpUnclamped(uVar1,param_3,param_4,uVar9,uVar7,uVar8,this,0)
      ;
      uVar1 = auVar5._0_8_;
      uVar3 = uVar3 + 1;
      if ((long)iVar2 <= (long)uVar3) {
        return auVar5;
      }
      puVar4 = puVar4 + 3;
    } while (uVar3 < *(uint *)(param_5 + 0x18));
  }
  uVar1 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar1,0);
}



// 009f0524  Scoutible.Engine.Utilities.MathUtilities$$WrapValue01
//   float Scoutible_Engine_Utilities_MathUtilities__WrapValue01 (float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_MathUtilities__WrapValue01(float value,long method)

{
  for (; value < 0.0; value = value + 1.0) {
  }
  for (; 1.0 <= value; value = value + -1.0) {
  }
  return value;
}



// 009f055c  Scoutible.Engine.Utilities.MathUtilities$$IsInWrappedRangeExclusive
//   bool Scoutible_Engine_Utilities_MathUtilities__IsInWrappedRangeExclusive (float value, float rangeMin, float rangeMax, float wrapMin, float wrapMax, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Utilities_MathUtilities__IsInWrappedRangeExclusive
               (float value,float rangeMin,float rangeMax,float wrapMin,float wrapMax,long method)

{
  float fVar1;
  
  fVar1 = wrapMax - wrapMin;
  for (; rangeMin < wrapMin; rangeMin = fVar1 + rangeMin) {
  }
  for (; wrapMax <= rangeMin; rangeMin = rangeMin - fVar1) {
  }
  for (; rangeMax < wrapMin; rangeMax = fVar1 + rangeMax) {
  }
  for (; wrapMax <= rangeMax; rangeMax = rangeMax - fVar1) {
  }
  for (; value < wrapMin; value = fVar1 + value) {
  }
  for (; wrapMax <= value; value = value - fVar1) {
  }
  if (rangeMax < rangeMin) {
    return value < rangeMax || rangeMin < value;
  }
  return rangeMin < value && value < rangeMax;
}



// 009f05fc  Scoutible.Engine.Utilities.MathUtilities$$Polynomial
//   float Scoutible_Engine_Utilities_MathUtilities__Polynomial (float x, System_Single_array* coefficients, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_MathUtilities__Polynomial(float x,long coefficients,long method)

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  float fVar4;
  undefined4 in_register_00005004;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  
  auVar7._8_8_ = method;
  auVar7._0_8_ = coefficients;
  if ((bRam0000000001ad7b6b & 1) == 0) {
    auVar7 = func_0x00876ab4(0x2fed);
    bRam0000000001ad7b6b = 1;
  }
  if (coefficients == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar7._0_8_,auVar7._8_8_);
  }
  iVar2 = (int)*(ulong *)(coefficients + 0x18);
  if (iVar2 < 1) {
    return 0.0;
  }
  if ((*(ulong *)(coefficients + 0x18) & 0xffffffff) != 0) {
    uVar3 = 0;
    fVar5 = 0.0;
    do {
      fVar6 = *(float *)(coefficients + 0x20 + uVar3 * 4);
      if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      fVar4 = (float)func_0x006f8210(CONCAT44(in_register_00005004,x),(float)(int)uVar3);
      uVar3 = uVar3 + 1;
      fVar5 = fVar5 + fVar6 * fVar4;
      if ((long)iVar2 <= (long)uVar3) {
        return fVar5;
      }
    } while (uVar3 < *(uint *)(coefficients + 0x18));
  }
  uVar1 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar1,0);
}



// 009f06f0  Scoutible.Engine.Utilities.MathUtilities$$Barycentric
//   UnityEngine_Vector3_o Scoutible_Engine_Utilities_MathUtilities__Barycentric (UnityEngine_Vector2_o p, UnityEngine_Vector2_o a, UnityEngine_Vector2_o b, UnityEngine_Vector2_o c, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float Scoutible_Engine_Utilities_MathUtilities__Barycentric
                (undefined8 this,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 uStack_70;
  float fStack_68;
  
  if ((bRam0000000001ad7b6c & 1) == 0) {
    func_0x00876ab4(0x2fe6);
    bRam0000000001ad7b6c = 1;
  }
  fStack_68 = 0.0;
  uStack_70 = 0;
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar6 = UnityEngine_Vector2__op_Subtraction(param_5,param_6,param_3,param_4,0);
  uVar7 = UnityEngine_Vector2__op_Subtraction(param_7,param_8,param_3,param_4,0);
  uVar8 = UnityEngine_Vector2__op_Subtraction(this,param_2,param_3,param_4,0);
  fVar1 = (float)UnityEngine_Vector2__Dot(uVar6,param_6,uVar6,param_6,0);
  fVar2 = (float)UnityEngine_Vector2__Dot(uVar6,param_6,uVar7,param_8,0);
  fVar3 = (float)UnityEngine_Vector2__Dot(uVar7,param_8,uVar7,param_8,0);
  fVar4 = (float)UnityEngine_Vector2__Dot(uVar8,param_2,uVar6,param_6,0);
  fVar5 = (float)UnityEngine_Vector2__Dot(uVar8,param_2,uVar7,param_8,0);
  fVar9 = 1.0 / (fVar1 * fVar3 - fVar2 * fVar2);
  func_0x01299d58(0,fVar9 * (fVar3 * fVar4 - fVar2 * fVar5),fVar9 * (fVar1 * fVar5 - fVar2 * fVar4),
                  &uStack_70,0);
  return (1.0 - uStack_70._4_4_) - fStack_68;
}



