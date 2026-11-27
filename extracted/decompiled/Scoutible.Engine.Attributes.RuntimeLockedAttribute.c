// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Attributes.RuntimeLockedAttribute

// 00b27510  Scoutible.Engine.Attributes.RuntimeLockedAttribute$$.ctor
//   void Scoutible_Engine_Attributes_RuntimeLockedAttribute___ctor (Scoutible_Engine_Attributes_RuntimeLockedAttribute_o* this, bool invert, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Attributes_RuntimeLockedAttribute___ctor(long this,bool invert,long method)

{
  UnityEngine_PropertyAttribute___ctor(this,0);
  *(bool *)(this + 0x10) /*invert*/ = invert;
  return;
}



