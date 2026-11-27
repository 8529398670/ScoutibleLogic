// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Attributes.EnumFlagsAttribute

// 00b274c4  Scoutible.Engine.Attributes.EnumFlagsAttribute$$.ctor
//   void Scoutible_Engine_Attributes_EnumFlagsAttribute___ctor (Scoutible_Engine_Attributes_EnumFlagsAttribute_o* this, System_String_array* flagNames, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Attributes_EnumFlagsAttribute___ctor(long this,long flagNames,long method)

{
  UnityEngine_PropertyAttribute___ctor(this,0);
  *(long *)(this + 0x10) /*flagNames*/ = flagNames;
  return;
}



