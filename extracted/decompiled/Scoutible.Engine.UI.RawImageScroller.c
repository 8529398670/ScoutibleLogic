// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.UI.RawImageScroller

// 009eb7d4  Scoutible.Engine.UI.RawImageScroller$$Start
//   void Scoutible_Engine_UI_RawImageScroller__Start (Scoutible_Engine_UI_RawImageScroller_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_RawImageScroller__Start(long this,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long extraout_x1;
  undefined8 uVar4;
  
  if ((bRam0000000001ad7b24 & 1) == 0) {
    func_0x00876ab4(0x3aa5);
    bRam0000000001ad7b24 = 1;
    method = extraout_x1;
  }
  uVar4 = *(undefined8 *)(this + 0x18) /*_image*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar3 = UnityEngine_Object__op_Implicit(uVar4,0);
  lVar1 = _Method_UnityEngine_Component_TryGetComponent_RawImage___;
  if ((uVar3 & 1) != 0) {
    return;
  }
  if ((this == 0) || (lVar2 = UnityEngine_Component__get_gameObject(this,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x009990f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(lVar1 + 0x30))(lVar2,(undefined8 *)(this + 0x18) /*_image*/);
  return;
}



// 009eb878  Scoutible.Engine.UI.RawImageScroller$$LateUpdate
//   void Scoutible_Engine_UI_RawImageScroller__LateUpdate (Scoutible_Engine_UI_RawImageScroller_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_RawImageScroller__LateUpdate(long this,long method)

{
  undefined1 auVar1 [16];
  ulong extraout_x1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 in_d1;
  ulong uVar5;
  undefined4 uVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  auVar7._8_8_ = method;
  auVar7._0_8_ = this;
  if ((bRam0000000001ad7b25 & 1) == 0) {
    auVar7 = func_0x00876ab4(0x3aa4);
    bRam0000000001ad7b25 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lVar2 = *(long *)(this + 0x18) /*_image*/;
  if (lVar2 != 0) {
    uStack_58 = *(ulong *)(lVar2 + 0xd0);
    uStack_60 = *(ulong *)(lVar2 + 200);
    uVar3 = func_0x00f559e4(&uStack_60,0);
    uVar6 = *(undefined4 *)(this + 0x20) /*_velocity*/;
    uVar5 = (ulong)*(uint *)(this + 0x24);
    uVar4 = UnityEngine_Time__get_deltaTime(0);
    if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar4 = UnityEngine_Vector2__op_Multiply(uVar6,uVar5,uVar4,0);
    UnityEngine_Vector2__op_Addition(uVar3,in_d1,uVar4,uVar5,0);
    func_0x00f55a14(&uStack_60,0);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = extraout_x1;
    auVar7 = auVar1 << 0x40;
    if (*(long *)(this + 0x18) /*_image*/ != 0) {
      UnityEngine_UI_RawImage__set_uvRect
                (uStack_60 & 0xffffffff,uStack_60._4_4_,uStack_58 & 0xffffffff,uStack_58._4_4_,
                 *(long *)(this + 0x18) /*_image*/,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar7._0_8_,auVar7._8_8_);
}



// 009eb984  Scoutible.Engine.UI.RawImageScroller$$.ctor
//   void Scoutible_Engine_UI_RawImageScroller___ctor (Scoutible_Engine_UI_RawImageScroller_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_RawImageScroller___ctor(long this,long method)

{
  long extraout_x1;
  undefined4 uVar1;
  undefined4 in_s1;
  
  if ((bRam0000000001ad7b26 & 1) == 0) {
    func_0x00876ab4(0x3aa6);
    bRam0000000001ad7b26 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Vector2_TypeInfo,method);
  }
  uVar1 = UnityEngine_Vector2__get_zero(0);
  *(undefined4 *)(this + 0x20) /*_velocity*/ = uVar1;
  *(undefined4 *)(this + 0x24) = in_s1;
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



