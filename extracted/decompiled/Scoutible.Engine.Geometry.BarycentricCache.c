// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Geometry.BarycentricCache

// 007dee60  Scoutible.Engine.Geometry.BarycentricCache$$get_triangle
//   Scoutible_Engine_Geometry_Triangle2D_o Scoutible_Engine_Geometry_BarycentricCache__get_triangle (Scoutible_Engine_Geometry_BarycentricCache_o __this, const MethodInfo* method);

void Scoutible_Engine_Geometry_BarycentricCache__get_triangle(undefined8 *this,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_2 + 0x18);
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  this[2] = *(undefined8 *)(param_2 + 0x20);
  this[1] = uVar2;
  *this = uVar1;
  return;
}



// 007dee74  Scoutible.Engine.Geometry.BarycentricCache$$set_triangle
//   void Scoutible_Engine_Geometry_BarycentricCache__set_triangle (Scoutible_Engine_Geometry_BarycentricCache_o __this, Scoutible_Engine_Geometry_Triangle2D_o value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Geometry_BarycentricCache__set_triangle(long this,undefined8 *param_2)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *(undefined8 *)(this + 0x20) /*<v1>k__BackingField*/ = param_2[2];
  *(undefined8 *)(this + 0x18) /*<v0>k__BackingField*/ = uVar3;
  *(undefined8 *)(this + 0x10) = uVar2;
  if ((bRam0000000001ad88de & 1) == 0) {
    func_0x00876ab4(0xb93);
    bRam0000000001ad88de = 1;
  }
  uVar7 = *(undefined4 *)(this + 0x18) /*<v0>k__BackingField*/;
  uVar6 = *(undefined4 *)(this + 0x1c);
  uVar5 = *(undefined4 *)(this + 0x10);
  uVar4 = *(undefined4 *)(this + 0x14);
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar4 = UnityEngine_Vector2__op_Subtraction(uVar7,uVar6,uVar5,uVar4,0);
  uVar5 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x28) /*<d00>k__BackingField*/ = uVar4;
  *(undefined4 *)(this + 0x2c) /*<d01>k__BackingField*/ = uVar6;
  uVar6 = UnityEngine_Vector2__op_Subtraction
                    (*(undefined4 *)(this + 0x20) /*<v1>k__BackingField*/,uVar5,*(undefined4 *)(this + 0x10),
                     *(undefined4 *)(this + 0x14),0);
  *(undefined4 *)(this + 0x30) /*<d11>k__BackingField*/ = uVar6;
  *(undefined4 *)(this + 0x34) /*<factor>k__BackingField*/ = uVar5;
  uVar6 = UnityEngine_Vector2__Dot
                    (*(undefined4 *)(this + 0x28) /*<d00>k__BackingField*/,*(undefined4 *)(this + 0x2c) /*<d01>k__BackingField*/,0);
  *(undefined4 *)(this + 0x38) = uVar6;
  uVar6 = UnityEngine_Vector2__Dot
                    (*(undefined4 *)(this + 0x28) /*<d00>k__BackingField*/,*(undefined4 *)(this + 0x2c) /*<d01>k__BackingField*/,
                     *(undefined4 *)(this + 0x30) /*<d11>k__BackingField*/,*(undefined4 *)(this + 0x34) /*<factor>k__BackingField*/,0);
  *(undefined4 *)(this + 0x3c) = uVar6;
  fVar1 = (float)UnityEngine_Vector2__Dot
                           (*(undefined4 *)(this + 0x30) /*<d11>k__BackingField*/,*(undefined4 *)(this + 0x34) /*<factor>k__BackingField*/,
                            *(undefined4 *)(this + 0x30) /*<d11>k__BackingField*/,*(undefined4 *)(this + 0x34) /*<factor>k__BackingField*/,0);
  *(float *)(this + 0x40) = fVar1;
  *(float *)(this + 0x44) =
       1.0 / (fVar1 * *(float *)(this + 0x38) -
             *(float *)(this + 0x3c) * *(float *)(this + 0x3c));
  return;
}



// 007dee90  Scoutible.Engine.Geometry.BarycentricCache$$get_v0
//   UnityEngine_Vector2_o Scoutible_Engine_Geometry_BarycentricCache__get_v0 (Scoutible_Engine_Geometry_BarycentricCache_o __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Geometry_BarycentricCache__get_v0(long this)

{
  return *(undefined4 *)(this + 0x28) /*<d00>k__BackingField*/;
}



// 007dee98  Scoutible.Engine.Geometry.BarycentricCache$$set_v0
//   void Scoutible_Engine_Geometry_BarycentricCache__set_v0 (Scoutible_Engine_Geometry_BarycentricCache_o __this, UnityEngine_Vector2_o value, const MethodInfo* method);

void Scoutible_Engine_Geometry_BarycentricCache__set_v0
               (undefined4 this,undefined4 param_2,long param_3)

{
  *(undefined4 *)(param_3 + 0x28) = this;
  *(undefined4 *)(param_3 + 0x2c) = param_2;
  return;
}



// 007deea0  Scoutible.Engine.Geometry.BarycentricCache$$get_v1
//   UnityEngine_Vector2_o Scoutible_Engine_Geometry_BarycentricCache__get_v1 (Scoutible_Engine_Geometry_BarycentricCache_o __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Geometry_BarycentricCache__get_v1(long this)

{
  return *(undefined4 *)(this + 0x30) /*<d11>k__BackingField*/;
}



// 007deea8  Scoutible.Engine.Geometry.BarycentricCache$$set_v1
//   void Scoutible_Engine_Geometry_BarycentricCache__set_v1 (Scoutible_Engine_Geometry_BarycentricCache_o __this, UnityEngine_Vector2_o value, const MethodInfo* method);

void Scoutible_Engine_Geometry_BarycentricCache__set_v1
               (undefined4 this,undefined4 param_2,long param_3)

{
  *(undefined4 *)(param_3 + 0x30) = this;
  *(undefined4 *)(param_3 + 0x34) = param_2;
  return;
}



// 007deeb0  Scoutible.Engine.Geometry.BarycentricCache$$get_d00
//   float Scoutible_Engine_Geometry_BarycentricCache__get_d00 (Scoutible_Engine_Geometry_BarycentricCache_o __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Geometry_BarycentricCache__get_d00(long this)

{
  return *(undefined4 *)(this + 0x38);
}



// 007deeb8  Scoutible.Engine.Geometry.BarycentricCache$$set_d00
//   void Scoutible_Engine_Geometry_BarycentricCache__set_d00 (Scoutible_Engine_Geometry_BarycentricCache_o __this, float value, const MethodInfo* method);

void Scoutible_Engine_Geometry_BarycentricCache__set_d00(undefined4 this,long param_2)

{
  *(undefined4 *)(param_2 + 0x38) = this;
  return;
}



// 007deec0  Scoutible.Engine.Geometry.BarycentricCache$$get_d01
//   float Scoutible_Engine_Geometry_BarycentricCache__get_d01 (Scoutible_Engine_Geometry_BarycentricCache_o __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Geometry_BarycentricCache__get_d01(long this)

{
  return *(undefined4 *)(this + 0x3c);
}



// 007deec8  Scoutible.Engine.Geometry.BarycentricCache$$set_d01
//   void Scoutible_Engine_Geometry_BarycentricCache__set_d01 (Scoutible_Engine_Geometry_BarycentricCache_o __this, float value, const MethodInfo* method);

void Scoutible_Engine_Geometry_BarycentricCache__set_d01(undefined4 this,long param_2)

{
  *(undefined4 *)(param_2 + 0x3c) = this;
  return;
}



// 007deed0  Scoutible.Engine.Geometry.BarycentricCache$$get_d11
//   float Scoutible_Engine_Geometry_BarycentricCache__get_d11 (Scoutible_Engine_Geometry_BarycentricCache_o __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Geometry_BarycentricCache__get_d11(long this)

{
  return *(undefined4 *)(this + 0x40);
}



// 007deed8  Scoutible.Engine.Geometry.BarycentricCache$$set_d11
//   void Scoutible_Engine_Geometry_BarycentricCache__set_d11 (Scoutible_Engine_Geometry_BarycentricCache_o __this, float value, const MethodInfo* method);

void Scoutible_Engine_Geometry_BarycentricCache__set_d11(undefined4 this,long param_2)

{
  *(undefined4 *)(param_2 + 0x40) = this;
  return;
}



// 007deee0  Scoutible.Engine.Geometry.BarycentricCache$$get_factor
//   float Scoutible_Engine_Geometry_BarycentricCache__get_factor (Scoutible_Engine_Geometry_BarycentricCache_o __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Geometry_BarycentricCache__get_factor(long this)

{
  return *(undefined4 *)(this + 0x44);
}



// 007deee8  Scoutible.Engine.Geometry.BarycentricCache$$set_factor
//   void Scoutible_Engine_Geometry_BarycentricCache__set_factor (Scoutible_Engine_Geometry_BarycentricCache_o __this, float value, const MethodInfo* method);

void Scoutible_Engine_Geometry_BarycentricCache__set_factor(undefined4 this,long param_2)

{
  *(undefined4 *)(param_2 + 0x44) = this;
  return;
}



// 007deef0  Scoutible.Engine.Geometry.BarycentricCache$$.ctor
//   void Scoutible_Engine_Geometry_BarycentricCache___ctor (Scoutible_Engine_Geometry_BarycentricCache_o __this, Scoutible_Engine_Geometry_Triangle2D_o triangle, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Geometry_BarycentricCache___ctor(long this,undefined8 *param_2)

{
  undefined8 uVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar1 = param_2[2];
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) /*<d11>k__BackingField*/ = 0;
  *(undefined8 *)(this + 0x28) /*<d00>k__BackingField*/ = 0;
  *(undefined8 *)(this + 0x20) /*<v1>k__BackingField*/ = uVar1;
  *(undefined8 *)(this + 0x18) /*<v0>k__BackingField*/ = uVar4;
  *(undefined8 *)(this + 0x10) = uVar3;
  if ((bRam0000000001ad88de & 1) == 0) {
    func_0x00876ab4(0xb93);
    bRam0000000001ad88de = 1;
  }
  uVar8 = *(undefined4 *)(this + 0x18) /*<v0>k__BackingField*/;
  uVar7 = *(undefined4 *)(this + 0x1c);
  uVar6 = *(undefined4 *)(this + 0x10);
  uVar5 = *(undefined4 *)(this + 0x14);
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar5 = UnityEngine_Vector2__op_Subtraction(uVar8,uVar7,uVar6,uVar5,0);
  uVar6 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x28) /*<d00>k__BackingField*/ = uVar5;
  *(undefined4 *)(this + 0x2c) /*<d01>k__BackingField*/ = uVar7;
  uVar7 = UnityEngine_Vector2__op_Subtraction
                    (*(undefined4 *)(this + 0x20) /*<v1>k__BackingField*/,uVar6,*(undefined4 *)(this + 0x10),
                     *(undefined4 *)(this + 0x14),0);
  *(undefined4 *)(this + 0x30) /*<d11>k__BackingField*/ = uVar7;
  *(undefined4 *)(this + 0x34) /*<factor>k__BackingField*/ = uVar6;
  uVar7 = UnityEngine_Vector2__Dot
                    (*(undefined4 *)(this + 0x28) /*<d00>k__BackingField*/,*(undefined4 *)(this + 0x2c) /*<d01>k__BackingField*/,0);
  *(undefined4 *)(this + 0x38) = uVar7;
  uVar7 = UnityEngine_Vector2__Dot
                    (*(undefined4 *)(this + 0x28) /*<d00>k__BackingField*/,*(undefined4 *)(this + 0x2c) /*<d01>k__BackingField*/,
                     *(undefined4 *)(this + 0x30) /*<d11>k__BackingField*/,*(undefined4 *)(this + 0x34) /*<factor>k__BackingField*/,0);
  *(undefined4 *)(this + 0x3c) = uVar7;
  fVar2 = (float)UnityEngine_Vector2__Dot
                           (*(undefined4 *)(this + 0x30) /*<d11>k__BackingField*/,*(undefined4 *)(this + 0x34) /*<factor>k__BackingField*/,
                            *(undefined4 *)(this + 0x30) /*<d11>k__BackingField*/,*(undefined4 *)(this + 0x34) /*<factor>k__BackingField*/,0);
  *(float *)(this + 0x40) = fVar2;
  *(float *)(this + 0x44) =
       1.0 / (fVar2 * *(float *)(this + 0x38) -
             *(float *)(this + 0x3c) * *(float *)(this + 0x3c));
  return;
}



// 007def2c  Scoutible.Engine.Geometry.BarycentricCache$$.ctor
//   void Scoutible_Engine_Geometry_BarycentricCache___ctor (Scoutible_Engine_Geometry_BarycentricCache_o __this, UnityEngine_Vector2_o a, UnityEngine_Vector2_o b, UnityEngine_Vector2_o c, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Geometry_BarycentricCache___ctor
               (undefined4 this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,long param_7)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar1 = (undefined4 *)(param_7 + 0x10);
  *puVar1 = this;
  *(undefined8 *)(param_7 + 0x40) = 0;
  *(undefined8 *)(param_7 + 0x38) = 0;
  *(undefined8 *)(param_7 + 0x30) = 0;
  *(undefined8 *)(param_7 + 0x28) = 0;
  *(undefined4 *)(param_7 + 0x14) = param_2;
  *(undefined4 *)(param_7 + 0x18) = param_3;
  *(undefined4 *)(param_7 + 0x1c) = param_4;
  *(undefined4 *)(param_7 + 0x20) = param_5;
  *(undefined4 *)(param_7 + 0x24) = param_6;
  if ((bRam0000000001ad88de & 1) == 0) {
    func_0x00876ab4(0xb93);
    bRam0000000001ad88de = 1;
  }
  uVar6 = *(undefined4 *)(param_7 + 0x18);
  uVar5 = *(undefined4 *)(param_7 + 0x1c);
  uVar4 = *puVar1;
  uVar3 = *(undefined4 *)(param_7 + 0x14);
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = UnityEngine_Vector2__op_Subtraction(uVar6,uVar5,uVar4,uVar3,0);
  uVar4 = *(undefined4 *)(param_7 + 0x24);
  *(undefined4 *)(param_7 + 0x28) = uVar3;
  *(undefined4 *)(param_7 + 0x2c) = uVar5;
  uVar5 = UnityEngine_Vector2__op_Subtraction
                    (*(undefined4 *)(param_7 + 0x20),uVar4,*puVar1,*(undefined4 *)(param_7 + 0x14),0
                    );
  *(undefined4 *)(param_7 + 0x30) = uVar5;
  *(undefined4 *)(param_7 + 0x34) = uVar4;
  uVar5 = UnityEngine_Vector2__Dot
                    (*(undefined4 *)(param_7 + 0x28),*(undefined4 *)(param_7 + 0x2c),0);
  *(undefined4 *)(param_7 + 0x38) = uVar5;
  uVar5 = UnityEngine_Vector2__Dot
                    (*(undefined4 *)(param_7 + 0x28),*(undefined4 *)(param_7 + 0x2c),
                     *(undefined4 *)(param_7 + 0x30),*(undefined4 *)(param_7 + 0x34),0);
  *(undefined4 *)(param_7 + 0x3c) = uVar5;
  fVar2 = (float)UnityEngine_Vector2__Dot
                           (*(undefined4 *)(param_7 + 0x30),*(undefined4 *)(param_7 + 0x34),
                            *(undefined4 *)(param_7 + 0x30),*(undefined4 *)(param_7 + 0x34),0);
  *(float *)(param_7 + 0x40) = fVar2;
  *(float *)(param_7 + 0x44) =
       1.0 / (fVar2 * *(float *)(param_7 + 0x38) -
             *(float *)(param_7 + 0x3c) * *(float *)(param_7 + 0x3c));
  return;
}



// 007def4c  Scoutible.Engine.Geometry.BarycentricCache$$SetTriangleVertices
//   void Scoutible_Engine_Geometry_BarycentricCache__SetTriangleVertices (Scoutible_Engine_Geometry_BarycentricCache_o __this, UnityEngine_Vector2_o a, UnityEngine_Vector2_o b, UnityEngine_Vector2_o c, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Geometry_BarycentricCache__SetTriangleVertices
               (undefined4 this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,long param_7)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar1 = (undefined4 *)(param_7 + 0x10);
  *puVar1 = this;
  *(undefined4 *)(param_7 + 0x14) = param_2;
  *(undefined4 *)(param_7 + 0x18) = param_3;
  *(undefined4 *)(param_7 + 0x1c) = param_4;
  *(undefined4 *)(param_7 + 0x20) = param_5;
  *(undefined4 *)(param_7 + 0x24) = param_6;
  if ((bRam0000000001ad88de & 1) == 0) {
    func_0x00876ab4(0xb93);
    bRam0000000001ad88de = 1;
  }
  uVar6 = *(undefined4 *)(param_7 + 0x18);
  uVar5 = *(undefined4 *)(param_7 + 0x1c);
  uVar4 = *puVar1;
  uVar3 = *(undefined4 *)(param_7 + 0x14);
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = UnityEngine_Vector2__op_Subtraction(uVar6,uVar5,uVar4,uVar3,0);
  uVar4 = *(undefined4 *)(param_7 + 0x24);
  *(undefined4 *)(param_7 + 0x28) = uVar3;
  *(undefined4 *)(param_7 + 0x2c) = uVar5;
  uVar5 = UnityEngine_Vector2__op_Subtraction
                    (*(undefined4 *)(param_7 + 0x20),uVar4,*puVar1,*(undefined4 *)(param_7 + 0x14),0
                    );
  *(undefined4 *)(param_7 + 0x30) = uVar5;
  *(undefined4 *)(param_7 + 0x34) = uVar4;
  uVar5 = UnityEngine_Vector2__Dot
                    (*(undefined4 *)(param_7 + 0x28),*(undefined4 *)(param_7 + 0x2c),0);
  *(undefined4 *)(param_7 + 0x38) = uVar5;
  uVar5 = UnityEngine_Vector2__Dot
                    (*(undefined4 *)(param_7 + 0x28),*(undefined4 *)(param_7 + 0x2c),
                     *(undefined4 *)(param_7 + 0x30),*(undefined4 *)(param_7 + 0x34),0);
  *(undefined4 *)(param_7 + 0x3c) = uVar5;
  fVar2 = (float)UnityEngine_Vector2__Dot
                           (*(undefined4 *)(param_7 + 0x30),*(undefined4 *)(param_7 + 0x34),
                            *(undefined4 *)(param_7 + 0x30),*(undefined4 *)(param_7 + 0x34),0);
  *(float *)(param_7 + 0x40) = fVar2;
  *(float *)(param_7 + 0x44) =
       1.0 / (fVar2 * *(float *)(param_7 + 0x38) -
             *(float *)(param_7 + 0x3c) * *(float *)(param_7 + 0x3c));
  return;
}



// 007def60  Scoutible.Engine.Geometry.BarycentricCache$$Compute
//   Scoutible_Engine_Geometry_BarycentricPoint_o Scoutible_Engine_Geometry_BarycentricCache__Compute (Scoutible_Engine_Geometry_BarycentricCache_o __this, UnityEngine_Vector2_o p, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float Scoutible_Engine_Geometry_BarycentricCache__Compute
                (undefined8 this,undefined8 param_2,long param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((bRam0000000001ad88dc & 1) == 0) {
    func_0x00876ab4(0xb91);
    bRam0000000001ad88dc = 1;
  }
  uVar5 = *(undefined4 *)(param_3 + 0x10);
  uVar4 = *(undefined4 *)(param_3 + 0x14);
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = UnityEngine_Vector2__op_Subtraction(this,param_2,uVar5,uVar4,0);
  fVar1 = (float)UnityEngine_Vector2__Dot(0);
  fVar2 = (float)UnityEngine_Vector2__Dot
                           (uVar3,param_2,*(undefined4 *)(param_3 + 0x30),
                            *(undefined4 *)(param_3 + 0x34),0);
  return (1.0 - *(float *)(param_3 + 0x44) *
                (fVar1 * *(float *)(param_3 + 0x40) - fVar2 * *(float *)(param_3 + 0x3c))) -
         *(float *)(param_3 + 0x44) *
         (fVar2 * *(float *)(param_3 + 0x38) - fVar1 * *(float *)(param_3 + 0x3c));
}



// 007def68  Scoutible.Engine.Geometry.BarycentricCache$$InverseCompute
//   UnityEngine_Vector2_o Scoutible_Engine_Geometry_BarycentricCache__InverseCompute (Scoutible_Engine_Geometry_BarycentricCache_o __this, Scoutible_Engine_Geometry_BarycentricPoint_o p, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
Scoutible_Engine_Geometry_BarycentricCache__InverseCompute
          (undefined8 this,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined4 uVar5;
  
  if ((bRam0000000001ad88dd & 1) == 0) {
    func_0x00876ab4(0xb92);
    bRam0000000001ad88dd = 1;
  }
  uVar3 = (ulong)*(uint *)(param_4 + 0x10);
  uVar5 = *(undefined4 *)(param_4 + 0x14);
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Vector2__op_Multiply(this,uVar3,uVar5,0);
  uVar4 = (ulong)*(uint *)(param_4 + 0x18);
  uVar2 = UnityEngine_Vector2__op_Multiply(param_2,uVar4,*(undefined4 *)(param_4 + 0x1c),0);
  UnityEngine_Vector2__op_Addition(uVar1,uVar3,uVar2,uVar4,0);
  UnityEngine_Vector2__op_Multiply
            (param_3,*(undefined4 *)(param_4 + 0x20),*(undefined4 *)(param_4 + 0x24),0);
  return 0;
}



// 007def70  Scoutible.Engine.Geometry.BarycentricCache$$RefreshCache
//   void Scoutible_Engine_Geometry_BarycentricCache__RefreshCache (Scoutible_Engine_Geometry_BarycentricCache_o __this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Geometry_BarycentricCache__RefreshCache(long this)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((bRam0000000001ad88de & 1) == 0) {
    func_0x00876ab4(0xb93);
    bRam0000000001ad88de = 1;
  }
  uVar5 = *(undefined4 *)(this + 0x18) /*<v0>k__BackingField*/;
  uVar4 = *(undefined4 *)(this + 0x1c);
  uVar3 = *(undefined4 *)(this + 0x10);
  uVar2 = *(undefined4 *)(this + 0x14);
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Vector2__op_Subtraction(uVar5,uVar4,uVar3,uVar2,0);
  uVar3 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x28) /*<d00>k__BackingField*/ = uVar2;
  *(undefined4 *)(this + 0x2c) /*<d01>k__BackingField*/ = uVar4;
  uVar4 = UnityEngine_Vector2__op_Subtraction
                    (*(undefined4 *)(this + 0x20) /*<v1>k__BackingField*/,uVar3,*(undefined4 *)(this + 0x10),
                     *(undefined4 *)(this + 0x14),0);
  *(undefined4 *)(this + 0x30) /*<d11>k__BackingField*/ = uVar4;
  *(undefined4 *)(this + 0x34) /*<factor>k__BackingField*/ = uVar3;
  uVar4 = UnityEngine_Vector2__Dot
                    (*(undefined4 *)(this + 0x28) /*<d00>k__BackingField*/,*(undefined4 *)(this + 0x2c) /*<d01>k__BackingField*/,0);
  *(undefined4 *)(this + 0x38) = uVar4;
  uVar4 = UnityEngine_Vector2__Dot
                    (*(undefined4 *)(this + 0x28) /*<d00>k__BackingField*/,*(undefined4 *)(this + 0x2c) /*<d01>k__BackingField*/,
                     *(undefined4 *)(this + 0x30) /*<d11>k__BackingField*/,*(undefined4 *)(this + 0x34) /*<factor>k__BackingField*/,0);
  *(undefined4 *)(this + 0x3c) = uVar4;
  fVar1 = (float)UnityEngine_Vector2__Dot
                           (*(undefined4 *)(this + 0x30) /*<d11>k__BackingField*/,*(undefined4 *)(this + 0x34) /*<factor>k__BackingField*/,
                            *(undefined4 *)(this + 0x30) /*<d11>k__BackingField*/,*(undefined4 *)(this + 0x34) /*<factor>k__BackingField*/,0);
  *(float *)(this + 0x40) = fVar1;
  *(float *)(this + 0x44) =
       1.0 / (fVar1 * *(float *)(this + 0x38) -
             *(float *)(this + 0x3c) * *(float *)(this + 0x3c));
  return;
}



