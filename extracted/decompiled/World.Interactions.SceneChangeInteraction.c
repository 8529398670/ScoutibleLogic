// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Interactions.SceneChangeInteraction

// 012ed850  World.Interactions.SceneChangeInteraction$$Interact
//   void World_Interactions_SceneChangeInteraction__Interact (World_Interactions_SceneChangeInteraction_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Interactions_SceneChangeInteraction__Interact(long this,long character,long method)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  
  if (*(char *)(this + 0x20) /*interactible*/ == '\0') {
    return;
  }
  Scoutible_Game_Common_Controllers_AppStateController__GoToScene
            (*(long *)(this + 0x50) /*sceneName*/,*(long *)(this + 0x58) /*entryPointName*/,0);
  if ((bRam0000000001adeba0 & 1) == 0) {
    func_0x00876ab4(0x2859);
    bRam0000000001adeba0 = 1;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_GameCharacter__Invoke__;
  lVar4 = *(long *)(this + 0x38) /*onInteract*/;
  if (lVar4 == 0) {
    return;
  }
  if ((bRam0000000001adca82 & 1) == 0) {
    func_0x00876ab4(0x51a9);
    bRam0000000001adca82 = 1;
  }
  if ((lVar4 == 0) ||
     (lVar2 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar4,0), lVar2 == 0)) {
LAB_0100f380:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = (ulong)*(uint *)(lVar2 + 0x18);
  if (0 < (int)*(uint *)(lVar2 + 0x18)) {
    lVar10 = 4;
    do {
      uVar11 = lVar10 - 4;
      if ((uVar5 & 0xffffffff) <= uVar11) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar7 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x18);
      uVar9 = *(undefined8 *)(*(long *)(lVar2 + 0x10) + lVar10 * 8);
      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar7);
      }
      plVar3 = (long *)func_0x00876b6c(uVar9,lVar7);
      if (plVar3 == (long *)0x0) {
        if (*(uint *)(lVar2 + 0x18) <= uVar11) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar2 + 0x10) + lVar10 * 8),
                                _UnityEngine_Events_InvokableCall_TypeInfo);
        if (lVar7 == 0) {
          if (*(uint *)(lVar2 + 0x18) <= uVar11) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar8 = *(long **)(lVar4 + 0x28);
          plVar3 = *(long **)(*(long *)(lVar2 + 0x10) + lVar10 * 8);
          if (plVar8 == (long *)0x0) {
            plVar8 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar4 + 0x28) = plVar8;
            if (plVar8 == (long *)0x0) goto LAB_0100f380;
          }
          if ((character != 0) &&
             (lVar7 = func_0x00876b6c(character,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
            uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          if ((int)plVar8[3] == 0) {
            uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          plVar8[4] = character;
          if (plVar3 != (long *)0x0) {
            lVar7 = *(long *)(lVar4 + 0x28);
            pcVar6 = *(code **)(*plVar3 + 0x170);
            uVar9 = *(undefined8 *)(*plVar3 + 0x178);
            goto LAB_0100f318;
          }
          goto LAB_0100f380;
        }
        UnityEngine_Events_InvokableCall__Invoke(lVar7,0);
      }
      else {
        pcVar6 = *(code **)(*plVar3 + 400);
        uVar9 = *(undefined8 *)(*plVar3 + 0x198);
        lVar7 = character;
LAB_0100f318:
        (*pcVar6)(plVar3,lVar7,uVar9);
      }
      uVar5 = (ulong)*(int *)(lVar2 + 0x18);
      lVar7 = lVar10 + -3;
      lVar10 = lVar10 + 1;
    } while (lVar7 < (long)uVar5);
  }
  return;
}



// 012ed894  World.Interactions.SceneChangeInteraction$$.ctor
//   void World_Interactions_SceneChangeInteraction___ctor (World_Interactions_SceneChangeInteraction_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Interactions_SceneChangeInteraction___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001adeba6 & 1) == 0) {
    func_0x00876ab4(0x3f1f);
    bRam0000000001adeba6 = 1;
  }
  uVar1 = _STR_;
  *(undefined1 *)(this + 0x20) /*interactible*/ = 1;
  *(undefined4 *)(this + 0x24) /*interactRange*/ = 0x3f800000;
  *(undefined1 *)(this + 0x48) /*_isAlive*/ = 1;
  *(undefined8 *)(this + 0x50) /*sceneName*/ = uVar1;
  *(undefined8 *)(this + 0x58) /*entryPointName*/ = uVar1;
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



