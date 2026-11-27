// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.WorldCamera

// 012ee7b0  World.WorldCamera$$get_distance
//   float World_WorldCamera__get_distance (World_WorldCamera_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float World_WorldCamera__get_distance(long this,long method)

{
  return *(float *)(this + 0x34) /*_distance*/;
}



// 012ee7b8  World.WorldCamera$$set_distance
//   void World_WorldCamera__set_distance (World_WorldCamera_o* this, float value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldCamera__set_distance(long this,float value,long method)

{
  long extraout_x1;
  undefined4 in_register_00005004;
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((bRam0000000001adebb5 & 1) == 0) {
    func_0x00876ab4(0x570c);
    bRam0000000001adebb5 = 1;
    method = extraout_x1;
  }
  uVar2 = *(undefined4 *)(this + 0x2c) /*_distanceMin*/;
  uVar1 = *(undefined4 *)(this + 0x30) /*_distanceMax*/;
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Mathf_TypeInfo,method);
  }
  uVar1 = UnityEngine_Mathf__Clamp(CONCAT44(in_register_00005004,value),uVar2,uVar1,0);
  *(undefined4 *)(this + 0x34) /*_distance*/ = uVar1;
  return;
}



// 012ee848  World.WorldCamera$$get_horizontalAngle
//   float World_WorldCamera__get_horizontalAngle (World_WorldCamera_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float World_WorldCamera__get_horizontalAngle(long this,long method)

{
  return *(float *)(this + 0x3c) /*_horizontalAngle*/;
}



// 012ee850  World.WorldCamera$$set_horizontalAngle
//   void World_WorldCamera__set_horizontalAngle (World_WorldCamera_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldCamera__set_horizontalAngle(long this,float value,long method)

{
  *(float *)(this + 0x3c) /*_horizontalAngle*/ = value;
  return;
}



// 012ee858  World.WorldCamera$$get_verticalAngle
//   float World_WorldCamera__get_verticalAngle (World_WorldCamera_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float World_WorldCamera__get_verticalAngle(long this,long method)

{
  return *(float *)(this + 0x38) /*_verticalAngle*/;
}



// 012ee860  World.WorldCamera$$set_verticalAngle
//   void World_WorldCamera__set_verticalAngle (World_WorldCamera_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldCamera__set_verticalAngle(long this,float value,long method)

{
  *(float *)(this + 0x38) /*_verticalAngle*/ = value;
  return;
}



// 012ee868  World.WorldCamera$$get_target
//   UnityEngine_Transform_o* World_WorldCamera__get_target (World_WorldCamera_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_WorldCamera__get_target(long this,long method)

{
  return *(long *)(this + 0x20) /*_target*/;
}



// 012ee870  World.WorldCamera$$set_target
//   void World_WorldCamera__set_target (World_WorldCamera_o* this, UnityEngine_Transform_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldCamera__set_target(long this,long value,long method)

{
  *(long *)(this + 0x20) /*_target*/ = value;
  return;
}



// 012ee878  World.WorldCamera$$ApplyFixedView
//   void World_WorldCamera__ApplyFixedView (World_WorldCamera_o* this, UnityEngine_Camera_o* fixedView, float transitionTime, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldCamera__ApplyFixedView(long this,long fixedView,float transitionTime,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001adebb6 & 1) == 0) {
    func_0x00876ab4(0x5706);
    bRam0000000001adebb6 = 1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Equality(fixedView,0,0);
  if ((uVar1 & 1) == 0) {
    *(long *)(this + 0x48) /*_fixedView*/ = fixedView;
  }
  else {
    uVar2 = *(undefined8 *)(this + 0x48) /*_fixedView*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar1 = UnityEngine_Object__op_Equality(uVar2,0,0);
    if ((uVar1 & 1) != 0) {
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Debug__LogError(_STR_Fixed_view_camera_cannot_be_null_,0);
                    /* WARNING: Could not recover jumptable at 0x012ee974. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x180))(0,this,*(undefined8 *)(*(long *)this + 0x188));
      return;
    }
  }
  *(undefined1 *)(this + 0x5d) /*_useFixedView*/ = 1;
  *(undefined4 *)(this + 0x54) /*_transitionInterpolant*/ = 0;
  *(float *)(this + 0x50) /*_transitionDuration*/ = transitionTime;
  *(bool *)(this + 0x5c) /*_isTransitioning*/ = 0.0 < transitionTime;
  return;
}



// 012ee9ac  World.WorldCamera$$ClearFixedCamera
//   void World_WorldCamera__ClearFixedCamera (World_WorldCamera_o* this, float transitionTime, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldCamera__ClearFixedCamera(long this,float transitionTime,long method)

{
  *(undefined4 *)(this + 0x54) /*_transitionInterpolant*/ = 0;
  *(float *)(this + 0x50) /*_transitionDuration*/ = transitionTime;
  *(undefined1 *)(this + 0x5d) /*_useFixedView*/ = 0;
  *(bool *)(this + 0x5c) /*_isTransitioning*/ = 0.0 < transitionTime;
  return;
}



// 012ee9c8  World.WorldCamera$$EndTransition
//   void World_WorldCamera__EndTransition (World_WorldCamera_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldCamera__EndTransition(long this,long method)

{
  *(undefined8 *)(this + 0x55) = 0;
  *(undefined8 *)(this + 0x50) /*_transitionDuration*/ = 0;
  return;
}



// 012ee9d4  World.WorldCamera$$LateUpdate
//   void World_WorldCamera__LateUpdate (World_WorldCamera_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldCamera__LateUpdate(long this,long method)

{
  long lVar1;
  
  lVar1 = *(long *)this;
  if (*(char *)(this + 0x5d) /*_useFixedView*/ == '\0') {
    if (*(char *)(this + 0x5c) /*_isTransitioning*/ == '\0') {
                    /* WARNING: Could not recover jumptable at 0x012eea08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar1 + 0x1f0))(this,*(undefined8 *)(lVar1 + 0x1f8));
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x012ee9f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar1 + 0x1d0))(this,*(undefined8 *)(lVar1 + 0x1d8));
    return;
  }
  if (*(char *)(this + 0x5c) /*_isTransitioning*/ == '\0') {
                    /* WARNING: Could not recover jumptable at 0x012eea00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar1 + 0x1e0))(this,*(undefined8 *)(lVar1 + 0x1e8));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x012ee9ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x1c0))(this,*(undefined8 *)(lVar1 + 0x1c8));
  return;
}



// 012eea0c  World.WorldCamera$$UpdateTransition
//   void World_WorldCamera__UpdateTransition (World_WorldCamera_o* __this, UnityEngine_Camera_o* camera, Scoutible_Engine_Display_CameraSpec_o goal, const MethodInfo* method);

void World_WorldCamera__UpdateTransition(long *this,undefined8 param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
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
  
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  fVar2 = *(float *)((long)this + 0x54) /*_transitionInterpolant*/;
  fVar1 = (float)UnityEngine_Time__get_deltaTime(0);
  fVar2 = fVar2 + fVar1 / *(float *)(this + 10);
  *(float *)((long)this + 0x54) /*_transitionInterpolant*/ = fVar2;
  if (1.0 <= fVar2) {
    (**(code **)(*this + 400))(this,*(undefined8 *)(*this + 0x198));
    func_0x00b29518(param_3,param_2,0);
  }
  else {
    fVar1 = Scoutible_Engine_Utilities_MathUtilities__EaseInterpolant(fVar2,0);
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    func_0x00b29468(&uStack_80,param_2,0);
    uStack_d8 = param_3[1];
    uStack_e0 = *param_3;
    uStack_c8 = param_3[3];
    uStack_d0 = param_3[2];
    uStack_b8 = uStack_78;
    uStack_c0 = uStack_80;
    uStack_a8 = uStack_68;
    uStack_b0 = uStack_70;
    Scoutible_Engine_Display_CameraSpec__Lerp
              (&uStack_a0,(fVar1 - *(float *)(this + 0xb)) / (1.0 - *(float *)(this + 0xb)),
               &uStack_c0,&uStack_e0,0);
    uStack_58 = uStack_98;
    uStack_60 = uStack_a0;
    uStack_48 = uStack_88;
    uStack_50 = uStack_90;
    func_0x00b29518(&uStack_60,param_2,0);
    *(float *)(this + 0xb) = fVar1;
  }
  return;
}



// 012eeb10  World.WorldCamera$$UpdateTransitionToFixed
//   void World_WorldCamera__UpdateTransitionToFixed (World_WorldCamera_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldCamera__UpdateTransitionToFixed(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam0000000001adebb7 & 1) == 0) {
    func_0x00876ab4(0x570a);
    bRam0000000001adebb7 = 1;
    method = extraout_x1;
  }
  uVar2 = *(undefined8 *)(this + 0x48) /*_fixedView*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
  if ((uVar1 & 1) != 0) {
    lVar3 = *(long *)(this + 0x18) /*_camera*/;
    if (lVar3 == 0) {
      lVar3 = UnityEngine_Camera__get_main(0);
    }
    (**(code **)(*(long *)this + 0x210))
              (&uStack_60,this,*(undefined8 *)(*(long *)this + 0x218));
    uStack_38 = uStack_58;
    uStack_40 = uStack_60;
    uStack_28 = uStack_48;
    uStack_30 = uStack_50;
    (**(code **)(*(long *)this + 0x1b0))
              (this,lVar3,&uStack_40,*(undefined8 *)(*(long *)this + 0x1b8));
  }
  return;
}



// 012eebe4  World.WorldCamera$$UpdateTransitionToFollow
//   void World_WorldCamera__UpdateTransitionToFollow (World_WorldCamera_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldCamera__UpdateTransitionToFollow(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000001adebb8 & 1) == 0) {
    func_0x00876ab4(0x570b);
    bRam0000000001adebb8 = 1;
    method = extraout_x1;
  }
  uVar2 = *(undefined8 *)(this + 0x20) /*_target*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
  if ((uVar1 & 1) != 0) {
    uVar2 = *(undefined8 *)(this + 0x48) /*_fixedView*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
    if ((uVar1 & 1) != 0) {
      lVar3 = *(long *)(this + 0x18) /*_camera*/;
      if (lVar3 == 0) {
        lVar3 = UnityEngine_Camera__get_main(0);
      }
      (**(code **)(*(long *)this + 0x200))
                (&uStack_70,this,*(undefined8 *)(*(long *)this + 0x208));
      uStack_48 = uStack_68;
      uStack_50 = uStack_70;
      uStack_38 = uStack_58;
      uStack_40 = uStack_60;
      (**(code **)(*(long *)this + 0x1b0))
                (this,lVar3,&uStack_50,*(undefined8 *)(*(long *)this + 0x1b8));
    }
  }
  return;
}



// 012eecec  World.WorldCamera$$UpdateFixedView
//   void World_WorldCamera__UpdateFixedView (World_WorldCamera_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldCamera__UpdateFixedView(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam0000000001adebb9 & 1) == 0) {
    func_0x00876ab4(0x5708);
    bRam0000000001adebb9 = 1;
    method = extraout_x1;
  }
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uVar3 = *(undefined8 *)(this + 0x48) /*_fixedView*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) != 0) {
    (**(code **)(*(long *)this + 0x210))
              (&uStack_60,this,*(undefined8 *)(*(long *)this + 0x218));
    uStack_38 = uStack_58;
    uStack_40 = uStack_60;
    uStack_28 = uStack_48;
    uStack_30 = uStack_50;
    lVar2 = *(long *)(this + 0x18) /*_camera*/;
    if (lVar2 == 0) {
      lVar2 = UnityEngine_Camera__get_main(0);
    }
    func_0x00b29518(&uStack_40,lVar2,0);
  }
  return;
}



// 012eedb0  World.WorldCamera$$UpdateFollowView
//   void World_WorldCamera__UpdateFollowView (World_WorldCamera_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldCamera__UpdateFollowView(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam0000000001adebba & 1) == 0) {
    func_0x00876ab4(0x5709);
    bRam0000000001adebba = 1;
    method = extraout_x1;
  }
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uVar3 = *(undefined8 *)(this + 0x20) /*_target*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) != 0) {
    (**(code **)(*(long *)this + 0x200))
              (&uStack_60,this,*(undefined8 *)(*(long *)this + 0x208));
    uStack_38 = uStack_58;
    uStack_40 = uStack_60;
    uStack_28 = uStack_48;
    uStack_30 = uStack_50;
    lVar2 = *(long *)(this + 0x18) /*_camera*/;
    if (lVar2 == 0) {
      lVar2 = UnityEngine_Camera__get_main(0);
    }
    func_0x00b29518(&uStack_40,lVar2,0);
  }
  return;
}



// 012eee74  World.WorldCamera$$GetFollowSpec
//   Scoutible_Engine_Display_CameraSpec_o World_WorldCamera__GetFollowSpec (World_WorldCamera_o* __this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void World_WorldCamera__GetFollowSpec(undefined8 *this,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 in_d3;
  undefined4 uVar12;
  undefined4 uVar13;
  
  if ((bRam0000000001adebbb & 1) == 0) {
    func_0x00876ab4(0x5707);
    bRam0000000001adebbb = 1;
  }
  uVar13 = *(undefined4 *)(param_2 + 0x38);
  uVar4 = (ulong)*(uint *)(param_2 + 0x3c);
  uVar8 = (ulong)*(uint *)(param_2 + 0x40);
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Quaternion__Euler(uVar13,0);
  if (*(long *)(param_2 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = uVar4;
  uVar9 = uVar8;
  uVar2 = UnityEngine_Transform__get_position(*(long *)(param_2 + 0x20),0);
  uVar6 = uVar5;
  uVar10 = uVar9;
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = UnityEngine_Vector3__get_back(0);
  uVar7 = uVar4;
  uVar11 = uVar8;
  UnityEngine_Quaternion__op_Multiply(uVar1,uVar4,uVar8,in_d3,uVar3,uVar6,uVar10,0);
  uVar3 = UnityEngine_Vector3__op_Multiply(0);
  uVar13 = UnityEngine_Vector3__op_Addition(uVar2,uVar5,uVar9,uVar3,uVar7,uVar11,0);
  uVar12 = *(undefined4 *)(param_2 + 0x28);
  this[1] = 0;
  *this = 0;
  this[3] = 0;
  this[2] = 0;
  *(undefined4 *)this = uVar13;
  *(int *)((long)this + 4) = (int)uVar5;
  *(int *)(this + 1) = (int)uVar9;
  *(int *)((long)this + 0xc) = (int)uVar1;
  *(int *)(this + 2) = (int)uVar4;
  *(int *)((long)this + 0x14) = (int)uVar8;
  *(int *)(this + 3) = (int)in_d3;
  *(undefined4 *)((long)this + 0x1c) = uVar12;
  return;
}



// 012eefe8  World.WorldCamera$$GetFixedSpec
//   Scoutible_Engine_Display_CameraSpec_o World_WorldCamera__GetFixedSpec (World_WorldCamera_o* __this, const MethodInfo* method);

void World_WorldCamera__GetFixedSpec
               (undefined8 *this,undefined1 param_2 [16],undefined4 param_3,undefined4 param_4,
               undefined4 param_5,long param_6)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  lVar2 = *(long *)(param_6 + 0x48);
  this[1] = 0;
  *this = 0;
  this[3] = 0;
  this[2] = 0;
  if (lVar2 != 0) {
    lVar1 = UnityEngine_Component__get_transform(lVar2,0,0);
    if (lVar1 != 0) {
      uVar3 = UnityEngine_Transform__get_position(lVar1,0);
      uVar6 = param_3;
      uVar7 = param_4;
      lVar1 = UnityEngine_Component__get_transform(lVar2,0);
      if (lVar1 != 0) {
        uVar4 = UnityEngine_Transform__get_rotation(lVar1,0);
        uVar5 = UnityEngine_Camera__get_fieldOfView(lVar2,0);
        *(undefined4 *)this = uVar3;
        *(undefined4 *)((long)this + 4) = param_3;
        *(undefined4 *)(this + 1) = param_4;
        *(undefined4 *)((long)this + 0xc) = uVar4;
        *(undefined4 *)(this + 2) = uVar6;
        *(undefined4 *)((long)this + 0x14) = uVar7;
        *(undefined4 *)(this + 3) = param_5;
        *(undefined4 *)((long)this + 0x1c) = uVar5;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012ef000  World.WorldCamera$$.ctor
//   void World_WorldCamera___ctor (World_WorldCamera_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldCamera___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x38) /*_verticalAngle*/ = 0x42340000;
  *(undefined8 *)(this + 0x30) /*_distanceMax*/ = 0x4120000041a00000;
  *(undefined8 *)(this + 0x28) /*_fieldOfView*/ = 0x40a0000042700000;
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



