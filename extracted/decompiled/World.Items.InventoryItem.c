// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Items.InventoryItem

// 012eda70  World.Items.InventoryItem$$get_holder
//   World_Character_GameCharacter_o* World_Items_InventoryItem__get_holder (World_Items_InventoryItem_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Items_InventoryItem__get_holder(long this,long method)

{
  return *(long *)(this + 0x58) /*_holder*/;
}



// 012eda78  World.Items.InventoryItem$$Awake
//   void World_Items_InventoryItem__Awake (World_Items_InventoryItem_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Items_InventoryItem__Awake(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  undefined8 uVar2;
  
  if ((bRam0000000001adeba8 & 1) == 0) {
    func_0x00876ab4(0x2923);
    bRam0000000001adeba8 = 1;
    method = extraout_x1;
  }
  World_Interactions_InteractionTarget__Awake(this,method);
  uVar2 = *(undefined8 *)(this + 0x50) /*_rigidBody*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
  if ((uVar1 & 1) == 0) {
    uVar2 = UnityEngine_Component__GetComponent_object_
                      (this,_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    *(undefined8 *)(this + 0x50) /*_rigidBody*/ = uVar2;
  }
  return;
}



// 012edb0c  World.Items.InventoryItem$$GetAbility
//   World_Character_CharacterAbility_o* World_Items_InventoryItem__GetAbility (World_Items_InventoryItem_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Items_InventoryItem__GetAbility(long this,long character,long method)

{
  return 0;
}



// 012edb14  World.Items.InventoryItem$$Interact
//   void World_Items_InventoryItem__Interact (World_Items_InventoryItem_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Items_InventoryItem__Interact(long this,long character,long method)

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
  
  if (character == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  World_Character_GameCharacter__PickupItem(character,this,method);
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



// 012edb50  World.Items.InventoryItem$$OnPickup
//   void World_Items_InventoryItem__OnPickup (World_Items_InventoryItem_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Items_InventoryItem__OnPickup(long this,long character,long method)

{
  undefined8 *puVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  uint uVar5;
  int *piVar6;
  undefined8 uVar7;
  long lVar8;
  
  if ((bRam0000000001adeba9 & 1) == 0) {
    func_0x00876ab4(0x2925);
    bRam0000000001adeba9 = 1;
  }
  uVar7 = *(undefined8 *)(this + 0x58) /*_holder*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Object__op_Equality(uVar7,0,0);
  if ((uVar2 & 1) != 0) {
    *(long *)(this + 0x58) /*_holder*/ = character;
    uVar7 = *(undefined8 *)(this + 0x50) /*_rigidBody*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar2 = UnityEngine_Object__op_Implicit(uVar7,0);
    if ((uVar2 & 1) != 0) {
      if (*(long *)(this + 0x50) /*_rigidBody*/ == 0) goto LAB_012eddd0;
      UnityEngine_Rigidbody__set_isKinematic(*(long *)(this + 0x50) /*_rigidBody*/,1,0);
    }
    *(undefined1 *)(this + 0x20) /*interactible*/ = 0;
    return;
  }
  plVar3 = (long *)func_0x00876ac4(_string___TypeInfo,6);
  if ((character != 0) && (plVar3 != (long *)0x0)) {
    lVar8 = *(long *)(character + 0x48);
    if ((lVar8 != 0) && (lVar4 = func_0x00876b6c(lVar8,*(undefined8 *)(*plVar3 + 0x40)), lVar4 == 0)
       ) goto LAB_012eddd4;
    uVar5 = *(uint *)(plVar3 + 3);
    if (uVar5 != 0) {
      plVar3[4] = lVar8;
      if (_STR__tried_to_pick_up_ != 0) {
        lVar8 = func_0x00876b6c(_STR__tried_to_pick_up_,*(undefined8 *)(*plVar3 + 0x40));
        if (lVar8 == 0) goto LAB_012eddd4;
        uVar5 = *(uint *)(plVar3 + 3);
      }
      if (1 < uVar5) {
        plVar3[5] = _STR__tried_to_pick_up_;
        lVar8 = UnityEngine_Component__get_gameObject(this,0);
        if (lVar8 == 0) goto LAB_012eddd0;
        lVar8 = UnityEngine_Object__get_name(lVar8,0);
        if ((lVar8 != 0) &&
           (lVar4 = func_0x00876b6c(lVar8,*(undefined8 *)(*plVar3 + 0x40)), lVar4 == 0)) {
LAB_012eddd4:
          uVar7 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar7,0);
        }
        uVar5 = *(uint *)(plVar3 + 3);
        if (2 < uVar5) {
          plVar3[6] = lVar8;
          if (_STR__while_ != 0) {
            lVar8 = func_0x00876b6c(_STR__while_,*(undefined8 *)(*plVar3 + 0x40));
            if (lVar8 == 0) goto LAB_012eddd4;
            uVar5 = *(uint *)(plVar3 + 3);
          }
          if (3 < uVar5) {
            plVar3[7] = _STR__while_;
            if (*(long *)(this + 0x58) /*_holder*/ == 0) goto LAB_012eddd0;
            lVar8 = *(long *)(*(long *)(this + 0x58) /*_holder*/ + 0x48);
            if (lVar8 != 0) {
              lVar4 = func_0x00876b6c(lVar8,*(undefined8 *)(*plVar3 + 0x40));
              if (lVar4 == 0) goto LAB_012eddd4;
              uVar5 = *(uint *)(plVar3 + 3);
            }
            if (4 < uVar5) {
              plVar3[8] = lVar8;
              if (_STR__was_holding_it_ != 0) {
                lVar8 = func_0x00876b6c(_STR__was_holding_it_,*(undefined8 *)(*plVar3 + 0x40));
                if (lVar8 == 0) goto LAB_012eddd4;
                uVar5 = *(uint *)(plVar3 + 3);
              }
              if (5 < uVar5) {
                plVar3[9] = _STR__was_holding_it_;
                uVar7 = System_String__Concat(plVar3,0);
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
                plVar3 = (long *)UnityEngine_Debug__get_unityLogger();
                if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00876b84();
                }
                lVar8 = *plVar3;
                if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
                  uVar2 = 0;
                  piVar6 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar6 + -2) == _UnityEngine_ILogger_TypeInfo) {
                      puVar1 = (undefined8 *)(lVar8 + (ulong)(*piVar6 + 1) * 0x10 + 0x130);
                      goto LAB_00ea4978;
                    }
                    uVar2 = uVar2 + 1;
                    piVar6 = piVar6 + 4;
                  } while (uVar2 < *(ushort *)(lVar8 + 0x126));
                }
                puVar1 = (undefined8 *)func_0x00828490(plVar3,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)*puVar1)(plVar3,2,uVar7,puVar1[1]);
                return;
              }
            }
          }
        }
      }
    }
    uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar7,0);
  }
LAB_012eddd0:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012edde0  World.Items.InventoryItem$$OnDrop
//   void World_Items_InventoryItem__OnDrop (World_Items_InventoryItem_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Items_InventoryItem__OnDrop(long this,long character,long method)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  int *piVar6;
  undefined8 uVar7;
  long lVar8;
  
  if ((bRam0000000001adebaa & 1) == 0) {
    func_0x00876ab4(0x2924);
    bRam0000000001adebaa = 1;
  }
  uVar7 = *(undefined8 *)(this + 0x58) /*_holder*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = UnityEngine_Object__op_Equality(uVar7,character,0);
  if ((uVar3 & 1) == 0) {
    if (character != 0) {
      uVar7 = *(undefined8 *)(character + 0x48);
      lVar4 = UnityEngine_Component__get_gameObject(this,0);
      if (lVar4 != 0) {
        uVar5 = UnityEngine_Object__get_name(lVar4,0);
        uVar7 = System_String__Concat
                          (uVar7,_STR__tried_to_drop_,uVar5,_STR__but_wasn_t_holding_it_,0);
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
          uVar3 = 0;
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == _UnityEngine_ILogger_TypeInfo) {
              puVar2 = (undefined8 *)(lVar4 + (ulong)(*piVar6 + 1) * 0x10 + 0x130);
              goto LAB_00ea4978;
            }
            uVar3 = uVar3 + 1;
            piVar6 = piVar6 + 4;
          } while (uVar3 < *(ushort *)(lVar4 + 0x126));
        }
        puVar2 = (undefined8 *)func_0x00828490(plVar1,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar2)(plVar1,2,uVar7,puVar2[1]);
        return;
      }
    }
  }
  else {
    *(undefined8 *)(this + 0x58) /*_holder*/ = 0;
    uVar7 = *(undefined8 *)(this + 0x50) /*_rigidBody*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar3 = UnityEngine_Object__op_Implicit(uVar7,0);
    if ((uVar3 & 1) == 0) {
LAB_012eded0:
      *(undefined1 *)(this + 0x20) /*interactible*/ = 1;
      return;
    }
    if (character != 0) {
      lVar8 = *(long *)(this + 0x50) /*_rigidBody*/;
      lVar4 = UnityEngine_Component__GetComponent_object_
                        (character,_Method_UnityEngine_Component_GetComponent_NavMeshAgent___);
      if ((lVar4 != 0) && (UnityEngine_AI_NavMeshAgent__get_velocity(lVar4,0), lVar8 != 0)) {
        UnityEngine_Rigidbody__set_velocity(lVar8,0);
        if (*(long *)(this + 0x50) /*_rigidBody*/ != 0) {
          UnityEngine_Rigidbody__set_isKinematic(*(long *)(this + 0x50) /*_rigidBody*/,0,0);
          goto LAB_012eded0;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012edf74  World.Items.InventoryItem$$.ctor
//   void World_Items_InventoryItem___ctor (World_Items_InventoryItem_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Items_InventoryItem___ctor(long this,long method)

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



