// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.PlatformUtilities

// 009f0e90  Scoutible.Engine.Utilities.PlatformUtilities$$GetPlatformName
//   System_String_o* Scoutible_Engine_Utilities_PlatformUtilities__GetPlatformName (const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_PlatformUtilities__GetPlatformName(long method)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  
  iVar2 = UnityEngine_Application__get_platform(0);
  if ((bRam0000000001ad7b72 & 1) == 0) {
    func_0x00876ab4(0x3743);
    bRam0000000001ad7b72 = 1;
  }
  if (iVar2 < 9) {
    if (iVar2 == 1) {
      plVar3 = (long *)&STR_OSX;
    }
    else {
      if (iVar2 != 2) {
        plVar3 = (long *)&STR_iOS;
        bVar1 = iVar2 == 8;
LAB_009f0f54:
        lVar4 = *plVar3;
        if (!bVar1) {
          lVar4 = 0;
        }
        return lVar4;
      }
      plVar3 = (long *)&STR_Windows;
    }
  }
  else if (iVar2 == 0xb) {
    plVar3 = (long *)&STR_Android;
  }
  else {
    if (iVar2 != 0xd) {
      plVar3 = (long *)&STR_WebGL;
      bVar1 = iVar2 == 0x11;
      goto LAB_009f0f54;
    }
    plVar3 = (long *)&STR_Linux;
  }
  return *plVar3;
}



// 009f0ea8  Scoutible.Engine.Utilities.PlatformUtilities$$GetPlatformNameRuntime
//   System_String_o* Scoutible_Engine_Utilities_PlatformUtilities__GetPlatformNameRuntime (int32_t platform, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_PlatformUtilities__GetPlatformNameRuntime(int platform,long method)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  
  if ((bRam0000000001ad7b72 & 1) == 0) {
    func_0x00876ab4(0x3743);
    bRam0000000001ad7b72 = 1;
  }
  if (platform < 9) {
    if (platform == 1) {
      plVar2 = (long *)&STR_OSX;
    }
    else {
      if (platform != 2) {
        plVar2 = (long *)&STR_iOS;
        bVar1 = platform == 8;
LAB_009f0f54:
        lVar3 = *plVar2;
        if (!bVar1) {
          lVar3 = 0;
        }
        return lVar3;
      }
      plVar2 = (long *)&STR_Windows;
    }
  }
  else if (platform == 0xb) {
    plVar2 = (long *)&STR_Android;
  }
  else {
    if (platform != 0xd) {
      plVar2 = (long *)&STR_WebGL;
      bVar1 = platform == 0x11;
      goto LAB_009f0f54;
    }
    plVar2 = (long *)&STR_Linux;
  }
  return *plVar2;
}



// 009f0f68  Scoutible.Engine.Utilities.PlatformUtilities$$.ctor
//   void Scoutible_Engine_Utilities_PlatformUtilities___ctor (Scoutible_Engine_Utilities_PlatformUtilities_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_PlatformUtilities___ctor(long this,long method)

{
  return;
}



