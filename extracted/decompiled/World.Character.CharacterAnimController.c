// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Character.CharacterAnimController

// 00cb836c  World.Character.CharacterAnimController$$get_moveSpeedMultiplier
//   float World_Character_CharacterAnimController__get_moveSpeedMultiplier (World_Character_CharacterAnimController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float World_Character_CharacterAnimController__get_moveSpeedMultiplier(long this,long method)

{
  return *(float *)(this + 0x24) /*_moveSpeedMultiplier*/;
}



// 00cb8374  World.Character.CharacterAnimController$$set_moveSpeedMultiplier
//   void World_Character_CharacterAnimController__set_moveSpeedMultiplier (World_Character_CharacterAnimController_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterAnimController__set_moveSpeedMultiplier
               (long this,float value,long method)

{
  *(float *)(this + 0x24) /*_moveSpeedMultiplier*/ = value;
  return;
}



// 00cb837c  World.Character.CharacterAnimController$$get_animSpeedMultiplier
//   float World_Character_CharacterAnimController__get_animSpeedMultiplier (World_Character_CharacterAnimController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float World_Character_CharacterAnimController__get_animSpeedMultiplier(long this,long method)

{
  return *(float *)(this + 0x28) /*_animSpeedMultiplier*/;
}



// 00cb8384  World.Character.CharacterAnimController$$set_animSpeedMultiplier
//   void World_Character_CharacterAnimController__set_animSpeedMultiplier (World_Character_CharacterAnimController_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterAnimController__set_animSpeedMultiplier
               (long this,float value,long method)

{
  *(float *)(this + 0x28) /*_animSpeedMultiplier*/ = value;
  return;
}



// 00cb838c  World.Character.CharacterAnimController$$Start
//   void World_Character_CharacterAnimController__Start (World_Character_CharacterAnimController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterAnimController__Start(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 in_s1;
  undefined4 in_s2;
  
  if ((bRam0000000001ad99df & 1) == 0) {
    func_0x00876ab4(0xe77);
    bRam0000000001ad99df = 1;
  }
  uVar1 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_NavMeshAgent___);
  *(undefined8 *)(this + 0x40) /*_navAgent*/ = uVar1;
  uVar1 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_Animator___);
  *(undefined8 *)(this + 0x38) /*_animator*/ = uVar1;
  uVar1 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  *(undefined8 *)(this + 0x30) /*_rigidbody*/ = uVar1;
  lVar2 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_CapsuleCollider___);
  *(long *)(this + 0x48) /*_capsule*/ = lVar2;
  if (lVar2 != 0) {
    uVar3 = UnityEngine_CapsuleCollider__get_height(lVar2,0);
    *(undefined4 *)(this + 0x5c) /*_capsuleHeight*/ = uVar3;
    if (*(long *)(this + 0x48) /*_capsule*/ != 0) {
      uVar3 = UnityEngine_CapsuleCollider__get_center(*(long *)(this + 0x48) /*_capsule*/,0);
      lVar2 = *(long *)(this + 0x30) /*_rigidbody*/;
      *(undefined4 *)(this + 0x50) /*_capsuleCenter*/ = uVar3;
      *(undefined4 *)(this + 0x54) = in_s1;
      *(undefined4 *)(this + 0x58) = in_s2;
      if (lVar2 != 0) {
        if (pcRam0000000001adf588 == (code *)0x0) {
          pcRam0000000001adf588 = (code *)func_0x00876a68(&UNK_0149e2df);
        }
                    /* WARNING: Could not recover jumptable at 0x01322b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adf588)(lVar2,0x70);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb8468  World.Character.CharacterAnimController$$Idle
//   void World_Character_CharacterAnimController__Idle (World_Character_CharacterAnimController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterAnimController__Idle(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  long method_00;
  long method_01;
  long in_x2;
  float fVar3;
  undefined8 uVar4;
  float in_s1;
  undefined4 in_s2;
  undefined4 uVar5;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  
  if ((bRam0000000001ad99e0 & 1) == 0) {
    func_0x00876ab4(0xe73);
    bRam0000000001ad99e0 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Vector3_TypeInfo,method);
  }
  uStack_50 = UnityEngine_Vector3__get_zero(0);
  fStack_4c = in_s1;
  uStack_48 = in_s2;
  if ((bRam0000000001ad99e1 & 1) == 0) {
    func_0x00876ab4(0xe74);
    bRam0000000001ad99e1 = 1;
  }
  fVar3 = (float)func_0x0129d5fc(&uStack_50,0);
  if (1.0 < fVar3) {
    func_0x0129d19c(&uStack_50,0);
  }
  lVar2 = UnityEngine_Component__get_transform(this,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = 0;
  uVar4 = UnityEngine_Transform__InverseTransformDirection(uStack_50,lVar2,0);
  uStack_50 = (undefined4)uVar4;
  uVar1 = CONCAT44(uVar5,uStack_48);
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar5 = func_0x006f8c90(uVar4,uVar1);
  *(undefined4 *)(this + 100) = uVar5;
  *(undefined4 *)(this + 0x6c) /*_jumpIntensity*/ = 0;
  *(undefined4 *)(this + 0x68) /*_forwardAmount*/ = uStack_48;
  World_Character_CharacterAnimController__ApplyExtraTurnRotation(this,method_00);
  if (*(char *)(this + 0x60) /*_isGrounded*/ == '\0') {
    World_Character_CharacterAnimController__HandleAirborneMovement(this,fStack_4c,method_01);
  }
  World_Character_CharacterAnimController__UpdateCrouch(this,false,in_x2);
  World_Character_CharacterAnimController__UpdateAnimator(uStack_50,fStack_4c,uStack_48,this);
  return;
}



// 00cb84dc  World.Character.CharacterAnimController$$Move
//   void World_Character_CharacterAnimController__Move (World_Character_CharacterAnimController_o* __this, UnityEngine_Vector3_o move, bool crouch, float jumpIntensity, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void World_Character_CharacterAnimController__Move
               (undefined4 this,float param_2,undefined4 param_3,undefined4 param_4,long param_5,
               byte param_6,long param_7)

{
  undefined8 uVar1;
  long lVar2;
  long method;
  long method_00;
  float fVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  
  uStack_50 = this;
  fStack_4c = param_2;
  uStack_48 = param_3;
  if ((bRam0000000001ad99e1 & 1) == 0) {
    func_0x00876ab4(0xe74);
    bRam0000000001ad99e1 = 1;
  }
  fVar3 = (float)func_0x0129d5fc(&uStack_50,0);
  if (1.0 < fVar3) {
    func_0x0129d19c(&uStack_50,0);
  }
  lVar2 = UnityEngine_Component__get_transform(param_5,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = 0;
  uVar4 = UnityEngine_Transform__InverseTransformDirection(uStack_50,lVar2,0);
  uStack_50 = (undefined4)uVar4;
  uVar1 = CONCAT44(uVar5,uStack_48);
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar5 = func_0x006f8c90(uVar4,uVar1);
  *(undefined4 *)(param_5 + 100) = uVar5;
  *(undefined4 *)(param_5 + 0x6c) = param_4;
  *(undefined4 *)(param_5 + 0x68) = uStack_48;
  World_Character_CharacterAnimController__ApplyExtraTurnRotation(param_5,method);
  if (*(char *)(param_5 + 0x60) == '\0') {
    World_Character_CharacterAnimController__HandleAirborneMovement(param_5,fStack_4c,method_00);
  }
  World_Character_CharacterAnimController__UpdateCrouch(param_5,(bool)(param_6 & 1),param_7);
  World_Character_CharacterAnimController__UpdateAnimator(uStack_50,fStack_4c,uStack_48,param_5);
  return;
}



// 00cb8618  World.Character.CharacterAnimController$$ApplyExtraTurnRotation
//   void World_Character_CharacterAnimController__ApplyExtraTurnRotation (World_Character_CharacterAnimController_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x01299c54) */
/* WARNING: Removing unreachable block (ram,0x01299c84) */
/* WARNING: Removing unreachable block (ram,0x01299c8c) */
/* WARNING: Removing unreachable block (ram,0x01298eb4) */
/* WARNING: Removing unreachable block (ram,0x01298edc) */
/* WARNING: Removing unreachable block (ram,0x01298ef0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterAnimController__ApplyExtraTurnRotation(long this,long method)

{
  long lVar1;
  long extraout_x1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [8];
  
  if ((bRam0000000001ad99e6 & 1) == 0) {
    func_0x00876ab4(0xe71);
    bRam0000000001ad99e6 = 1;
    method = extraout_x1;
  }
  uVar3 = *(undefined4 *)(this + 0x18) /*_movingTurnSpeed*/;
  uVar5 = *(undefined4 *)(this + 0x1c) /*_stationaryTurnSpeed*/;
  uVar4 = *(undefined4 *)(this + 0x68) /*_forwardAmount*/;
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Mathf_TypeInfo,method);
  }
  UnityEngine_Mathf__Lerp(uVar5,uVar3,uVar4,0);
  lVar1 = UnityEngine_Component__get_transform(this,0);
  UnityEngine_Time__get_deltaTime(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001added8 & 1) == 0) {
    func_0x00876ab4(0x4bf2);
    bRam0000000001added8 = 1;
  }
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Quaternion__Euler(0,0);
  uVar2 = UnityEngine_Transform__get_localRotation();
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Quaternion__op_Multiply(uVar2,0);
  if (pcRam0000000001addf78 == (code *)0x0) {
    pcRam0000000001addf78 = (code *)func_0x00876a68(&UNK_014829c6);
  }
  (*pcRam0000000001addf78)(lVar1,auStack_38 + 8);
  return;
}



// 00cb86e8  World.Character.CharacterAnimController$$HandleAirborneMovement
//   void World_Character_CharacterAnimController__HandleAirborneMovement (World_Character_CharacterAnimController_o* this, float intensity, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterAnimController__HandleAirborneMovement
               (long this,float intensity,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  undefined4 in_register_00005004;
  
  if ((bRam0000000001ad99e5 & 1) == 0) {
    func_0x00876ab4(0xe72);
    bRam0000000001ad99e5 = 1;
    method = extraout_x1;
  }
  uVar1 = _STR_Jump;
  lVar2 = *(long *)(this + 0x38) /*_animator*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  if (pcRam0000000001adefb0 == (code *)0x0) {
    pcRam0000000001adefb0 = (code *)func_0x00876a68(&UNK_01491f0b);
  }
                    /* WARNING: Could not recover jumptable at 0x012ff0a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adefb0)(CONCAT44(in_register_00005004,intensity),lVar2,uVar1);
  return;
}



// 00cb8754  World.Character.CharacterAnimController$$UpdateCrouch
//   void World_Character_CharacterAnimController__UpdateCrouch (World_Character_CharacterAnimController_o* this, bool crouch, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterAnimController__UpdateCrouch(long this,bool crouch,long method)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((bRam0000000001ad99e3 & 1) == 0) {
    func_0x00876ab4(0xe79);
    bRam0000000001ad99e3 = 1;
  }
  if ((*(char *)(this + 0x60) /*_isGrounded*/ == '\0') || (!crouch)) {
    if (*(long *)(this + 0x48) /*_capsule*/ != 0) {
      UnityEngine_CapsuleCollider__set_height
                (*(undefined4 *)(this + 0x5c) /*_capsuleHeight*/,*(long *)(this + 0x48) /*_capsule*/,0);
      if (*(long *)(this + 0x48) /*_capsule*/ != 0) {
        UnityEngine_CapsuleCollider__set_center
                  (*(undefined4 *)(this + 0x50) /*_capsuleCenter*/,*(undefined4 *)(this + 0x54),
                   *(undefined4 *)(this + 0x58),*(long *)(this + 0x48) /*_capsule*/,0);
        *(undefined1 *)(this + 0x7c) /*_crouching*/ = 0;
        return;
      }
    }
  }
  else {
    if (*(char *)(this + 0x7c) /*_crouching*/ != '\0') {
      return;
    }
    if (*(long *)(this + 0x48) /*_capsule*/ != 0) {
      UnityEngine_CapsuleCollider__set_height
                (*(float *)(this + 0x5c) /*_capsuleHeight*/ * 0.5,*(long *)(this + 0x48) /*_capsule*/,0);
      lVar1 = *(long *)(this + 0x48) /*_capsule*/;
      uVar4 = *(undefined4 *)(this + 0x50) /*_capsuleCenter*/;
      uVar2 = *(undefined4 *)(this + 0x54);
      uVar3 = *(undefined4 *)(this + 0x58);
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Vector3__op_Multiply(uVar4,uVar2,uVar3,0x3f000000,0);
      if (lVar1 != 0) {
        UnityEngine_CapsuleCollider__set_center(lVar1,0);
        *(undefined1 *)(this + 0x7c) /*_crouching*/ = 1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb8874  World.Character.CharacterAnimController$$UpdateAnimator
//   void World_Character_CharacterAnimController__UpdateAnimator (World_Character_CharacterAnimController_o* __this, UnityEngine_Vector3_o move, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void World_Character_CharacterAnimController__UpdateAnimator
               (undefined4 this,undefined4 param_2,undefined4 param_3,long param_4)

{
  long lVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  uStack_40 = this;
  uStack_3c = param_2;
  uStack_38 = param_3;
  if ((bRam0000000001ad99e4 & 1) == 0) {
    func_0x00876ab4(0xe78);
    bRam0000000001ad99e4 = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  lVar1 = *(long *)(param_4 + 0x38);
  uVar4 = *(undefined4 *)(param_4 + 0x68);
  uVar3 = UnityEngine_Time__get_deltaTime(0);
  if (lVar1 != 0) {
    UnityEngine_Animator__SetFloat(uVar4,0x3dcccccd,uVar3,lVar1,_STR_Forward,0);
    lVar1 = *(long *)(param_4 + 0x38);
    uVar4 = *(undefined4 *)(param_4 + 100);
    uVar3 = UnityEngine_Time__get_deltaTime(0);
    if (lVar1 != 0) {
      UnityEngine_Animator__SetFloat(uVar4,0x3dcccccd,uVar3,lVar1,_STR_Turn,0);
      if (*(long *)(param_4 + 0x38) != 0) {
        UnityEngine_Animator__SetBool
                  (*(long *)(param_4 + 0x38),_STR_Crouch,*(undefined1 *)(param_4 + 0x7c),0);
        if (*(long *)(param_4 + 0x38) != 0) {
          UnityEngine_Animator__SetBool
                    (*(long *)(param_4 + 0x38),_STR_OnGround,*(undefined1 *)(param_4 + 0x60),0);
          lVar1 = *(long *)(param_4 + 0x38);
          if (*(char *)(param_4 + 0x60) == '\0') {
            if (lVar1 == 0) goto LAB_00cb8a8c;
            uVar4 = *(undefined4 *)(param_4 + 0x6c);
            uVar3 = _STR_Jump;
          }
          else {
            if (lVar1 == 0) goto LAB_00cb8a8c;
            UnityEngine_Animator__GetCurrentAnimatorStateInfo(&uStack_98,lVar1,0,0);
            uStack_50 = uStack_78;
            uStack_68 = uStack_90;
            uStack_70 = uStack_98;
            uStack_58 = uStack_80;
            uStack_60 = uStack_88;
            fVar2 = (float)func_0x0130061c(&uStack_70,0);
            fVar5 = *(float *)(param_4 + 0x20);
            if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            fVar2 = (float)UnityEngine_Mathf__Repeat(fVar2 + fVar5,0x3f800000,0);
            lVar1 = *(long *)(param_4 + 0x38);
            if (lVar1 == 0) goto LAB_00cb8a8c;
            uVar4 = 0x3f800000;
            uVar3 = _STR_JumpLeg;
            if (0.5 <= fVar2) {
              uVar4 = 0xbf800000;
            }
          }
          UnityEngine_Animator__SetFloat(uVar4,lVar1,uVar3,0);
          lVar1 = *(long *)(param_4 + 0x38);
          uVar4 = 0x3f800000;
          if ((*(char *)(param_4 + 0x60) != '\0') &&
             (fVar2 = (float)func_0x0129d5fc(&uStack_40,0), 0.0 < fVar2)) {
            uVar4 = *(undefined4 *)(param_4 + 0x28);
          }
          if (lVar1 != 0) {
            UnityEngine_Animator__set_speed(uVar4,lVar1,0);
            return;
          }
        }
      }
    }
  }
LAB_00cb8a8c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb8a90  World.Character.CharacterAnimController$$SetGrounded
//   void World_Character_CharacterAnimController__SetGrounded (World_Character_CharacterAnimController_o* this, bool grounded, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterAnimController__SetGrounded(long this,bool grounded,long method)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x38) /*_animator*/;
  *(bool *)(this + 0x60) /*_isGrounded*/ = grounded;
  if (grounded) {
    bVar1 = *(char *)(this + 0x2c) /*_useRootMotion*/ != '\0';
  }
  else {
    bVar1 = false;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adef20 == (code *)0x0) {
    pcRam0000000001adef20 = (code *)func_0x00876a68(&UNK_01491ab8);
  }
                    /* WARNING: Could not recover jumptable at 0x012ff7d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adef20)(lVar2,bVar1);
  return;
}



// 00cb8ad4  World.Character.CharacterAnimController$$SetJumpLeg
//   void World_Character_CharacterAnimController__SetJumpLeg (World_Character_CharacterAnimController_o* this, float jumpLeg, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterAnimController__SetJumpLeg(long this,float jumpLeg,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  undefined4 in_register_00005004;
  
  if ((bRam0000000001ad99e2 & 1) == 0) {
    func_0x00876ab4(0xe76);
    bRam0000000001ad99e2 = 1;
    method = extraout_x1;
  }
  uVar1 = _STR_JumpLeg;
  lVar2 = *(long *)(this + 0x38) /*_animator*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  if (pcRam0000000001adefb0 == (code *)0x0) {
    pcRam0000000001adefb0 = (code *)func_0x00876a68(&UNK_01491f0b);
  }
                    /* WARNING: Could not recover jumptable at 0x012ff0a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adefb0)(CONCAT44(in_register_00005004,jumpLeg),lVar2,uVar1);
  return;
}



// 00cb8b40  World.Character.CharacterAnimController$$OnAnimatorMove
//   void World_Character_CharacterAnimController__OnAnimatorMove (World_Character_CharacterAnimController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterAnimController__OnAnimatorMove(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  long lVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auStack_58 [8];
  
  if ((bRam0000000001ad99e7 & 1) == 0) {
    func_0x00876ab4(0xe75);
    bRam0000000001ad99e7 = 1;
    method = extraout_x1;
  }
  if (((*(char *)(this + 0x2c) /*_useRootMotion*/ == '\0') || (*(char *)(this + 0x60) /*_isGrounded*/ == '\0')) ||
     (fVar5 = (float)UnityEngine_Time__get_deltaTime(0,method), fVar5 <= 0.0)) {
    return;
  }
  uVar3 = *(undefined8 *)(this + 0x40) /*_navAgent*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) != 0) {
    if (*(long *)(this + 0x40) /*_navAgent*/ == 0) goto LAB_00cb8d90;
    uVar1 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(*(long *)(this + 0x40) /*_navAgent*/,0);
    if ((uVar1 & 1) != 0) {
      lVar4 = *(long *)(this + 0x40) /*_navAgent*/;
      lVar2 = UnityEngine_Component__get_transform(this,0);
      if (lVar2 != 0) {
        uVar3 = UnityEngine_Transform__get_position(lVar2,0);
        if (*(long *)(this + 0x38) /*_animator*/ != 0) {
          uVar7 = in_d1;
          uVar8 = in_d2;
          uVar6 = UnityEngine_Animator__get_deltaPosition(*(long *)(this + 0x38) /*_animator*/,0);
          uVar9 = *(undefined4 *)(this + 0x24) /*_moveSpeedMultiplier*/;
          if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar6 = UnityEngine_Vector3__op_Multiply(uVar6,uVar7,uVar8,uVar9,0);
          UnityEngine_Vector3__op_Addition(uVar3,in_d1,in_d2,uVar6,uVar7,uVar8,0);
          if (lVar4 != 0) {
            UnityEngine_AI_NavMeshAgent__set_nextPosition(lVar4,0);
            lVar2 = UnityEngine_Component__get_transform(this,0);
            if ((*(long *)(this + 0x40) /*_navAgent*/ != 0) &&
               (UnityEngine_AI_NavMeshAgent__get_nextPosition(*(long *)(this + 0x40) /*_navAgent*/,0),
               lVar2 != 0)) {
              if (pcRam0000000001addf48 == (code *)0x0) {
                pcRam0000000001addf48 = (code *)func_0x00876a68(&UNK_0148281c,0);
              }
              (*pcRam0000000001addf48)(lVar2,auStack_58 + 0x28);
              return;
            }
          }
        }
      }
      goto LAB_00cb8d90;
    }
  }
  if (*(long *)(this + 0x38) /*_animator*/ != 0) {
    lVar2 = *(long *)(this + 0x30) /*_rigidbody*/;
    uVar3 = UnityEngine_Animator__get_deltaPosition(*(long *)(this + 0x38) /*_animator*/,0);
    uVar7 = UnityEngine_Time__get_deltaTime(0);
    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Vector3__op_Division(uVar3,in_d1,in_d2,uVar7,0);
    if (lVar2 != 0) {
      if (pcRam0000000001adf590 == (code *)0x0) {
        pcRam0000000001adf590 = (code *)func_0x00876a68(&UNK_0149e328,0);
      }
      (*pcRam0000000001adf590)(lVar2,auStack_58 + 0x28);
      return;
    }
  }
LAB_00cb8d90:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb8d94  World.Character.CharacterAnimController$$.ctor
//   void World_Character_CharacterAnimController___ctor (World_Character_CharacterAnimController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterAnimController___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x28) /*_animSpeedMultiplier*/ = 0x3f800000;
  *(undefined1 *)(this + 0x2c) /*_useRootMotion*/ = 1;
  *(undefined8 *)(this + 0x20) /*_runCycleLegOffset*/ = 0x3f8000003e4ccccd;
  *(undefined8 *)(this + 0x18) /*_movingTurnSpeed*/ = 0x4334000043b40000;
  *(undefined1 *)(this + 0x60) /*_isGrounded*/ = 1;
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



