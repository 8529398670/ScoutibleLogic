// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.Components.EditorGizmo

// 009eea8c  Scoutible.Engine.Utilities.Components.EditorGizmo$$.ctor
//   void Scoutible_Engine_Utilities_Components_EditorGizmo___ctor (Scoutible_Engine_Utilities_Components_EditorGizmo_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_EditorGizmo___ctor(long this,long method)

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



// 009eea94  Scoutible.Engine.Utilities.Components.EditorGizmo$$OnDrawGizmos
//   void Scoutible_Engine_Utilities_Components_EditorGizmo__OnDrawGizmos (Scoutible_Engine_Utilities_Components_EditorGizmo_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_EditorGizmo__OnDrawGizmos(long this,long method)

{
  if (*(char *)(this + 0x18) /*selectedOnly*/ == '\0') {
                    /* WARNING: Could not recover jumptable at 0x009eeaa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 400))(this,*(undefined8 *)(*(long *)this + 0x198));
    return;
  }
  return;
}



// 009eeaac  Scoutible.Engine.Utilities.Components.EditorGizmo$$OnDrawGizmosSelected
//   void Scoutible_Engine_Utilities_Components_EditorGizmo__OnDrawGizmosSelected (Scoutible_Engine_Utilities_Components_EditorGizmo_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_EditorGizmo__OnDrawGizmosSelected
               (long this,long method)

{
  if (*(char *)(this + 0x18) /*selectedOnly*/ == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x009eeabc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 400))(this,*(undefined8 *)(*(long *)this + 0x198));
  return;
}



