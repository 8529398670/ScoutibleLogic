// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Content.CountryCodeList.CountryCodeData

// 00c735d0  Content.CountryCodeList.CountryCodeData$$.ctor
//   void Content_CountryCodeList_CountryCodeData___ctor (Content_CountryCodeList_CountryCodeData_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Content_CountryCodeList_CountryCodeData___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad9776 & 1) == 0) {
    func_0x00876ab4(0x12a7);
    bRam0000000001ad9776 = 1;
  }
  uVar1 = _STR_;
  *(undefined8 *)(this + 0x10) /*name*/ = _STR_;
  *(undefined8 *)(this + 0x18) /*phoneCode*/ = uVar1;
  return;
}



