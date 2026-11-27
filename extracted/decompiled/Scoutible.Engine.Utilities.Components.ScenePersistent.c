// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.Components.ScenePersistent

// 009ef0d8  Scoutible.Engine.Utilities.Components.ScenePersistent$$Awake
//   void Scoutible_Engine_Utilities_Components_ScenePersistent__Awake (Scoutible_Engine_Utilities_Components_ScenePersistent_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_ScenePersistent__Awake(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7b5a & 1) == 0) {
    func_0x00876ab4(0x3f40);
    bRam0000000001ad7b5a = 1;
  }
  uVar1 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  if (pcRam0000000001adbba0 == (code *)0x0) {
    pcRam0000000001adbba0 = (code *)func_0x00876a68(&UNK_0146b9e3);
  }
                    /* WARNING: Could not recover jumptable at 0x00f4ed90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adbba0)(uVar1);
  return;
}



// 009ef154  Scoutible.Engine.Utilities.Components.ScenePersistent$$.ctor
//   void Scoutible_Engine_Utilities_Components_ScenePersistent___ctor (Scoutible_Engine_Utilities_Components_ScenePersistent_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_ScenePersistent___ctor(long this,long method)

{
  if ((bRam0000000001adafb8 & 1) == 0) {
    func_0x00876ab4(0x100f,0);
    bRam0000000001adafb8 = 1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  return;
}



