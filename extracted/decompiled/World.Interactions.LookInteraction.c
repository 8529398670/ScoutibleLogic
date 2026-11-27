// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Interactions.LookInteraction

// 012ed620  World.Interactions.LookInteraction$$Awake
//   void World_Interactions_LookInteraction__Awake (World_Interactions_LookInteraction_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Interactions_LookInteraction__Awake(long this,long method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long extraout_x1;
  
  if ((bRam0000000001adeba3 & 1) == 0) {
    func_0x00876ab4(0x2e4b);
    bRam0000000001adeba3 = 1;
    method = extraout_x1;
  }
  World_Interactions_InteractionTarget__Awake(this,method);
  uVar1 = *(undefined4 *)(this + 0x60) /*barkOrder*/;
  uVar2 = func_0x00876b7c(_PixelCrushers_DialogueSystem_BarkHistory_TypeInfo);
  PixelCrushers_DialogueSystem_BarkHistory___ctor(uVar2,uVar1,0);
  *(undefined8 *)(this + 0x68) /*history*/ = uVar2;
  return;
}



// 012ed698  World.Interactions.LookInteraction$$Interact
//   void World_Interactions_LookInteraction__Interact (World_Interactions_LookInteraction_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Interactions_LookInteraction__Interact(long this,long character,long method)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  code *pcVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  
  if ((bRam0000000001adeba4 & 1) == 0) {
    func_0x00876ab4(0x2e4c);
    bRam0000000001adeba4 = 1;
  }
  if (*(char *)(this + 0x20) /*interactible*/ == '\0') {
    return;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecb);
    cRam0000000001ad723f = '\x01';
  }
  lVar7 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  lVar3 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
  if (lVar7 == 0) {
LAB_012ed7dc:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  Scoutible_Game_Common_Net_EventLogger__LogEvent
            (lVar7,_STR_interact_object,lVar3,*(long *)(this + 0x50) /*objectID*/,0,0);
  uVar4 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x58) /*barkTitle*/,0);
  if ((uVar4 & 1) == 0) {
    if (character == 0) goto LAB_012ed7dc;
    uVar8 = *(undefined8 *)(this + 0x58) /*barkTitle*/;
    uVar5 = UnityEngine_Component__get_transform(character,0);
    uVar9 = *(undefined8 *)(this + 0x68) /*history*/;
    if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
       && (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo);
    }
    PixelCrushers_DialogueSystem_DialogueManager__Bark(uVar8,uVar5,uVar9,0);
  }
  if ((bRam0000000001adeba0 & 1) == 0) {
    func_0x00876ab4(0x2859);
    bRam0000000001adeba0 = 1;
  }
  lVar3 = _Method_UnityEngine_Events_UnityEvent_GameCharacter__Invoke__;
  lVar7 = *(long *)(this + 0x38) /*onInteract*/;
  if (lVar7 == 0) {
    return;
  }
  if ((bRam0000000001adca82 & 1) == 0) {
    func_0x00876ab4(0x51a9);
    bRam0000000001adca82 = 1;
  }
  if ((lVar7 == 0) ||
     (lVar1 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar7,0), lVar1 == 0)) {
LAB_0100f380:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar4 = (ulong)*(uint *)(lVar1 + 0x18);
  if (0 < (int)*(uint *)(lVar1 + 0x18)) {
    lVar12 = 4;
    do {
      uVar13 = lVar12 - 4;
      if ((uVar4 & 0xffffffff) <= uVar13) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar10 = *(long *)(*(long *)(*(long *)(lVar3 + 0x18) + 0xc0) + 0x18);
      uVar5 = *(undefined8 *)(*(long *)(lVar1 + 0x10) + lVar12 * 8);
      if ((*(byte *)(lVar10 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar10);
      }
      plVar2 = (long *)func_0x00876b6c(uVar5,lVar10);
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
          plVar11 = *(long **)(lVar7 + 0x28);
          plVar2 = *(long **)(*(long *)(lVar1 + 0x10) + lVar12 * 8);
          if (plVar11 == (long *)0x0) {
            plVar11 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar7 + 0x28) = plVar11;
            if (plVar11 == (long *)0x0) goto LAB_0100f380;
          }
          if ((character != 0) &&
             (lVar10 = func_0x00876b6c(character,*(undefined8 *)(*plVar11 + 0x40)), lVar10 == 0)) {
            uVar5 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar5,0);
          }
          if ((int)plVar11[3] == 0) {
            uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar5,0);
          }
          plVar11[4] = character;
          if (plVar2 != (long *)0x0) {
            lVar10 = *(long *)(lVar7 + 0x28);
            pcVar6 = *(code **)(*plVar2 + 0x170);
            uVar5 = *(undefined8 *)(*plVar2 + 0x178);
            goto LAB_0100f318;
          }
          goto LAB_0100f380;
        }
        UnityEngine_Events_InvokableCall__Invoke(lVar10,0);
      }
      else {
        pcVar6 = *(code **)(*plVar2 + 400);
        uVar5 = *(undefined8 *)(*plVar2 + 0x198);
        lVar10 = character;
LAB_0100f318:
        (*pcVar6)(plVar2,lVar10,uVar5);
      }
      uVar4 = (ulong)*(int *)(lVar1 + 0x18);
      lVar10 = lVar12 + -3;
      lVar12 = lVar12 + 1;
    } while (lVar10 < (long)uVar4);
  }
  return;
}



// 012ed7e0  World.Interactions.LookInteraction$$.ctor
//   void World_Interactions_LookInteraction___ctor (World_Interactions_LookInteraction_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Interactions_LookInteraction___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001adeba5 & 1) == 0) {
    func_0x00876ab4(0x2e4d);
    bRam0000000001adeba5 = 1;
  }
  uVar1 = _STR_;
  *(undefined4 *)(this + 0x60) /*barkOrder*/ = 1;
  *(undefined1 *)(this + 0x20) /*interactible*/ = 1;
  *(undefined4 *)(this + 0x24) /*interactRange*/ = 0x3f800000;
  *(undefined8 *)(this + 0x50) /*objectID*/ = uVar1;
  *(undefined8 *)(this + 0x58) /*barkTitle*/ = uVar1;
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



