// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Interactions.InteractionTarget

// 012ed32c  World.Interactions.InteractionTarget$$get_isAlive
//   bool World_Interactions_InteractionTarget__get_isAlive (World_Interactions_InteractionTarget_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_Interactions_InteractionTarget__get_isAlive(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x48) /*_isAlive*/;
}



// 012ed334  World.Interactions.InteractionTarget$$get_isDead
//   bool World_Interactions_InteractionTarget__get_isDead (World_Interactions_InteractionTarget_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_Interactions_InteractionTarget__get_isDead(long this,long method)

{
  return *(char *)(this + 0x48) /*_isAlive*/ == '\0';
}



// 012ed344  World.Interactions.InteractionTarget$$Awake
//   void World_Interactions_InteractionTarget__Awake (World_Interactions_InteractionTarget_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Interactions_InteractionTarget__Awake(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  undefined8 uVar2;
  
  if ((bRam0000000001adeb9d & 1) == 0) {
    func_0x00876ab4(0x2857);
    bRam0000000001adeb9d = 1;
    method = extraout_x1;
  }
  uVar2 = *(undefined8 *)(this + 0x18) /*primaryGameObject*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
  if ((uVar1 & 1) == 0) {
    uVar2 = UnityEngine_Component__get_gameObject(this,0);
    *(undefined8 *)(this + 0x18) /*primaryGameObject*/ = uVar2;
  }
  return;
}



// 012ed3c8  World.Interactions.InteractionTarget$$Target
//   void World_Interactions_InteractionTarget__Target (World_Interactions_InteractionTarget_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Interactions_InteractionTarget__Target(long this,long character,long method)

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
  
  if ((bRam0000000001adeb9e & 1) == 0) {
    func_0x00876ab4(0x285a);
    bRam0000000001adeb9e = 1;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_GameCharacter__Invoke__;
  lVar4 = *(long *)(this + 0x28) /*onTarget*/;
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



// 012ed43c  World.Interactions.InteractionTarget$$Untarget
//   void World_Interactions_InteractionTarget__Untarget (World_Interactions_InteractionTarget_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Interactions_InteractionTarget__Untarget(long this,long character,long method)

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
  
  if ((bRam0000000001adeb9f & 1) == 0) {
    func_0x00876ab4(0x285b);
    bRam0000000001adeb9f = 1;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_GameCharacter__Invoke__;
  lVar4 = *(long *)(this + 0x30) /*onUntarget*/;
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



// 012ed4b0  World.Interactions.InteractionTarget$$Interact
//   void World_Interactions_InteractionTarget__Interact (World_Interactions_InteractionTarget_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Interactions_InteractionTarget__Interact(long this,long character,long method)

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



// 012ed524  World.Interactions.InteractionTarget$$Die
//   void World_Interactions_InteractionTarget__Die (World_Interactions_InteractionTarget_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Interactions_InteractionTarget__Die(long this,long method)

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
  long extraout_x1_03;
  long lVar8;
  long lVar9;
  int *piVar10;
  undefined8 uVar11;
  code *pcVar12;
  long lVar13;
  long *plVar14;
  long lStack_48;
  
  if ((bRam0000000001adeba1 & 1) == 0) {
    func_0x00876ab4(0x2858);
    bRam0000000001adeba1 = 1;
    method = extraout_x1_03;
  }
  *(undefined1 *)(this + 0x48) /*_isAlive*/ = 0;
  *(undefined1 *)(this + 0x20) /*interactible*/ = 0;
  uVar11 = *(undefined8 *)(this + 0x18) /*primaryGameObject*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  UnityEngine_Object__Destroy(uVar11,0);
  lVar7 = *(long *)(this + 0x40) /*onDeath*/;
  if (lVar7 == 0) {
    return;
  }
  uVar11 = 0;
  lStack_48 = lVar7;
  lVar8 = *(long *)(lVar7 + 0x68);
  if (lVar8 == 0) {
    plVar14 = &lStack_48;
    lVar13 = 1;
  }
  else {
    lVar13 = *(long *)(lVar8 + 0x18);
    if (lVar13 == 0) {
      return;
    }
    plVar14 = (long *)(lVar8 + 0x20);
  }
  lVar8 = 0;
  do {
    lVar9 = plVar14[lVar8];
    plVar1 = *(long **)(lVar9 + 0x20);
    lVar3 = *(long *)(lVar9 + 0x28);
    pcVar12 = *(code **)(lVar9 + 0x10);
    if (*(short *)(lVar3 + 0x48) == -1) {
      func_0x00876b68(lVar3,uVar11);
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
          uVar11 = extraout_x1;
          goto LAB_00e254b0;
        }
        lVar3 = func_0x00876ad8(lVar3);
        lVar9 = *plVar1;
        if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
          uVar5 = 0;
          piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == lVar3) {
              puVar4 = (undefined8 *)(lVar9 + (ulong)(*piVar10 + (uint)uVar2) * 0x10 + 0x130);
              goto LAB_00e253cc;
            }
            uVar5 = uVar5 + 1;
            piVar10 = piVar10 + 4;
          } while (uVar5 < *(ushort *)(lVar9 + 0x126));
        }
        puVar4 = (undefined8 *)func_0x00828490(plVar1,lVar3,(ulong)uVar2);
LAB_00e253cc:
        pcVar12 = (code *)*puVar4;
        puVar4 = (undefined8 *)puVar4[1];
      }
      else {
        if ((uVar6 & 1) == 0) {
          uVar11 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138);
        }
        else {
          lVar9 = *plVar1;
          if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
            uVar5 = 0;
            piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)(lVar3 + 0x18)) {
                lVar9 = lVar9 + (ulong)(*piVar10 + (uint)*(ushort *)(lVar3 + 0x48)) * 0x10 + 0x130;
                goto LAB_00e253a4;
              }
              uVar5 = uVar5 + 1;
              piVar10 = piVar10 + 4;
            } while (uVar5 < *(ushort *)(lVar9 + 0x126));
          }
          lVar9 = func_0x00828490(plVar1);
LAB_00e253a4:
          uVar11 = *(undefined8 *)(lVar9 + 8);
        }
        puVar4 = (undefined8 *)func_0x00876b5c(uVar11,lVar3);
        pcVar12 = (code *)*puVar4;
      }
      (*pcVar12)(plVar1,puVar4);
      uVar11 = extraout_x1_00;
    }
    else if (*(char *)(lVar3 + 0x4a) == '\0') {
      (*pcVar12)(lVar3);
      uVar11 = extraout_x1_01;
    }
    else {
LAB_00e254a4:
      (*pcVar12)(plVar1,lVar3);
      uVar11 = extraout_x1_02;
    }
LAB_00e254b0:
    lVar8 = lVar8 + 1;
    if (lVar8 == lVar13) {
      return;
    }
  } while( true );
}



// 012ed5b4  World.Interactions.InteractionTarget$$.ctor
//   void World_Interactions_InteractionTarget___ctor (World_Interactions_InteractionTarget_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Interactions_InteractionTarget___ctor(long this,long method)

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



