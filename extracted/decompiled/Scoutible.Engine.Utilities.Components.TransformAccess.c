// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.Components.TransformAccess

// 009ef15c  Scoutible.Engine.Utilities.Components.TransformAccess$$SetPosition
//   void Scoutible_Engine_Utilities_Components_TransformAccess__SetPosition (Scoutible_Engine_Utilities_Components_TransformAccess_o* this, UnityEngine_Transform_o* goal, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_TransformAccess__SetPosition
               (long this,long goal,long method)

{
  long lVar1;
  undefined4 auStack_30 [4];
  
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if ((goal == 0) || (auStack_30[0] = UnityEngine_Transform__get_position(goal,0), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001addf48 == (code *)0x0) {
    pcRam0000000001addf48 = (code *)func_0x00876a68(&UNK_0148281c,0);
  }
  (*pcRam0000000001addf48)(lVar1,auStack_30);
  return;
}



// 009ef1a4  Scoutible.Engine.Utilities.Components.TransformAccess$$SetRotation
//   void Scoutible_Engine_Utilities_Components_TransformAccess__SetRotation (Scoutible_Engine_Utilities_Components_TransformAccess_o* this, UnityEngine_Transform_o* goal, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_TransformAccess__SetRotation
               (long this,long goal,long method)

{
  long lVar1;
  undefined4 auStack_30 [4];
  
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if ((goal == 0) || (auStack_30[0] = UnityEngine_Transform__get_rotation(goal,0), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001addf68 == (code *)0x0) {
    pcRam0000000001addf68 = (code *)func_0x00876a68(&UNK_01482935,0);
  }
  (*pcRam0000000001addf68)(lVar1,auStack_30);
  return;
}



// 009ef1ec  Scoutible.Engine.Utilities.Components.TransformAccess$$SetPositionAndRotation
//   void Scoutible_Engine_Utilities_Components_TransformAccess__SetPositionAndRotation (Scoutible_Engine_Utilities_Components_TransformAccess_o* this, UnityEngine_Transform_o* goal, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_TransformAccess__SetPositionAndRotation
               (long this,long goal,long method)

{
  long lVar1;
  undefined1 auStack_c0 [128];
  
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (goal != 0) {
    UnityEngine_Transform__get_position(goal,0);
    UnityEngine_Transform__get_rotation(goal,0);
    if (lVar1 != 0) {
      if (pcRam0000000001addfa0 == (code *)0x0) {
        pcRam0000000001addfa0 = (code *)func_0x00876a68(&UNK_01482b39,0);
      }
      (*pcRam0000000001addfa0)(lVar1,auStack_c0 + 0x90,auStack_c0 + 0x80);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ef288  Scoutible.Engine.Utilities.Components.TransformAccess$$SetLocalScale
//   void Scoutible_Engine_Utilities_Components_TransformAccess__SetLocalScale (Scoutible_Engine_Utilities_Components_TransformAccess_o* this, UnityEngine_Transform_o* goal, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_TransformAccess__SetLocalScale
               (long this,long goal,long method)

{
  long lVar1;
  undefined4 auStack_30 [4];
  
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if ((goal == 0) || (auStack_30[0] = UnityEngine_Transform__get_localScale(goal,0), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001addf88 == (code *)0x0) {
    pcRam0000000001addf88 = (code *)func_0x00876a68(&UNK_01482a56,0);
  }
  (*pcRam0000000001addf88)(lVar1,auStack_30);
  return;
}



// 009ef2d0  Scoutible.Engine.Utilities.Components.TransformAccess$$SetPositionVector
//   void Scoutible_Engine_Utilities_Components_TransformAccess__SetPositionVector (Scoutible_Engine_Utilities_Components_TransformAccess_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);

void Scoutible_Engine_Utilities_Components_TransformAccess__SetPositionVector(undefined8 this)

{
  long lVar1;
  undefined1 auStack_b0 [128];
  
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001addf48 == (code *)0x0) {
    pcRam0000000001addf48 = (code *)func_0x00876a68(&UNK_0148281c,0);
  }
  (*pcRam0000000001addf48)(lVar1,auStack_b0 + 0x80);
  return;
}



// 009ef31c  Scoutible.Engine.Utilities.Components.TransformAccess$$SetPositionX
//   void Scoutible_Engine_Utilities_Components_TransformAccess__SetPositionX (Scoutible_Engine_Utilities_Components_TransformAccess_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_TransformAccess__SetPositionX
               (long this,float value,long method)

{
  long lVar1;
  undefined1 auStack_b0 [128];
  
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 != 0) {
    UnityEngine_Transform__get_position(lVar1,0);
    lVar1 = UnityEngine_Component__get_transform(this,0);
    if (lVar1 != 0) {
      if (pcRam0000000001addf48 == (code *)0x0) {
        pcRam0000000001addf48 = (code *)func_0x00876a68(&UNK_0148281c,0);
      }
      (*pcRam0000000001addf48)(lVar1,auStack_b0 + 0x80);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ef38c  Scoutible.Engine.Utilities.Components.TransformAccess$$SetPositionY
//   void Scoutible_Engine_Utilities_Components_TransformAccess__SetPositionY (Scoutible_Engine_Utilities_Components_TransformAccess_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_TransformAccess__SetPositionY
               (long this,float value,long method)

{
  long lVar1;
  undefined1 auStack_b0 [128];
  
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 != 0) {
    UnityEngine_Transform__get_position(lVar1,0);
    lVar1 = UnityEngine_Component__get_transform(this,0);
    if (lVar1 != 0) {
      if (pcRam0000000001addf48 == (code *)0x0) {
        pcRam0000000001addf48 = (code *)func_0x00876a68(&UNK_0148281c,0);
      }
      (*pcRam0000000001addf48)(lVar1,auStack_b0 + 0x80);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ef3fc  Scoutible.Engine.Utilities.Components.TransformAccess$$SetPositionZ
//   void Scoutible_Engine_Utilities_Components_TransformAccess__SetPositionZ (Scoutible_Engine_Utilities_Components_TransformAccess_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_TransformAccess__SetPositionZ
               (long this,float value,long method)

{
  long lVar1;
  undefined1 auStack_b0 [128];
  
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 != 0) {
    UnityEngine_Transform__get_position(lVar1,0);
    lVar1 = UnityEngine_Component__get_transform(this,0);
    if (lVar1 != 0) {
      if (pcRam0000000001addf48 == (code *)0x0) {
        pcRam0000000001addf48 = (code *)func_0x00876a68(&UNK_0148281c,0);
      }
      (*pcRam0000000001addf48)(lVar1,auStack_b0 + 0x80);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ef46c  Scoutible.Engine.Utilities.Components.TransformAccess$$SetLocalPositionVector
//   void Scoutible_Engine_Utilities_Components_TransformAccess__SetLocalPositionVector (Scoutible_Engine_Utilities_Components_TransformAccess_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);

void Scoutible_Engine_Utilities_Components_TransformAccess__SetLocalPositionVector
               (undefined8 this)

{
  long lVar1;
  undefined1 auStack_b0 [128];
  
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001addf58 == (code *)0x0) {
    pcRam0000000001addf58 = (code *)func_0x00876a68(&UNK_014828a7,0);
  }
  (*pcRam0000000001addf58)(lVar1,auStack_b0 + 0x80);
  return;
}



// 009ef4b8  Scoutible.Engine.Utilities.Components.TransformAccess$$SetLocalPositionX
//   void Scoutible_Engine_Utilities_Components_TransformAccess__SetLocalPositionX (Scoutible_Engine_Utilities_Components_TransformAccess_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_TransformAccess__SetLocalPositionX
               (long this,float value,long method)

{
  long lVar1;
  undefined1 auStack_b0 [128];
  
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 != 0) {
    UnityEngine_Transform__get_localPosition(lVar1,0);
    lVar1 = UnityEngine_Component__get_transform(this,0);
    if (lVar1 != 0) {
      if (pcRam0000000001addf58 == (code *)0x0) {
        pcRam0000000001addf58 = (code *)func_0x00876a68(&UNK_014828a7,0);
      }
      (*pcRam0000000001addf58)(lVar1,auStack_b0 + 0x80);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ef528  Scoutible.Engine.Utilities.Components.TransformAccess$$SetLocalPositionY
//   void Scoutible_Engine_Utilities_Components_TransformAccess__SetLocalPositionY (Scoutible_Engine_Utilities_Components_TransformAccess_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_TransformAccess__SetLocalPositionY
               (long this,float value,long method)

{
  long lVar1;
  undefined1 auStack_b0 [128];
  
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 != 0) {
    UnityEngine_Transform__get_localPosition(lVar1,0);
    lVar1 = UnityEngine_Component__get_transform(this,0);
    if (lVar1 != 0) {
      if (pcRam0000000001addf58 == (code *)0x0) {
        pcRam0000000001addf58 = (code *)func_0x00876a68(&UNK_014828a7,0);
      }
      (*pcRam0000000001addf58)(lVar1,auStack_b0 + 0x80);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ef598  Scoutible.Engine.Utilities.Components.TransformAccess$$SetLocalPositionZ
//   void Scoutible_Engine_Utilities_Components_TransformAccess__SetLocalPositionZ (Scoutible_Engine_Utilities_Components_TransformAccess_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_TransformAccess__SetLocalPositionZ
               (long this,float value,long method)

{
  long lVar1;
  undefined1 auStack_b0 [128];
  
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 != 0) {
    UnityEngine_Transform__get_localPosition(lVar1,0);
    lVar1 = UnityEngine_Component__get_transform(this,0);
    if (lVar1 != 0) {
      if (pcRam0000000001addf58 == (code *)0x0) {
        pcRam0000000001addf58 = (code *)func_0x00876a68(&UNK_014828a7,0);
      }
      (*pcRam0000000001addf58)(lVar1,auStack_b0 + 0x80);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ef608  Scoutible.Engine.Utilities.Components.TransformAccess$$.ctor
//   void Scoutible_Engine_Utilities_Components_TransformAccess___ctor (Scoutible_Engine_Utilities_Components_TransformAccess_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_TransformAccess___ctor(long this,long method)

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



