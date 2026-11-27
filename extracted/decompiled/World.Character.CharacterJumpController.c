// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Character.CharacterJumpController

// 012e95d8  World.Character.CharacterJumpController$$get_jumpDuration
//   float World_Character_CharacterJumpController__get_jumpDuration (World_Character_CharacterJumpController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float World_Character_CharacterJumpController__get_jumpDuration(long this,long method)

{
  return *(float *)(this + 0x18) /*_jumpDuration*/;
}



// 012e95e0  World.Character.CharacterJumpController$$set_jumpDuration
//   void World_Character_CharacterJumpController__set_jumpDuration (World_Character_CharacterJumpController_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterJumpController__set_jumpDuration(long this,float value,long method)

{
  *(float *)(this + 0x18) /*_jumpDuration*/ = value;
  return;
}



// 012e95e8  World.Character.CharacterJumpController$$get_jumpHeight
//   float World_Character_CharacterJumpController__get_jumpHeight (World_Character_CharacterJumpController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float World_Character_CharacterJumpController__get_jumpHeight(long this,long method)

{
  return *(float *)(this + 0x1c) /*_jumpHeight*/;
}



// 012e95f0  World.Character.CharacterJumpController$$set_jumpHeight
//   void World_Character_CharacterJumpController__set_jumpHeight (World_Character_CharacterJumpController_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterJumpController__set_jumpHeight(long this,float value,long method)

{
  *(float *)(this + 0x1c) /*_jumpHeight*/ = value;
  return;
}



// 012e95f8  World.Character.CharacterJumpController$$get_isJumping
//   bool World_Character_CharacterJumpController__get_isJumping (World_Character_CharacterJumpController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_Character_CharacterJumpController__get_isJumping(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x30) /*_jumping*/;
}



// 012e9600  World.Character.CharacterJumpController$$Awake
//   void World_Character_CharacterJumpController__Awake (World_Character_CharacterJumpController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterJumpController__Awake(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 uVar3;
  float in_s2;
  float fVar4;
  
  if ((bRam0000000001adeb74 & 1) == 0) {
    func_0x00876ab4(0xe82);
    bRam0000000001adeb74 = 1;
  }
  uVar1 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_CharacterAnimController___);
  *(undefined8 *)(this + 0x28) /*_anim*/ = uVar1;
  if (*(char *)(this + 0x20) /*_applyScaling*/ != '\0') {
    fVar4 = *(float *)(this + 0x1c) /*_jumpHeight*/;
    lVar2 = UnityEngine_Component__get_transform(this,0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_Transform__get_localScale(lVar2,0);
    *(float *)(this + 0x1c) /*_jumpHeight*/ = fVar4 * in_s2;
  }
  if ((*(uint *)(this + 0x24) /*_jumpStyle*/ | 2) == 3) {
    uVar3 = 0x3f800000;
  }
  else {
    if (*(uint *)(this + 0x24) /*_jumpStyle*/ != 2) {
      *(undefined4 *)(this + 0x50) /*_jumpLeg*/ = 0;
      return;
    }
    uVar3 = 0xbf800000;
  }
  *(undefined4 *)(this + 0x50) /*_jumpLeg*/ = uVar3;
  return;
}



// 012e96c0  World.Character.CharacterJumpController$$Update
//   void World_Character_CharacterJumpController__Update (World_Character_CharacterJumpController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterJumpController__Update(long this,long method)

{
  long lVar1;
  long extraout_x1;
  long method_00;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong in_d1;
  ulong uVar6;
  ulong uVar7;
  ulong in_d2;
  ulong uVar8;
  ulong uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uStack_70;
  undefined4 uStack_68;
  
  if ((bRam0000000001adeb75 & 1) == 0) {
    func_0x00876ab4(0xe83);
    bRam0000000001adeb75 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Vector3_TypeInfo,method);
  }
  uVar4 = UnityEngine_Vector3__get_zero(0);
  fVar3 = 0.0;
  if (*(char *)(this + 0x30) /*_jumping*/ != '\0') {
    fVar10 = *(float *)(this + 0x34) /*_jumpTime*/;
    fVar2 = (float)UnityEngine_Time__get_deltaTime(0);
    fVar13 = *(float *)(this + 0x18) /*_jumpDuration*/;
    fVar10 = fVar10 + fVar2;
    *(float *)(this + 0x34) /*_jumpTime*/ = fVar10;
    if (fVar13 <= fVar10) {
      World_Character_CharacterJumpController__Land(this,method_00);
      *(undefined1 *)(this + 0x30) /*_jumping*/ = 0;
      *(undefined4 *)(this + 0x34) /*_jumpTime*/ = 0;
      if (*(long *)(this + 0x58) /*onJumpComplete*/ != 0) {
        System_Action__Invoke(*(long *)(this + 0x58) /*onJumpComplete*/,0);
      }
    }
    else {
      if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      fVar3 = (float)func_0x006f97b0((fVar10 / fVar13) * 3.1415927);
      fVar10 = *(float *)(this + 0x34) /*_jumpTime*/;
      uVar15 = *(undefined4 *)(this + 0x38) /*_jumpStartPos*/;
      uVar6 = (ulong)*(uint *)(this + 0x3c);
      uVar8 = (ulong)*(uint *)(this + 0x40);
      uVar14 = *(undefined4 *)(this + 0x44) /*_jumpEndPos*/;
      uVar12 = *(undefined4 *)(this + 0x48);
      uVar11 = *(undefined4 *)(this + 0x4c);
      fVar2 = *(float *)(this + 0x18) /*_jumpDuration*/;
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar4 = UnityEngine_Vector3__Lerp(uVar15,uVar6,uVar8,uVar14,uVar12,uVar11,fVar10 / fVar2,0);
      uStack_68 = 0;
      uStack_70 = 0;
      func_0x01299d58(0,fVar3 * *(float *)(this + 0x1c) /*_jumpHeight*/,0,&uStack_70,0);
      uVar5 = UnityEngine_Vector3__op_Addition
                        (uVar4,uVar6,uVar8,uStack_70 & 0xffffffff,uStack_70._4_4_,uStack_68,0);
      uVar7 = uVar6;
      uVar9 = uVar8;
      lVar1 = UnityEngine_Component__get_transform(this,0);
      if (lVar1 == 0) goto LAB_012e991c;
      uVar4 = UnityEngine_Transform__get_position(lVar1,0);
      in_d1 = uVar6;
      in_d2 = uVar8;
      uVar4 = UnityEngine_Vector3__op_Subtraction(uVar5,uVar6,uVar8,uVar4,uVar7,uVar9,0);
      lVar1 = UnityEngine_Component__get_transform(this,0);
      if (lVar1 == 0) goto LAB_012e991c;
      UnityEngine_Transform__set_position(uVar5,uVar6,uVar8,lVar1,0);
    }
  }
  if (*(long *)(this + 0x28) /*_anim*/ != 0) {
    World_Character_CharacterAnimController__Move
              (uVar4,in_d1,in_d2,fVar3,*(long *)(this + 0x28) /*_anim*/,0,0);
    return;
  }
LAB_012e991c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012e9920  World.Character.CharacterJumpController$$Land
//   void World_Character_CharacterJumpController__Land (World_Character_CharacterJumpController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterJumpController__Land(long this,long method)

{
  long lVar1;
  
  if (*(char *)(this + 0x30) /*_jumping*/ == '\0') {
    return;
  }
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 != 0) {
    UnityEngine_Transform__set_position
              (*(undefined4 *)(this + 0x44) /*_jumpEndPos*/,*(undefined4 *)(this + 0x48),
               *(undefined4 *)(this + 0x4c),lVar1,0);
    *(undefined4 *)(this + 0x34) /*_jumpTime*/ = *(undefined4 *)(this + 0x18) /*_jumpDuration*/;
    if (*(long *)(this + 0x28) /*_anim*/ != 0) {
      World_Character_CharacterAnimController__SetGrounded(*(long *)(this + 0x28) /*_anim*/,true,0);
      if (*(int *)(this + 0x24) /*_jumpStyle*/ == 3) {
        *(float *)(this + 0x50) /*_jumpLeg*/ = -*(float *)(this + 0x50) /*_jumpLeg*/;
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012e9998  World.Character.CharacterJumpController$$CompleteJump
//   void World_Character_CharacterJumpController__CompleteJump (World_Character_CharacterJumpController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterJumpController__CompleteJump(long this,long method)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  code *pcVar12;
  long lVar13;
  long *plVar14;
  long lStack_48;
  
  lVar7 = *(long *)(this + 0x58) /*onJumpComplete*/;
  *(undefined1 *)(this + 0x30) /*_jumping*/ = 0;
  *(undefined4 *)(this + 0x34) /*_jumpTime*/ = 0;
  if (lVar7 == 0) {
    return;
  }
  uVar8 = 0;
  lStack_48 = lVar7;
  lVar9 = *(long *)(lVar7 + 0x68);
  if (lVar9 == 0) {
    plVar14 = &lStack_48;
    lVar13 = 1;
  }
  else {
    lVar13 = *(long *)(lVar9 + 0x18);
    if (lVar13 == 0) {
      return;
    }
    plVar14 = (long *)(lVar9 + 0x20);
  }
  lVar9 = 0;
  do {
    lVar10 = plVar14[lVar9];
    plVar1 = *(long **)(lVar10 + 0x20);
    lVar3 = *(long *)(lVar10 + 0x28);
    pcVar12 = *(code **)(lVar10 + 0x10);
    if (*(short *)(lVar3 + 0x48) == -1) {
      func_0x00876b68(lVar3,uVar8);
    }
    uVar5 = func_0x00876adc(lVar3);
    if ((uVar5 & 1) == 0) {
      if ((((plVar1 == (long *)0x0) || (*(short *)(lVar3 + 0x48) == -1)) ||
          ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(lVar7 + 0x18) == 0))
      goto LAB_00e254a4;
      uVar5 = func_0x00876ad4(lVar3);
      uVar6 = func_0x00876d20(lVar3);
      if ((uVar5 & 1) == 0) {
        uVar2 = *(ushort *)(lVar3 + 0x48);
        if ((uVar6 & 1) == 0) {
          lVar3 = *plVar1 + (ulong)uVar2 * 0x10;
          (**(code **)(lVar3 + 0x130))(plVar1,*(undefined8 *)(lVar3 + 0x138));
          uVar8 = extraout_x1;
          goto LAB_00e254b0;
        }
        lVar3 = func_0x00876ad8(lVar3);
        lVar10 = *plVar1;
        if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
          uVar5 = 0;
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar3) {
              puVar4 = (undefined8 *)(lVar10 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130);
              goto LAB_00e253cc;
            }
            uVar5 = uVar5 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar5 < *(ushort *)(lVar10 + 0x126));
        }
        puVar4 = (undefined8 *)func_0x00828490(plVar1,lVar3,(ulong)uVar2);
LAB_00e253cc:
        pcVar12 = (code *)*puVar4;
        puVar4 = (undefined8 *)puVar4[1];
      }
      else {
        if ((uVar6 & 1) == 0) {
          uVar8 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138);
        }
        else {
          lVar10 = *plVar1;
          if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
            uVar5 = 0;
            piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)(lVar3 + 0x18)) {
                lVar10 = lVar10 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar3 + 0x48)) * 0x10 + 0x130
                ;
                goto LAB_00e253a4;
              }
              uVar5 = uVar5 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar5 < *(ushort *)(lVar10 + 0x126));
          }
          lVar10 = func_0x00828490(plVar1);
LAB_00e253a4:
          uVar8 = *(undefined8 *)(lVar10 + 8);
        }
        puVar4 = (undefined8 *)func_0x00876b5c(uVar8,lVar3);
        pcVar12 = (code *)*puVar4;
      }
      (*pcVar12)(plVar1,puVar4);
      uVar8 = extraout_x1_00;
    }
    else if (*(char *)(lVar3 + 0x4a) == '\0') {
      (*pcVar12)(lVar3);
      uVar8 = extraout_x1_01;
    }
    else {
LAB_00e254a4:
      (*pcVar12)(plVar1,lVar3);
      uVar8 = extraout_x1_02;
    }
LAB_00e254b0:
    lVar9 = lVar9 + 1;
    if (lVar9 == lVar13) {
      return;
    }
  } while( true );
}



// 012e99b8  World.Character.CharacterJumpController$$JumpTo
//   void World_Character_CharacterJumpController__JumpTo (World_Character_CharacterJumpController_o* __this, UnityEngine_Vector3_o target, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void World_Character_CharacterJumpController__JumpTo
               (undefined4 this,undefined4 param_2,undefined4 param_3,long param_4)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = param_2;
  uVar5 = param_3;
  lVar2 = UnityEngine_Component__get_transform(param_4,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = UnityEngine_Transform__get_position(lVar2,0);
  *(undefined4 *)(param_4 + 0x38) = uVar3;
  *(undefined4 *)(param_4 + 0x3c) = uVar4;
  *(undefined1 *)(param_4 + 0x30) = 1;
  *(undefined4 *)(param_4 + 0x40) = uVar5;
  *(undefined4 *)(param_4 + 0x44) = this;
  *(undefined4 *)(param_4 + 0x48) = param_2;
  *(undefined4 *)(param_4 + 0x4c) = param_3;
  *(undefined4 *)(param_4 + 0x34) = 0;
  if (*(long *)(param_4 + 0x28) != 0) {
    World_Character_CharacterAnimController__SetGrounded(*(long *)(param_4 + 0x28),false,0);
    lVar2 = *(long *)(param_4 + 0x28);
    if (lVar2 != 0) {
      uVar4 = *(undefined4 *)(param_4 + 0x50);
      if ((bRam0000000001ad99e2 & 1) == 0) {
        func_0x00876ab4(0xe76,0);
        bRam0000000001ad99e2 = 1;
      }
      uVar1 = _STR_JumpLeg;
      lVar2 = *(long *)(lVar2 + 0x38);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (pcRam0000000001adefb0 == (code *)0x0) {
        pcRam0000000001adefb0 = (code *)func_0x00876a68(&UNK_01491f0b);
      }
                    /* WARNING: Could not recover jumptable at 0x012ff0a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adefb0)(uVar4,lVar2,uVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012e9a24  World.Character.CharacterJumpController$$JumpTo
//   void World_Character_CharacterJumpController__JumpTo (World_Character_CharacterJumpController_o* __this, UnityEngine_Vector3_o target, UnityEngine_Vector3_o from, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void World_Character_CharacterJumpController__JumpTo
               (undefined4 this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,long param_7)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_7 + 0x38) = param_4;
  *(undefined4 *)(param_7 + 0x3c) = param_5;
  *(undefined1 *)(param_7 + 0x30) = 1;
  *(undefined4 *)(param_7 + 0x40) = param_6;
  *(undefined4 *)(param_7 + 0x44) = this;
  *(undefined4 *)(param_7 + 0x48) = param_2;
  *(undefined4 *)(param_7 + 0x4c) = param_3;
  *(undefined4 *)(param_7 + 0x34) = 0;
  if (*(long *)(param_7 + 0x28) != 0) {
    World_Character_CharacterAnimController__SetGrounded(*(long *)(param_7 + 0x28),false,0);
    lVar2 = *(long *)(param_7 + 0x28);
    if (lVar2 != 0) {
      uVar3 = *(undefined4 *)(param_7 + 0x50);
      if ((bRam0000000001ad99e2 & 1) == 0) {
        func_0x00876ab4(0xe76,0);
        bRam0000000001ad99e2 = 1;
      }
      uVar1 = _STR_JumpLeg;
      lVar2 = *(long *)(lVar2 + 0x38);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (pcRam0000000001adefb0 == (code *)0x0) {
        pcRam0000000001adefb0 = (code *)func_0x00876a68(&UNK_01491f0b);
      }
                    /* WARNING: Could not recover jumptable at 0x012ff0a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adefb0)(uVar3,lVar2,uVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012e9a80  World.Character.CharacterJumpController$$.ctor
//   void World_Character_CharacterJumpController___ctor (World_Character_CharacterJumpController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterJumpController___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x18) /*_jumpDuration*/ = 0x3f000000;
  *(undefined1 *)(this + 0x20) /*_applyScaling*/ = 1;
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



