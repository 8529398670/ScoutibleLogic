// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Geometry.Triangle2D

// 007df1d8  Scoutible.Engine.Geometry.Triangle2D$$get_vertices
//   UnityEngine_Vector2_array* Scoutible_Engine_Geometry_Triangle2D__get_vertices (Scoutible_Engine_Geometry_Triangle2D_o __this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Geometry_Triangle2D__get_vertices(long this)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad88e9 & 1) == 0) {
    func_0x00876ab4(0x4c07);
    bRam0000000001ad88e9 = 1;
  }
  lVar2 = func_0x00876ac4(_UnityEngine_Vector2___TypeInfo,3);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = *(uint *)(lVar2 + 0x18);
  if (((uVar1 == 0) || (*(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(this + 0x10) /*c*/, uVar1 == 1)
      ) || (*(undefined8 *)(lVar2 + 0x28) = *(undefined8 *)(this + 0x18), uVar1 < 3)) {
    uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar3,0);
  }
  *(undefined8 *)(lVar2 + 0x30) = *(undefined8 *)(this + 0x20);
  return;
}



// 007df1e0  Scoutible.Engine.Geometry.Triangle2D$$get_vertices3D
//   UnityEngine_Vector3_array* Scoutible_Engine_Geometry_Triangle2D__get_vertices3D (Scoutible_Engine_Geometry_Triangle2D_o __this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long Scoutible_Engine_Geometry_Triangle2D__get_vertices3D
               (undefined1 this [16],undefined1 param_2 [16],undefined4 param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((bRam0000000001ad88ea & 1) == 0) {
    func_0x00876ab4(0x4c06);
    bRam0000000001ad88ea = 1;
  }
  lVar1 = func_0x00876ac4(_UnityEngine_Vector3___TypeInfo,3);
  uVar4 = *(undefined4 *)(param_4 + 0x10);
  uVar3 = *(undefined4 *)(param_4 + 0x14);
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Vector2_TypeInfo);
  }
  uVar4 = UnityEngine_Vector2__op_Implicit(uVar4,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(int *)(lVar1 + 0x18) != 0) {
    *(undefined4 *)(lVar1 + 0x20) = uVar4;
    *(undefined4 *)(lVar1 + 0x24) = uVar3;
    *(undefined4 *)(lVar1 + 0x28) = param_3;
    uVar4 = *(undefined4 *)(param_4 + 0x1c);
    uVar3 = UnityEngine_Vector2__op_Implicit(*(undefined4 *)(param_4 + 0x18),0);
    if (1 < *(uint *)(lVar1 + 0x18)) {
      *(undefined4 *)(lVar1 + 0x2c) = uVar3;
      *(undefined4 *)(lVar1 + 0x30) = uVar4;
      *(undefined4 *)(lVar1 + 0x34) = param_3;
      uVar4 = *(undefined4 *)(param_4 + 0x24);
      uVar3 = UnityEngine_Vector2__op_Implicit(*(undefined4 *)(param_4 + 0x20),0);
      if (2 < *(uint *)(lVar1 + 0x18)) {
        *(undefined4 *)(lVar1 + 0x38) = uVar3;
        *(undefined4 *)(lVar1 + 0x3c) = uVar4;
        *(undefined4 *)(lVar1 + 0x40) = param_3;
        return lVar1;
      }
    }
  }
  uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar2,0);
}



// 007df1e8  Scoutible.Engine.Geometry.Triangle2D$$get_isClockwise
//   bool Scoutible_Engine_Geometry_Triangle2D__get_isClockwise (Scoutible_Engine_Geometry_Triangle2D_o __this, const MethodInfo* method);

bool Scoutible_Engine_Geometry_Triangle2D__get_isClockwise(long this)

{
  return 0.0 < ((*(float *)(this + 0x10) /*c*/ - *(float *)(this + 0x20)) *
                (*(float *)(this + 0x14) + *(float *)(this + 0x24)) +
               (*(float *)(this + 0x18) - *(float *)(this + 0x10) /*c*/) *
               (*(float *)(this + 0x1c) + *(float *)(this + 0x14)) +
               (*(float *)(this + 0x20) - *(float *)(this + 0x18)) *
               (*(float *)(this + 0x1c) + *(float *)(this + 0x24))) * 0.5;
}



// 007df234  Scoutible.Engine.Geometry.Triangle2D$$get_areaSigned
//   float Scoutible_Engine_Geometry_Triangle2D__get_areaSigned (Scoutible_Engine_Geometry_Triangle2D_o __this, const MethodInfo* method);

float Scoutible_Engine_Geometry_Triangle2D__get_areaSigned(long this)

{
  return ((*(float *)(this + 0x10) /*c*/ - *(float *)(this + 0x20)) *
          (*(float *)(this + 0x14) + *(float *)(this + 0x24)) +
         (*(float *)(this + 0x18) - *(float *)(this + 0x10) /*c*/) *
         (*(float *)(this + 0x1c) + *(float *)(this + 0x14)) +
         (*(float *)(this + 0x20) - *(float *)(this + 0x18)) *
         (*(float *)(this + 0x1c) + *(float *)(this + 0x24))) * 0.5;
}



// 007df278  Scoutible.Engine.Geometry.Triangle2D$$get_area
//   float Scoutible_Engine_Geometry_Triangle2D__get_area (Scoutible_Engine_Geometry_Triangle2D_o __this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float Scoutible_Engine_Geometry_Triangle2D__get_area(long this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((bRam0000000001ad88eb & 1) == 0) {
    func_0x00876ab4(0x4c05);
    bRam0000000001ad88eb = 1;
  }
  fVar1 = *(float *)(this + 0x18);
  fVar2 = *(float *)(this + 0x1c);
  fVar3 = *(float *)(this + 0x10) /*c*/;
  fVar4 = *(float *)(this + 0x14);
  fVar5 = *(float *)(this + 0x20);
  fVar6 = *(float *)(this + 0x24);
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  return ABS(((fVar3 - fVar5) * (fVar4 + fVar6) +
             (fVar1 - fVar3) * (fVar2 + fVar4) + (fVar5 - fVar1) * (fVar2 + fVar6)) * 0.5);
}



// 007df280  Scoutible.Engine.Geometry.Triangle2D$$.ctor
//   void Scoutible_Engine_Geometry_Triangle2D___ctor (Scoutible_Engine_Geometry_Triangle2D_o __this, UnityEngine_Vector2_o a, UnityEngine_Vector2_o b, UnityEngine_Vector2_o c, const MethodInfo* method);

void Scoutible_Engine_Geometry_Triangle2D___ctor
               (undefined4 this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,long param_7)

{
  *(undefined4 *)(param_7 + 0x10) = this;
  *(undefined4 *)(param_7 + 0x14) = param_2;
  *(undefined4 *)(param_7 + 0x18) = param_3;
  *(undefined4 *)(param_7 + 0x1c) = param_4;
  *(undefined4 *)(param_7 + 0x20) = param_5;
  *(undefined4 *)(param_7 + 0x24) = param_6;
  return;
}



// 007df290  Scoutible.Engine.Geometry.Triangle2D$$GetVertices
//   void Scoutible_Engine_Geometry_Triangle2D__GetVertices (Scoutible_Engine_Geometry_Triangle2D_o __this, UnityEngine_Vector2_array* verticesOut, const MethodInfo* method);

void Scoutible_Engine_Geometry_Triangle2D__GetVertices(long this,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = *(uint *)(param_2 + 0x18);
  if (((uVar1 == 0) ||
      (*(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(this + 0x10) /*c*/, uVar1 == 1)) ||
     (*(undefined8 *)(param_2 + 0x28) = *(undefined8 *)(this + 0x18), uVar1 < 3)) {
    uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar2,0);
  }
  *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(this + 0x20);
  return;
}



