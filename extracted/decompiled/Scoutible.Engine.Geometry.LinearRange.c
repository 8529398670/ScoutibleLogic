// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Geometry.LinearRange

// 007df06c  Scoutible.Engine.Geometry.LinearRange$$get_min
//   float Scoutible_Engine_Geometry_LinearRange__get_min (Scoutible_Engine_Geometry_LinearRange_o __this, const MethodInfo* method);

float Scoutible_Engine_Geometry_LinearRange__get_min(long this)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0x14);
  if (*(float *)(this + 0x10) <= *(float *)(this + 0x14)) {
    fVar1 = *(float *)(this + 0x10);
  }
  return fVar1;
}



// 007df07c  Scoutible.Engine.Geometry.LinearRange$$set_min
//   void Scoutible_Engine_Geometry_LinearRange__set_min (Scoutible_Engine_Geometry_LinearRange_o __this, float value, const MethodInfo* method);

void Scoutible_Engine_Geometry_LinearRange__set_min(undefined4 this,long param_2)

{
  long lVar1;
  
  lVar1 = 0x14;
  if (*(float *)(param_2 + 0x10) <= *(float *)(param_2 + 0x14)) {
    lVar1 = 0x10;
  }
  *(undefined4 *)(param_2 + lVar1) = this;
  return;
}



// 007df098  Scoutible.Engine.Geometry.LinearRange$$get_max
//   float Scoutible_Engine_Geometry_LinearRange__get_max (Scoutible_Engine_Geometry_LinearRange_o __this, const MethodInfo* method);

float Scoutible_Engine_Geometry_LinearRange__get_max(long this)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0x14);
  if (*(float *)(this + 0x14) <= *(float *)(this + 0x10)) {
    fVar1 = *(float *)(this + 0x10);
  }
  return fVar1;
}



// 007df0a8  Scoutible.Engine.Geometry.LinearRange$$set_max
//   void Scoutible_Engine_Geometry_LinearRange__set_max (Scoutible_Engine_Geometry_LinearRange_o __this, float value, const MethodInfo* method);

void Scoutible_Engine_Geometry_LinearRange__set_max(undefined4 this,long param_2)

{
  long lVar1;
  
  lVar1 = 0x14;
  if (*(float *)(param_2 + 0x14) <= *(float *)(param_2 + 0x10)) {
    lVar1 = 0x10;
  }
  *(undefined4 *)(param_2 + lVar1) = this;
  return;
}



// 007df0c4  Scoutible.Engine.Geometry.LinearRange$$get_length
//   float Scoutible_Engine_Geometry_LinearRange__get_length (Scoutible_Engine_Geometry_LinearRange_o __this, const MethodInfo* method);

float Scoutible_Engine_Geometry_LinearRange__get_length(long this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(this + 0x10);
  fVar2 = *(float *)(this + 0x14);
  fVar3 = fVar2;
  if (fVar2 <= fVar1) {
    fVar3 = fVar1;
  }
  if (fVar1 <= fVar2) {
    fVar2 = fVar1;
  }
  return fVar3 - fVar2;
}



// 007df0dc  Scoutible.Engine.Geometry.LinearRange$$set_length
//   void Scoutible_Engine_Geometry_LinearRange__set_length (Scoutible_Engine_Geometry_LinearRange_o __this, float value, const MethodInfo* method);

void Scoutible_Engine_Geometry_LinearRange__set_length(float this,long param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *(float *)(param_2 + 0x10);
  fVar4 = *(float *)(param_2 + 0x14);
  fVar3 = fVar4;
  if (fVar2 == fVar4 || fVar4 > fVar2) {
    fVar3 = fVar2;
  }
  lVar1 = 0x14;
  if (fVar4 <= fVar2) {
    lVar1 = 0x10;
  }
  *(float *)(param_2 + lVar1) = fVar3 + this;
  return;
}



// 007df100  Scoutible.Engine.Geometry.LinearRange$$get_inverted
//   bool Scoutible_Engine_Geometry_LinearRange__get_inverted (Scoutible_Engine_Geometry_LinearRange_o __this, const MethodInfo* method);

bool Scoutible_Engine_Geometry_LinearRange__get_inverted(long this)

{
  return *(float *)(this + 0x14) < *(float *)(this + 0x10);
}



// 007df110  Scoutible.Engine.Geometry.LinearRange$$set_inverted
//   void Scoutible_Engine_Geometry_LinearRange__set_inverted (Scoutible_Engine_Geometry_LinearRange_o __this, bool value, const MethodInfo* method);

void Scoutible_Engine_Geometry_LinearRange__set_inverted(long this,byte param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0x10);
  if (((*(float *)(this + 0x14) < fVar1 ^ param_2) & 1) != 0) {
    *(float *)(this + 0x10) = *(float *)(this + 0x14);
    *(float *)(this + 0x14) = fVar1;
  }
  return;
}



// 007df12c  Scoutible.Engine.Geometry.LinearRange$$.ctor
//   void Scoutible_Engine_Geometry_LinearRange___ctor (Scoutible_Engine_Geometry_LinearRange_o __this, float startAndEnd, const MethodInfo* method);

void Scoutible_Engine_Geometry_LinearRange___ctor(undefined4 this,long param_2)

{
  *(undefined4 *)(param_2 + 0x10) = this;
  *(undefined4 *)(param_2 + 0x14) = this;
  return;
}



// 007df134  Scoutible.Engine.Geometry.LinearRange$$.ctor
//   void Scoutible_Engine_Geometry_LinearRange___ctor (Scoutible_Engine_Geometry_LinearRange_o __this, float start, float end, const MethodInfo* method);

void Scoutible_Engine_Geometry_LinearRange___ctor
               (undefined4 this,undefined4 param_2,long param_3)

{
  *(undefined4 *)(param_3 + 0x10) = this;
  *(undefined4 *)(param_3 + 0x14) = param_2;
  return;
}



// 007df13c  Scoutible.Engine.Geometry.LinearRange$$Contains
//   bool Scoutible_Engine_Geometry_LinearRange__Contains (Scoutible_Engine_Geometry_LinearRange_o __this, float value, const MethodInfo* method);

bool Scoutible_Engine_Geometry_LinearRange__Contains(float this,long param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_2 + 0x14);
  fVar3 = fVar2;
  if (fVar1 <= fVar2) {
    fVar3 = fVar1;
  }
  if (this < fVar3) {
    return false;
  }
  if (fVar2 <= fVar1) {
    fVar2 = fVar1;
  }
  return this <= fVar2;
}



// 007df16c  Scoutible.Engine.Geometry.LinearRange$$ContainsExclusive
//   bool Scoutible_Engine_Geometry_LinearRange__ContainsExclusive (Scoutible_Engine_Geometry_LinearRange_o __this, float value, const MethodInfo* method);

bool Scoutible_Engine_Geometry_LinearRange__ContainsExclusive(float this,long param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_2 + 0x14);
  fVar3 = fVar2;
  if (fVar1 <= fVar2) {
    fVar3 = fVar1;
  }
  if (fVar3 < this) {
    if (fVar2 <= fVar1) {
      fVar2 = fVar1;
    }
    return this < fVar2;
  }
  return false;
}



// 007df19c  Scoutible.Engine.Geometry.LinearRange$$GetRandom
//   float Scoutible_Engine_Geometry_LinearRange__GetRandom (Scoutible_Engine_Geometry_LinearRange_o __this, const MethodInfo* method);

float Scoutible_Engine_Geometry_LinearRange__GetRandom(long this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)(this + 0x10);
  fVar3 = *(float *)(this + 0x14);
  fVar1 = fVar3;
  if (fVar2 == fVar3 || fVar3 > fVar2) {
    fVar1 = fVar2;
  }
  if (fVar3 <= fVar2) {
    fVar3 = fVar2;
  }
  fVar2 = (float)UnityEngine_Random__get_value(0);
  return fVar1 + fVar2 * (fVar3 - fVar1);
}



// 00b2d07c  Scoutible.Engine.Geometry.LinearRange$$op_Addition
//   Scoutible_Engine_Geometry_LinearRange_o Scoutible_Engine_Geometry_LinearRange__op_Addition (Scoutible_Engine_Geometry_LinearRange_o a, Scoutible_Engine_Geometry_LinearRange_o b, const MethodInfo* method);

float Scoutible_Engine_Geometry_LinearRange__op_Addition
                (float this,undefined1 param_2 [16],float param_3)

{
  return this + param_3;
}



// 00b2d088  Scoutible.Engine.Geometry.LinearRange$$op_Subtraction
//   Scoutible_Engine_Geometry_LinearRange_o Scoutible_Engine_Geometry_LinearRange__op_Subtraction (Scoutible_Engine_Geometry_LinearRange_o a, Scoutible_Engine_Geometry_LinearRange_o b, const MethodInfo* method);

float Scoutible_Engine_Geometry_LinearRange__op_Subtraction
                (float this,undefined1 param_2 [16],float param_3)

{
  return this - param_3;
}



// 00b2d094  Scoutible.Engine.Geometry.LinearRange$$op_Multiply
//   Scoutible_Engine_Geometry_LinearRange_o Scoutible_Engine_Geometry_LinearRange__op_Multiply (Scoutible_Engine_Geometry_LinearRange_o a, Scoutible_Engine_Geometry_LinearRange_o b, const MethodInfo* method);

float Scoutible_Engine_Geometry_LinearRange__op_Multiply
                (float this,undefined1 param_2 [16],float param_3)

{
  return this * param_3;
}



// 00b2d0a0  Scoutible.Engine.Geometry.LinearRange$$op_Division
//   Scoutible_Engine_Geometry_LinearRange_o Scoutible_Engine_Geometry_LinearRange__op_Division (Scoutible_Engine_Geometry_LinearRange_o a, Scoutible_Engine_Geometry_LinearRange_o b, const MethodInfo* method);

float Scoutible_Engine_Geometry_LinearRange__op_Division
                (float this,undefined1 param_2 [16],float param_3)

{
  return this / param_3;
}



// 00b2d0ac  Scoutible.Engine.Geometry.LinearRange$$op_Addition
//   Scoutible_Engine_Geometry_LinearRange_o Scoutible_Engine_Geometry_LinearRange__op_Addition (Scoutible_Engine_Geometry_LinearRange_o range, float x, const MethodInfo* method);

float Scoutible_Engine_Geometry_LinearRange__op_Addition
                (float this,undefined1 param_2 [16],float param_3)

{
  return this + param_3;
}



// 00b2d0b8  Scoutible.Engine.Geometry.LinearRange$$op_Subtraction
//   Scoutible_Engine_Geometry_LinearRange_o Scoutible_Engine_Geometry_LinearRange__op_Subtraction (Scoutible_Engine_Geometry_LinearRange_o range, float x, const MethodInfo* method);

float Scoutible_Engine_Geometry_LinearRange__op_Subtraction
                (float this,undefined1 param_2 [16],float param_3)

{
  return this - param_3;
}



// 00b2d0c4  Scoutible.Engine.Geometry.LinearRange$$op_Multiply
//   Scoutible_Engine_Geometry_LinearRange_o Scoutible_Engine_Geometry_LinearRange__op_Multiply (Scoutible_Engine_Geometry_LinearRange_o range, float x, const MethodInfo* method);

float Scoutible_Engine_Geometry_LinearRange__op_Multiply
                (float this,undefined1 param_2 [16],float param_3)

{
  return this * param_3;
}



// 00b2d0d0  Scoutible.Engine.Geometry.LinearRange$$op_Division
//   Scoutible_Engine_Geometry_LinearRange_o Scoutible_Engine_Geometry_LinearRange__op_Division (Scoutible_Engine_Geometry_LinearRange_o range, float x, const MethodInfo* method);

float Scoutible_Engine_Geometry_LinearRange__op_Division
                (float this,undefined1 param_2 [16],float param_3)

{
  return this / param_3;
}



