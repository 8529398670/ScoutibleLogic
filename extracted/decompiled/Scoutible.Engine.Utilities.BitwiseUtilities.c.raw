// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.BitwiseUtilities

// 009ee268  Scoutible.Engine.Utilities.BitwiseUtilities$$FloatToInt32
//   int32_t Scoutible_Engine_Utilities_BitwiseUtilities__FloatToInt32 (float value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00e3256c) */
/* WARNING: Removing unreachable block (ram,0x00e32580) */
/* WARNING: Removing unreachable block (ram,0x00e32588) */
/* WARNING: Removing unreachable block (ram,0x00e32590) */
/* WARNING: Removing unreachable block (ram,0x00e325c4) */
/* WARNING: Removing unreachable block (ram,0x00e325ac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Utilities_BitwiseUtilities__FloatToInt32(float value,long method)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 in_register_00005004;
  
  if ((bRam0000000001ad7b4b & 1) == 0) {
    func_0x00876ab4(0xc70);
    bRam0000000001ad7b4b = 1;
  }
  if (((*(byte *)(_System_BitConverter_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_BitConverter_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = System_BitConverter__GetBytes(CONCAT44(in_register_00005004,value),0);
  if ((bRam0000000001ada804 & 1) == 0) {
    func_0x00876ab4(0xc5e,0,0);
    bRam0000000001ada804 = 1;
  }
  if (lVar1 == 0) {
    System_ThrowHelper__ThrowArgumentNullException(0xf,0);
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar3 = (int)*(undefined8 *)(lVar1 + 0x18);
  if (iVar3 < 1) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0xe,0x16,0);
    iVar3 = (int)*(undefined8 *)(lVar1 + 0x18);
  }
  if (iVar3 + -4 < 0) {
    System_ThrowHelper__ThrowArgumentException(5,0);
    iVar3 = *(int *)(lVar1 + 0x18);
  }
  if (iVar3 == 0) {
    uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar2,0);
  }
  return *(int *)(lVar1 + 0x20);
}



// 009ee2e4  Scoutible.Engine.Utilities.BitwiseUtilities$$FloatFromInt32
//   float Scoutible_Engine_Utilities_BitwiseUtilities__FloatFromInt32 (int32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_BitwiseUtilities__FloatFromInt32(int value,long method)

{
  float fVar1;
  long lVar2;
  long extraout_x1;
  int iVar3;
  
  if ((bRam0000000001ad7b4c & 1) == 0) {
    func_0x00876ab4(0xc6f);
    bRam0000000001ad7b4c = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_System_BitConverter_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_BitConverter_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_System_BitConverter_TypeInfo,method);
  }
  lVar2 = System_BitConverter__GetBytes(value,0);
  if ((bRam0000000001ada809 & 1) == 0) {
    func_0x00876ab4(0xc60,0,0);
    bRam0000000001ada809 = 1;
  }
  if (lVar2 == 0) {
    System_ThrowHelper__ThrowArgumentNullException(0xf,0);
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar3 = (int)*(undefined8 *)(lVar2 + 0x18);
  if (iVar3 < 1) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0xe,0x16,0);
    iVar3 = (int)*(undefined8 *)(lVar2 + 0x18);
  }
  if (iVar3 + -4 < 0) {
    System_ThrowHelper__ThrowArgumentException(5,0);
  }
  if (((*(byte *)(_System_BitConverter_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_BitConverter_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  fVar1 = (float)System_BitConverter__ToInt32(lVar2,0);
  return fVar1;
}



