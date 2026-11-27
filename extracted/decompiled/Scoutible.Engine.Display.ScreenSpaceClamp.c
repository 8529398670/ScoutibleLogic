// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Display.ScreenSpaceClamp

// 00b2a598  Scoutible.Engine.Display.ScreenSpaceClamp$$get_camera
//   UnityEngine_Camera_o* Scoutible_Engine_Display_ScreenSpaceClamp__get_camera (Scoutible_Engine_Display_ScreenSpaceClamp_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Display_ScreenSpaceClamp__get_camera(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  
  if ((bRam0000000001ad88be & 1) == 0) {
    func_0x00876ab4(0x3fd2);
    bRam0000000001ad88be = 1;
    method = extraout_x1;
  }
  uVar3 = *(undefined8 *)(this + 0x18) /*_camera*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Equality(uVar3,0,0);
  if ((uVar1 & 1) == 0) {
    return *(long *)(this + 0x18) /*_camera*/;
  }
  if (pcRam0000000001adaef0 == (code *)0x0) {
    pcRam0000000001adaef0 = (code *)func_0x00876a68(&UNK_01467f99);
  }
                    /* WARNING: Could not recover jumptable at 0x00ea0ad0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (*pcRam0000000001adaef0)();
  return lVar2;
}



// 00b2a624  Scoutible.Engine.Display.ScreenSpaceClamp$$set_camera
//   void Scoutible_Engine_Display_ScreenSpaceClamp__set_camera (Scoutible_Engine_Display_ScreenSpaceClamp_o* this, UnityEngine_Camera_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ScreenSpaceClamp__set_camera(long this,long value,long method)

{
  *(long *)(this + 0x18) /*_camera*/ = value;
  return;
}



// 00b2a62c  Scoutible.Engine.Display.ScreenSpaceClamp$$get_screenBounds
//   UnityEngine_Rect_o Scoutible_Engine_Display_ScreenSpaceClamp__get_screenBounds (Scoutible_Engine_Display_ScreenSpaceClamp_o* __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Display_ScreenSpaceClamp__get_screenBounds(long this)

{
  return *(undefined4 *)(this + 0x20) /*_screenBounds*/;
}



// 00b2a638  Scoutible.Engine.Display.ScreenSpaceClamp$$set_screenBounds
//   void Scoutible_Engine_Display_ScreenSpaceClamp__set_screenBounds (Scoutible_Engine_Display_ScreenSpaceClamp_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);

void Scoutible_Engine_Display_ScreenSpaceClamp__set_screenBounds
               (undefined4 this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               long param_5)

{
  *(undefined4 *)(param_5 + 0x20) = this;
  *(undefined4 *)(param_5 + 0x24) = param_2;
  *(undefined4 *)(param_5 + 0x28) = param_3;
  *(undefined4 *)(param_5 + 0x2c) = param_4;
  return;
}



// 00b2a644  Scoutible.Engine.Display.ScreenSpaceClamp$$get_distanceRange
//   Scoutible_Engine_Geometry_LinearRange_o Scoutible_Engine_Display_ScreenSpaceClamp__get_distanceRange (Scoutible_Engine_Display_ScreenSpaceClamp_o* __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Display_ScreenSpaceClamp__get_distanceRange(long this)

{
  return *(undefined4 *)(this + 0x30) /*_distanceRange*/;
}



// 00b2a64c  Scoutible.Engine.Display.ScreenSpaceClamp$$set_distanceRange
//   void Scoutible_Engine_Display_ScreenSpaceClamp__set_distanceRange (Scoutible_Engine_Display_ScreenSpaceClamp_o* __this, Scoutible_Engine_Geometry_LinearRange_o value, const MethodInfo* method);

void Scoutible_Engine_Display_ScreenSpaceClamp__set_distanceRange
               (undefined4 this,undefined4 param_2,long param_3)

{
  *(undefined4 *)(param_3 + 0x30) = this;
  *(undefined4 *)(param_3 + 0x34) = param_2;
  return;
}



// 00b2a654  Scoutible.Engine.Display.ScreenSpaceClamp$$OnEnable
//   void Scoutible_Engine_Display_ScreenSpaceClamp__OnEnable (Scoutible_Engine_Display_ScreenSpaceClamp_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ScreenSpaceClamp__OnEnable(long this,long method)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 in_s1;
  undefined4 in_s2;
  
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = UnityEngine_Transform__get_localPosition(lVar1,0);
  *(undefined4 *)(this + 0x38) /*_originalLocalPosition*/ = uVar2;
  *(undefined4 *)(this + 0x3c) = in_s1;
  *(undefined4 *)(this + 0x40) = in_s2;
  return;
}



// 00b2a690  Scoutible.Engine.Display.ScreenSpaceClamp$$OnDisable
//   void Scoutible_Engine_Display_ScreenSpaceClamp__OnDisable (Scoutible_Engine_Display_ScreenSpaceClamp_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ScreenSpaceClamp__OnDisable(long this,long method)

{
  long lVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uStack_30 = *(undefined4 *)(this + 0x38) /*_originalLocalPosition*/;
  uStack_2c = *(undefined4 *)(this + 0x3c);
  uStack_28 = *(undefined4 *)(this + 0x40);
  if (pcRam0000000001addf58 == (code *)0x0) {
    pcRam0000000001addf58 = (code *)func_0x00876a68(&UNK_014828a7,0);
  }
  (*pcRam0000000001addf58)(lVar1,&uStack_30);
  return;
}



// 00b2a6c8  Scoutible.Engine.Display.ScreenSpaceClamp$$LateUpdate
//   void Scoutible_Engine_Display_ScreenSpaceClamp__LateUpdate (Scoutible_Engine_Display_ScreenSpaceClamp_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ScreenSpaceClamp__LateUpdate(long this,long method)

{
  float fVar1;
  long lVar2;
  long lVar3;
  long extraout_x1;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  float fVar9;
  ulong uVar10;
  undefined1 auStack_d0 [128];
  
  if ((bRam0000000001ad88bf & 1) == 0) {
    func_0x00876ab4(0x3fd1);
    bRam0000000001ad88bf = 1;
    method = extraout_x1;
  }
  lVar2 = Scoutible_Engine_Display_ScreenSpaceClamp__get_camera(this,method);
  lVar3 = UnityEngine_Component__get_transform(this,0);
  if (lVar3 != 0) {
    uVar8 = (ulong)*(uint *)(this + 0x3c);
    uVar10 = (ulong)*(uint *)(this + 0x40);
    UnityEngine_Transform__set_localPosition(*(undefined4 *)(this + 0x38) /*_originalLocalPosition*/,uVar8,uVar10,lVar3,0);
    lVar3 = UnityEngine_Component__get_transform(this,0);
    if ((lVar3 != 0) && (UnityEngine_Transform__get_position(lVar3,0), lVar2 != 0)) {
      uVar5 = UnityEngine_Camera__WorldToViewportPoint(lVar2,0);
      lVar3 = this + 0x20 /*_screenBounds*/;
      uVar6 = func_0x00f55ab0(lVar3,0);
      uVar7 = func_0x00f55afc(lVar3,0);
      if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar5 = UnityEngine_Mathf__Clamp(uVar5,uVar6,uVar7,0);
      uVar6 = func_0x00f55ab8(lVar3,0);
      uVar7 = func_0x00f55b0c(lVar3,0);
      UnityEngine_Mathf__Clamp(uVar8,uVar6,uVar7,0);
      fVar4 = *(float *)(this + 0x30) /*_distanceRange*/;
      fVar9 = *(float *)(this + 0x34);
      fVar1 = fVar9;
      if (fVar4 == fVar9 || fVar9 > fVar4) {
        fVar1 = fVar4;
      }
      if (fVar9 <= fVar4) {
        fVar9 = fVar4;
      }
      UnityEngine_Mathf__Clamp(uVar10,fVar1,fVar9,0);
      lVar3 = UnityEngine_Component__get_transform(this,0);
      UnityEngine_Camera__ViewportToWorldPoint(uVar5,lVar2,0);
      if (lVar3 != 0) {
        if (pcRam0000000001addf48 == (code *)0x0) {
          pcRam0000000001addf48 = (code *)func_0x00876a68(&UNK_0148281c,0);
        }
        (*pcRam0000000001addf48)(lVar3,auStack_d0 + 0xa0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2a870  Scoutible.Engine.Display.ScreenSpaceClamp$$.ctor
//   void Scoutible_Engine_Display_ScreenSpaceClamp___ctor (Scoutible_Engine_Display_ScreenSpaceClamp_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ScreenSpaceClamp___ctor(long this,long method)

{
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_28 = 0;
  uStack_30 = 0;
  func_0x00f55980(0,0,0x3f800000,0x3f800000,&uStack_30,0);
  *(undefined8 *)(this + 0x28) = uStack_28;
  *(undefined8 *)(this + 0x20) /*_screenBounds*/ = uStack_30;
  *(undefined8 *)(this + 0x30) /*_distanceRange*/ = 0x47c34f8000000000;
  UnityEngine_MonoBehaviour___ctor(this,0);
  return;
}



