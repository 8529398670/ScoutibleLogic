// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.AvatarBuilder.LookAngleCtrl

// 008d8918  Scoutible.Game.AvatarBuilder.LookAngleCtrl$$get_value
//   UnityEngine_Vector2_o Scoutible_Game_AvatarBuilder_LookAngleCtrl__get_value (Scoutible_Game_AvatarBuilder_LookAngleCtrl_o* __this, const MethodInfo* method);

undefined4 Scoutible_Game_AvatarBuilder_LookAngleCtrl__get_value(long this)

{
  return *(undefined4 *)(this + 0x28) /*_value*/;
}



// 008d8920  Scoutible.Game.AvatarBuilder.LookAngleCtrl$$set_value
//   void Scoutible_Game_AvatarBuilder_LookAngleCtrl__set_value (Scoutible_Game_AvatarBuilder_LookAngleCtrl_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x008d89dc) */
/* WARNING: Removing unreachable block (ram,0x008d89e0) */
/* WARNING: Removing unreachable block (ram,0x008d89e4) */
/* WARNING: Removing unreachable block (ram,0x008d89e8) */
/* WARNING: Removing unreachable block (ram,0x008d89fc) */
/* WARNING: Removing unreachable block (ram,0x008d8a04) */
/* WARNING: Removing unreachable block (ram,0x008d8a08) */
/* WARNING: Removing unreachable block (ram,0x008d8a48) */
/* WARNING: Removing unreachable block (ram,0x008d8a50) */
/* WARNING: Removing unreachable block (ram,0x008d8a54) */
/* WARNING: Removing unreachable block (ram,0x008d8a70) */
/* WARNING: Removing unreachable block (ram,0x008d8a74) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Game_AvatarBuilder_LookAngleCtrl__set_value
               (undefined8 this,undefined8 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auVar12 [16];
  
  if ((bRam0000000001ad7109 & 1) == 0) {
    func_0x00876ab4(0x2e49);
    bRam0000000001ad7109 = 1;
  }
  uVar9 = Scoutible_Game_AvatarBuilder_LookAngleCtrl__ClampPosition(this,param_3);
  uVar11 = *(undefined4 *)(param_3 + 0x28);
  uVar10 = *(undefined4 *)(param_3 + 0x2c);
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  auVar12 = UnityEngine_Vector2__op_Inequality(uVar11,uVar10,uVar9,param_2,0);
  if ((auVar12._0_8_ & 1) == 0) {
    return;
  }
  *(int *)(param_3 + 0x28) = (int)uVar9;
  *(int *)(param_3 + 0x2c) = (int)param_2;
  Scoutible_Game_AvatarBuilder_LookAngleCtrl__RefreshTargetDisplay(param_3,auVar12._8_8_);
  lVar1 = *(long *)(param_3 + 0x40);
  *(undefined8 *)(param_3 + 0x30) = *(undefined8 *)(param_3 + 0x28);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adb0a9 & 1) == 0) {
    func_0x00876ab4(0x51b7,0);
    bRam0000000001adb0a9 = 1;
  }
  auVar12 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar1);
  lVar2 = auVar12._0_8_;
  if (lVar2 == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar12._0_8_,auVar12._8_8_);
  }
  uVar4 = (ulong)*(uint *)(lVar2 + 0x18);
  if (0 < (int)*(uint *)(lVar2 + 0x18)) {
    lVar7 = 4;
    lVar3 = lVar2;
    do {
      uVar8 = lVar7 - 4;
      if ((uVar4 & 0xffffffff) <= uVar8) {
        lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      plVar6 = *(long **)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
      if (plVar6 == (long *)0x0) {
LAB_00ea79e4:
        if (*(uint *)(lVar2 + 0x18) <= uVar8) {
          lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar6 = *(long **)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
        }
        if (plVar6 != (long *)0x0) {
          if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
               *(byte *)(*plVar6 + 0x128)) &&
             (*(long *)(*(long *)(*plVar6 + 200) +
                        (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                       -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
        }
        if (*(uint *)(lVar2 + 0x18) <= uVar8) {
          lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar6 = *(long **)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
        }
        lVar5 = *(long *)(lVar1 + 0x28);
        if (*(long *)(lVar1 + 0x28) == 0) {
          lVar3 = func_0x00876ac4(_object___TypeInfo);
          *(long *)(lVar1 + 0x28) = lVar3;
          lVar5 = lVar3;
        }
        auVar12._8_8_ = lVar5;
        auVar12._0_8_ = lVar3;
        if (plVar6 == (long *)0x0) goto LAB_00ea7ab0;
        lVar3 = (**(code **)(*plVar6 + 0x170))(plVar6,lVar5,*(undefined8 *)(*plVar6 + 0x178));
      }
      else {
        if ((*(byte *)(*plVar6 + 0x128) <
             *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
           (*(long *)(*(long *)(*plVar6 + 200) +
                      (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 + -8)
            != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
        lVar3 = UnityEngine_Events_InvokableCall__Invoke(plVar6);
      }
      uVar4 = (ulong)*(int *)(lVar2 + 0x18);
      lVar5 = lVar7 + -3;
      lVar7 = lVar7 + 1;
    } while (lVar5 < (long)uVar4);
  }
  return;
}



// 008d8928  Scoutible.Game.AvatarBuilder.LookAngleCtrl$$SetValue
//   void Scoutible_Game_AvatarBuilder_LookAngleCtrl__SetValue (Scoutible_Game_AvatarBuilder_LookAngleCtrl_o* __this, UnityEngine_Vector2_o value, bool useDragThreshold, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Game_AvatarBuilder_LookAngleCtrl__SetValue
               (undefined8 this,undefined8 param_2,long param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auVar13 [16];
  
  if ((bRam0000000001ad7109 & 1) == 0) {
    func_0x00876ab4(0x2e49);
    bRam0000000001ad7109 = 1;
  }
  uVar10 = Scoutible_Game_AvatarBuilder_LookAngleCtrl__ClampPosition(this,param_3);
  uVar12 = *(undefined4 *)(param_3 + 0x28);
  uVar11 = *(undefined4 *)(param_3 + 0x2c);
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  auVar13 = UnityEngine_Vector2__op_Inequality(uVar12,uVar11,uVar10,param_2,0);
  if ((auVar13._0_8_ & 1) == 0) {
    return;
  }
  *(int *)(param_3 + 0x28) = (int)uVar10;
  *(int *)(param_3 + 0x2c) = (int)param_2;
  Scoutible_Game_AvatarBuilder_LookAngleCtrl__RefreshTargetDisplay(param_3,auVar13._8_8_);
  if (((param_4 & 1) != 0) && (*(float *)(param_3 + 0x38) != 0.0)) {
    uVar12 = *(undefined4 *)(param_3 + 0x28);
    uVar4 = (ulong)*(uint *)(param_3 + 0x2c);
    uVar8 = (ulong)*(uint *)(param_3 + 0x30);
    uVar11 = *(undefined4 *)(param_3 + 0x34);
    if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Vector2__op_Subtraction(uVar12,uVar4,uVar8,uVar11,0);
    uVar10 = UnityEngine_Vector2__op_Implicit(0);
    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    fVar9 = (float)UnityEngine_Vector3__SqrMagnitude(uVar10,uVar4,uVar8,0);
    if (fVar9 < *(float *)(param_3 + 0x38) * *(float *)(param_3 + 0x38)) {
      return;
    }
  }
  lVar1 = *(long *)(param_3 + 0x40);
  *(undefined8 *)(param_3 + 0x30) = *(undefined8 *)(param_3 + 0x28);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adb0a9 & 1) == 0) {
    func_0x00876ab4(0x51b7,0);
    bRam0000000001adb0a9 = 1;
  }
  auVar13 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar1);
  lVar2 = auVar13._0_8_;
  if (lVar2 == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar13._0_8_,auVar13._8_8_);
  }
  uVar4 = (ulong)*(uint *)(lVar2 + 0x18);
  if (0 < (int)*(uint *)(lVar2 + 0x18)) {
    lVar7 = 4;
    lVar3 = lVar2;
    do {
      uVar8 = lVar7 - 4;
      if ((uVar4 & 0xffffffff) <= uVar8) {
        lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      plVar6 = *(long **)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
      if (plVar6 == (long *)0x0) {
LAB_00ea79e4:
        if (*(uint *)(lVar2 + 0x18) <= uVar8) {
          lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar6 = *(long **)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
        }
        if (plVar6 != (long *)0x0) {
          if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
               *(byte *)(*plVar6 + 0x128)) &&
             (*(long *)(*(long *)(*plVar6 + 200) +
                        (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                       -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
        }
        if (*(uint *)(lVar2 + 0x18) <= uVar8) {
          lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar6 = *(long **)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
        }
        lVar5 = *(long *)(lVar1 + 0x28);
        if (*(long *)(lVar1 + 0x28) == 0) {
          lVar3 = func_0x00876ac4(_object___TypeInfo);
          *(long *)(lVar1 + 0x28) = lVar3;
          lVar5 = lVar3;
        }
        auVar13._8_8_ = lVar5;
        auVar13._0_8_ = lVar3;
        if (plVar6 == (long *)0x0) goto LAB_00ea7ab0;
        lVar3 = (**(code **)(*plVar6 + 0x170))(plVar6,lVar5,*(undefined8 *)(*plVar6 + 0x178));
      }
      else {
        if ((*(byte *)(*plVar6 + 0x128) <
             *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
           (*(long *)(*(long *)(*plVar6 + 200) +
                      (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 + -8)
            != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
        lVar3 = UnityEngine_Events_InvokableCall__Invoke(plVar6);
      }
      uVar4 = (ulong)*(int *)(lVar2 + 0x18);
      lVar5 = lVar7 + -3;
      lVar7 = lVar7 + 1;
    } while (lVar5 < (long)uVar4);
  }
  return;
}



// 008d8ac0  Scoutible.Game.AvatarBuilder.LookAngleCtrl$$OnEnable
//   void Scoutible_Game_AvatarBuilder_LookAngleCtrl__OnEnable (Scoutible_Game_AvatarBuilder_LookAngleCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_LookAngleCtrl__OnEnable(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long lVar2;
  undefined1 auStack_c0 [128];
  
  if ((bRam0000000001ad7108 & 1) == 0) {
    func_0x00876ab4(0x2e48);
    bRam0000000001ad7108 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x20) /*_dragHandler*/ != 0) {
    lVar2 = *(long *)(*(long *)(this + 0x20) /*_dragHandler*/ + 0x18);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_PointerEventData__TypeInfo,method);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar1,this,
               _Method_Scoutible_Game_AvatarBuilder_LookAngleCtrl_DragHandler_OnDragStart__,
               _Method_UnityEngine_Events_UnityAction_PointerEventData___ctor__);
    if (lVar2 != 0) {
      UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                (lVar2,uVar1,_Method_UnityEngine_Events_UnityEvent_PointerEventData__AddListener__);
      if (*(long *)(this + 0x20) /*_dragHandler*/ != 0) {
        lVar2 = *(long *)(*(long *)(this + 0x20) /*_dragHandler*/ + 0x28);
        uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_PointerEventData__TypeInfo);
        UnityEngine_Events_UnityAction_GameCharacter____ctor
                  (uVar1,this,
                   _Method_Scoutible_Game_AvatarBuilder_LookAngleCtrl_DragHandler_OnDragEnd__,
                   _Method_UnityEngine_Events_UnityAction_PointerEventData___ctor__);
        if (lVar2 != 0) {
          UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                    (lVar2,uVar1,
                     _Method_UnityEngine_Events_UnityEvent_PointerEventData__AddListener__);
          if (*(long *)(this + 0x20) /*_dragHandler*/ != 0) {
            lVar2 = *(long *)(*(long *)(this + 0x20) /*_dragHandler*/ + 0x20);
            uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_PointerEventData__TypeInfo);
            UnityEngine_Events_UnityAction_GameCharacter____ctor
                      (uVar1,this,
                       _Method_Scoutible_Game_AvatarBuilder_LookAngleCtrl_DragHandler_OnDrag__,
                       _Method_UnityEngine_Events_UnityAction_PointerEventData___ctor__);
            if (lVar2 != 0) {
              UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                        (lVar2,uVar1,
                         _Method_UnityEngine_Events_UnityEvent_PointerEventData__AddListener__);
              lVar2 = *(long *)(this + 0x18) /*_targetDisplay*/;
              func_0x0129bc74((*(float *)(this + 0x28) /*_value*/ + 1.0) * 0.5,
                              (*(float *)(this + 0x2c) + 1.0) * 0.5,auStack_c0 + 0xa8,0);
              if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              UnityEngine_RectTransform__set_anchorMax(0,0,lVar2,0);
              UnityEngine_RectTransform__set_anchorMin(0,0,lVar2,0);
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



// 008d8bfc  Scoutible.Game.AvatarBuilder.LookAngleCtrl$$RefreshTargetDisplay
//   void Scoutible_Game_AvatarBuilder_LookAngleCtrl__RefreshTargetDisplay (Scoutible_Game_AvatarBuilder_LookAngleCtrl_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_LookAngleCtrl__RefreshTargetDisplay(long this,long method)

{
  long lVar1;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  lVar1 = *(long *)(this + 0x18) /*_targetDisplay*/;
  func_0x0129bc74((*(float *)(this + 0x28) /*_value*/ + 1.0) * 0.5,(*(float *)(this + 0x2c) + 1.0) * 0.5,
                  &uStack_18,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_RectTransform__set_anchorMax((undefined4)uStack_18,uStack_18._4_4_,lVar1,0);
  UnityEngine_RectTransform__set_anchorMin((undefined4)uStack_18,uStack_18._4_4_,lVar1,0);
  return;
}



// 008d8c6c  Scoutible.Game.AvatarBuilder.LookAngleCtrl$$OnDisable
//   void Scoutible_Game_AvatarBuilder_LookAngleCtrl__OnDisable (Scoutible_Game_AvatarBuilder_LookAngleCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_LookAngleCtrl__OnDisable(long this,long method)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined1 auVar4 [16];
  
  lVar2 = this;
  if ((*(long *)(this + 0x20) /*_dragHandler*/ != 0) &&
     (lVar1 = *(long *)(*(long *)(this + 0x20) /*_dragHandler*/ + 0x18), lVar2 = 0, lVar1 != 0)) {
    auVar4 = UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
    method = auVar4._8_8_;
    lVar2 = auVar4._0_8_;
    if ((*(long *)(this + 0x20) /*_dragHandler*/ != 0) &&
       (lVar1 = *(long *)(*(long *)(this + 0x20) /*_dragHandler*/ + 0x28), lVar2 = 0, lVar1 != 0)) {
      auVar4 = UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
      method = auVar4._8_8_;
      lVar2 = auVar4._0_8_;
      if ((*(long *)(this + 0x20) /*_dragHandler*/ != 0) &&
         (lVar1 = *(long *)(*(long *)(this + 0x20) /*_dragHandler*/ + 0x20), lVar2 = 0, lVar1 != 0)) {
        uVar3 = 0;
        lVar2 = *(long *)(lVar1 + 0x10);
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84(0,0);
        }
        if ((bRam0000000001adb09a & 1) == 0) {
          func_0x00876ab4(0x2931);
          bRam0000000001adb09a = 1;
          uVar3 = extraout_x1;
        }
        if (*(long *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84(0,uVar3);
        }
        System_Collections_Generic_List_PersistentQueueOperation___Clear
                  (*(long *)(lVar2 + 0x18),
                   _Method_System_Collections_Generic_List_BaseInvokableCall__Clear__);
        *(undefined1 *)(lVar2 + 0x28) = 1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(lVar2,method);
}



// 008d8cd0  Scoutible.Game.AvatarBuilder.LookAngleCtrl$$ClampPosition
//   UnityEngine_Vector2_o Scoutible_Game_AvatarBuilder_LookAngleCtrl__ClampPosition (Scoutible_Game_AvatarBuilder_LookAngleCtrl_o* __this, UnityEngine_Vector2_o pos, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
Scoutible_Game_AvatarBuilder_LookAngleCtrl__ClampPosition
          (ulong this,undefined4 param_2,long param_3)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  uint uStack_48;
  undefined4 uStack_44;
  ulong uStack_38;
  
  uStack_48 = (uint)this;
  uStack_44 = param_2;
  if ((bRam0000000001ad710b & 1) == 0) {
    func_0x00876ab4(0x2e47);
    bRam0000000001ad710b = 1;
  }
  if (*(char *)(param_3 + 0x3c) != '\0') {
    fVar1 = (float)func_0x0129c174(&uStack_48,0);
    if (1.0 < fVar1) {
      auVar4 = func_0x0129bf20(&uStack_48,0);
      return auVar4;
    }
    this = (ulong)uStack_48;
  }
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Mathf__Clamp(this,0xbf800000,0x3f800000,0);
  uVar3 = UnityEngine_Mathf__Clamp(uStack_44,0xbf800000,0x3f800000,0);
  uStack_38 = 0;
  func_0x0129bc74(uVar2,uVar3,&uStack_38,0);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uStack_38 & 0xffffffff;
  return auVar4;
}



// 008d8ddc  Scoutible.Game.AvatarBuilder.LookAngleCtrl$$UpdateDragPosition
//   void Scoutible_Game_AvatarBuilder_LookAngleCtrl__UpdateDragPosition (Scoutible_Game_AvatarBuilder_LookAngleCtrl_o* this, UnityEngine_EventSystems_PointerEventData_o* e, bool useThreshold, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_LookAngleCtrl__UpdateDragPosition
               (long this,long e,bool useThreshold,long method)

{
  long *plVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  ulong uVar7;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  ulong uVar8;
  float fVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam0000000001ad710a & 1) == 0) {
    func_0x00876ab4(0x2e4a);
    bRam0000000001ad710a = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  if (((*(long *)(this + 0x18) /*_targetDisplay*/ != 0) &&
      (plVar1 = (long *)UnityEngine_Transform__get_parent(*(long *)(this + 0x18) /*_targetDisplay*/,0),
      plVar1 != (long *)0x0)) && (*plVar1 == _UnityEngine_RectTransform_TypeInfo)) {
    uVar4 = UnityEngine_RectTransform__get_rect(plVar1,0);
    uStack_60 = CONCAT44(in_s1,uVar4);
    uStack_58 = CONCAT44(in_s3,in_s2);
    if (e != 0) {
      uVar4 = *(undefined4 *)(e + 0xe8);
      uVar7 = (ulong)*(uint *)(e + 0xec);
      uVar2 = UnityEngine_EventSystems_PointerEventData__get_pressEventCamera(e,0);
      if (((*(byte *)(_UnityEngine_RectTransformUtility_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_RectTransformUtility_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_RectTransformUtility_TypeInfo);
      }
      uVar3 = UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                        (uVar4,uVar7,plVar1,uVar2,&uStack_68,0);
      if ((uVar3 & 1) != 0) {
        uVar8 = uStack_68 & 0xffffffff;
        uVar3 = uStack_68 >> 0x20;
        fVar9 = (float)(uStack_68 >> 0x20);
        uVar2 = func_0x00f55a1c(&uStack_60,0);
        if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        fVar5 = (float)UnityEngine_Vector2__op_Subtraction(uVar8,uVar3,uVar2,uVar7,0);
        uStack_68._0_4_ = fVar5;
        uStack_68._4_4_ = fVar9;
        fVar6 = (float)func_0x00f55b1c(&uStack_60,0);
        fVar9 = uStack_68._4_4_;
        uStack_68 = CONCAT44(uStack_68._4_4_,(fVar5 + fVar5) / fVar6);
        fVar5 = (float)func_0x00f55b2c(&uStack_60,0);
        uVar7 = uStack_68 & 0xffffffff;
        uStack_68 = CONCAT44((fVar9 + fVar9) / fVar5,(float)uStack_68);
        Scoutible_Game_AvatarBuilder_LookAngleCtrl__SetValue(uVar7,this,useThreshold);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008d8f8c  Scoutible.Game.AvatarBuilder.LookAngleCtrl$$DragHandler_OnDragStart
//   void Scoutible_Game_AvatarBuilder_LookAngleCtrl__DragHandler_OnDragStart (Scoutible_Game_AvatarBuilder_LookAngleCtrl_o* this, UnityEngine_EventSystems_PointerEventData_o* e, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_LookAngleCtrl__DragHandler_OnDragStart
               (long this,long e,long method)

{
  long *plVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  ulong uVar7;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  ulong uVar8;
  float fVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam0000000001ad710a & 1) == 0) {
    func_0x00876ab4(0x2e4a);
    bRam0000000001ad710a = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  if (((*(long *)(this + 0x18) /*_targetDisplay*/ != 0) &&
      (plVar1 = (long *)UnityEngine_Transform__get_parent(*(long *)(this + 0x18) /*_targetDisplay*/,0),
      plVar1 != (long *)0x0)) && (*plVar1 == _UnityEngine_RectTransform_TypeInfo)) {
    uVar4 = UnityEngine_RectTransform__get_rect(plVar1,0);
    uStack_60 = CONCAT44(in_s1,uVar4);
    uStack_58 = CONCAT44(in_s3,in_s2);
    if (e != 0) {
      uVar4 = *(undefined4 *)(e + 0xe8);
      uVar7 = (ulong)*(uint *)(e + 0xec);
      uVar2 = UnityEngine_EventSystems_PointerEventData__get_pressEventCamera(e,0);
      if (((*(byte *)(_UnityEngine_RectTransformUtility_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_RectTransformUtility_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_RectTransformUtility_TypeInfo);
      }
      uVar3 = UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                        (uVar4,uVar7,plVar1,uVar2,&uStack_68,0);
      if ((uVar3 & 1) != 0) {
        uVar8 = uStack_68 & 0xffffffff;
        uVar3 = uStack_68 >> 0x20;
        fVar9 = (float)(uStack_68 >> 0x20);
        uVar2 = func_0x00f55a1c(&uStack_60,0);
        if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        fVar5 = (float)UnityEngine_Vector2__op_Subtraction(uVar8,uVar3,uVar2,uVar7,0);
        uStack_68._0_4_ = fVar5;
        uStack_68._4_4_ = fVar9;
        fVar6 = (float)func_0x00f55b1c(&uStack_60,0);
        fVar9 = uStack_68._4_4_;
        uStack_68 = CONCAT44(uStack_68._4_4_,(fVar5 + fVar5) / fVar6);
        fVar5 = (float)func_0x00f55b2c(&uStack_60,0);
        uVar7 = uStack_68 & 0xffffffff;
        uStack_68 = CONCAT44((fVar9 + fVar9) / fVar5,(float)uStack_68);
        Scoutible_Game_AvatarBuilder_LookAngleCtrl__SetValue(uVar7,this,0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008d8f94  Scoutible.Game.AvatarBuilder.LookAngleCtrl$$DragHandler_OnDrag
//   void Scoutible_Game_AvatarBuilder_LookAngleCtrl__DragHandler_OnDrag (Scoutible_Game_AvatarBuilder_LookAngleCtrl_o* this, UnityEngine_EventSystems_PointerEventData_o* e, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_LookAngleCtrl__DragHandler_OnDrag(long this,long e,long method)

{
  long *plVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  ulong uVar7;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  ulong uVar8;
  float fVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam0000000001ad710a & 1) == 0) {
    func_0x00876ab4(0x2e4a);
    bRam0000000001ad710a = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  if (((*(long *)(this + 0x18) /*_targetDisplay*/ != 0) &&
      (plVar1 = (long *)UnityEngine_Transform__get_parent(*(long *)(this + 0x18) /*_targetDisplay*/,0),
      plVar1 != (long *)0x0)) && (*plVar1 == _UnityEngine_RectTransform_TypeInfo)) {
    uVar4 = UnityEngine_RectTransform__get_rect(plVar1,0);
    uStack_60 = CONCAT44(in_s1,uVar4);
    uStack_58 = CONCAT44(in_s3,in_s2);
    if (e != 0) {
      uVar4 = *(undefined4 *)(e + 0xe8);
      uVar7 = (ulong)*(uint *)(e + 0xec);
      uVar2 = UnityEngine_EventSystems_PointerEventData__get_pressEventCamera(e,0);
      if (((*(byte *)(_UnityEngine_RectTransformUtility_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_RectTransformUtility_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_RectTransformUtility_TypeInfo);
      }
      uVar3 = UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                        (uVar4,uVar7,plVar1,uVar2,&uStack_68,0);
      if ((uVar3 & 1) != 0) {
        uVar8 = uStack_68 & 0xffffffff;
        uVar3 = uStack_68 >> 0x20;
        fVar9 = (float)(uStack_68 >> 0x20);
        uVar2 = func_0x00f55a1c(&uStack_60,0);
        if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        fVar5 = (float)UnityEngine_Vector2__op_Subtraction(uVar8,uVar3,uVar2,uVar7,0);
        uStack_68._0_4_ = fVar5;
        uStack_68._4_4_ = fVar9;
        fVar6 = (float)func_0x00f55b1c(&uStack_60,0);
        fVar9 = uStack_68._4_4_;
        uStack_68 = CONCAT44(uStack_68._4_4_,(fVar5 + fVar5) / fVar6);
        fVar5 = (float)func_0x00f55b2c(&uStack_60,0);
        uVar7 = uStack_68 & 0xffffffff;
        uStack_68 = CONCAT44((fVar9 + fVar9) / fVar5,(float)uStack_68);
        Scoutible_Game_AvatarBuilder_LookAngleCtrl__SetValue(uVar7,this,1);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008d8f9c  Scoutible.Game.AvatarBuilder.LookAngleCtrl$$DragHandler_OnDragEnd
//   void Scoutible_Game_AvatarBuilder_LookAngleCtrl__DragHandler_OnDragEnd (Scoutible_Game_AvatarBuilder_LookAngleCtrl_o* this, UnityEngine_EventSystems_PointerEventData_o* e, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_LookAngleCtrl__DragHandler_OnDragEnd
               (long this,long e,long method)

{
  long *plVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  ulong uVar7;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  ulong uVar8;
  float fVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam0000000001ad710a & 1) == 0) {
    func_0x00876ab4(0x2e4a);
    bRam0000000001ad710a = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  if (((*(long *)(this + 0x18) /*_targetDisplay*/ != 0) &&
      (plVar1 = (long *)UnityEngine_Transform__get_parent(*(long *)(this + 0x18) /*_targetDisplay*/,0),
      plVar1 != (long *)0x0)) && (*plVar1 == _UnityEngine_RectTransform_TypeInfo)) {
    uVar4 = UnityEngine_RectTransform__get_rect(plVar1,0);
    uStack_60 = CONCAT44(in_s1,uVar4);
    uStack_58 = CONCAT44(in_s3,in_s2);
    if (e != 0) {
      uVar4 = *(undefined4 *)(e + 0xe8);
      uVar7 = (ulong)*(uint *)(e + 0xec);
      uVar2 = UnityEngine_EventSystems_PointerEventData__get_pressEventCamera(e,0);
      if (((*(byte *)(_UnityEngine_RectTransformUtility_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_RectTransformUtility_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_RectTransformUtility_TypeInfo);
      }
      uVar3 = UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                        (uVar4,uVar7,plVar1,uVar2,&uStack_68,0);
      if ((uVar3 & 1) != 0) {
        uVar8 = uStack_68 & 0xffffffff;
        uVar3 = uStack_68 >> 0x20;
        fVar9 = (float)(uStack_68 >> 0x20);
        uVar2 = func_0x00f55a1c(&uStack_60,0);
        if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        fVar5 = (float)UnityEngine_Vector2__op_Subtraction(uVar8,uVar3,uVar2,uVar7,0);
        uStack_68._0_4_ = fVar5;
        uStack_68._4_4_ = fVar9;
        fVar6 = (float)func_0x00f55b1c(&uStack_60,0);
        fVar9 = uStack_68._4_4_;
        uStack_68 = CONCAT44(uStack_68._4_4_,(fVar5 + fVar5) / fVar6);
        fVar5 = (float)func_0x00f55b2c(&uStack_60,0);
        uVar7 = uStack_68 & 0xffffffff;
        uStack_68 = CONCAT44((fVar9 + fVar9) / fVar5,(float)uStack_68);
        Scoutible_Game_AvatarBuilder_LookAngleCtrl__SetValue(uVar7,this,0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008d8fa4  Scoutible.Game.AvatarBuilder.LookAngleCtrl$$.ctor
//   void Scoutible_Game_AvatarBuilder_LookAngleCtrl___ctor (Scoutible_Game_AvatarBuilder_LookAngleCtrl_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_LookAngleCtrl___ctor(long this,long method)

{
  undefined8 uStack_28;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  func_0x0129bc74(0,0,&uStack_18,0);
  *(undefined8 *)(this + 0x28) /*_value*/ = uStack_18;
  uStack_28 = 0;
  func_0x0129bc74(0,0,&uStack_28,0);
  *(undefined8 *)(this + 0x30) /*_reportedDragValue*/ = uStack_28;
  UnityEngine_MonoBehaviour___ctor(this,0);
  return;
}



