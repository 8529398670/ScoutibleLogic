// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Launcher.DevUnlockCtrl

// 00984d58  Scoutible.Game.Launcher.DevUnlockCtrl$$get_onComplete
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Game_Launcher_DevUnlockCtrl__get_onComplete (Scoutible_Game_Launcher_DevUnlockCtrl_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Launcher_DevUnlockCtrl__get_onComplete(long this,long method)

{
  return *(long *)(this + 0x48) /*_onComplete*/;
}



// 00984d60  Scoutible.Game.Launcher.DevUnlockCtrl$$Start
//   void Scoutible_Game_Launcher_DevUnlockCtrl__Start (Scoutible_Game_Launcher_DevUnlockCtrl_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_DevUnlockCtrl__Start(long this,long method)

{
  if (*(long *)(this + 0x18) /*_startInputDisplay*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_GameObject__SetActive(*(long *)(this + 0x18) /*_startInputDisplay*/,1,0);
  *(undefined1 *)(this + 0x3c) /*_startInputAvailable*/ = 1;
  return;
}



// 00984d64  Scoutible.Game.Launcher.DevUnlockCtrl$$BeginStartInput
//   void Scoutible_Game_Launcher_DevUnlockCtrl__BeginStartInput (Scoutible_Game_Launcher_DevUnlockCtrl_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_DevUnlockCtrl__BeginStartInput(long this,long method)

{
  if (*(long *)(this + 0x18) /*_startInputDisplay*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_GameObject__SetActive(*(long *)(this + 0x18) /*_startInputDisplay*/,1,0);
  *(undefined1 *)(this + 0x3c) /*_startInputAvailable*/ = 1;
  return;
}



// 00984da0  Scoutible.Game.Launcher.DevUnlockCtrl$$Update
//   void Scoutible_Game_Launcher_DevUnlockCtrl__Update (Scoutible_Game_Launcher_DevUnlockCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_DevUnlockCtrl__Update(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long method_00;
  long lVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if (*(char *)(this + 0x3d) /*_startInputDown*/ != '\0') {
    fVar8 = *(float *)(this + 0x40) /*_startInputDownTime*/;
    fVar7 = (float)UnityEngine_Time__get_deltaTime(0);
    fVar8 = fVar8 + fVar7;
    *(float *)(this + 0x40) /*_startInputDownTime*/ = fVar8;
    if (*(float *)(this + 0x38) /*_startInputTimeRequired*/ <= fVar8) {
      Scoutible_Game_Launcher_DevUnlockCtrl__EndStartInput(this,method_00);
      if ((bRam0000000001ad7772 & 1) == 0) {
        func_0x00876ab4(0x1654);
        bRam0000000001ad7772 = 1;
      }
      uStack_78 = 0;
      lStack_70 = 0;
      uStack_80 = 0;
      if (*(long *)(this + 0x30) /*_sequenceButtons*/ != 0) {
        System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                  (&uStack_98,*(long *)(this + 0x30) /*_sequenceButtons*/,
                   _Method_System_Collections_Generic_List_Button__GetEnumerator__);
        lStack_70 = lStack_88;
        uStack_78 = uStack_90;
        uStack_80 = uStack_98;
        iVar6 = 0;
        while (uVar4 = func_0x00c1f8f4(&uStack_80,
                                       _Method_System_Collections_Generic_List_Enumerator_Button__MoveNext__
                                      ), lVar3 = lStack_70, (uVar4 & 1) != 0) {
          lVar1 = func_0x00876b7c(
                                 _Scoutible_Game_Launcher_DevUnlockCtrl___c__DisplayClass20_0_TypeInfo
                                 );
          System_Object___ctor(lVar1,0);
          if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          *(long *)(lVar1 + 0x18) = this;
          *(int *)(lVar1 + 0x10) = iVar6;
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar5 = *(long *)(lVar3 + 0xf8);
          uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
          UnityEngine_Events_UnityAction___ctor
                    (uVar2,lVar1,
                     _Method_Scoutible_Game_Launcher_DevUnlockCtrl___c__DisplayClass20_0__BeginSequenceInput_b__0__
                     ,0);
          if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          UnityEngine_Events_UnityEvent__AddListener(lVar5,uVar2,0);
          lVar3 = UnityEngine_Component__get_gameObject(lVar3,0);
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          UnityEngine_GameObject__SetActive(lVar3,1,0);
          iVar6 = iVar6 + 1;
        }
        func_0x00c1f8f0(&uStack_80,
                        _Method_System_Collections_Generic_List_Enumerator_Button__Dispose__);
        *(undefined4 *)(this + 0x44) /*_expectedButtonIndex*/ = 0;
        if (*(long *)(this + 0x20) /*_sequenceDisplay*/ != 0) {
          UnityEngine_GameObject__SetActive(*(long *)(this + 0x20) /*_sequenceDisplay*/,1,0);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  return;
}



// 00984e08  Scoutible.Game.Launcher.DevUnlockCtrl$$CompleteStartInput
//   void Scoutible_Game_Launcher_DevUnlockCtrl__CompleteStartInput (Scoutible_Game_Launcher_DevUnlockCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_DevUnlockCtrl__CompleteStartInput(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  Scoutible_Game_Launcher_DevUnlockCtrl__EndStartInput(this,method);
  if ((bRam0000000001ad7772 & 1) == 0) {
    func_0x00876ab4(0x1654);
    bRam0000000001ad7772 = 1;
  }
  uStack_78 = 0;
  lStack_70 = 0;
  uStack_80 = 0;
  if (*(long *)(this + 0x30) /*_sequenceButtons*/ != 0) {
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_98,*(long *)(this + 0x30) /*_sequenceButtons*/,
               _Method_System_Collections_Generic_List_Button__GetEnumerator__);
    lStack_70 = lStack_88;
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    iVar6 = 0;
    while (uVar4 = func_0x00c1f8f4(&uStack_80,
                                   _Method_System_Collections_Generic_List_Enumerator_Button__MoveNext__
                                  ), lVar3 = lStack_70, (uVar4 & 1) != 0) {
      lVar1 = func_0x00876b7c(_Scoutible_Game_Launcher_DevUnlockCtrl___c__DisplayClass20_0_TypeInfo)
      ;
      System_Object___ctor(lVar1,0);
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      *(long *)(lVar1 + 0x18) = this;
      *(int *)(lVar1 + 0x10) = iVar6;
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar5 = *(long *)(lVar3 + 0xf8);
      uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor
                (uVar2,lVar1,
                 _Method_Scoutible_Game_Launcher_DevUnlockCtrl___c__DisplayClass20_0__BeginSequenceInput_b__0__
                 ,0);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      UnityEngine_Events_UnityEvent__AddListener(lVar5,uVar2,0);
      lVar3 = UnityEngine_Component__get_gameObject(lVar3,0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      UnityEngine_GameObject__SetActive(lVar3,1,0);
      iVar6 = iVar6 + 1;
    }
    func_0x00c1f8f0(&uStack_80,_Method_System_Collections_Generic_List_Enumerator_Button__Dispose__)
    ;
    *(undefined4 *)(this + 0x44) /*_expectedButtonIndex*/ = 0;
    if (*(long *)(this + 0x20) /*_sequenceDisplay*/ != 0) {
      UnityEngine_GameObject__SetActive(*(long *)(this + 0x20) /*_sequenceDisplay*/,1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00984e2c  Scoutible.Game.Launcher.DevUnlockCtrl$$ShowCompleted
//   void Scoutible_Game_Launcher_DevUnlockCtrl__ShowCompleted (Scoutible_Game_Launcher_DevUnlockCtrl_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_DevUnlockCtrl__ShowCompleted(long this,long method)

{
  long lVar1;
  long method_00;
  
  Scoutible_Game_Launcher_DevUnlockCtrl__EndStartInput(this,method);
  Scoutible_Game_Launcher_DevUnlockCtrl__EndSequenceInput(this,method_00);
  lVar1 = *(long *)(this + 0x28) /*_successDisplay*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adb168 == (code *)0x0) {
    pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
  }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adb168)(lVar1,1);
  return;
}



// 00984e68  Scoutible.Game.Launcher.DevUnlockCtrl$$EndStartInput
//   void Scoutible_Game_Launcher_DevUnlockCtrl__EndStartInput (Scoutible_Game_Launcher_DevUnlockCtrl_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_DevUnlockCtrl__EndStartInput(long this,long method)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x18) /*_startInputDisplay*/;
  *(undefined2 *)(this + 0x3c) /*_startInputAvailable*/ = 0;
  *(undefined4 *)(this + 0x40) /*_startInputDownTime*/ = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adb168 == (code *)0x0) {
    pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
  }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adb168)(lVar1,0);
  return;
}



// 00984e94  Scoutible.Game.Launcher.DevUnlockCtrl$$EndSequenceInput
//   void Scoutible_Game_Launcher_DevUnlockCtrl__EndSequenceInput (Scoutible_Game_Launcher_DevUnlockCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_DevUnlockCtrl__EndSequenceInput(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if ((bRam0000000001ad7773 & 1) == 0) {
    func_0x00876ab4(0x1655);
    bRam0000000001ad7773 = 1;
    method = extraout_x1;
  }
  uStack_30 = 0;
  lStack_28 = 0;
  uStack_38 = 0;
  if (*(long *)(this + 0x30) /*_sequenceButtons*/ != 0) {
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_38,*(long *)(this + 0x30) /*_sequenceButtons*/,
               _Method_System_Collections_Generic_List_Button__GetEnumerator__);
    while (uVar1 = func_0x00c1f8f4(&uStack_38,
                                   _Method_System_Collections_Generic_List_Enumerator_Button__MoveNext__
                                  ), (uVar1 & 1) != 0) {
      if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (*(long *)(lStack_28 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(lStack_28 + 0xf8),0);
    }
    func_0x00c1f8f0(&uStack_38,_Method_System_Collections_Generic_List_Enumerator_Button__Dispose__)
    ;
    method = extraout_x1_00;
    if (*(long *)(this + 0x20) /*_sequenceDisplay*/ != 0) {
      UnityEngine_GameObject__SetActive(*(long *)(this + 0x20) /*_sequenceDisplay*/,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 00984fb0  Scoutible.Game.Launcher.DevUnlockCtrl$$OnStartInputDown
//   void Scoutible_Game_Launcher_DevUnlockCtrl__OnStartInputDown (Scoutible_Game_Launcher_DevUnlockCtrl_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_DevUnlockCtrl__OnStartInputDown(long this,long method)

{
  if (*(char *)(this + 0x3c) /*_startInputAvailable*/ != '\0') {
    *(undefined1 *)(this + 0x3d) /*_startInputDown*/ = 1;
  }
  return;
}



// 00984fc4  Scoutible.Game.Launcher.DevUnlockCtrl$$OnStartInputUp
//   void Scoutible_Game_Launcher_DevUnlockCtrl__OnStartInputUp (Scoutible_Game_Launcher_DevUnlockCtrl_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_DevUnlockCtrl__OnStartInputUp(long this,long method)

{
  *(undefined1 *)(this + 0x3d) /*_startInputDown*/ = 0;
  *(undefined4 *)(this + 0x40) /*_startInputDownTime*/ = 0;
  return;
}



// 00984fd0  Scoutible.Game.Launcher.DevUnlockCtrl$$BeginSequenceInput
//   void Scoutible_Game_Launcher_DevUnlockCtrl__BeginSequenceInput (Scoutible_Game_Launcher_DevUnlockCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_DevUnlockCtrl__BeginSequenceInput(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long extraout_x1;
  long extraout_x1_00;
  long lVar5;
  int iVar6;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam0000000001ad7772 & 1) == 0) {
    func_0x00876ab4(0x1654);
    bRam0000000001ad7772 = 1;
    method = extraout_x1;
  }
  uStack_78 = 0;
  lStack_70 = 0;
  uStack_80 = 0;
  if (*(long *)(this + 0x30) /*_sequenceButtons*/ != 0) {
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_98,*(long *)(this + 0x30) /*_sequenceButtons*/,
               _Method_System_Collections_Generic_List_Button__GetEnumerator__);
    lStack_70 = lStack_88;
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    iVar6 = 0;
    while (uVar4 = func_0x00c1f8f4(&uStack_80,
                                   _Method_System_Collections_Generic_List_Enumerator_Button__MoveNext__
                                  ), lVar3 = lStack_70, (uVar4 & 1) != 0) {
      lVar1 = func_0x00876b7c(_Scoutible_Game_Launcher_DevUnlockCtrl___c__DisplayClass20_0_TypeInfo)
      ;
      System_Object___ctor(lVar1,0);
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      *(long *)(lVar1 + 0x18) = this;
      *(int *)(lVar1 + 0x10) = iVar6;
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar5 = *(long *)(lVar3 + 0xf8);
      uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor
                (uVar2,lVar1,
                 _Method_Scoutible_Game_Launcher_DevUnlockCtrl___c__DisplayClass20_0__BeginSequenceInput_b__0__
                 ,0);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      UnityEngine_Events_UnityEvent__AddListener(lVar5,uVar2,0);
      lVar3 = UnityEngine_Component__get_gameObject(lVar3,0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      UnityEngine_GameObject__SetActive(lVar3,1,0);
      iVar6 = iVar6 + 1;
    }
    func_0x00c1f8f0(&uStack_80,_Method_System_Collections_Generic_List_Enumerator_Button__Dispose__)
    ;
    *(undefined4 *)(this + 0x44) /*_expectedButtonIndex*/ = 0;
    method = extraout_x1_00;
    if (*(long *)(this + 0x20) /*_sequenceDisplay*/ != 0) {
      UnityEngine_GameObject__SetActive(*(long *)(this + 0x20) /*_sequenceDisplay*/,1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 009851c0  Scoutible.Game.Launcher.DevUnlockCtrl$$SequenceButton_OnClick
//   void Scoutible_Game_Launcher_DevUnlockCtrl__SequenceButton_OnClick (Scoutible_Game_Launcher_DevUnlockCtrl_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_DevUnlockCtrl__SequenceButton_OnClick
               (long this,int index,long method)

{
  int iVar1;
  long lVar2;
  ulong extraout_x1;
  long method_00;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  uVar3 = (ulong)(uint)index;
  if ((bRam0000000001ad7774 & 1) == 0) {
    func_0x00876ab4(0x1656);
    bRam0000000001ad7774 = 1;
    uVar3 = extraout_x1;
  }
  if (*(int *)(this + 0x44) /*_expectedButtonIndex*/ != index) {
    Scoutible_Game_Launcher_DevUnlockCtrl__EndSequenceInput(this,uVar3);
    if (*(long *)(this + 0x18) /*_startInputDisplay*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_GameObject__SetActive(*(long *)(this + 0x18) /*_startInputDisplay*/,1,0);
    *(undefined1 *)(this + 0x3c) /*_startInputAvailable*/ = 1;
    return;
  }
  lVar5 = *(long *)(this + 0x30) /*_sequenceButtons*/;
  if (lVar5 != 0) {
    if (*(uint *)(lVar5 + 0x18) <= (uint)index) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + (long)index * 8 + 0x20);
    if ((lVar5 != 0) && (lVar5 = UnityEngine_Component__get_gameObject(lVar5,0), lVar5 != 0)) {
      UnityEngine_GameObject__SetActive(lVar5,0,0);
      iVar1 = *(int *)(this + 0x44) /*_expectedButtonIndex*/ + 1;
      *(int *)(this + 0x44) /*_expectedButtonIndex*/ = iVar1;
      if (*(long *)(this + 0x30) /*_sequenceButtons*/ != 0) {
        if (iVar1 < *(int *)(*(long *)(this + 0x30) /*_sequenceButtons*/ + 0x18)) {
          return;
        }
        Scoutible_Game_Launcher_DevUnlockCtrl__EndSequenceInput(this,method_00);
        if (*(long *)(this + 0x28) /*_successDisplay*/ != 0) {
          UnityEngine_GameObject__SetActive(*(long *)(this + 0x28) /*_successDisplay*/,1,0);
          lVar5 = *(long *)(this + 0x48) /*_onComplete*/;
          if (lVar5 != 0) {
            if ((bRam0000000001adb0a9 & 1) == 0) {
              func_0x00876ab4(0x51b7,0);
              bRam0000000001adb0a9 = 1;
            }
            auVar9 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar5);
            auVar9._0_8_ = auVar9._0_8_;
            if (auVar9._0_8_ == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
              FUN_00876b84(auVar9._0_8_,auVar9._8_8_);
            }
            uVar3 = (ulong)*(uint *)(auVar9._0_8_ + 0x18);
            if (0 < (int)*(uint *)(auVar9._0_8_ + 0x18)) {
              lVar7 = 4;
              lVar2 = auVar9._0_8_;
              do {
                uVar8 = lVar7 - 4;
                if ((uVar3 & 0xffffffff) <= uVar8) {
                  lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                plVar6 = *(long **)(*(long *)(auVar9._0_8_ + 0x10) + lVar7 * 8);
                if (plVar6 == (long *)0x0) {
LAB_00ea79e4:
                  if (*(uint *)(auVar9._0_8_ + 0x18) <= uVar8) {
                    lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                    plVar6 = *(long **)(*(long *)(auVar9._0_8_ + 0x10) + lVar7 * 8);
                  }
                  if (plVar6 != (long *)0x0) {
                    if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                         *(byte *)(*plVar6 + 0x128)) &&
                       (*(long *)(*(long *)(*plVar6 + 200) +
                                  (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo +
                                                  0x128) * 8 + -8) ==
                        _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
                  }
                  if (*(uint *)(auVar9._0_8_ + 0x18) <= uVar8) {
                    lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                    plVar6 = *(long **)(*(long *)(auVar9._0_8_ + 0x10) + lVar7 * 8);
                  }
                  lVar4 = *(long *)(lVar5 + 0x28);
                  if (*(long *)(lVar5 + 0x28) == 0) {
                    lVar2 = func_0x00876ac4(_object___TypeInfo);
                    *(long *)(lVar5 + 0x28) = lVar2;
                    lVar4 = lVar2;
                  }
                  auVar9._8_8_ = lVar4;
                  auVar9._0_8_ = lVar2;
                  if (plVar6 == (long *)0x0) goto LAB_00ea7ab0;
                  lVar2 = (**(code **)(*plVar6 + 0x170))
                                    (plVar6,lVar4,*(undefined8 *)(*plVar6 + 0x178));
                }
                else {
                  if ((*(byte *)(*plVar6 + 0x128) <
                       *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
                     (*(long *)(*(long *)(*plVar6 + 200) +
                                (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)
                                * 8 + -8) != _UnityEngine_Events_InvokableCall_TypeInfo))
                  goto LAB_00ea79e4;
LAB_00ea7a7c:
                  lVar2 = UnityEngine_Events_InvokableCall__Invoke(plVar6);
                }
                uVar3 = (ulong)*(int *)(auVar9._0_8_ + 0x18);
                lVar4 = lVar7 + -3;
                lVar7 = lVar7 + 1;
              } while (lVar4 < (long)uVar3);
            }
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009852b0  Scoutible.Game.Launcher.DevUnlockCtrl$$CompleteSequenceInput
//   void Scoutible_Game_Launcher_DevUnlockCtrl__CompleteSequenceInput (Scoutible_Game_Launcher_DevUnlockCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_DevUnlockCtrl__CompleteSequenceInput(long this,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  Scoutible_Game_Launcher_DevUnlockCtrl__EndSequenceInput(this,method);
  if (*(long *)(this + 0x28) /*_successDisplay*/ != 0) {
    UnityEngine_GameObject__SetActive(*(long *)(this + 0x28) /*_successDisplay*/,1,0);
    lVar1 = *(long *)(this + 0x48) /*_onComplete*/;
    if (lVar1 != 0) {
      if ((bRam0000000001adb0a9 & 1) == 0) {
        func_0x00876ab4(0x51b7,0);
        bRam0000000001adb0a9 = 1;
      }
      auVar8 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar1);
      auVar8._0_8_ = auVar8._0_8_;
      if (auVar8._0_8_ == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(auVar8._0_8_,auVar8._8_8_);
      }
      uVar3 = (ulong)*(uint *)(auVar8._0_8_ + 0x18);
      if (0 < (int)*(uint *)(auVar8._0_8_ + 0x18)) {
        lVar6 = 4;
        lVar2 = auVar8._0_8_;
        do {
          uVar7 = lVar6 - 4;
          if ((uVar3 & 0xffffffff) <= uVar7) {
            lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
          if (plVar5 == (long *)0x0) {
LAB_00ea79e4:
            if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
              lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
            }
            if (plVar5 != (long *)0x0) {
              if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                   *(byte *)(*plVar5 + 0x128)) &&
                 (*(long *)(*(long *)(*plVar5 + 200) +
                            (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8
                           + -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
            }
            if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
              lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
            }
            lVar4 = *(long *)(lVar1 + 0x28);
            if (*(long *)(lVar1 + 0x28) == 0) {
              lVar2 = func_0x00876ac4(_object___TypeInfo);
              *(long *)(lVar1 + 0x28) = lVar2;
              lVar4 = lVar2;
            }
            auVar8._8_8_ = lVar4;
            auVar8._0_8_ = lVar2;
            if (plVar5 == (long *)0x0) goto LAB_00ea7ab0;
            lVar2 = (**(code **)(*plVar5 + 0x170))(plVar5,lVar4,*(undefined8 *)(*plVar5 + 0x178));
          }
          else {
            if ((*(byte *)(*plVar5 + 0x128) <
                 *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
               (*(long *)(*(long *)(*plVar5 + 200) +
                          (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                         -8) != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
            lVar2 = UnityEngine_Events_InvokableCall__Invoke(plVar5);
          }
          uVar3 = (ulong)*(int *)(auVar8._0_8_ + 0x18);
          lVar4 = lVar6 + -3;
          lVar6 = lVar6 + 1;
        } while (lVar4 < (long)uVar3);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009852f4  Scoutible.Game.Launcher.DevUnlockCtrl$$.ctor
//   void Scoutible_Game_Launcher_DevUnlockCtrl___ctor (Scoutible_Game_Launcher_DevUnlockCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_DevUnlockCtrl___ctor(long this,long method)

{
  long __this_00;
  long extraout_x1;
  
  if ((bRam0000000001ad7775 & 1) == 0) {
    func_0x00876ab4(0x1657);
    bRam0000000001ad7775 = 1;
    method = extraout_x1;
  }
  *(undefined4 *)(this + 0x38) /*_startInputTimeRequired*/ = 0x40800000;
  __this_00 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo,method);
  Scoutible_Engine_Events_SimpleEvent___ctor(__this_00,0);
  *(long *)(this + 0x48) /*_onComplete*/ = __this_00;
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



// 00985364  Scoutible.Game.Launcher.DevUnlockCtrl.<>c__DisplayClass20_0$$<BeginSequenceInput>b__0
//   void Scoutible_Game_Launcher_DevUnlockCtrl___c__DisplayClass20_0___BeginSequenceInput_b__0 (Scoutible_Game_Launcher_DevUnlockCtrl___c__DisplayClass20_0_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_DevUnlockCtrl___c__DisplayClass20_0___BeginSequenceInput_b__0
               (long this,long method)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong extraout_x1;
  long method_00;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  
  lVar5 = *(long *)(this + 0x18) /*<>4__this*/;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = *(uint *)(this + 0x10) /*localI*/;
  uVar4 = (ulong)uVar2;
  if ((bRam0000000001ad7774 & 1) == 0) {
    func_0x00876ab4(0x1656);
    bRam0000000001ad7774 = 1;
    uVar4 = extraout_x1;
  }
  if (*(uint *)(lVar5 + 0x44) != uVar2) {
    Scoutible_Game_Launcher_DevUnlockCtrl__EndSequenceInput(lVar5,uVar4);
    if (*(long *)(lVar5 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_GameObject__SetActive(*(long *)(lVar5 + 0x18),1,0);
    *(undefined1 *)(lVar5 + 0x3c) = 1;
    return;
  }
  lVar7 = *(long *)(lVar5 + 0x30);
  if (lVar7 != 0) {
    if (*(uint *)(lVar7 + 0x18) <= uVar2) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0x10) + (long)(int)uVar2 * 8 + 0x20);
    if ((lVar7 != 0) && (lVar7 = UnityEngine_Component__get_gameObject(lVar7,0), lVar7 != 0)) {
      UnityEngine_GameObject__SetActive(lVar7,0,0);
      iVar1 = *(int *)(lVar5 + 0x44) + 1;
      *(int *)(lVar5 + 0x44) = iVar1;
      if (*(long *)(lVar5 + 0x30) != 0) {
        if (iVar1 < *(int *)(*(long *)(lVar5 + 0x30) + 0x18)) {
          return;
        }
        Scoutible_Game_Launcher_DevUnlockCtrl__EndSequenceInput(lVar5,method_00);
        if (*(long *)(lVar5 + 0x28) != 0) {
          UnityEngine_GameObject__SetActive(*(long *)(lVar5 + 0x28),1,0);
          lVar5 = *(long *)(lVar5 + 0x48);
          if (lVar5 != 0) {
            if ((bRam0000000001adb0a9 & 1) == 0) {
              func_0x00876ab4(0x51b7,0);
              bRam0000000001adb0a9 = 1;
            }
            auVar11 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar5);
            lVar7 = auVar11._0_8_;
            if (lVar7 == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
              FUN_00876b84(auVar11._0_8_,auVar11._8_8_);
            }
            uVar4 = (ulong)*(uint *)(lVar7 + 0x18);
            if (0 < (int)*(uint *)(lVar7 + 0x18)) {
              lVar9 = 4;
              lVar3 = lVar7;
              do {
                uVar10 = lVar9 - 4;
                if ((uVar4 & 0xffffffff) <= uVar10) {
                  lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                plVar8 = *(long **)(*(long *)(lVar7 + 0x10) + lVar9 * 8);
                if (plVar8 == (long *)0x0) {
LAB_00ea79e4:
                  if (*(uint *)(lVar7 + 0x18) <= uVar10) {
                    lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                    plVar8 = *(long **)(*(long *)(lVar7 + 0x10) + lVar9 * 8);
                  }
                  if (plVar8 != (long *)0x0) {
                    if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                         *(byte *)(*plVar8 + 0x128)) &&
                       (*(long *)(*(long *)(*plVar8 + 200) +
                                  (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo +
                                                  0x128) * 8 + -8) ==
                        _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
                  }
                  if (*(uint *)(lVar7 + 0x18) <= uVar10) {
                    lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                    plVar8 = *(long **)(*(long *)(lVar7 + 0x10) + lVar9 * 8);
                  }
                  lVar6 = *(long *)(lVar5 + 0x28);
                  if (*(long *)(lVar5 + 0x28) == 0) {
                    lVar3 = func_0x00876ac4(_object___TypeInfo);
                    *(long *)(lVar5 + 0x28) = lVar3;
                    lVar6 = lVar3;
                  }
                  auVar11._8_8_ = lVar6;
                  auVar11._0_8_ = lVar3;
                  if (plVar8 == (long *)0x0) goto LAB_00ea7ab0;
                  lVar3 = (**(code **)(*plVar8 + 0x170))
                                    (plVar8,lVar6,*(undefined8 *)(*plVar8 + 0x178));
                }
                else {
                  if ((*(byte *)(*plVar8 + 0x128) <
                       *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
                     (*(long *)(*(long *)(*plVar8 + 200) +
                                (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)
                                * 8 + -8) != _UnityEngine_Events_InvokableCall_TypeInfo))
                  goto LAB_00ea79e4;
LAB_00ea7a7c:
                  lVar3 = UnityEngine_Events_InvokableCall__Invoke(plVar8);
                }
                uVar4 = (ulong)*(int *)(lVar7 + 0x18);
                lVar6 = lVar9 + -3;
                lVar9 = lVar9 + 1;
              } while (lVar6 < (long)uVar4);
            }
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



