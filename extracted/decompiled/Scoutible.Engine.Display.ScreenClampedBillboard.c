// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Display.ScreenClampedBillboard

// 00b2a088  Scoutible.Engine.Display.ScreenClampedBillboard$$get_camera
//   UnityEngine_Camera_o* Scoutible_Engine_Display_ScreenClampedBillboard__get_camera (Scoutible_Engine_Display_ScreenClampedBillboard_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Display_ScreenClampedBillboard__get_camera(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  
  if ((bRam0000000001ad88ba & 1) == 0) {
    func_0x00876ab4(0x3fce);
    bRam0000000001ad88ba = 1;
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



// 00b2a114  Scoutible.Engine.Display.ScreenClampedBillboard$$set_camera
//   void Scoutible_Engine_Display_ScreenClampedBillboard__set_camera (Scoutible_Engine_Display_ScreenClampedBillboard_o* this, UnityEngine_Camera_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ScreenClampedBillboard__set_camera(long this,long value,long method)

{
  *(long *)(this + 0x18) /*_camera*/ = value;
  return;
}



// 00b2a11c  Scoutible.Engine.Display.ScreenClampedBillboard$$Awake
//   void Scoutible_Engine_Display_ScreenClampedBillboard__Awake (Scoutible_Engine_Display_ScreenClampedBillboard_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ScreenClampedBillboard__Awake(long this,long method)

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
  *(undefined4 *)(this + 0x30) /*_originalLocalPosition*/ = uVar2;
  *(undefined4 *)(this + 0x34) = in_s1;
  *(undefined4 *)(this + 0x38) = in_s2;
  return;
}



// 00b2a158  Scoutible.Engine.Display.ScreenClampedBillboard$$LateUpdate
//   void Scoutible_Engine_Display_ScreenClampedBillboard__LateUpdate (Scoutible_Engine_Display_ScreenClampedBillboard_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ScreenClampedBillboard__LateUpdate(long this,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long extraout_x1;
  float fVar4;
  undefined8 uVar5;
  ulong uVar6;
  float fVar7;
  ulong uVar8;
  float fVar9;
  undefined1 auStack_d0 [128];
  
  if ((bRam0000000001ad88bb & 1) == 0) {
    func_0x00876ab4(0x3fcc);
    bRam0000000001ad88bb = 1;
    method = extraout_x1;
  }
  lVar1 = Scoutible_Engine_Display_ScreenClampedBillboard__get_camera(this,method);
  lVar2 = UnityEngine_Component__get_transform(this,0);
  if (lVar2 != 0) {
    uVar6 = (ulong)*(uint *)(this + 0x34);
    uVar8 = (ulong)*(uint *)(this + 0x38);
    UnityEngine_Transform__set_localPosition(*(undefined4 *)(this + 0x30) /*_originalLocalPosition*/,uVar6,uVar8,lVar2,0);
    lVar2 = UnityEngine_Component__get_transform(this,0);
    if (((lVar1 != 0) && (lVar3 = UnityEngine_Component__get_transform(lVar1,0), lVar3 != 0)) &&
       (UnityEngine_Transform__get_rotation(lVar3,0), lVar2 != 0)) {
      UnityEngine_Transform__set_rotation(lVar2,0);
      lVar2 = UnityEngine_Component__get_transform(this,0);
      if (lVar2 != 0) {
        UnityEngine_Transform__get_position(lVar2,0);
        uVar5 = UnityEngine_Camera__WorldToViewportPoint(lVar1,0);
        fVar9 = *(float *)(this + 0x20) /*_margin*/;
        if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar5 = UnityEngine_Mathf__Clamp(uVar5,fVar9,1.0 - fVar9,0);
        UnityEngine_Mathf__Clamp(uVar6,*(float *)(this + 0x24),1.0 - *(float *)(this + 0x24),0);
        fVar4 = *(float *)(this + 0x28) /*_distanceRange*/;
        fVar7 = *(float *)(this + 0x2c);
        fVar9 = fVar7;
        if (fVar4 == fVar7 || fVar7 > fVar4) {
          fVar9 = fVar4;
        }
        if (fVar7 <= fVar4) {
          fVar7 = fVar4;
        }
        UnityEngine_Mathf__Clamp(uVar8,fVar9,fVar7,0);
        lVar2 = UnityEngine_Component__get_transform(this,0);
        UnityEngine_Camera__ViewportToWorldPoint(uVar5,lVar1,0);
        if (lVar2 != 0) {
          if (pcRam0000000001addf48 == (code *)0x0) {
            pcRam0000000001addf48 = (code *)func_0x00876a68(&UNK_0148281c,0);
          }
          (*pcRam0000000001addf48)(lVar2,auStack_d0 + 0xa0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2a300  Scoutible.Engine.Display.ScreenClampedBillboard$$GetBillboardRotation
//   UnityEngine_Quaternion_o Scoutible_Engine_Display_ScreenClampedBillboard__GetBillboardRotation (Scoutible_Engine_Display_ScreenClampedBillboard_o* __this, UnityEngine_Vector3_o target, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Display_ScreenClampedBillboard__GetBillboardRotation
               (undefined8 this,undefined8 param_2,undefined8 param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long extraout_x1;
  long method;
  long method_00;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  if ((bRam0000000001ad88bc & 1) == 0) {
    func_0x00876ab4(0x3fcb);
    bRam0000000001ad88bc = 1;
    param_5 = extraout_x1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  lVar1 = Scoutible_Engine_Display_ScreenClampedBillboard__get_camera(param_4,param_5);
  lVar2 = Scoutible_Engine_Display_ScreenClampedBillboard__get_camera(param_4,method);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Camera__WorldToScreenPoint(this,param_2,param_3,lVar2,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Camera__ScreenPointToRay(&uStack_88,lVar1,0);
  uStack_60 = uStack_78;
  uStack_68 = uStack_80;
  uStack_70 = uStack_88;
  uVar3 = func_0x00f4f34c(&uStack_70,0);
  uVar5 = param_2;
  uVar6 = param_3;
  lVar1 = Scoutible_Engine_Display_ScreenClampedBillboard__get_camera(param_4,method_00);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar1 = UnityEngine_Component__get_transform(lVar1,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar4 = UnityEngine_Transform__get_up(lVar1,0);
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Quaternion__LookRotation(uVar3,param_2,param_3,uVar4,uVar5,uVar6,0);
  return;
}



// 00b2a510  Scoutible.Engine.Display.ScreenClampedBillboard$$.ctor
//   void Scoutible_Engine_Display_ScreenClampedBillboard___ctor (Scoutible_Engine_Display_ScreenClampedBillboard_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ScreenClampedBillboard___ctor(long this,long method)

{
  long extraout_x1;
  undefined4 uVar1;
  undefined4 in_s1;
  
  if ((bRam0000000001ad88bd & 1) == 0) {
    func_0x00876ab4(0x3fcd);
    bRam0000000001ad88bd = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Vector2_TypeInfo,method);
  }
  uVar1 = UnityEngine_Vector2__get_zero(0);
  *(undefined4 *)(this + 0x20) /*_margin*/ = uVar1;
  *(undefined4 *)(this + 0x24) = in_s1;
  *(undefined8 *)(this + 0x28) /*_distanceRange*/ = 0x47c34f8000000000;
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



