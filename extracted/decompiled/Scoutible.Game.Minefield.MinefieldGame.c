// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Minefield.MinefieldGame

// 009ae030  Scoutible.Game.Minefield.MinefieldGame$$get_currentRound
//   Scoutible_Game_Minefield_MinefieldRound_o Scoutible_Game_Minefield_MinefieldGame__get_currentRound (Scoutible_Game_Minefield_MinefieldGame_o* __this, const MethodInfo* method);

undefined1  [16] Scoutible_Game_Minefield_MinefieldGame__get_currentRound(long this)

{
  uint uVar1;
  long lVar2;
  
  if ((bRam0000000001ad791c & 1) == 0) {
    func_0x00876ab4(0x3155);
    bRam0000000001ad791c = 1;
  }
  lVar2 = *(long *)(this + 0xe0) /*_rounds*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = *(uint *)(this + 0xf8) /*_currentRoundIndex*/;
  if (*(uint *)(lVar2 + 0x18) <= uVar1) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  return *(undefined1 (*) [16])(*(long *)(lVar2 + 0x10) + (long)(int)uVar1 * 0x10 + 0x20);
}



// 009ae0a0  Scoutible.Game.Minefield.MinefieldGame$$get_currentOrb
//   Scoutible_Game_Minefield_MinefieldOrb_o* Scoutible_Game_Minefield_MinefieldGame__get_currentOrb (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_MinefieldGame__get_currentOrb(long this,long method)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  auVar3._8_8_ = method;
  auVar3._0_8_ = this;
  if ((bRam0000000001ad791d & 1) == 0) {
    auVar3 = func_0x00876ab4(0x3154);
    bRam0000000001ad791d = 1;
  }
  lVar2 = *(long *)(this + 0x100) /*_orbs*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar3._0_8_,auVar3._8_8_);
  }
  uVar1 = *(uint *)(this + 0xf8) /*_currentRoundIndex*/;
  if (*(uint *)(lVar2 + 0x18) <= uVar1) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  return *(long *)(*(long *)(lVar2 + 0x10) + (long)(int)uVar1 * 8 + 0x20);
}



// 009ae110  Scoutible.Game.Minefield.MinefieldGame$$get_currentOrbGoalMount
//   UnityEngine_Transform_o* Scoutible_Game_Minefield_MinefieldGame__get_currentOrbGoalMount (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_MinefieldGame__get_currentOrbGoalMount(long this,long method)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  auVar3._8_8_ = method;
  auVar3._0_8_ = this;
  if ((bRam0000000001ad791e & 1) == 0) {
    auVar3 = func_0x00876ab4(0x3153);
    bRam0000000001ad791e = 1;
  }
  lVar2 = *(long *)(this + 0x70) /*_orbGoalMounts*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar3._0_8_,auVar3._8_8_);
  }
  uVar1 = *(uint *)(this + 0xf8) /*_currentRoundIndex*/;
  if (*(uint *)(lVar2 + 0x18) <= uVar1) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  return *(long *)(*(long *)(lVar2 + 0x10) + (long)(int)uVar1 * 8 + 0x20);
}



// 009ae180  Scoutible.Game.Minefield.MinefieldGame$$get_currentCell
//   Scoutible_Game_Minefield_MinefieldCell_o* Scoutible_Game_Minefield_MinefieldGame__get_currentCell (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_MinefieldGame__get_currentCell(long this,long method)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  uVar1 = *(uint *)(this + 0xf0) /*_currentX*/;
  if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(this + 0xcc) /*_cellCountX*/)) {
    uVar2 = *(uint *)(this + 0xf4) /*_currentY*/;
    if ((-1 < (int)uVar2) && ((int)uVar2 < *(int *)(this + 0xd0) /*_cellCountY*/)) {
      lVar4 = *(long *)(this + 0xe8) /*_cells*/;
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if ((**(uint **)(lVar4 + 0x10) <= uVar1) ||
         (lVar5 = *(long *)(*(uint **)(lVar4 + 0x10) + 4), (uint)lVar5 <= uVar2)) {
        uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar3,0);
      }
      return *(long *)(lVar4 + ((long)(int)uVar2 + lVar5 * (int)uVar1) * 8 + 0x20);
    }
  }
  return 0;
}



// 009ae200  Scoutible.Game.Minefield.MinefieldGame$$Awake
//   void Scoutible_Game_Minefield_MinefieldGame__Awake (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__Awake(long this,long method)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uStack_50;
  ulong uStack_48;
  
  if ((bRam0000000001ad791f & 1) == 0) {
    func_0x00876ab4(0x3136);
    bRam0000000001ad791f = 1;
  }
  MinigameController__Awake(this,0);
  uStack_50 = (ulong)(int)*(undefined8 *)(this + 0xcc) /*_cellCountX*/;
  uStack_48 = (ulong)(int)((ulong)*(undefined8 *)(this + 0xcc) /*_cellCountX*/ >> 0x20);
  lVar2 = func_0x00876acc(_Scoutible_Game_Minefield_MinefieldCell____TypeInfo,&uStack_50);
  iVar8 = *(int *)(this + 0xd0) /*_cellCountY*/;
  *(long *)(this + 0xe8) /*_cells*/ = lVar2;
  if (0 < iVar8) {
    uVar5 = (ulong)*(uint *)(this + 0xcc) /*_cellCountX*/;
    uVar10 = 0;
    do {
      if (0 < (int)uVar5) {
        uVar11 = 0;
        do {
          lVar3 = Scoutible_Game_Minefield_MinefieldCell__Create(lVar2);
          if (lVar3 == 0) goto LAB_009ae554;
          *(int *)(lVar3 + 0x60) = (int)uVar11;
          *(int *)(lVar3 + 100) = (int)uVar10;
          lVar2 = UnityEngine_Component__get_transform(lVar3,0);
          if (lVar2 == 0) goto LAB_009ae554;
          UnityEngine_Transform__set_parent(lVar2,*(undefined8 *)(this + 0x28) /*_cellMount*/,0);
          lVar2 = UnityEngine_Component__get_transform(lVar3,0);
          uStack_48 = uStack_48 & 0xffffffff00000000;
          uStack_50 = 0;
          func_0x01299d58(*(float *)(this + 0xc4) /*_cellSize*/ * (float)(int)uVar11,0,
                          *(float *)(this + 200) * (float)(int)uVar10,&uStack_50,0);
          if (lVar2 == 0) goto LAB_009ae554;
          lVar2 = UnityEngine_Transform__set_localPosition
                            (uStack_50 & 0xffffffff,uStack_50._4_4_,(undefined4)uStack_48,lVar2,0);
          lVar6 = *(long *)(this + 0xe8) /*_cells*/;
          if (lVar6 == 0) goto LAB_009ae554;
          if ((**(uint **)(lVar6 + 0x10) <= uVar11) ||
             (uVar5 = *(ulong *)(*(uint **)(lVar6 + 0x10) + 4), (uVar5 & 0xffffffff) <= uVar10)) {
            uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar4,0);
          }
          *(long *)(lVar6 + (uVar10 + uVar5 * uVar11) * 8 + 0x20) = lVar3;
          uVar5 = (ulong)*(int *)(this + 0xcc) /*_cellCountX*/;
          uVar11 = uVar11 + 1;
        } while ((long)uVar11 < (long)uVar5);
        iVar8 = *(int *)(this + 0xd0) /*_cellCountY*/;
      }
      uVar10 = uVar10 + 1;
    } while ((long)uVar10 < (long)iVar8);
  }
  if (*(long *)(this + 0xe0) /*_rounds*/ != 0) {
    uVar1 = *(undefined4 *)(*(long *)(this + 0xe0) /*_rounds*/ + 0x18);
    uVar4 = func_0x00876b7c(_System_Collections_Generic_List_MinefieldOrb__TypeInfo);
    lVar2 = System_Collections_Generic_List_PersistentQueueOperation____ctor
                      (uVar4,uVar1,_Method_System_Collections_Generic_List_MinefieldOrb___ctor__);
    lVar3 = *(long *)(this + 0xe0) /*_rounds*/;
    *(undefined8 *)(this + 0x100) /*_orbs*/ = uVar4;
    if (lVar3 != 0) {
      iVar8 = -1;
      while (iVar8 = iVar8 + 1, iVar8 < *(int *)(lVar3 + 0x18)) {
        lVar2 = Scoutible_Game_Minefield_MinefieldOrb__Create(lVar2);
        if (lVar2 == 0) goto LAB_009ae554;
        lVar3 = UnityEngine_Component__get_transform(lVar2,0);
        if ((*(long *)(this + 0x30) /*_orbSkyMount*/ == 0) ||
           (UnityEngine_Transform__get_position(*(long *)(this + 0x30) /*_orbSkyMount*/,0), lVar3 == 0))
        goto LAB_009ae554;
        UnityEngine_Transform__set_position(lVar3,0);
        if (*(long *)(this + 0x100) /*_orbs*/ == 0) goto LAB_009ae554;
        lVar2 = System_Collections_Generic_List_PersistentQueueOperation___Add
                          (*(long *)(this + 0x100) /*_orbs*/,lVar2,
                           _Method_System_Collections_Generic_List_MinefieldOrb__Add__);
        lVar3 = *(long *)(this + 0xe0) /*_rounds*/;
        if (lVar3 == 0) goto LAB_009ae554;
      }
      plVar9 = *(long **)(this + 0x60) /*_winZone*/;
      if (((*(byte *)(_Scoutible_Game_Minefield_MinefieldGame___c_TypeInfo + 0x12f) >> 1 & 1) != 0)
         && (*(int *)(_Scoutible_Game_Minefield_MinefieldGame___c_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      puVar7 = *(undefined8 **)(_Scoutible_Game_Minefield_MinefieldGame___c_TypeInfo + 0xb8);
      lVar2 = puVar7[1];
      if (lVar2 == 0) {
        if (((*(byte *)(_Scoutible_Game_Minefield_MinefieldGame___c_TypeInfo + 0x12f) >> 1 & 1) != 0
            ) && (*(int *)(_Scoutible_Game_Minefield_MinefieldGame___c_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
          puVar7 = *(undefined8 **)(_Scoutible_Game_Minefield_MinefieldGame___c_TypeInfo + 0xb8);
        }
        uVar4 = *puVar7;
        lVar2 = func_0x00876b7c(_System_Func_Collider__bool__TypeInfo);
        System_Func_PersistentQueueOperation__bool____ctor
                  (lVar2,uVar4,_Method_Scoutible_Game_Minefield_MinefieldGame___c__Awake_b__50_0__,
                   _Method_System_Func_Collider__bool___ctor__);
        *(long *)(*(long *)(_Scoutible_Game_Minefield_MinefieldGame___c_TypeInfo + 0xb8) + 8) =
             lVar2;
      }
      if (plVar9 != (long *)0x0) {
        (**(code **)(*plVar9 + 0x1a0))(plVar9,lVar2,0,*(undefined8 *)(*plVar9 + 0x1a8));
        if (*(long *)(this + 0x60) /*_winZone*/ != 0) {
          lVar2 = *(long *)(*(long *)(this + 0x60) /*_winZone*/ + 0x30);
          uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Collider__TypeInfo);
          UnityEngine_Events_UnityAction_GameCharacter____ctor
                    (uVar4,this,_Method_Scoutible_Game_Minefield_MinefieldGame_WinZone_OnEnter__,
                     _Method_UnityEngine_Events_UnityAction_Collider___ctor__);
          if (lVar2 != 0) {
            UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                      (lVar2,uVar4,_Method_UnityEngine_Events_UnityEvent_Collider__AddListener__);
            if (*(long *)(this + 0x38) /*_input*/ != 0) {
              *(undefined1 *)(*(long *)(this + 0x38) /*_input*/ + 0x48) = 0;
              *(undefined1 *)(this + 0x25) /*_paused*/ = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_009ae554:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ae5bc  Scoutible.Game.Minefield.MinefieldGame$$Start
//   void Scoutible_Game_Minefield_MinefieldGame__Start (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__Start(long this,long method)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long method_00;
  long lVar5;
  
  if ((bRam0000000001ad7920 & 1) == 0) {
    func_0x00876ab4(0x3150);
    bRam0000000001ad7920 = 1;
  }
  MinigameController__Start(this,0);
  if (*(long *)(this + 0x40) /*_playerCharacter*/ != 0) {
    lVar3 = UnityEngine_Component__get_transform(*(long *)(this + 0x40) /*_playerCharacter*/,0);
    lVar5 = *(long *)(this + 0x28) /*_cellMount*/;
    method_00 = 0;
    Scoutible_Engine_Utilities_MathUtilities__ConvertTo3D
              (*(undefined4 *)(this + 0xd4) /*_startX*/,*(undefined4 *)(this + 0xd8) /*_startY*/);
    if ((lVar5 != 0) && (UnityEngine_Transform__TransformPoint(lVar5,0), lVar3 != 0)) {
      UnityEngine_Transform__set_position(lVar3,0);
      iVar1 = UnityEngine_Screen__get_width(0);
      iVar2 = UnityEngine_Screen__get_height(0);
      Scoutible_Game_Minefield_MinefieldGame__SetPortraitView(this,iVar1 < iVar2,method_00);
      lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      if ((lVar3 != 0) && (*(long *)(lVar3 + 0x18) != 0)) {
        UnityEngine_AudioSource__set_volume(0,*(long *)(lVar3 + 0x18),0);
        lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        if (lVar3 != 0) {
          Scoutible_Engine_Audio_SoundManager__PlayMusic
                    (lVar3,_STR_MinefieldGame_Audio_Minefield_Music,0,0);
          lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar3 != 0) {
            Scoutible_Engine_Audio_SoundManager__FadeMusic(lVar3,1.0,1.0,0);
            if (*(long *)(this + 0x88) /*_hintButton*/ != 0) {
              lVar3 = *(long *)(*(long *)(this + 0x88) /*_hintButton*/ + 0xf8);
              uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
              UnityEngine_Events_UnityAction___ctor
                        (uVar4,this,
                         _Method_Scoutible_Game_Minefield_MinefieldGame_HintButton_OnClick__,0);
              if (lVar3 != 0) {
                UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar4,0);
                if (*(long *)(this + 0x90) /*_exitButton*/ != 0) {
                  lVar3 = *(long *)(*(long *)(this + 0x90) /*_exitButton*/ + 0xf8);
                  uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                  UnityEngine_Events_UnityAction___ctor
                            (uVar4,this,
                             _Method_Scoutible_Game_Minefield_MinefieldGame_ExitButton_OnClick__,0);
                  if (lVar3 != 0) {
                    UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar4,0);
                    if (*(long *)(this + 0x38) /*_input*/ != 0) {
                      lVar3 = *(long *)(*(long *)(this + 0x38) /*_input*/ + 0x70);
                      uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Vector3__TypeInfo);
                      UnityEngine_Events_UnityAction_Vector3____ctor
                                (uVar4,this,
                                 _Method_Scoutible_Game_Minefield_MinefieldGame_Input_OnMouseDownGround__
                                 ,_Method_UnityEngine_Events_UnityAction_Vector3___ctor__);
                      if (lVar3 != 0) {
                        uVar4 = (**(code **)**(undefined8 **)
                                              (*(long *)(
                                                  _Method_UnityEngine_Events_UnityEvent_Vector3__AddListener__
                                                  + 0x18) + 0xc0))(uVar4);
                        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_00876b84();
                        }
                        lVar3 = *(long *)(lVar3 + 0x10);
                        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_00876b84(0,uVar4,0);
                        }
                        if ((bRam0000000001adb098 & 1) == 0) {
                          func_0x00876ab4(0x292e);
                          bRam0000000001adb098 = 1;
                        }
                        if (*(long *)(lVar3 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_00876b84();
                        }
                        System_Collections_Generic_List_PersistentQueueOperation___Add
                                  (*(long *)(lVar3 + 0x18),uVar4,
                                   _Method_System_Collections_Generic_List_BaseInvokableCall__Add__)
                        ;
                        *(undefined1 *)(lVar3 + 0x28) = 1;
                        return;
                      }
                    }
                  }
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



// 009ae7c8  Scoutible.Game.Minefield.MinefieldGame$$SetPortraitView
//   void Scoutible_Game_Minefield_MinefieldGame__SetPortraitView (Scoutible_Game_Minefield_MinefieldGame_o* this, bool isPortrait, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__SetPortraitView
               (long this,bool isPortrait,long method)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  
  *(bool *)(this + 0x10c) /*_wasPortrait*/ = isPortrait;
  if (isPortrait) {
    iVar2 = UnityEngine_Screen__get_width();
    iVar3 = UnityEngine_Screen__get_height(0);
    lVar4 = UnityEngine_Camera__get_main(0);
    if (lVar4 == 0) {
LAB_009ae854:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar1 = 0xa0;
    if ((float)iVar3 * 0.5 <= (float)iVar2) {
      lVar1 = 0x98;
    }
    uVar5 = *(undefined4 *)(this + lVar1);
  }
  else {
    lVar4 = UnityEngine_Camera__get_main(0);
    if (lVar4 == 0) goto LAB_009ae854;
    uVar5 = *(undefined4 *)(this + 0x9c) /*_cameraFOVLandscape*/;
  }
  if (pcRam0000000001adae48 == (code *)0x0) {
    pcRam0000000001adae48 = (code *)func_0x00876a68(&UNK_01467ba5);
  }
                    /* WARNING: Could not recover jumptable at 0x00e9fcc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adae48)(uVar5,lVar4);
  return;
}



// 009ae858  Scoutible.Game.Minefield.MinefieldGame$$StartGame
//   void Scoutible_Game_Minefield_MinefieldGame__StartGame (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__StartGame(long this,long method)

{
  undefined8 uVar1;
  long method_00;
  undefined4 uStack_24;
  
  if ((bRam0000000001ad7921 & 1) == 0) {
    func_0x00876ab4(0x314e);
    bRam0000000001ad7921 = 1;
  }
  MinigameController__StartGame(this,0);
  *(undefined4 *)(this + 0xf8) /*_currentRoundIndex*/ = 0;
  uStack_24 = *(undefined4 *)(this + 0xa4) /*_lightDimIntensity*/;
  uVar1 = func_0x00876b70(_float_TypeInfo,&uStack_24);
  UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_SetLightIntensityRoutine,uVar1,0);
  Scoutible_Game_Minefield_MinefieldGame__StartRound(this,method_00);
  return;
}



// 009ae8f0  Scoutible.Game.Minefield.MinefieldGame$$StartRound
//   void Scoutible_Game_Minefield_MinefieldGame__StartRound (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__StartRound(long this,long method)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long extraout_x1;
  long method_00;
  long method_01;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  float fVar12;
  undefined1 auVar13 [16];
  
  if ((bRam0000000001ad792d & 1) == 0) {
    func_0x00876ab4(0x314f);
    bRam0000000001ad792d = 1;
    method = extraout_x1;
  }
  Scoutible_Game_Minefield_MinefieldGame__LogEventRoundStart(this,method);
  lVar10 = *(long *)(this + 0xe0) /*_rounds*/;
  if (lVar10 != 0) {
    uVar2 = *(uint *)(this + 0xf8) /*_currentRoundIndex*/;
    if (*(uint *)(lVar10 + 0x18) <= uVar2) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar10 = *(long *)(*(long *)(lVar10 + 0x10) + (long)(int)uVar2 * 0x10 + 0x28);
    if (lVar10 != 0) {
      iVar3 = Scoutible_Engine_Geometry_CoordinateList2D__get_Count(lVar10,0);
      if (0 < iVar3) {
        iVar3 = 0;
        do {
          lVar5 = Scoutible_Engine_Geometry_CoordinateList2D__get_Item(lVar10,iVar3,0);
          lVar8 = *(long *)(this + 0xe8) /*_cells*/;
          if (lVar8 == 0) goto LAB_009aea34;
          if ((**(uint **)(lVar8 + 0x10) <= (uint)lVar5) ||
             (lVar9 = *(long *)(*(uint **)(lVar8 + 0x10) + 4),
             (uint)lVar9 <= (uint)((ulong)lVar5 >> 0x20))) {
            uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar7,0);
          }
          lVar5 = *(long *)(lVar8 + ((lVar5 >> 0x20) + lVar9 * (int)(uint)lVar5) * 8 + 0x20);
          if (lVar5 == 0) goto LAB_009aea34;
          *(undefined1 *)(lVar5 + 0x68) = 1;
          iVar3 = iVar3 + 1;
          iVar4 = Scoutible_Engine_Geometry_CoordinateList2D__get_Count(lVar10,0);
        } while (iVar3 < iVar4);
      }
      *(undefined8 *)(this + 0x110) /*_roundDeathCount*/ = 0;
      uVar11 = UnityEngine_Time__get_time(0);
      *(undefined4 *)(this + 0x118) /*_roundStartTime*/ = uVar11;
      plVar6 = (long *)Scoutible_Game_Minefield_MinefieldGame__get_currentOrb(this,method_00);
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
        if ((bRam0000000001ad792a & 1) == 0) {
          func_0x00876ab4(0x314a);
          bRam0000000001ad792a = 1;
        }
        lVar8 = *(long *)(this + 0x50) /*_lightAnim*/;
        lVar5 = func_0x00876b7c(_System_Action_TypeInfo);
        System_Action___ctor
                  (lVar5,this,
                   _Method_Scoutible_Game_Minefield_MinefieldGame_RevealTraps_OnLightAnimComplete__,
                   0);
        lVar10 = _Method_System_Array_Empty_string___;
        lVar9 = **(long **)(_Method_System_Array_Empty_string___ + 0x30);
        uVar1 = *(ushort *)(lVar9 + 0x12e);
        if ((uVar1 & 1) == 0) {
          func_0x00828290(lVar9);
          uVar1 = *(ushort *)(lVar9 + 0x12e);
        }
        if ((uVar1 >> 9 & 1) != 0) {
          lVar9 = **(long **)(lVar10 + 0x30);
          if ((*(byte *)(lVar9 + 0x12e) & 1) == 0) {
            func_0x00828290(lVar9);
          }
          if (*(int *)(lVar9 + 0xe0) == 0) {
            lVar9 = **(long **)(lVar10 + 0x30);
            if ((*(byte *)(lVar9 + 0x12e) & 1) == 0) {
              func_0x00828290(lVar9);
            }
            func_0x00876b60(lVar9);
          }
        }
        lVar10 = **(long **)(lVar10 + 0x30);
        if ((*(byte *)(lVar10 + 0x12e) & 1) == 0) {
          func_0x00828290(lVar10);
        }
        if (lVar8 != 0) {
          lVar9 = _STR_Base_Layer;
          Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateEnd
                    (lVar8,lVar5,_STR_Oneshot,_STR_Base_Layer,**(long **)(lVar10 + 0xb8),0);
          if ((*(long *)(this + 0x50) /*_lightAnim*/ != 0) &&
             (lVar10 = *(long *)(*(long *)(this + 0x50) /*_lightAnim*/ + 0x48), lVar10 != 0)) {
            UnityEngine_Animator__SetTrigger(lVar10,_STR_Animate,0);
            Scoutible_Game_Minefield_MinefieldGame__LogEventReveal(this,method_01);
            lVar5 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            lVar10 = _STR_MinefieldGame_Audio_Trap_Reveal;
            if (lVar5 != 0) {
              if ((bRam0000000001ad88a8 & 1) == 0) {
                func_0x00876ab4(0x4367);
                bRam0000000001ad88a8 = 1;
              }
              lVar10 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(lVar5,lVar10,0,lVar9);
              if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                 (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60(_UnityEngine_Object_TypeInfo);
              }
              auVar13 = UnityEngine_Object__op_Implicit(lVar10,0);
              if ((auVar13._0_8_ & 1) != 0) {
                lVar8 = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(lVar5,auVar13._8_8_);
                if (((lVar8 == 0) ||
                    (lVar9 = UnityEngine_Component__get_gameObject(lVar8,0), lVar10 == 0)) ||
                   (uVar7 = UnityEngine_Object__get_name(lVar10,0), lVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
                  FUN_00876b84();
                }
                UnityEngine_Object__set_name(lVar9,uVar7,0);
                lVar9 = 0;
                UnityEngine_AudioSource__set_clip(lVar8,lVar10);
                UnityEngine_AudioSource__PlayDelayed(0x3f000000,lVar8,0);
                fVar12 = (float)UnityEngine_AudioClip__get_length(lVar10,0);
                Scoutible_Engine_Audio_SoundManager__AddActiveSource(lVar5,lVar8,fVar12 + 0.5,lVar9)
                ;
              }
              return;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
  }
LAB_009aea34:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009aea38  Scoutible.Game.Minefield.MinefieldGame$$Update
//   void Scoutible_Game_Minefield_MinefieldGame__Update (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__Update(long this,long method)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int extraout_var;
  ulong uVar6;
  long *plVar7;
  int x;
  int x_00;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  int in_w2;
  long in_x3;
  long lVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 in_d1;
  undefined1 auVar13 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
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
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad7922 & 1) == 0) {
    func_0x00876ab4(0x3151);
    bRam0000000001ad7922 = 1;
  }
  MinigameController__Update(this,0);
  if (*(long *)(this + 0x38) /*_input*/ != 0) {
    if ((*(char *)(*(long *)(this + 0x38) /*_input*/ + 0x48) == '\0') || (*(int *)(this + 0xf8) /*_currentRoundIndex*/ < 0)) {
      return;
    }
    if (*(long *)(this + 0xe0) /*_rounds*/ != 0) {
      if (*(int *)(*(long *)(this + 0xe0) /*_rounds*/ + 0x18) <= *(int *)(this + 0xf8) /*_currentRoundIndex*/) {
        return;
      }
      if (*(long *)(this + 0x40) /*_playerCharacter*/ != 0) {
        lVar10 = *(long *)(this + 0x28) /*_cellMount*/;
        lVar5 = UnityEngine_Component__get_transform(*(long *)(this + 0x40) /*_playerCharacter*/,0);
        if ((lVar5 != 0) && (UnityEngine_Transform__get_position(lVar5,0), lVar10 != 0)) {
          UnityEngine_Transform__InverseTransformPoint(lVar10,0);
          uVar12 = Scoutible_Engine_Utilities_MathUtilities__ConvertTo2D(0);
          if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar2 = UnityEngine_Mathf__RoundToInt(uVar12,0);
          *(undefined4 *)(this + 0xf0) /*_currentX*/ = uVar2;
          uVar2 = UnityEngine_Mathf__RoundToInt(in_d1,0);
          iVar4 = *(int *)(this + 0xf0) /*_currentX*/;
          *(undefined4 *)(this + 0xf4) /*_currentY*/ = uVar2;
          iVar3 = Scoutible_Game_Minefield_MinefieldGame__get_currentRound(this);
          lVar5 = extraout_x1;
          if ((iVar4 == iVar3) &&
             (iVar4 = *(int *)(this + 0xf4) /*_currentY*/,
             Scoutible_Game_Minefield_MinefieldGame__get_currentRound(this),
             lVar5 = extraout_x1_00, iVar4 == extraout_var)) {
            if ((bRam0000000001ad792e & 1) == 0) {
              func_0x00876ab4(0x3139);
              bRam0000000001ad792e = 1;
            }
            plVar7 = *(long **)(this + 0x78) /*_hintButtonHolder*/;
            if (plVar7 != (long *)0x0) {
              (**(code **)(*plVar7 + 0x210))(plVar7,*(undefined8 *)(*plVar7 + 0x218));
              plVar7 = *(long **)(this + 0x80) /*_tutorialHolder*/;
              if (plVar7 != (long *)0x0) {
                (**(code **)(*plVar7 + 0x210))(plVar7,*(undefined8 *)(*plVar7 + 0x218));
                if (*(long *)(this + 0x38) /*_input*/ != 0) {
                  *(undefined1 *)(*(long *)(this + 0x38) /*_input*/ + 0x48) = 0;
                  *(undefined1 *)(this + 0x25) /*_paused*/ = 1;
                  Scoutible_Game_Minefield_MinefieldGame__LogEventRoundComplete
                            (this,x,in_w2,in_x3);
                  lVar5 = func_0x00876ac4(_Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___TypeInfo
                                          ,4);
                  uStack_48 = 0;
                  uStack_50 = 0;
                  uStack_38 = 0;
                  uStack_40 = 0;
                  func_0x00979ef8(&uStack_50,_STR_Round,*(undefined4 *)(this + 0xf8) /*_currentRoundIndex*/,0);
                  if (lVar5 != 0) {
                    uStack_68 = uStack_48;
                    uStack_70 = uStack_50;
                    uStack_58 = uStack_38;
                    uStack_60 = uStack_40;
                    if (*(int *)(lVar5 + 0x18) != 0) {
                      *(undefined8 *)(lVar5 + 0x28) = uStack_48;
                      *(undefined8 *)(lVar5 + 0x20) = uStack_50;
                      *(undefined8 *)(lVar5 + 0x38) = uStack_38;
                      *(undefined8 *)(lVar5 + 0x30) = uStack_40;
                      uStack_88 = 0;
                      uStack_90 = 0;
                      uStack_78 = 0;
                      uStack_80 = 0;
                      func_0x00979ef8(&uStack_90,_STR_Hint_Count,*(undefined4 *)(this + 0x114) /*_roundHintCount*/,0);
                      uStack_a8 = uStack_88;
                      uStack_b0 = uStack_90;
                      uStack_98 = uStack_78;
                      uStack_a0 = uStack_80;
                      if (1 < *(uint *)(lVar5 + 0x18)) {
                        *(undefined8 *)(lVar5 + 0x48) = uStack_88;
                        *(undefined8 *)(lVar5 + 0x40) = uStack_90;
                        *(undefined8 *)(lVar5 + 0x58) = uStack_78;
                        *(undefined8 *)(lVar5 + 0x50) = uStack_80;
                        uStack_c8 = 0;
                        uStack_d0 = 0;
                        uStack_b8 = 0;
                        uStack_c0 = 0;
                        func_0x00979ef8(&uStack_d0,_STR_Death_Count,*(undefined4 *)(this + 0x110) /*_roundDeathCount*/,
                                        0);
                        uStack_e8 = uStack_c8;
                        uStack_f0 = uStack_d0;
                        uStack_d8 = uStack_b8;
                        uStack_e0 = uStack_c0;
                        if (2 < *(uint *)(lVar5 + 0x18)) {
                          *(undefined8 *)(lVar5 + 0x68) = uStack_c8;
                          *(undefined8 *)(lVar5 + 0x60) = uStack_d0;
                          *(undefined8 *)(lVar5 + 0x78) = uStack_b8;
                          *(undefined8 *)(lVar5 + 0x70) = uStack_c0;
                          fVar11 = (float)UnityEngine_Time__get_time(0);
                          uStack_108 = 0;
                          uStack_110 = 0;
                          uStack_f8 = 0;
                          uStack_100 = 0;
                          func_0x00978b90(fVar11 - *(float *)(this + 0x118) /*_roundStartTime*/,&uStack_110,
                                          _STR_Duration,0);
                          if (3 < *(uint *)(lVar5 + 0x18)) {
                            *(undefined8 *)(lVar5 + 0x88) = uStack_108;
                            *(undefined8 *)(lVar5 + 0x80) = uStack_110;
                            *(undefined8 *)(lVar5 + 0x98) = uStack_f8;
                            *(undefined8 *)(lVar5 + 0x90) = uStack_100;
                            if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo +
                                           0x12f) >> 1 & 1) != 0) &&
                               (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0
                                        ) == 0)) {
                              func_0x00876b60();
                            }
                            Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent
                                      (_STR_Game_Minefield_Round,lVar5,0);
                            if ((*(long *)(this + 0x40) /*_playerCharacter*/ != 0) &&
                               (lVar5 = *(long *)(*(long *)(this + 0x40) /*_playerCharacter*/ + 0x18), lVar5 != 0)) {
                              World_Character_CharacterPathingController__Stop(lVar5,false,0);
                              if (*(long *)(this + 0x40) /*_playerCharacter*/ != 0) {
                                lVar5 = *(long *)(*(long *)(this + 0x40) /*_playerCharacter*/ + 0x18);
                                lVar10 = *(long *)(this + 0x28) /*_cellMount*/;
                                Scoutible_Engine_Utilities_MathUtilities__ConvertTo3D
                                          (*(undefined4 *)(this + 0xf0) /*_currentX*/,
                                           *(undefined4 *)(this + 0xf4) /*_currentY*/,0);
                                if ((lVar10 != 0) &&
                                   (UnityEngine_Transform__TransformPoint(lVar10,0), lVar5 != 0)) {
                                  World_Character_CharacterPathingController__MoveToPoint
                                            (lVar5,0,0,0);
                                  lVar5 = *(long *)(this + 0xe0) /*_rounds*/;
                                  if (lVar5 != 0) {
                                    uVar1 = *(uint *)(this + 0xf8) /*_currentRoundIndex*/;
                                    if (*(uint *)(lVar5 + 0x18) <= uVar1) {
                                      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                                    }
                                    lVar5 = *(long *)(*(long *)(lVar5 + 0x10) +
                                                      (long)(int)uVar1 * 0x10 + 0x28);
                                    if (lVar5 != 0) {
                                      iVar4 = Scoutible_Engine_Geometry_CoordinateList2D__get_Count
                                                        (lVar5,0);
                                      if (0 < iVar4) {
                                        iVar4 = 0;
                                        do {
                                          lVar10 = 
                                                  Scoutible_Engine_Geometry_CoordinateList2D__get_Item
                                                            (lVar5,iVar4,0);
                                          lVar8 = *(long *)(this + 0xe8) /*_cells*/;
                                          if (lVar8 == 0) goto LAB_009aef38;
                                          if ((**(uint **)(lVar8 + 0x10) <= (uint)lVar10) ||
                                             (lVar9 = *(long *)(*(uint **)(lVar8 + 0x10) + 4),
                                             (uint)lVar9 <= (uint)((ulong)lVar10 >> 0x20)))
                                          goto LAB_009aef3c;
                                          lVar10 = *(long *)(lVar8 + ((lVar10 >> 0x20) +
                                                                     lVar9 * (int)(uint)lVar10) * 8
                                                            + 0x20);
                                          if (lVar10 == 0) goto LAB_009aef38;
                                          *(undefined1 *)(lVar10 + 0x68) = 0;
                                          iVar4 = iVar4 + 1;
                                          iVar3 = Scoutible_Engine_Geometry_CoordinateList2D__get_Count
                                                            (lVar5,0);
                                        } while (iVar4 < iVar3);
                                      }
                                      uStack_50 = CONCAT44(uStack_50._4_4_,
                                                           *(undefined4 *)(this + 0xa4) /*_lightDimIntensity*/);
                                      uVar12 = func_0x00876b70(_float_TypeInfo,&uStack_50);
                                      UnityEngine_MonoBehaviour__StartCoroutine
                                                (this,_STR_SetLightIntensityRoutine,uVar12,0);
                                      UnityEngine_MonoBehaviour__StartCoroutine
                                                (this,_STR_CompleteRoundRoutine,0);
                                      return;
                                    }
                                  }
                                }
                              }
                            }
                            goto LAB_009aef38;
                          }
                        }
                      }
                    }
LAB_009aef3c:
                    uVar12 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                    FUN_00876b50(uVar12,0);
                  }
                }
              }
            }
LAB_009aef38:
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar5 = Scoutible_Game_Minefield_MinefieldGame__get_currentCell(this,lVar5);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Object_TypeInfo);
          }
          uVar6 = UnityEngine_Object__op_Implicit(lVar5,0);
          if ((uVar6 & 1) == 0) {
            return;
          }
          if (lVar5 != 0) {
            if (*(char *)(lVar5 + 0x68) == '\0') {
              return;
            }
            if ((bRam0000000001ad7923 & 1) == 0) {
              func_0x00876ab4(0x313b);
              bRam0000000001ad7923 = 1;
            }
            plVar7 = *(long **)(this + 0x78) /*_hintButtonHolder*/;
            if (plVar7 != (long *)0x0) {
              (**(code **)(*plVar7 + 0x210))(plVar7,*(undefined8 *)(*plVar7 + 0x218));
              plVar7 = *(long **)(this + 0x80) /*_tutorialHolder*/;
              if (plVar7 != (long *)0x0) {
                (**(code **)(*plVar7 + 0x210))(plVar7,*(undefined8 *)(*plVar7 + 0x218));
                if (*(long *)(this + 0x38) /*_input*/ != 0) {
                  *(undefined1 *)(*(long *)(this + 0x38) /*_input*/ + 0x48) = 0;
                  *(undefined1 *)(this + 0x25) /*_paused*/ = 1;
                  if ((*(long *)(this + 0x40) /*_playerCharacter*/ != 0) &&
                     (lVar5 = *(long *)(*(long *)(this + 0x40) /*_playerCharacter*/ + 0x18), lVar5 != 0)) {
                    iVar4 = 0;
                    World_Character_CharacterPathingController__Stop(lVar5,false,0);
                    Scoutible_Game_Minefield_MinefieldGame__LogEventDeath(this,x_00,iVar4,in_x3);
                    *(int *)(this + 0x110) /*_roundDeathCount*/ = *(int *)(this + 0x110) /*_roundDeathCount*/ + 1;
                    lVar5 = Scoutible_Game_Minefield_MinefieldGame__get_currentCell
                                      (this,method_00);
                    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                      func_0x00876b60(_UnityEngine_Object_TypeInfo);
                    }
                    auVar13 = UnityEngine_Object__op_Implicit(lVar5,0);
                    if ((auVar13._0_8_ & 1) == 0) {
                      if ((bRam0000000001ad7925 & 1) == 0) {
                        func_0x00876ab4(0x314c);
                        bRam0000000001ad7925 = 1;
                      }
                      uVar12 = _STR_ReviveRoutine;
code_r0x00f4ba44:
                      if ((bRam0000000001adbab9 & 1) == 0) {
                        func_0x00876ab4(0x324e);
                        bRam0000000001adbab9 = 1;
                      }
                      uVar6 = System_String__IsNullOrEmpty(uVar12,0);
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
                          (*pcRam0000000001adbb18)(this,uVar12,0);
                          return;
                        }
                        uVar12 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
                        System_ArgumentException___ctor
                                  (uVar12,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
                      }
                      else {
                        uVar12 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
                        System_NullReferenceException___ctor
                                  (uVar12,_STR_methodName_is_null_or_empty,0);
                      }
                    /* WARNING: Subroutine does not return */
                      FUN_00876b50(uVar12,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
                    }
                    if (lVar5 != 0) {
                      Scoutible_Game_Minefield_MinefieldCell__Die(lVar5,auVar13._8_8_);
                      if (((*(long *)(this + 0x40) /*_playerCharacter*/ != 0) &&
                          (lVar5 = *(long *)(*(long *)(this + 0x40) /*_playerCharacter*/ + 0x18), lVar5 != 0)) &&
                         (lVar5 = *(long *)(lVar5 + 0x50), lVar5 != 0)) {
                        UnityEngine_Behaviour__set_enabled(lVar5,0,0);
                        uVar12 = _STR_DieRoutine;
                        goto code_r0x00f4ba44;
                      }
                    }
                  }
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009aebdc  Scoutible.Game.Minefield.MinefieldGame$$CompleteRound
//   void Scoutible_Game_Minefield_MinefieldGame__CompleteRound (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__CompleteRound(long this,long method)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  int x;
  int in_w2;
  long in_x3;
  long lVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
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
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad792e & 1) == 0) {
    func_0x00876ab4(0x3139);
    bRam0000000001ad792e = 1;
  }
  plVar4 = *(long **)(this + 0x78) /*_hintButtonHolder*/;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x210))(plVar4,*(undefined8 *)(*plVar4 + 0x218));
    plVar4 = *(long **)(this + 0x80) /*_tutorialHolder*/;
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x210))(plVar4,*(undefined8 *)(*plVar4 + 0x218));
      if (*(long *)(this + 0x38) /*_input*/ != 0) {
        *(undefined1 *)(*(long *)(this + 0x38) /*_input*/ + 0x48) = 0;
        *(undefined1 *)(this + 0x25) /*_paused*/ = 1;
        Scoutible_Game_Minefield_MinefieldGame__LogEventRoundComplete(this,x,in_w2,in_x3);
        lVar5 = func_0x00876ac4(_Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___TypeInfo
                                ,4);
        uStack_48 = 0;
        uStack_50 = 0;
        uStack_38 = 0;
        uStack_40 = 0;
        func_0x00979ef8(&uStack_50,_STR_Round,*(undefined4 *)(this + 0xf8) /*_currentRoundIndex*/,0);
        if (lVar5 != 0) {
          uStack_68 = uStack_48;
          uStack_70 = uStack_50;
          uStack_58 = uStack_38;
          uStack_60 = uStack_40;
          if (*(int *)(lVar5 + 0x18) != 0) {
            *(undefined8 *)(lVar5 + 0x28) = uStack_48;
            *(undefined8 *)(lVar5 + 0x20) = uStack_50;
            *(undefined8 *)(lVar5 + 0x38) = uStack_38;
            *(undefined8 *)(lVar5 + 0x30) = uStack_40;
            uStack_88 = 0;
            uStack_90 = 0;
            uStack_78 = 0;
            uStack_80 = 0;
            func_0x00979ef8(&uStack_90,_STR_Hint_Count,*(undefined4 *)(this + 0x114) /*_roundHintCount*/,0);
            uStack_a8 = uStack_88;
            uStack_b0 = uStack_90;
            uStack_98 = uStack_78;
            uStack_a0 = uStack_80;
            if (1 < *(uint *)(lVar5 + 0x18)) {
              *(undefined8 *)(lVar5 + 0x48) = uStack_88;
              *(undefined8 *)(lVar5 + 0x40) = uStack_90;
              *(undefined8 *)(lVar5 + 0x58) = uStack_78;
              *(undefined8 *)(lVar5 + 0x50) = uStack_80;
              uStack_c8 = 0;
              uStack_d0 = 0;
              uStack_b8 = 0;
              uStack_c0 = 0;
              func_0x00979ef8(&uStack_d0,_STR_Death_Count,*(undefined4 *)(this + 0x110) /*_roundDeathCount*/,0);
              uStack_e8 = uStack_c8;
              uStack_f0 = uStack_d0;
              uStack_d8 = uStack_b8;
              uStack_e0 = uStack_c0;
              if (2 < *(uint *)(lVar5 + 0x18)) {
                *(undefined8 *)(lVar5 + 0x68) = uStack_c8;
                *(undefined8 *)(lVar5 + 0x60) = uStack_d0;
                *(undefined8 *)(lVar5 + 0x78) = uStack_b8;
                *(undefined8 *)(lVar5 + 0x70) = uStack_c0;
                fVar10 = (float)UnityEngine_Time__get_time(0);
                uStack_108 = 0;
                uStack_110 = 0;
                uStack_f8 = 0;
                uStack_100 = 0;
                func_0x00978b90(fVar10 - *(float *)(this + 0x118) /*_roundStartTime*/,&uStack_110,_STR_Duration,0);
                if (3 < *(uint *)(lVar5 + 0x18)) {
                  *(undefined8 *)(lVar5 + 0x88) = uStack_108;
                  *(undefined8 *)(lVar5 + 0x80) = uStack_110;
                  *(undefined8 *)(lVar5 + 0x98) = uStack_f8;
                  *(undefined8 *)(lVar5 + 0x90) = uStack_100;
                  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1
                       & 1) != 0) &&
                     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
                    func_0x00876b60();
                  }
                  Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent
                            (_STR_Game_Minefield_Round,lVar5,0);
                  if ((*(long *)(this + 0x40) /*_playerCharacter*/ != 0) &&
                     (lVar5 = *(long *)(*(long *)(this + 0x40) /*_playerCharacter*/ + 0x18), lVar5 != 0)) {
                    World_Character_CharacterPathingController__Stop(lVar5,false,0);
                    if (*(long *)(this + 0x40) /*_playerCharacter*/ != 0) {
                      lVar5 = *(long *)(*(long *)(this + 0x40) /*_playerCharacter*/ + 0x18);
                      lVar9 = *(long *)(this + 0x28) /*_cellMount*/;
                      Scoutible_Engine_Utilities_MathUtilities__ConvertTo3D
                                (*(undefined4 *)(this + 0xf0) /*_currentX*/,*(undefined4 *)(this + 0xf4) /*_currentY*/,0);
                      if ((lVar9 != 0) &&
                         (UnityEngine_Transform__TransformPoint(lVar9,0), lVar5 != 0)) {
                        World_Character_CharacterPathingController__MoveToPoint(lVar5,0,0,0);
                        lVar5 = *(long *)(this + 0xe0) /*_rounds*/;
                        if (lVar5 != 0) {
                          uVar1 = *(uint *)(this + 0xf8) /*_currentRoundIndex*/;
                          if (*(uint *)(lVar5 + 0x18) <= uVar1) {
                            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                          }
                          lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + (long)(int)uVar1 * 0x10 + 0x28
                                           );
                          if (lVar5 != 0) {
                            iVar2 = Scoutible_Engine_Geometry_CoordinateList2D__get_Count(lVar5,0);
                            if (0 < iVar2) {
                              iVar2 = 0;
                              do {
                                lVar9 = Scoutible_Engine_Geometry_CoordinateList2D__get_Item
                                                  (lVar5,iVar2,0);
                                lVar7 = *(long *)(this + 0xe8) /*_cells*/;
                                if (lVar7 == 0) goto LAB_009aef38;
                                if ((**(uint **)(lVar7 + 0x10) <= (uint)lVar9) ||
                                   (lVar8 = *(long *)(*(uint **)(lVar7 + 0x10) + 4),
                                   (uint)lVar8 <= (uint)((ulong)lVar9 >> 0x20))) goto LAB_009aef3c;
                                lVar9 = *(long *)(lVar7 + ((lVar9 >> 0x20) +
                                                          lVar8 * (int)(uint)lVar9) * 8 + 0x20);
                                if (lVar9 == 0) goto LAB_009aef38;
                                *(undefined1 *)(lVar9 + 0x68) = 0;
                                iVar2 = iVar2 + 1;
                                iVar3 = Scoutible_Engine_Geometry_CoordinateList2D__get_Count
                                                  (lVar5,0);
                              } while (iVar2 < iVar3);
                            }
                            uStack_50 = CONCAT44(uStack_50._4_4_,*(undefined4 *)(this + 0xa4) /*_lightDimIntensity*/);
                            uVar6 = func_0x00876b70(_float_TypeInfo,&uStack_50);
                            UnityEngine_MonoBehaviour__StartCoroutine
                                      (this,_STR_SetLightIntensityRoutine,uVar6,0);
                            UnityEngine_MonoBehaviour__StartCoroutine
                                      (this,_STR_CompleteRoundRoutine,0);
                            return;
                          }
                        }
                      }
                    }
                  }
                  goto LAB_009aef38;
                }
              }
            }
          }
LAB_009aef3c:
          uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,0);
        }
      }
    }
  }
LAB_009aef38:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009aef48  Scoutible.Game.Minefield.MinefieldGame$$Die
//   void Scoutible_Game_Minefield_MinefieldGame__Die (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__Die(long this,long method)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  int x;
  long method_00;
  int y;
  long in_x3;
  undefined1 auVar5 [16];
  
  if ((bRam0000000001ad7923 & 1) == 0) {
    func_0x00876ab4(0x313b);
    bRam0000000001ad7923 = 1;
  }
  plVar1 = *(long **)(this + 0x78) /*_hintButtonHolder*/;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
    plVar1 = *(long **)(this + 0x80) /*_tutorialHolder*/;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
      if (*(long *)(this + 0x38) /*_input*/ != 0) {
        *(undefined1 *)(*(long *)(this + 0x38) /*_input*/ + 0x48) = 0;
        *(undefined1 *)(this + 0x25) /*_paused*/ = 1;
        if ((*(long *)(this + 0x40) /*_playerCharacter*/ != 0) &&
           (lVar2 = *(long *)(*(long *)(this + 0x40) /*_playerCharacter*/ + 0x18), lVar2 != 0)) {
          y = 0;
          World_Character_CharacterPathingController__Stop(lVar2,false,0);
          Scoutible_Game_Minefield_MinefieldGame__LogEventDeath(this,x,y,in_x3);
          *(int *)(this + 0x110) /*_roundDeathCount*/ = *(int *)(this + 0x110) /*_roundDeathCount*/ + 1;
          lVar2 = Scoutible_Game_Minefield_MinefieldGame__get_currentCell(this,method_00);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Object_TypeInfo);
          }
          auVar5 = UnityEngine_Object__op_Implicit(lVar2,0);
          if ((auVar5._0_8_ & 1) == 0) {
            if ((bRam0000000001ad7925 & 1) == 0) {
              func_0x00876ab4(0x314c);
              bRam0000000001ad7925 = 1;
            }
            uVar4 = _STR_ReviveRoutine;
UnityEngine_MonoBehaviour__StartCoroutine:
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
          if (lVar2 != 0) {
            Scoutible_Game_Minefield_MinefieldCell__Die(lVar2,auVar5._8_8_);
            if (((*(long *)(this + 0x40) /*_playerCharacter*/ != 0) &&
                (lVar2 = *(long *)(*(long *)(this + 0x40) /*_playerCharacter*/ + 0x18), lVar2 != 0)) &&
               (lVar2 = *(long *)(lVar2 + 0x50), lVar2 != 0)) {
              UnityEngine_Behaviour__set_enabled(lVar2,0,0);
              uVar4 = _STR_DieRoutine;
              goto UnityEngine_MonoBehaviour__StartCoroutine;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009af094  Scoutible.Game.Minefield.MinefieldGame$$LateUpdate
//   void Scoutible_Game_Minefield_MinefieldGame__LateUpdate (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__LateUpdate(long this,long method)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  
  iVar2 = UnityEngine_Screen__get_width(0);
  iVar3 = UnityEngine_Screen__get_height(0);
  if (iVar2 < iVar3 == (*(char *)(this + 0x10c) /*_wasPortrait*/ != '\0')) {
    return;
  }
  *(bool *)(this + 0x10c) /*_wasPortrait*/ = iVar2 < iVar3;
  if (iVar2 < iVar3) {
    iVar2 = UnityEngine_Screen__get_width();
    iVar3 = UnityEngine_Screen__get_height(0);
    lVar4 = UnityEngine_Camera__get_main(0);
    if (lVar4 == 0) {
LAB_009ae854:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar1 = 0xa0;
    if ((float)iVar3 * 0.5 <= (float)iVar2) {
      lVar1 = 0x98;
    }
    uVar5 = *(undefined4 *)(this + lVar1);
  }
  else {
    lVar4 = UnityEngine_Camera__get_main(0);
    if (lVar4 == 0) goto LAB_009ae854;
    uVar5 = *(undefined4 *)(this + 0x9c) /*_cameraFOVLandscape*/;
  }
  if (pcRam0000000001adae48 == (code *)0x0) {
    pcRam0000000001adae48 = (code *)func_0x00876a68(&UNK_01467ba5);
  }
                    /* WARNING: Could not recover jumptable at 0x00e9fcc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adae48)(uVar5,lVar4);
  return;
}



// 009af0f8  Scoutible.Game.Minefield.MinefieldGame$$EndGame
//   void Scoutible_Game_Minefield_MinefieldGame__EndGame (Scoutible_Game_Minefield_MinefieldGame_o* this, bool complete, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__EndGame(long this,bool complete,long method)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  MinigameController__EndGame(this,complete,0);
  if ((*(long *)(this + 0x88) /*_hintButton*/ != 0) &&
     (lVar3 = *(long *)(*(long *)(this + 0x88) /*_hintButton*/ + 0xf8), lVar3 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
    if (*(long *)(this + 0x38) /*_input*/ != 0) {
      *(undefined1 *)(*(long *)(this + 0x38) /*_input*/ + 0x48) = 0;
      if ((*(long *)(this + 0x38) /*_input*/ != 0) &&
         (lVar3 = *(long *)(*(long *)(this + 0x38) /*_input*/ + 0x70), lVar3 != 0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
        lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        if (lVar3 != 0) {
          Scoutible_Engine_Audio_SoundManager__StopMusic(lVar3,0);
          if (cRam0000000001ad79bc == '\0') {
            func_0x00876ab4(0x2497);
            cRam0000000001ad79bc = '\x01';
          }
          if (**(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8) != 0) {
            if ((bRam0000000001ad7915 & 1) == 0) {
              func_0x00876ab4(0x2484);
              bRam0000000001ad7915 = 1;
            }
            UnityEngine_Screen__set_autorotateToLandscapeLeft(0,0);
            UnityEngine_Screen__set_autorotateToLandscapeRight(0,0);
            iVar1 = UnityEngine_Screen__get_orientation(0);
            if (iVar1 != 1) {
              UnityEngine_Screen__set_orientation(1,0);
              UnityEngine_Screen__set_orientation(5,0);
            }
            Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene(0);
            if (**(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            uVar2 = UnityEngine_Component__get_gameObject
                              (**(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8)
                               ,0);
            if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60(_UnityEngine_Object_TypeInfo);
            }
            UnityEngine_Object__Destroy(uVar2,0);
            **(undefined8 **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8) = 0;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009af1b0  Scoutible.Game.Minefield.MinefieldGame$$LogEventDeath
//   void Scoutible_Game_Minefield_MinefieldGame__LogEventDeath (Scoutible_Game_Minefield_MinefieldGame_o* this, int32_t x, int32_t y, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__LogEventDeath(long this,int x,int y,long method)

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
  if ((bRam0000000001ad7938 & 1) == 0) {
    func_0x00876ab4(0x3142,uVar6,y);
    bRam0000000001ad7938 = 1;
    uVar6 = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ed0,uVar6);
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



// 009af26c  Scoutible.Game.Minefield.MinefieldGame$$Revive
//   void Scoutible_Game_Minefield_MinefieldGame__Revive (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__Revive(long this,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad7925 & 1) == 0) {
    func_0x00876ab4(0x314c);
    bRam0000000001ad7925 = 1;
  }
  uVar2 = _STR_ReviveRoutine;
  if ((bRam0000000001adbab9 & 1) == 0) {
    func_0x00876ab4(0x324e);
    bRam0000000001adbab9 = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(uVar2,0);
  if ((uVar1 & 1) == 0) {
    if (pcRam0000000001adbb10 == (code *)0x0) {
      pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
    }
    uVar1 = (*pcRam0000000001adbb10)(this);
    if ((uVar1 & 1) != 0) {
      if (pcRam0000000001adbb18 == (code *)0x0) {
        pcRam0000000001adbb18 = (code *)func_0x00876a68(&UNK_0146b775);
      }
                    /* WARNING: Could not recover jumptable at 0x00f4bb00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adbb18)(this,uVar2,0);
      return;
    }
    uVar2 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
    System_ArgumentException___ctor(uVar2,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
  }
  else {
    uVar2 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
    System_NullReferenceException___ctor(uVar2,_STR_methodName_is_null_or_empty,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar2,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
}



// 009af2c0  Scoutible.Game.Minefield.MinefieldGame$$DieRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_Minefield_MinefieldGame__DieRoutine (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_MinefieldGame__DieRoutine(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7924 & 1) == 0) {
    func_0x00876ab4(0x313a);
    bRam0000000001ad7924 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_Minefield_MinefieldGame__DieRoutine_d__58_TypeInfo,method)
  ;
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  return lVar1;
}



// 009af35c  Scoutible.Game.Minefield.MinefieldGame$$Die_OnCellAnimComplete
//   void Scoutible_Game_Minefield_MinefieldGame__Die_OnCellAnimComplete (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__Die_OnCellAnimComplete(long this,long method)

{
  long __this_00;
  ulong uVar1;
  undefined8 uVar2;
  long method_00;
  
  __this_00 = Scoutible_Game_Minefield_MinefieldGame__get_currentCell(this,method);
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  Scoutible_Game_Minefield_MinefieldCell__Revive(__this_00,method_00);
  if ((bRam0000000001ad7925 & 1) == 0) {
    func_0x00876ab4(0x314c);
    bRam0000000001ad7925 = 1;
  }
  uVar2 = _STR_ReviveRoutine;
  if ((bRam0000000001adbab9 & 1) == 0) {
    func_0x00876ab4(0x324e);
    bRam0000000001adbab9 = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(uVar2,0);
  if ((uVar1 & 1) == 0) {
    if (pcRam0000000001adbb10 == (code *)0x0) {
      pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
    }
    uVar1 = (*pcRam0000000001adbb10)(this);
    if ((uVar1 & 1) != 0) {
      if (pcRam0000000001adbb18 == (code *)0x0) {
        pcRam0000000001adbb18 = (code *)func_0x00876a68(&UNK_0146b775);
      }
                    /* WARNING: Could not recover jumptable at 0x00f4bb00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adbb18)(this,uVar2,0);
      return;
    }
    uVar2 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
    System_ArgumentException___ctor(uVar2,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
  }
  else {
    uVar2 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
    System_NullReferenceException___ctor(uVar2,_STR_methodName_is_null_or_empty,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar2,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
}



// 009af38c  Scoutible.Game.Minefield.MinefieldGame$$ReviveRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_Minefield_MinefieldGame__ReviveRoutine (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_MinefieldGame__ReviveRoutine(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7926 & 1) == 0) {
    func_0x00876ab4(0x314b);
    bRam0000000001ad7926 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_Minefield_MinefieldGame__ReviveRoutine_d__61_TypeInfo,
                          method);
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  return lVar1;
}



// 009af428  Scoutible.Game.Minefield.MinefieldGame$$Hint
//   void Scoutible_Game_Minefield_MinefieldGame__Hint (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__Hint(long this,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long *plVar3;
  long __this_00;
  undefined8 uVar4;
  ulong extraout_x1;
  ulong extraout_x1_00;
  undefined1 auVar5 [16];
  undefined4 uStack_24;
  
  if ((bRam0000000001ad7927 & 1) == 0) {
    func_0x00876ab4(0x3141);
    bRam0000000001ad7927 = 1;
    method = extraout_x1;
  }
  plVar3 = *(long **)(this + 0x78) /*_hintButtonHolder*/;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = method;
  auVar5 = auVar5 << 0x40;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x210))(plVar3,*(undefined8 *)(*plVar3 + 0x218));
    plVar3 = *(long **)(this + 0x80) /*_tutorialHolder*/;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = extraout_x1_00;
    auVar5 = auVar2 << 0x40;
    if (plVar3 != (long *)0x0) {
      auVar5 = (**(code **)(*plVar3 + 0x210))(plVar3,*(undefined8 *)(*plVar3 + 0x218));
      if (*(long *)(this + 0x38) /*_input*/ != 0) {
        *(undefined1 *)(*(long *)(this + 0x38) /*_input*/ + 0x48) = 0;
        *(undefined1 *)(this + 0x25) /*_paused*/ = 1;
        if ((*(long *)(this + 0x40) /*_playerCharacter*/ != 0) &&
           (__this_00 = *(long *)(*(long *)(this + 0x40) /*_playerCharacter*/ + 0x18), auVar1._8_8_ = 0,
           auVar1._0_8_ = auVar5._8_8_, auVar5 = auVar1 << 0x40, __this_00 != 0)) {
          World_Character_CharacterPathingController__Stop(__this_00,false,0);
          uStack_24 = *(undefined4 *)(this + 0xa4) /*_lightDimIntensity*/;
          *(int *)(this + 0x114) /*_roundHintCount*/ = *(int *)(this + 0x114) /*_roundHintCount*/ + 1;
          uVar4 = func_0x00876b70(_float_TypeInfo,&uStack_24);
          UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_SetLightIntensityRoutine,uVar4,0);
          UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_HintRoutine,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar5._0_8_,auVar5._8_8_);
}



// 009af530  Scoutible.Game.Minefield.MinefieldGame$$HintRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_Minefield_MinefieldGame__HintRoutine (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_MinefieldGame__HintRoutine(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7928 & 1) == 0) {
    func_0x00876ab4(0x3140);
    bRam0000000001ad7928 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_Minefield_MinefieldGame__HintRoutine_d__63_TypeInfo,method
                         );
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  return lVar1;
}



// 009af5cc  Scoutible.Game.Minefield.MinefieldGame$$CompleteLevel
//   void Scoutible_Game_Minefield_MinefieldGame__CompleteLevel (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__CompleteLevel(long this,long method)

{
  undefined8 uVar1;
  long *plVar2;
  long __this_00;
  undefined4 uStack_24;
  
  if ((bRam0000000001ad7929 & 1) == 0) {
    func_0x00876ab4(0x3137);
    bRam0000000001ad7929 = 1;
  }
  uStack_24 = 0x3f800000;
  uVar1 = func_0x00876b70(_float_TypeInfo,&uStack_24);
  UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_SetLightIntensityRoutine,uVar1,0);
  if (*(long *)(this + 0xe0) /*_rounds*/ != 0) {
    plVar2 = *(long **)(this + 0x78) /*_hintButtonHolder*/;
    *(undefined4 *)(this + 0xf8) /*_currentRoundIndex*/ = *(undefined4 *)(*(long *)(this + 0xe0) /*_rounds*/ + 0x18);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
      plVar2 = *(long **)(this + 0x80) /*_tutorialHolder*/;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
        if (*(long *)(this + 0x38) /*_input*/ != 0) {
          *(undefined1 *)(*(long *)(this + 0x38) /*_input*/ + 0x48) = 1;
          *(undefined1 *)(this + 0x25) /*_paused*/ = 0;
          MinigameController__get_isStory(this,0);
          __this_00 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (__this_00 != 0) {
            Scoutible_Engine_Audio_SoundManager__PlayOneshot
                      (__this_00,_STR_MinefieldGame_Audio_Stone_Iris_Door_Open,0,0);
            plVar2 = *(long **)(this + 0x68) /*_doorAnim*/;
            if (plVar2 != (long *)0x0) {
              (**(code **)(*plVar2 + 0x200))(plVar2,*(undefined8 *)(*plVar2 + 0x208));
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009af6ec  Scoutible.Game.Minefield.MinefieldGame$$Abort
//   void Scoutible_Game_Minefield_MinefieldGame__Abort (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__Abort(long this,long method)

{
  MinigameController__get_isStory(this,0);
                    /* WARNING: Could not recover jumptable at 0x00b1fdd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x200))(this,0,*(undefined8 *)(*(long *)this + 0x208));
  return;
}



// 009af718  Scoutible.Game.Minefield.MinefieldGame$$DoStoryWin
//   void Scoutible_Game_Minefield_MinefieldGame__DoStoryWin (Scoutible_Game_Minefield_MinefieldGame_o* this, int32_t score, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__DoStoryWin(long this,int score,long method)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  uVar3 = (ulong)(uint)score;
  if (cRam0000000001ad79bc == '\0') {
    auVar4 = func_0x00876ab4(0x2497,uVar3);
    uVar3 = auVar4._8_8_;
    this = auVar4._0_8_;
    cRam0000000001ad79bc = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(this);
  }
  if ((bRam0000000001ad7915 & 1) == 0) {
    func_0x00876ab4(0x2484,uVar3);
    bRam0000000001ad7915 = 1;
  }
  UnityEngine_Screen__set_autorotateToLandscapeLeft(0,0);
  UnityEngine_Screen__set_autorotateToLandscapeRight(0,0);
  iVar1 = UnityEngine_Screen__get_orientation(0);
  if (iVar1 != 1) {
    UnityEngine_Screen__set_orientation(1,0);
    UnityEngine_Screen__set_orientation(5,0);
  }
  Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene(0);
  if (**(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = UnityEngine_Component__get_gameObject
                    (**(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8),0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  UnityEngine_Object__Destroy(uVar2,0);
  **(undefined8 **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8) = 0;
  return;
}



// 009af770  Scoutible.Game.Minefield.MinefieldGame$$RevealTraps
//   void Scoutible_Game_Minefield_MinefieldGame__RevealTraps (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__RevealTraps(long this,long method)

{
  ushort uVar1;
  long lVar2;
  undefined8 uVar3;
  long extraout_x1;
  long method_00;
  long lVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  undefined1 auVar8 [16];
  
  if ((bRam0000000001ad792a & 1) == 0) {
    func_0x00876ab4(0x314a);
    bRam0000000001ad792a = 1;
    method = extraout_x1;
  }
  lVar4 = *(long *)(this + 0x50) /*_lightAnim*/;
  lVar2 = func_0x00876b7c(_System_Action_TypeInfo,method);
  System_Action___ctor
            (lVar2,this,
             _Method_Scoutible_Game_Minefield_MinefieldGame_RevealTraps_OnLightAnimComplete__,0);
  lVar6 = _Method_System_Array_Empty_string___;
  lVar5 = **(long **)(_Method_System_Array_Empty_string___ + 0x30);
  uVar1 = *(ushort *)(lVar5 + 0x12e);
  if ((uVar1 & 1) == 0) {
    func_0x00828290(lVar5);
    uVar1 = *(ushort *)(lVar5 + 0x12e);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    lVar5 = **(long **)(lVar6 + 0x30);
    if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar5);
    }
    if (*(int *)(lVar5 + 0xe0) == 0) {
      lVar5 = **(long **)(lVar6 + 0x30);
      if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar5);
      }
      func_0x00876b60(lVar5);
    }
  }
  lVar6 = **(long **)(lVar6 + 0x30);
  if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar6);
  }
  if (lVar4 != 0) {
    lVar5 = _STR_Base_Layer;
    Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateEnd
              (lVar4,lVar2,_STR_Oneshot,_STR_Base_Layer,**(long **)(lVar6 + 0xb8),0);
    if ((*(long *)(this + 0x50) /*_lightAnim*/ != 0) &&
       (lVar6 = *(long *)(*(long *)(this + 0x50) /*_lightAnim*/ + 0x48), lVar6 != 0)) {
      UnityEngine_Animator__SetTrigger(lVar6,_STR_Animate,0);
      Scoutible_Game_Minefield_MinefieldGame__LogEventReveal(this,method_00);
      lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      lVar6 = _STR_MinefieldGame_Audio_Trap_Reveal;
      if (lVar2 != 0) {
        if ((bRam0000000001ad88a8 & 1) == 0) {
          func_0x00876ab4(0x4367);
          bRam0000000001ad88a8 = 1;
        }
        lVar6 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(lVar2,lVar6,0,lVar5);
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60(_UnityEngine_Object_TypeInfo);
        }
        auVar8 = UnityEngine_Object__op_Implicit(lVar6,0);
        if ((auVar8._0_8_ & 1) != 0) {
          lVar4 = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(lVar2,auVar8._8_8_);
          if (((lVar4 == 0) || (lVar5 = UnityEngine_Component__get_gameObject(lVar4,0), lVar6 == 0))
             || (uVar3 = UnityEngine_Object__get_name(lVar6,0), lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          UnityEngine_Object__set_name(lVar5,uVar3,0);
          lVar5 = 0;
          UnityEngine_AudioSource__set_clip(lVar4,lVar6);
          UnityEngine_AudioSource__PlayDelayed(0x3f000000,lVar4,0);
          fVar7 = (float)UnityEngine_AudioClip__get_length(lVar6,0);
          Scoutible_Engine_Audio_SoundManager__AddActiveSource(lVar2,lVar4,fVar7 + 0.5,lVar5);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009af8f8  Scoutible.Game.Minefield.MinefieldGame$$LogEventReveal
//   void Scoutible_Game_Minefield_MinefieldGame__LogEventReveal (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__LogEventReveal(long this,long method)

{
  long obj;
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long sceneName;
  undefined8 *puVar7;
  long extraout_x1;
  long method_00;
  ulong uVar8;
  int *piVar9;
  long __this_00;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  
  if ((bRam0000000001ad7937 & 1) == 0) {
    func_0x00876ab4(0x3143);
    bRam0000000001ad7937 = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ed0,method);
    cRam0000000001ad723f = '\x01';
  }
  __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  sceneName = (**(code **)(*(long *)this + 0x210))
                        (this,*(undefined8 *)(*(long *)this + 0x218));
  lVar5 = _STR_minefield_hint;
  obj = _STR_show;
  lVar3 = _STR_animation_event;
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad76c2 & 1) == 0) {
    func_0x00876ab4(0x1ec0);
    bRam0000000001ad76c2 = 1;
  }
  plVar4 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar4,0);
  lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar5,0);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_type,lVar5,*(undefined8 *)(*plVar4 + 0x1b8));
  lVar5 = __this_00;
  method_00 = obj;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    lVar5 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (lVar5,lVar3,sceneName,method_00);
  plVar2 = plVar1;
  if (obj != 0) {
    sceneName = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar1,obj,sceneName);
    if (plVar1 == (long *)0x0) goto LAB_009789c0;
    plVar2 = (long *)(**(code **)(*plVar1 + 0x1b0))
                               (plVar1,_STR_value,sceneName,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if (plVar4 != (long *)0x0) {
    lVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar2,(long)plVar4,sceneName)
    ;
    if (plVar1 == (long *)0x0) {
LAB_009789c0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_aux,lVar3,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar11 = System_String__op_Equality(*(undefined8 *)(__this_00 + 0x20),_STR_,0);
  if ((auVar11._0_8_ & 1) == 0) {
    lVar3 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_00,auVar11._8_8_);
    lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar3,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar3,*(undefined8 *)(*plVar1 + 0x1b8));
      if (*(long *)(__this_00 + 0x50) != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(__this_00 + 0x50),plVar1,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(__this_00 + 0x50) != 0) {
          if (*(int *)(*(long *)(__this_00 + 0x50) + 0x18) < *(int *)(__this_00 + 0x30)) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(__this_00 + 0x50) != 0) {
            if (*(int *)(*(long *)(__this_00 + 0x50) + 0x18) == 0) {
              return;
            }
            plVar4 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar4,0);
            lVar3 = *(long *)(__this_00 + 0x50);
            if (lVar3 != 0) {
              uVar8 = 0;
              do {
                if ((long)(int)*(uint *)(lVar3 + 0x18) <= (long)uVar8) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar3,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar2,0);
                  lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_00 + 0x20),0);
                  if (plVar2 != (long *)0x0) {
                    (**(code **)(*plVar2 + 0x1b0))
                              (plVar2,_STR_user_id,lVar3,*(undefined8 *)(*plVar2 + 0x1b8));
                    plVar1 = (long *)(**(code **)(*plVar2 + 0x1a0))
                                               (plVar2,_STR_message_id,
                                                *(undefined8 *)(*plVar2 + 0x1a8));
                    if (plVar1 != (long *)0x0) {
                      (**(code **)(*plVar1 + 0x290))
                                (plVar1,*(undefined4 *)(__this_00 + 0x60),
                                 *(undefined8 *)(*plVar1 + 0x298));
                      (**(code **)(*plVar2 + 0x1b0))
                                (plVar2,_STR_events,plVar4,*(undefined8 *)(*plVar2 + 0x1b8));
                      *(int *)(__this_00 + 0x60) = *(int *)(__this_00 + 0x60) + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(__this_00 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(__this_00 + 0x58),plVar2,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar4 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar4,0);
                      lVar3 = *(long *)(__this_00 + 0x58);
                      if (lVar3 == 0) goto LAB_0097b758;
                      uVar8 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar3 + 0x18) <= uVar8) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar4 == (long *)0x0) break;
                (**(code **)(*plVar4 + 0x1f0))
                          (plVar4,*(undefined8 *)(*(long *)(lVar3 + 0x10) + uVar8 * 8 + 0x20),
                           *(undefined8 *)(*plVar4 + 0x1f8));
                lVar3 = *(long *)(__this_00 + 0x50);
                uVar8 = uVar8 + 1;
              } while (lVar3 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar1 != (long *)0x0) {
    lVar3 = (**(code **)(*plVar1 + 0x1a0))(plVar1,_STR_event_type,*(undefined8 *)(*plVar1 + 0x1a8));
    lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar3,0);
    uVar6 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar3,0);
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
    lVar3 = *plVar4;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar8 = 0;
      piVar9 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar7 = (undefined8 *)(lVar3 + (ulong)(*piVar9 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar8 = uVar8 + 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 < *(ushort *)(lVar3 + 0x126));
    }
    puVar7 = (undefined8 *)func_0x00828490(plVar4,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar7)(plVar4,2,uVar6,puVar7[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar3 + 0x18) <= uVar8) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar4 == (long *)0x0) break;
    (**(code **)(*plVar4 + 0x1f0))
              (plVar4,*(undefined8 *)(*(long *)(lVar3 + 0x10) + uVar8 * 8 + 0x20),
               *(undefined8 *)(*plVar4 + 0x1f8));
    lVar3 = *(long *)(__this_00 + 0x58);
    uVar8 = uVar8 + 1;
    if (lVar3 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar3 + 0x18) <= (long)uVar8) {
      if (plVar4 != (long *)0x0) {
        uVar10 = *(undefined8 *)(__this_00 + 0x38);
        uVar6 = (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar10,uVar6,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(__this_00 + 0x40),*(undefined4 *)(__this_00 + 0x60),0);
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



// 009af9bc  Scoutible.Game.Minefield.MinefieldGame$$RevealTraps_OnLightAnimComplete
//   void Scoutible_Game_Minefield_MinefieldGame__RevealTraps_OnLightAnimComplete (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__RevealTraps_OnLightAnimComplete
               (long this,long method)

{
  ushort uVar1;
  long callback;
  undefined8 uVar2;
  long extraout_x1;
  long __this_00;
  long lVar3;
  long lVar4;
  undefined4 uStack_34;
  
  if ((bRam0000000001ad792b & 1) == 0) {
    func_0x00876ab4(0x3149);
    bRam0000000001ad792b = 1;
    method = extraout_x1;
  }
  __this_00 = *(long *)(this + 0x50) /*_lightAnim*/;
  callback = func_0x00876b7c(_System_Action_TypeInfo,method);
  System_Action___ctor
            (callback,this,
             _Method_Scoutible_Game_Minefield_MinefieldGame_RevealTraps_OnLightAnimComplete__,0);
  lVar4 = _Method_System_Array_Empty_string___;
  lVar3 = **(long **)(_Method_System_Array_Empty_string___ + 0x30);
  uVar1 = *(ushort *)(lVar3 + 0x12e);
  if ((uVar1 & 1) == 0) {
    func_0x00828290(lVar3);
    uVar1 = *(ushort *)(lVar3 + 0x12e);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    lVar3 = **(long **)(lVar4 + 0x30);
    if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar3);
    }
    if (*(int *)(lVar3 + 0xe0) == 0) {
      lVar3 = **(long **)(lVar4 + 0x30);
      if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar3);
      }
      func_0x00876b60(lVar3);
    }
  }
  lVar4 = **(long **)(lVar4 + 0x30);
  if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar4);
  }
  if (__this_00 != 0) {
    Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnStateEnd
              (__this_00,callback,_STR_Oneshot,_STR_Base_Layer,**(long **)(lVar4 + 0xb8),0);
    if (*(long *)(this + 0x38) /*_input*/ != 0) {
      *(undefined1 *)(*(long *)(this + 0x38) /*_input*/ + 0x48) = 1;
      *(undefined1 *)(this + 0x25) /*_paused*/ = 0;
      *(undefined4 *)(this + 0x108) /*_idleTime*/ = 0;
      uStack_34 = 0x3f800000;
      uVar2 = func_0x00876b70(_float_TypeInfo,&uStack_34);
      UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_SetLightIntensityRoutine,uVar2,0);
      UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_PlaceOrbRoutine,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009afb60  Scoutible.Game.Minefield.MinefieldGame$$PlaceOrbRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_Minefield_MinefieldGame__PlaceOrbRoutine (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_MinefieldGame__PlaceOrbRoutine(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad792c & 1) == 0) {
    func_0x00876ab4(0x3148);
    bRam0000000001ad792c = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_Minefield_MinefieldGame__PlaceOrbRoutine_d__69_TypeInfo,
                          method);
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  return lVar1;
}



// 009afbfc  Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundStart
//   void Scoutible_Game_Minefield_MinefieldGame__LogEventRoundStart (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__LogEventRoundStart(long this,long method)

{
  long lVar1;
  long lVar2;
  long extraout_x1;
  long method_00;
  long lVar3;
  undefined4 uStack_34;
  
  if ((bRam0000000001ad7934 & 1) == 0) {
    func_0x00876ab4(0x3145);
    bRam0000000001ad7934 = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ed0,method);
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
    Scoutible_Game_Common_Net_EventLogger__StartTransaction
              (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ed0);
      cRam0000000001ad723f = '\x01';
    }
    lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar1 = (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
    uStack_34 = *(undefined4 *)(this + 0xf8) /*_currentRoundIndex*/;
    lVar2 = func_0x00876b70(_int_TypeInfo,&uStack_34);
    if (lVar3 != 0) {
      method_00 = _STR_minefield_phase;
      Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
                (lVar3,_STR_change_phase,_STR_minefield_phase,lVar1,lVar2,0);
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ed0);
        cRam0000000001ad723f = '\x01';
      }
      lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      lVar1 = (**(code **)(*(long *)this + 0x210))
                        (this,*(undefined8 *)(*(long *)this + 0x218));
      lVar2 = Scoutible_Game_Minefield_MinefieldGame__GetRoundConfigJSON
                        (this,*(int *)(this + 0xf8) /*_currentRoundIndex*/,method_00);
      if (lVar3 != 0) {
        Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar3,_STR_parameters_phase,lVar1,lVar2,0,0)
        ;
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ed0);
          cRam0000000001ad723f = '\x01';
        }
        if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
          Scoutible_Game_Common_Net_EventLogger__EndTransaction
                    (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009afdd4  Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundComplete
//   void Scoutible_Game_Minefield_MinefieldGame__LogEventRoundComplete (Scoutible_Game_Minefield_MinefieldGame_o* this, int32_t x, int32_t y, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__LogEventRoundComplete
               (long this,int x,int y,long method)

{
  long lVar1;
  long primaryArg;
  ulong uVar2;
  ulong extraout_x1;
  long lVar3;
  float fStack_34;
  
  uVar2 = (ulong)(uint)x;
  if ((bRam0000000001ad7935 & 1) == 0) {
    func_0x00876ab4(0x3144,uVar2,y);
    bRam0000000001ad7935 = 1;
    uVar2 = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ed0,uVar2);
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
    Scoutible_Game_Common_Net_EventLogger__StartTransaction
              (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ed0);
      cRam0000000001ad723f = '\x01';
    }
    lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar1 = (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
    if (lVar3 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar3,_STR_end_round,lVar1,0,0,0);
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ed0);
        cRam0000000001ad723f = '\x01';
      }
      lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      lVar1 = (**(code **)(*(long *)this + 0x210))
                        (this,*(undefined8 *)(*(long *)this + 0x218));
      if (*(long *)(this + 0xe0) /*_rounds*/ != 0) {
        fStack_34 = (float)(*(int *)(this + 0xf8) /*_currentRoundIndex*/ + 1) /
                    (float)(*(int *)(*(long *)(this + 0xe0) /*_rounds*/ + 0x18) + 1);
        primaryArg = func_0x00876b70(_float_TypeInfo,&fStack_34);
        if (lVar3 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (lVar3,_STR_progress_scene,lVar1,primaryArg,0,0);
          if (cRam0000000001ad723f == '\0') {
            func_0x00876ab4(0x1ed0);
            cRam0000000001ad723f = '\x01';
          }
          if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
            Scoutible_Game_Common_Net_EventLogger__EndTransaction
                      (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009affb4  Scoutible.Game.Minefield.MinefieldGame$$CompleteRoundRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_Minefield_MinefieldGame__CompleteRoundRoutine (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_MinefieldGame__CompleteRoundRoutine(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad792f & 1) == 0) {
    func_0x00876ab4(0x3138);
    bRam0000000001ad792f = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_Minefield_MinefieldGame__CompleteRoundRoutine_d__72_TypeInfo
                          ,method);
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  return lVar1;
}



// 009b0050  Scoutible.Game.Minefield.MinefieldGame$$SetLightIntensityRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_Minefield_MinefieldGame__SetLightIntensityRoutine (Scoutible_Game_Minefield_MinefieldGame_o* this, float endIntensity, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_MinefieldGame__SetLightIntensityRoutine
               (long this,float endIntensity,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7930 & 1) == 0) {
    func_0x00876ab4(0x314d);
    bRam0000000001ad7930 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_Minefield_MinefieldGame__SetLightIntensityRoutine_d__73_TypeInfo
                          ,method);
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  *(float *)(lVar1 + 0x28) = endIntensity;
  return lVar1;
}



// 009b00fc  Scoutible.Game.Minefield.MinefieldGame$$ToNextRound
//   void Scoutible_Game_Minefield_MinefieldGame__ToNextRound (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__ToNextRound(long this,long method)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long extraout_x1;
  long method_00;
  long method_01;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  float fVar12;
  undefined1 auVar13 [16];
  
  *(int *)(this + 0xf8) /*_currentRoundIndex*/ = *(int *)(this + 0xf8) /*_currentRoundIndex*/ + 1;
  if ((bRam0000000001ad792d & 1) == 0) {
    func_0x00876ab4(0x314f);
    bRam0000000001ad792d = 1;
    method = extraout_x1;
  }
  Scoutible_Game_Minefield_MinefieldGame__LogEventRoundStart(this,method);
  lVar10 = *(long *)(this + 0xe0) /*_rounds*/;
  if (lVar10 != 0) {
    uVar2 = *(uint *)(this + 0xf8) /*_currentRoundIndex*/;
    if (*(uint *)(lVar10 + 0x18) <= uVar2) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar10 = *(long *)(*(long *)(lVar10 + 0x10) + (long)(int)uVar2 * 0x10 + 0x28);
    if (lVar10 != 0) {
      iVar3 = Scoutible_Engine_Geometry_CoordinateList2D__get_Count(lVar10,0);
      if (0 < iVar3) {
        iVar3 = 0;
        do {
          lVar5 = Scoutible_Engine_Geometry_CoordinateList2D__get_Item(lVar10,iVar3,0);
          lVar8 = *(long *)(this + 0xe8) /*_cells*/;
          if (lVar8 == 0) goto LAB_009aea34;
          if ((**(uint **)(lVar8 + 0x10) <= (uint)lVar5) ||
             (lVar9 = *(long *)(*(uint **)(lVar8 + 0x10) + 4),
             (uint)lVar9 <= (uint)((ulong)lVar5 >> 0x20))) {
            uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar7,0);
          }
          lVar5 = *(long *)(lVar8 + ((lVar5 >> 0x20) + lVar9 * (int)(uint)lVar5) * 8 + 0x20);
          if (lVar5 == 0) goto LAB_009aea34;
          *(undefined1 *)(lVar5 + 0x68) = 1;
          iVar3 = iVar3 + 1;
          iVar4 = Scoutible_Engine_Geometry_CoordinateList2D__get_Count(lVar10,0);
        } while (iVar3 < iVar4);
      }
      *(undefined8 *)(this + 0x110) /*_roundDeathCount*/ = 0;
      uVar11 = UnityEngine_Time__get_time(0);
      *(undefined4 *)(this + 0x118) /*_roundStartTime*/ = uVar11;
      plVar6 = (long *)Scoutible_Game_Minefield_MinefieldGame__get_currentOrb(this,method_00);
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
        if ((bRam0000000001ad792a & 1) == 0) {
          func_0x00876ab4(0x314a);
          bRam0000000001ad792a = 1;
        }
        lVar8 = *(long *)(this + 0x50) /*_lightAnim*/;
        lVar5 = func_0x00876b7c(_System_Action_TypeInfo);
        System_Action___ctor
                  (lVar5,this,
                   _Method_Scoutible_Game_Minefield_MinefieldGame_RevealTraps_OnLightAnimComplete__,
                   0);
        lVar10 = _Method_System_Array_Empty_string___;
        lVar9 = **(long **)(_Method_System_Array_Empty_string___ + 0x30);
        uVar1 = *(ushort *)(lVar9 + 0x12e);
        if ((uVar1 & 1) == 0) {
          func_0x00828290(lVar9);
          uVar1 = *(ushort *)(lVar9 + 0x12e);
        }
        if ((uVar1 >> 9 & 1) != 0) {
          lVar9 = **(long **)(lVar10 + 0x30);
          if ((*(byte *)(lVar9 + 0x12e) & 1) == 0) {
            func_0x00828290(lVar9);
          }
          if (*(int *)(lVar9 + 0xe0) == 0) {
            lVar9 = **(long **)(lVar10 + 0x30);
            if ((*(byte *)(lVar9 + 0x12e) & 1) == 0) {
              func_0x00828290(lVar9);
            }
            func_0x00876b60(lVar9);
          }
        }
        lVar10 = **(long **)(lVar10 + 0x30);
        if ((*(byte *)(lVar10 + 0x12e) & 1) == 0) {
          func_0x00828290(lVar10);
        }
        if (lVar8 != 0) {
          lVar9 = _STR_Base_Layer;
          Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateEnd
                    (lVar8,lVar5,_STR_Oneshot,_STR_Base_Layer,**(long **)(lVar10 + 0xb8),0);
          if ((*(long *)(this + 0x50) /*_lightAnim*/ != 0) &&
             (lVar10 = *(long *)(*(long *)(this + 0x50) /*_lightAnim*/ + 0x48), lVar10 != 0)) {
            UnityEngine_Animator__SetTrigger(lVar10,_STR_Animate,0);
            Scoutible_Game_Minefield_MinefieldGame__LogEventReveal(this,method_01);
            lVar5 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            lVar10 = _STR_MinefieldGame_Audio_Trap_Reveal;
            if (lVar5 != 0) {
              if ((bRam0000000001ad88a8 & 1) == 0) {
                func_0x00876ab4(0x4367);
                bRam0000000001ad88a8 = 1;
              }
              lVar10 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(lVar5,lVar10,0,lVar9);
              if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                 (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60(_UnityEngine_Object_TypeInfo);
              }
              auVar13 = UnityEngine_Object__op_Implicit(lVar10,0);
              if ((auVar13._0_8_ & 1) != 0) {
                lVar8 = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(lVar5,auVar13._8_8_);
                if (((lVar8 == 0) ||
                    (lVar9 = UnityEngine_Component__get_gameObject(lVar8,0), lVar10 == 0)) ||
                   (uVar7 = UnityEngine_Object__get_name(lVar10,0), lVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
                  FUN_00876b84();
                }
                UnityEngine_Object__set_name(lVar9,uVar7,0);
                lVar9 = 0;
                UnityEngine_AudioSource__set_clip(lVar8,lVar10);
                UnityEngine_AudioSource__PlayDelayed(0x3f000000,lVar8,0);
                fVar12 = (float)UnityEngine_AudioClip__get_length(lVar10,0);
                Scoutible_Engine_Audio_SoundManager__AddActiveSource(lVar5,lVar8,fVar12 + 0.5,lVar9)
                ;
              }
              return;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
  }
LAB_009aea34:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009b010c  Scoutible.Game.Minefield.MinefieldGame$$IsCellBad
//   bool Scoutible_Game_Minefield_MinefieldGame__IsCellBad (Scoutible_Game_Minefield_MinefieldGame_o* this, int32_t x, int32_t y, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Minefield_MinefieldGame__IsCellBad(long this,int x,int y,long method)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(this + 0xe8) /*_cells*/;
  if (lVar2 != 0) {
    if ((**(uint **)(lVar2 + 0x10) <= (uint)x) ||
       (lVar3 = *(long *)(*(uint **)(lVar2 + 0x10) + 4), (uint)lVar3 <= (uint)y)) {
      uVar1 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar1,0);
    }
    lVar2 = *(long *)(lVar2 + ((long)y + lVar3 * x) * 8 + 0x20);
    if (lVar2 != 0) {
      return (bool)*(undefined1 *)(lVar2 + 0x68);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009b016c  Scoutible.Game.Minefield.MinefieldGame$$GetRoundConfigJSON
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Game_Minefield_MinefieldGame__GetRoundConfigJSON (Scoutible_Game_Minefield_MinefieldGame_o* this, int32_t roundIndex, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_MinefieldGame__GetRoundConfigJSON
               (long this,int roundIndex,long method)

{
  int iVar1;
  int iVar2;
  long *__this_00;
  long *__this_01;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  
  if ((bRam0000000001ad7931 & 1) == 0) {
    func_0x00876ab4(0x313d);
    bRam0000000001ad7931 = 1;
  }
  lVar5 = *(long *)(this + 0xe0) /*_rounds*/;
  if (lVar5 != 0) {
    if (*(uint *)(lVar5 + 0x18) <= (uint)roundIndex) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar5 = *(long *)(lVar5 + 0x10) + (long)roundIndex * 0x10;
    uVar4 = *(undefined8 *)(lVar5 + 0x20);
    lVar5 = *(long *)(lVar5 + 0x28);
    __this_00 = (long *)func_0x00876b7c(
                                       _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                       );
    Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
    __this_01 = (long *)func_0x00876b7c(
                                       _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                       );
    Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)__this_01,0);
    if (lVar5 != 0) {
      iVar1 = Scoutible_Engine_Geometry_CoordinateList2D__get_Count(lVar5,0);
      if (0 < iVar1) {
        iVar1 = 0;
        do {
          uVar3 = Scoutible_Engine_Geometry_CoordinateList2D__get_Item(lVar5,iVar1,0);
          uVar3 = (**(code **)(*(long *)this + 0x220))
                            (this,uVar3,*(undefined8 *)(*(long *)this + 0x228));
          if (__this_01 == (long *)0x0) goto LAB_009b0328;
          method = *(long *)(*__this_01 + 0x1f8);
          (**(code **)(*__this_01 + 0x1f0))(__this_01,uVar3);
          iVar1 = iVar1 + 1;
          iVar2 = Scoutible_Engine_Geometry_CoordinateList2D__get_Count(lVar5,0);
        } while (iVar1 < iVar2);
      }
      lVar5 = Scoutible_Game_Minefield_MinefieldGame__GetRoundStartPositionJSON
                        (this,roundIndex,method);
      if (__this_00 != (long *)0x0) {
        (**(code **)(*__this_00 + 0x1b0))
                  (__this_00,_STR_start,lVar5,*(undefined8 *)(*__this_00 + 0x1b8));
        uVar4 = (**(code **)(*(long *)this + 0x220))
                          (this,uVar4,*(undefined8 *)(*(long *)this + 0x228));
        (**(code **)(*__this_00 + 0x1b0))
                  (__this_00,_STR_finish,uVar4,*(undefined8 *)(*__this_00 + 0x1b8));
        (**(code **)(*__this_00 + 0x1b0))
                  (__this_00,_STR_hazards,__this_01,*(undefined8 *)(*__this_00 + 0x1b8));
        return (long)__this_00;
      }
    }
  }
LAB_009b0328:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009b032c  Scoutible.Game.Minefield.MinefieldGame$$GetRoundStartPositionJSON
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Game_Minefield_MinefieldGame__GetRoundStartPositionJSON (Scoutible_Game_Minefield_MinefieldGame_o* this, int32_t roundIndex, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_MinefieldGame__GetRoundStartPositionJSON
               (long this,int roundIndex,long method)

{
  long lVar1;
  
  if ((bRam0000000001ad7932 & 1) == 0) {
    func_0x00876ab4(0x313e);
    bRam0000000001ad7932 = 1;
  }
  if (roundIndex == 0) {
                    /* WARNING: Could not recover jumptable at 0x009b03d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar1 = (**(code **)(*(long *)this + 0x230))
                      (this,*(undefined4 *)(this + 0xd4) /*_startX*/,*(undefined4 *)(this + 0xd8) /*_startY*/,
                       *(undefined8 *)(*(long *)this + 0x238));
    return lVar1;
  }
  lVar1 = *(long *)(this + 0xe0) /*_rounds*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(uint *)(lVar1 + 0x18) <= roundIndex - 1U) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
                    /* WARNING: Could not recover jumptable at 0x009b03b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)(*(long *)this + 0x220))
                    (this,*(undefined8 *)
                             (*(long *)(lVar1 + 0x10) + (long)(int)(roundIndex - 1U) * 0x10 + 0x20),
                     *(undefined8 *)(*(long *)this + 0x228));
  return lVar1;
}



// 009b03e0  Scoutible.Game.Minefield.MinefieldGame$$LogEventStart
//   void Scoutible_Game_Minefield_MinefieldGame__LogEventStart (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__LogEventStart(long this,long method)

{
  long *__this_00;
  long *plVar1;
  long sceneName;
  long extraout_x1;
  long __this_01;
  
  if ((bRam0000000001ad7933 & 1) == 0) {
    func_0x00876ab4(0x3146);
    bRam0000000001ad7933 = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ed0,method);
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
    Scoutible_Game_Common_Net_EventLogger__StartTransaction
              (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
    __this_00 = (long *)func_0x00876b7c(
                                       _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                       );
    Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
    if (__this_00 != (long *)0x0) {
      plVar1 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                 (__this_00,_STR_num_rounds,*(undefined8 *)(*__this_00 + 0x1a8));
      if ((*(long *)(this + 0xe0) /*_rounds*/ != 0) && (plVar1 != (long *)0x0)) {
        (**(code **)(*plVar1 + 0x290))
                  (plVar1,*(undefined4 *)(*(long *)(this + 0xe0) /*_rounds*/ + 0x18),
                   *(undefined8 *)(*plVar1 + 0x298));
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ed0);
          cRam0000000001ad723f = '\x01';
        }
        __this_01 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        sceneName = (**(code **)(*(long *)this + 0x210))
                              (this,*(undefined8 *)(*(long *)this + 0x218));
        if (__this_01 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (__this_01,_STR_parameters_scene,sceneName,(long)__this_00,0,0);
          MinigameController__LogEventStart(this,0);
          if (cRam0000000001ad723f == '\0') {
            func_0x00876ab4(0x1ed0);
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
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009b057c  Scoutible.Game.Minefield.MinefieldGame$$LogEventTarget
//   void Scoutible_Game_Minefield_MinefieldGame__LogEventTarget (Scoutible_Game_Minefield_MinefieldGame_o* this, float x, float y, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__LogEventTarget(long this,float x,float y,long method)

{
  long categoryID;
  long __this_00;
  long *plVar1;
  long *__this_01;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long obj;
  undefined8 *puVar5;
  long extraout_x1;
  long method_00;
  ulong uVar6;
  int *piVar7;
  long __this_02;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  if ((bRam0000000001ad7936 & 1) == 0) {
    func_0x00876ab4(0x3147);
    bRam0000000001ad7936 = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ed0,method);
    cRam0000000001ad723f = '\x01';
  }
  __this_02 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  lVar4 = (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ed0);
    cRam0000000001ad723f = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) ||
     (obj = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON
                      (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),x,y,0),
     categoryID = _STR_tap_position, __this_02 == 0)) {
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
                             (__this_00,categoryID,lVar4,method_00);
  if (obj != 0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar1,obj,lVar4);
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



// 009b068c  Scoutible.Game.Minefield.MinefieldGame$$WinZone_OnEnter
//   void Scoutible_Game_Minefield_MinefieldGame__WinZone_OnEnter (Scoutible_Game_Minefield_MinefieldGame_o* this, UnityEngine_Collider_o* hitter, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__WinZone_OnEnter(long this,long hitter,long method)

{
  Progression__set_completedMinefield(true,0);
                    /* WARNING: Could not recover jumptable at 0x009b06bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
  return;
}



// 009b06c0  Scoutible.Game.Minefield.MinefieldGame$$HintButton_OnClick
//   void Scoutible_Game_Minefield_MinefieldGame__HintButton_OnClick (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__HintButton_OnClick(long this,long method)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long __this_00;
  undefined4 uStack_24;
  
  if ((bRam0000000001ad7939 & 1) == 0) {
    func_0x00876ab4(0x313f);
    bRam0000000001ad7939 = 1;
  }
  plVar2 = *(long **)(this + 0x78) /*_hintButtonHolder*/;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
    plVar2 = *(long **)(this + 0x80) /*_tutorialHolder*/;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ed0);
        cRam0000000001ad723f = '\x01';
      }
      __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      lVar3 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
      if (__this_00 != 0) {
        Scoutible_Game_Common_Net_EventLogger__LogEvent
                  (__this_00,_STR_interact_ui,lVar3,_STR_button_hint,0,0);
        lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        if (lVar3 != 0) {
          Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar3,_STR_click2,0,0);
          if ((bRam0000000001ad7927 & 1) == 0) {
            func_0x00876ab4(0x3141);
            bRam0000000001ad7927 = 1;
          }
          plVar2 = *(long **)(this + 0x78) /*_hintButtonHolder*/;
          if (plVar2 != (long *)0x0) {
            (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
            plVar2 = *(long **)(this + 0x80) /*_tutorialHolder*/;
            if (plVar2 != (long *)0x0) {
              (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
              if (*(long *)(this + 0x38) /*_input*/ != 0) {
                *(undefined1 *)(*(long *)(this + 0x38) /*_input*/ + 0x48) = 0;
                *(undefined1 *)(this + 0x25) /*_paused*/ = 1;
                if ((*(long *)(this + 0x40) /*_playerCharacter*/ != 0) &&
                   (lVar3 = *(long *)(*(long *)(this + 0x40) /*_playerCharacter*/ + 0x18), lVar3 != 0)) {
                  World_Character_CharacterPathingController__Stop(lVar3,false,0);
                  uStack_24 = *(undefined4 *)(this + 0xa4) /*_lightDimIntensity*/;
                  *(int *)(this + 0x114) /*_roundHintCount*/ = *(int *)(this + 0x114) /*_roundHintCount*/ + 1;
                  uVar1 = func_0x00876b70(_float_TypeInfo,&uStack_24);
                  UnityEngine_MonoBehaviour__StartCoroutine
                            (this,_STR_SetLightIntensityRoutine,uVar1,0);
                  UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_HintRoutine,0);
                  return;
                }
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009b07cc  Scoutible.Game.Minefield.MinefieldGame$$Input_OnMouseDownGround
//   void Scoutible_Game_Minefield_MinefieldGame__Input_OnMouseDownGround (Scoutible_Game_Minefield_MinefieldGame_o* __this, UnityEngine_Vector3_o point, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Game_Minefield_MinefieldGame__Input_OnMouseDownGround
               (undefined1 this [16],undefined1 param_2 [16],float param_3,long *param_4)

{
  long categoryID;
  long __this;
  long *plVar1;
  long *__this_00;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long obj;
  undefined8 *puVar5;
  long method;
  ulong uVar6;
  int *piVar7;
  long __this_01;
  undefined8 uVar8;
  float x;
  undefined1 auVar9 [16];
  
  if (param_4[5] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  x = (float)UnityEngine_Transform__InverseTransformPoint(param_4[5],0);
  if ((bRam0000000001ad7936 & 1) == 0) {
    func_0x00876ab4(0x3147);
    bRam0000000001ad7936 = 1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ed0);
    cRam0000000001ad723f = '\x01';
  }
  __this_01 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  lVar4 = (**(code **)(*param_4 + 0x210))(param_4,*(undefined8 *)(*param_4 + 0x218));
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ed0);
    cRam0000000001ad723f = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) ||
     (obj = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON
                      (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),x,param_3
                       ,0), categoryID = _STR_tap_position, __this_01 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  __this = __this_01;
  method = obj;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    __this = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (__this,categoryID,lVar4,method);
  if (obj != 0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar1,obj,lVar4);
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
  auVar9 = System_String__op_Equality(*(undefined8 *)(__this_01 + 0x20),_STR_,0);
  if ((auVar9._0_8_ & 1) == 0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_01,auVar9._8_8_);
    lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar4,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar4,*(undefined8 *)(*plVar1 + 0x1b8));
      if (*(long *)(__this_01 + 0x50) != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(__this_01 + 0x50),plVar1,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(__this_01 + 0x50) != 0) {
          if (*(int *)(*(long *)(__this_01 + 0x50) + 0x18) < *(int *)(__this_01 + 0x30)) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(__this_01 + 0x50) != 0) {
            if (*(int *)(*(long *)(__this_01 + 0x50) + 0x18) == 0) {
              return;
            }
            plVar1 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
            lVar4 = *(long *)(__this_01 + 0x50);
            if (lVar4 != 0) {
              uVar6 = 0;
              do {
                if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar6) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar4,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  __this_00 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
                  lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_01 + 0x20),0);
                  if (__this_00 != (long *)0x0) {
                    (**(code **)(*__this_00 + 0x1b0))
                              (__this_00,_STR_user_id,lVar4,*(undefined8 *)(*__this_00 + 0x1b8));
                    plVar2 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                               (__this_00,_STR_message_id,
                                                *(undefined8 *)(*__this_00 + 0x1a8));
                    if (plVar2 != (long *)0x0) {
                      (**(code **)(*plVar2 + 0x290))
                                (plVar2,*(undefined4 *)(__this_01 + 0x60),
                                 *(undefined8 *)(*plVar2 + 0x298));
                      (**(code **)(*__this_00 + 0x1b0))
                                (__this_00,_STR_events,plVar1,*(undefined8 *)(*__this_00 + 0x1b8));
                      *(int *)(__this_01 + 0x60) = *(int *)(__this_01 + 0x60) + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(__this_01 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(__this_01 + 0x58),__this_00,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar1 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
                      lVar4 = *(long *)(__this_01 + 0x58);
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
                lVar4 = *(long *)(__this_01 + 0x50);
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
    lVar4 = *(long *)(__this_01 + 0x58);
    uVar6 = uVar6 + 1;
    if (lVar4 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar6) {
      if (plVar1 != (long *)0x0) {
        uVar8 = *(undefined8 *)(__this_01 + 0x38);
        uVar3 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar8,uVar3,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(__this_01 + 0x40),*(undefined4 *)(__this_01 + 0x60),0);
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



// 009b0804  Scoutible.Game.Minefield.MinefieldGame$$ExitButton_OnClick
//   void Scoutible_Game_Minefield_MinefieldGame__ExitButton_OnClick (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame__ExitButton_OnClick(long this,long method)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long __this_00;
  
  if ((bRam0000000001ad793a & 1) == 0) {
    func_0x00876ab4(0x313c);
    bRam0000000001ad793a = 1;
  }
  if ((*(long *)(this + 0x88) /*_hintButton*/ != 0) &&
     (lVar3 = *(long *)(*(long *)(this + 0x88) /*_hintButton*/ + 0xf8), lVar3 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
    if ((*(long *)(this + 0x90) /*_exitButton*/ != 0) &&
       (lVar3 = *(long *)(*(long *)(this + 0x90) /*_exitButton*/ + 0xf8), lVar3 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
      UnityEngine_MonoBehaviour__StopAllCoroutines(this,0);
      lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      if (lVar3 != 0) {
        Scoutible_Engine_Audio_SoundManager__StopMusic(lVar3,0);
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ed0);
          cRam0000000001ad723f = '\x01';
        }
        __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar3 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        if (__this_00 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (__this_00,_STR_interact_ui,lVar3,_STR_button_module_exit,0,0);
          if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) !=
               0) && (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          Scoutible_Game_Common_Net_AnalyticsWrapper__LogModuleEvent
                    (_STR_Game_Module_Abort,_STR_Minefield,0);
          lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar3 != 0) {
            Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar3,_STR_click,0,0);
            if (cRam0000000001ad79bc == '\0') {
              func_0x00876ab4(0x2497);
              cRam0000000001ad79bc = '\x01';
            }
            if (**(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8) != 0) {
              if ((bRam0000000001ad7915 & 1) == 0) {
                func_0x00876ab4(0x2484);
                bRam0000000001ad7915 = 1;
              }
              UnityEngine_Screen__set_autorotateToLandscapeLeft(0,0);
              UnityEngine_Screen__set_autorotateToLandscapeRight(0,0);
              iVar1 = UnityEngine_Screen__get_orientation(0);
              if (iVar1 != 1) {
                UnityEngine_Screen__set_orientation(1,0);
                UnityEngine_Screen__set_orientation(5,0);
              }
              Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene(0);
              if (**(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              uVar2 = UnityEngine_Component__get_gameObject
                                (**(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo +
                                            0xb8),0);
              if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                 (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60(_UnityEngine_Object_TypeInfo);
              }
              UnityEngine_Object__Destroy(uVar2,0);
              **(undefined8 **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8) = 0;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009b09a8  Scoutible.Game.Minefield.MinefieldGame$$.ctor
//   void Scoutible_Game_Minefield_MinefieldGame___ctor (Scoutible_Game_Minefield_MinefieldGame_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame___ctor(long this,long method)

{
  undefined8 uStack_18;
  
  *(undefined8 *)(this + 0xa0) /*_cameraFOVSuperPortrait*/ = 0x3f00000042b40000;
  *(undefined8 *)(this + 0x98) /*_cameraFOVPortrait*/ = 0x4270000042a00000;
  *(undefined8 *)(this + 0xb8) /*_hintLightMultiplier*/ = 0x3e99999a40800000;
  *(undefined4 *)(this + 0xc0) /*_reviveDepth*/ = 0x40400000;
  *(undefined8 *)(this + 0xb0) /*_deathInterpTime*/ = 0x40a000003f800000;
  *(undefined8 *)(this + 0xa8) /*_lightDimTime*/ = 0x3f8000003f000000;
  uStack_18 = 0;
  func_0x0129bc74(0x3f800000,0x3f800000,&uStack_18,0);
  *(undefined8 *)(this + 0xc4) /*_cellSize*/ = uStack_18;
  *(undefined8 *)(this + 0xcc) /*_cellCountX*/ = 0x100000001;
  MinigameController___ctor(this,0);
  return;
}



// 009b0a28  Scoutible.Game.Minefield.MinefieldGame$$.cctor
//   void Scoutible_Game_Minefield_MinefieldGame___cctor (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldGame___cctor(long method)

{
  if ((bRam0000000001ad793b & 1) == 0) {
    func_0x00876ab4(0x3152);
    bRam0000000001ad793b = 1;
  }
  **(undefined8 **)(_Scoutible_Game_Minefield_MinefieldGame_TypeInfo + 0xb8) = _STR_minefield;
  return;
}



// 009b0af0  Scoutible.Game.Minefield.MinefieldGame.<>c$$<Awake>b__50_0
//   bool Scoutible_Game_Minefield_MinefieldGame___c___Awake_b__50_0 (Scoutible_Game_Minefield_MinefieldGame___c_o* this, UnityEngine_Collider_o* c, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Minefield_MinefieldGame___c___Awake_b__50_0(long this,long c,long method)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  
  if ((bRam0000000001ad793d & 1) == 0) {
    this = func_0x00876ab4(0x4e67);
    bRam0000000001ad793d = 1;
  }
  if (c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(this);
  }
  lVar2 = UnityEngine_Component__get_tag(c,0);
  if (lVar2 == _STR_Player) {
    return true;
  }
  if (lVar2 == 0) {
    return false;
  }
  if (_STR_Player == 0) {
    return false;
  }
  if (*(int *)(lVar2 + 0x10) != *(int *)(_STR_Player + 0x10)) {
    return false;
  }
  if ((lVar2 == 0) || (_STR_Player == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(lVar2,_STR_Player,0);
  }
  iVar4 = *(int *)(lVar2 + 0x10);
  plVar5 = (long *)(lVar2 + 0x14);
  plVar6 = (long *)(_STR_Player + 0x14);
  uVar3 = System_Environment__get_Is64BitProcess(0);
  if ((uVar3 & 1) == 0) {
    iVar7 = iVar4;
    if (9 < iVar4) {
      do {
        if ((int)*plVar5 != (int)*plVar6) {
          return false;
        }
        if (*(int *)((long)plVar5 + 4) != *(int *)((long)plVar6 + 4)) {
          return false;
        }
        if ((int)plVar5[1] != (int)plVar6[1]) {
          return false;
        }
        if (*(int *)((long)plVar5 + 0xc) != *(int *)((long)plVar6 + 0xc)) {
          return false;
        }
        if ((int)plVar5[2] != (int)plVar6[2]) {
          return false;
        }
        iVar4 = iVar7 + -10;
        plVar5 = (long *)((long)plVar5 + 0x14);
        plVar6 = (long *)((long)plVar6 + 0x14);
        bVar1 = 0x13 < iVar7;
        iVar7 = iVar4;
      } while (bVar1);
    }
  }
  else {
    iVar7 = iVar4;
    if (0xb < iVar4) {
      do {
        if (*plVar5 != *plVar6) {
          return false;
        }
        if (plVar5[1] != plVar6[1]) {
          return false;
        }
        if (plVar5[2] != plVar6[2]) {
          return false;
        }
        iVar4 = iVar7 + -0xc;
        plVar5 = plVar5 + 3;
        plVar6 = plVar6 + 3;
        bVar1 = 0x17 < iVar7;
        iVar7 = iVar4;
      } while (bVar1);
    }
  }
  if (0 < iVar4) {
    iVar4 = iVar4 + 2;
    do {
      if ((int)*plVar5 != (int)*plVar6) {
        return false;
      }
      iVar4 = iVar4 + -2;
      plVar5 = (long *)((long)plVar5 + 4);
      plVar6 = (long *)((long)plVar6 + 4);
    } while (2 < iVar4);
  }
  return true;
}



// 009b0b58  Scoutible.Game.Minefield.MinefieldGame.<CompleteRoundRoutine>d__72$$MoveNext
//   bool Scoutible_Game_Minefield_MinefieldGame__CompleteRoundRoutine_d__72__MoveNext (Scoutible_Game_Minefield_MinefieldGame__CompleteRoundRoutine_d__72_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Minefield_MinefieldGame__CompleteRoundRoutine_d__72__MoveNext
               (long this,long method)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long extraout_x1;
  long method_00;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 in_s1;
  undefined4 in_s2;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 auVar18 [16];
  
  if ((bRam0000000001ad793e & 1) == 0) {
    func_0x00876ab4(0x4d60);
    bRam0000000001ad793e = 1;
    method = extraout_x1;
  }
  iVar1 = *(int *)(this + 0x10) /*<>1__state*/;
  lVar8 = *(long *)(this + 0x20) /*<>4__this*/;
  if (iVar1 == 2) {
    plVar5 = *(long **)(this + 0x28) /*<orb>5__2*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (plVar5 == (long *)0x0) goto LAB_009b0e30;
    auVar18 = (**(code **)(*plVar5 + 0x1d0))(plVar5,*(undefined8 *)(*plVar5 + 0x1d8));
    if ((auVar18._0_8_ & 1) != 0) {
LAB_009b0dbc:
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 2;
      return true;
    }
    if ((lVar8 == 0) || (*(long *)(lVar8 + 0xe0) == 0)) goto LAB_009b0e30;
    if (*(int *)(lVar8 + 0xf8) < *(int *)(*(long *)(lVar8 + 0xe0) + 0x18) + -1) {
      *(int *)(lVar8 + 0xf8) = *(int *)(lVar8 + 0xf8) + 1;
      Scoutible_Game_Minefield_MinefieldGame__StartRound(lVar8,auVar18._8_8_);
    }
    else {
      Scoutible_Game_Minefield_MinefieldGame__CompleteLevel(lVar8,auVar18._8_8_);
    }
LAB_009b0e0c:
    bVar2 = false;
  }
  else {
    if (iVar1 == 1) {
      fVar12 = *(float *)(this + 0x54) /*<interpolant>5__6*/;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
      fVar11 = (float)UnityEngine_Time__get_deltaTime(0);
      if (lVar8 == 0) {
LAB_009b0e30:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      fVar12 = fVar12 + fVar11 / *(float *)(lVar8 + 0xac);
      *(float *)(this + 0x54) /*<interpolant>5__6*/ = fVar12;
      fVar11 = Scoutible_Engine_Utilities_MathUtilities__EaseOutInterpolant(fVar12,0);
      if (*(long *)(this + 0x28) /*<orb>5__2*/ == 0) goto LAB_009b0e30;
      lVar8 = UnityEngine_Component__get_transform(*(long *)(this + 0x28) /*<orb>5__2*/,0);
      uVar17 = *(undefined4 *)(this + 0x30) /*<startPosition>5__3*/;
      uVar16 = *(undefined4 *)(this + 0x34);
      uVar15 = *(undefined4 *)(this + 0x38);
      uVar13 = *(undefined4 *)(this + 0x3c) /*<midPosition>5__4*/;
      uVar14 = *(undefined4 *)(this + 0x40);
      uVar10 = *(undefined4 *)(this + 0x44);
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Vector3_TypeInfo);
      }
      UnityEngine_Vector3__Lerp(uVar17,uVar16,uVar15,uVar13,uVar14,uVar10,fVar11,0);
      UnityEngine_Vector3__Lerp(0);
      if (lVar8 == 0) goto LAB_009b0e30;
      UnityEngine_Transform__set_localPosition(lVar8,0);
      if (1.0 <= *(float *)(this + 0x54) /*<interpolant>5__6*/) {
        plVar5 = *(long **)(this + 0x28) /*<orb>5__2*/;
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 0x210))(plVar5,*(undefined8 *)(*plVar5 + 0x218));
          goto LAB_009b0dbc;
        }
        goto LAB_009b0e30;
      }
    }
    else {
      if (iVar1 != 0) goto LAB_009b0e0c;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
      if (lVar8 == 0) goto LAB_009b0e30;
      lVar4 = Scoutible_Game_Minefield_MinefieldGame__get_currentOrb(lVar8,method);
      *(long *)(this + 0x28) /*<orb>5__2*/ = lVar4;
      lVar9 = *(long *)(lVar8 + 0xe8);
      uVar3 = Scoutible_Game_Minefield_MinefieldGame__get_currentRound(lVar8);
      lVar4 = Scoutible_Game_Minefield_MinefieldGame__get_currentRound(lVar8);
      if (lVar9 == 0) goto LAB_009b0e30;
      if ((**(uint **)(lVar9 + 0x10) <= uVar3) ||
         (lVar7 = *(long *)(*(uint **)(lVar9 + 0x10) + 4),
         (uint)lVar7 <= (uint)((ulong)lVar4 >> 0x20))) {
        uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar6,0);
      }
      lVar4 = *(long *)(lVar9 + ((lVar4 >> 0x20) + lVar7 * (int)uVar3) * 8 + 0x20);
      if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x58), lVar4 == 0)) goto LAB_009b0e30;
      uVar10 = UnityEngine_Transform__get_position(lVar4,0);
      *(undefined4 *)(this + 0x30) /*<startPosition>5__3*/ = uVar10;
      *(undefined4 *)(this + 0x34) = in_s1;
      *(undefined4 *)(this + 0x38) = in_s2;
      if (*(long *)(lVar8 + 0x30) == 0) goto LAB_009b0e30;
      uVar10 = UnityEngine_Transform__get_position(*(long *)(lVar8 + 0x30),0);
      *(undefined4 *)(this + 0x3c) /*<midPosition>5__4*/ = uVar10;
      *(undefined4 *)(this + 0x40) = in_s1;
      *(undefined4 *)(this + 0x44) = in_s2;
      lVar8 = Scoutible_Game_Minefield_MinefieldGame__get_currentOrbGoalMount(lVar8,method_00);
      if (lVar8 == 0) goto LAB_009b0e30;
      uVar10 = UnityEngine_Transform__get_position(lVar8,0);
      *(undefined4 *)(this + 0x48) /*<endPosition>5__5*/ = uVar10;
      *(undefined4 *)(this + 0x4c) = in_s1;
      *(undefined4 *)(this + 0x50) = in_s2;
      *(undefined4 *)(this + 0x54) /*<interpolant>5__6*/ = 0;
      lVar8 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      if (lVar8 == 0) goto LAB_009b0e30;
      Scoutible_Engine_Audio_SoundManager__PlayOneshot
                (lVar8,_STR_MinefieldGame_Audio_Orb_Movement,0,0);
    }
    bVar2 = true;
    *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
  }
  return bVar2;
}



// 009b0eb4  Scoutible.Game.Minefield.MinefieldGame.<DieRoutine>d__58$$MoveNext
//   bool Scoutible_Game_Minefield_MinefieldGame__DieRoutine_d__58__MoveNext (Scoutible_Game_Minefield_MinefieldGame__DieRoutine_d__58_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Minefield_MinefieldGame__DieRoutine_d__58__MoveNext(long this,long method)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  long extraout_x1;
  long method_00;
  long method_01;
  long lVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 in_s1;
  undefined4 in_s2;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auVar14 [16];
  undefined4 uStack_64;
  
  if ((bRam0000000001ad7940 & 1) == 0) {
    func_0x00876ab4(0x4d76);
    bRam0000000001ad7940 = 1;
    method = extraout_x1;
  }
  iVar1 = *(int *)(this + 0x10) /*<>1__state*/;
  lVar5 = *(long *)(this + 0x20) /*<>4__this*/;
  if (iVar1 == 2) {
    fVar8 = *(float *)(this + 0x4c) /*<interpolant>5__6*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    fVar7 = (float)UnityEngine_Time__get_deltaTime(0,method);
    if (lVar5 == 0) {
LAB_009b1244:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    *(float *)(this + 0x4c) /*<interpolant>5__6*/ = fVar8 + fVar7 / *(float *)(lVar5 + 0xac);
    if (*(long *)(this + 0x38) /*<orb>5__4*/ == 0) goto LAB_009b1244;
    lVar3 = UnityEngine_Component__get_transform(*(long *)(this + 0x38) /*<orb>5__4*/,0);
    uVar13 = *(undefined4 *)(this + 0x48);
    uVar6 = *(undefined4 *)(this + 0x28) /*<startPosition>5__2*/;
    uVar10 = *(undefined4 *)(this + 0x2c);
    uVar9 = *(undefined4 *)(this + 0x30);
    uVar11 = *(undefined4 *)(this + 0x40) /*<endPosition>5__5*/;
    uVar12 = *(undefined4 *)(this + 0x44);
    fVar7 = Scoutible_Engine_Utilities_MathUtilities__EaseInterpolant(*(float *)(this + 0x4c) /*<interpolant>5__6*/,0);
    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Vector3__Lerp(uVar6,uVar10,uVar9,uVar11,uVar12,uVar13,fVar7,0);
    if (lVar3 == 0) goto LAB_009b1244;
    UnityEngine_Transform__set_localPosition(lVar3,0);
    if (*(float *)(this + 0x4c) /*<interpolant>5__6*/ < 1.0) {
LAB_009b1204:
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 2;
      return true;
    }
    Scoutible_Game_Minefield_MinefieldGame__Die_OnCellAnimComplete(lVar5,method_00);
LAB_009b1070:
    bVar2 = false;
  }
  else {
    if (iVar1 == 1) {
      fVar8 = *(float *)(this + 0x34) /*<timeRemaining>5__3*/;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
      fVar7 = (float)UnityEngine_Time__get_deltaTime(0,method);
      *(float *)(this + 0x34) /*<timeRemaining>5__3*/ = fVar8 - fVar7;
      if ((lVar5 == 0) || (*(long *)(lVar5 + 0x40) == 0)) goto LAB_009b1244;
      lVar3 = UnityEngine_Component__get_transform(*(long *)(lVar5 + 0x40),0);
      uVar11 = *(undefined4 *)(this + 0x28) /*<startPosition>5__2*/;
      uVar6 = *(undefined4 *)(this + 0x2c);
      uVar10 = *(undefined4 *)(this + 0x30);
      uVar9 = *(undefined4 *)(this + 0x34) /*<timeRemaining>5__3*/;
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Vector3_TypeInfo);
      }
      UnityEngine_Vector3__op_Multiply(uVar11,uVar6,uVar10,uVar9,0);
      UnityEngine_Vector3__op_Division(0);
      if (lVar3 == 0) goto LAB_009b1244;
      UnityEngine_Transform__set_localPosition(lVar3,0);
      if (*(float *)(this + 0x34) /*<timeRemaining>5__3*/ <= 0.0) {
        if (*(long *)(lVar5 + 0x40) != 0) {
          lVar3 = UnityEngine_Component__get_transform(*(long *)(lVar5 + 0x40),0);
          if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Vector3_TypeInfo);
          }
          UnityEngine_Vector3__get_zero(0);
          if (lVar3 != 0) {
            UnityEngine_Transform__set_localPosition(lVar3,0);
            uStack_64 = *(undefined4 *)(lVar5 + 0xa4);
            uVar4 = func_0x00876b70(_float_TypeInfo,&uStack_64);
            UnityEngine_MonoBehaviour__StartCoroutine(lVar5,_STR_SetLightIntensityRoutine,uVar4,0);
            lVar3 = Scoutible_Game_Minefield_MinefieldGame__get_currentOrb(lVar5,method_01);
            *(long *)(this + 0x38) /*<orb>5__4*/ = lVar3;
            if ((lVar3 != 0) && (lVar3 = UnityEngine_Component__get_transform(lVar3,0), lVar3 != 0))
            {
              uVar9 = UnityEngine_Transform__get_position(lVar3,0);
              *(undefined4 *)(this + 0x28) /*<startPosition>5__2*/ = uVar9;
              *(undefined4 *)(this + 0x2c) = uVar6;
              *(undefined4 *)(this + 0x30) = uVar10;
              if (*(long *)(lVar5 + 0x30) != 0) {
                uVar9 = UnityEngine_Transform__get_position(*(long *)(lVar5 + 0x30),0);
                *(undefined4 *)(this + 0x40) /*<endPosition>5__5*/ = uVar9;
                *(undefined4 *)(this + 0x44) = uVar6;
                *(undefined4 *)(this + 0x48) = uVar10;
                *(undefined4 *)(this + 0x4c) /*<interpolant>5__6*/ = 0;
                lVar5 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                if (lVar5 != 0) {
                  Scoutible_Engine_Audio_SoundManager__PlayOneshot
                            (lVar5,_STR_MinefieldGame_Audio_Orb_Movement,0,0);
                  goto LAB_009b1204;
                }
              }
            }
          }
        }
        goto LAB_009b1244;
      }
    }
    else {
      if (iVar1 != 0) goto LAB_009b1070;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
      if ((lVar5 == 0) || (*(long *)(lVar5 + 0x40) == 0)) goto LAB_009b1244;
      auVar14 = UnityEngine_Component__get_transform(*(long *)(lVar5 + 0x40),0);
      lVar3 = Scoutible_Game_Minefield_MinefieldGame__get_currentCell(lVar5,auVar14._8_8_);
      if ((lVar3 == 0) || (auVar14._0_8_ == 0)) goto LAB_009b1244;
      UnityEngine_Transform__set_parent(auVar14._0_8_,*(undefined8 *)(lVar3 + 0x58),0);
      if ((*(long *)(lVar5 + 0x40) == 0) ||
         (lVar3 = UnityEngine_Component__get_transform(*(long *)(lVar5 + 0x40),0), lVar3 == 0))
      goto LAB_009b1244;
      uVar6 = UnityEngine_Transform__get_localPosition(lVar3,0);
      *(undefined4 *)(this + 0x28) /*<startPosition>5__2*/ = uVar6;
      *(undefined4 *)(this + 0x2c) = in_s1;
      *(undefined4 *)(this + 0x30) = in_s2;
      *(undefined4 *)(this + 0x34) /*<timeRemaining>5__3*/ = *(undefined4 *)(lVar5 + 0xb0);
      lVar5 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      if (lVar5 == 0) goto LAB_009b1244;
      Scoutible_Engine_Audio_SoundManager__PlayOneshot
                (lVar5,_STR_MinefieldGame_Audio_Minefield_Trap_Fall,0,0);
    }
    bVar2 = true;
    *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
  }
  return bVar2;
}



// 009b12bc  Scoutible.Game.Minefield.MinefieldGame.<HintRoutine>d__63$$MoveNext
//   bool Scoutible_Game_Minefield_MinefieldGame__HintRoutine_d__63__MoveNext (Scoutible_Game_Minefield_MinefieldGame__HintRoutine_d__63_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Minefield_MinefieldGame__HintRoutine_d__63__MoveNext(long this,long method)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long extraout_x1;
  long method_00;
  long method_01;
  long method_02;
  long lVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 in_s1;
  undefined4 in_s2;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  if ((bRam0000000001ad7942 & 1) == 0) {
    func_0x00876ab4(0x4da8);
    bRam0000000001ad7942 = 1;
    method = extraout_x1;
  }
  iVar1 = *(int *)(this + 0x10) /*<>1__state*/;
  lVar4 = *(long *)(this + 0x20) /*<>4__this*/;
  if (iVar1 == 2) {
    uVar8 = *(undefined4 *)(this + 0x4c) /*<startBrightness>5__6*/;
    lVar2 = *(long *)(this + 0x28) /*<orb>5__2*/;
    uVar5 = *(undefined4 *)(this + 0x50) /*<endBrightness>5__7*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    fVar6 = Scoutible_Engine_Utilities_MathUtilities__EaseOutInterpolant
                      (*(float *)(this + 0x48) /*<interpolant>5__5*/,0);
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    fVar6 = (float)UnityEngine_Mathf__Lerp(uVar8,uVar5,fVar6,0);
    if (lVar2 != 0) {
      Scoutible_Game_Minefield_MinefieldOrb__SetBrightness(lVar2,fVar6,method_01);
      if (*(long *)(this + 0x28) /*<orb>5__2*/ != 0) {
        lVar2 = UnityEngine_Component__get_transform(*(long *)(this + 0x28) /*<orb>5__2*/,0);
        uVar5 = *(undefined4 *)(this + 0x30) /*<startPosition>5__3*/;
        uVar8 = *(undefined4 *)(this + 0x34);
        uVar9 = *(undefined4 *)(this + 0x38);
        uVar10 = *(undefined4 *)(this + 0x3c) /*<endPosition>5__4*/;
        uVar11 = *(undefined4 *)(this + 0x40);
        uVar12 = *(undefined4 *)(this + 0x44);
        fVar6 = Scoutible_Engine_Utilities_MathUtilities__EaseInterpolant
                          (*(float *)(this + 0x48) /*<interpolant>5__5*/,0);
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        UnityEngine_Vector3__Lerp(uVar5,uVar8,uVar9,uVar10,uVar11,uVar12,fVar6,0);
        if (lVar2 != 0) {
          UnityEngine_Transform__set_localPosition(lVar2,0);
          if (*(float *)(this + 0x48) /*<interpolant>5__5*/ < 1.0) {
LAB_009b1510:
            *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
            *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
            return true;
          }
          if (lVar4 != 0) {
            Scoutible_Game_Minefield_MinefieldGame__RevealTraps(lVar4,method_02);
            return false;
          }
        }
      }
    }
  }
  else if (iVar1 == 1) {
    fVar7 = *(float *)(this + 0x48) /*<interpolant>5__5*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    fVar6 = (float)UnityEngine_Time__get_deltaTime(0);
    if (lVar4 != 0) {
      *(float *)(this + 0x48) /*<interpolant>5__5*/ = fVar7 + fVar6 / *(float *)(lVar4 + 0xac);
      uVar3 = func_0x00876b7c(_UnityEngine_WaitForEndOfFrame_TypeInfo);
      UnityEngine_WaitForEndOfFrame___ctor(uVar3,0);
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = uVar3;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 2;
      return true;
    }
  }
  else {
    if (iVar1 != 0) {
      return false;
    }
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (lVar4 != 0) {
      lVar2 = Scoutible_Game_Minefield_MinefieldGame__get_currentOrb(lVar4,method);
      *(long *)(this + 0x28) /*<orb>5__2*/ = lVar2;
      lVar2 = Scoutible_Game_Minefield_MinefieldGame__get_currentOrb(lVar4,method_00);
      if ((lVar2 != 0) && (lVar2 = UnityEngine_Component__get_transform(lVar2,0), lVar2 != 0)) {
        uVar5 = UnityEngine_Transform__get_position(lVar2,0);
        *(undefined4 *)(this + 0x30) /*<startPosition>5__3*/ = uVar5;
        *(undefined4 *)(this + 0x34) = in_s1;
        *(undefined4 *)(this + 0x38) = in_s2;
        if (*(long *)(lVar4 + 0x30) != 0) {
          uVar5 = UnityEngine_Transform__get_position(*(long *)(lVar4 + 0x30),0);
          *(undefined4 *)(this + 0x3c) /*<endPosition>5__4*/ = uVar5;
          *(undefined4 *)(this + 0x40) = in_s1;
          *(undefined4 *)(this + 0x44) = in_s2;
          *(undefined4 *)(this + 0x48) /*<interpolant>5__5*/ = 0;
          *(undefined4 *)(this + 0x4c) /*<startBrightness>5__6*/ = *(undefined4 *)(lVar4 + 0xb8);
          *(undefined4 *)(this + 0x50) /*<endBrightness>5__7*/ = 0x3f800000;
          lVar4 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar4 != 0) {
            Scoutible_Engine_Audio_SoundManager__PlayOneshot
                      (lVar4,_STR_MinefieldGame_Audio_Orb_Movement,0,0);
            goto LAB_009b1510;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009b160c  Scoutible.Game.Minefield.MinefieldGame.<PlaceOrbRoutine>d__69$$MoveNext
//   bool Scoutible_Game_Minefield_MinefieldGame__PlaceOrbRoutine_d__69__MoveNext (Scoutible_Game_Minefield_MinefieldGame__PlaceOrbRoutine_d__69_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Minefield_MinefieldGame__PlaceOrbRoutine_d__69__MoveNext
               (long this,long method)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long extraout_x1;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 in_s1;
  undefined4 in_s2;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  if ((bRam0000000001ad7944 & 1) == 0) {
    func_0x00876ab4(0x4ddb);
    bRam0000000001ad7944 = 1;
    method = extraout_x1;
  }
  lVar6 = *(long *)(this + 0x20) /*<>4__this*/;
  if (*(int *)(this + 0x10) /*<>1__state*/ == 1) {
    fVar9 = *(float *)(this + 0x48) /*<interpolant>5__5*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    fVar8 = (float)UnityEngine_Time__get_deltaTime(0);
    if (lVar6 != 0) {
      *(float *)(this + 0x48) /*<interpolant>5__5*/ = fVar9 + fVar8 / *(float *)(lVar6 + 0xac);
      if (*(long *)(this + 0x28) /*<orb>5__2*/ != 0) {
        lVar2 = UnityEngine_Component__get_transform(*(long *)(this + 0x28) /*<orb>5__2*/,0);
        uVar7 = *(undefined4 *)(this + 0x30) /*<startPosition>5__3*/;
        uVar10 = *(undefined4 *)(this + 0x34);
        uVar11 = *(undefined4 *)(this + 0x38);
        uVar12 = *(undefined4 *)(this + 0x3c) /*<endPosition>5__4*/;
        uVar13 = *(undefined4 *)(this + 0x40);
        uVar14 = *(undefined4 *)(this + 0x44);
        fVar8 = Scoutible_Engine_Utilities_MathUtilities__EaseInterpolant
                          (*(float *)(this + 0x48) /*<interpolant>5__5*/,0);
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        UnityEngine_Vector3__Lerp(uVar7,uVar10,uVar11,uVar12,uVar13,uVar14,fVar8,0);
        if (lVar2 != 0) {
          UnityEngine_Transform__set_localPosition(lVar2,0);
          if (*(float *)(this + 0x48) /*<interpolant>5__5*/ < 1.0) {
LAB_009b1824:
            *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
            *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
            return true;
          }
          if (*(long *)(lVar6 + 0x38) != 0) {
            if (*(char *)(*(long *)(lVar6 + 0x38) + 0x48) != '\0') {
              if (*(int *)(lVar6 + 0xf8) == 0) {
                plVar3 = *(long **)(lVar6 + 0x80);
              }
              else {
                plVar3 = *(long **)(lVar6 + 0x78);
              }
              if (plVar3 == (long *)0x0) goto LAB_009b1858;
              (**(code **)(*plVar3 + 0x200))(plVar3,*(undefined8 *)(*plVar3 + 0x208));
            }
            return false;
          }
        }
      }
    }
  }
  else {
    if (*(int *)(this + 0x10) /*<>1__state*/ != 0) {
      return false;
    }
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (lVar6 != 0) {
      lVar2 = Scoutible_Game_Minefield_MinefieldGame__get_currentOrb(lVar6,method);
      *(long *)(this + 0x28) /*<orb>5__2*/ = lVar2;
      if (*(long *)(lVar6 + 0x30) != 0) {
        uVar7 = UnityEngine_Transform__get_position(*(long *)(lVar6 + 0x30),0);
        *(undefined4 *)(this + 0x30) /*<startPosition>5__3*/ = uVar7;
        *(undefined4 *)(this + 0x34) = in_s1;
        *(undefined4 *)(this + 0x38) = in_s2;
        lVar2 = *(long *)(lVar6 + 0xe8);
        uVar1 = Scoutible_Game_Minefield_MinefieldGame__get_currentRound(lVar6);
        lVar6 = Scoutible_Game_Minefield_MinefieldGame__get_currentRound(lVar6);
        if (lVar2 != 0) {
          if ((**(uint **)(lVar2 + 0x10) <= uVar1) ||
             (lVar5 = *(long *)(*(uint **)(lVar2 + 0x10) + 4),
             (uint)lVar5 <= (uint)((ulong)lVar6 >> 0x20))) {
            uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar4,0);
          }
          lVar6 = *(long *)(lVar2 + ((lVar6 >> 0x20) + lVar5 * (int)uVar1) * 8 + 0x20);
          if ((lVar6 != 0) && (lVar6 = *(long *)(lVar6 + 0x58), lVar6 != 0)) {
            uVar7 = UnityEngine_Transform__get_position(lVar6,0);
            *(undefined4 *)(this + 0x3c) /*<endPosition>5__4*/ = uVar7;
            *(undefined4 *)(this + 0x40) = in_s1;
            *(undefined4 *)(this + 0x44) = in_s2;
            *(undefined4 *)(this + 0x48) /*<interpolant>5__5*/ = 0;
            lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            if (lVar6 != 0) {
              Scoutible_Engine_Audio_SoundManager__PlayOneshot
                        (lVar6,_STR_MinefieldGame_Audio_Orb_Movement,0,0);
              goto LAB_009b1824;
            }
          }
        }
      }
    }
  }
LAB_009b1858:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009b18dc  Scoutible.Game.Minefield.MinefieldGame.<ReviveRoutine>d__61$$MoveNext
//   bool Scoutible_Game_Minefield_MinefieldGame__ReviveRoutine_d__61__MoveNext (Scoutible_Game_Minefield_MinefieldGame__ReviveRoutine_d__61_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Minefield_MinefieldGame__ReviveRoutine_d__61__MoveNext(long this,long method)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  long extraout_x1;
  long method_00;
  long __this_00;
  long lVar5;
  float fVar6;
  undefined8 uVar7;
  float in_s1;
  undefined4 in_s2;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uStack_80;
  undefined4 uStack_78;
  
  if ((bRam0000000001ad7946 & 1) == 0) {
    func_0x00876ab4(0x4e04);
    bRam0000000001ad7946 = 1;
    method = extraout_x1;
  }
  iVar1 = *(int *)(this + 0x10) /*<>1__state*/;
  __this_00 = *(long *)(this + 0x20) /*<>4__this*/;
  if (iVar1 == 2) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (__this_00 == 0) goto LAB_009b1c00;
    Scoutible_Game_Minefield_MinefieldGame__RevealTraps(__this_00,method);
LAB_009b19d0:
    bVar3 = false;
  }
  else {
    if (iVar1 == 1) {
      fVar8 = *(float *)(this + 0x40) /*<interpolant>5__4*/;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
      fVar6 = (float)UnityEngine_Time__get_deltaTime(0);
      if (__this_00 == 0) {
LAB_009b1c00:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      *(float *)(this + 0x40) /*<interpolant>5__4*/ = fVar8 + fVar6 / *(float *)(__this_00 + 0xbc);
      if (*(long *)(__this_00 + 0x40) == 0) goto LAB_009b1c00;
      lVar4 = UnityEngine_Component__get_transform(*(long *)(__this_00 + 0x40),0);
      uVar9 = *(undefined4 *)(this + 0x30);
      uVar14 = *(undefined4 *)(this + 0x34) /*<startPosition>5__3*/;
      uVar13 = *(undefined4 *)(this + 0x38);
      uVar12 = *(undefined4 *)(this + 0x3c);
      uVar11 = *(undefined4 *)(this + 0x28) /*<endPosition>5__2*/;
      uVar10 = *(undefined4 *)(this + 0x2c);
      fVar6 = Scoutible_Engine_Utilities_MathUtilities__EaseOutInterpolant
                        (*(float *)(this + 0x40) /*<interpolant>5__4*/,0);
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Vector3__Lerp(uVar14,uVar13,uVar12,uVar11,uVar10,uVar9,fVar6,0);
      if (lVar4 == 0) goto LAB_009b1c00;
      UnityEngine_Transform__set_position(lVar4,0);
      if (1.0 <= *(float *)(this + 0x40) /*<interpolant>5__4*/) {
        if (((*(long *)(__this_00 + 0x40) != 0) &&
            (lVar4 = *(long *)(*(long *)(__this_00 + 0x40) + 0x18), lVar4 != 0)) &&
           (lVar4 = *(long *)(lVar4 + 0x50), lVar4 != 0)) {
          UnityEngine_AI_NavMeshAgent__set_nextPosition
                    (*(undefined4 *)(this + 0x28) /*<endPosition>5__2*/,*(undefined4 *)(this + 0x2c),
                     *(undefined4 *)(this + 0x30),lVar4,0);
          if (((*(long *)(__this_00 + 0x40) != 0) &&
              (lVar4 = *(long *)(*(long *)(__this_00 + 0x40) + 0x18), lVar4 != 0)) &&
             (lVar4 = *(long *)(lVar4 + 0x50), lVar4 != 0)) {
            UnityEngine_Behaviour__set_enabled(lVar4,1,0);
            lVar4 = Scoutible_Game_Minefield_MinefieldGame__get_currentOrb(__this_00,method_00);
            if (lVar4 != 0) {
              lVar4 = UnityEngine_Component__get_transform(lVar4,0);
              if ((*(long *)(__this_00 + 0x30) != 0) &&
                 (UnityEngine_Transform__get_position(*(long *)(__this_00 + 0x30),0), lVar4 != 0)) {
                UnityEngine_Transform__set_position(lVar4,0);
                *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
                *(undefined4 *)(this + 0x10) /*<>1__state*/ = 2;
                return true;
              }
            }
          }
        }
        goto LAB_009b1c00;
      }
    }
    else {
      if (iVar1 != 0) goto LAB_009b19d0;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
      if (((__this_00 == 0) || (*(long *)(__this_00 + 0x40) == 0)) ||
         (lVar4 = UnityEngine_Component__get_transform(*(long *)(__this_00 + 0x40),0), lVar4 == 0))
      goto LAB_009b1c00;
      UnityEngine_Transform__set_parent(lVar4,0,0);
      lVar4 = *(long *)(__this_00 + 0x28);
      if (*(int *)(__this_00 + 0xf8) == 0) {
        Scoutible_Engine_Utilities_MathUtilities__ConvertTo3D
                  (*(undefined4 *)(__this_00 + 0xd4),*(undefined4 *)(__this_00 + 0xd8),0);
      }
      else {
        lVar5 = *(long *)(__this_00 + 0xe0);
        if (lVar5 == 0) goto LAB_009b1c00;
        uVar2 = *(int *)(__this_00 + 0xf8) - 1;
        if (*(uint *)(lVar5 + 0x18) <= uVar2) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        Scoutible_Engine_Utilities_MathUtilities__ConvertTo3D
                  (*(undefined8 *)(*(long *)(lVar5 + 0x10) + (long)(int)uVar2 * 0x10 + 0x20),0);
      }
      if (lVar4 == 0) goto LAB_009b1c00;
      uVar7 = UnityEngine_Transform__TransformPoint(lVar4,0);
      *(int *)(this + 0x28) /*<endPosition>5__2*/ = (int)uVar7;
      *(float *)(this + 0x2c) = in_s1;
      *(undefined4 *)(this + 0x30) = in_s2;
      uStack_78 = 0;
      uStack_80 = 0;
      func_0x01299d58(uVar7,in_s1 - *(float *)(__this_00 + 0xc0),&uStack_80,0);
      *(undefined8 *)(this + 0x34) /*<startPosition>5__3*/ = uStack_80;
      *(undefined4 *)(this + 0x3c) = uStack_78;
      *(undefined4 *)(this + 0x40) /*<interpolant>5__4*/ = 0;
      if (*(long *)(__this_00 + 0x58) == 0) goto LAB_009b1c00;
      UnityEngine_ParticleSystem__Stop(*(long *)(__this_00 + 0x58),1,0);
      if ((*(long *)(__this_00 + 0x58) == 0) ||
         (lVar4 = UnityEngine_Component__get_transform(*(long *)(__this_00 + 0x58),0), lVar4 == 0))
      goto LAB_009b1c00;
      UnityEngine_Transform__set_position
                (*(undefined4 *)(this + 0x28) /*<endPosition>5__2*/,*(undefined4 *)(this + 0x2c),
                 *(undefined4 *)(this + 0x30),lVar4,0);
      if (*(long *)(__this_00 + 0x58) == 0) goto LAB_009b1c00;
      UnityEngine_ParticleSystem__Play(*(long *)(__this_00 + 0x58),1,0);
    }
    bVar3 = true;
    *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
  }
  return bVar3;
}



// 009b1c78  Scoutible.Game.Minefield.MinefieldGame.<SetLightIntensityRoutine>d__73$$MoveNext
//   bool Scoutible_Game_Minefield_MinefieldGame__SetLightIntensityRoutine_d__73__MoveNext (Scoutible_Game_Minefield_MinefieldGame__SetLightIntensityRoutine_d__73_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Minefield_MinefieldGame__SetLightIntensityRoutine_d__73__MoveNext
               (long this,long method)

{
  long extraout_x1;
  long lVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((bRam0000000001ad7948 & 1) == 0) {
    func_0x00876ab4(0x4e25);
    bRam0000000001ad7948 = 1;
    method = extraout_x1;
  }
  lVar1 = *(long *)(this + 0x20) /*<>4__this*/;
  if (*(int *)(this + 0x10) /*<>1__state*/ != 1) {
    if (*(int *)(this + 0x10) /*<>1__state*/ == 0) {
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
      if ((lVar1 == 0) || (*(long *)(lVar1 + 0x48) == 0)) goto LAB_009b1db4;
      fVar2 = (float)UnityEngine_Light__get_intensity(*(long *)(lVar1 + 0x48),0);
      *(float *)(this + 0x2c) /*<startIntensity>5__2*/ = fVar2;
      if (fVar2 != *(float *)(this + 0x28) /*endIntensity*/) {
        *(undefined4 *)(this + 0x30) /*<interpolant>5__3*/ = 0;
        goto LAB_009b1d94;
      }
    }
    return false;
  }
  fVar3 = *(float *)(this + 0x30) /*<interpolant>5__3*/;
  *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
  fVar2 = (float)UnityEngine_Time__get_deltaTime(0,method);
  if (lVar1 != 0) {
    fVar3 = fVar3 + fVar2 / *(float *)(lVar1 + 0xa8);
    *(float *)(this + 0x30) /*<interpolant>5__3*/ = fVar3;
    lVar1 = *(long *)(lVar1 + 0x48);
    uVar4 = *(undefined4 *)(this + 0x28) /*endIntensity*/;
    uVar5 = *(undefined4 *)(this + 0x2c) /*<startIntensity>5__2*/;
    fVar2 = Scoutible_Engine_Utilities_MathUtilities__EaseInterpolant(fVar3,0);
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Mathf__Lerp(uVar5,uVar4,fVar2,0);
    if (lVar1 != 0) {
      UnityEngine_Light__set_intensity(lVar1,0);
      if (1.0 <= *(float *)(this + 0x30) /*<interpolant>5__3*/) {
        return false;
      }
LAB_009b1d94:
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
      return true;
    }
  }
LAB_009b1db4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



