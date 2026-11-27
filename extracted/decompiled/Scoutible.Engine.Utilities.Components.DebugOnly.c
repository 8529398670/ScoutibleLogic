// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.Components.DebugOnly

// 009ee7e8  Scoutible.Engine.Utilities.Components.DebugOnly$$Awake
//   void Scoutible_Engine_Utilities_Components_DebugOnly__Awake (Scoutible_Engine_Utilities_Components_DebugOnly_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_DebugOnly__Awake(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad7b4f & 1) == 0) {
    func_0x00876ab4(0x1558);
    bRam0000000001ad7b4f = 1;
  }
  lVar1 = UnityEngine_Component__get_gameObject(this,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_GameObject__SetActive(lVar1,0,0);
  if (*(char *)(this + 0x18) /*_destroyObject*/ == '\0') {
    return;
  }
  uVar2 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  if ((bRam0000000001adbb80 & 1) == 0) {
    func_0x00876ab4(0x3519,0);
    bRam0000000001adbb80 = 1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (pcRam0000000001adbb78 == (code *)0x0) {
    pcRam0000000001adbb78 = (code *)func_0x00876a68(&UNK_0146b92a);
  }
                    /* WARNING: Could not recover jumptable at 0x00f4ec38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adbb78)(0,uVar2);
  return;
}



// 009ee898  Scoutible.Engine.Utilities.Components.DebugOnly$$.ctor
//   void Scoutible_Engine_Utilities_Components_DebugOnly___ctor (Scoutible_Engine_Utilities_Components_DebugOnly_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_DebugOnly___ctor(long this,long method)

{
  *(undefined1 *)(this + 0x18) /*_destroyObject*/ = 1;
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



