// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Interactions.TalkInteraction

// 012ed900  World.Interactions.TalkInteraction$$Interact
//   void World_Interactions_TalkInteraction__Interact (World_Interactions_TalkInteraction_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Interactions_TalkInteraction__Interact(long this,long character,long method)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  code *pcVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  
  if ((bRam0000000001adeba7 & 1) == 0) {
    func_0x00876ab4(0x4813);
    bRam0000000001adeba7 = 1;
  }
  if (*(char *)(this + 0x20) /*interactible*/ == '\0') {
    return;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecb);
    cRam0000000001ad723f = '\x01';
  }
  lVar8 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  lVar3 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
  if (((*(long *)(this + 0x58) /*npc*/ != 0) && (lVar8 != 0)) &&
     (Scoutible_Game_Common_Net_EventLogger__LogEvent
                (lVar8,_STR_interact_npc,lVar3,*(long *)(*(long *)(this + 0x58) /*npc*/ + 0x48),0,0),
     character != 0)) {
    uVar9 = *(undefined8 *)(this + 0x50) /*title*/;
    uVar4 = UnityEngine_Component__get_transform(character,0);
    if (*(long *)(this + 0x58) /*npc*/ != 0) {
      uVar5 = UnityEngine_Component__get_transform(*(long *)(this + 0x58) /*npc*/,0);
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0
          ) && (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo);
      }
      PixelCrushers_DialogueSystem_DialogueManager__StartConversation(uVar9,uVar4,uVar5,0);
      if ((bRam0000000001adeba0 & 1) == 0) {
        func_0x00876ab4(0x2859);
        bRam0000000001adeba0 = 1;
      }
      lVar3 = _Method_UnityEngine_Events_UnityEvent_GameCharacter__Invoke__;
      lVar8 = *(long *)(this + 0x38) /*onInteract*/;
      if (lVar8 == 0) {
        return;
      }
      if ((bRam0000000001adca82 & 1) == 0) {
        func_0x00876ab4(0x51a9);
        bRam0000000001adca82 = 1;
      }
      if ((lVar8 == 0) ||
         (lVar1 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar8,0), lVar1 == 0)) {
LAB_0100f380:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar6 = (ulong)*(uint *)(lVar1 + 0x18);
      if (0 < (int)*(uint *)(lVar1 + 0x18)) {
        lVar12 = 4;
        do {
          uVar13 = lVar12 - 4;
          if ((uVar6 & 0xffffffff) <= uVar13) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar10 = *(long *)(*(long *)(*(long *)(lVar3 + 0x18) + 0xc0) + 0x18);
          uVar4 = *(undefined8 *)(*(long *)(lVar1 + 0x10) + lVar12 * 8);
          if ((*(byte *)(lVar10 + 0x12e) & 1) == 0) {
            func_0x00828290(lVar10);
          }
          plVar2 = (long *)func_0x00876b6c(uVar4,lVar10);
          if (plVar2 == (long *)0x0) {
            if (*(uint *)(lVar1 + 0x18) <= uVar13) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar10 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar1 + 0x10) + lVar12 * 8),
                                     _UnityEngine_Events_InvokableCall_TypeInfo);
            if (lVar10 == 0) {
              if (*(uint *)(lVar1 + 0x18) <= uVar13) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              plVar11 = *(long **)(lVar8 + 0x28);
              plVar2 = *(long **)(*(long *)(lVar1 + 0x10) + lVar12 * 8);
              if (plVar11 == (long *)0x0) {
                plVar11 = (long *)func_0x00876ac4(_object___TypeInfo,1);
                *(long **)(lVar8 + 0x28) = plVar11;
                if (plVar11 == (long *)0x0) goto LAB_0100f380;
              }
              if ((character != 0) &&
                 (lVar10 = func_0x00876b6c(character,*(undefined8 *)(*plVar11 + 0x40)), lVar10 == 0)
                 ) {
                uVar4 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
                FUN_00876b50(uVar4,0);
              }
              if ((int)plVar11[3] == 0) {
                uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                FUN_00876b50(uVar4,0);
              }
              plVar11[4] = character;
              if (plVar2 != (long *)0x0) {
                lVar10 = *(long *)(lVar8 + 0x28);
                pcVar7 = *(code **)(*plVar2 + 0x170);
                uVar4 = *(undefined8 *)(*plVar2 + 0x178);
                goto LAB_0100f318;
              }
              goto LAB_0100f380;
            }
            UnityEngine_Events_InvokableCall__Invoke(lVar10,0);
          }
          else {
            pcVar7 = *(code **)(*plVar2 + 400);
            uVar4 = *(undefined8 *)(*plVar2 + 0x198);
            lVar10 = character;
LAB_0100f318:
            (*pcVar7)(plVar2,lVar10,uVar4);
          }
          uVar6 = (ulong)*(int *)(lVar1 + 0x18);
          lVar10 = lVar12 + -3;
          lVar12 = lVar12 + 1;
        } while (lVar10 < (long)uVar6);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012eda54  World.Interactions.TalkInteraction$$.ctor
//   void World_Interactions_TalkInteraction___ctor (World_Interactions_TalkInteraction_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Interactions_TalkInteraction___ctor(long this,long method)

{
  *(undefined1 *)(this + 0x20) /*interactible*/ = 1;
  *(undefined4 *)(this + 0x24) /*interactRange*/ = 0x3f800000;
  *(undefined1 *)(this + 0x48) /*_isAlive*/ = 1;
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



