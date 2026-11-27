// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Serialization.SerialUtilities

// 00b3002c  Scoutible.Engine.Serialization.SerialUtilities$$ToInt
//   int32_t Scoutible_Engine_Serialization_SerialUtilities__ToInt (UnityEngine_Color32_o value, const MethodInfo* method);

uint Scoutible_Engine_Serialization_SerialUtilities__ToInt(uint this)

{
  uint uVar1;
  
  uVar1 = (this & 0xff00ff00) >> 8 | (this & 0xff00ff) << 8;
  return uVar1 >> 0x10 | uVar1 << 0x10;
}



// 00b30034  Scoutible.Engine.Serialization.SerialUtilities$$ToColor
//   UnityEngine_Color32_o Scoutible_Engine_Serialization_SerialUtilities__ToColor (int32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Scoutible_Engine_Serialization_SerialUtilities__ToColor(uint this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 auStack_38 [2];
  
  if ((bRam0000000001ad8923 & 1) == 0) {
    func_0x00876ab4(0x416b);
    bRam0000000001ad8923 = 1;
  }
  if (((*(byte *)(_System_Convert_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Convert_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = System_Convert__ToByte(this >> 0x18,0);
  uVar2 = System_Convert__ToByte(this >> 0x10 & 0xff,0);
  uVar3 = System_Convert__ToByte(this >> 8 & 0xff,0);
  uVar4 = System_Convert__ToByte(this & 0xff,0);
  auStack_38[0] = 0;
  func_0x00ea1c48(auStack_38,uVar1,uVar2,uVar3,uVar4,0);
  return auStack_38[0];
}



// 00b302a4  Scoutible.Engine.Serialization.SerialUtilities$$ToUint
//   uint32_t Scoutible_Engine_Serialization_SerialUtilities__ToUint (UnityEngine_Color32_o value, const MethodInfo* method);

uint Scoutible_Engine_Serialization_SerialUtilities__ToUint(uint this)

{
  uint uVar1;
  
  uVar1 = (this & 0xff00ff00) >> 8 | (this & 0xff00ff) << 8;
  return uVar1 >> 0x10 | uVar1 << 0x10;
}



// 00b302ac  Scoutible.Engine.Serialization.SerialUtilities$$ToColor
//   UnityEngine_Color32_o Scoutible_Engine_Serialization_SerialUtilities__ToColor (uint32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Scoutible_Engine_Serialization_SerialUtilities__ToColor(uint this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 auStack_38 [2];
  
  if ((bRam0000000001ad8924 & 1) == 0) {
    func_0x00876ab4(0x416a);
    bRam0000000001ad8924 = 1;
  }
  if (((*(byte *)(_System_Convert_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Convert_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = System_Convert__ToByte(this >> 0x18,0);
  uVar2 = System_Convert__ToByte(this >> 0x10 & 0xff,0);
  uVar3 = System_Convert__ToByte(this >> 8 & 0xff,0);
  uVar4 = System_Convert__ToByte(this & 0xff,0);
  auStack_38[0] = 0;
  func_0x00ea1c48(auStack_38,uVar1,uVar2,uVar3,uVar4,0);
  return auStack_38[0];
}



