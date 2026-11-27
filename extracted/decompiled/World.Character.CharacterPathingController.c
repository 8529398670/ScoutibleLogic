// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Character.CharacterPathingController

// 012e9a98  World.Character.CharacterPathingController$$get_height
//   float World_Character_CharacterPathingController__get_height (World_Character_CharacterPathingController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float World_Character_CharacterPathingController__get_height(long this,long method)

{
  long lVar1;
  float fVar2;
  
  lVar1 = *(long *)(this + 0x50) /*_navAgent*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adf8e8 == (code *)0x0) {
    pcRam0000000001adf8e8 = (code *)func_0x00876a68(&UNK_014a32f7);
  }
                    /* WARNING: Could not recover jumptable at 0x01333c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar2 = (float)(*pcRam0000000001adf8e8)(lVar1);
  return fVar2;
}



// 012e9ab4  World.Character.CharacterPathingController$$get_targetInteraction
//   World_Interactions_InteractionTarget_o* World_Character_CharacterPathingController__get_targetInteraction (World_Character_CharacterPathingController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Character_CharacterPathingController__get_targetInteraction(long this,long method)

{
  return *(long *)(this + 0x70) /*_targetInteraction*/;
}



// 012e9abc  World.Character.CharacterPathingController$$get_isMoving
//   bool World_Character_CharacterPathingController__get_isMoving (World_Character_CharacterPathingController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_Character_CharacterPathingController__get_isMoving(long this,long method)

{
  bool bVar1;
  float fVar2;
  undefined1 auVar3 [16];
  
  if (*(long *)(this + 0x50) /*_navAgent*/ == 0) {
LAB_012e9b28:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  auVar3 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(*(long *)(this + 0x50) /*_navAgent*/,0);
  method = auVar3._8_8_;
  if ((auVar3._0_8_ & 1) == 0) {
    bVar1 = false;
  }
  else {
    if (*(long *)(this + 0x50) /*_navAgent*/ == 0) goto LAB_012e9b28;
    auVar3 = UnityEngine_AI_NavMeshAgent__get_pathPending(*(long *)(this + 0x50) /*_navAgent*/,0);
    method = auVar3._8_8_;
    if ((auVar3._0_8_ & 1) == 0) {
      if (*(long *)(this + 0x50) /*_navAgent*/ == 0) goto LAB_012e9b28;
      fVar2 = (float)UnityEngine_AI_NavMeshAgent__get_remainingDistance(*(long *)(this + 0x50) /*_navAgent*/,0);
      bVar1 = 0.0 < fVar2;
    }
    else {
      bVar1 = true;
    }
  }
  return bVar1;
}



// 012e9b2c  World.Character.CharacterPathingController$$get_executingPlayerInput
//   bool World_Character_CharacterPathingController__get_executingPlayerInput (World_Character_CharacterPathingController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_Character_CharacterPathingController__get_executingPlayerInput(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x5c) /*_isInputPath*/;
}



// 012e9b34  World.Character.CharacterPathingController$$get_agent
//   UnityEngine_AI_NavMeshAgent_o* World_Character_CharacterPathingController__get_agent (World_Character_CharacterPathingController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Character_CharacterPathingController__get_agent(long this,long method)

{
  return *(long *)(this + 0x50) /*_navAgent*/;
}



// 012e9b3c  World.Character.CharacterPathingController$$get_anim
//   World_Character_CharacterAnimController_o* World_Character_CharacterPathingController__get_anim (World_Character_CharacterPathingController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Character_CharacterPathingController__get_anim(long this,long method)

{
  return *(long *)(this + 0x48) /*_anim*/;
}



// 012e9b44  World.Character.CharacterPathingController$$Awake
//   void World_Character_CharacterPathingController__Awake (World_Character_CharacterPathingController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterPathingController__Awake(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 uVar3;
  float in_s2;
  
  if ((bRam0000000001adeb76 & 1) == 0) {
    func_0x00876ab4(0xe85);
    bRam0000000001adeb76 = 1;
  }
  uVar1 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_CharacterAnimController___);
  *(undefined8 *)(this + 0x48) /*_anim*/ = uVar1;
  lVar2 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_NavMeshAgent___);
  *(long *)(this + 0x50) /*_navAgent*/ = lVar2;
  if (lVar2 != 0) {
    uVar3 = UnityEngine_AI_NavMeshAgent__get_stoppingDistance(lVar2,0);
    *(undefined4 *)(this + 0x58) /*_navStoppingDistance*/ = uVar3;
    if (*(long *)(this + 0x50) /*_navAgent*/ != 0) {
      UnityEngine_AI_NavMeshAgent__set_updatePosition(*(long *)(this + 0x50) /*_navAgent*/,0,0);
      if (*(long *)(this + 0x50) /*_navAgent*/ != 0) {
        UnityEngine_AI_NavMeshAgent__set_updateRotation(*(long *)(this + 0x50) /*_navAgent*/,0,0);
        if (*(long *)(this + 0x50) /*_navAgent*/ != 0) {
          UnityEngine_AI_NavMeshAgent__set_autoTraverseOffMeshLink(*(long *)(this + 0x50) /*_navAgent*/,0,0);
          if (*(char *)(this + 0x24) /*_applyScaling*/ != '\0') {
            lVar2 = UnityEngine_Component__get_transform(this,0);
            if (lVar2 == 0) goto LAB_012e9c44;
            UnityEngine_Transform__get_localScale(lVar2,0);
            *(ulong *)(this + 0x18) /*_stopDistance*/ =
                 CONCAT44((float)((ulong)*(undefined8 *)(this + 0x18) /*_stopDistance*/ >> 0x20) * in_s2,
                          (float)*(undefined8 *)(this + 0x18) /*_stopDistance*/ * in_s2);
            *(float *)(this + 0x20) /*_runDistance*/ = in_s2 * *(float *)(this + 0x20) /*_runDistance*/;
            *(float *)(this + 0x3c) /*_jumpHeight*/ = in_s2 * *(float *)(this + 0x3c) /*_jumpHeight*/;
          }
          return;
        }
      }
    }
  }
LAB_012e9c44:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012e9c48  World.Character.CharacterPathingController$$Update
//   void World_Character_CharacterPathingController__Update (World_Character_CharacterPathingController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterPathingController__Update(long this,long method)

{
  ulong uVar1;
  ulong uVar2;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long method_00;
  long extraout_x1_02;
  long in_x2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong in_d1;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong in_d2;
  ulong uVar12;
  uint uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  undefined1 auVar20 [16];
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  
  if ((bRam0000000001adeb77 & 1) == 0) {
    func_0x00876ab4(0xe8c);
    bRam0000000001adeb77 = 1;
    method = extraout_x1;
  }
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Vector3_TypeInfo,method);
  }
  uVar7 = UnityEngine_Vector3__get_zero(0);
  uVar4 = *(undefined8 *)(this + 0x70) /*_targetInteraction*/;
  uVar9 = in_d1;
  uVar8 = in_d2;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar4,0);
  if ((uVar1 & 1) != 0) {
    if (*(long *)(this + 0x70) /*_targetInteraction*/ == 0) goto LAB_012ea32c;
    if (*(char *)(*(long *)(this + 0x70) /*_targetInteraction*/ + 0x20) == '\0') {
      World_Character_CharacterPathingController__Stop(this,true,in_x2);
      World_Character_CharacterPathingController__UpdateSpeed(this,method_00);
      if (*(long *)(this + 0x50) /*_navAgent*/ == 0) goto LAB_012ea32c;
      uVar5 = UnityEngine_AI_NavMeshAgent__get_desiredVelocity(*(long *)(this + 0x50) /*_navAgent*/,0);
      uStack_80 = CONCAT44((int)uVar9,uVar5);
      uStack_78 = (undefined4)uVar8;
      uVar7 = func_0x0129d28c(&uStack_80,0);
      uVar4 = 0;
      if (*(char *)(this + 0x24) /*_applyScaling*/ != '\0') {
        uVar1 = uVar8;
        lVar3 = UnityEngine_Component__get_transform(this,0);
        if (lVar3 == 0) goto LAB_012ea32c;
        UnityEngine_Transform__get_localScale(lVar3,0);
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar7 = UnityEngine_Vector3__op_Multiply(uVar7,uVar9,uVar8,uVar1,0);
      }
      goto LAB_012ea2ec;
    }
  }
  if (*(long *)(this + 0x50) /*_navAgent*/ == 0) goto LAB_012ea32c;
  uVar1 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(*(long *)(this + 0x50) /*_navAgent*/,0);
  if ((uVar1 & 1) == 0) {
    World_Character_CharacterPathingController__Stop(this,false,in_x2);
    uVar9 = in_d1;
    uVar8 = in_d2;
  }
  else {
    if (*(long *)(this + 0x50) /*_navAgent*/ == 0) goto LAB_012ea32c;
    uVar4 = UnityEngine_AI_NavMeshAgent__get_remainingDistance(*(long *)(this + 0x50) /*_navAgent*/,0);
    if (*(long *)(this + 0x50) /*_navAgent*/ == 0) goto LAB_012ea32c;
    uVar1 = UnityEngine_AI_NavMeshAgent__get_isOnOffMeshLink(*(long *)(this + 0x50) /*_navAgent*/,0);
    lVar3 = *(long *)(this + 0x50) /*_navAgent*/;
    if (lVar3 == 0) goto LAB_012ea32c;
    if ((uVar1 & 1) != 0) {
      UnityEngine_AI_NavMeshAgent__get_currentOffMeshLinkData(&uStack_d0,lVar3,0);
      if (*(char *)(this + 0x5d) /*_wasOnOML*/ == '\0') {
        uVar1 = (ulong)uStack_b0;
        uVar10 = (ulong)uStack_ac;
        *(undefined4 *)(this + 0x60) /*_jumpTime*/ = 0;
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar9 = uVar1;
        uVar8 = uVar10;
        uVar5 = UnityEngine_Vector3__op_Subtraction
                          (uStack_b4,uVar1,uVar10,uStack_c0,uStack_bc,uStack_b8,0);
        uStack_80 = CONCAT44((int)uVar9,uVar5);
        uStack_78 = (undefined4)uVar8;
        uVar4 = func_0x0129d5fc(&uStack_80,0);
        if (*(long *)(this + 0x50) /*_navAgent*/ == 0) goto LAB_012ea32c;
        uVar5 = UnityEngine_AI_NavMeshAgent__get_areaMask(*(long *)(this + 0x50) /*_navAgent*/,0);
        uVar9 = uVar1;
        uVar8 = uVar10;
        uVar2 = UnityEngine_AI_NavMesh__SamplePosition
                          (uStack_b4,uVar1,uVar10,uVar4,&uStack_a8,uVar5,0);
        if ((uVar2 & 1) != 0) {
          uStack_b4 = func_0x01333ca4(&uStack_a8,0);
          uVar1 = uVar9;
          uVar10 = uVar8;
        }
        *(undefined4 *)(this + 0x84) /*_jumpEndPos*/ = uStack_b4;
        *(int *)(this + 0x88) = (int)uVar1;
        *(int *)(this + 0x8c) = (int)uVar10;
        lVar3 = UnityEngine_Component__get_transform(this,0);
        if (lVar3 == 0) goto LAB_012ea32c;
        uVar5 = UnityEngine_Transform__get_position(lVar3,0);
        *(undefined4 *)(this + 0x78) /*_jumpStartPos*/ = uVar5;
        *(int *)(this + 0x7c) = (int)uVar9;
        *(int *)(this + 0x80) = (int)uVar8;
        *(undefined1 *)(this + 0x5d) /*_wasOnOML*/ = 1;
        if (*(long *)(this + 0x48) /*_anim*/ == 0) goto LAB_012ea32c;
        World_Character_CharacterAnimController__SetGrounded(*(long *)(this + 0x48) /*_anim*/,false,0);
      }
      fVar16 = *(float *)(this + 0x60) /*_jumpTime*/;
      fVar18 = *(float *)(this + 0x38) /*_jumpDuration*/;
      fVar6 = (float)UnityEngine_Time__get_deltaTime(0);
      fVar14 = *(float *)(this + 0x38) /*_jumpDuration*/;
      fVar6 = fVar16 + fVar6;
      *(float *)(this + 0x60) /*_jumpTime*/ = fVar6;
      if (fVar18 <= fVar16) {
        uVar4 = 0;
        uVar9 = in_d1;
        uVar8 = in_d2;
        if (fVar14 + *(float *)(this + 0x40) /*_landDuration*/ <= fVar6) {
          *(undefined4 *)(this + 0x60) /*_jumpTime*/ = 0;
          *(undefined1 *)(this + 0x5d) /*_wasOnOML*/ = 0;
          if (0.0 < *(float *)(this + 0x40) /*_landDuration*/) {
            *(undefined4 *)(this + 100) = 0;
            *(undefined4 *)(this + 0x68) /*_currentSpeed*/ = 0;
          }
          if (*(long *)(this + 0x50) /*_navAgent*/ == 0) goto LAB_012ea32c;
          UnityEngine_AI_NavMeshAgent__CompleteOffMeshLink(*(long *)(this + 0x50) /*_navAgent*/,0);
        }
      }
      else {
        if (fVar14 <= fVar6) {
          if (*(long *)(this + 0x48) /*_anim*/ == 0) goto LAB_012ea32c;
          uVar1 = (ulong)*(uint *)(this + 0x84) /*_jumpEndPos*/;
          uVar10 = (ulong)*(uint *)(this + 0x88);
          uVar2 = (ulong)*(uint *)(this + 0x8c);
          World_Character_CharacterAnimController__SetGrounded(*(long *)(this + 0x48) /*_anim*/,true,0);
          if (*(float *)(this + 0x40) /*_landDuration*/ <= 0.0) {
            *(undefined1 *)(this + 0x5d) /*_wasOnOML*/ = 0;
            if (*(long *)(this + 0x50) /*_navAgent*/ == 0) goto LAB_012ea32c;
            UnityEngine_AI_NavMeshAgent__CompleteOffMeshLink(*(long *)(this + 0x50) /*_navAgent*/,0);
            if (*(long *)(this + 0x50) /*_navAgent*/ == 0) goto LAB_012ea32c;
            uVar5 = UnityEngine_AI_NavMeshAgent__get_desiredVelocity(*(long *)(this + 0x50) /*_navAgent*/,0);
            uStack_80 = CONCAT44((int)uVar9,uVar5);
            uStack_78 = (undefined4)uVar8;
            uVar7 = func_0x0129d28c(&uStack_80,0);
          }
          else {
            lVar3 = UnityEngine_Component__get_transform(this,0);
            if (lVar3 == 0) goto LAB_012ea32c;
            uVar4 = UnityEngine_Transform__get_position(lVar3,0);
            if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            uVar11 = uVar10;
            uVar12 = uVar2;
            uVar7 = UnityEngine_Vector3__op_Subtraction(uVar1,uVar10,uVar2,uVar4,uVar9,uVar8,0);
            uVar9 = uVar11;
            uVar8 = uVar12;
          }
          uVar4 = 0;
        }
        else {
          if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar4 = func_0x006f97b0((fVar6 / fVar14) * 3.1415927);
          uVar5 = *(undefined4 *)(this + 0x78) /*_jumpStartPos*/;
          uVar10 = (ulong)*(uint *)(this + 0x7c);
          uVar2 = (ulong)*(uint *)(this + 0x80);
          uVar15 = *(undefined4 *)(this + 0x84) /*_jumpEndPos*/;
          uVar19 = *(undefined4 *)(this + 0x88);
          uVar17 = *(undefined4 *)(this + 0x8c);
          fVar14 = *(float *)(this + 0x60) /*_jumpTime*/;
          fVar6 = *(float *)(this + 0x38) /*_jumpDuration*/;
          if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar7 = UnityEngine_Vector3__Lerp
                            (uVar5,uVar10,uVar2,uVar15,uVar19,uVar17,fVar14 / fVar6,0);
          uStack_c8 = 0;
          uStack_d0 = 0;
          func_0x01299d58(0,(float)uVar4 * *(float *)(this + 0x3c) /*_jumpHeight*/,0,&uStack_d0,0);
          uVar1 = UnityEngine_Vector3__op_Addition
                            (uVar7,uVar10,uVar2,uStack_d0 & 0xffffffff,uStack_d0._4_4_,uStack_c8,0);
          uVar11 = uVar10;
          uVar12 = uVar2;
          lVar3 = UnityEngine_Component__get_transform(this,0);
          if (lVar3 == 0) goto LAB_012ea32c;
          uVar7 = UnityEngine_Transform__get_position(lVar3,0);
          uVar9 = uVar10;
          uVar8 = uVar2;
          uVar7 = UnityEngine_Vector3__op_Subtraction(uVar1,uVar10,uVar2,uVar7,uVar11,uVar12,0);
        }
        lVar3 = UnityEngine_Component__get_transform(this,0);
        if (lVar3 == 0) goto LAB_012ea32c;
        UnityEngine_Transform__set_position(uVar1,uVar10,uVar2,lVar3,0);
      }
      goto LAB_012ea2ec;
    }
    auVar20 = UnityEngine_AI_NavMeshAgent__get_pathPending(lVar3,0);
    lVar3 = auVar20._8_8_;
    fVar6 = (float)uVar4;
    if ((auVar20._0_8_ & 1) == 0) {
      if (*(long *)(this + 0x50) /*_navAgent*/ == 0) goto LAB_012ea32c;
      fVar14 = (float)UnityEngine_AI_NavMeshAgent__get_stoppingDistance(*(long *)(this + 0x50) /*_navAgent*/,0);
      lVar3 = extraout_x1_00;
      if (fVar6 <= fVar14) {
        World_Character_CharacterPathingController__FinishPath(this,true,in_x2);
        lVar3 = extraout_x1_01;
      }
    }
    fVar14 = *(float *)(this + 0x18) /*_stopDistance*/;
    if (fVar14 <= fVar6) {
      fVar14 = *(float *)(this + 0x1c) /*_walkDistance*/;
      if (fVar14 <= fVar6) {
        fVar16 = *(float *)(this + 0x20) /*_runDistance*/;
        if (fVar6 < fVar16) {
          uVar5 = *(undefined4 *)(this + 0x2c) /*_walkSpeed*/;
          uVar13 = *(uint *)(this + 0x30) /*_runSpeed*/;
          if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar8 = UnityEngine_Mathf__InverseLerp(fVar14,fVar16,uVar4,0);
          goto LAB_012ea228;
        }
        uVar5 = *(undefined4 *)(this + 0x30) /*_runSpeed*/;
      }
      else {
        uVar5 = *(undefined4 *)(this + 0x2c) /*_walkSpeed*/;
      }
      *(undefined4 *)(this + 100) = uVar5;
    }
    else {
      uVar5 = *(undefined4 *)(this + 0x28) /*_stopSpeed*/;
      uVar13 = *(uint *)(this + 0x2c) /*_walkSpeed*/;
      if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar8 = (ulong)(uint)(fVar6 / fVar14);
LAB_012ea228:
      uVar9 = (ulong)uVar13;
      uVar5 = UnityEngine_Mathf__Lerp(uVar5,0);
      *(undefined4 *)(this + 100) = uVar5;
      lVar3 = extraout_x1_02;
    }
    World_Character_CharacterPathingController__UpdateSpeed(this,lVar3);
    if (*(long *)(this + 0x50) /*_navAgent*/ == 0) {
LAB_012ea32c:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar5 = UnityEngine_AI_NavMeshAgent__get_desiredVelocity(*(long *)(this + 0x50) /*_navAgent*/,0);
    uStack_80 = CONCAT44((int)uVar9,uVar5);
    uStack_78 = (undefined4)uVar8;
    uVar7 = func_0x0129d28c(&uStack_80,0);
  }
  uVar4 = 0;
LAB_012ea2ec:
  World_Character_CharacterPathingController__UpdateAnim(uVar7,uVar9,uVar8,uVar4,this,0);
  return;
}



// 012ea330  World.Character.CharacterPathingController$$Stop
//   void World_Character_CharacterPathingController__Stop (World_Character_CharacterPathingController_o* this, bool decelerate, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterPathingController__Stop(long this,bool decelerate,long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  
  if ((bRam0000000001adeb7b & 1) == 0) {
    func_0x00876ab4(0xe89);
    bRam0000000001adeb7b = 1;
  }
  uVar3 = *(undefined8 *)(this + 0x70) /*_targetInteraction*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) != 0) {
    plVar4 = *(long **)(this + 0x70) /*_targetInteraction*/;
    uVar3 = UnityEngine_Component__GetComponent_object_
                      (this,_Method_UnityEngine_Component_GetComponent_GameCharacter___);
    if (plVar4 == (long *)0x0) goto LAB_012ea47c;
    (**(code **)(*plVar4 + 400))(plVar4,uVar3,*(undefined8 *)(*plVar4 + 0x198));
  }
  *(undefined8 *)(this + 0x90) /*onDestinationReached*/ = 0;
  *(undefined8 *)(this + 0x70) /*_targetInteraction*/ = 0;
  if (*(long *)(this + 0x50) /*_navAgent*/ == 0) goto LAB_012ea47c;
  uVar1 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(*(long *)(this + 0x50) /*_navAgent*/,0);
  if ((uVar1 & 1) != 0) {
    if (*(long *)(this + 0x50) /*_navAgent*/ == 0) goto LAB_012ea47c;
    UnityEngine_AI_NavMeshAgent__Stop(*(long *)(this + 0x50) /*_navAgent*/,0);
    if (*(long *)(this + 0x50) /*_navAgent*/ == 0) goto LAB_012ea47c;
    UnityEngine_AI_NavMeshAgent__ResetPath(*(long *)(this + 0x50) /*_navAgent*/,0);
  }
  if (*(long *)(this + 0x50) /*_navAgent*/ == 0) {
LAB_012ea47c:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_AI_NavMeshAgent__set_stoppingDistance
            (*(undefined4 *)(this + 0x58) /*_navStoppingDistance*/,*(long *)(this + 0x50) /*_navAgent*/,0);
  if (!decelerate) {
    lVar2 = *(long *)(this + 0x50) /*_navAgent*/;
    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Vector3__get_zero(0);
    if (lVar2 == 0) goto LAB_012ea47c;
    UnityEngine_AI_NavMeshAgent__set_velocity(lVar2,0);
    *(undefined4 *)(this + 0x68) /*_currentSpeed*/ = 0;
  }
  *(undefined4 *)(this + 100) = 0;
  *(undefined1 *)(this + 0x5d) /*_wasOnOML*/ = 0;
  return;
}



// 012ea480  World.Character.CharacterPathingController$$UpdateSpeed
//   void World_Character_CharacterPathingController__UpdateSpeed (World_Character_CharacterPathingController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterPathingController__UpdateSpeed(long this,long method)

{
  long extraout_x1;
  float fVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  
  if ((bRam0000000001adeb7c & 1) == 0) {
    func_0x00876ab4(0xe8b);
    bRam0000000001adeb7c = 1;
    method = extraout_x1;
  }
  fVar6 = *(float *)(this + 0x34) /*_acceleration*/;
  fVar1 = (float)UnityEngine_Time__get_deltaTime(0,method);
  uVar3 = *(undefined4 *)(this + 100);
  uVar4 = *(undefined4 *)(this + 0x28) /*_stopSpeed*/;
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  fVar6 = fVar6 * fVar1;
  uVar2 = UnityEngine_Mathf__Clamp(uVar3,uVar4,uVar3,0);
  fVar5 = *(float *)(this + 0x68) /*_currentSpeed*/;
  fVar1 = (float)uVar2;
  *(float *)(this + 100) = fVar1;
  if (fVar5 <= fVar1) {
    if (fVar1 <= fVar5) {
      return;
    }
    if (((*(byte *)(_System_Math_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_System_Math_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar3 = System_Math__Min(uVar2,fVar6 + fVar5,0);
  }
  else {
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar3 = UnityEngine_Mathf__Max(uVar2,fVar5 - fVar6,0);
  }
  *(undefined4 *)(this + 0x68) /*_currentSpeed*/ = uVar3;
  return;
}



// 012ea598  World.Character.CharacterPathingController$$FinishPath
//   void World_Character_CharacterPathingController__FinishPath (World_Character_CharacterPathingController_o* this, bool decelerate, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterPathingController__FinishPath(long this,bool decelerate,long method)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  long *plVar14;
  long lStack_48;
  
  lVar11 = *(long *)(this + 0x90) /*onDestinationReached*/;
  World_Character_CharacterPathingController__Stop(this,decelerate,method);
  if (lVar11 == 0) {
    return;
  }
  uVar7 = 0;
  lStack_48 = lVar11;
  lVar8 = *(long *)(lVar11 + 0x68);
  if (lVar8 == 0) {
    plVar14 = &lStack_48;
    lVar13 = 1;
  }
  else {
    lVar13 = *(long *)(lVar8 + 0x18);
    if (lVar13 == 0) {
      return;
    }
    plVar14 = (long *)(lVar8 + 0x20);
  }
  lVar8 = 0;
  do {
    lVar9 = plVar14[lVar8];
    plVar1 = *(long **)(lVar9 + 0x20);
    lVar3 = *(long *)(lVar9 + 0x28);
    pcVar12 = *(code **)(lVar9 + 0x10);
    if (*(short *)(lVar3 + 0x48) == -1) {
      func_0x00876b68(lVar3,uVar7);
    }
    uVar5 = func_0x00876adc(lVar3);
    if ((uVar5 & 1) == 0) {
      if ((((plVar1 == (long *)0x0) || (*(short *)(lVar3 + 0x48) == -1)) ||
          ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(lVar11 + 0x18) == 0))
      goto LAB_00e254a4;
      uVar5 = func_0x00876ad4(lVar3);
      uVar6 = func_0x00876d20(lVar3);
      if ((uVar5 & 1) == 0) {
        uVar2 = *(ushort *)(lVar3 + 0x48);
        if ((uVar6 & 1) == 0) {
          lVar3 = *plVar1 + (ulong)uVar2 * 0x10;
          (**(code **)(lVar3 + 0x130))(plVar1,*(undefined8 *)(lVar3 + 0x138));
          uVar7 = extraout_x1;
          goto LAB_00e254b0;
        }
        lVar3 = func_0x00876ad8(lVar3);
        lVar9 = *plVar1;
        if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
          uVar5 = 0;
          piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == lVar3) {
              puVar4 = (undefined8 *)(lVar9 + (ulong)(*piVar10 + (uint)uVar2) * 0x10 + 0x130);
              goto LAB_00e253cc;
            }
            uVar5 = uVar5 + 1;
            piVar10 = piVar10 + 4;
          } while (uVar5 < *(ushort *)(lVar9 + 0x126));
        }
        puVar4 = (undefined8 *)func_0x00828490(plVar1,lVar3,(ulong)uVar2);
LAB_00e253cc:
        pcVar12 = (code *)*puVar4;
        puVar4 = (undefined8 *)puVar4[1];
      }
      else {
        if ((uVar6 & 1) == 0) {
          uVar7 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138);
        }
        else {
          lVar9 = *plVar1;
          if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
            uVar5 = 0;
            piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)(lVar3 + 0x18)) {
                lVar9 = lVar9 + (ulong)(*piVar10 + (uint)*(ushort *)(lVar3 + 0x48)) * 0x10 + 0x130;
                goto LAB_00e253a4;
              }
              uVar5 = uVar5 + 1;
              piVar10 = piVar10 + 4;
            } while (uVar5 < *(ushort *)(lVar9 + 0x126));
          }
          lVar9 = func_0x00828490(plVar1);
LAB_00e253a4:
          uVar7 = *(undefined8 *)(lVar9 + 8);
        }
        puVar4 = (undefined8 *)func_0x00876b5c(uVar7,lVar3);
        pcVar12 = (code *)*puVar4;
      }
      (*pcVar12)(plVar1,puVar4);
      uVar7 = extraout_x1_00;
    }
    else if (*(char *)(lVar3 + 0x4a) == '\0') {
      (*pcVar12)(lVar3);
      uVar7 = extraout_x1_01;
    }
    else {
LAB_00e254a4:
      (*pcVar12)(plVar1,lVar3);
      uVar7 = extraout_x1_02;
    }
LAB_00e254b0:
    lVar8 = lVar8 + 1;
    if (lVar8 == lVar13) {
      return;
    }
  } while( true );
}



// 012ea5d4  World.Character.CharacterPathingController$$UpdateAnim
//   void World_Character_CharacterPathingController__UpdateAnim (World_Character_CharacterPathingController_o* __this, UnityEngine_Vector3_o normalizedVector, bool crouch, float jumpIntensity, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void World_Character_CharacterPathingController__UpdateAnim
               (undefined8 this,undefined8 param_2,ulong param_3,undefined4 param_4,long param_5,
               byte param_6)

{
  long lVar1;
  long method;
  long method_00;
  long method_01;
  long __this;
  float fVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined1 auStack_d0 [128];
  
  if ((bRam0000000001adeb7d & 1) == 0) {
    func_0x00876ab4(0xe8a);
    bRam0000000001adeb7d = 1;
  }
  __this = *(long *)(param_5 + 0x48);
  uVar4 = *(undefined4 *)(param_5 + 0x68);
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar4 = UnityEngine_Vector3__op_Multiply(this,param_2,param_3,uVar4,0);
  if (__this == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  method_01 = 0;
  if ((bRam0000000001ad99e1 & 1) == 0) {
    func_0x00876ab4(0xe74);
    bRam0000000001ad99e1 = 1;
  }
  fVar2 = (float)func_0x0129d5fc(auStack_d0 + 0x80,0);
  if (1.0 < fVar2) {
    func_0x0129d19c(auStack_d0 + 0x80,0);
  }
  lVar1 = UnityEngine_Component__get_transform(__this,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  fVar2 = (float)param_2;
  param_3 = param_3 & 0xffffffff;
  uVar3 = UnityEngine_Transform__InverseTransformDirection(uVar4,lVar1,0);
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar4 = func_0x006f8c90(uVar3,param_3);
  *(undefined4 *)(__this + 100) = uVar4;
  *(undefined4 *)(__this + 0x6c) = param_4;
  *(int *)(__this + 0x68) = (int)param_3;
  World_Character_CharacterAnimController__ApplyExtraTurnRotation(__this,method);
  if (*(char *)(__this + 0x60) == '\0') {
    World_Character_CharacterAnimController__HandleAirborneMovement(__this,fVar2,method_00);
  }
  World_Character_CharacterAnimController__UpdateCrouch(__this,(bool)(param_6 & 1),method_01);
  World_Character_CharacterAnimController__UpdateAnimator
            (uVar3 & 0xffffffff,fVar2,param_3 & 0xffffffff,__this);
  return;
}



// 012ea6a0  World.Character.CharacterPathingController$$MoveToInteraction
//   void World_Character_CharacterPathingController__MoveToInteraction (World_Character_CharacterPathingController_o* this, World_Interactions_InteractionTarget_o* interaction, bool isPlayerInput, System_Action_o* onDestinationReached, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterPathingController__MoveToInteraction
               (long this,long interaction,bool isPlayerInput,long onDestinationReached,
               long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  
  if ((bRam0000000001adeb78 & 1) == 0) {
    func_0x00876ab4(0xe86);
    bRam0000000001adeb78 = 1;
  }
  uVar3 = *(undefined8 *)(this + 0x70) /*_targetInteraction*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Equality(uVar3,interaction,0);
  if ((uVar1 & 1) != 0) {
    return;
  }
  if ((interaction != 0) && (*(long *)(interaction + 0x18) != 0)) {
    plVar4 = *(long **)(this + 0x70) /*_targetInteraction*/;
    lVar2 = UnityEngine_GameObject__get_transform(*(long *)(interaction + 0x18),0);
    if (lVar2 != 0) {
      UnityEngine_Transform__get_position(lVar2,0);
      World_Character_CharacterPathingController__SetDestination(this);
      *(long *)(this + 0x70) /*_targetInteraction*/ = interaction;
      if (*(long *)(this + 0x50) /*_navAgent*/ != 0) {
        UnityEngine_AI_NavMeshAgent__set_stoppingDistance
                  (*(undefined4 *)(interaction + 0x24),*(long *)(this + 0x50) /*_navAgent*/,0);
        *(bool *)(this + 0x5c) /*_isInputPath*/ = isPlayerInput;
        *(long *)(this + 0x90) /*onDestinationReached*/ = onDestinationReached;
        if ((isPlayerInput) && (*(long *)(this + 0x98) /*onInput*/ != 0)) {
          System_Action__Invoke(*(long *)(this + 0x98) /*onInput*/,0);
        }
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar1 = UnityEngine_Object__op_Implicit(plVar4,0);
        if ((uVar1 & 1) != 0) {
          uVar3 = UnityEngine_Component__GetComponent_object_
                            (this,_Method_UnityEngine_Component_GetComponent_GameCharacter___);
          if (plVar4 == (long *)0x0) goto LAB_012ea84c;
          (**(code **)(*plVar4 + 400))(plVar4,uVar3,*(undefined8 *)(*plVar4 + 0x198));
        }
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar1 = UnityEngine_Object__op_Implicit(interaction,0);
        if ((uVar1 & 1) == 0) {
          return;
        }
        uVar3 = UnityEngine_Component__GetComponent_object_
                          (this,_Method_UnityEngine_Component_GetComponent_GameCharacter___);
                    /* WARNING: Could not recover jumptable at 0x012ea834. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(long *)interaction + 0x180))
                  (interaction,uVar3,*(undefined8 *)(*(long *)interaction + 0x188));
        return;
      }
    }
  }
LAB_012ea84c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012ea850  World.Character.CharacterPathingController$$SetDestination
//   void World_Character_CharacterPathingController__SetDestination (World_Character_CharacterPathingController_o* __this, UnityEngine_Vector3_o point, const MethodInfo* method);

void World_Character_CharacterPathingController__SetDestination(long this)

{
  long lVar1;
  
  if (*(long *)(this + 0x50) /*_navAgent*/ != 0) {
    UnityEngine_AI_NavMeshAgent__SetDestination(*(long *)(this + 0x50) /*_navAgent*/,0);
    lVar1 = *(long *)(this + 0x50) /*_navAgent*/;
    if (lVar1 != 0) {
      if (pcRam0000000001adf8b0 == (code *)0x0) {
        pcRam0000000001adf8b0 = (code *)func_0x00876a68(&UNK_014a31b8);
      }
                    /* WARNING: Could not recover jumptable at 0x01333910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adf8b0)(lVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012ea88c  World.Character.CharacterPathingController$$MoveToPoint
//   void World_Character_CharacterPathingController__MoveToPoint (World_Character_CharacterPathingController_o* __this, UnityEngine_Vector3_o point, bool isPlayerInput, System_Action_o* onDestinationReached, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void World_Character_CharacterPathingController__MoveToPoint
               (undefined8 this,undefined8 param_2,undefined8 param_3,long param_4,byte param_5,
               undefined8 param_6)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  
  if ((bRam0000000001adeb79 & 1) == 0) {
    func_0x00876ab4(0xe87);
    bRam0000000001adeb79 = 1;
  }
  plVar3 = *(long **)(param_4 + 0x70);
  World_Character_CharacterPathingController__SetDestination(this,param_2,param_3,param_4);
  *(undefined8 *)(param_4 + 0x70) = 0;
  if (*(long *)(param_4 + 0x50) != 0) {
    UnityEngine_AI_NavMeshAgent__set_stoppingDistance
              (*(undefined4 *)(param_4 + 0x58),*(long *)(param_4 + 0x50),0);
    *(byte *)(param_4 + 0x5c) = param_5 & 1;
    *(undefined8 *)(param_4 + 0x90) = param_6;
    if (((param_5 & 1) != 0) && (*(long *)(param_4 + 0x98) != 0)) {
      System_Action__Invoke(*(long *)(param_4 + 0x98),0);
    }
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar1 = UnityEngine_Object__op_Implicit(plVar3,0);
    if ((uVar1 & 1) == 0) {
      return;
    }
    uVar2 = UnityEngine_Component__GetComponent_object_
                      (param_4,_Method_UnityEngine_Component_GetComponent_GameCharacter___);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x012ea99c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 400))(plVar3,uVar2,*(undefined8 *)(*plVar3 + 0x198));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012ea9bc  World.Character.CharacterPathingController$$RenderPath
//   void World_Character_CharacterPathingController__RenderPath (World_Character_CharacterPathingController_o* this, UnityEngine_LineRenderer_o* line, UnityEngine_GameObject_o* groundAnim, UnityEngine_GameObject_o* interactionAnim, bool inputOnly, bool reverseLine, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterPathingController__RenderPath
               (long this,long line,long groundAnim,long interactionAnim,bool inputOnly,
               bool reverseLine,long method)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  byte bVar8;
  long lVar9;
  
  if ((bRam0000000001adeb7a & 1) == 0) {
    func_0x00876ab4(0xe88);
    bRam0000000001adeb7a = 1;
  }
  if (*(long *)(this + 0x50) /*_navAgent*/ != 0) {
    uVar4 = UnityEngine_AI_NavMeshAgent__get_hasPath(*(long *)(this + 0x50) /*_navAgent*/,0);
    if ((uVar4 & 1) == 0) {
      bVar8 = 0;
    }
    else if (*(char *)(this + 0x5c) /*_isInputPath*/ == '\0') {
      bVar8 = ~inputOnly & 1;
    }
    else {
      bVar8 = 1;
    }
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar4 = UnityEngine_Object__op_Implicit(interactionAnim,0);
    if ((uVar4 & 1) != 0) {
      uVar7 = *(undefined8 *)(this + 0x70) /*_targetInteraction*/;
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      bVar3 = UnityEngine_Object__op_Implicit(uVar7,0);
      if (interactionAnim == 0) goto LAB_012ead60;
      if ((bVar8 & bVar3) == 0) {
        UnityEngine_GameObject__SetActive(interactionAnim,0,0);
      }
      else {
        uVar4 = UnityEngine_GameObject__get_activeSelf(interactionAnim,0);
        if ((uVar4 & 1) == 0) {
          lVar5 = func_0x00876b7c(_System_Collections_Generic_List_ParticleSystem__TypeInfo);
          System_Collections_Generic_List_PersistentQueueOperation____ctor
                    (lVar5,_Method_System_Collections_Generic_List_ParticleSystem___ctor__);
          UnityEngine_GameObject__GetComponentsInChildren_ParticleSystem_
                    (interactionAnim,lVar5,
                     _Method_UnityEngine_GameObject_GetComponentsInChildren_ParticleSystem___);
          if (lVar5 == 0) goto LAB_012ead60;
          uVar1 = *(uint *)(lVar5 + 0x18);
          if (0 < (int)uVar1) {
            lVar9 = 0;
            uVar2 = uVar1;
            while( true ) {
              if (uVar2 <= (uint)lVar9) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar6 = *(long *)(*(long *)(lVar5 + 0x10) + lVar9 * 8 + 0x20);
              if (lVar6 == 0) goto LAB_012ead60;
              UnityEngine_ParticleSystem__set_time(0,lVar6,0);
              if ((int)uVar1 <= (int)((uint)lVar9 + 1)) break;
              uVar2 = *(uint *)(lVar5 + 0x18);
              lVar9 = lVar9 + 1;
            }
          }
        }
        UnityEngine_GameObject__SetActive(interactionAnim,1,0);
        lVar5 = UnityEngine_GameObject__get_transform(interactionAnim,0);
        if ((((*(long *)(this + 0x70) /*_targetInteraction*/ == 0) ||
             (lVar9 = *(long *)(*(long *)(this + 0x70) /*_targetInteraction*/ + 0x18), lVar9 == 0)) ||
            (lVar9 = UnityEngine_GameObject__get_transform(lVar9,0), lVar9 == 0)) ||
           (UnityEngine_Transform__get_position(lVar9,0), lVar5 == 0)) goto LAB_012ead60;
        UnityEngine_Transform__set_position(lVar5,0);
      }
    }
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar4 = UnityEngine_Object__op_Implicit(groundAnim,0);
    if ((uVar4 & 1) != 0) {
      uVar7 = *(undefined8 *)(this + 0x70) /*_targetInteraction*/;
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      bVar3 = UnityEngine_Object__op_Implicit(uVar7,0);
      if (groundAnim == 0) goto LAB_012ead60;
      if ((bVar8 & (bVar3 ^ 0xff)) == 0) {
        UnityEngine_GameObject__SetActive(groundAnim,0,0);
      }
      else {
        UnityEngine_GameObject__SetActive(groundAnim,1,0);
        lVar5 = UnityEngine_GameObject__get_transform(groundAnim,0);
        if ((*(long *)(this + 0x50) /*_navAgent*/ == 0) ||
           (UnityEngine_AI_NavMeshAgent__get_destination(*(long *)(this + 0x50) /*_navAgent*/,0), lVar5 == 0))
        goto LAB_012ead60;
        UnityEngine_Transform__set_position(lVar5,0);
      }
    }
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar4 = UnityEngine_Object__op_Implicit(line,0);
    if ((uVar4 & 1) == 0) {
      return;
    }
    if (line != 0) {
      if (bVar8 == 0) {
        if (pcRam0000000001adc0a0 == (code *)0x0) {
          pcRam0000000001adc0a0 = (code *)func_0x00876a68(&UNK_0146e4c0);
        }
                    /* WARNING: Could not recover jumptable at 0x00f59f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adc0a0)(line,0);
        return;
      }
      UnityEngine_Renderer__set_enabled(line,1,0);
      if ((*(long *)(this + 0x50) /*_navAgent*/ != 0) &&
         (lVar5 = UnityEngine_AI_NavMeshAgent__get_path(*(long *)(this + 0x50) /*_navAgent*/,0), lVar5 != 0)) {
        lVar5 = UnityEngine_AI_NavMeshPath__get_corners(lVar5,0);
        if (reverseLine) {
          System_Array__Reverse(lVar5,0);
        }
        if (lVar5 != 0) {
          UnityEngine_LineRenderer__set_positionCount(line,*(undefined4 *)(lVar5 + 0x18),0);
          if (pcRam0000000001adb2f8 == (code *)0x0) {
            pcRam0000000001adb2f8 = (code *)func_0x00876a68(&UNK_01469bfc);
          }
                    /* WARNING: Could not recover jumptable at 0x00eac5cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000001adb2f8)(line,lVar5);
          return;
        }
      }
    }
  }
LAB_012ead60:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012ead64  World.Character.CharacterPathingController$$.ctor
//   void World_Character_CharacterPathingController___ctor (World_Character_CharacterPathingController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterPathingController___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x20) /*_runDistance*/ = 0x40a00000;
  *(undefined1 *)(this + 0x24) /*_applyScaling*/ = 1;
  *(undefined8 *)(this + 0x18) /*_stopDistance*/ = 0x400000003f000000;
  *(undefined8 *)(this + 0x30) /*_runSpeed*/ = 0x3f0000003f800000;
  *(undefined8 *)(this + 0x28) /*_stopSpeed*/ = 0x3f0000003dcccccd;
  *(undefined8 *)(this + 0x38) /*_jumpDuration*/ = 0x3e99999a3e99999a;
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



