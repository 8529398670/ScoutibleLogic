// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Dialogue.DialogueSystemCallbackMap

// 00c738dc  Dialogue.DialogueSystemCallbackMap$$OnConversationStart
//   void Dialogue_DialogueSystemCallbackMap__OnConversationStart (Dialogue_DialogueSystemCallbackMap_o* this, UnityEngine_Transform_o* actor, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialogue_DialogueSystemCallbackMap__OnConversationStart(long this,long actor,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long extraout_x1;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  
  if ((bRam0000000001ad977b & 1) == 0) {
    func_0x00876ab4(0x1778);
    bRam0000000001ad977b = 1;
    actor = extraout_x1;
  }
  lVar7 = *(long *)(this + 0x18) /*onConversationStart*/;
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo,actor);
  }
  lVar2 = PixelCrushers_DialogueSystem_DialogueManager__get_LastConversationStarted(0);
  lVar1 = _Method_UnityEngine_Events_UnityEvent_string__Invoke__;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adca82 & 1) == 0) {
    func_0x00876ab4(0x51a9);
    bRam0000000001adca82 = 1;
  }
  if ((lVar7 == 0) ||
     (lVar3 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar7,0), lVar3 == 0)) {
LAB_0100f380:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = (ulong)*(uint *)(lVar3 + 0x18);
  if (0 < (int)*(uint *)(lVar3 + 0x18)) {
    lVar11 = 4;
    do {
      uVar12 = lVar11 - 4;
      if ((uVar5 & 0xffffffff) <= uVar12) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar8 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x18);
      uVar10 = *(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar11 * 8);
      if ((*(byte *)(lVar8 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar8);
      }
      plVar4 = (long *)func_0x00876b6c(uVar10,lVar8);
      if (plVar4 == (long *)0x0) {
        if (*(uint *)(lVar3 + 0x18) <= uVar12) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar8 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar11 * 8),
                                _UnityEngine_Events_InvokableCall_TypeInfo);
        if (lVar8 == 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar12) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar9 = *(long **)(lVar7 + 0x28);
          plVar4 = *(long **)(*(long *)(lVar3 + 0x10) + lVar11 * 8);
          if (plVar9 == (long *)0x0) {
            plVar9 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar7 + 0x28) = plVar9;
            if (plVar9 == (long *)0x0) goto LAB_0100f380;
          }
          if ((lVar2 != 0) &&
             (lVar8 = func_0x00876b6c(lVar2,*(undefined8 *)(*plVar9 + 0x40)), lVar8 == 0)) {
            uVar10 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar10,0);
          }
          if ((int)plVar9[3] == 0) {
            uVar10 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar10,0);
          }
          plVar9[4] = lVar2;
          if (plVar4 != (long *)0x0) {
            lVar8 = *(long *)(lVar7 + 0x28);
            pcVar6 = *(code **)(*plVar4 + 0x170);
            uVar10 = *(undefined8 *)(*plVar4 + 0x178);
            goto LAB_0100f318;
          }
          goto LAB_0100f380;
        }
        UnityEngine_Events_InvokableCall__Invoke(lVar8,0);
      }
      else {
        pcVar6 = *(code **)(*plVar4 + 400);
        uVar10 = *(undefined8 *)(*plVar4 + 0x198);
        lVar8 = lVar2;
LAB_0100f318:
        (*pcVar6)(plVar4,lVar8,uVar10);
      }
      uVar5 = (ulong)*(int *)(lVar3 + 0x18);
      lVar8 = lVar11 + -3;
      lVar11 = lVar11 + 1;
    } while (lVar8 < (long)uVar5);
  }
  return;
}



// 00c73964  Dialogue.DialogueSystemCallbackMap$$OnConversationEnd
//   void Dialogue_DialogueSystemCallbackMap__OnConversationEnd (Dialogue_DialogueSystemCallbackMap_o* this, UnityEngine_Transform_o* actor, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialogue_DialogueSystemCallbackMap__OnConversationEnd(long this,long actor,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long extraout_x1;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  
  if ((bRam0000000001ad977c & 1) == 0) {
    func_0x00876ab4(0x1775);
    bRam0000000001ad977c = 1;
    actor = extraout_x1;
  }
  lVar7 = *(long *)(this + 0x20) /*onConversationEnd*/;
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo,actor);
  }
  lVar2 = PixelCrushers_DialogueSystem_DialogueManager__get_LastConversationStarted(0);
  lVar1 = _Method_UnityEngine_Events_UnityEvent_string__Invoke__;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adca82 & 1) == 0) {
    func_0x00876ab4(0x51a9);
    bRam0000000001adca82 = 1;
  }
  if ((lVar7 == 0) ||
     (lVar3 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar7,0), lVar3 == 0)) {
LAB_0100f380:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = (ulong)*(uint *)(lVar3 + 0x18);
  if (0 < (int)*(uint *)(lVar3 + 0x18)) {
    lVar11 = 4;
    do {
      uVar12 = lVar11 - 4;
      if ((uVar5 & 0xffffffff) <= uVar12) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar8 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x18);
      uVar10 = *(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar11 * 8);
      if ((*(byte *)(lVar8 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar8);
      }
      plVar4 = (long *)func_0x00876b6c(uVar10,lVar8);
      if (plVar4 == (long *)0x0) {
        if (*(uint *)(lVar3 + 0x18) <= uVar12) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar8 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar11 * 8),
                                _UnityEngine_Events_InvokableCall_TypeInfo);
        if (lVar8 == 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar12) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar9 = *(long **)(lVar7 + 0x28);
          plVar4 = *(long **)(*(long *)(lVar3 + 0x10) + lVar11 * 8);
          if (plVar9 == (long *)0x0) {
            plVar9 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar7 + 0x28) = plVar9;
            if (plVar9 == (long *)0x0) goto LAB_0100f380;
          }
          if ((lVar2 != 0) &&
             (lVar8 = func_0x00876b6c(lVar2,*(undefined8 *)(*plVar9 + 0x40)), lVar8 == 0)) {
            uVar10 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar10,0);
          }
          if ((int)plVar9[3] == 0) {
            uVar10 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar10,0);
          }
          plVar9[4] = lVar2;
          if (plVar4 != (long *)0x0) {
            lVar8 = *(long *)(lVar7 + 0x28);
            pcVar6 = *(code **)(*plVar4 + 0x170);
            uVar10 = *(undefined8 *)(*plVar4 + 0x178);
            goto LAB_0100f318;
          }
          goto LAB_0100f380;
        }
        UnityEngine_Events_InvokableCall__Invoke(lVar8,0);
      }
      else {
        pcVar6 = *(code **)(*plVar4 + 400);
        uVar10 = *(undefined8 *)(*plVar4 + 0x198);
        lVar8 = lVar2;
LAB_0100f318:
        (*pcVar6)(plVar4,lVar8,uVar10);
      }
      uVar5 = (ulong)*(int *)(lVar3 + 0x18);
      lVar8 = lVar11 + -3;
      lVar11 = lVar11 + 1;
    } while (lVar8 < (long)uVar5);
  }
  return;
}



// 00c739ec  Dialogue.DialogueSystemCallbackMap$$OnLinkedConversationStart
//   void Dialogue_DialogueSystemCallbackMap__OnLinkedConversationStart (Dialogue_DialogueSystemCallbackMap_o* this, UnityEngine_Transform_o* actor, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialogue_DialogueSystemCallbackMap__OnLinkedConversationStart
               (long this,long actor,long method)

{
  return;
}



// 00c739f0  Dialogue.DialogueSystemCallbackMap$$OnConversationLine
//   void Dialogue_DialogueSystemCallbackMap__OnConversationLine (Dialogue_DialogueSystemCallbackMap_o* this, PixelCrushers_DialogueSystem_Subtitle_o* subtitle, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialogue_DialogueSystemCallbackMap__OnConversationLine(long this,long subtitle,long method)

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
  
  if ((bRam0000000001ad977d & 1) == 0) {
    func_0x00876ab4(0x1777);
    bRam0000000001ad977d = 1;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_Subtitle__Invoke__;
  lVar2 = *(long *)(this + 0x28) /*onConversationLine*/;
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
          if ((subtitle != 0) &&
             (lVar7 = func_0x00876b6c(subtitle,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
            uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          if ((int)plVar8[3] == 0) {
            uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          plVar8[4] = subtitle;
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
        lVar7 = subtitle;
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



// 00c73a58  Dialogue.DialogueSystemCallbackMap$$OnConversationLineCancelled
//   void Dialogue_DialogueSystemCallbackMap__OnConversationLineCancelled (Dialogue_DialogueSystemCallbackMap_o* this, PixelCrushers_DialogueSystem_Subtitle_o* subtitle, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialogue_DialogueSystemCallbackMap__OnConversationLineCancelled
               (long this,long subtitle,long method)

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
  
  if ((bRam0000000001ad977e & 1) == 0) {
    func_0x00876ab4(0x1776);
    bRam0000000001ad977e = 1;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_Subtitle__Invoke__;
  lVar2 = *(long *)(this + 0x30) /*onConversationLineSkipped*/;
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
          if ((subtitle != 0) &&
             (lVar7 = func_0x00876b6c(subtitle,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
            uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          if ((int)plVar8[3] == 0) {
            uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          plVar8[4] = subtitle;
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
        lVar7 = subtitle;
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



// 00c73ac0  Dialogue.DialogueSystemCallbackMap$$OnBarkLine
//   void Dialogue_DialogueSystemCallbackMap__OnBarkLine (Dialogue_DialogueSystemCallbackMap_o* this, PixelCrushers_DialogueSystem_Subtitle_o* subtitle, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialogue_DialogueSystemCallbackMap__OnBarkLine(long this,long subtitle,long method)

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
  
  if ((bRam0000000001ad977f & 1) == 0) {
    func_0x00876ab4(0x1774);
    bRam0000000001ad977f = 1;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_Subtitle__Invoke__;
  lVar2 = *(long *)(this + 0x38) /*onBarkLine*/;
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
          if ((subtitle != 0) &&
             (lVar7 = func_0x00876b6c(subtitle,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
            uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          if ((int)plVar8[3] == 0) {
            uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          plVar8[4] = subtitle;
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
        lVar7 = subtitle;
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



// 00c73b28  Dialogue.DialogueSystemCallbackMap$$OnQuestStateChange
//   void Dialogue_DialogueSystemCallbackMap__OnQuestStateChange (Dialogue_DialogueSystemCallbackMap_o* this, System_String_o* title, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialogue_DialogueSystemCallbackMap__OnQuestStateChange(long this,long title,long method)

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
  
  if ((bRam0000000001ad9780 & 1) == 0) {
    func_0x00876ab4(0x1779);
    bRam0000000001ad9780 = 1;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_string__Invoke__;
  lVar2 = *(long *)(this + 0x40) /*onQuestStateChange*/;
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
          if ((title != 0) &&
             (lVar7 = func_0x00876b6c(title,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
            uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          if ((int)plVar8[3] == 0) {
            uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          plVar8[4] = title;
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
        lVar7 = title;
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



// 00c73b90  Dialogue.DialogueSystemCallbackMap$$.ctor
//   void Dialogue_DialogueSystemCallbackMap___ctor (Dialogue_DialogueSystemCallbackMap_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialogue_DialogueSystemCallbackMap___ctor(long this,long method)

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



