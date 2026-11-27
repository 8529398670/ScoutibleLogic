// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.StringUtilities

// 009f0f70  Scoutible.Engine.Utilities.StringUtilities$$GetTimeText
//   System_String_o* Scoutible_Engine_Utilities_StringUtilities__GetTimeText (int32_t seconds, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_StringUtilities__GetTimeText(int seconds,long method)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad7b73 & 1) == 0) {
    func_0x00876ab4(0x45a8);
    bRam0000000001ad7b73 = 1;
  }
  uStack_28 = 0;
  func_0x00f393a8(&uStack_28,0,0,seconds,0);
  uStack_30 = func_0x00f39570(&uStack_28,0);
  uVar1 = func_0x00876b70(_int_TypeInfo,&uStack_30);
  uStack_2c = func_0x00f395b8(&uStack_28,0);
  lVar2 = func_0x00cf1bd0(&uStack_2c,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = System_String__PadLeft(lVar2,2,0x30,0);
  lVar2 = System_String__Concat(uVar1,_STR__,uVar3,0);
  return lVar2;
}



