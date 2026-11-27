// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.AvatarBuilder.ColorToggle

// 008d85a4  Scoutible.Game.AvatarBuilder.ColorToggle$$get_color
//   UnityEngine_Color_o Scoutible_Game_AvatarBuilder_ColorToggle__get_color (Scoutible_Game_AvatarBuilder_ColorToggle_o* __this, const MethodInfo* method);

void Scoutible_Game_AvatarBuilder_ColorToggle__get_color(long this)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x18) /*_fill*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x008d85b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x290))(plVar1,*(undefined8 *)(*plVar1 + 0x298));
  return;
}



// 008d85c8  Scoutible.Game.AvatarBuilder.ColorToggle$$set_color
//   void Scoutible_Game_AvatarBuilder_ColorToggle__set_color (Scoutible_Game_AvatarBuilder_ColorToggle_o* __this, UnityEngine_Color_o value, const MethodInfo* method);

void Scoutible_Game_AvatarBuilder_ColorToggle__set_color(long this)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x18) /*_fill*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x008d85dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x2a0))(plVar1,*(undefined8 *)(*plVar1 + 0x2a8));
  return;
}



// 008d85ec  Scoutible.Game.AvatarBuilder.ColorToggle$$get_button
//   UnityEngine_UI_Toggle_o* Scoutible_Game_AvatarBuilder_ColorToggle__get_button (Scoutible_Game_AvatarBuilder_ColorToggle_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_ColorToggle__get_button(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad7102 & 1) == 0) {
    func_0x00876ab4(0xf6e);
    bRam0000000001ad7102 = 1;
  }
  lVar1 = _Method_UnityEngine_Component_GetComponent_Toggle___;
  if ((bRam0000000001ad926c & 1) == 0) {
    func_0x00876ab4(0x100d);
    bRam0000000001ad926c = 1;
  }
  uStack_38 = 0;
  uVar2 = **(undefined8 **)(lVar1 + 0x30);
  if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = System_Type__GetTypeFromHandle(uVar2,0);
  if (this == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Component__GetComponentFastPath(this,uVar2,&uStack_38,0);
  return 0;
}



// 008d863c  Scoutible.Game.AvatarBuilder.ColorToggle$$Awake
//   void Scoutible_Game_AvatarBuilder_ColorToggle__Awake (Scoutible_Game_AvatarBuilder_ColorToggle_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ColorToggle__Awake(long this,long method)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x18) /*_fill*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x008d865c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x2a0))
            (*(undefined4 *)(this + 0x20) /*_initialColor*/,*(undefined4 *)(this + 0x24),
             *(undefined4 *)(this + 0x28),*(undefined4 *)(this + 0x2c),plVar1,
             *(undefined8 *)(*plVar1 + 0x2a8));
  return;
}



// 008d866c  Scoutible.Game.AvatarBuilder.ColorToggle$$.ctor
//   void Scoutible_Game_AvatarBuilder_ColorToggle___ctor (Scoutible_Game_AvatarBuilder_ColorToggle_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ColorToggle___ctor(long this,long method)

{
  undefined4 uVar1;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  
  uVar1 = UnityEngine_Color__get_black(0);
  *(undefined4 *)(this + 0x20) /*_initialColor*/ = uVar1;
  *(undefined4 *)(this + 0x24) = in_s1;
  *(undefined4 *)(this + 0x28) = in_s2;
  *(undefined4 *)(this + 0x2c) = in_s3;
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



