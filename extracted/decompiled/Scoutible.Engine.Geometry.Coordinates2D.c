// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Geometry.Coordinates2D

// 007df030  Scoutible.Engine.Geometry.Coordinates2D$$.ctor
//   void Scoutible_Engine_Geometry_Coordinates2D___ctor (Scoutible_Engine_Geometry_Coordinates2D_o __this, int32_t x, int32_t y, const MethodInfo* method);

void Scoutible_Engine_Geometry_Coordinates2D___ctor
               (long this,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(this + 0x10) = param_2;
  *(undefined4 *)(this + 0x14) = param_3;
  return;
}



// 007df038  Scoutible.Engine.Geometry.Coordinates2D$$Equals
//   bool Scoutible_Engine_Geometry_Coordinates2D__Equals (Scoutible_Engine_Geometry_Coordinates2D_o __this, Scoutible_Engine_Geometry_Coordinates2D_o other, const MethodInfo* method);

bool Scoutible_Engine_Geometry_Coordinates2D__Equals(long this,undefined8 param_2)

{
  return *(int *)(this + 0x10) == (int)param_2 &&
         *(int *)(this + 0x14) == (int)((ulong)param_2 >> 0x20);
}



// 007df058  Scoutible.Engine.Geometry.Coordinates2D$$Equals
//   bool Scoutible_Engine_Geometry_Coordinates2D__Equals (Scoutible_Engine_Geometry_Coordinates2D_o __this, Il2CppObject* obj, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool Scoutible_Engine_Geometry_Coordinates2D__Equals(long this,long *param_2)

{
  bool bVar1;
  int *piVar2;
  
  if ((bRam0000000001ad88e8 & 1) == 0) {
    func_0x00876ab4(0x12a4);
    bRam0000000001ad88e8 = 1;
  }
  if ((param_2 == (long *)0x0) || (*param_2 != _Scoutible_Engine_Geometry_Coordinates2D_TypeInfo)) {
    bVar1 = false;
  }
  else {
    piVar2 = (int *)func_0x00876b74(param_2);
    bVar1 = *(int *)(this + 0x10) == *piVar2 && *(int *)(this + 0x14) == piVar2[1];
  }
  return bVar1;
}



// 007df060  Scoutible.Engine.Geometry.Coordinates2D$$GetHashCode
//   int32_t Scoutible_Engine_Geometry_Coordinates2D__GetHashCode (Scoutible_Engine_Geometry_Coordinates2D_o __this, const MethodInfo* method);

uint Scoutible_Engine_Geometry_Coordinates2D__GetHashCode(long this)

{
  return *(uint *)(this + 0x14) ^ *(uint *)(this + 0x10);
}



// 00b2ce94  Scoutible.Engine.Geometry.Coordinates2D$$op_Equality
//   bool Scoutible_Engine_Geometry_Coordinates2D__op_Equality (Scoutible_Engine_Geometry_Coordinates2D_o a, Scoutible_Engine_Geometry_Coordinates2D_o b, const MethodInfo* method);

bool Scoutible_Engine_Geometry_Coordinates2D__op_Equality(undefined8 this,undefined8 param_2)

{
  return (int)this == (int)param_2 &&
         (int)((ulong)this >> 0x20) == (int)((ulong)param_2 >> 0x20);
}



// 00b2ceb4  Scoutible.Engine.Geometry.Coordinates2D$$op_Inequality
//   bool Scoutible_Engine_Geometry_Coordinates2D__op_Inequality (Scoutible_Engine_Geometry_Coordinates2D_o a, Scoutible_Engine_Geometry_Coordinates2D_o b, const MethodInfo* method);

bool Scoutible_Engine_Geometry_Coordinates2D__op_Inequality(undefined8 this,undefined8 param_2)

{
  return (int)this != (int)param_2 ||
         (int)((ulong)this >> 0x20) != (int)((ulong)param_2 >> 0x20);
}



