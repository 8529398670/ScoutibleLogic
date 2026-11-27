// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.LavaPattern.LavaPattern

// 00987f0c  Scoutible.Game.LavaPattern.LavaPattern$$get_currentPhase
//   Scoutible_Engine_Geometry_CoordinateList2D_o* Scoutible_Game_LavaPattern_LavaPattern__get_currentPhase (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_LavaPattern_LavaPattern__get_currentPhase(long this,long method)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  auVar3._8_8_ = method;
  auVar3._0_8_ = this;
  if ((bRam0000000001ad77a5 & 1) == 0) {
    auVar3 = func_0x00876ab4(0x2ae1);
    bRam0000000001ad77a5 = 1;
  }
  lVar2 = *(long *)(this + 0xb8) /*_phases*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar3._0_8_,auVar3._8_8_);
  }
  uVar1 = *(uint *)(this + 0xdc) /*_phase*/;
  if (*(uint *)(lVar2 + 0x18) <= uVar1) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  return *(long *)(*(long *)(lVar2 + 0x10) + (long)(int)uVar1 * 8 + 0x20);
}



// 00987f7c  Scoutible.Game.LavaPattern.LavaPattern$$get_nextPhaseIndex
//   int32_t Scoutible_Game_LavaPattern_LavaPattern__get_nextPhaseIndex (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_LavaPattern_LavaPattern__get_nextPhaseIndex(long this,long method)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  auVar2._8_8_ = method;
  auVar2._0_8_ = this;
  if ((bRam0000000001ad77a6 & 1) == 0) {
    auVar2 = func_0x00876ab4(0x2ae2);
    bRam0000000001ad77a6 = 1;
  }
  if (*(long *)(this + 0xb8) /*_phases*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar2._0_8_,auVar2._8_8_);
  }
  iVar1 = 0;
  if (*(int *)(this + 0xdc) /*_phase*/ < *(int *)(*(long *)(this + 0xb8) /*_phases*/ + 0x18) + -1) {
    iVar1 = *(int *)(this + 0xdc) /*_phase*/ + 1;
  }
  return iVar1;
}



// 00987fdc  Scoutible.Game.LavaPattern.LavaPattern$$get_nextPhase
//   Scoutible_Engine_Geometry_CoordinateList2D_o* Scoutible_Game_LavaPattern_LavaPattern__get_nextPhase (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_LavaPattern_LavaPattern__get_nextPhase(long this,long method)

{
  uint uVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad77a7 & 1) == 0) {
    func_0x00876ab4(0x2ae3);
    bRam0000000001ad77a7 = 1;
    method = extraout_x1;
  }
  lVar2 = *(long *)(this + 0xb8) /*_phases*/;
  uVar1 = Scoutible_Game_LavaPattern_LavaPattern__get_nextPhaseIndex(this,method);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(uint *)(lVar2 + 0x18) <= uVar1) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  return *(long *)(*(long *)(lVar2 + 0x10) + (long)(int)uVar1 * 8 + 0x20);
}



// 00988054  Scoutible.Game.LavaPattern.LavaPattern$$Awake
//   void Scoutible_Game_LavaPattern_LavaPattern__Awake (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__Awake(long this,long method)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int extraout_var;
  long *plVar7;
  long method_00;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  ulong in_d1;
  float fVar15;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  ulong uStack_78;
  
  if ((bRam0000000001ad77a8 & 1) == 0) {
    func_0x00876ab4(0x2ac7);
    bRam0000000001ad77a8 = 1;
  }
  MinigameController__Awake(this,0);
  uStack_80 = (ulong)(int)*(undefined8 *)(this + 0x80) /*_cellCountX*/;
  uStack_78 = (ulong)(int)((ulong)*(undefined8 *)(this + 0x80) /*_cellCountX*/ >> 0x20);
  uVar3 = func_0x00876acc(_Scoutible_Game_LavaPattern_GridCell____TypeInfo,&uStack_80);
  *(undefined8 *)(this + 200) = uVar3;
  iVar1 = *(int *)(this + 0x80) /*_cellCountX*/;
  uVar3 = func_0x00876b7c(_System_Collections_Generic_List_SafetyPlatform__TypeInfo);
  lVar4 = System_Collections_Generic_List_PersistentQueueOperation____ctor
                    (uVar3,iVar1 << 1,
                     _Method_System_Collections_Generic_List_SafetyPlatform___ctor__);
  *(undefined8 *)(this + 0xd0) /*_safetyPlatforms*/ = uVar3;
  if (0 < *(int *)(this + 0x80) /*_cellCountX*/) {
    uVar12 = 0;
    do {
      iVar1 = (int)uVar12;
      if (0 < *(int *)(this + 0x84) /*_cellCountY*/) {
        uVar13 = 0;
        do {
          lVar5 = Scoutible_Game_LavaPattern_GridCell__Create(lVar4);
          if (lVar5 == 0) goto LAB_009886ac;
          *(int *)(lVar5 + 0x24) = iVar1;
          *(int *)(lVar5 + 0x28) = (int)uVar13;
          lVar4 = UnityEngine_Component__get_transform(lVar5,0);
          if (lVar4 == 0) goto LAB_009886ac;
          UnityEngine_Transform__set_parent(lVar4,*(undefined8 *)(this + 0x28) /*_cellMount*/,0);
          lVar4 = UnityEngine_Component__get_transform(lVar5,0);
          uStack_78 = uStack_78 & 0xffffffff00000000;
          uStack_80 = 0;
          func_0x01299d58(*(float *)(this + 0x78) /*_cellSize*/ * (float)iVar1,0,
                          *(float *)(this + 0x7c) * (float)(int)uVar13,&uStack_80,0);
          if (lVar4 == 0) goto LAB_009886ac;
          lVar4 = UnityEngine_Transform__set_localPosition
                            (uStack_80 & 0xffffffff,uStack_80._4_4_,(undefined4)uStack_78,lVar4,0);
          lVar8 = *(long *)(this + 200);
          if (lVar8 == 0) goto LAB_009886ac;
          if ((**(uint **)(lVar8 + 0x10) <= uVar12) ||
             (uVar9 = *(ulong *)(*(uint **)(lVar8 + 0x10) + 4), (uVar9 & 0xffffffff) <= uVar13)) {
            uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar3,0);
          }
          *(long *)(lVar8 + (uVar13 + uVar12 * uVar9) * 8 + 0x20) = lVar5;
          uVar13 = uVar13 + 1;
        } while ((long)uVar13 < (long)*(int *)(this + 0x84) /*_cellCountY*/);
      }
      lVar4 = Scoutible_Game_LavaPattern_SafetyPlatform__Create(0);
      if (lVar4 == 0) goto LAB_009886ac;
      *(int *)(lVar4 + 0x18) = iVar1;
      *(undefined4 *)(lVar4 + 0x1c) = 0xffffffff;
      lVar5 = UnityEngine_Component__get_transform(lVar4,0);
      if (lVar5 == 0) goto LAB_009886ac;
      UnityEngine_Transform__set_parent(lVar5,*(undefined8 *)(this + 0x28) /*_cellMount*/,0);
      lVar5 = UnityEngine_Component__get_transform(lVar4,0);
      uStack_78 = uStack_78 & 0xffffffff00000000;
      uStack_80 = 0;
      func_0x01299d58(*(float *)(this + 0x78) /*_cellSize*/ * (float)iVar1,0,-*(float *)(this + 0x7c),
                      &uStack_80,0);
      if (lVar5 == 0) goto LAB_009886ac;
      UnityEngine_Transform__set_localPosition
                (uStack_80 & 0xffffffff,uStack_80._4_4_,(undefined4)uStack_78,lVar5,0);
      if (*(long *)(this + 0xd0) /*_safetyPlatforms*/ == 0) goto LAB_009886ac;
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (*(long *)(this + 0xd0) /*_safetyPlatforms*/,lVar4,
                 _Method_System_Collections_Generic_List_SafetyPlatform__Add__);
      lVar4 = Scoutible_Game_LavaPattern_SafetyPlatform__Create(0);
      if (lVar4 == 0) goto LAB_009886ac;
      *(int *)(lVar4 + 0x18) = iVar1;
      *(undefined4 *)(lVar4 + 0x1c) = *(undefined4 *)(this + 0x84) /*_cellCountY*/;
      lVar5 = UnityEngine_Component__get_transform(lVar4,0);
      if (lVar5 == 0) goto LAB_009886ac;
      UnityEngine_Transform__set_parent(lVar5,*(undefined8 *)(this + 0x28) /*_cellMount*/,0);
      lVar5 = UnityEngine_Component__get_transform(lVar4,0);
      uStack_88 = 0;
      uStack_90 = 0;
      func_0x01299d58(*(float *)(this + 0x78) /*_cellSize*/ * (float)iVar1,0,
                      *(float *)(this + 0x7c) * (float)*(int *)(this + 0x84) /*_cellCountY*/,&uStack_90,0);
      if (lVar5 == 0) goto LAB_009886ac;
      UnityEngine_Transform__set_localPosition
                (uStack_90 & 0xffffffff,uStack_90._4_4_,uStack_88,lVar5,0);
      lVar5 = UnityEngine_Component__get_transform(lVar4,0);
      if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Quaternion_TypeInfo);
      }
      in_d1 = 0x43340000;
      UnityEngine_Quaternion__Euler(0,0x43340000,0,0);
      if (lVar5 == 0) goto LAB_009886ac;
      UnityEngine_Transform__set_localRotation(lVar5,0);
      if (*(long *)(this + 0xd0) /*_safetyPlatforms*/ == 0) goto LAB_009886ac;
      lVar4 = System_Collections_Generic_List_PersistentQueueOperation___Add
                        (*(long *)(this + 0xd0) /*_safetyPlatforms*/,lVar4,
                         _Method_System_Collections_Generic_List_SafetyPlatform__Add__);
      uVar12 = uVar12 + 1;
    } while ((long)uVar12 < (long)*(int *)(this + 0x80) /*_cellCountX*/);
  }
  uVar3 = *(undefined8 *)(this + 0x38) /*_leftWall*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar12 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar12 & 1) != 0) {
    if (*(long *)(this + 0x38) /*_leftWall*/ == 0) goto LAB_009886ac;
    lVar4 = UnityEngine_GameObject__get_transform(*(long *)(this + 0x38) /*_leftWall*/,0);
    uStack_78 = uStack_78 & 0xffffffff00000000;
    uStack_80 = 0;
    func_0x01299d58(0xbf800000,0,0,&uStack_80,0);
    if (lVar4 == 0) goto LAB_009886ac;
    in_d1 = uStack_80 >> 0x20;
    UnityEngine_Transform__set_localPosition
              (uStack_80 & 0xffffffff,in_d1,(undefined4)uStack_78,lVar4,0);
  }
  uVar3 = *(undefined8 *)(this + 0x40) /*_rightWall*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar12 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar12 & 1) != 0) {
    if (*(long *)(this + 0x40) /*_rightWall*/ == 0) goto LAB_009886ac;
    lVar4 = UnityEngine_GameObject__get_transform(*(long *)(this + 0x40) /*_rightWall*/,0);
    uStack_78 = uStack_78 & 0xffffffff00000000;
    uStack_80 = 0;
    func_0x01299d58((float)*(int *)(this + 0x80) /*_cellCountX*/,0,0,&uStack_80,0);
    if (lVar4 == 0) goto LAB_009886ac;
    in_d1 = uStack_80 >> 0x20;
    UnityEngine_Transform__set_localPosition
              (uStack_80 & 0xffffffff,in_d1,(undefined4)uStack_78,lVar4,0);
  }
  if (*(long *)(this + 0xc0) /*_coinLocations*/ != 0) {
    iVar1 = Scoutible_Engine_Geometry_CoordinateList2D__get_Count(*(long *)(this + 0xc0) /*_coinLocations*/,0);
    if (0 < iVar1) {
      iVar11 = 0;
      do {
        fVar14 = (float)in_d1;
        lVar4 = Minigames_Common_CurrencyPickup__Create(0);
        uStack_80 = CONCAT44(uStack_80._4_4_,iVar11);
        uVar3 = func_0x00876b70(_int_TypeInfo,&uStack_80);
        uVar3 = System_String__Concat(_STR_LavaPattern_Story_,uVar3,0);
        if (lVar4 == 0) goto LAB_009886ac;
        *(undefined8 *)(lVar4 + 0x50) = uVar3;
        lVar5 = UnityEngine_Component__get_transform(lVar4,0);
        if (*(long *)(this + 0xc0) /*_coinLocations*/ == 0) goto LAB_009886ac;
        lVar8 = *(long *)(this + 0x28) /*_cellMount*/;
        iVar2 = Scoutible_Engine_Geometry_CoordinateList2D__get_Item
                          (*(long *)(this + 0xc0) /*_coinLocations*/,iVar11,0);
        if ((*(long *)(this + 0x30) /*_playerCharacter*/ == 0) ||
           (lVar6 = UnityEngine_Component__get_transform(*(long *)(this + 0x30) /*_playerCharacter*/,0), lVar6 == 0))
        goto LAB_009886ac;
        UnityEngine_Transform__get_localScale(lVar6,0);
        if (*(long *)(this + 0xc0) /*_coinLocations*/ == 0) goto LAB_009886ac;
        fVar15 = *(float *)(this + 0xac) /*_platformHeight*/;
        Scoutible_Engine_Geometry_CoordinateList2D__get_Item(*(long *)(this + 0xc0) /*_coinLocations*/,iVar11,0);
        if (lVar8 == 0) goto LAB_009886ac;
        in_d1 = (ulong)(uint)(fVar14 + fVar15);
        UnityEngine_Transform__TransformPoint((float)iVar2,in_d1,(float)extraout_var,lVar8,0);
        if (lVar5 == 0) goto LAB_009886ac;
        UnityEngine_Transform__set_position(lVar5,0);
        lVar4 = UnityEngine_Component__get_transform(lVar4,0);
        if (((*(long *)(this + 0x30) /*_playerCharacter*/ == 0) ||
            (lVar5 = UnityEngine_Component__get_transform(*(long *)(this + 0x30) /*_playerCharacter*/,0), lVar5 == 0))
           || (UnityEngine_Transform__get_localScale(lVar5,0), lVar4 == 0)) goto LAB_009886ac;
        UnityEngine_Transform__set_localScale(lVar4,0);
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar1);
    }
    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Vector3__get_up(0);
    uStack_80 = 0;
    uStack_78 = 0;
    func_0x00f4f178(&uStack_80,0);
    *(ulong *)(this + 0xf8) = uStack_78;
    *(ulong *)(this + 0xf0) /*_inputPlane*/ = uStack_80;
    *(undefined4 *)(this + 0xd8) /*_nextChange*/ = *(undefined4 *)(this + 0x90) /*_changeInterval*/;
    Scoutible_Game_LavaPattern_LavaPattern__ResetPosition(this,method_00);
    lVar4 = *(long *)(this + 0x30) /*_playerCharacter*/;
    if (lVar4 != 0) {
      uVar10 = *(undefined8 *)(lVar4 + 0x58);
      uVar3 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (uVar3,this,
                 _Method_Scoutible_Game_LavaPattern_LavaPattern_PlayerCharacter_OnJumpComplete__,0);
      plVar7 = (long *)System_Delegate__Combine(uVar10,uVar3,0);
      if (plVar7 != (long *)0x0) {
        if (*plVar7 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
          FUN_00876cc0();
        }
      }
      *(long **)(lVar4 + 0x58) = plVar7;
      return;
    }
  }
LAB_009886ac:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009886c0  Scoutible.Game.LavaPattern.LavaPattern$$ResetPosition
//   void Scoutible_Game_LavaPattern_LavaPattern__ResetPosition (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__ResetPosition(long this,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  undefined8 uVar4;
  ulong extraout_x1;
  ulong extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined4 extraout_s0;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_24;
  
  if ((bRam0000000001ad77b5 & 1) == 0) {
    func_0x00876ab4(0x2ada);
    bRam0000000001ad77b5 = 1;
    method = extraout_x1;
  }
  *(undefined8 *)(this + 0xe0) /*_currentX*/ = *(undefined8 *)(this + 0x88) /*_startX*/;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = method;
  auVar8 = auVar2 << 0x40;
  if (*(long *)(this + 0x30) /*_playerCharacter*/ != 0) {
    auVar8 = UnityEngine_Component__get_transform(*(long *)(this + 0x30) /*_playerCharacter*/,0);
    lVar3 = auVar8._0_8_;
    if (*(long *)(this + 0x28) /*_cellMount*/ != 0) {
      fVar7 = *(float *)(this + 0x78) /*_cellSize*/;
      uVar5 = *(undefined4 *)(this + 0xac) /*_platformHeight*/;
      fVar6 = *(float *)(this + 0x7c) * (float)*(int *)(this + 0xe4) /*_currentY*/;
      auVar8 = UnityEngine_Transform__TransformPoint
                         (fVar7 * (float)*(int *)(this + 0xe0) /*_currentX*/,*(long *)(this + 0x28) /*_cellMount*/,0);
      if (lVar3 != 0) {
        UnityEngine_Transform__set_position(lVar3,0);
        auVar1._8_8_ = 0;
        auVar1._0_8_ = extraout_x1_00;
        auVar8 = auVar1 << 0x40;
        if (*(long *)(this + 0x30) /*_playerCharacter*/ != 0) {
          lVar3 = UnityEngine_Component__get_transform(*(long *)(this + 0x30) /*_playerCharacter*/,0);
          if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Quaternion_TypeInfo);
          }
          uVar4 = UnityEngine_Quaternion__get_identity(0);
          auVar8._8_8_ = extraout_x1_01;
          auVar8._0_8_ = uVar4;
          if (lVar3 != 0) {
            uStack_30 = extraout_s0;
            uStack_2c = uVar5;
            fStack_28 = fVar6;
            fStack_24 = fVar7;
            if (pcRam0000000001addf68 == (code *)0x0) {
              pcRam0000000001addf68 = (code *)func_0x00876a68(&UNK_01482935,0);
            }
            (*pcRam0000000001addf68)(lVar3,&uStack_30);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar8._0_8_,auVar8._8_8_);
}



// 009887ac  Scoutible.Game.LavaPattern.LavaPattern$$OnEnable
//   void Scoutible_Game_LavaPattern_LavaPattern__OnEnable (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__OnEnable(long this,long method)

{
  long __this_00;
  long lVar1;
  ulong uVar2;
  long method_00;
  
  if ((bRam0000000001ad77a9 & 1) == 0) {
    func_0x00876ab4(0x2ad9);
    bRam0000000001ad77a9 = 1;
  }
  __this_00 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  lVar1 = _STR_LavaPattern_Audio_Lava_Ambience;
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  method_00 = 0;
  if ((bRam0000000001ad88a9 & 1) == 0) {
    func_0x00876ab4(0x4365);
    bRam0000000001ad88a9 = 1;
  }
  lVar1 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(__this_00,lVar1,0,method_00);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (*(long *)(__this_00 + 0x20) != 0) {
    UnityEngine_AudioSource__set_clip(*(long *)(__this_00 + 0x20),lVar1,0);
    lVar1 = *(long *)(__this_00 + 0x20);
    if (lVar1 != 0) {
      if (pcRam0000000001adf620 == (code *)0x0) {
        pcRam0000000001adf620 = (code *)func_0x00876a68(&UNK_0149f6a5,0);
      }
                    /* WARNING: Could not recover jumptable at 0x01326438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adf620)(lVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0098880c  Scoutible.Game.LavaPattern.LavaPattern$$OnDisable
//   void Scoutible_Game_LavaPattern_LavaPattern__OnDisable (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__OnDisable(long this,long method)

{
  long lVar1;
  
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar1 = *(long *)(lVar1 + 0x20);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,0);
  }
  if (pcRam0000000001adf638 == (code *)0x0) {
    pcRam0000000001adf638 = (code *)func_0x00876a68(&UNK_0149f785,0);
  }
                    /* WARNING: Could not recover jumptable at 0x013265e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf638)(lVar1,1);
  return;
}



// 00988830  Scoutible.Game.LavaPattern.LavaPattern$$Start
//   void Scoutible_Game_LavaPattern_LavaPattern__Start (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__Start(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x00b1fd90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 400))(this,*(undefined8 *)(*(long *)this + 0x198));
  return;
}



// 00988838  Scoutible.Game.LavaPattern.LavaPattern$$StartGame
//   void Scoutible_Game_LavaPattern_LavaPattern__StartGame (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__StartGame(long this,long method)

{
  bool bVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if ((bRam0000000001ad77aa & 1) == 0) {
    func_0x00876ab4(0x2adc);
    bRam0000000001ad77aa = 1;
  }
  MinigameController__StartGame(this,0);
  uVar4 = *(undefined8 *)(this + 0x68) /*_startHint*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar4,0);
  if (((uVar2 & 1) != 0) &&
     (bVar1 = Scoutible_Game_LavaPattern_LavaProgress__get_isStartTipSeen(0), !bVar1)) {
    plVar3 = *(long **)(this + 0x68) /*_startHint*/;
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar3 + 0x200))(plVar3,*(undefined8 *)(*plVar3 + 0x208));
    Scoutible_Game_LavaPattern_LavaProgress__set_isStartTipSeen(true,0);
  }
  uVar5 = UnityEngine_Time__get_time(0);
  *(undefined4 *)(this + 0x108) /*_startTime*/ = uVar5;
  return;
}



// 009888f8  Scoutible.Game.LavaPattern.LavaPattern$$Update
//   void Scoutible_Game_LavaPattern_LavaPattern__Update (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__Update(long this,long method)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  int extraout_w1;
  long method_00;
  long method_01;
  ulong extraout_x1;
  long method_02;
  long method_03;
  int in_w2;
  long lVar8;
  long in_x4;
  int iVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  undefined8 uVar13;
  float in_s2;
  undefined4 in_register_00005044;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  
  if ((bRam0000000001ad77ab & 1) == 0) {
    func_0x00876ab4(0x2ade);
    bRam0000000001ad77ab = 1;
  }
  MinigameController__Update(this,0);
  if (*(char *)(this + 0x25) /*_paused*/ != '\0') {
    return;
  }
  fVar14 = *(float *)(this + 0xd8) /*_nextChange*/;
  fVar15 = *(float *)(this + 0x94) /*_warningDuration*/;
  fVar12 = (float)UnityEngine_Time__get_deltaTime(0);
  fVar12 = fVar14 - fVar12;
  *(float *)(this + 0xd8) /*_nextChange*/ = fVar12;
  if (fVar12 <= 0.0) {
    *(float *)(this + 0xd8) /*_nextChange*/ = fVar12 + *(float *)(this + 0x90) /*_changeInterval*/;
    Scoutible_Game_LavaPattern_LavaPattern__ToNextPhase(this,method_00);
  }
  else if (((-1 < *(int *)(this + 0xdc) /*_phase*/) && (fVar15 < fVar14)) &&
          (fVar12 <= *(float *)(this + 0x94) /*_warningDuration*/)) {
    Scoutible_Game_LavaPattern_LavaPattern__ShowChangeWarning(this,method_00);
  }
  if (*(char *)(this + 0x100) /*_dead*/ != '\0') {
    return;
  }
  if (*(long *)(this + 0x30) /*_playerCharacter*/ == 0) goto LAB_00988aa8;
  if (*(char *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x30) != '\0') {
    return;
  }
  uVar4 = *(uint *)(this + 0xe0) /*_currentX*/;
  if (-1 < (int)uVar4) {
    uVar1 = *(uint *)(this + 0xe4) /*_currentY*/;
    if (((-1 < (int)uVar1) && ((int)uVar4 < *(int *)(this + 0x80) /*_cellCountX*/)) &&
       ((int)uVar1 < *(int *)(this + 0x84) /*_cellCountY*/)) {
      lVar10 = *(long *)(this + 200);
      if (lVar10 == 0) {
LAB_00988aa8:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if ((**(uint **)(lVar10 + 0x10) <= uVar4) ||
         (lVar11 = *(long *)(*(uint **)(lVar10 + 0x10) + 4), (uint)lVar11 <= uVar1)) {
        uVar13 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar13,0);
      }
      lVar10 = *(long *)(lVar10 + ((long)(int)uVar1 + lVar11 * (int)uVar4) * 8 + 0x20);
      if (lVar10 == 0) goto LAB_00988aa8;
      if (*(char *)(lVar10 + 0x20) == '\0') {
        iVar5 = 0;
        if ((bRam0000000001ad77af & 1) == 0) {
          func_0x00876ab4(0x2acb);
          bRam0000000001ad77af = 1;
          iVar5 = extraout_w1;
        }
        uVar4 = *(uint *)(this + 0xe0) /*_currentX*/;
        if (-1 < (int)uVar4) {
          uVar1 = *(uint *)(this + 0xe4) /*_currentY*/;
          if (((-1 < (int)uVar1) && ((int)uVar4 < *(int *)(this + 0x80) /*_cellCountX*/)) &&
             ((int)uVar1 < *(int *)(this + 0x84) /*_cellCountY*/)) {
            lVar10 = *(long *)(this + 200);
            if (lVar10 != 0) {
              if ((**(uint **)(lVar10 + 0x10) <= uVar4) ||
                 (lVar11 = *(long *)(*(uint **)(lVar10 + 0x10) + 4), (uint)lVar11 <= uVar1)) {
                uVar13 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                FUN_00876b50(uVar13,0);
              }
              if (*(long *)(lVar10 + ((long)(int)uVar1 + lVar11 * (int)uVar4) * 8 + 0x20) != 0)
              goto LAB_00988e68;
            }
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
        }
LAB_00988e68:
        Scoutible_Game_LavaPattern_LavaPattern__LogEventDeath(this,iVar5,in_w2,false,in_x4);
        *(undefined1 *)(this + 0x24) /*_inputEnabled*/ = 0;
        *(undefined1 *)(this + 0x100) /*_dead*/ = 1;
        *(int *)(this + 0x104) /*_deathCount*/ = *(int *)(this + 0x104) /*_deathCount*/ + 1;
        uVar13 = _STR_DieRoutine;
        if ((bRam0000000001adbab9 & 1) == 0) {
          func_0x00876ab4(0x324e);
          bRam0000000001adbab9 = 1;
        }
        uVar6 = System_String__IsNullOrEmpty(uVar13,0);
        if ((uVar6 & 1) == 0) {
          if (pcRam0000000001adbb10 == (code *)0x0) {
            pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
          }
          uVar6 = (*pcRam0000000001adbb10)(this);
          if ((uVar6 & 1) != 0) {
            if (pcRam0000000001adbb18 == (code *)0x0) {
              pcRam0000000001adbb18 = (code *)func_0x00876a68(&UNK_0146b775);
            }
                    /* WARNING: Could not recover jumptable at 0x00f4bb00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam0000000001adbb18)(this,uVar13,0);
            return;
          }
          uVar13 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
          System_ArgumentException___ctor
                    (uVar13,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
        }
        else {
          uVar13 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
          System_NullReferenceException___ctor(uVar13,_STR_methodName_is_null_or_empty,0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar13,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
      }
    }
  }
  if (*(char *)(this + 0x24) /*_inputEnabled*/ == '\0') {
    return;
  }
  uVar6 = UnityEngine_Input__GetMouseButtonDown(0,0);
  if ((uVar6 & 1) == 0) {
    return;
  }
  if (((*(byte *)(_Scoutible_Engine_UI_PointerOverNotifier_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_UI_PointerOverNotifier_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  bVar3 = Scoutible_Engine_UI_PointerOverNotifier__IsPointerOverGroup(_STR_BlockWorldInput,0);
  if (bVar3) {
    return;
  }
  if ((bRam0000000001ad77b2 & 1) == 0) {
    func_0x00876ab4(0x2ace);
    bRam0000000001ad77b2 = 1;
  }
  UnityEngine_Input__get_mousePosition(0);
  Scoutible_Engine_Utilities_MathUtilities__ScreenToPlanePoint(0,0);
  if (*(long *)(this + 0x28) /*_cellMount*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar13 = UnityEngine_Transform__InverseTransformPoint(*(long *)(this + 0x28) /*_cellMount*/,0);
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar4 = UnityEngine_Mathf__RoundToInt(uVar13,0);
  iVar5 = UnityEngine_Mathf__RoundToInt(CONCAT44(in_register_00005044,in_s2),0);
  Scoutible_Game_LavaPattern_LavaPattern__LogEventTarget(this,(float)uVar13,in_s2,method_01);
  uVar1 = *(uint *)(this + 0xe0) /*_currentX*/;
  if ((uVar4 == uVar1) && (iVar5 == *(int *)(this + 0xe4) /*_currentY*/)) {
    return;
  }
  iVar9 = *(int *)(this + 0xe4) /*_currentY*/;
  if (((((int)uVar4 < (int)(uVar1 - 1)) || ((int)(uVar1 + 1) < (int)uVar4)) || (iVar5 < iVar9 + -1))
     || (iVar9 + 1 < iVar5)) {
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    fVar12 = (float)func_0x006f8c90(in_s2 - (float)iVar9,(float)uVar13 - (float)(int)uVar1);
    fVar12 = Scoutible_Engine_Utilities_MathUtilities__WrapValue01((fVar12 / 3.1415927) * 0.5,0);
    iVar9 = 1;
    if ((0.1875 <= fVar12) && (fVar12 < 0.8125)) {
      iVar9 = -(uint)(0.3125 <= fVar12 && fVar12 < 0.6875);
    }
    if ((fVar12 < 0.0625) || (0.4375 <= fVar12)) {
      iVar5 = -(uint)(0.5625 <= fVar12 && fVar12 < 0.9375);
    }
    else {
      iVar5 = 1;
    }
    uVar4 = *(int *)(this + 0xe0) /*_currentX*/ + iVar9;
    if ((int)uVar4 < 0) {
      return;
    }
    if (*(int *)(this + 0x80) /*_cellCountX*/ <= (int)uVar4) {
      return;
    }
    iVar5 = *(int *)(this + 0xe4) /*_currentY*/ + iVar5;
    if (iVar5 < -1) {
      return;
    }
    if (*(int *)(this + 0x84) /*_cellCountY*/ < iVar5) {
      return;
    }
  }
  else {
    if ((int)uVar4 < 0) {
      return;
    }
    if (iVar5 < -1) {
      return;
    }
    if (*(int *)(this + 0x80) /*_cellCountX*/ <= (int)uVar4) {
      return;
    }
    if (*(int *)(this + 0x84) /*_cellCountY*/ < iVar5) {
      return;
    }
  }
  uVar6 = (ulong)uVar4;
  if ((bRam0000000001ad77ae & 1) == 0) {
    func_0x00876ab4(0x2acf);
    bRam0000000001ad77ae = 1;
    uVar6 = extraout_x1;
  }
  uVar1 = *(uint *)(this + 0xe0) /*_currentX*/;
  *(uint *)(this + 0xe8) /*_targetX*/ = uVar4;
  *(int *)(this + 0xec) /*_targetY*/ = iVar5;
  if (-1 < (int)uVar1) {
    uVar2 = *(uint *)(this + 0xe4) /*_currentY*/;
    if (((-1 < (int)uVar2) && ((int)uVar1 < *(int *)(this + 0x80) /*_cellCountX*/)) &&
       ((int)uVar2 < *(int *)(this + 0x84) /*_cellCountY*/)) {
      lVar10 = *(long *)(this + 200);
      if (lVar10 == 0) goto LAB_009895b4;
      if ((**(uint **)(lVar10 + 0x10) <= uVar1) ||
         (lVar11 = *(long *)(*(uint **)(lVar10 + 0x10) + 4), (uint)lVar11 <= uVar2)) {
        uVar13 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar13,0);
      }
      if (*(long *)(lVar10 + ((long)(int)uVar2 + lVar11 * (int)uVar1) * 8 + 0x20) == 0)
      goto LAB_009895b4;
    }
  }
  if (*(long *)(this + 0x30) /*_playerCharacter*/ != 0) {
    fVar12 = *(float *)(this + 0xd8) /*_nextChange*/;
    if (*(float *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x18) < fVar12) {
      lVar10 = Scoutible_Game_LavaPattern_LavaPattern__get_currentPhase(this,uVar6);
      if (lVar10 == 0) goto LAB_009895b4;
      bVar3 = Scoutible_Engine_Geometry_CoordinateList2D__Contains(lVar10,uVar4,iVar5,0);
      if (!bVar3) {
        lVar10 = Scoutible_Game_LavaPattern_LavaPattern__get_nextPhase(this,method_02);
        if (lVar10 == 0) goto LAB_009895b4;
        bVar3 = Scoutible_Engine_Geometry_CoordinateList2D__Contains(lVar10,uVar4,iVar5,0);
        if (bVar3) {
          if (*(long *)(this + 0x30) /*_playerCharacter*/ == 0) goto LAB_009895b4;
          fVar14 = *(float *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x18) - *(float *)(this + 0x98) /*_forcedJumpTimeBuffer*/;
          *(float *)(this + 0xd8) /*_nextChange*/ = fVar14;
          if ((*(float *)(this + 0x94) /*_warningDuration*/ < fVar12) && (fVar14 <= *(float *)(this + 0x94) /*_warningDuration*/)) {
            Scoutible_Game_LavaPattern_LavaPattern__ShowChangeWarning(this,method_03);
          }
        }
      }
    }
    if (*(long *)(this + 0x28) /*_cellMount*/ != 0) {
      lVar10 = *(long *)(this + 0x30) /*_playerCharacter*/;
      UnityEngine_Transform__TransformPoint
                ((float)*(int *)(this + 0xe8) /*_targetX*/,*(undefined4 *)(this + 0xac) /*_platformHeight*/,
                 (float)*(int *)(this + 0xec) /*_targetY*/,*(long *)(this + 0x28) /*_cellMount*/,0);
      if (lVar10 != 0) {
        World_Character_CharacterJumpController__JumpTo(lVar10,0);
        lVar11 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        lVar10 = _STR_LavaPattern_Audio_Lava_Footstep_Stone;
        if (lVar11 != 0) {
          lVar8 = 0;
          if ((bRam0000000001ad88a7 & 1) == 0) {
            func_0x00876ab4(0x4368);
            bRam0000000001ad88a7 = 1;
          }
          lVar10 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(lVar11,lVar10,0,lVar8);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Object_TypeInfo);
          }
          auVar16 = UnityEngine_Object__op_Implicit(lVar10,0);
          if ((auVar16._0_8_ & 1) != 0) {
            lVar8 = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(lVar11,auVar16._8_8_);
            if (((lVar8 == 0) ||
                (lVar7 = UnityEngine_Component__get_gameObject(lVar8,0), lVar10 == 0)) ||
               (uVar13 = UnityEngine_Object__get_name(lVar10,0), lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            UnityEngine_Object__set_name(lVar7,uVar13,0);
            lVar7 = 0;
            UnityEngine_AudioSource__set_clip(lVar8,lVar10);
            UnityEngine_AudioSource__Play(lVar8,0);
            fVar12 = (float)UnityEngine_AudioClip__get_length(lVar10,0);
            Scoutible_Engine_Audio_SoundManager__AddActiveSource(lVar11,lVar8,fVar12,lVar7);
          }
          return;
        }
      }
    }
  }
LAB_009895b4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00988ab8  Scoutible.Game.LavaPattern.LavaPattern$$ToNextPhase
//   void Scoutible_Game_LavaPattern_LavaPattern__ToNextPhase (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__ToNextPhase(long this,long method)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long method_00;
  long extraout_x1_02;
  long extraout_x1_03;
  long in_x2;
  long in_x5;
  long lVar5;
  long lVar6;
  undefined1 auStack_b0 [128];
  
  if ((bRam0000000001ad77b7 & 1) == 0) {
    func_0x00876ab4(0x2add);
    bRam0000000001ad77b7 = 1;
    method = extraout_x1;
  }
  if (*(int *)(this + 0xdc) /*_phase*/ != -1) {
    lVar2 = Scoutible_Game_LavaPattern_LavaPattern__get_currentPhase(this,method);
    if ((lVar2 == 0) || (*(long *)(lVar2 + 0x28) == 0)) goto LAB_00988c78;
    iVar1 = *(int *)(*(long *)(lVar2 + 0x28) + 0x18);
    method = extraout_x1_00;
    if (0 < iVar1) {
      lVar2 = 0;
      lVar3 = extraout_x1_00;
      do {
        lVar3 = Scoutible_Game_LavaPattern_LavaPattern__get_currentPhase(this,lVar3);
        if ((lVar3 == 0) || (lVar3 = *(long *)(lVar3 + 0x28), lVar3 == 0)) goto LAB_00988c78;
        if (*(uint *)(lVar3 + 0x18) <= (uint)lVar2) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar5 = *(long *)(this + 200);
        if (lVar5 == 0) goto LAB_00988c78;
        lVar3 = *(long *)(*(long *)(lVar3 + 0x10) + lVar2 * 8 + 0x20);
        if ((**(uint **)(lVar5 + 0x10) <= (uint)lVar3) ||
           (lVar6 = *(long *)(*(uint **)(lVar5 + 0x10) + 4),
           (uint)lVar6 <= (uint)((ulong)lVar3 >> 0x20))) goto LAB_00988c7c;
        lVar3 = *(long *)(lVar5 + ((lVar3 >> 0x20) + lVar6 * (int)(uint)lVar3) * 8 + 0x20);
        if (lVar3 == 0) goto LAB_00988c78;
        Scoutible_Game_LavaPattern_GridCell__set_platformActive(lVar3,false,in_x2);
        lVar2 = lVar2 + 1;
        method = extraout_x1_01;
        lVar3 = extraout_x1_01;
      } while ((int)lVar2 < iVar1);
    }
  }
  iVar1 = Scoutible_Game_LavaPattern_LavaPattern__get_nextPhaseIndex(this,method);
  *(int *)(this + 0xdc) /*_phase*/ = iVar1;
  lVar2 = Scoutible_Game_LavaPattern_LavaPattern__get_currentPhase(this,method_00);
  if ((lVar2 != 0) && (*(long *)(lVar2 + 0x28) != 0)) {
    iVar1 = *(int *)(*(long *)(lVar2 + 0x28) + 0x18);
    if (0 < iVar1) {
      lVar2 = 0;
      lVar3 = extraout_x1_02;
      do {
        lVar3 = Scoutible_Game_LavaPattern_LavaPattern__get_currentPhase(this,lVar3);
        if ((lVar3 == 0) || (lVar3 = *(long *)(lVar3 + 0x28), lVar3 == 0)) goto LAB_00988c78;
        if (*(uint *)(lVar3 + 0x18) <= (uint)lVar2) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar5 = *(long *)(this + 200);
        if (lVar5 == 0) goto LAB_00988c78;
        lVar3 = *(long *)(*(long *)(lVar3 + 0x10) + lVar2 * 8 + 0x20);
        if ((**(uint **)(lVar5 + 0x10) <= (uint)lVar3) ||
           (lVar6 = *(long *)(*(uint **)(lVar5 + 0x10) + 4),
           (uint)lVar6 <= (uint)((ulong)lVar3 >> 0x20))) {
LAB_00988c7c:
          uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar4,0);
        }
        lVar3 = *(long *)(lVar5 + ((lVar3 >> 0x20) + lVar6 * (int)(uint)lVar3) * 8 + 0x20);
        if (lVar3 == 0) goto LAB_00988c78;
        Scoutible_Game_LavaPattern_GridCell__set_platformActive(lVar3,true,in_x2);
        lVar2 = lVar2 + 1;
        lVar3 = extraout_x1_03;
      } while ((int)lVar2 < iVar1);
    }
    if ((bRam0000000001ad77bc & 1) == 0) {
      func_0x00876ab4(0x2ad3);
      bRam0000000001ad77bc = 1;
    }
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecf);
      cRam0000000001ad723f = '\x01';
    }
    lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar2 = (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
    lVar3 = func_0x00876b70(_int_TypeInfo,auStack_b0 + 0x8c);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
              (lVar5,_STR_change_phase,_STR_lava_phase,lVar2,lVar3,in_x5);
    return;
  }
LAB_00988c78:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00988c88  Scoutible.Game.LavaPattern.LavaPattern$$ShowChangeWarning
//   void Scoutible_Game_LavaPattern_LavaPattern__ShowChangeWarning (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__ShowChangeWarning(long this,long method)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  if ((bRam0000000001ad77b6 & 1) == 0) {
    func_0x00876ab4(0x2adb);
    bRam0000000001ad77b6 = 1;
    method = extraout_x1;
  }
  lVar2 = Scoutible_Game_LavaPattern_LavaPattern__get_currentPhase(this,method);
  if ((lVar2 == 0) || (*(long *)(lVar2 + 0x28) == 0)) {
LAB_00988d94:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar1 = *(int *)(*(long *)(lVar2 + 0x28) + 0x18);
  if (0 < iVar1) {
    uVar7 = 0;
    lVar2 = extraout_x1_00;
    do {
      lVar2 = Scoutible_Game_LavaPattern_LavaPattern__get_currentPhase(this,lVar2);
      if ((lVar2 == 0) || (lVar2 = *(long *)(lVar2 + 0x28), lVar2 == 0)) goto LAB_00988d94;
      lVar4 = extraout_x1_01;
      if (*(uint *)(lVar2 + 0x18) <= uVar7) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        lVar4 = extraout_x1_02;
      }
      lVar6 = *(long *)(*(long *)(lVar2 + 0x10) + uVar7 * 8 + 0x20);
      lVar2 = Scoutible_Game_LavaPattern_LavaPattern__get_nextPhase(this,lVar4);
      if (lVar2 == 0) goto LAB_00988d94;
      auVar8 = Scoutible_Engine_Geometry_CoordinateList2D__Contains(lVar2,lVar6,0);
      lVar2 = auVar8._8_8_;
      if ((auVar8._0_8_ & 1) == 0) {
        lVar4 = *(long *)(this + 200);
        if (lVar4 == 0) goto LAB_00988d94;
        if ((**(uint **)(lVar4 + 0x10) <= (uint)lVar6) ||
           (lVar5 = *(long *)(*(uint **)(lVar4 + 0x10) + 4),
           (uint)lVar5 <= (uint)((ulong)lVar6 >> 0x20))) {
          uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar3,0);
        }
        lVar4 = *(long *)(lVar4 + ((lVar6 >> 0x20) + lVar5 * (int)(uint)lVar6) * 8 + 0x20);
        if (lVar4 == 0) goto LAB_00988d94;
        Scoutible_Game_LavaPattern_GridCell__ShowWarning(lVar4,lVar2);
        lVar2 = extraout_x1_03;
      }
      uVar7 = uVar7 + 1;
    } while ((long)uVar7 < (long)iVar1);
  }
  return;
}



// 00988da4  Scoutible.Game.LavaPattern.LavaPattern$$CellExists
//   bool Scoutible_Game_LavaPattern_LavaPattern__CellExists (Scoutible_Game_LavaPattern_LavaPattern_o* this, int32_t x, int32_t y, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_LavaPattern_LavaPattern__CellExists(long this,int x,int y,long method)

{
  bool bVar1;
  
  if (x < 0) {
    return false;
  }
  bVar1 = false;
  if ((-1 < y) && (x < *(int *)(this + 0x80) /*_cellCountX*/)) {
    bVar1 = y < *(int *)(this + 0x84) /*_cellCountY*/;
  }
  return bVar1;
}



// 00988dd8  Scoutible.Game.LavaPattern.LavaPattern$$Die
//   void Scoutible_Game_LavaPattern_LavaPattern__Die (Scoutible_Game_LavaPattern_LavaPattern_o* this, bool jumped, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__Die(long this,bool jumped,long method)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  uint x;
  uint extraout_w1;
  int y;
  long in_x4;
  long lVar5;
  long lVar6;
  
  y = (int)method;
  x = (uint)jumped;
  if ((bRam0000000001ad77af & 1) == 0) {
    func_0x00876ab4(0x2acb);
    bRam0000000001ad77af = 1;
    x = extraout_w1;
  }
  uVar1 = *(uint *)(this + 0xe0) /*_currentX*/;
  if (-1 < (int)uVar1) {
    uVar2 = *(uint *)(this + 0xe4) /*_currentY*/;
    if (((-1 < (int)uVar2) && ((int)uVar1 < *(int *)(this + 0x80) /*_cellCountX*/)) &&
       ((int)uVar2 < *(int *)(this + 0x84) /*_cellCountY*/)) {
      lVar5 = *(long *)(this + 200);
      if (lVar5 != 0) {
        if ((**(uint **)(lVar5 + 0x10) <= uVar1) ||
           (lVar6 = *(long *)(*(uint **)(lVar5 + 0x10) + 4), (uint)lVar6 <= uVar2)) {
          uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar4,0);
        }
        if (*(long *)(lVar5 + ((long)(int)uVar2 + lVar6 * (int)uVar1) * 8 + 0x20) != 0)
        goto LAB_00988e68;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00988e68:
  Scoutible_Game_LavaPattern_LavaPattern__LogEventDeath(this,x,y,false,in_x4);
  *(undefined1 *)(this + 0x24) /*_inputEnabled*/ = 0;
  *(undefined1 *)(this + 0x100) /*_dead*/ = 1;
  *(int *)(this + 0x104) /*_deathCount*/ = *(int *)(this + 0x104) /*_deathCount*/ + 1;
  uVar4 = _STR_DieRoutine;
  if ((bRam0000000001adbab9 & 1) == 0) {
    func_0x00876ab4(0x324e);
    bRam0000000001adbab9 = 1;
  }
  uVar3 = System_String__IsNullOrEmpty(uVar4,0);
  if ((uVar3 & 1) == 0) {
    if (pcRam0000000001adbb10 == (code *)0x0) {
      pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
    }
    uVar3 = (*pcRam0000000001adbb10)(this);
    if ((uVar3 & 1) != 0) {
      if (pcRam0000000001adbb18 == (code *)0x0) {
        pcRam0000000001adbb18 = (code *)func_0x00876a68(&UNK_0146b775);
      }
                    /* WARNING: Could not recover jumptable at 0x00f4bb00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adbb18)(this,uVar4,0);
      return;
    }
    uVar4 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
    System_ArgumentException___ctor(uVar4,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
  }
  else {
    uVar4 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
    System_NullReferenceException___ctor(uVar4,_STR_methodName_is_null_or_empty,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar4,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
}



// 00988ebc  Scoutible.Game.LavaPattern.LavaPattern$$HandleMouseDown
//   void Scoutible_Game_LavaPattern_LavaPattern__HandleMouseDown (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__HandleMouseDown(long this,long method)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint x;
  int iVar4;
  long lVar5;
  long extraout_x1;
  long method_00;
  ulong method_01;
  ulong extraout_x1_00;
  long method_02;
  long method_03;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  float fVar11;
  float in_s2;
  undefined4 in_register_00005044;
  float fVar12;
  undefined1 auVar13 [16];
  
  if ((bRam0000000001ad77b2 & 1) == 0) {
    func_0x00876ab4(0x2ace);
    bRam0000000001ad77b2 = 1;
    method = extraout_x1;
  }
  UnityEngine_Input__get_mousePosition(0,method);
  Scoutible_Engine_Utilities_MathUtilities__ScreenToPlanePoint(0,0);
  if (*(long *)(this + 0x28) /*_cellMount*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar10 = UnityEngine_Transform__InverseTransformPoint(*(long *)(this + 0x28) /*_cellMount*/,0);
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  x = UnityEngine_Mathf__RoundToInt(uVar10,0);
  iVar4 = UnityEngine_Mathf__RoundToInt(CONCAT44(in_register_00005044,in_s2),0);
  Scoutible_Game_LavaPattern_LavaPattern__LogEventTarget(this,(float)uVar10,in_s2,method_00);
  uVar1 = *(uint *)(this + 0xe0) /*_currentX*/;
  if ((x == uVar1) && (iVar4 == *(int *)(this + 0xe4) /*_currentY*/)) {
    return;
  }
  iVar7 = *(int *)(this + 0xe4) /*_currentY*/;
  if (((((int)x < (int)(uVar1 - 1)) || ((int)(uVar1 + 1) < (int)x)) || (iVar4 < iVar7 + -1)) ||
     (iVar7 + 1 < iVar4)) {
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    fVar12 = (float)func_0x006f8c90(in_s2 - (float)iVar7,(float)uVar10 - (float)(int)uVar1);
    fVar12 = Scoutible_Engine_Utilities_MathUtilities__WrapValue01((fVar12 / 3.1415927) * 0.5,0);
    iVar7 = 1;
    if ((0.1875 <= fVar12) && (fVar12 < 0.8125)) {
      iVar7 = -(uint)(0.3125 <= fVar12 && fVar12 < 0.6875);
    }
    if ((fVar12 < 0.0625) || (0.4375 <= fVar12)) {
      iVar4 = -(uint)(0.5625 <= fVar12 && fVar12 < 0.9375);
    }
    else {
      iVar4 = 1;
    }
    x = *(int *)(this + 0xe0) /*_currentX*/ + iVar7;
    if ((int)x < 0) {
      return;
    }
    if (*(int *)(this + 0x80) /*_cellCountX*/ <= (int)x) {
      return;
    }
    iVar4 = *(int *)(this + 0xe4) /*_currentY*/ + iVar4;
    if (iVar4 < -1) {
      return;
    }
    if (*(int *)(this + 0x84) /*_cellCountY*/ < iVar4) {
      return;
    }
  }
  else {
    if ((int)x < 0) {
      return;
    }
    if (iVar4 < -1) {
      return;
    }
    if (*(int *)(this + 0x80) /*_cellCountX*/ <= (int)x) {
      return;
    }
    if (*(int *)(this + 0x84) /*_cellCountY*/ < iVar4) {
      return;
    }
  }
  method_01 = (ulong)x;
  if ((bRam0000000001ad77ae & 1) == 0) {
    func_0x00876ab4(0x2acf);
    bRam0000000001ad77ae = 1;
    method_01 = extraout_x1_00;
  }
  uVar1 = *(uint *)(this + 0xe0) /*_currentX*/;
  *(uint *)(this + 0xe8) /*_targetX*/ = x;
  *(int *)(this + 0xec) /*_targetY*/ = iVar4;
  if (-1 < (int)uVar1) {
    uVar2 = *(uint *)(this + 0xe4) /*_currentY*/;
    if (((-1 < (int)uVar2) && ((int)uVar1 < *(int *)(this + 0x80) /*_cellCountX*/)) &&
       ((int)uVar2 < *(int *)(this + 0x84) /*_cellCountY*/)) {
      lVar8 = *(long *)(this + 200);
      if (lVar8 == 0) goto LAB_009895b4;
      if ((**(uint **)(lVar8 + 0x10) <= uVar1) ||
         (lVar9 = *(long *)(*(uint **)(lVar8 + 0x10) + 4), (uint)lVar9 <= uVar2)) {
        uVar10 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar10,0);
      }
      if (*(long *)(lVar8 + ((long)(int)uVar2 + lVar9 * (int)uVar1) * 8 + 0x20) == 0)
      goto LAB_009895b4;
    }
  }
  if (*(long *)(this + 0x30) /*_playerCharacter*/ != 0) {
    fVar12 = *(float *)(this + 0xd8) /*_nextChange*/;
    if (*(float *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x18) < fVar12) {
      lVar8 = Scoutible_Game_LavaPattern_LavaPattern__get_currentPhase(this,method_01);
      if (lVar8 == 0) goto LAB_009895b4;
      bVar3 = Scoutible_Engine_Geometry_CoordinateList2D__Contains(lVar8,x,iVar4,0);
      if (!bVar3) {
        lVar8 = Scoutible_Game_LavaPattern_LavaPattern__get_nextPhase(this,method_02);
        if (lVar8 == 0) goto LAB_009895b4;
        bVar3 = Scoutible_Engine_Geometry_CoordinateList2D__Contains(lVar8,x,iVar4,0);
        if (bVar3) {
          if (*(long *)(this + 0x30) /*_playerCharacter*/ == 0) goto LAB_009895b4;
          fVar11 = *(float *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x18) - *(float *)(this + 0x98) /*_forcedJumpTimeBuffer*/;
          *(float *)(this + 0xd8) /*_nextChange*/ = fVar11;
          if ((*(float *)(this + 0x94) /*_warningDuration*/ < fVar12) && (fVar11 <= *(float *)(this + 0x94) /*_warningDuration*/)) {
            Scoutible_Game_LavaPattern_LavaPattern__ShowChangeWarning(this,method_03);
          }
        }
      }
    }
    if (*(long *)(this + 0x28) /*_cellMount*/ != 0) {
      lVar8 = *(long *)(this + 0x30) /*_playerCharacter*/;
      UnityEngine_Transform__TransformPoint
                ((float)*(int *)(this + 0xe8) /*_targetX*/,*(undefined4 *)(this + 0xac) /*_platformHeight*/,
                 (float)*(int *)(this + 0xec) /*_targetY*/,*(long *)(this + 0x28) /*_cellMount*/,0);
      if (lVar8 != 0) {
        World_Character_CharacterJumpController__JumpTo(lVar8,0);
        lVar9 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        lVar8 = _STR_LavaPattern_Audio_Lava_Footstep_Stone;
        if (lVar9 != 0) {
          lVar6 = 0;
          if ((bRam0000000001ad88a7 & 1) == 0) {
            func_0x00876ab4(0x4368);
            bRam0000000001ad88a7 = 1;
          }
          lVar8 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(lVar9,lVar8,0,lVar6);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Object_TypeInfo);
          }
          auVar13 = UnityEngine_Object__op_Implicit(lVar8,0);
          if ((auVar13._0_8_ & 1) != 0) {
            lVar6 = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(lVar9,auVar13._8_8_);
            if (((lVar6 == 0) ||
                (lVar5 = UnityEngine_Component__get_gameObject(lVar6,0), lVar8 == 0)) ||
               (uVar10 = UnityEngine_Object__get_name(lVar8,0), lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            UnityEngine_Object__set_name(lVar5,uVar10,0);
            lVar5 = 0;
            UnityEngine_AudioSource__set_clip(lVar6,lVar8);
            UnityEngine_AudioSource__Play(lVar6,0);
            fVar12 = (float)UnityEngine_AudioClip__get_length(lVar8,0);
            Scoutible_Engine_Audio_SoundManager__AddActiveSource(lVar9,lVar6,fVar12,lVar5);
          }
          return;
        }
      }
    }
  }
LAB_009895b4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00989134  Scoutible.Game.LavaPattern.LavaPattern$$EndGame
//   void Scoutible_Game_LavaPattern_LavaPattern__EndGame (Scoutible_Game_LavaPattern_LavaPattern_o* this, bool complete, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__EndGame(long this,bool complete,long method)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  
  if ((bRam0000000001ad77ac & 1) == 0) {
    func_0x00876ab4(0x2acc);
    bRam0000000001ad77ac = 1;
  }
  MinigameController__EndGame(this,complete,0);
  if (*(long *)(this + 0x60) /*_successContinueButton*/ != 0) {
    lVar3 = *(long *)(*(long *)(this + 0x60) /*_successContinueButton*/ + 0xf8);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor
              (uVar1,this,
               _Method_Scoutible_Game_LavaPattern_LavaPattern_SuccessContinueButton_OnClick__,0);
    if (lVar3 != 0) {
      UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar1,0);
      plVar2 = *(long **)(this + 0x58) /*_successPanel*/;
      if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009891ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar2 + 0x200))(plVar2,*(undefined8 *)(*plVar2 + 0x208));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009891f4  Scoutible.Game.LavaPattern.LavaPattern$$Win
//   void Scoutible_Game_LavaPattern_LavaPattern__Win (Scoutible_Game_LavaPattern_LavaPattern_o* this, int32_t score, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__Win(long this,int score,long method)

{
  long properties;
  undefined8 uVar1;
  ulong method_00;
  float fVar2;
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
  
  if ((bRam0000000001ad77ad & 1) == 0) {
    func_0x00876ab4(0x2adf);
    bRam0000000001ad77ad = 1;
  }
  properties = func_0x00876ac4(_Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___TypeInfo,
                               3);
  if (cRam0000000001ad77c5 == '\0') {
    func_0x00876ab4(0x24a1);
    cRam0000000001ad77c5 = '\x01';
  }
  if (**(long **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8) != 0) {
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    func_0x00979ef8(&uStack_50,_STR_Round,
                    *(undefined4 *)
                     (**(long **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8) + 0x30
                     ));
    if (properties != 0) {
      uStack_68 = uStack_48;
      uStack_70 = uStack_50;
      uStack_58 = uStack_38;
      uStack_60 = uStack_40;
      if (*(int *)(properties + 0x18) != 0) {
        *(undefined8 *)(properties + 0x28) = uStack_48;
        *(undefined8 *)(properties + 0x20) = uStack_50;
        *(undefined8 *)(properties + 0x38) = uStack_38;
        *(undefined8 *)(properties + 0x30) = uStack_40;
        method_00 = (ulong)*(uint *)(this + 0x104) /*_deathCount*/;
        uStack_88 = 0;
        uStack_90 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        func_0x00979ef8(&uStack_90,_STR_Death_Count);
        uStack_a8 = uStack_88;
        uStack_b0 = uStack_90;
        uStack_98 = uStack_78;
        uStack_a0 = uStack_80;
        if (1 < *(uint *)(properties + 0x18)) {
          *(undefined8 *)(properties + 0x48) = uStack_88;
          *(undefined8 *)(properties + 0x40) = uStack_90;
          *(undefined8 *)(properties + 0x58) = uStack_78;
          *(undefined8 *)(properties + 0x50) = uStack_80;
          fVar2 = (float)UnityEngine_Time__get_time(0);
          uStack_c8 = 0;
          uStack_d0 = 0;
          uStack_b8 = 0;
          uStack_c0 = 0;
          func_0x00978b90(fVar2 - *(float *)(this + 0x108) /*_startTime*/,&uStack_d0,_STR_Duration);
          if (2 < *(uint *)(properties + 0x18)) {
            *(undefined8 *)(properties + 0x68) = uStack_c8;
            *(undefined8 *)(properties + 0x60) = uStack_d0;
            *(undefined8 *)(properties + 0x78) = uStack_b8;
            *(undefined8 *)(properties + 0x70) = uStack_c0;
            if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1)
                 != 0) &&
               (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent
                      (_STR_Game_LavaPattern_Round,properties,method_00);
            MinigameController__Win(this,score,0);
            return;
          }
        }
      }
      uVar1 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar1,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009893b0  Scoutible.Game.LavaPattern.LavaPattern$$SuccessContinueButton_OnClick
//   void Scoutible_Game_LavaPattern_LavaPattern__SuccessContinueButton_OnClick (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__SuccessContinueButton_OnClick(long this,long method)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long extraout_x1;
  long extraout_x1_00;
  long *plVar7;
  long lVar8;
  
  if ((*(long *)(this + 0x60) /*_successContinueButton*/ != 0) &&
     (lVar6 = *(long *)(*(long *)(this + 0x60) /*_successContinueButton*/ + 0xf8), this = 0, lVar6 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar6,0);
    method = extraout_x1;
    if (cRam0000000001ad77c5 == '\0') {
      func_0x00876ab4(0x24a1);
      cRam0000000001ad77c5 = '\x01';
      method = extraout_x1_00;
    }
    lVar6 = **(long **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8);
    this = 0;
    if (lVar6 != 0) {
      if ((bRam0000000001ad779c & 1) == 0) {
        func_0x00876ab4(0x2495);
        bRam0000000001ad779c = 1;
      }
      lVar8 = *(long *)(lVar6 + 0x18);
      uVar1 = *(int *)(lVar6 + 0x30) + 1;
      *(uint *)(lVar6 + 0x30) = uVar1;
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar1) {
        Progression__set_completedLavaPattern(true,0);
        if ((bRam0000000001ad779d & 1) == 0) {
          func_0x00876ab4(0x2485);
          bRam0000000001ad779d = 1;
        }
        Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene(0);
        if (**(long **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar5 = UnityEngine_Component__get_gameObject
                          (**(long **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8),0
                          );
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60(_UnityEngine_Object_TypeInfo);
        }
        UnityEngine_Object__Destroy(uVar5,0);
        **(undefined8 **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8) = 0;
        return;
      }
      if (*(uint *)(lVar8 + 0x18) <= uVar1) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar5 = _STR_;
      lVar6 = *(long *)(*(long *)(lVar8 + 0x10) + (long)(int)uVar1 * 8 + 0x20);
      if ((bRam0000000001ad7175 & 1) == 0) {
        func_0x00876ab4(0x2a3,_STR_,0);
        bRam0000000001ad7175 = 1;
      }
      lVar8 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if ((bRam0000000001ad717f & 1) == 0) {
        func_0x00876ab4(0x2a2);
        bRam0000000001ad717f = 1;
      }
      uVar2 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar8 + 0x48),0);
      if ((uVar2 & 1) == 0) {
        return;
      }
      *(long *)(lVar8 + 0x48) = lVar6;
      *(undefined8 *)(lVar8 + 0x50) = uVar5;
      *(undefined8 *)(lVar8 + 0x38) = *(undefined8 *)(lVar8 + 0x40);
      if (*(long *)(lVar8 + 0x30) != 0) {
        UnityEngine_Events_UnityEvent_GameCharacter___Invoke
                  (*(long *)(lVar8 + 0x30),lVar6,
                   _Method_UnityEngine_Events_UnityEvent_string__Invoke__);
        if ((*(long *)(lVar8 + 0x18) != 0) &&
           (lVar3 = UnityEngine_Component__get_gameObject(*(long *)(lVar8 + 0x18),0), lVar3 != 0)) {
          UnityEngine_GameObject__SetActive(lVar3,1,0);
          plVar7 = *(long **)(lVar8 + 0x18);
          lVar3 = func_0x00876b7c(_System_Action_TypeInfo);
          System_Action___ctor
                    (lVar3,lVar8,
                     _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__
                     ,0);
          lVar4 = func_0x00876b7c(_System_Action_TypeInfo);
          System_Action___ctor
                    (lVar4,lVar8,
                     _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__
                     ,0);
          if (plVar7 != (long *)0x0) {
            plVar7[0x16] = lVar6;
            plVar7[0x17] = lVar3;
            plVar7[0x18] = lVar4;
            (**(code **)(*plVar7 + 0x2e0))(0,plVar7,0,*(undefined8 *)(*plVar7 + 0x2e8),lVar4,0);
                    /* WARNING: Could not recover jumptable at 0x009ebfc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar7 + 0x200))(plVar7,*(undefined8 *)(*plVar7 + 0x208));
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(this,method);
}



// 00989420  Scoutible.Game.LavaPattern.LavaPattern$$Jump
//   void Scoutible_Game_LavaPattern_LavaPattern__Jump (Scoutible_Game_LavaPattern_LavaPattern_o* this, int32_t targetX, int32_t targetY, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__Jump(long this,int targetX,int targetY,long method)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  ulong method_00;
  ulong extraout_x1;
  long method_01;
  long method_02;
  long lVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  
  method_00 = (ulong)(uint)targetX;
  if ((bRam0000000001ad77ae & 1) == 0) {
    func_0x00876ab4(0x2acf);
    bRam0000000001ad77ae = 1;
    method_00 = extraout_x1;
  }
  uVar1 = *(uint *)(this + 0xe0) /*_currentX*/;
  *(int *)(this + 0xe8) /*_targetX*/ = targetX;
  *(int *)(this + 0xec) /*_targetY*/ = targetY;
  if (-1 < (int)uVar1) {
    uVar2 = *(uint *)(this + 0xe4) /*_currentY*/;
    if (((-1 < (int)uVar2) && ((int)uVar1 < *(int *)(this + 0x80) /*_cellCountX*/)) &&
       ((int)uVar2 < *(int *)(this + 0x84) /*_cellCountY*/)) {
      lVar7 = *(long *)(this + 200);
      if (lVar7 == 0) goto LAB_009895b4;
      if ((**(uint **)(lVar7 + 0x10) <= uVar1) ||
         (lVar8 = *(long *)(*(uint **)(lVar7 + 0x10) + 4), (uint)lVar8 <= uVar2)) {
        uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar5,0);
      }
      if (*(long *)(lVar7 + ((long)(int)uVar2 + lVar8 * (int)uVar1) * 8 + 0x20) == 0)
      goto LAB_009895b4;
    }
  }
  if (*(long *)(this + 0x30) /*_playerCharacter*/ != 0) {
    fVar10 = *(float *)(this + 0xd8) /*_nextChange*/;
    if (*(float *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x18) < fVar10) {
      lVar7 = Scoutible_Game_LavaPattern_LavaPattern__get_currentPhase(this,method_00);
      if (lVar7 == 0) goto LAB_009895b4;
      bVar3 = Scoutible_Engine_Geometry_CoordinateList2D__Contains(lVar7,targetX,targetY,0);
      if (!bVar3) {
        lVar7 = Scoutible_Game_LavaPattern_LavaPattern__get_nextPhase(this,method_01);
        if (lVar7 == 0) goto LAB_009895b4;
        bVar3 = Scoutible_Engine_Geometry_CoordinateList2D__Contains(lVar7,targetX,targetY,0);
        if (bVar3) {
          if (*(long *)(this + 0x30) /*_playerCharacter*/ == 0) goto LAB_009895b4;
          fVar9 = *(float *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x18) - *(float *)(this + 0x98) /*_forcedJumpTimeBuffer*/;
          *(float *)(this + 0xd8) /*_nextChange*/ = fVar9;
          if ((*(float *)(this + 0x94) /*_warningDuration*/ < fVar10) && (fVar9 <= *(float *)(this + 0x94) /*_warningDuration*/)) {
            Scoutible_Game_LavaPattern_LavaPattern__ShowChangeWarning(this,method_02);
          }
        }
      }
    }
    if (*(long *)(this + 0x28) /*_cellMount*/ != 0) {
      lVar7 = *(long *)(this + 0x30) /*_playerCharacter*/;
      UnityEngine_Transform__TransformPoint
                ((float)*(int *)(this + 0xe8) /*_targetX*/,*(undefined4 *)(this + 0xac) /*_platformHeight*/,
                 (float)*(int *)(this + 0xec) /*_targetY*/,*(long *)(this + 0x28) /*_cellMount*/,0);
      if (lVar7 != 0) {
        World_Character_CharacterJumpController__JumpTo(lVar7,0);
        lVar8 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        lVar7 = _STR_LavaPattern_Audio_Lava_Footstep_Stone;
        if (lVar8 != 0) {
          lVar6 = 0;
          if ((bRam0000000001ad88a7 & 1) == 0) {
            func_0x00876ab4(0x4368);
            bRam0000000001ad88a7 = 1;
          }
          lVar7 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(lVar8,lVar7,0,lVar6);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Object_TypeInfo);
          }
          auVar11 = UnityEngine_Object__op_Implicit(lVar7,0);
          if ((auVar11._0_8_ & 1) != 0) {
            lVar6 = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(lVar8,auVar11._8_8_);
            if (((lVar6 == 0) ||
                (lVar4 = UnityEngine_Component__get_gameObject(lVar6,0), lVar7 == 0)) ||
               (uVar5 = UnityEngine_Object__get_name(lVar7,0), lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            UnityEngine_Object__set_name(lVar4,uVar5,0);
            lVar4 = 0;
            UnityEngine_AudioSource__set_clip(lVar6,lVar7);
            UnityEngine_AudioSource__Play(lVar6,0);
            fVar10 = (float)UnityEngine_AudioClip__get_length(lVar7,0);
            Scoutible_Engine_Audio_SoundManager__AddActiveSource(lVar8,lVar6,fVar10,lVar4);
          }
          return;
        }
      }
    }
  }
LAB_009895b4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009895c4  Scoutible.Game.LavaPattern.LavaPattern$$Land
//   void Scoutible_Game_LavaPattern_LavaPattern__Land (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__Land(long this,long method)

{
  uint uVar1;
  long __this_00;
  long *plVar2;
  long *__this_01;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long obj;
  undefined8 *puVar6;
  int extraout_w1;
  uint uVar7;
  int x;
  uint y;
  long method_00;
  long in_x3;
  long in_x4;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  
  uVar7 = *(uint *)(this + 0xe8) /*_targetX*/;
  y = *(uint *)(this + 0xec) /*_targetY*/;
  lVar5 = (long)(int)y;
  *(uint *)(this + 0xe0) /*_currentX*/ = uVar7;
  *(uint *)(this + 0xe4) /*_currentY*/ = y;
  if (*(int *)(this + 0x84) /*_cellCountY*/ <= (int)y) {
    Scoutible_Game_LavaPattern_LavaPattern__LogEventLand(this,uVar7,y,in_x3);
                    /* WARNING: Could not recover jumptable at 0x00989664. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
    return;
  }
  if ((((int)uVar7 < 0) || ((int)y < 0)) || (*(int *)(this + 0x80) /*_cellCountX*/ <= (int)uVar7)) {
LAB_0098966c:
    if ((bRam0000000001ad77be & 1) == 0) {
      func_0x00876ab4(0x2ad2);
      bRam0000000001ad77be = 1;
    }
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecf);
      cRam0000000001ad723f = '\x01';
    }
    lVar9 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar8 = (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
    lVar5 = lVar8;
    if (cRam0000000001ad723f == '\0') {
      lVar5 = func_0x00876ab4(0x1ecf);
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      obj = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON(lVar5,uVar7,y,in_x3);
      lVar5 = _STR_player_position;
      if (lVar9 != 0) {
        __this_00 = lVar9;
        method_00 = obj;
        if ((bRam0000000001ad76c4 & 1) == 0) {
          __this_00 = func_0x00876ab4(0x1ebd);
          bRam0000000001ad76c4 = 1;
        }
        plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                                   (__this_00,lVar5,lVar8,method_00);
        if (obj != 0) {
          lVar5 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar2,obj,lVar8);
          if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,lVar5,*(undefined8 *)(*plVar2 + 0x1b8));
        }
        if ((bRam0000000001ad76c5 & 1) == 0) {
          func_0x00876ab4(0x1ebe);
          bRam0000000001ad76c5 = 1;
        }
        auVar13 = System_String__op_Equality(*(undefined8 *)(lVar9 + 0x20),_STR_,0);
        if ((auVar13._0_8_ & 1) == 0) {
          lVar5 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar9,auVar13._8_8_);
          lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar5,0);
          if (plVar2 != (long *)0x0) {
            (**(code **)(*plVar2 + 0x1b0))
                      (plVar2,_STR_timestamp,lVar5,*(undefined8 *)(*plVar2 + 0x1b8));
            if (*(long *)(lVar9 + 0x50) != 0) {
              System_Collections_Generic_List_PersistentQueueOperation___Add
                        (*(long *)(lVar9 + 0x50),plVar2,
                         _Method_System_Collections_Generic_List_JSONNode__Add__);
              if (*(long *)(lVar9 + 0x50) != 0) {
                if (*(int *)(*(long *)(lVar9 + 0x50) + 0x18) < *(int *)(lVar9 + 0x30)) {
                  return;
                }
                if ((bRam0000000001ad76bf & 1) == 0) {
                  func_0x00876ab4(0x1ec6);
                  bRam0000000001ad76bf = 1;
                }
                if (*(long *)(lVar9 + 0x50) != 0) {
                  if (*(int *)(*(long *)(lVar9 + 0x50) + 0x18) == 0) {
                    return;
                  }
                  plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar2,0);
                  lVar5 = *(long *)(lVar9 + 0x50);
                  if (lVar5 != 0) {
                    uVar10 = 0;
                    do {
                      if ((long)(int)*(uint *)(lVar5 + 0x18) <= (long)uVar10) {
                        System_Collections_Generic_List_PersistentQueueOperation___Clear
                                  (lVar5,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                        __this_01 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                        Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor
                                  ((long)__this_01,0);
                        lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                          (*(long *)(lVar9 + 0x20),0);
                        if (__this_01 != (long *)0x0) {
                          (**(code **)(*__this_01 + 0x1b0))
                                    (__this_01,_STR_user_id,lVar5,
                                     *(undefined8 *)(*__this_01 + 0x1b8));
                          plVar3 = (long *)(**(code **)(*__this_01 + 0x1a0))
                                                     (__this_01,_STR_message_id,
                                                      *(undefined8 *)(*__this_01 + 0x1a8));
                          if (plVar3 != (long *)0x0) {
                            (**(code **)(*plVar3 + 0x290))
                                      (plVar3,*(undefined4 *)(lVar9 + 0x60),
                                       *(undefined8 *)(*plVar3 + 0x298));
                            (**(code **)(*__this_01 + 0x1b0))
                                      (__this_01,_STR_events,plVar2,
                                       *(undefined8 *)(*__this_01 + 0x1b8));
                            *(int *)(lVar9 + 0x60) = *(int *)(lVar9 + 0x60) + 1;
                            if ((bRam0000000001ad76cc & 1) == 0) {
                              func_0x00876ab4(0x1eb5);
                              bRam0000000001ad76cc = 1;
                            }
                            if (*(long *)(lVar9 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                              FUN_00876b84();
                            }
                            System_Collections_Generic_List_PersistentQueueOperation___Add
                                      (*(long *)(lVar9 + 0x58),__this_01,
                                       _Method_System_Collections_Generic_List_JSONNode__Add__);
                            if ((bRam0000000001ad76cf & 1) == 0) {
                              func_0x00876ab4(0x1ec5);
                              bRam0000000001ad76cf = 1;
                            }
                            plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor
                                      ((long)plVar2,0);
                            lVar5 = *(long *)(lVar9 + 0x58);
                            if (lVar5 == 0) goto LAB_0097b758;
                            uVar10 = 0;
                            goto LAB_0097b6bc;
                          }
                        }
                        break;
                      }
                      if (*(uint *)(lVar5 + 0x18) <= uVar10) {
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      if (plVar2 == (long *)0x0) break;
                      (**(code **)(*plVar2 + 0x1f0))
                                (plVar2,*(undefined8 *)(*(long *)(lVar5 + 0x10) + uVar10 * 8 + 0x20)
                                 ,*(undefined8 *)(*plVar2 + 0x1f8));
                      lVar5 = *(long *)(lVar9 + 0x50);
                      uVar10 = uVar10 + 1;
                    } while (lVar5 != 0);
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
            }
          }
        }
        else if (plVar2 != (long *)0x0) {
          lVar5 = (**(code **)(*plVar2 + 0x1a0))
                            (plVar2,_STR_event_type,*(undefined8 *)(*plVar2 + 0x1a8));
          lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar5,0);
          uVar4 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar5,0);
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Debug_TypeInfo);
          }
          if ((bRam0000000001adb036 & 1) == 0) {
            func_0x00876ab4(0x156c,0);
            bRam0000000001adb036 = 1;
          }
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          plVar2 = (long *)UnityEngine_Debug__get_unityLogger();
          if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar5 = *plVar2;
          if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
            uVar10 = 0;
            piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == _UnityEngine_ILogger_TypeInfo) {
                puVar6 = (undefined8 *)(lVar5 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
                goto LAB_00ea4978;
              }
              uVar10 = uVar10 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 < *(ushort *)(lVar5 + 0x126));
          }
          puVar6 = (undefined8 *)func_0x00828490(plVar2,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar6)(plVar2,2,uVar4,puVar6[1]);
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar8 = *(long *)(this + 200);
  if (lVar8 != 0) {
    if ((**(uint **)(lVar8 + 0x10) <= uVar7) ||
       (lVar9 = *(long *)(*(uint **)(lVar8 + 0x10) + 4), (uint)lVar9 <= y)) {
      uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar4,0);
    }
    lVar8 = *(long *)(lVar8 + (lVar5 + lVar9 * (int)uVar7) * 8 + 0x20);
    if (lVar8 != 0) {
      if (*(char *)(lVar8 + 0x20) != '\0') {
        Scoutible_Game_LavaPattern_GridCell__Enter(lVar8,(long)(int)uVar7);
        uVar7 = *(uint *)(this + 0xe0) /*_currentX*/;
        y = *(uint *)(this + 0xe4) /*_currentY*/;
        goto LAB_0098966c;
      }
      x = 1;
      if ((bRam0000000001ad77af & 1) == 0) {
        func_0x00876ab4(0x2acb);
        y = (uint)lVar5;
        bRam0000000001ad77af = 1;
        x = extraout_w1;
      }
      uVar7 = *(uint *)(this + 0xe0) /*_currentX*/;
      if (-1 < (int)uVar7) {
        uVar1 = *(uint *)(this + 0xe4) /*_currentY*/;
        if (((-1 < (int)uVar1) && ((int)uVar7 < *(int *)(this + 0x80) /*_cellCountX*/)) &&
           ((int)uVar1 < *(int *)(this + 0x84) /*_cellCountY*/)) {
          lVar5 = *(long *)(this + 200);
          if (lVar5 != 0) {
            if ((**(uint **)(lVar5 + 0x10) <= uVar7) ||
               (lVar8 = *(long *)(*(uint **)(lVar5 + 0x10) + 4), (uint)lVar8 <= uVar1)) {
              uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
              FUN_00876b50(uVar4,0);
            }
            if (*(long *)(lVar5 + ((long)(int)uVar1 + lVar8 * (int)uVar7) * 8 + 0x20) != 0)
            goto LAB_00988e68;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
LAB_00988e68:
      Scoutible_Game_LavaPattern_LavaPattern__LogEventDeath(this,x,y,false,in_x4);
      *(undefined1 *)(this + 0x24) /*_inputEnabled*/ = 0;
      *(undefined1 *)(this + 0x100) /*_dead*/ = 1;
      *(int *)(this + 0x104) /*_deathCount*/ = *(int *)(this + 0x104) /*_deathCount*/ + 1;
      uVar4 = _STR_DieRoutine;
      if ((bRam0000000001adbab9 & 1) == 0) {
        func_0x00876ab4(0x324e);
        bRam0000000001adbab9 = 1;
      }
      uVar10 = System_String__IsNullOrEmpty(uVar4,0);
      if ((uVar10 & 1) == 0) {
        if (pcRam0000000001adbb10 == (code *)0x0) {
          pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
        }
        uVar10 = (*pcRam0000000001adbb10)(this);
        if ((uVar10 & 1) != 0) {
          if (pcRam0000000001adbb18 == (code *)0x0) {
            pcRam0000000001adbb18 = (code *)func_0x00876a68(&UNK_0146b775);
          }
                    /* WARNING: Could not recover jumptable at 0x00f4bb00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000001adbb18)(this,uVar4,0);
          return;
        }
        uVar4 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
        System_ArgumentException___ctor
                  (uVar4,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
      }
      else {
        uVar4 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
        System_NullReferenceException___ctor(uVar4,_STR_methodName_is_null_or_empty,0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar4,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar5 + 0x18) <= uVar10) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar2 == (long *)0x0) break;
    (**(code **)(*plVar2 + 0x1f0))
              (plVar2,*(undefined8 *)(*(long *)(lVar5 + 0x10) + uVar10 * 8 + 0x20),
               *(undefined8 *)(*plVar2 + 0x1f8));
    lVar5 = *(long *)(lVar9 + 0x58);
    uVar10 = uVar10 + 1;
    if (lVar5 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar5 + 0x18) <= (long)uVar10) {
      if (plVar2 != (long *)0x0) {
        uVar12 = *(undefined8 *)(lVar9 + 0x38);
        uVar4 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar12,uVar4,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(lVar9 + 0x40),*(undefined4 *)(lVar9 + 0x60),0);
        if (pcRam0000000001adbe38 == (code *)0x0) {
          pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
        }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adbe38)();
        return;
      }
      break;
    }
  }
LAB_0097b758:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0098969c  Scoutible.Game.LavaPattern.LavaPattern$$LogEventLand
//   void Scoutible_Game_LavaPattern_LavaPattern__LogEventLand (Scoutible_Game_LavaPattern_LavaPattern_o* this, int32_t x, int32_t y, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__LogEventLand(long this,int x,int y,long method)

{
  long __this_00;
  long *plVar1;
  long *__this_01;
  long *plVar2;
  undefined8 uVar3;
  long sceneName;
  long lVar4;
  long obj;
  undefined8 *puVar5;
  long method_00;
  ulong uVar6;
  int *piVar7;
  undefined8 uVar8;
  long __this_02;
  undefined1 auVar9 [16];
  
  if ((bRam0000000001ad77be & 1) == 0) {
    func_0x00876ab4(0x2ad2);
    bRam0000000001ad77be = 1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
  }
  __this_02 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  sceneName = (**(code **)(*(long *)this + 0x210))
                        (this,*(undefined8 *)(*(long *)this + 0x218));
  lVar4 = sceneName;
  if (cRam0000000001ad723f == '\0') {
    lVar4 = func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) ||
     (obj = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON(lVar4,x,y,method),
     lVar4 = _STR_player_position, __this_02 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  __this_00 = __this_02;
  method_00 = obj;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    __this_00 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (__this_00,lVar4,sceneName,method_00);
  if (obj != 0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar1,obj,sceneName);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_value,lVar4,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar9 = System_String__op_Equality(*(undefined8 *)(__this_02 + 0x20),_STR_,0);
  if ((auVar9._0_8_ & 1) == 0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_02,auVar9._8_8_);
    lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar4,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar4,*(undefined8 *)(*plVar1 + 0x1b8));
      if (*(long *)(__this_02 + 0x50) != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(__this_02 + 0x50),plVar1,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(__this_02 + 0x50) != 0) {
          if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) < *(int *)(__this_02 + 0x30)) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(__this_02 + 0x50) != 0) {
            if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) == 0) {
              return;
            }
            plVar1 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
            lVar4 = *(long *)(__this_02 + 0x50);
            if (lVar4 != 0) {
              uVar6 = 0;
              do {
                if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar6) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar4,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  __this_01 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_01,0);
                  lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_02 + 0x20),0);
                  if (__this_01 != (long *)0x0) {
                    (**(code **)(*__this_01 + 0x1b0))
                              (__this_01,_STR_user_id,lVar4,*(undefined8 *)(*__this_01 + 0x1b8));
                    plVar2 = (long *)(**(code **)(*__this_01 + 0x1a0))
                                               (__this_01,_STR_message_id,
                                                *(undefined8 *)(*__this_01 + 0x1a8));
                    if (plVar2 != (long *)0x0) {
                      (**(code **)(*plVar2 + 0x290))
                                (plVar2,*(undefined4 *)(__this_02 + 0x60),
                                 *(undefined8 *)(*plVar2 + 0x298));
                      (**(code **)(*__this_01 + 0x1b0))
                                (__this_01,_STR_events,plVar1,*(undefined8 *)(*__this_01 + 0x1b8));
                      *(int *)(__this_02 + 0x60) = *(int *)(__this_02 + 0x60) + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(__this_02 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(__this_02 + 0x58),__this_01,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar1 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
                      lVar4 = *(long *)(__this_02 + 0x58);
                      if (lVar4 == 0) goto LAB_0097b758;
                      uVar6 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar4 + 0x18) <= uVar6) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar1 == (long *)0x0) break;
                (**(code **)(*plVar1 + 0x1f0))
                          (plVar1,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar6 * 8 + 0x20),
                           *(undefined8 *)(*plVar1 + 0x1f8));
                lVar4 = *(long *)(__this_02 + 0x50);
                uVar6 = uVar6 + 1;
              } while (lVar4 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar1 != (long *)0x0) {
    lVar4 = (**(code **)(*plVar1 + 0x1a0))(plVar1,_STR_event_type,*(undefined8 *)(*plVar1 + 0x1a8));
    lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar4,0);
    uVar3 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar4,0);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo);
    }
    if ((bRam0000000001adb036 & 1) == 0) {
      func_0x00876ab4(0x156c,0);
      bRam0000000001adb036 = 1;
    }
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar1 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar4 = *plVar1;
    if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
      uVar6 = 0;
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar5 = (undefined8 *)(lVar4 + (ulong)(*piVar7 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar6 = uVar6 + 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar4 + 0x126));
    }
    puVar5 = (undefined8 *)func_0x00828490(plVar1,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar5)(plVar1,2,uVar3,puVar5[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar4 + 0x18) <= uVar6) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar1 == (long *)0x0) break;
    (**(code **)(*plVar1 + 0x1f0))
              (plVar1,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar6 * 8 + 0x20),
               *(undefined8 *)(*plVar1 + 0x1f8));
    lVar4 = *(long *)(__this_02 + 0x58);
    uVar6 = uVar6 + 1;
    if (lVar4 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar6) {
      if (plVar1 != (long *)0x0) {
        uVar8 = *(undefined8 *)(__this_02 + 0x38);
        uVar3 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar8,uVar3,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(__this_02 + 0x40),*(undefined4 *)(__this_02 + 0x60),0);
        if (pcRam0000000001adbe38 == (code *)0x0) {
          pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
        }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adbe38)();
        return;
      }
      break;
    }
  }
LAB_0097b758:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009897a4  Scoutible.Game.LavaPattern.LavaPattern$$LogEventDeath
//   void Scoutible_Game_LavaPattern_LavaPattern__LogEventDeath (Scoutible_Game_LavaPattern_LavaPattern_o* this, int32_t x, int32_t y, bool jumped, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__LogEventDeath
               (long this,int x,int y,bool jumped,long method)

{
  long obj;
  long __this_00;
  long *plVar1;
  long lVar2;
  long *__this_01;
  long *plVar3;
  undefined8 uVar4;
  long sceneName;
  undefined8 *puVar5;
  ulong extraout_x1;
  long method_00;
  ulong uVar6;
  int *piVar7;
  long __this_02;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  uVar6 = (ulong)(uint)x;
  if ((bRam0000000001ad77bf & 1) == 0) {
    func_0x00876ab4(0x2ad0,uVar6,y,jumped);
    bRam0000000001ad77bf = 1;
    uVar6 = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf,uVar6);
    cRam0000000001ad723f = '\x01';
  }
  __this_02 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  sceneName = (**(code **)(*(long *)this + 0x210))
                        (this,*(undefined8 *)(*(long *)this + 0x218));
  obj = _STR_death;
  lVar2 = _STR_player_status;
  if (__this_02 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  __this_00 = __this_02;
  method_00 = _STR_death;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    __this_00 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (__this_00,lVar2,sceneName,method_00);
  if (obj != 0) {
    lVar2 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar1,obj,sceneName);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_value,lVar2,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar9 = System_String__op_Equality(*(undefined8 *)(__this_02 + 0x20),_STR_,0);
  if ((auVar9._0_8_ & 1) == 0) {
    lVar2 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_02,auVar9._8_8_);
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar2,*(undefined8 *)(*plVar1 + 0x1b8));
      if (*(long *)(__this_02 + 0x50) != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(__this_02 + 0x50),plVar1,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(__this_02 + 0x50) != 0) {
          if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) < *(int *)(__this_02 + 0x30)) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(__this_02 + 0x50) != 0) {
            if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) == 0) {
              return;
            }
            plVar1 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
            lVar2 = *(long *)(__this_02 + 0x50);
            if (lVar2 != 0) {
              uVar6 = 0;
              do {
                if ((long)(int)*(uint *)(lVar2 + 0x18) <= (long)uVar6) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar2,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  __this_01 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_01,0);
                  lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_02 + 0x20),0);
                  if (__this_01 != (long *)0x0) {
                    (**(code **)(*__this_01 + 0x1b0))
                              (__this_01,_STR_user_id,lVar2,*(undefined8 *)(*__this_01 + 0x1b8));
                    plVar3 = (long *)(**(code **)(*__this_01 + 0x1a0))
                                               (__this_01,_STR_message_id,
                                                *(undefined8 *)(*__this_01 + 0x1a8));
                    if (plVar3 != (long *)0x0) {
                      (**(code **)(*plVar3 + 0x290))
                                (plVar3,*(undefined4 *)(__this_02 + 0x60),
                                 *(undefined8 *)(*plVar3 + 0x298));
                      (**(code **)(*__this_01 + 0x1b0))
                                (__this_01,_STR_events,plVar1,*(undefined8 *)(*__this_01 + 0x1b8));
                      *(int *)(__this_02 + 0x60) = *(int *)(__this_02 + 0x60) + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(__this_02 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(__this_02 + 0x58),__this_01,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar1 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
                      lVar2 = *(long *)(__this_02 + 0x58);
                      if (lVar2 == 0) goto LAB_0097b758;
                      uVar6 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar2 + 0x18) <= uVar6) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar1 == (long *)0x0) break;
                (**(code **)(*plVar1 + 0x1f0))
                          (plVar1,*(undefined8 *)(*(long *)(lVar2 + 0x10) + uVar6 * 8 + 0x20),
                           *(undefined8 *)(*plVar1 + 0x1f8));
                lVar2 = *(long *)(__this_02 + 0x50);
                uVar6 = uVar6 + 1;
              } while (lVar2 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar1 != (long *)0x0) {
    lVar2 = (**(code **)(*plVar1 + 0x1a0))(plVar1,_STR_event_type,*(undefined8 *)(*plVar1 + 0x1a8));
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
    uVar4 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar2,0);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo);
    }
    if ((bRam0000000001adb036 & 1) == 0) {
      func_0x00876ab4(0x156c,0);
      bRam0000000001adb036 = 1;
    }
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar1 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar2 = *plVar1;
    if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
      uVar6 = 0;
      piVar7 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar5 = (undefined8 *)(lVar2 + (ulong)(*piVar7 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar6 = uVar6 + 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar2 + 0x126));
    }
    puVar5 = (undefined8 *)func_0x00828490(plVar1,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar5)(plVar1,2,uVar4,puVar5[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar2 + 0x18) <= uVar6) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar1 == (long *)0x0) break;
    (**(code **)(*plVar1 + 0x1f0))
              (plVar1,*(undefined8 *)(*(long *)(lVar2 + 0x10) + uVar6 * 8 + 0x20),
               *(undefined8 *)(*plVar1 + 0x1f8));
    lVar2 = *(long *)(__this_02 + 0x58);
    uVar6 = uVar6 + 1;
    if (lVar2 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar2 + 0x18) <= (long)uVar6) {
      if (plVar1 != (long *)0x0) {
        uVar8 = *(undefined8 *)(__this_02 + 0x38);
        uVar4 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar8,uVar4,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(__this_02 + 0x40),*(undefined4 *)(__this_02 + 0x60),0);
        if (pcRam0000000001adbe38 == (code *)0x0) {
          pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
        }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adbe38)();
        return;
      }
      break;
    }
  }
LAB_0097b758:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0098985c  Scoutible.Game.LavaPattern.LavaPattern$$DieRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_LavaPattern_LavaPattern__DieRoutine (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_LavaPattern_LavaPattern__DieRoutine(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad77b0 & 1) == 0) {
    func_0x00876ab4(0x2aca);
    bRam0000000001ad77b0 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_LavaPattern_LavaPattern__DieRoutine_d__57_TypeInfo,method)
  ;
  Scoutible_Game_LavaPattern_LavaPattern__DieRoutine_d__57___ctor(lVar1,0,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  return lVar1;
}



// 009898cc  Scoutible.Game.LavaPattern.LavaPattern$$DieComplete
//   void Scoutible_Game_LavaPattern_LavaPattern__DieComplete (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__DieComplete(long this,long method)

{
  int x;
  int y;
  bool bVar1;
  long __this_00;
  long *__this_01;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  long sceneName;
  long lVar5;
  undefined8 *puVar6;
  long extraout_x1;
  long method_00;
  long lVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long __this_02;
  undefined1 auVar11 [16];
  
  if ((bRam0000000001ad77b1 & 1) == 0) {
    func_0x00876ab4(0x2ac9);
    bRam0000000001ad77b1 = 1;
    method = extraout_x1;
  }
  *(undefined1 *)(this + 0x100) /*_dead*/ = 0;
  *(undefined1 *)(this + 0x24) /*_inputEnabled*/ = 1;
  uVar9 = *(undefined8 *)(this + 0x70) /*_deathHint*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar3 = UnityEngine_Object__op_Implicit(uVar9,0);
  if (((uVar3 & 1) != 0) &&
     (bVar1 = Scoutible_Game_LavaPattern_LavaProgress__get_isDeathTipSeen(0), !bVar1)) {
    plVar4 = *(long **)(this + 0x70) /*_deathHint*/;
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar4 + 0x200))(plVar4,*(undefined8 *)(*plVar4 + 0x208));
    Scoutible_Game_LavaPattern_LavaProgress__set_isDeathTipSeen(true,0);
  }
  x = *(int *)(this + 0xe0) /*_currentX*/;
  y = *(int *)(this + 0xe4) /*_currentY*/;
  lVar7 = 0;
  if ((bRam0000000001ad77c0 & 1) == 0) {
    func_0x00876ab4(0x2ad4);
    bRam0000000001ad77c0 = 1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
  }
  __this_02 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  sceneName = (**(code **)(*(long *)this + 0x210))
                        (this,*(undefined8 *)(*(long *)this + 0x218));
  lVar5 = sceneName;
  if (cRam0000000001ad723f == '\0') {
    lVar5 = func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) ||
     (lVar5 = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON(lVar5,x,y,lVar7),
     lVar7 = _STR_player_position, __this_02 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  __this_00 = __this_02;
  method_00 = lVar5;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    __this_00 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar4 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (__this_00,lVar7,sceneName,method_00);
  if (lVar5 != 0) {
    lVar7 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar4,lVar5,sceneName);
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_value,lVar7,*(undefined8 *)(*plVar4 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar11 = System_String__op_Equality(*(undefined8 *)(__this_02 + 0x20),_STR_,0);
  if ((auVar11._0_8_ & 1) == 0) {
    lVar7 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_02,auVar11._8_8_);
    lVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar7,0);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_timestamp,lVar7,*(undefined8 *)(*plVar4 + 0x1b8));
      if (*(long *)(__this_02 + 0x50) != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(__this_02 + 0x50),plVar4,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(__this_02 + 0x50) != 0) {
          if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) < *(int *)(__this_02 + 0x30)) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(__this_02 + 0x50) != 0) {
            if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) == 0) {
              return;
            }
            plVar4 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar4,0);
            lVar7 = *(long *)(__this_02 + 0x50);
            if (lVar7 != 0) {
              uVar3 = 0;
              do {
                if ((long)(int)*(uint *)(lVar7 + 0x18) <= (long)uVar3) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar7,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  __this_01 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_01,0);
                  lVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_02 + 0x20),0);
                  if (__this_01 != (long *)0x0) {
                    (**(code **)(*__this_01 + 0x1b0))
                              (__this_01,_STR_user_id,lVar7,*(undefined8 *)(*__this_01 + 0x1b8));
                    plVar2 = (long *)(**(code **)(*__this_01 + 0x1a0))
                                               (__this_01,_STR_message_id,
                                                *(undefined8 *)(*__this_01 + 0x1a8));
                    if (plVar2 != (long *)0x0) {
                      (**(code **)(*plVar2 + 0x290))
                                (plVar2,*(undefined4 *)(__this_02 + 0x60),
                                 *(undefined8 *)(*plVar2 + 0x298));
                      (**(code **)(*__this_01 + 0x1b0))
                                (__this_01,_STR_events,plVar4,*(undefined8 *)(*__this_01 + 0x1b8));
                      *(int *)(__this_02 + 0x60) = *(int *)(__this_02 + 0x60) + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(__this_02 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(__this_02 + 0x58),__this_01,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar4 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar4,0);
                      lVar7 = *(long *)(__this_02 + 0x58);
                      if (lVar7 == 0) goto LAB_0097b758;
                      uVar3 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar7 + 0x18) <= uVar3) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar4 == (long *)0x0) break;
                (**(code **)(*plVar4 + 0x1f0))
                          (plVar4,*(undefined8 *)(*(long *)(lVar7 + 0x10) + uVar3 * 8 + 0x20),
                           *(undefined8 *)(*plVar4 + 0x1f8));
                lVar7 = *(long *)(__this_02 + 0x50);
                uVar3 = uVar3 + 1;
              } while (lVar7 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar4 != (long *)0x0) {
    lVar7 = (**(code **)(*plVar4 + 0x1a0))(plVar4,_STR_event_type,*(undefined8 *)(*plVar4 + 0x1a8));
    lVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar7,0);
    uVar9 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar7,0);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo);
    }
    if ((bRam0000000001adb036 & 1) == 0) {
      func_0x00876ab4(0x156c,0);
      bRam0000000001adb036 = 1;
    }
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar4 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar7 = *plVar4;
    if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
      uVar3 = 0;
      piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar6 = (undefined8 *)(lVar7 + (ulong)(*piVar8 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar3 = uVar3 + 1;
        piVar8 = piVar8 + 4;
      } while (uVar3 < *(ushort *)(lVar7 + 0x126));
    }
    puVar6 = (undefined8 *)func_0x00828490(plVar4,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar6)(plVar4,2,uVar9,puVar6[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar7 + 0x18) <= uVar3) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar4 == (long *)0x0) break;
    (**(code **)(*plVar4 + 0x1f0))
              (plVar4,*(undefined8 *)(*(long *)(lVar7 + 0x10) + uVar3 * 8 + 0x20),
               *(undefined8 *)(*plVar4 + 0x1f8));
    lVar7 = *(long *)(__this_02 + 0x58);
    uVar3 = uVar3 + 1;
    if (lVar7 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar7 + 0x18) <= (long)uVar3) {
      if (plVar4 != (long *)0x0) {
        uVar10 = *(undefined8 *)(__this_02 + 0x38);
        uVar9 = (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar10,uVar9,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(__this_02 + 0x40),*(undefined4 *)(__this_02 + 0x60),0);
        if (pcRam0000000001adbe38 == (code *)0x0) {
          pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
        }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adbe38)();
        return;
      }
      break;
    }
  }
LAB_0097b758:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0098998c  Scoutible.Game.LavaPattern.LavaPattern$$LogEventSpawn
//   void Scoutible_Game_LavaPattern_LavaPattern__LogEventSpawn (Scoutible_Game_LavaPattern_LavaPattern_o* this, int32_t x, int32_t y, bool fromDeath, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__LogEventSpawn
               (long this,int x,int y,bool fromDeath,long method)

{
  long __this_00;
  long *plVar1;
  long *__this_01;
  long *plVar2;
  undefined8 uVar3;
  long sceneName;
  long lVar4;
  long obj;
  undefined8 *puVar5;
  long method_00;
  ulong uVar6;
  int *piVar7;
  undefined8 uVar8;
  long __this_02;
  undefined1 auVar9 [16];
  
  uVar6 = (ulong)fromDeath;
  if ((bRam0000000001ad77c0 & 1) == 0) {
    func_0x00876ab4(0x2ad4);
    bRam0000000001ad77c0 = 1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
  }
  __this_02 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  sceneName = (**(code **)(*(long *)this + 0x210))
                        (this,*(undefined8 *)(*(long *)this + 0x218));
  lVar4 = sceneName;
  if (cRam0000000001ad723f == '\0') {
    lVar4 = func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) ||
     (obj = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON(lVar4,x,y,uVar6),
     lVar4 = _STR_player_position, __this_02 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  __this_00 = __this_02;
  method_00 = obj;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    __this_00 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (__this_00,lVar4,sceneName,method_00);
  if (obj != 0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar1,obj,sceneName);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_value,lVar4,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar9 = System_String__op_Equality(*(undefined8 *)(__this_02 + 0x20),_STR_,0);
  if ((auVar9._0_8_ & 1) == 0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_02,auVar9._8_8_);
    lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar4,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar4,*(undefined8 *)(*plVar1 + 0x1b8));
      if (*(long *)(__this_02 + 0x50) != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(__this_02 + 0x50),plVar1,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(__this_02 + 0x50) != 0) {
          if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) < *(int *)(__this_02 + 0x30)) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(__this_02 + 0x50) != 0) {
            if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) == 0) {
              return;
            }
            plVar1 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
            lVar4 = *(long *)(__this_02 + 0x50);
            if (lVar4 != 0) {
              uVar6 = 0;
              do {
                if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar6) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar4,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  __this_01 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_01,0);
                  lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_02 + 0x20),0);
                  if (__this_01 != (long *)0x0) {
                    (**(code **)(*__this_01 + 0x1b0))
                              (__this_01,_STR_user_id,lVar4,*(undefined8 *)(*__this_01 + 0x1b8));
                    plVar2 = (long *)(**(code **)(*__this_01 + 0x1a0))
                                               (__this_01,_STR_message_id,
                                                *(undefined8 *)(*__this_01 + 0x1a8));
                    if (plVar2 != (long *)0x0) {
                      (**(code **)(*plVar2 + 0x290))
                                (plVar2,*(undefined4 *)(__this_02 + 0x60),
                                 *(undefined8 *)(*plVar2 + 0x298));
                      (**(code **)(*__this_01 + 0x1b0))
                                (__this_01,_STR_events,plVar1,*(undefined8 *)(*__this_01 + 0x1b8));
                      *(int *)(__this_02 + 0x60) = *(int *)(__this_02 + 0x60) + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(__this_02 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(__this_02 + 0x58),__this_01,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar1 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
                      lVar4 = *(long *)(__this_02 + 0x58);
                      if (lVar4 == 0) goto LAB_0097b758;
                      uVar6 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar4 + 0x18) <= uVar6) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar1 == (long *)0x0) break;
                (**(code **)(*plVar1 + 0x1f0))
                          (plVar1,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar6 * 8 + 0x20),
                           *(undefined8 *)(*plVar1 + 0x1f8));
                lVar4 = *(long *)(__this_02 + 0x50);
                uVar6 = uVar6 + 1;
              } while (lVar4 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar1 != (long *)0x0) {
    lVar4 = (**(code **)(*plVar1 + 0x1a0))(plVar1,_STR_event_type,*(undefined8 *)(*plVar1 + 0x1a8));
    lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar4,0);
    uVar3 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar4,0);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo);
    }
    if ((bRam0000000001adb036 & 1) == 0) {
      func_0x00876ab4(0x156c,0);
      bRam0000000001adb036 = 1;
    }
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar1 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar4 = *plVar1;
    if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
      uVar6 = 0;
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar5 = (undefined8 *)(lVar4 + (ulong)(*piVar7 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar6 = uVar6 + 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar4 + 0x126));
    }
    puVar5 = (undefined8 *)func_0x00828490(plVar1,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar5)(plVar1,2,uVar3,puVar5[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar4 + 0x18) <= uVar6) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar1 == (long *)0x0) break;
    (**(code **)(*plVar1 + 0x1f0))
              (plVar1,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar6 * 8 + 0x20),
               *(undefined8 *)(*plVar1 + 0x1f8));
    lVar4 = *(long *)(__this_02 + 0x58);
    uVar6 = uVar6 + 1;
    if (lVar4 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar6) {
      if (plVar1 != (long *)0x0) {
        uVar8 = *(undefined8 *)(__this_02 + 0x38);
        uVar3 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar8,uVar3,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(__this_02 + 0x40),*(undefined4 *)(__this_02 + 0x60),0);
        if (pcRam0000000001adbe38 == (code *)0x0) {
          pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
        }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adbe38)();
        return;
      }
      break;
    }
  }
LAB_0097b758:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00989a94  Scoutible.Game.LavaPattern.LavaPattern$$LogEventTarget
//   void Scoutible_Game_LavaPattern_LavaPattern__LogEventTarget (Scoutible_Game_LavaPattern_LavaPattern_o* this, float x, float y, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__LogEventTarget(long this,float x,float y,long method)

{
  long categoryID;
  long __this_00;
  long *plVar1;
  long lVar2;
  long *__this_01;
  long *plVar3;
  undefined8 uVar4;
  long obj;
  undefined8 *puVar5;
  long extraout_x1;
  long method_00;
  ulong uVar6;
  int *piVar7;
  long __this_02;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  if ((bRam0000000001ad77bd & 1) == 0) {
    func_0x00876ab4(0x2ad6);
    bRam0000000001ad77bd = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf,method);
    cRam0000000001ad723f = '\x01';
  }
  __this_02 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  auVar9 = (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
  lVar2 = auVar9._0_8_;
  if (cRam0000000001ad723f == '\0') {
    auVar9 = func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) ||
     (obj = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON(auVar9._0_8_,x,y,auVar9._8_8_)
     , categoryID = _STR_tap_position, __this_02 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  __this_00 = __this_02;
  method_00 = obj;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    __this_00 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (__this_00,categoryID,lVar2,method_00);
  if (obj != 0) {
    lVar2 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar1,obj,lVar2);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_value,lVar2,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar9 = System_String__op_Equality(*(undefined8 *)(__this_02 + 0x20),_STR_,0);
  if ((auVar9._0_8_ & 1) == 0) {
    lVar2 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_02,auVar9._8_8_);
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar2,*(undefined8 *)(*plVar1 + 0x1b8));
      if (*(long *)(__this_02 + 0x50) != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(__this_02 + 0x50),plVar1,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(__this_02 + 0x50) != 0) {
          if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) < *(int *)(__this_02 + 0x30)) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(__this_02 + 0x50) != 0) {
            if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) == 0) {
              return;
            }
            plVar1 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
            lVar2 = *(long *)(__this_02 + 0x50);
            if (lVar2 != 0) {
              uVar6 = 0;
              do {
                if ((long)(int)*(uint *)(lVar2 + 0x18) <= (long)uVar6) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar2,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  __this_01 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_01,0);
                  lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_02 + 0x20),0);
                  if (__this_01 != (long *)0x0) {
                    (**(code **)(*__this_01 + 0x1b0))
                              (__this_01,_STR_user_id,lVar2,*(undefined8 *)(*__this_01 + 0x1b8));
                    plVar3 = (long *)(**(code **)(*__this_01 + 0x1a0))
                                               (__this_01,_STR_message_id,
                                                *(undefined8 *)(*__this_01 + 0x1a8));
                    if (plVar3 != (long *)0x0) {
                      (**(code **)(*plVar3 + 0x290))
                                (plVar3,*(undefined4 *)(__this_02 + 0x60),
                                 *(undefined8 *)(*plVar3 + 0x298));
                      (**(code **)(*__this_01 + 0x1b0))
                                (__this_01,_STR_events,plVar1,*(undefined8 *)(*__this_01 + 0x1b8));
                      *(int *)(__this_02 + 0x60) = *(int *)(__this_02 + 0x60) + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(__this_02 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(__this_02 + 0x58),__this_01,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar1 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
                      lVar2 = *(long *)(__this_02 + 0x58);
                      if (lVar2 == 0) goto LAB_0097b758;
                      uVar6 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar2 + 0x18) <= uVar6) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar1 == (long *)0x0) break;
                (**(code **)(*plVar1 + 0x1f0))
                          (plVar1,*(undefined8 *)(*(long *)(lVar2 + 0x10) + uVar6 * 8 + 0x20),
                           *(undefined8 *)(*plVar1 + 0x1f8));
                lVar2 = *(long *)(__this_02 + 0x50);
                uVar6 = uVar6 + 1;
              } while (lVar2 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar1 != (long *)0x0) {
    lVar2 = (**(code **)(*plVar1 + 0x1a0))(plVar1,_STR_event_type,*(undefined8 *)(*plVar1 + 0x1a8));
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
    uVar4 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar2,0);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo);
    }
    if ((bRam0000000001adb036 & 1) == 0) {
      func_0x00876ab4(0x156c,0);
      bRam0000000001adb036 = 1;
    }
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar1 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar2 = *plVar1;
    if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
      uVar6 = 0;
      piVar7 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar5 = (undefined8 *)(lVar2 + (ulong)(*piVar7 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar6 = uVar6 + 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar2 + 0x126));
    }
    puVar5 = (undefined8 *)func_0x00828490(plVar1,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar5)(plVar1,2,uVar4,puVar5[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar2 + 0x18) <= uVar6) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar1 == (long *)0x0) break;
    (**(code **)(*plVar1 + 0x1f0))
              (plVar1,*(undefined8 *)(*(long *)(lVar2 + 0x10) + uVar6 * 8 + 0x20),
               *(undefined8 *)(*plVar1 + 0x1f8));
    lVar2 = *(long *)(__this_02 + 0x58);
    uVar6 = uVar6 + 1;
    if (lVar2 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar2 + 0x18) <= (long)uVar6) {
      if (plVar1 != (long *)0x0) {
        uVar8 = *(undefined8 *)(__this_02 + 0x38);
        uVar4 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar8,uVar4,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(__this_02 + 0x40),*(undefined4 *)(__this_02 + 0x60),0);
        if (pcRam0000000001adbe38 == (code *)0x0) {
          pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
        }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adbe38)();
        return;
      }
      break;
    }
  }
LAB_0097b758:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00989b9c  Scoutible.Game.LavaPattern.LavaPattern$$MoveCamera
//   UnityEngine_Coroutine_o* Scoutible_Game_LavaPattern_LavaPattern__MoveCamera (Scoutible_Game_LavaPattern_LavaPattern_o* __this, UnityEngine_Vector3_o targetGridPosition, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Game_LavaPattern_LavaPattern__MoveCamera
               (undefined4 this,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if ((bRam0000000001ad77b3 & 1) == 0) {
    func_0x00876ab4(0x2ad8);
    bRam0000000001ad77b3 = 1;
  }
  UnityEngine_MonoBehaviour__StopCoroutine(param_4,_STR_MoveCameraRoutine,0);
  uStack_50 = this;
  uStack_4c = param_2;
  uStack_48 = param_3;
  uVar1 = func_0x00876b70(_UnityEngine_Vector3_TypeInfo,&uStack_50);
  UnityEngine_MonoBehaviour__StartCoroutine(param_4,_STR_MoveCameraRoutine,uVar1,0);
  return;
}



// 00989c48  Scoutible.Game.LavaPattern.LavaPattern$$MoveCameraRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_LavaPattern_LavaPattern__MoveCameraRoutine (Scoutible_Game_LavaPattern_LavaPattern_o* __this, UnityEngine_Vector3_o endPosition, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long Scoutible_Game_LavaPattern_LavaPattern__MoveCameraRoutine
               (undefined4 this,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  long lVar1;
  
  if ((bRam0000000001ad77b4 & 1) == 0) {
    func_0x00876ab4(0x2ad7);
    bRam0000000001ad77b4 = 1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_LavaPattern_LavaPattern__MoveCameraRoutine_d__61_TypeInfo)
  ;
  Scoutible_Game_LavaPattern_LavaPattern__MoveCameraRoutine_d__61___ctor(lVar1,0,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(undefined8 *)(lVar1 + 0x20) = param_4;
  *(undefined4 *)(lVar1 + 0x28) = this;
  *(undefined4 *)(lVar1 + 0x2c) = param_2;
  *(undefined4 *)(lVar1 + 0x30) = param_3;
  return lVar1;
}



// 00989cdc  Scoutible.Game.LavaPattern.LavaPattern$$LogEventPhase
//   void Scoutible_Game_LavaPattern_LavaPattern__LogEventPhase (Scoutible_Game_LavaPattern_LavaPattern_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__LogEventPhase(long this,int index,long method)

{
  long sceneName;
  long primaryArg;
  long in_x5;
  long __this_00;
  int iStack_24;
  
  if ((bRam0000000001ad77bc & 1) == 0) {
    func_0x00876ab4(0x2ad3);
    bRam0000000001ad77bc = 1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
  }
  __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  sceneName = (**(code **)(*(long *)this + 0x210))
                        (this,*(undefined8 *)(*(long *)this + 0x218));
  iStack_24 = index;
  primaryArg = func_0x00876b70(_int_TypeInfo,&iStack_24);
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
            (__this_00,_STR_change_phase,_STR_lava_phase,sceneName,primaryArg,in_x5);
  return;
}



// 00989dc0  Scoutible.Game.LavaPattern.LavaPattern$$CameraShake
//   System_Collections_IEnumerator_o* Scoutible_Game_LavaPattern_LavaPattern__CameraShake (Scoutible_Game_LavaPattern_LavaPattern_o* __this, UnityEngine_Vector3_o amplitude, float duration, float period, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long Scoutible_Game_LavaPattern_LavaPattern__CameraShake
               (undefined4 this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  long lVar1;
  
  if ((bRam0000000001ad77b8 & 1) == 0) {
    func_0x00876ab4(0x2ac8);
    bRam0000000001ad77b8 = 1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_LavaPattern_LavaPattern__CameraShake_d__65_TypeInfo);
  Scoutible_Game_LavaPattern_LavaPattern__CameraShake_d__65___ctor(lVar1,0,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(undefined4 *)(lVar1 + 0x20) = param_4;
  *(undefined4 *)(lVar1 + 0x24) = this;
  *(undefined4 *)(lVar1 + 0x28) = param_2;
  *(undefined4 *)(lVar1 + 0x2c) = param_3;
  *(undefined4 *)(lVar1 + 0x30) = param_5;
  return lVar1;
}



// 00989e60  Scoutible.Game.LavaPattern.LavaPattern$$PlayerCharacter_OnJumpComplete
//   void Scoutible_Game_LavaPattern_LavaPattern__PlayerCharacter_OnJumpComplete (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__PlayerCharacter_OnJumpComplete(long this,long method)

{
  uint uVar1;
  long __this_00;
  long *plVar2;
  long *__this_01;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long obj;
  undefined8 *puVar6;
  int extraout_w1;
  uint uVar7;
  int x;
  uint y;
  long method_00;
  long in_x3;
  long in_x4;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  
  uVar7 = *(uint *)(this + 0xe8) /*_targetX*/;
  y = *(uint *)(this + 0xec) /*_targetY*/;
  lVar5 = (long)(int)y;
  *(uint *)(this + 0xe0) /*_currentX*/ = uVar7;
  *(uint *)(this + 0xe4) /*_currentY*/ = y;
  if (*(int *)(this + 0x84) /*_cellCountY*/ <= (int)y) {
    Scoutible_Game_LavaPattern_LavaPattern__LogEventLand(this,uVar7,y,in_x3);
                    /* WARNING: Could not recover jumptable at 0x00989664. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
    return;
  }
  if ((((int)uVar7 < 0) || ((int)y < 0)) || (*(int *)(this + 0x80) /*_cellCountX*/ <= (int)uVar7)) {
LAB_0098966c:
    if ((bRam0000000001ad77be & 1) == 0) {
      func_0x00876ab4(0x2ad2);
      bRam0000000001ad77be = 1;
    }
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecf);
      cRam0000000001ad723f = '\x01';
    }
    lVar9 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar8 = (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
    lVar5 = lVar8;
    if (cRam0000000001ad723f == '\0') {
      lVar5 = func_0x00876ab4(0x1ecf);
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      obj = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON(lVar5,uVar7,y,in_x3);
      lVar5 = _STR_player_position;
      if (lVar9 != 0) {
        __this_00 = lVar9;
        method_00 = obj;
        if ((bRam0000000001ad76c4 & 1) == 0) {
          __this_00 = func_0x00876ab4(0x1ebd);
          bRam0000000001ad76c4 = 1;
        }
        plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                                   (__this_00,lVar5,lVar8,method_00);
        if (obj != 0) {
          lVar5 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar2,obj,lVar8);
          if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,lVar5,*(undefined8 *)(*plVar2 + 0x1b8));
        }
        if ((bRam0000000001ad76c5 & 1) == 0) {
          func_0x00876ab4(0x1ebe);
          bRam0000000001ad76c5 = 1;
        }
        auVar13 = System_String__op_Equality(*(undefined8 *)(lVar9 + 0x20),_STR_,0);
        if ((auVar13._0_8_ & 1) == 0) {
          lVar5 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar9,auVar13._8_8_);
          lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar5,0);
          if (plVar2 != (long *)0x0) {
            (**(code **)(*plVar2 + 0x1b0))
                      (plVar2,_STR_timestamp,lVar5,*(undefined8 *)(*plVar2 + 0x1b8));
            if (*(long *)(lVar9 + 0x50) != 0) {
              System_Collections_Generic_List_PersistentQueueOperation___Add
                        (*(long *)(lVar9 + 0x50),plVar2,
                         _Method_System_Collections_Generic_List_JSONNode__Add__);
              if (*(long *)(lVar9 + 0x50) != 0) {
                if (*(int *)(*(long *)(lVar9 + 0x50) + 0x18) < *(int *)(lVar9 + 0x30)) {
                  return;
                }
                if ((bRam0000000001ad76bf & 1) == 0) {
                  func_0x00876ab4(0x1ec6);
                  bRam0000000001ad76bf = 1;
                }
                if (*(long *)(lVar9 + 0x50) != 0) {
                  if (*(int *)(*(long *)(lVar9 + 0x50) + 0x18) == 0) {
                    return;
                  }
                  plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar2,0);
                  lVar5 = *(long *)(lVar9 + 0x50);
                  if (lVar5 != 0) {
                    uVar10 = 0;
                    do {
                      if ((long)(int)*(uint *)(lVar5 + 0x18) <= (long)uVar10) {
                        System_Collections_Generic_List_PersistentQueueOperation___Clear
                                  (lVar5,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                        __this_01 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                        Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor
                                  ((long)__this_01,0);
                        lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                          (*(long *)(lVar9 + 0x20),0);
                        if (__this_01 != (long *)0x0) {
                          (**(code **)(*__this_01 + 0x1b0))
                                    (__this_01,_STR_user_id,lVar5,
                                     *(undefined8 *)(*__this_01 + 0x1b8));
                          plVar3 = (long *)(**(code **)(*__this_01 + 0x1a0))
                                                     (__this_01,_STR_message_id,
                                                      *(undefined8 *)(*__this_01 + 0x1a8));
                          if (plVar3 != (long *)0x0) {
                            (**(code **)(*plVar3 + 0x290))
                                      (plVar3,*(undefined4 *)(lVar9 + 0x60),
                                       *(undefined8 *)(*plVar3 + 0x298));
                            (**(code **)(*__this_01 + 0x1b0))
                                      (__this_01,_STR_events,plVar2,
                                       *(undefined8 *)(*__this_01 + 0x1b8));
                            *(int *)(lVar9 + 0x60) = *(int *)(lVar9 + 0x60) + 1;
                            if ((bRam0000000001ad76cc & 1) == 0) {
                              func_0x00876ab4(0x1eb5);
                              bRam0000000001ad76cc = 1;
                            }
                            if (*(long *)(lVar9 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                              FUN_00876b84();
                            }
                            System_Collections_Generic_List_PersistentQueueOperation___Add
                                      (*(long *)(lVar9 + 0x58),__this_01,
                                       _Method_System_Collections_Generic_List_JSONNode__Add__);
                            if ((bRam0000000001ad76cf & 1) == 0) {
                              func_0x00876ab4(0x1ec5);
                              bRam0000000001ad76cf = 1;
                            }
                            plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor
                                      ((long)plVar2,0);
                            lVar5 = *(long *)(lVar9 + 0x58);
                            if (lVar5 == 0) goto LAB_0097b758;
                            uVar10 = 0;
                            goto LAB_0097b6bc;
                          }
                        }
                        break;
                      }
                      if (*(uint *)(lVar5 + 0x18) <= uVar10) {
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      if (plVar2 == (long *)0x0) break;
                      (**(code **)(*plVar2 + 0x1f0))
                                (plVar2,*(undefined8 *)(*(long *)(lVar5 + 0x10) + uVar10 * 8 + 0x20)
                                 ,*(undefined8 *)(*plVar2 + 0x1f8));
                      lVar5 = *(long *)(lVar9 + 0x50);
                      uVar10 = uVar10 + 1;
                    } while (lVar5 != 0);
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
            }
          }
        }
        else if (plVar2 != (long *)0x0) {
          lVar5 = (**(code **)(*plVar2 + 0x1a0))
                            (plVar2,_STR_event_type,*(undefined8 *)(*plVar2 + 0x1a8));
          lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar5,0);
          uVar4 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar5,0);
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Debug_TypeInfo);
          }
          if ((bRam0000000001adb036 & 1) == 0) {
            func_0x00876ab4(0x156c,0);
            bRam0000000001adb036 = 1;
          }
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          plVar2 = (long *)UnityEngine_Debug__get_unityLogger();
          if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar5 = *plVar2;
          if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
            uVar10 = 0;
            piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == _UnityEngine_ILogger_TypeInfo) {
                puVar6 = (undefined8 *)(lVar5 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
                goto LAB_00ea4978;
              }
              uVar10 = uVar10 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 < *(ushort *)(lVar5 + 0x126));
          }
          puVar6 = (undefined8 *)func_0x00828490(plVar2,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar6)(plVar2,2,uVar4,puVar6[1]);
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar8 = *(long *)(this + 200);
  if (lVar8 != 0) {
    if ((**(uint **)(lVar8 + 0x10) <= uVar7) ||
       (lVar9 = *(long *)(*(uint **)(lVar8 + 0x10) + 4), (uint)lVar9 <= y)) {
      uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar4,0);
    }
    lVar8 = *(long *)(lVar8 + (lVar5 + lVar9 * (int)uVar7) * 8 + 0x20);
    if (lVar8 != 0) {
      if (*(char *)(lVar8 + 0x20) != '\0') {
        Scoutible_Game_LavaPattern_GridCell__Enter(lVar8,(long)(int)uVar7);
        uVar7 = *(uint *)(this + 0xe0) /*_currentX*/;
        y = *(uint *)(this + 0xe4) /*_currentY*/;
        goto LAB_0098966c;
      }
      x = 1;
      if ((bRam0000000001ad77af & 1) == 0) {
        func_0x00876ab4(0x2acb);
        y = (uint)lVar5;
        bRam0000000001ad77af = 1;
        x = extraout_w1;
      }
      uVar7 = *(uint *)(this + 0xe0) /*_currentX*/;
      if (-1 < (int)uVar7) {
        uVar1 = *(uint *)(this + 0xe4) /*_currentY*/;
        if (((-1 < (int)uVar1) && ((int)uVar7 < *(int *)(this + 0x80) /*_cellCountX*/)) &&
           ((int)uVar1 < *(int *)(this + 0x84) /*_cellCountY*/)) {
          lVar5 = *(long *)(this + 200);
          if (lVar5 != 0) {
            if ((**(uint **)(lVar5 + 0x10) <= uVar7) ||
               (lVar8 = *(long *)(*(uint **)(lVar5 + 0x10) + 4), (uint)lVar8 <= uVar1)) {
              uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
              FUN_00876b50(uVar4,0);
            }
            if (*(long *)(lVar5 + ((long)(int)uVar1 + lVar8 * (int)uVar7) * 8 + 0x20) != 0)
            goto LAB_00988e68;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
LAB_00988e68:
      Scoutible_Game_LavaPattern_LavaPattern__LogEventDeath(this,x,y,false,in_x4);
      *(undefined1 *)(this + 0x24) /*_inputEnabled*/ = 0;
      *(undefined1 *)(this + 0x100) /*_dead*/ = 1;
      *(int *)(this + 0x104) /*_deathCount*/ = *(int *)(this + 0x104) /*_deathCount*/ + 1;
      uVar4 = _STR_DieRoutine;
      if ((bRam0000000001adbab9 & 1) == 0) {
        func_0x00876ab4(0x324e);
        bRam0000000001adbab9 = 1;
      }
      uVar10 = System_String__IsNullOrEmpty(uVar4,0);
      if ((uVar10 & 1) == 0) {
        if (pcRam0000000001adbb10 == (code *)0x0) {
          pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
        }
        uVar10 = (*pcRam0000000001adbb10)(this);
        if ((uVar10 & 1) != 0) {
          if (pcRam0000000001adbb18 == (code *)0x0) {
            pcRam0000000001adbb18 = (code *)func_0x00876a68(&UNK_0146b775);
          }
                    /* WARNING: Could not recover jumptable at 0x00f4bb00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000001adbb18)(this,uVar4,0);
          return;
        }
        uVar4 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
        System_ArgumentException___ctor
                  (uVar4,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
      }
      else {
        uVar4 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
        System_NullReferenceException___ctor(uVar4,_STR_methodName_is_null_or_empty,0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar4,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar5 + 0x18) <= uVar10) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar2 == (long *)0x0) break;
    (**(code **)(*plVar2 + 0x1f0))
              (plVar2,*(undefined8 *)(*(long *)(lVar5 + 0x10) + uVar10 * 8 + 0x20),
               *(undefined8 *)(*plVar2 + 0x1f8));
    lVar5 = *(long *)(lVar9 + 0x58);
    uVar10 = uVar10 + 1;
    if (lVar5 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar5 + 0x18) <= (long)uVar10) {
      if (plVar2 != (long *)0x0) {
        uVar12 = *(undefined8 *)(lVar9 + 0x38);
        uVar4 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar12,uVar4,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(lVar9 + 0x40),*(undefined4 *)(lVar9 + 0x60),0);
        if (pcRam0000000001adbe38 == (code *)0x0) {
          pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
        }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adbe38)();
        return;
      }
      break;
    }
  }
LAB_0097b758:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00989e64  Scoutible.Game.LavaPattern.LavaPattern$$GetPhaseFloat
//   float Scoutible_Game_LavaPattern_LavaPattern__GetPhaseFloat (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Game_LavaPattern_LavaPattern__GetPhaseFloat(long this,long method)

{
  return (float)(*(int *)(this + 0xdc) /*_phase*/ + 1) -
         *(float *)(this + 0xd8) /*_nextChange*/ / *(float *)(this + 0x90) /*_changeInterval*/;
}



// 00989e84  Scoutible.Game.LavaPattern.LavaPattern$$GetPhasesJSON
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Game_LavaPattern_LavaPattern__GetPhasesJSON (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_LavaPattern_LavaPattern__GetPhasesJSON(long this,long method)

{
  uint uVar1;
  long *__this_00;
  long *__this_01;
  undefined8 uVar2;
  undefined8 uVar3;
  long extraout_x1;
  long lVar4;
  uint uVar5;
  long lVar6;
  uint uStack_54;
  
  if ((bRam0000000001ad77b9 & 1) == 0) {
    func_0x00876ab4(0x2acd);
    bRam0000000001ad77b9 = 1;
    method = extraout_x1;
  }
  uStack_54 = 0;
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo,
                                      method);
  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)__this_00,0);
  lVar4 = *(long *)(this + 0xb8) /*_phases*/;
  if (lVar4 != 0) {
    uVar5 = 0;
    while( true ) {
      if (*(int *)(lVar4 + 0x18) <= (int)uVar5) {
        return (long)__this_00;
      }
      __this_01 = (long *)func_0x00876b7c(
                                         _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                         );
      Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_01,0);
      uStack_54 = 0;
      lVar4 = *(long *)(this + 0xb8) /*_phases*/;
      if (lVar4 == 0) break;
      while( true ) {
        uVar1 = uStack_54;
        if (*(uint *)(lVar4 + 0x18) <= uVar5) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (long)(int)uVar5 * 8 + 0x20);
        if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x28), lVar4 == 0)) goto LAB_0098a03c;
        if (*(int *)(lVar4 + 0x18) <= (int)uVar1) break;
        uVar2 = func_0x00cf1bd0(&uStack_54,0);
        lVar4 = *(long *)(this + 0xb8) /*_phases*/;
        if (lVar4 == 0) goto LAB_0098a03c;
        if (*(uint *)(lVar4 + 0x18) <= uVar5) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (long)(int)uVar5 * 8 + 0x20);
        if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x28), lVar4 == 0)) goto LAB_0098a03c;
        lVar6 = (long)(int)uStack_54;
        if (*(uint *)(lVar4 + 0x18) <= uStack_54) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        uVar3 = (**(code **)(*(long *)this + 0x220))
                          (this,*(undefined8 *)(*(long *)(lVar4 + 0x10) + lVar6 * 8 + 0x20),
                           *(undefined8 *)(*(long *)this + 0x228));
        if (__this_01 == (long *)0x0) goto LAB_0098a03c;
        (**(code **)(*__this_01 + 0x1b0))(__this_01,uVar2,uVar3,*(undefined8 *)(*__this_01 + 0x1b8))
        ;
        uStack_54 = uStack_54 + 1;
        lVar4 = *(long *)(this + 0xb8) /*_phases*/;
        if (lVar4 == 0) goto LAB_0098a03c;
      }
      if (__this_00 == (long *)0x0) break;
      (**(code **)(*__this_00 + 0x1f0))(__this_00,__this_01,*(undefined8 *)(*__this_00 + 0x1f8));
      lVar4 = *(long *)(this + 0xb8) /*_phases*/;
      uVar5 = uVar5 + 1;
      if (lVar4 == 0) break;
    }
  }
LAB_0098a03c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0098a060  Scoutible.Game.LavaPattern.LavaPattern$$LogEventStart
//   void Scoutible_Game_LavaPattern_LavaPattern__LogEventStart (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__LogEventStart(long this,long method)

{
  long lVar1;
  long *__this_00;
  long *plVar2;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  long in_x5;
  long lVar3;
  
  if ((bRam0000000001ad77ba & 1) == 0) {
    func_0x00876ab4(0x2ad5);
    bRam0000000001ad77ba = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
    method = extraout_x1_00;
  }
  lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  if (lVar3 != 0) {
    lVar1 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar3,method);
    *(long *)(lVar3 + 0x68) = lVar1;
    MinigameController__LogEventStart(this,0);
    __this_00 = (long *)func_0x00876b7c(
                                       _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                       );
    Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
    if (__this_00 != (long *)0x0) {
      plVar2 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                 (__this_00,_STR_width,*(undefined8 *)(*__this_00 + 0x1a8));
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0x290))
                  (plVar2,*(undefined4 *)(this + 0x80) /*_cellCountX*/,*(undefined8 *)(*plVar2 + 0x298));
        plVar2 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                   (__this_00,_STR_height,*(undefined8 *)(*__this_00 + 0x1a8));
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 0x290))
                    (plVar2,*(undefined4 *)(this + 0x84) /*_cellCountY*/,*(undefined8 *)(*plVar2 + 0x298));
          plVar2 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                     (__this_00,_STR_period,*(undefined8 *)(*__this_00 + 0x1a8));
          if (plVar2 != (long *)0x0) {
            (**(code **)(*plVar2 + 0x2b0))
                      (*(undefined4 *)(this + 0x90) /*_changeInterval*/,plVar2,*(undefined8 *)(*plVar2 + 0x2b8));
            plVar2 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                       (__this_00,_STR_move_dur,*(undefined8 *)(*__this_00 + 0x1a8))
            ;
            if ((*(long *)(this + 0x30) /*_playerCharacter*/ != 0) && (plVar2 != (long *)0x0)) {
              (**(code **)(*plVar2 + 0x2b0))
                        (*(undefined4 *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x18),plVar2,
                         *(undefined8 *)(*plVar2 + 0x2b8));
              lVar3 = Scoutible_Game_LavaPattern_LavaPattern__GetPhasesJSON(this,method_00);
              (**(code **)(*__this_00 + 0x1b0))
                        (__this_00,_STR_phases,lVar3,*(undefined8 *)(*__this_00 + 0x1b8));
              if (cRam0000000001ad723f == '\0') {
                func_0x00876ab4(0x1ecf);
                cRam0000000001ad723f = '\x01';
              }
              lVar1 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
              lVar3 = (**(code **)(*(long *)this + 0x210))
                                (this,*(undefined8 *)(*(long *)this + 0x218));
              if (lVar1 != 0) {
                Scoutible_Game_Common_Net_EventLogger__LogEvent
                          (lVar1,_STR_parameters_scene,lVar3,(long)__this_00,0,in_x5);
                if (cRam0000000001ad723f == '\0') {
                  func_0x00876ab4(0x1ecf);
                  cRam0000000001ad723f = '\x01';
                }
                if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
                  *(undefined8 *)
                   (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) + 0x68) = 0;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0098a2c0  Scoutible.Game.LavaPattern.LavaPattern$$LogEventEnd
//   void Scoutible_Game_LavaPattern_LavaPattern__LogEventEnd (Scoutible_Game_LavaPattern_LavaPattern_o* this, bool complete, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern__LogEventEnd(long this,bool complete,long method)

{
  long lVar1;
  ulong method_00;
  ulong extraout_x1;
  ulong extraout_x1_00;
  long in_x5;
  long lVar2;
  
  method_00 = (ulong)complete;
  if ((bRam0000000001ad77bb & 1) == 0) {
    func_0x00876ab4(0x2ad1);
    bRam0000000001ad77bb = 1;
    method_00 = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
    method_00 = extraout_x1_00;
  }
  lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  if (lVar2 != 0) {
    lVar1 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar2,method_00);
    *(long *)(lVar2 + 0x68) = lVar1;
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecf);
      cRam0000000001ad723f = '\x01';
    }
    lVar1 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar2 = (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
    if (lVar1 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar1,_STR_end_round,lVar2,0,0,in_x5);
      MinigameController__LogEventEnd(this,complete,0);
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecf);
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) + 0x68)
             = 0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0098a408  Scoutible.Game.LavaPattern.LavaPattern$$.ctor
//   void Scoutible_Game_LavaPattern_LavaPattern___ctor (Scoutible_Game_LavaPattern_LavaPattern_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern___ctor(long this,long method)

{
  undefined8 uStack_18;
  
  uStack_18 = 0;
  func_0x0129bc74(0x3f800000,0x3f800000,&uStack_18,0);
  *(undefined8 *)(this + 0x80) /*_cellCountX*/ = 0x100000001;
  *(undefined4 *)(this + 0xb0) /*_inputPlaneHeight*/ = 0x3e4ccccd;
  *(undefined8 *)(this + 0x78) /*_cellSize*/ = uStack_18;
  *(undefined8 *)(this + 0x98) /*_forcedJumpTimeBuffer*/ = 0x3e99999a3e800000;
  *(undefined8 *)(this + 0x90) /*_changeInterval*/ = 0x3f0000003f800000;
  *(undefined8 *)(this + 0xa8) /*_cameraPanDuration*/ = 0x3f8000003f800000;
  *(undefined8 *)(this + 0xa0) /*_reviveDuration*/ = 0x404000003e99999a;
  *(undefined4 *)(this + 0xdc) /*_phase*/ = 0xffffffff;
  MinigameController___ctor(this,0);
  return;
}



// 0098a480  Scoutible.Game.LavaPattern.LavaPattern$$.cctor
//   void Scoutible_Game_LavaPattern_LavaPattern___cctor (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaPattern___cctor(long method)

{
  if ((bRam0000000001ad77c1 & 1) == 0) {
    func_0x00876ab4(0x2ae0);
    bRam0000000001ad77c1 = 1;
  }
  **(undefined8 **)(_Scoutible_Game_LavaPattern_LavaPattern_TypeInfo + 0xb8) = _STR_lava;
  return;
}



// 009aac70  Scoutible.Game.LavaPattern.LavaPattern.<CameraShake>d__65$$MoveNext
//   bool Scoutible_Game_LavaPattern_LavaPattern__CameraShake_d__65__MoveNext (Scoutible_Game_LavaPattern_LavaPattern__CameraShake_d__65_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_LavaPattern_LavaPattern__CameraShake_d__65__MoveNext(long this,long method)

{
  long lVar1;
  long extraout_x1;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 in_s1;
  ulong uVar6;
  undefined4 in_s2;
  ulong uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  if ((bRam0000000001ad78de & 1) == 0) {
    func_0x00876ab4(0x4d50);
    bRam0000000001ad78de = 1;
    method = extraout_x1;
  }
  if (*(int *)(this + 0x10) /*<>1__state*/ == 1) {
    fVar8 = *(float *)(this + 0x40) /*<time>5__3*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    fVar3 = (float)UnityEngine_Time__get_deltaTime(0,method);
    fVar11 = *(float *)(this + 0x20) /*duration*/;
    fVar8 = fVar8 + fVar3;
    *(float *)(this + 0x40) /*<time>5__3*/ = fVar8;
    lVar1 = UnityEngine_Camera__get_main(0);
    if (lVar1 != 0) {
      lVar1 = UnityEngine_Component__get_transform(lVar1,0);
      uVar10 = *(undefined4 *)(this + 0x34) /*<initialPos>5__2*/;
      uVar9 = *(undefined4 *)(this + 0x38);
      uVar2 = *(undefined4 *)(this + 0x3c);
      if (fVar11 <= fVar8) {
        if (lVar1 != 0) {
          UnityEngine_Transform__set_position(uVar10,uVar9,uVar2,lVar1,0);
          return false;
        }
      }
      else {
        uVar13 = *(undefined4 *)(this + 0x20) /*duration*/;
        uVar12 = *(undefined4 *)(this + 0x24) /*amplitude*/;
        uVar6 = (ulong)*(uint *)(this + 0x28);
        uVar7 = (ulong)*(uint *)(this + 0x2c);
        uVar14 = *(undefined4 *)(this + 0x40) /*<time>5__3*/;
        if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        fVar3 = (float)UnityEngine_Mathf__InverseLerp(0,uVar13,uVar14,0);
        fVar3 = Scoutible_Engine_Utilities_MathUtilities__EaseOutInterpolant(1.0 - fVar3,0);
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar4 = UnityEngine_Vector3__op_Multiply(uVar12,uVar6,uVar7,fVar3,0);
        fVar3 = (*(float *)(this + 0x40) /*<time>5__3*/ / *(float *)(this + 0x30) /*period*/) * 3.1415927;
        uVar5 = func_0x006f97b0(fVar3 + fVar3);
        uVar4 = UnityEngine_Vector3__op_Multiply(uVar4,uVar6,uVar7,uVar5,0);
        UnityEngine_Vector3__op_Addition(uVar10,uVar9,uVar2,uVar4,uVar6,uVar7,0);
        if (lVar1 != 0) {
          UnityEngine_Transform__set_position(lVar1,0);
          goto LAB_009aae44;
        }
      }
    }
  }
  else {
    if (*(int *)(this + 0x10) /*<>1__state*/ != 0) {
      return false;
    }
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    lVar1 = UnityEngine_Camera__get_main(0);
    if ((lVar1 != 0) && (lVar1 = UnityEngine_Component__get_transform(lVar1,0), lVar1 != 0)) {
      uVar2 = UnityEngine_Transform__get_position(lVar1,0);
      *(undefined4 *)(this + 0x34) /*<initialPos>5__2*/ = uVar2;
      *(undefined4 *)(this + 0x38) = in_s1;
      *(undefined4 *)(this + 0x3c) = in_s2;
      *(undefined4 *)(this + 0x40) /*<time>5__3*/ = 0;
LAB_009aae44:
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
      return true;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009aaf34  Scoutible.Game.LavaPattern.LavaPattern.<DieRoutine>d__57$$MoveNext
//   bool Scoutible_Game_LavaPattern_LavaPattern__DieRoutine_d__57__MoveNext (Scoutible_Game_LavaPattern_LavaPattern__DieRoutine_d__57_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_LavaPattern_LavaPattern__DieRoutine_d__57__MoveNext(long this,long method)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  long extraout_x1;
  long __this_00;
  float fVar4;
  undefined8 uVar5;
  float in_s1;
  undefined4 in_s2;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uStack_70;
  undefined4 uStack_68;
  
  if ((bRam0000000001ad78e0 & 1) == 0) {
    func_0x00876ab4(0x4d74);
    bRam0000000001ad78e0 = 1;
    method = extraout_x1;
  }
  iVar1 = *(int *)(this + 0x10) /*<>1__state*/;
  __this_00 = *(long *)(this + 0x20) /*<>4__this*/;
  if (iVar1 == 2) {
    fVar6 = *(float *)(this + 0x40) /*<interpolant>5__4*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    fVar4 = (float)UnityEngine_Time__get_deltaTime(0,method);
    if (__this_00 == 0) {
LAB_009ab2e0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    *(float *)(this + 0x40) /*<interpolant>5__4*/ = fVar6 + fVar4 / *(float *)(__this_00 + 0xa0);
    if (*(long *)(__this_00 + 0x30) == 0) goto LAB_009ab2e0;
    lVar3 = UnityEngine_Component__get_transform(*(long *)(__this_00 + 0x30),0);
    uVar13 = *(undefined4 *)(this + 0x28) /*<startPosition>5__2*/;
    uVar7 = *(undefined4 *)(this + 0x2c);
    uVar8 = *(undefined4 *)(this + 0x30);
    uVar9 = *(undefined4 *)(this + 0x34) /*<endPosition>5__3*/;
    uVar10 = *(undefined4 *)(this + 0x38);
    uVar11 = *(undefined4 *)(this + 0x3c);
    fVar4 = Scoutible_Engine_Utilities_MathUtilities__EaseOutInterpolant
                      (*(float *)(this + 0x40) /*<interpolant>5__4*/,0);
    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Vector3__Lerp(uVar13,uVar7,uVar8,uVar9,uVar10,uVar11,fVar4,0);
    if (lVar3 == 0) goto LAB_009ab2e0;
    UnityEngine_Transform__set_position(lVar3,0);
    if (*(float *)(this + 0x40) /*<interpolant>5__4*/ < 1.0) {
LAB_009ab29c:
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 2;
      return true;
    }
    Scoutible_Game_LavaPattern_LavaPattern__DieComplete(__this_00,0);
LAB_009ab134:
    bVar2 = false;
  }
  else {
    if (iVar1 == 1) {
      fVar6 = *(float *)(this + 0x40) /*<interpolant>5__4*/;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
      fVar4 = (float)UnityEngine_Time__get_deltaTime(0,method);
      if (__this_00 == 0) goto LAB_009ab2e0;
      *(float *)(this + 0x40) /*<interpolant>5__4*/ = fVar6 + fVar4 / *(float *)(__this_00 + 0x9c);
      if (*(long *)(__this_00 + 0x30) == 0) goto LAB_009ab2e0;
      lVar3 = UnityEngine_Component__get_transform(*(long *)(__this_00 + 0x30),0);
      uVar7 = *(undefined4 *)(this + 0x28) /*<startPosition>5__2*/;
      uVar8 = *(undefined4 *)(this + 0x2c);
      uVar13 = *(undefined4 *)(this + 0x30);
      uVar12 = *(undefined4 *)(this + 0x34) /*<endPosition>5__3*/;
      uVar11 = *(undefined4 *)(this + 0x38);
      uVar9 = *(undefined4 *)(this + 0x3c);
      uVar10 = *(undefined4 *)(this + 0x40) /*<interpolant>5__4*/;
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Vector3_TypeInfo);
      }
      UnityEngine_Vector3__Lerp(uVar7,uVar8,uVar13,uVar12,uVar11,uVar9,uVar10,0);
      if (lVar3 == 0) goto LAB_009ab2e0;
      UnityEngine_Transform__set_position(lVar3,0);
      fVar4 = 1.0;
      if (1.0 <= *(float *)(this + 0x40) /*<interpolant>5__4*/) {
        Scoutible_Game_LavaPattern_LavaPattern__ResetPosition(__this_00,0);
        if ((*(long *)(__this_00 + 0x30) != 0) &&
           (lVar3 = UnityEngine_Component__get_transform(*(long *)(__this_00 + 0x30),0), lVar3 != 0)
           ) {
          uVar5 = UnityEngine_Transform__get_position(lVar3,0);
          *(int *)(this + 0x34) /*<endPosition>5__3*/ = (int)uVar5;
          *(float *)(this + 0x38) = fVar4;
          *(undefined4 *)(this + 0x3c) = uVar13;
          uStack_68 = 0;
          uStack_70 = 0;
          func_0x01299d58(uVar5,fVar4 - *(float *)(__this_00 + 0xa4),&uStack_70,0);
          *(undefined4 *)(this + 0x40) /*<interpolant>5__4*/ = 0;
          *(undefined8 *)(this + 0x28) /*<startPosition>5__2*/ = uStack_70;
          *(undefined4 *)(this + 0x30) = uStack_68;
          if (*(long *)(__this_00 + 0x50) != 0) {
            UnityEngine_ParticleSystem__Stop(*(long *)(__this_00 + 0x50),1,0);
            if ((*(long *)(__this_00 + 0x50) != 0) &&
               (lVar3 = UnityEngine_Component__get_transform(*(long *)(__this_00 + 0x50),0),
               lVar3 != 0)) {
              UnityEngine_Transform__set_position
                        (*(undefined4 *)(this + 0x34) /*<endPosition>5__3*/,*(undefined4 *)(this + 0x38),
                         *(undefined4 *)(this + 0x3c),lVar3,0);
              if (*(long *)(__this_00 + 0x50) != 0) {
                UnityEngine_ParticleSystem__Play(*(long *)(__this_00 + 0x50),1,0);
                goto LAB_009ab29c;
              }
            }
          }
        }
        goto LAB_009ab2e0;
      }
    }
    else {
      if (iVar1 != 0) goto LAB_009ab134;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
      lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      if ((((lVar3 == 0) ||
           (Scoutible_Engine_Audio_SoundManager__PlayOneshot
                      (lVar3,_STR_LavaPattern_Audio_Fall_Lava,0,0), __this_00 == 0)) ||
          (*(long *)(__this_00 + 0x30) == 0)) ||
         (lVar3 = UnityEngine_Component__get_transform(*(long *)(__this_00 + 0x30),0), lVar3 == 0))
      goto LAB_009ab2e0;
      uVar5 = UnityEngine_Transform__get_position(lVar3,0);
      *(int *)(this + 0x28) /*<startPosition>5__2*/ = (int)uVar5;
      *(float *)(this + 0x2c) = in_s1;
      *(undefined4 *)(this + 0x30) = in_s2;
      uStack_68 = 0;
      uStack_70 = 0;
      func_0x01299d58(uVar5,in_s1 - *(float *)(__this_00 + 0xa4),&uStack_70,0);
      *(undefined8 *)(this + 0x34) /*<endPosition>5__3*/ = uStack_70;
      *(undefined4 *)(this + 0x3c) = uStack_68;
      *(undefined4 *)(this + 0x40) /*<interpolant>5__4*/ = 0;
      if (*(long *)(__this_00 + 0x48) == 0) goto LAB_009ab2e0;
      UnityEngine_ParticleSystem__Stop(*(long *)(__this_00 + 0x48),1,0);
      if ((*(long *)(__this_00 + 0x48) == 0) ||
         (lVar3 = UnityEngine_Component__get_transform(*(long *)(__this_00 + 0x48),0), lVar3 == 0))
      goto LAB_009ab2e0;
      UnityEngine_Transform__set_position
                (*(undefined4 *)(this + 0x28) /*<startPosition>5__2*/,*(undefined4 *)(this + 0x2c),
                 *(undefined4 *)(this + 0x30),lVar3,0);
      if (*(long *)(__this_00 + 0x48) == 0) goto LAB_009ab2e0;
      UnityEngine_ParticleSystem__Play(*(long *)(__this_00 + 0x48),1,0);
    }
    bVar2 = true;
    *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
  }
  return bVar2;
}



// 009ab384  Scoutible.Game.LavaPattern.LavaPattern.<MoveCameraRoutine>d__61$$MoveNext
//   bool Scoutible_Game_LavaPattern_LavaPattern__MoveCameraRoutine_d__61__MoveNext (Scoutible_Game_LavaPattern_LavaPattern__MoveCameraRoutine_d__61_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_LavaPattern_LavaPattern__MoveCameraRoutine_d__61__MoveNext
               (long this,long method)

{
  long lVar1;
  long extraout_x1;
  undefined4 uVar2;
  float fVar3;
  undefined4 in_s1;
  undefined4 in_s2;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if ((bRam0000000001ad78e2 & 1) == 0) {
    func_0x00876ab4(0x4dd6);
    bRam0000000001ad78e2 = 1;
    method = extraout_x1;
  }
  if (*(int *)(this + 0x10) /*<>1__state*/ == 1) {
    lVar1 = *(long *)(this + 0x20) /*<>4__this*/;
    fVar4 = *(float *)(this + 0x40) /*<interpolant>5__3*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    fVar3 = (float)UnityEngine_Time__get_deltaTime(0,method);
    if (lVar1 != 0) {
      *(float *)(this + 0x40) /*<interpolant>5__3*/ = fVar4 + fVar3 / *(float *)(lVar1 + 0xa8);
      lVar1 = UnityEngine_Camera__get_main(0);
      if (lVar1 != 0) {
        lVar1 = UnityEngine_Component__get_transform(lVar1,0);
        uVar2 = *(undefined4 *)(this + 0x30);
        uVar9 = *(undefined4 *)(this + 0x34) /*<startPosition>5__2*/;
        uVar8 = *(undefined4 *)(this + 0x38);
        uVar7 = *(undefined4 *)(this + 0x3c);
        uVar6 = *(undefined4 *)(this + 0x28) /*endPosition*/;
        uVar5 = *(undefined4 *)(this + 0x2c);
        fVar3 = Scoutible_Engine_Utilities_MathUtilities__EaseInterpolant
                          (*(float *)(this + 0x40) /*<interpolant>5__3*/,0);
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        UnityEngine_Vector3__Lerp(uVar9,uVar8,uVar7,uVar6,uVar5,uVar2,fVar3,0);
        if (lVar1 != 0) {
          UnityEngine_Transform__set_localPosition(lVar1,0);
          if (1.0 <= *(float *)(this + 0x40) /*<interpolant>5__3*/) {
            return false;
          }
          goto LAB_009ab4dc;
        }
      }
    }
  }
  else {
    if (*(int *)(this + 0x10) /*<>1__state*/ != 0) {
      return false;
    }
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    lVar1 = UnityEngine_Camera__get_main(0);
    if ((lVar1 != 0) && (lVar1 = UnityEngine_Component__get_transform(lVar1,0), lVar1 != 0)) {
      uVar2 = UnityEngine_Transform__get_localPosition(lVar1,0);
      *(undefined4 *)(this + 0x34) /*<startPosition>5__2*/ = uVar2;
      *(undefined4 *)(this + 0x38) = in_s1;
      *(undefined4 *)(this + 0x3c) = in_s2;
      *(undefined4 *)(this + 0x40) /*<interpolant>5__3*/ = 0;
LAB_009ab4dc:
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
      return true;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



