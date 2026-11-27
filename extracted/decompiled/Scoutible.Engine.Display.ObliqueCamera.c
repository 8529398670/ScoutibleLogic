// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Display.ObliqueCamera

// 00b29f0c  Scoutible.Engine.Display.ObliqueCamera$$get_obliqueness
//   UnityEngine_Vector2_o Scoutible_Engine_Display_ObliqueCamera__get_obliqueness (Scoutible_Engine_Display_ObliqueCamera_o* __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Display_ObliqueCamera__get_obliqueness(long this)

{
  return *(undefined4 *)(this + 0x18) /*_obliqueness*/;
}



// 00b29f14  Scoutible.Engine.Display.ObliqueCamera$$set_obliqueness
//   void Scoutible_Engine_Display_ObliqueCamera__set_obliqueness (Scoutible_Engine_Display_ObliqueCamera_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);

void Scoutible_Engine_Display_ObliqueCamera__set_obliqueness
               (undefined4 this,undefined4 param_2,long param_3)

{
  *(undefined4 *)(param_3 + 0x18) = this;
  *(undefined4 *)(param_3 + 0x1c) = param_2;
  return;
}



// 00b29f1c  Scoutible.Engine.Display.ObliqueCamera$$OnPreCull
//   void Scoutible_Engine_Display_ObliqueCamera__OnPreCull (Scoutible_Engine_Display_ObliqueCamera_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ObliqueCamera__OnPreCull(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x00b29f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1b0))(this,*(undefined8 *)(*(long *)this + 0x1b8));
  return;
}



// 00b29f28  Scoutible.Engine.Display.ObliqueCamera$$OnDisable
//   void Scoutible_Engine_Display_ObliqueCamera__OnDisable (Scoutible_Engine_Display_ObliqueCamera_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ObliqueCamera__OnDisable(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x00b29f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1c0))(this,*(undefined8 *)(*(long *)this + 0x1c8));
  return;
}



// 00b29f34  Scoutible.Engine.Display.ObliqueCamera$$Apply
//   void Scoutible_Engine_Display_ObliqueCamera__Apply (Scoutible_Engine_Display_ObliqueCamera_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ObliqueCamera__Apply(long this,long method)

{
  long lVar1;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad88b8 & 1) == 0) {
    func_0x00876ab4(0x352c);
    bRam0000000001ad88b8 = 1;
  }
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  lVar1 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_Camera___);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Camera__ResetProjectionMatrix(lVar1,0);
  UnityEngine_Camera__get_projectionMatrix(&uStack_a0,lVar1,0);
  uStack_38 = uStack_78;
  uStack_40 = uStack_80;
  uStack_28 = uStack_68;
  uStack_30 = uStack_70;
  uStack_58 = uStack_98;
  uStack_60 = uStack_a0;
  uStack_48 = uStack_88;
  uStack_50 = uStack_90;
  func_0x00eafb18(*(undefined4 *)(this + 0x18) /*_obliqueness*/,&uStack_60,0,2,0);
  func_0x00eafb18(*(undefined4 *)(this + 0x1c),&uStack_60,1,2,0);
  uStack_b8 = uStack_38;
  uStack_c0 = uStack_40;
  uStack_a8 = uStack_28;
  uStack_b0 = uStack_30;
  uStack_d8 = uStack_58;
  uStack_e0 = uStack_60;
  uStack_c8 = uStack_48;
  uStack_d0 = uStack_50;
  UnityEngine_Camera__set_projectionMatrix(lVar1,&uStack_e0,0);
  return;
}



// 00b2a020  Scoutible.Engine.Display.ObliqueCamera$$Unapply
//   void Scoutible_Engine_Display_ObliqueCamera__Unapply (Scoutible_Engine_Display_ObliqueCamera_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ObliqueCamera__Unapply(long this,long method)

{
  long lVar1;
  
  if ((bRam0000000001ad88b9 & 1) == 0) {
    func_0x00876ab4(0x352d);
    bRam0000000001ad88b9 = 1;
  }
  lVar1 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_Camera___);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adaee0 == (code *)0x0) {
    pcRam0000000001adaee0 = (code *)func_0x00876a68(&UNK_01467f6d);
  }
                    /* WARNING: Could not recover jumptable at 0x00ea0514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adaee0)(lVar1);
  return;
}



// 00b2a080  Scoutible.Engine.Display.ObliqueCamera$$.ctor
//   void Scoutible_Engine_Display_ObliqueCamera___ctor (Scoutible_Engine_Display_ObliqueCamera_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ObliqueCamera___ctor(long this,long method)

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



