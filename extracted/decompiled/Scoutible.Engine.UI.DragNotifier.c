// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.UI.DragNotifier

// 009e98b8  Scoutible.Engine.UI.DragNotifier$$get_rectTransform
//   UnityEngine_RectTransform_o* Scoutible_Engine_UI_DragNotifier__get_rectTransform (Scoutible_Engine_UI_DragNotifier_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_DragNotifier__get_rectTransform(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad7b05 & 1) == 0) {
    func_0x00876ab4(0x1a10);
    bRam0000000001ad7b05 = 1;
  }
  lVar1 = _Method_UnityEngine_Component_GetComponent_RectTransform___;
  if ((bRam0000000001ad926c & 1) == 0) {
    func_0x00876ab4(0x100d);
    bRam0000000001ad926c = 1;
  }
  uStack_38 = 0;
  uVar2 = **(undefined8 **)(lVar1 + 0x30);
  if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = System_Type__GetTypeFromHandle(uVar2,0);
  if (this == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Component__GetComponentFastPath(this,uVar2,&uStack_38,0);
  return 0;
}



// 009e9908  Scoutible.Engine.UI.DragNotifier$$UnityEngine.EventSystems.IBeginDragHandler.OnBeginDrag
//   void Scoutible_Engine_UI_DragNotifier__UnityEngine_EventSystems_IBeginDragHandler_OnBeginDrag (Scoutible_Engine_UI_DragNotifier_o* this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_DragNotifier__UnityEngine_EventSystems_IBeginDragHandler_OnBeginDrag
               (long this,long eventData,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  
  if ((bRam0000000001ad7b06 & 1) == 0) {
    func_0x00876ab4(0x1a0d);
    bRam0000000001ad7b06 = 1;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_PointerEventData__Invoke__;
  lVar2 = *(long *)(this + 0x18) /*onDragStart*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adca82 & 1) == 0) {
    func_0x00876ab4(0x51a9);
    bRam0000000001adca82 = 1;
  }
  if ((lVar2 == 0) ||
     (lVar3 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar2,0), lVar3 == 0)) {
LAB_0100f380:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = (ulong)*(uint *)(lVar3 + 0x18);
  if (0 < (int)*(uint *)(lVar3 + 0x18)) {
    lVar10 = 4;
    do {
      uVar11 = lVar10 - 4;
      if ((uVar5 & 0xffffffff) <= uVar11) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar7 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x18);
      uVar9 = *(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar10 * 8);
      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar7);
      }
      plVar4 = (long *)func_0x00876b6c(uVar9,lVar7);
      if (plVar4 == (long *)0x0) {
        if (*(uint *)(lVar3 + 0x18) <= uVar11) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar10 * 8),
                                _UnityEngine_Events_InvokableCall_TypeInfo);
        if (lVar7 == 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar11) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar8 = *(long **)(lVar2 + 0x28);
          plVar4 = *(long **)(*(long *)(lVar3 + 0x10) + lVar10 * 8);
          if (plVar8 == (long *)0x0) {
            plVar8 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar2 + 0x28) = plVar8;
            if (plVar8 == (long *)0x0) goto LAB_0100f380;
          }
          if ((eventData != 0) &&
             (lVar7 = func_0x00876b6c(eventData,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
            uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          if ((int)plVar8[3] == 0) {
            uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          plVar8[4] = eventData;
          if (plVar4 != (long *)0x0) {
            lVar7 = *(long *)(lVar2 + 0x28);
            pcVar6 = *(code **)(*plVar4 + 0x170);
            uVar9 = *(undefined8 *)(*plVar4 + 0x178);
            goto LAB_0100f318;
          }
          goto LAB_0100f380;
        }
        UnityEngine_Events_InvokableCall__Invoke(lVar7,0);
      }
      else {
        pcVar6 = *(code **)(*plVar4 + 400);
        uVar9 = *(undefined8 *)(*plVar4 + 0x198);
        lVar7 = eventData;
LAB_0100f318:
        (*pcVar6)(plVar4,lVar7,uVar9);
      }
      uVar5 = (ulong)*(int *)(lVar3 + 0x18);
      lVar7 = lVar10 + -3;
      lVar10 = lVar10 + 1;
    } while (lVar7 < (long)uVar5);
  }
  return;
}



// 009e9970  Scoutible.Engine.UI.DragNotifier$$UnityEngine.EventSystems.IDragHandler.OnDrag
//   void Scoutible_Engine_UI_DragNotifier__UnityEngine_EventSystems_IDragHandler_OnDrag (Scoutible_Engine_UI_DragNotifier_o* this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_DragNotifier__UnityEngine_EventSystems_IDragHandler_OnDrag
               (long this,long eventData,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  
  if ((bRam0000000001ad7b07 & 1) == 0) {
    func_0x00876ab4(0x1a0e);
    bRam0000000001ad7b07 = 1;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_PointerEventData__Invoke__;
  lVar2 = *(long *)(this + 0x20) /*onDrag*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adca82 & 1) == 0) {
    func_0x00876ab4(0x51a9);
    bRam0000000001adca82 = 1;
  }
  if ((lVar2 == 0) ||
     (lVar3 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar2,0), lVar3 == 0)) {
LAB_0100f380:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = (ulong)*(uint *)(lVar3 + 0x18);
  if (0 < (int)*(uint *)(lVar3 + 0x18)) {
    lVar10 = 4;
    do {
      uVar11 = lVar10 - 4;
      if ((uVar5 & 0xffffffff) <= uVar11) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar7 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x18);
      uVar9 = *(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar10 * 8);
      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar7);
      }
      plVar4 = (long *)func_0x00876b6c(uVar9,lVar7);
      if (plVar4 == (long *)0x0) {
        if (*(uint *)(lVar3 + 0x18) <= uVar11) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar10 * 8),
                                _UnityEngine_Events_InvokableCall_TypeInfo);
        if (lVar7 == 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar11) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar8 = *(long **)(lVar2 + 0x28);
          plVar4 = *(long **)(*(long *)(lVar3 + 0x10) + lVar10 * 8);
          if (plVar8 == (long *)0x0) {
            plVar8 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar2 + 0x28) = plVar8;
            if (plVar8 == (long *)0x0) goto LAB_0100f380;
          }
          if ((eventData != 0) &&
             (lVar7 = func_0x00876b6c(eventData,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
            uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          if ((int)plVar8[3] == 0) {
            uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          plVar8[4] = eventData;
          if (plVar4 != (long *)0x0) {
            lVar7 = *(long *)(lVar2 + 0x28);
            pcVar6 = *(code **)(*plVar4 + 0x170);
            uVar9 = *(undefined8 *)(*plVar4 + 0x178);
            goto LAB_0100f318;
          }
          goto LAB_0100f380;
        }
        UnityEngine_Events_InvokableCall__Invoke(lVar7,0);
      }
      else {
        pcVar6 = *(code **)(*plVar4 + 400);
        uVar9 = *(undefined8 *)(*plVar4 + 0x198);
        lVar7 = eventData;
LAB_0100f318:
        (*pcVar6)(plVar4,lVar7,uVar9);
      }
      uVar5 = (ulong)*(int *)(lVar3 + 0x18);
      lVar7 = lVar10 + -3;
      lVar10 = lVar10 + 1;
    } while (lVar7 < (long)uVar5);
  }
  return;
}



// 009e99d8  Scoutible.Engine.UI.DragNotifier$$UnityEngine.EventSystems.IEndDragHandler.OnEndDrag
//   void Scoutible_Engine_UI_DragNotifier__UnityEngine_EventSystems_IEndDragHandler_OnEndDrag (Scoutible_Engine_UI_DragNotifier_o* this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_DragNotifier__UnityEngine_EventSystems_IEndDragHandler_OnEndDrag
               (long this,long eventData,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  
  if ((bRam0000000001ad7b08 & 1) == 0) {
    func_0x00876ab4(0x1a0f);
    bRam0000000001ad7b08 = 1;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_PointerEventData__Invoke__;
  lVar2 = *(long *)(this + 0x28) /*onDragEnd*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adca82 & 1) == 0) {
    func_0x00876ab4(0x51a9);
    bRam0000000001adca82 = 1;
  }
  if ((lVar2 == 0) ||
     (lVar3 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar2,0), lVar3 == 0)) {
LAB_0100f380:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = (ulong)*(uint *)(lVar3 + 0x18);
  if (0 < (int)*(uint *)(lVar3 + 0x18)) {
    lVar10 = 4;
    do {
      uVar11 = lVar10 - 4;
      if ((uVar5 & 0xffffffff) <= uVar11) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar7 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x18);
      uVar9 = *(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar10 * 8);
      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar7);
      }
      plVar4 = (long *)func_0x00876b6c(uVar9,lVar7);
      if (plVar4 == (long *)0x0) {
        if (*(uint *)(lVar3 + 0x18) <= uVar11) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar10 * 8),
                                _UnityEngine_Events_InvokableCall_TypeInfo);
        if (lVar7 == 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar11) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar8 = *(long **)(lVar2 + 0x28);
          plVar4 = *(long **)(*(long *)(lVar3 + 0x10) + lVar10 * 8);
          if (plVar8 == (long *)0x0) {
            plVar8 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar2 + 0x28) = plVar8;
            if (plVar8 == (long *)0x0) goto LAB_0100f380;
          }
          if ((eventData != 0) &&
             (lVar7 = func_0x00876b6c(eventData,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
            uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          if ((int)plVar8[3] == 0) {
            uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          plVar8[4] = eventData;
          if (plVar4 != (long *)0x0) {
            lVar7 = *(long *)(lVar2 + 0x28);
            pcVar6 = *(code **)(*plVar4 + 0x170);
            uVar9 = *(undefined8 *)(*plVar4 + 0x178);
            goto LAB_0100f318;
          }
          goto LAB_0100f380;
        }
        UnityEngine_Events_InvokableCall__Invoke(lVar7,0);
      }
      else {
        pcVar6 = *(code **)(*plVar4 + 400);
        uVar9 = *(undefined8 *)(*plVar4 + 0x198);
        lVar7 = eventData;
LAB_0100f318:
        (*pcVar6)(plVar4,lVar7,uVar9);
      }
      uVar5 = (ulong)*(int *)(lVar3 + 0x18);
      lVar7 = lVar10 + -3;
      lVar10 = lVar10 + 1;
    } while (lVar7 < (long)uVar5);
  }
  return;
}



// 009e9a40  Scoutible.Engine.UI.DragNotifier$$.ctor
//   void Scoutible_Engine_UI_DragNotifier___ctor (Scoutible_Engine_UI_DragNotifier_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_DragNotifier___ctor(long this,long method)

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



