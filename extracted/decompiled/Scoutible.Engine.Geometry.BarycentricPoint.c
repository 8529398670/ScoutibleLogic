// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Geometry.BarycentricPoint

// 007def78  Scoutible.Engine.Geometry.BarycentricPoint$$get_coordinates
//   System_Single_array* Scoutible_Engine_Geometry_BarycentricPoint__get_coordinates (Scoutible_Engine_Geometry_BarycentricPoint_o __this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Geometry_BarycentricPoint__get_coordinates(long this)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad88df & 1) == 0) {
    func_0x00876ab4(0xb96);
    bRam0000000001ad88df = 1;
  }
  lVar2 = func_0x00876ac4(_float___TypeInfo,3);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = *(uint *)(lVar2 + 0x18);
  if (((uVar1 == 0) || (*(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(this + 0x10), uVar1 == 1)
      ) || (*(undefined4 *)(lVar2 + 0x24) = *(undefined4 *)(this + 0x14), uVar1 < 3)) {
    uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar3,0);
  }
  *(undefined4 *)(lVar2 + 0x28) = *(undefined4 *)(this + 0x18);
  return;
}



// 007def80  Scoutible.Engine.Geometry.BarycentricPoint$$set_coordinates
//   void Scoutible_Engine_Geometry_BarycentricPoint__set_coordinates (Scoutible_Engine_Geometry_BarycentricPoint_o __this, System_Single_array* value, const MethodInfo* method);

void Scoutible_Engine_Geometry_BarycentricPoint__set_coordinates(long this,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(int *)(param_2 + 0x18) != 0) {
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_2 + 0x20);
    if (1 < *(uint *)(param_2 + 0x18)) {
      *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_2 + 0x24);
      if (2 < *(uint *)(param_2 + 0x18)) {
        *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_2 + 0x28);
        return;
      }
    }
  }
  uVar1 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar1,0);
}



// 007def88  Scoutible.Engine.Geometry.BarycentricPoint$$get_inShape
//   bool Scoutible_Engine_Geometry_BarycentricPoint__get_inShape (Scoutible_Engine_Geometry_BarycentricPoint_o __this, const MethodInfo* method);

bool Scoutible_Engine_Geometry_BarycentricPoint__get_inShape(long this)

{
  if ((0.0 <= *(float *)(this + 0x10)) && (0.0 <= *(float *)(this + 0x14))) {
    return 0.0 <= *(float *)(this + 0x18);
  }
  return false;
}



// 007defb8  Scoutible.Engine.Geometry.BarycentricPoint$$get_clamped
//   Scoutible_Engine_Geometry_BarycentricPoint_o Scoutible_Engine_Geometry_BarycentricPoint__get_clamped (Scoutible_Engine_Geometry_BarycentricPoint_o __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Geometry_BarycentricPoint__get_clamped(long this)

{
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uStack_20 = *(undefined8 *)(this + 0x10);
  uStack_18 = *(undefined4 *)(this + 0x18);
  func_0x00b2c5d4(&uStack_20);
  return (undefined4)uStack_20;
}



// 007deff0  Scoutible.Engine.Geometry.BarycentricPoint$$.ctor
//   void Scoutible_Engine_Geometry_BarycentricPoint___ctor (Scoutible_Engine_Geometry_BarycentricPoint_o __this, float a, float b, float c, const MethodInfo* method);

void Scoutible_Engine_Geometry_BarycentricPoint___ctor
               (undefined4 this,undefined4 param_2,undefined4 param_3,long param_4)

{
  *(undefined4 *)(param_4 + 0x10) = this;
  *(undefined4 *)(param_4 + 0x14) = param_2;
  *(undefined4 *)(param_4 + 0x18) = param_3;
  return;
}



// 007deffc  Scoutible.Engine.Geometry.BarycentricPoint$$.ctor
//   void Scoutible_Engine_Geometry_BarycentricPoint___ctor (Scoutible_Engine_Geometry_BarycentricPoint_o __this, UnityEngine_Vector2_o cartesianPoint, UnityEngine_Vector2_o vertexA, UnityEngine_Vector2_o vertexB, UnityEngine_Vector2_o vertexC, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Geometry_BarycentricPoint___ctor
               (undefined8 this,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9)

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
  
  if ((bRam0000000001ad88e0 & 1) == 0) {
    func_0x00876ab4(0xb95);
    bRam0000000001ad88e0 = 1;
  }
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
  fVar3 = fVar9 * (fVar3 * fVar4 - fVar2 * fVar5);
  fVar9 = fVar9 * (fVar1 * fVar5 - fVar2 * fVar4);
  *(float *)(param_9 + 0x10) = (1.0 - fVar3) - fVar9;
  *(float *)(param_9 + 0x14) = fVar3;
  *(float *)(param_9 + 0x18) = fVar9;
  return;
}



// 007df004  Scoutible.Engine.Geometry.BarycentricPoint$$.ctor
//   void Scoutible_Engine_Geometry_BarycentricPoint___ctor (Scoutible_Engine_Geometry_BarycentricPoint_o __this, UnityEngine_Vector2_o cartesianPoint, Scoutible_Engine_Geometry_Triangle2D_o triangle, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Geometry_BarycentricPoint___ctor
               (undefined8 this,undefined8 param_2,long param_3,undefined4 *param_4)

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
  ulong uVar10;
  ulong uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  uVar12 = *param_4;
  uVar13 = param_4[1];
  uVar14 = param_4[2];
  uVar15 = param_4[4];
  uVar11 = (ulong)(uint)param_4[5];
  uVar10 = (ulong)(uint)param_4[3];
  if ((bRam0000000001ad88e0 & 1) == 0) {
    func_0x00876ab4(0xb95);
    bRam0000000001ad88e0 = 1;
  }
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar6 = UnityEngine_Vector2__op_Subtraction(uVar14,uVar10,uVar12,uVar13,0);
  uVar7 = UnityEngine_Vector2__op_Subtraction(uVar15,uVar11,uVar12,uVar13,0);
  uVar8 = UnityEngine_Vector2__op_Subtraction(this,param_2,uVar12,uVar13,0);
  fVar1 = (float)UnityEngine_Vector2__Dot(uVar6,uVar10,uVar6,uVar10,0);
  fVar2 = (float)UnityEngine_Vector2__Dot(uVar6,uVar10,uVar7,uVar11,0);
  fVar3 = (float)UnityEngine_Vector2__Dot(uVar7,uVar11,uVar7,uVar11,0);
  fVar4 = (float)UnityEngine_Vector2__Dot(uVar8,param_2,uVar6,uVar10,0);
  fVar5 = (float)UnityEngine_Vector2__Dot(uVar8,param_2,uVar7,uVar11,0);
  fVar9 = 1.0 / (fVar1 * fVar3 - fVar2 * fVar2);
  fVar3 = fVar9 * (fVar3 * fVar4 - fVar2 * fVar5);
  fVar9 = fVar9 * (fVar1 * fVar5 - fVar2 * fVar4);
  *(float *)(param_3 + 0x10) = (1.0 - fVar3) - fVar9;
  *(float *)(param_3 + 0x14) = fVar3;
  *(float *)(param_3 + 0x18) = fVar9;
  return;
}



// 007df018  Scoutible.Engine.Geometry.BarycentricPoint$$GetCoordinates
//   void Scoutible_Engine_Geometry_BarycentricPoint__GetCoordinates (Scoutible_Engine_Geometry_BarycentricPoint_o __this, System_Single_array* outCoordinates, const MethodInfo* method);

void Scoutible_Engine_Geometry_BarycentricPoint__GetCoordinates(long this,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = *(uint *)(param_2 + 0x18);
  if (((uVar1 == 0) ||
      (*(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(this + 0x10), uVar1 == 1)) ||
     (*(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(this + 0x14), uVar1 < 3)) {
    uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar2,0);
  }
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(this + 0x18);
  return;
}



// 007df020  Scoutible.Engine.Geometry.BarycentricPoint$$Clamp
//   void Scoutible_Engine_Geometry_BarycentricPoint__Clamp (Scoutible_Engine_Geometry_BarycentricPoint_o __this, const MethodInfo* method);

void Scoutible_Engine_Geometry_BarycentricPoint__Clamp(long this)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  pfVar1 = (float *)(this + 0x10);
  fVar4 = *pfVar1;
  fVar2 = *(float *)(this + 0x14);
  if (((fVar4 < 0.0) || (0.0 <= fVar2)) || (0.0 <= *(float *)(this + 0x18))) {
    if (0.0 <= fVar4) {
      fVar5 = *(float *)(this + 0x18);
      if (fVar2 < 0.0) {
        fVar2 = 1.0 / (fVar4 + fVar5);
        *(undefined4 *)(this + 0x14) = 0;
        *pfVar1 = fVar4 * fVar2;
        *(float *)(this + 0x18) = fVar5 * fVar2;
        return;
      }
      if (0.0 <= fVar5) {
        return;
      }
      fVar5 = 1.0 / (fVar4 + fVar2);
      *pfVar1 = fVar4 * fVar5;
      *(float *)(this + 0x14) = fVar2 * fVar5;
      goto LAB_00b2c6a0;
    }
    if ((fVar2 < 0.0) || (0.0 <= *(float *)(this + 0x18))) {
      fVar4 = *(float *)(this + 0x18);
      if ((fVar2 < 0.0) && (0.0 <= fVar4)) {
        pfVar1[0] = 0.0;
        pfVar1[1] = 0.0;
        *(undefined4 *)(this + 0x18) = 0x3f800000;
        return;
      }
      fVar5 = 1.0 / (fVar2 + fVar4);
      *pfVar1 = 0.0;
      *(float *)(this + 0x14) = fVar2 * fVar5;
      *(float *)(this + 0x18) = fVar4 * fVar5;
      return;
    }
    uVar3 = 0x3f80000000000000;
  }
  else {
    uVar3 = 0x3f800000;
  }
  *(undefined8 *)pfVar1 = uVar3;
LAB_00b2c6a0:
  *(undefined4 *)(this + 0x18) = 0;
  return;
}



// 007df028  Scoutible.Engine.Geometry.BarycentricPoint$$ToString
//   System_String_o* Scoutible_Engine_Geometry_BarycentricPoint__ToString (Scoutible_Engine_Geometry_BarycentricPoint_o __this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Geometry_BarycentricPoint__ToString(long this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad88e1 & 1) == 0) {
    func_0x00876ab4(0xb94);
    bRam0000000001ad88e1 = 1;
  }
  uVar2 = func_0x00e41534(this + 0x10,_STR_f3,0);
  uVar3 = func_0x00e41534(this + 0x14,_STR_f3,0);
  uVar4 = func_0x00e41534(this + 0x18,_STR_f3,0);
  uVar1 = _STR___0____1____2__;
  uStack_38 = 0;
  uStack_40 = 0;
  func_0x00feeb5c(&uStack_40,uVar2,uVar3,uVar4,0);
  uStack_58 = uStack_38;
  uStack_60 = uStack_40;
  uStack_50 = 0;
  uStack_48 = 0;
  System_String__FormatHelper(0,uVar1,&uStack_60);
  return;
}



// 00b2c9ac  Scoutible.Engine.Geometry.BarycentricPoint$$op_Implicit
//   UnityEngine_Vector3_o Scoutible_Engine_Geometry_BarycentricPoint__op_Implicit (Scoutible_Engine_Geometry_BarycentricPoint_o value, const MethodInfo* method);

undefined4 Scoutible_Engine_Geometry_BarycentricPoint__op_Implicit(void)

{
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uStack_18 = 0;
  uStack_20 = 0;
  func_0x01299d58(&uStack_20,0);
  return (undefined4)uStack_20;
}



// 00b2c9e0  Scoutible.Engine.Geometry.BarycentricPoint$$op_Implicit
//   Scoutible_Engine_Geometry_BarycentricPoint_o Scoutible_Engine_Geometry_BarycentricPoint__op_Implicit (UnityEngine_Vector3_o value, const MethodInfo* method);

void Scoutible_Engine_Geometry_BarycentricPoint__op_Implicit(void)

{
  return;
}



