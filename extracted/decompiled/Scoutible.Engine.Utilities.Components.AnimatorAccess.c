// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.Components.AnimatorAccess

// 009ee358  Scoutible.Engine.Utilities.Components.AnimatorAccess$$get_animator
//   UnityEngine_Animator_o* Scoutible_Engine_Utilities_Components_AnimatorAccess__get_animator (Scoutible_Engine_Utilities_Components_AnimatorAccess_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_Components_AnimatorAccess__get_animator(long this,long method)

{
  return *(long *)(this + 0x18) /*_animator*/;
}



// 009ee360  Scoutible.Engine.Utilities.Components.AnimatorAccess$$set_animator
//   void Scoutible_Engine_Utilities_Components_AnimatorAccess__set_animator (Scoutible_Engine_Utilities_Components_AnimatorAccess_o* this, UnityEngine_Animator_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AnimatorAccess__set_animator
               (long this,long value,long method)

{
  *(long *)(this + 0x18) /*_animator*/ = value;
  return;
}



// 009ee368  Scoutible.Engine.Utilities.Components.AnimatorAccess$$get_parameterName
//   System_String_o* Scoutible_Engine_Utilities_Components_AnimatorAccess__get_parameterName (Scoutible_Engine_Utilities_Components_AnimatorAccess_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_Components_AnimatorAccess__get_parameterName
               (long this,long method)

{
  return *(long *)(this + 0x20) /*_parameterName*/;
}



// 009ee370  Scoutible.Engine.Utilities.Components.AnimatorAccess$$set_parameterName
//   void Scoutible_Engine_Utilities_Components_AnimatorAccess__set_parameterName (Scoutible_Engine_Utilities_Components_AnimatorAccess_o* this, System_String_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AnimatorAccess__set_parameterName
               (long this,long value,long method)

{
  *(long *)(this + 0x20) /*_parameterName*/ = value;
  return;
}



// 009ee378  Scoutible.Engine.Utilities.Components.AnimatorAccess$$get_floatValue
//   float Scoutible_Engine_Utilities_Components_AnimatorAccess__get_floatValue (Scoutible_Engine_Utilities_Components_AnimatorAccess_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_Components_AnimatorAccess__get_floatValue(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  
  lVar1 = *(long *)(this + 0x18) /*_animator*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = *(undefined8 *)(this + 0x20) /*_parameterName*/;
  if (pcRam0000000001adefc0 == (code *)0x0) {
    pcRam0000000001adefc0 = (code *)func_0x00876a68(&UNK_01491f8a);
  }
                    /* WARNING: Could not recover jumptable at 0x012fef50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar3 = (float)(*pcRam0000000001adefc0)(lVar1,uVar2);
  return fVar3;
}



// 009ee39c  Scoutible.Engine.Utilities.Components.AnimatorAccess$$set_floatValue
//   void Scoutible_Engine_Utilities_Components_AnimatorAccess__set_floatValue (Scoutible_Engine_Utilities_Components_AnimatorAccess_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AnimatorAccess__set_floatValue
               (long this,float value,long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 in_register_00005004;
  
  lVar1 = *(long *)(this + 0x18) /*_animator*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = *(undefined8 *)(this + 0x20) /*_parameterName*/;
  if (pcRam0000000001adefb0 == (code *)0x0) {
    pcRam0000000001adefb0 = (code *)func_0x00876a68(&UNK_01491f0b);
  }
                    /* WARNING: Could not recover jumptable at 0x012ff0a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adefb0)(CONCAT44(in_register_00005004,value),lVar1,uVar2);
  return;
}



// 009ee3c0  Scoutible.Engine.Utilities.Components.AnimatorAccess$$get_intValue
//   int32_t Scoutible_Engine_Utilities_Components_AnimatorAccess__get_intValue (Scoutible_Engine_Utilities_Components_AnimatorAccess_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Utilities_Components_AnimatorAccess__get_intValue(long this,long method)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = *(long *)(this + 0x18) /*_animator*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = *(undefined8 *)(this + 0x20) /*_parameterName*/;
  if (pcRam0000000001adefe8 == (code *)0x0) {
    pcRam0000000001adefe8 = (code *)func_0x00876a68(&UNK_014920a5);
  }
                    /* WARNING: Could not recover jumptable at 0x012ff450. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*pcRam0000000001adefe8)(lVar2,uVar3);
  return iVar1;
}



// 009ee3e4  Scoutible.Engine.Utilities.Components.AnimatorAccess$$set_intValue
//   void Scoutible_Engine_Utilities_Components_AnimatorAccess__set_intValue (Scoutible_Engine_Utilities_Components_AnimatorAccess_o* this, int32_t value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AnimatorAccess__set_intValue
               (long this,int value,long method)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *(long *)(this + 0x18) /*_animator*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,value);
  }
  uVar2 = *(undefined8 *)(this + 0x20) /*_parameterName*/;
  if (pcRam0000000001adefe0 == (code *)0x0) {
    pcRam0000000001adefe0 = (code *)func_0x00876a68(&UNK_01492062,uVar2,value);
  }
                    /* WARNING: Could not recover jumptable at 0x012ff4f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adefe0)(lVar1,uVar2,value);
  return;
}



// 009ee40c  Scoutible.Engine.Utilities.Components.AnimatorAccess$$get_boolValue
//   bool Scoutible_Engine_Utilities_Components_AnimatorAccess__get_boolValue (Scoutible_Engine_Utilities_Components_AnimatorAccess_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Utilities_Components_AnimatorAccess__get_boolValue(long this,long method)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = *(long *)(this + 0x18) /*_animator*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = *(undefined8 *)(this + 0x20) /*_parameterName*/;
  if (pcRam0000000001adefd8 == (code *)0x0) {
    pcRam0000000001adefd8 = (code *)func_0x00876a68(&UNK_0149202f);
  }
                    /* WARNING: Could not recover jumptable at 0x012ff300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*pcRam0000000001adefd8)(lVar2,uVar3);
  return (bool)uVar1;
}



// 009ee430  Scoutible.Engine.Utilities.Components.AnimatorAccess$$set_boolValue
//   void Scoutible_Engine_Utilities_Components_AnimatorAccess__set_boolValue (Scoutible_Engine_Utilities_Components_AnimatorAccess_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AnimatorAccess__set_boolValue
               (long this,bool value,long method)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *(long *)(this + 0x18) /*_animator*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = *(undefined8 *)(this + 0x20) /*_parameterName*/;
  if (pcRam0000000001adefd0 == (code *)0x0) {
    pcRam0000000001adefd0 = (code *)func_0x00876a68(&UNK_01491fed);
  }
                    /* WARNING: Could not recover jumptable at 0x012ff3a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adefd0)(lVar1,uVar2,value);
  return;
}



// 009ee45c  Scoutible.Engine.Utilities.Components.AnimatorAccess$$Trigger
//   void Scoutible_Engine_Utilities_Components_AnimatorAccess__Trigger (Scoutible_Engine_Utilities_Components_AnimatorAccess_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AnimatorAccess__Trigger(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *(long *)(this + 0x18) /*_animator*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = *(undefined8 *)(this + 0x20) /*_parameterName*/;
  if (pcRam0000000001adeff0 == (code *)0x0) {
    pcRam0000000001adeff0 = (code *)func_0x00876a68(&UNK_014920db);
  }
                    /* WARNING: Could not recover jumptable at 0x012ff5a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adeff0)(lVar1,uVar2);
  return;
}



// 009ee480  Scoutible.Engine.Utilities.Components.AnimatorAccess$$Awake
//   void Scoutible_Engine_Utilities_Components_AnimatorAccess__Awake (Scoutible_Engine_Utilities_Components_AnimatorAccess_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AnimatorAccess__Awake(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad7b4d & 1) == 0) {
    func_0x00876ab4(0x27f);
    bRam0000000001ad7b4d = 1;
    method = extraout_x1;
  }
  uVar2 = *(undefined8 *)(this + 0x18) /*_animator*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
  if ((uVar1 & 1) == 0) {
    uVar2 = UnityEngine_Component__GetComponent_object_
                      (this,_Method_UnityEngine_Component_GetComponent_Animator___);
    *(undefined8 *)(this + 0x18) /*_animator*/ = uVar2;
  }
  return;
}



// 009ee50c  Scoutible.Engine.Utilities.Components.AnimatorAccess$$.ctor
//   void Scoutible_Engine_Utilities_Components_AnimatorAccess___ctor (Scoutible_Engine_Utilities_Components_AnimatorAccess_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AnimatorAccess___ctor(long this,long method)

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



