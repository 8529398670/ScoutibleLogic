// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Display.Billboard

// 00b28e94  Scoutible.Engine.Display.Billboard$$get_camera
//   UnityEngine_Camera_o* Scoutible_Engine_Display_Billboard__get_camera (Scoutible_Engine_Display_Billboard_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Display_Billboard__get_camera(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  
  if ((bRam0000000001ad88af & 1) == 0) {
    func_0x00876ab4(0xc10);
    bRam0000000001ad88af = 1;
    method = extraout_x1;
  }
  uVar3 = *(undefined8 *)(this + 0x18) /*_camera*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) != 0) {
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



// 00b28f1c  Scoutible.Engine.Display.Billboard$$set_camera
//   void Scoutible_Engine_Display_Billboard__set_camera (Scoutible_Engine_Display_Billboard_o* this, UnityEngine_Camera_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Billboard__set_camera(long this,long value,long method)

{
  *(long *)(this + 0x18) /*_camera*/ = value;
  return;
}



// 00b28f24  Scoutible.Engine.Display.Billboard$$get_billboardLocalPosition
//   bool Scoutible_Engine_Display_Billboard__get_billboardLocalPosition (Scoutible_Engine_Display_Billboard_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Display_Billboard__get_billboardLocalPosition(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x20) /*_billboardLocalPosition*/;
}



// 00b28f2c  Scoutible.Engine.Display.Billboard$$set_billboardLocalPosition
//   void Scoutible_Engine_Display_Billboard__set_billboardLocalPosition (Scoutible_Engine_Display_Billboard_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Billboard__set_billboardLocalPosition
               (long this,bool value,long method)

{
  *(bool *)(this + 0x20) /*_billboardLocalPosition*/ = value;
  return;
}



// 00b28f38  Scoutible.Engine.Display.Billboard$$OnEnable
//   void Scoutible_Engine_Display_Billboard__OnEnable (Scoutible_Engine_Display_Billboard_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Billboard__OnEnable(long this,long method)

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
  *(undefined4 *)(this + 0x24) /*_originalLocalPosition*/ = uVar2;
  *(undefined4 *)(this + 0x28) = in_s1;
  *(undefined4 *)(this + 0x2c) = in_s2;
  return;
}



// 00b28f74  Scoutible.Engine.Display.Billboard$$OnDisable
//   void Scoutible_Engine_Display_Billboard__OnDisable (Scoutible_Engine_Display_Billboard_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Billboard__OnDisable(long this,long method)

{
  long lVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (*(char *)(this + 0x20) /*_billboardLocalPosition*/ == '\0') {
    return;
  }
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uStack_30 = *(undefined4 *)(this + 0x24) /*_originalLocalPosition*/;
  uStack_2c = *(undefined4 *)(this + 0x28);
  uStack_28 = *(undefined4 *)(this + 0x2c);
  if (pcRam0000000001addf58 == (code *)0x0) {
    pcRam0000000001addf58 = (code *)func_0x00876a68(&UNK_014828a7,0);
  }
  (*pcRam0000000001addf58)(lVar1,&uStack_30);
  return;
}



// 00b28fc0  Scoutible.Engine.Display.Billboard$$LateUpdate
//   void Scoutible_Engine_Display_Billboard__LateUpdate (Scoutible_Engine_Display_Billboard_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Billboard__LateUpdate(long this,long method)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long extraout_x1;
  undefined8 uVar5;
  ulong in_d1;
  ulong in_d2;
  ulong uVar6;
  undefined8 in_d3;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_26 [6];
  
  if ((bRam0000000001ad88b0 & 1) == 0) {
    func_0x00876ab4(0xc0f);
    bRam0000000001ad88b0 = 1;
    method = extraout_x1;
  }
  lVar1 = Scoutible_Engine_Display_Billboard__get_camera(this,method);
  lVar2 = UnityEngine_Component__get_transform(this,0);
  if (lVar2 != 0) {
    uVar3 = UnityEngine_Transform__get_parent(lVar2,0);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    uVar4 = UnityEngine_Object__op_Implicit(uVar3,0);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar3 = UnityEngine_Vector3__get_zero(0);
    }
    else {
      lVar2 = UnityEngine_Component__get_transform(this,0);
      if ((lVar2 == 0) || (lVar2 = UnityEngine_Transform__get_parent(lVar2,0), lVar2 == 0))
      goto LAB_00b29238;
      uVar3 = UnityEngine_Transform__get_position(lVar2,0);
    }
    uVar4 = in_d1;
    uVar6 = in_d2;
    if (*(char *)(this + 0x21) /*_anglePerfect*/ == '\0') {
      if ((lVar1 == 0) || (lVar1 = UnityEngine_Component__get_transform(lVar1,0), lVar1 == 0))
      goto LAB_00b29238;
      uVar5 = UnityEngine_Transform__get_rotation(lVar1,0);
    }
    else {
      uVar5 = Scoutible_Engine_Display_Billboard__GetBillboardRotation(uVar3,in_d1,in_d2,this);
    }
    lVar1 = UnityEngine_Component__get_transform(this,0);
    if (lVar1 != 0) {
      UnityEngine_Transform__set_rotation(uVar5,uVar4,uVar6,in_d3,lVar1,0);
      if (*(char *)(this + 0x20) /*_billboardLocalPosition*/ == '\0') {
        return;
      }
      lVar1 = UnityEngine_Component__get_transform(this,0);
      uVar8 = *(undefined4 *)(this + 0x24) /*_originalLocalPosition*/;
      uVar7 = *(undefined4 *)(this + 0x28);
      uVar9 = *(undefined4 *)(this + 0x2c);
      if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Quaternion_TypeInfo);
      }
      uVar5 = UnityEngine_Quaternion__op_Multiply(uVar5,uVar4,uVar6,in_d3,uVar8,uVar7,uVar9,0);
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Vector3__op_Addition
                (uVar3,in_d1 & 0xffffffff,in_d2 & 0xffffffff,uVar5,uVar4,uVar6,0);
      if (lVar1 != 0) {
        if (pcRam0000000001addf48 == (code *)0x0) {
          pcRam0000000001addf48 = (code *)func_0x00876a68(&UNK_0148281c,0);
        }
        (*pcRam0000000001addf48)(lVar1,auStack_26 + -10);
        return;
      }
    }
  }
LAB_00b29238:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2923c  Scoutible.Engine.Display.Billboard$$GetBillboardRotation
//   UnityEngine_Quaternion_o Scoutible_Engine_Display_Billboard__GetBillboardRotation (Scoutible_Engine_Display_Billboard_o* __this, UnityEngine_Vector3_o target, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Display_Billboard__GetBillboardRotation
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
  
  if ((bRam0000000001ad88b1 & 1) == 0) {
    func_0x00876ab4(0xc0e);
    bRam0000000001ad88b1 = 1;
    param_5 = extraout_x1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  lVar1 = Scoutible_Engine_Display_Billboard__get_camera(param_4,param_5);
  lVar2 = Scoutible_Engine_Display_Billboard__get_camera(param_4,method);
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
  lVar1 = Scoutible_Engine_Display_Billboard__get_camera(param_4,method_00);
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



// 00b2944c  Scoutible.Engine.Display.Billboard$$.ctor
//   void Scoutible_Engine_Display_Billboard___ctor (Scoutible_Engine_Display_Billboard_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Billboard___ctor(long this,long method)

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



