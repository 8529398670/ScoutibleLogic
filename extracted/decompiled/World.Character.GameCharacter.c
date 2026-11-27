// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Character.GameCharacter

// 012eada8  World.Character.GameCharacter$$get_nav
//   World_Character_CharacterPathingController_o* World_Character_GameCharacter__get_nav (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Character_GameCharacter__get_nav(long this,long method)

{
  return *(long *)(this + 0x18) /*_nav*/;
}



// 012eadb0  World.Character.GameCharacter$$get_currentItem
//   World_Items_InventoryItem_o* World_Character_GameCharacter__get_currentItem (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Character_GameCharacter__get_currentItem(long this,long method)

{
  return *(long *)(this + 0x20) /*_currentItem*/;
}



// 012eadb8  World.Character.GameCharacter$$get_currentAbility
//   World_Character_CharacterAbility_o* World_Character_GameCharacter__get_currentAbility (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Character_GameCharacter__get_currentAbility(long this,long method)

{
  return *(long *)(this + 0x28) /*_activeAbility*/;
}



// 012eadc0  World.Character.GameCharacter$$get_actorName
//   System_String_o* World_Character_GameCharacter__get_actorName (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Character_GameCharacter__get_actorName(long this,long method)

{
  return *(long *)(this + 0x48) /*_actorName*/;
}



// 012eadc8  World.Character.GameCharacter$$Awake
//   void World_Character_GameCharacter__Awake (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter__Awake(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  if ((bRam0000000001adeb7e & 1) == 0) {
    func_0x00876ab4(0x2466);
    bRam0000000001adeb7e = 1;
  }
  lVar1 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_CharacterPathingController___
                    );
  *(long *)(this + 0x18) /*_nav*/ = lVar1;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar4 = *(undefined8 *)(lVar1 + 0x98);
  uVar2 = func_0x00876b7c(_System_Action_TypeInfo);
  System_Action___ctor(uVar2,this,_Method_World_Character_GameCharacter_Nav_OnInput__,0);
  plVar3 = (long *)System_Delegate__Combine(uVar4,uVar2,0);
  if (plVar3 != (long *)0x0) {
    if (*plVar3 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0();
    }
  }
  *(long **)(lVar1 + 0x98) = plVar3;
  *(undefined8 *)(this + 0x28) /*_activeAbility*/ = 0;
  uVar2 = func_0x00876b7c(_System_Collections_Generic_List_CharacterAbilityZone__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar2,_Method_System_Collections_Generic_List_CharacterAbilityZone___ctor__);
  *(undefined8 *)(this + 0x30) /*_triggeredAbilityZones*/ = uVar2;
  return;
}



// 012eaec4  World.Character.GameCharacter$$PickupItem
//   void World_Character_GameCharacter__PickupItem (World_Character_GameCharacter_o* this, World_Items_InventoryItem_o* item, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter__PickupItem(long this,long item,long method)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long method_00;
  long lVar9;
  long lVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  code *pcVar14;
  long lVar15;
  undefined1 auVar16 [16];
  long lStack_48;
  
  if ((bRam0000000001adeb7f & 1) == 0) {
    func_0x00876ab4(0x246e);
    bRam0000000001adeb7f = 1;
  }
  uVar13 = *(undefined8 *)(this + 0x20) /*_currentItem*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  auVar16 = UnityEngine_Object__op_Implicit(uVar13,0);
  if ((auVar16._0_8_ & 1) != 0) {
    World_Character_GameCharacter__DropItem(this,auVar16._8_8_);
  }
  *(long *)(this + 0x20) /*_currentItem*/ = item;
  if (((item != 0) && (*(long *)(item + 0x18) != 0)) &&
     (lVar7 = UnityEngine_GameObject__get_transform(*(long *)(item + 0x18),0), lVar7 != 0)) {
    UnityEngine_Transform__SetParent(lVar7,*(undefined8 *)(this + 0x38) /*_itemMount*/,0,0);
    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Vector3__get_zero(0);
    UnityEngine_Transform__set_localPosition(lVar7,0);
    if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Quaternion__get_identity(0);
    UnityEngine_Transform__set_localRotation(lVar7,0);
    (**(code **)(*(long *)item + 0x1d0))(item,this,*(undefined8 *)(*(long *)item + 0x1d8));
    lVar7 = *(long *)(this + 0x20) /*_currentItem*/;
    if (lVar7 != 0) {
      uVar12 = *(undefined8 *)(lVar7 + 0x40);
      uVar13 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (uVar13,this,_Method_World_Character_GameCharacter_CurrentItem_OnDeath__,0);
      plVar8 = (long *)System_Delegate__Combine(uVar12,uVar13,0);
      if ((plVar8 != (long *)0x0) && (*plVar8 != _System_Action_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_00876cc0();
      }
      *(long **)(lVar7 + 0x40) = plVar8;
      if (*(long *)(this + 0x40) /*_animator*/ != 0) {
        UnityEngine_Animator__SetBool(*(long *)(this + 0x40) /*_animator*/,_STR_Carrying,1,0);
        World_Character_GameCharacter__RefreshActiveAbility(this,method_00);
        lVar7 = *(long *)(this + 0x50) /*onPickupItem*/;
        if (lVar7 == 0) {
          return;
        }
        uVar13 = 0;
        lStack_48 = lVar7;
        lVar9 = *(long *)(lVar7 + 0x68);
        if (lVar9 == 0) {
          plVar8 = &lStack_48;
          lVar15 = 1;
        }
        else {
          lVar15 = *(long *)(lVar9 + 0x18);
          if (lVar15 == 0) {
            return;
          }
          plVar8 = (long *)(lVar9 + 0x20);
        }
        lVar9 = 0;
        do {
          lVar10 = plVar8[lVar9];
          plVar1 = *(long **)(lVar10 + 0x20);
          lVar3 = *(long *)(lVar10 + 0x28);
          pcVar14 = *(code **)(lVar10 + 0x10);
          if (*(short *)(lVar3 + 0x48) == -1) {
            func_0x00876b68(lVar3,uVar13);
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
                uVar13 = extraout_x1;
                goto LAB_00e254b0;
              }
              lVar3 = func_0x00876ad8(lVar3);
              lVar10 = *plVar1;
              if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
                uVar5 = 0;
                piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == lVar3) {
                    puVar4 = (undefined8 *)(lVar10 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130)
                    ;
                    goto LAB_00e253cc;
                  }
                  uVar5 = uVar5 + 1;
                  piVar11 = piVar11 + 4;
                } while (uVar5 < *(ushort *)(lVar10 + 0x126));
              }
              puVar4 = (undefined8 *)func_0x00828490(plVar1,lVar3,(ulong)uVar2);
LAB_00e253cc:
              pcVar14 = (code *)*puVar4;
              puVar4 = (undefined8 *)puVar4[1];
            }
            else {
              if ((uVar6 & 1) == 0) {
                uVar13 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138);
              }
              else {
                lVar10 = *plVar1;
                if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
                  uVar5 = 0;
                  piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == *(long *)(lVar3 + 0x18)) {
                      lVar10 = lVar10 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar3 + 0x48)) * 0x10 +
                               0x130;
                      goto LAB_00e253a4;
                    }
                    uVar5 = uVar5 + 1;
                    piVar11 = piVar11 + 4;
                  } while (uVar5 < *(ushort *)(lVar10 + 0x126));
                }
                lVar10 = func_0x00828490(plVar1);
LAB_00e253a4:
                uVar13 = *(undefined8 *)(lVar10 + 8);
              }
              puVar4 = (undefined8 *)func_0x00876b5c(uVar13,lVar3);
              pcVar14 = (code *)*puVar4;
            }
            (*pcVar14)(plVar1,puVar4);
            uVar13 = extraout_x1_00;
          }
          else if (*(char *)(lVar3 + 0x4a) == '\0') {
            (*pcVar14)(lVar3);
            uVar13 = extraout_x1_01;
          }
          else {
LAB_00e254a4:
            (*pcVar14)(plVar1,lVar3);
            uVar13 = extraout_x1_02;
          }
LAB_00e254b0:
          lVar9 = lVar9 + 1;
          if (lVar9 == lVar15) {
            return;
          }
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012eb0b0  World.Character.GameCharacter$$DropItem
//   void World_Character_GameCharacter__DropItem (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter__DropItem(long this,long method)

{
  ushort uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long method_00;
  long lVar8;
  long lVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  code *pcVar13;
  long lVar14;
  undefined1 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined1 auStack_d0 [128];
  
  if ((bRam0000000001adeb81 & 1) == 0) {
    func_0x00876ab4(0x2468);
    bRam0000000001adeb81 = 1;
  }
  lVar5 = UnityEngine_Component__get_transform(this,0);
  if (lVar5 != 0) {
    uVar16 = UnityEngine_Transform__get_position(lVar5,0);
    uVar11 = in_d1;
    uVar12 = in_d2;
    lVar5 = UnityEngine_Component__get_transform(this,0);
    if (lVar5 != 0) {
      uVar17 = UnityEngine_Transform__get_forward(lVar5,0);
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar16 = UnityEngine_Vector3__op_Addition(uVar16,in_d1,in_d2,uVar17,uVar11,uVar12,0);
      uVar11 = in_d1;
      uVar12 = in_d2;
      lVar5 = UnityEngine_Component__get_transform(this,0);
      if (lVar5 != 0) {
        uVar17 = UnityEngine_Transform__get_up(lVar5,0);
        UnityEngine_Vector3__op_Addition(uVar16,in_d1,in_d2,uVar17,uVar11,uVar12,0);
        if ((bRam0000000001adeb80 & 1) == 0) {
          func_0x00876ab4(0x2469);
          bRam0000000001adeb80 = 1;
        }
        uVar11 = *(undefined8 *)(this + 0x20) /*_currentItem*/;
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar6 = UnityEngine_Object__op_Implicit(uVar11,0);
        if ((uVar6 & 1) == 0) {
          return;
        }
        if (((*(long *)(this + 0x20) /*_currentItem*/ != 0) &&
            (lVar5 = *(long *)(*(long *)(this + 0x20) /*_currentItem*/ + 0x18), lVar5 != 0)) &&
           (lVar5 = UnityEngine_GameObject__get_transform(lVar5,0), lVar5 != 0)) {
          UnityEngine_Transform__SetParent(lVar5,0,1,0);
          lVar5 = *(long *)(this + 0x20) /*_currentItem*/;
          if (lVar5 != 0) {
            uVar12 = *(undefined8 *)(lVar5 + 0x40);
            uVar11 = func_0x00876b7c(_System_Action_TypeInfo);
            System_Action___ctor
                      (uVar11,this,_Method_World_Character_GameCharacter_CurrentItem_OnDeath__,0);
            plVar7 = (long *)System_Delegate__Remove(uVar12,uVar11,0);
            if ((plVar7 != (long *)0x0) && (*plVar7 != _System_Action_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
              FUN_00876cc0();
            }
            *(long **)(lVar5 + 0x40) = plVar7;
            plVar7 = *(long **)(this + 0x20) /*_currentItem*/;
            if (plVar7 != (long *)0x0) {
              (**(code **)(*plVar7 + 0x1e0))(plVar7,this,*(undefined8 *)(*plVar7 + 0x1e8));
              *(undefined8 *)(this + 0x20) /*_currentItem*/ = 0;
              if (*(long *)(this + 0x40) /*_animator*/ != 0) {
                UnityEngine_Animator__SetBool(*(long *)(this + 0x40) /*_animator*/,_STR_Carrying,0,0);
                World_Character_GameCharacter__RefreshActiveAbility(this,method_00);
                lVar5 = *(long *)(this + 0x58) /*onDropItem*/;
                if (lVar5 == 0) {
                  return;
                }
                uVar11 = 0;
                lVar8 = *(long *)(lVar5 + 0x68);
                if (lVar8 == 0) {
                  puVar15 = auStack_d0 + 0x88;
                  lVar14 = 1;
                }
                else {
                  lVar14 = *(long *)(lVar8 + 0x18);
                  if (lVar14 == 0) {
                    return;
                  }
                  puVar15 = (undefined1 *)(lVar8 + 0x20);
                }
                lVar8 = 0;
                do {
                  lVar9 = *(long *)(puVar15 + lVar8 * 8);
                  plVar7 = *(long **)(lVar9 + 0x20);
                  lVar2 = *(long *)(lVar9 + 0x28);
                  pcVar13 = *(code **)(lVar9 + 0x10);
                  if (*(short *)(lVar2 + 0x48) == -1) {
                    func_0x00876b68(lVar2,uVar11);
                  }
                  uVar6 = func_0x00876adc(lVar2);
                  if ((uVar6 & 1) == 0) {
                    if (((plVar7 == (long *)0x0) || (*(short *)(lVar2 + 0x48) == -1)) ||
                       (((*(byte *)(*plVar7 + 0x111) & 1) != 0 || (*(long *)(lVar5 + 0x18) == 0))))
                    goto LAB_00e254a4;
                    uVar6 = func_0x00876ad4(lVar2);
                    uVar4 = func_0x00876d20(lVar2);
                    if ((uVar6 & 1) == 0) {
                      uVar1 = *(ushort *)(lVar2 + 0x48);
                      if ((uVar4 & 1) == 0) {
                        lVar2 = *plVar7 + (ulong)uVar1 * 0x10;
                        (**(code **)(lVar2 + 0x130))(plVar7,*(undefined8 *)(lVar2 + 0x138));
                        uVar11 = extraout_x1;
                        goto LAB_00e254b0;
                      }
                      lVar2 = func_0x00876ad8(lVar2);
                      lVar9 = *plVar7;
                      if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
                        uVar6 = 0;
                        piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar10 + -2) == lVar2) {
                            puVar3 = (undefined8 *)
                                     (lVar9 + (ulong)(*piVar10 + (uint)uVar1) * 0x10 + 0x130);
                            goto LAB_00e253cc;
                          }
                          uVar6 = uVar6 + 1;
                          piVar10 = piVar10 + 4;
                        } while (uVar6 < *(ushort *)(lVar9 + 0x126));
                      }
                      puVar3 = (undefined8 *)func_0x00828490(plVar7,lVar2,(ulong)uVar1);
LAB_00e253cc:
                      pcVar13 = (code *)*puVar3;
                      puVar3 = (undefined8 *)puVar3[1];
                    }
                    else {
                      if ((uVar4 & 1) == 0) {
                        uVar11 = *(undefined8 *)
                                  (*plVar7 + (ulong)*(ushort *)(lVar2 + 0x48) * 0x10 + 0x138);
                      }
                      else {
                        lVar9 = *plVar7;
                        if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
                          uVar6 = 0;
                          piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar10 + -2) == *(long *)(lVar2 + 0x18)) {
                              lVar9 = lVar9 + (ulong)(*piVar10 + (uint)*(ushort *)(lVar2 + 0x48)) *
                                              0x10 + 0x130;
                              goto LAB_00e253a4;
                            }
                            uVar6 = uVar6 + 1;
                            piVar10 = piVar10 + 4;
                          } while (uVar6 < *(ushort *)(lVar9 + 0x126));
                        }
                        lVar9 = func_0x00828490(plVar7);
LAB_00e253a4:
                        uVar11 = *(undefined8 *)(lVar9 + 8);
                      }
                      puVar3 = (undefined8 *)func_0x00876b5c(uVar11,lVar2);
                      pcVar13 = (code *)*puVar3;
                    }
                    (*pcVar13)(plVar7,puVar3);
                    uVar11 = extraout_x1_00;
                  }
                  else if (*(char *)(lVar2 + 0x4a) == '\0') {
                    (*pcVar13)(lVar2);
                    uVar11 = extraout_x1_01;
                  }
                  else {
LAB_00e254a4:
                    (*pcVar13)(plVar7,lVar2);
                    uVar11 = extraout_x1_02;
                  }
LAB_00e254b0:
                  lVar8 = lVar8 + 1;
                  if (lVar8 == lVar14) {
                    return;
                  }
                } while( true );
              }
            }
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



// 012eb1dc  World.Character.GameCharacter$$RefreshActiveAbility
//   void World_Character_GameCharacter__RefreshActiveAbility (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter__RefreshActiveAbility(long this,long method)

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
  undefined8 uVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  long *plVar14;
  long lStack_48;
  
  lVar11 = *(long *)(this + 0x28) /*_activeAbility*/;
  lVar7 = World_Character_GameCharacter__GetNewActiveAbility(this,method);
  *(long *)(this + 0x28) /*_activeAbility*/ = lVar7;
  if ((lVar7 == lVar11) || (lVar7 = *(long *)(this + 0x60) /*onChangeAbility*/, lVar7 == 0)) {
    return;
  }
  uVar8 = 0;
  lStack_48 = lVar7;
  lVar11 = *(long *)(lVar7 + 0x68);
  if (lVar11 == 0) {
    plVar14 = &lStack_48;
    lVar13 = 1;
  }
  else {
    lVar13 = *(long *)(lVar11 + 0x18);
    if (lVar13 == 0) {
      return;
    }
    plVar14 = (long *)(lVar11 + 0x20);
  }
  lVar11 = 0;
  do {
    lVar9 = plVar14[lVar11];
    plVar1 = *(long **)(lVar9 + 0x20);
    lVar3 = *(long *)(lVar9 + 0x28);
    pcVar12 = *(code **)(lVar9 + 0x10);
    if (*(short *)(lVar3 + 0x48) == -1) {
      func_0x00876b68(lVar3,uVar8);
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
          uVar8 = extraout_x1;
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
          uVar8 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138);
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
          uVar8 = *(undefined8 *)(lVar9 + 8);
        }
        puVar4 = (undefined8 *)func_0x00876b5c(uVar8,lVar3);
        pcVar12 = (code *)*puVar4;
      }
      (*pcVar12)(plVar1,puVar4);
      uVar8 = extraout_x1_00;
    }
    else if (*(char *)(lVar3 + 0x4a) == '\0') {
      (*pcVar12)(lVar3);
      uVar8 = extraout_x1_01;
    }
    else {
LAB_00e254a4:
      (*pcVar12)(plVar1,lVar3);
      uVar8 = extraout_x1_02;
    }
LAB_00e254b0:
    lVar11 = lVar11 + 1;
    if (lVar11 == lVar13) {
      return;
    }
  } while( true );
}



// 012eb224  World.Character.GameCharacter$$DropItem
//   void World_Character_GameCharacter__DropItem (World_Character_GameCharacter_o* __this, UnityEngine_Vector3_o dropPosition, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void World_Character_GameCharacter__DropItem(long this)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long method;
  long lVar9;
  long lVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  code *pcVar14;
  long lVar15;
  long lStack_48;
  
  if ((bRam0000000001adeb80 & 1) == 0) {
    func_0x00876ab4(0x2469);
    bRam0000000001adeb80 = 1;
  }
  uVar12 = *(undefined8 *)(this + 0x20) /*_currentItem*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar6 = UnityEngine_Object__op_Implicit(uVar12,0);
  if ((uVar6 & 1) == 0) {
    return;
  }
  if (((*(long *)(this + 0x20) /*_currentItem*/ != 0) &&
      (lVar7 = *(long *)(*(long *)(this + 0x20) /*_currentItem*/ + 0x18), lVar7 != 0)) &&
     (lVar7 = UnityEngine_GameObject__get_transform(lVar7,0), lVar7 != 0)) {
    UnityEngine_Transform__SetParent(lVar7,0,1,0);
    lVar7 = *(long *)(this + 0x20) /*_currentItem*/;
    if (lVar7 != 0) {
      uVar13 = *(undefined8 *)(lVar7 + 0x40);
      uVar12 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (uVar12,this,_Method_World_Character_GameCharacter_CurrentItem_OnDeath__,0);
      plVar8 = (long *)System_Delegate__Remove(uVar13,uVar12,0);
      if ((plVar8 != (long *)0x0) && (*plVar8 != _System_Action_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_00876cc0();
      }
      *(long **)(lVar7 + 0x40) = plVar8;
      plVar8 = *(long **)(this + 0x20) /*_currentItem*/;
      if (plVar8 != (long *)0x0) {
        (**(code **)(*plVar8 + 0x1e0))(plVar8,this,*(undefined8 *)(*plVar8 + 0x1e8));
        *(undefined8 *)(this + 0x20) /*_currentItem*/ = 0;
        if (*(long *)(this + 0x40) /*_animator*/ != 0) {
          UnityEngine_Animator__SetBool(*(long *)(this + 0x40) /*_animator*/,_STR_Carrying,0,0);
          World_Character_GameCharacter__RefreshActiveAbility(this,method);
          lVar7 = *(long *)(this + 0x58) /*onDropItem*/;
          if (lVar7 == 0) {
            return;
          }
          uVar12 = 0;
          lStack_48 = lVar7;
          lVar9 = *(long *)(lVar7 + 0x68);
          if (lVar9 == 0) {
            plVar8 = &lStack_48;
            lVar15 = 1;
          }
          else {
            lVar15 = *(long *)(lVar9 + 0x18);
            if (lVar15 == 0) {
              return;
            }
            plVar8 = (long *)(lVar9 + 0x20);
          }
          lVar9 = 0;
          do {
            lVar10 = plVar8[lVar9];
            plVar1 = *(long **)(lVar10 + 0x20);
            lVar3 = *(long *)(lVar10 + 0x28);
            pcVar14 = *(code **)(lVar10 + 0x10);
            if (*(short *)(lVar3 + 0x48) == -1) {
              func_0x00876b68(lVar3,uVar12);
            }
            uVar6 = func_0x00876adc(lVar3);
            if ((uVar6 & 1) == 0) {
              if (((plVar1 == (long *)0x0) || (*(short *)(lVar3 + 0x48) == -1)) ||
                 (((*(byte *)(*plVar1 + 0x111) & 1) != 0 || (*(long *)(lVar7 + 0x18) == 0))))
              goto LAB_00e254a4;
              uVar6 = func_0x00876ad4(lVar3);
              uVar5 = func_0x00876d20(lVar3);
              if ((uVar6 & 1) == 0) {
                uVar2 = *(ushort *)(lVar3 + 0x48);
                if ((uVar5 & 1) == 0) {
                  lVar3 = *plVar1 + (ulong)uVar2 * 0x10;
                  (**(code **)(lVar3 + 0x130))(plVar1,*(undefined8 *)(lVar3 + 0x138));
                  uVar12 = extraout_x1;
                  goto LAB_00e254b0;
                }
                lVar3 = func_0x00876ad8(lVar3);
                lVar10 = *plVar1;
                if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
                  uVar6 = 0;
                  piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == lVar3) {
                      puVar4 = (undefined8 *)
                               (lVar10 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130);
                      goto LAB_00e253cc;
                    }
                    uVar6 = uVar6 + 1;
                    piVar11 = piVar11 + 4;
                  } while (uVar6 < *(ushort *)(lVar10 + 0x126));
                }
                puVar4 = (undefined8 *)func_0x00828490(plVar1,lVar3,(ulong)uVar2);
LAB_00e253cc:
                pcVar14 = (code *)*puVar4;
                puVar4 = (undefined8 *)puVar4[1];
              }
              else {
                if ((uVar5 & 1) == 0) {
                  uVar12 = *(undefined8 *)
                            (*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138);
                }
                else {
                  lVar10 = *plVar1;
                  if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
                    uVar6 = 0;
                    piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar11 + -2) == *(long *)(lVar3 + 0x18)) {
                        lVar10 = lVar10 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar3 + 0x48)) * 0x10
                                 + 0x130;
                        goto LAB_00e253a4;
                      }
                      uVar6 = uVar6 + 1;
                      piVar11 = piVar11 + 4;
                    } while (uVar6 < *(ushort *)(lVar10 + 0x126));
                  }
                  lVar10 = func_0x00828490(plVar1);
LAB_00e253a4:
                  uVar12 = *(undefined8 *)(lVar10 + 8);
                }
                puVar4 = (undefined8 *)func_0x00876b5c(uVar12,lVar3);
                pcVar14 = (code *)*puVar4;
              }
              (*pcVar14)(plVar1,puVar4);
              uVar12 = extraout_x1_00;
            }
            else if (*(char *)(lVar3 + 0x4a) == '\0') {
              (*pcVar14)(lVar3);
              uVar12 = extraout_x1_01;
            }
            else {
LAB_00e254a4:
              (*pcVar14)(plVar1,lVar3);
              uVar12 = extraout_x1_02;
            }
LAB_00e254b0:
            lVar9 = lVar9 + 1;
            if (lVar9 == lVar15) {
              return;
            }
          } while( true );
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012eb3a0  World.Character.GameCharacter$$UseItem
//   void World_Character_GameCharacter__UseItem (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter__UseItem(long this,long method)

{
  ulong uVar1;
  long *plVar2;
  long extraout_x1;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam0000000001adeb82 & 1) == 0) {
    func_0x00876ab4(0x2471);
    bRam0000000001adeb82 = 1;
    method = extraout_x1;
  }
  uVar4 = *(undefined8 *)(this + 0x20) /*_currentItem*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar4,0);
  if (((uVar1 & 1) != 0) && (plVar2 = *(long **)(this + 0x20) /*_currentItem*/, plVar2 != (long *)0x0)) {
    lVar3 = *plVar2;
    if ((*(byte *)(_World_Items_UsableItem_TypeInfo + 0x128) <= *(byte *)(lVar3 + 0x128)) &&
       (*(long *)(*(long *)(lVar3 + 200) +
                  (ulong)*(byte *)(_World_Items_UsableItem_TypeInfo + 0x128) * 8 + -8) ==
        _World_Items_UsableItem_TypeInfo)) {
                    /* WARNING: Could not recover jumptable at 0x012eb460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar3 + 0x1f0))(plVar2,this,*(undefined8 *)(lVar3 + 0x1f8));
      return;
    }
  }
  return;
}



// 012eb464  World.Character.GameCharacter$$ActivateAbility
//   void World_Character_GameCharacter__ActivateAbility (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter__ActivateAbility(long this,long method)

{
  long *plVar1;
  ushort uVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar9;
  long method_00;
  long lVar10;
  int *piVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  long *plVar15;
  long lStack_48;
  
  bVar3 = World_Character_CharacterAbility__op_Implicit(*(long *)(this + 0x28) /*_activeAbility*/,0);
  if (!bVar3) {
    return;
  }
  if (*(long *)(this + 0x28) /*_activeAbility*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  World_Character_CharacterAbility__Activate(*(long *)(this + 0x28) /*_activeAbility*/,this,0);
  lVar12 = *(long *)(this + 0x28) /*_activeAbility*/;
  lVar8 = World_Character_GameCharacter__GetNewActiveAbility(this,method_00);
  *(long *)(this + 0x28) /*_activeAbility*/ = lVar8;
  if ((lVar8 == lVar12) || (lVar8 = *(long *)(this + 0x60) /*onChangeAbility*/, lVar8 == 0)) {
    return;
  }
  uVar9 = 0;
  lStack_48 = lVar8;
  lVar12 = *(long *)(lVar8 + 0x68);
  if (lVar12 == 0) {
    plVar15 = &lStack_48;
    lVar14 = 1;
  }
  else {
    lVar14 = *(long *)(lVar12 + 0x18);
    if (lVar14 == 0) {
      return;
    }
    plVar15 = (long *)(lVar12 + 0x20);
  }
  lVar12 = 0;
  do {
    lVar10 = plVar15[lVar12];
    plVar1 = *(long **)(lVar10 + 0x20);
    lVar4 = *(long *)(lVar10 + 0x28);
    pcVar13 = *(code **)(lVar10 + 0x10);
    if (*(short *)(lVar4 + 0x48) == -1) {
      func_0x00876b68(lVar4,uVar9);
    }
    uVar6 = func_0x00876adc(lVar4);
    if ((uVar6 & 1) == 0) {
      if ((((plVar1 == (long *)0x0) || (*(short *)(lVar4 + 0x48) == -1)) ||
          ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(lVar8 + 0x18) == 0))
      goto LAB_00e254a4;
      uVar6 = func_0x00876ad4(lVar4);
      uVar7 = func_0x00876d20(lVar4);
      if ((uVar6 & 1) == 0) {
        uVar2 = *(ushort *)(lVar4 + 0x48);
        if ((uVar7 & 1) == 0) {
          lVar4 = *plVar1 + (ulong)uVar2 * 0x10;
          (**(code **)(lVar4 + 0x130))(plVar1,*(undefined8 *)(lVar4 + 0x138));
          uVar9 = extraout_x1;
          goto LAB_00e254b0;
        }
        lVar4 = func_0x00876ad8(lVar4);
        lVar10 = *plVar1;
        if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
          uVar6 = 0;
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar4) {
              puVar5 = (undefined8 *)(lVar10 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130);
              goto LAB_00e253cc;
            }
            uVar6 = uVar6 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar6 < *(ushort *)(lVar10 + 0x126));
        }
        puVar5 = (undefined8 *)func_0x00828490(plVar1,lVar4,(ulong)uVar2);
LAB_00e253cc:
        pcVar13 = (code *)*puVar5;
        puVar5 = (undefined8 *)puVar5[1];
      }
      else {
        if ((uVar7 & 1) == 0) {
          uVar9 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar4 + 0x48) * 0x10 + 0x138);
        }
        else {
          lVar10 = *plVar1;
          if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
            uVar6 = 0;
            piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)(lVar4 + 0x18)) {
                lVar10 = lVar10 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar4 + 0x48)) * 0x10 + 0x130
                ;
                goto LAB_00e253a4;
              }
              uVar6 = uVar6 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar6 < *(ushort *)(lVar10 + 0x126));
          }
          lVar10 = func_0x00828490(plVar1);
LAB_00e253a4:
          uVar9 = *(undefined8 *)(lVar10 + 8);
        }
        puVar5 = (undefined8 *)func_0x00876b5c(uVar9,lVar4);
        pcVar13 = (code *)*puVar5;
      }
      (*pcVar13)(plVar1,puVar5);
      uVar9 = extraout_x1_00;
    }
    else if (*(char *)(lVar4 + 0x4a) == '\0') {
      (*pcVar13)(lVar4);
      uVar9 = extraout_x1_01;
    }
    else {
LAB_00e254a4:
      (*pcVar13)(plVar1,lVar4);
      uVar9 = extraout_x1_02;
    }
LAB_00e254b0:
    lVar12 = lVar12 + 1;
    if (lVar12 == lVar14) {
      return;
    }
  } while( true );
}



// 012eb4b8  World.Character.GameCharacter$$EnterAbilityZone
//   void World_Character_GameCharacter__EnterAbilityZone (World_Character_GameCharacter_o* this, World_Effects_CharacterAbilityZone_o* zone, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter__EnterAbilityZone(long this,long zone,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  long method_00;
  undefined8 uVar4;
  
  if ((bRam0000000001adeb83 & 1) == 0) {
    func_0x00876ab4(0x246a);
    bRam0000000001adeb83 = 1;
  }
  if (*(long *)(this + 0x30) /*_triggeredAbilityZones*/ != 0) {
    uVar1 = System_Collections_Generic_List_Value___Contains
                      (*(long *)(this + 0x30) /*_triggeredAbilityZones*/,zone,
                       _Method_System_Collections_Generic_List_CharacterAbilityZone__Contains__);
    if ((uVar1 & 1) != 0) {
      return;
    }
    if (*(long *)(this + 0x30) /*_triggeredAbilityZones*/ != 0) {
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (*(long *)(this + 0x30) /*_triggeredAbilityZones*/,zone,
                 _Method_System_Collections_Generic_List_CharacterAbilityZone__Add__);
      World_Character_GameCharacter__RefreshActiveAbility(this,method_00);
      if (zone != 0) {
        uVar4 = *(undefined8 *)(zone + 0x20);
        uVar2 = func_0x00876b7c(_System_Action_TypeInfo);
        System_Action___ctor
                  (uVar2,this,_Method_World_Character_GameCharacter_AbilityZone_OnAbilityChange__,
                   0);
        plVar3 = (long *)System_Delegate__Combine(uVar4,uVar2,0);
        if ((plVar3 != (long *)0x0) && (*plVar3 != _System_Action_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_00876cc0();
        }
        *(long **)(zone + 0x20) = plVar3;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012eb5b4  World.Character.GameCharacter$$ExitAbilityZone
//   void World_Character_GameCharacter__ExitAbilityZone (World_Character_GameCharacter_o* this, World_Effects_CharacterAbilityZone_o* zone, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter__ExitAbilityZone(long this,long zone,long method)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long method_00;
  long lVar10;
  int *piVar11;
  long lVar12;
  undefined8 uVar13;
  code *pcVar14;
  long lVar15;
  long lStack_48;
  
  if ((bRam0000000001adeb84 & 1) == 0) {
    func_0x00876ab4(0x246b);
    bRam0000000001adeb84 = 1;
  }
  if (zone != 0) {
    uVar13 = *(undefined8 *)(zone + 0x20);
    uVar8 = func_0x00876b7c(_System_Action_TypeInfo);
    System_Action___ctor
              (uVar8,this,_Method_World_Character_GameCharacter_AbilityZone_OnAbilityChange__,0);
    plVar9 = (long *)System_Delegate__Remove(uVar13,uVar8,0);
    if ((plVar9 != (long *)0x0) && (*plVar9 != _System_Action_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0();
    }
    *(long **)(zone + 0x20) = plVar9;
    if (*(long *)(this + 0x30) /*_triggeredAbilityZones*/ != 0) {
      System_Collections_Generic_List_Value___Remove
                (*(long *)(this + 0x30) /*_triggeredAbilityZones*/,zone,
                 _Method_System_Collections_Generic_List_CharacterAbilityZone__Remove__);
      lVar12 = *(long *)(this + 0x28) /*_activeAbility*/;
      lVar7 = World_Character_GameCharacter__GetNewActiveAbility(this,method_00);
      *(long *)(this + 0x28) /*_activeAbility*/ = lVar7;
      if ((lVar7 == lVar12) || (lVar7 = *(long *)(this + 0x60) /*onChangeAbility*/, lVar7 == 0)) {
        return;
      }
      uVar8 = 0;
      lStack_48 = lVar7;
      lVar12 = *(long *)(lVar7 + 0x68);
      if (lVar12 == 0) {
        plVar9 = &lStack_48;
        lVar15 = 1;
      }
      else {
        lVar15 = *(long *)(lVar12 + 0x18);
        if (lVar15 == 0) {
          return;
        }
        plVar9 = (long *)(lVar12 + 0x20);
      }
      lVar12 = 0;
      do {
        lVar10 = plVar9[lVar12];
        plVar1 = *(long **)(lVar10 + 0x20);
        lVar3 = *(long *)(lVar10 + 0x28);
        pcVar14 = *(code **)(lVar10 + 0x10);
        if (*(short *)(lVar3 + 0x48) == -1) {
          func_0x00876b68(lVar3,uVar8);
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
              uVar8 = extraout_x1;
              goto LAB_00e254b0;
            }
            lVar3 = func_0x00876ad8(lVar3);
            lVar10 = *plVar1;
            if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
              uVar5 = 0;
              piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == lVar3) {
                  puVar4 = (undefined8 *)(lVar10 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130);
                  goto LAB_00e253cc;
                }
                uVar5 = uVar5 + 1;
                piVar11 = piVar11 + 4;
              } while (uVar5 < *(ushort *)(lVar10 + 0x126));
            }
            puVar4 = (undefined8 *)func_0x00828490(plVar1,lVar3,(ulong)uVar2);
LAB_00e253cc:
            pcVar14 = (code *)*puVar4;
            puVar4 = (undefined8 *)puVar4[1];
          }
          else {
            if ((uVar6 & 1) == 0) {
              uVar8 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138);
            }
            else {
              lVar10 = *plVar1;
              if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
                uVar5 = 0;
                piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)(lVar3 + 0x18)) {
                    lVar10 = lVar10 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar3 + 0x48)) * 0x10 +
                             0x130;
                    goto LAB_00e253a4;
                  }
                  uVar5 = uVar5 + 1;
                  piVar11 = piVar11 + 4;
                } while (uVar5 < *(ushort *)(lVar10 + 0x126));
              }
              lVar10 = func_0x00828490(plVar1);
LAB_00e253a4:
              uVar8 = *(undefined8 *)(lVar10 + 8);
            }
            puVar4 = (undefined8 *)func_0x00876b5c(uVar8,lVar3);
            pcVar14 = (code *)*puVar4;
          }
          (*pcVar14)(plVar1,puVar4);
          uVar8 = extraout_x1_00;
        }
        else if (*(char *)(lVar3 + 0x4a) == '\0') {
          (*pcVar14)(lVar3);
          uVar8 = extraout_x1_01;
        }
        else {
LAB_00e254a4:
          (*pcVar14)(plVar1,lVar3);
          uVar8 = extraout_x1_02;
        }
LAB_00e254b0:
        lVar12 = lVar12 + 1;
        if (lVar12 == lVar15) {
          return;
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012eb68c  World.Character.GameCharacter$$IsZoneTriggered
//   bool World_Character_GameCharacter__IsZoneTriggered (World_Character_GameCharacter_o* this, World_Effects_CharacterAbilityZone_o* zone, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_Character_GameCharacter__IsZoneTriggered(long this,long zone,long method)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  if ((bRam0000000001adeb85 & 1) == 0) {
    func_0x00876ab4(0x246d);
    bRam0000000001adeb85 = 1;
  }
  lVar4 = *(long *)(this + 0x30) /*_triggeredAbilityZones*/;
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (zone == 0) {
    if (0 < *(int *)(lVar4 + 0x18)) {
      lVar5 = *(long *)(lVar4 + 0x10);
      if (lVar5 == 0) {
LAB_0127c644:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar6 = 0;
      do {
        if (*(uint *)(lVar5 + 0x18) <= (uint)lVar6) goto LAB_0127c648;
        if (*(long *)(lVar5 + 0x20 + lVar6 * 8) == 0) {
          return true;
        }
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < *(int *)(lVar4 + 0x18));
    }
  }
  else {
    plVar1 = (long *)(*(code *)**(undefined8 **)
                                 (*(long *)(*(long *)(
                                                  _Method_System_Collections_Generic_List_CharacterAbilityZone__Contains__
                                                  + 0x18) + 0xc0) + 0x88))();
    if (0 < *(int *)(lVar4 + 0x18)) {
      uVar7 = 0;
      do {
        lVar5 = *(long *)(lVar4 + 0x10);
        if (lVar5 == 0) goto LAB_0127c644;
        if (*(uint *)(lVar5 + 0x18) <= uVar7) {
LAB_0127c648:
          uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar3,0);
        }
        if (plVar1 == (long *)0x0) goto LAB_0127c644;
        uVar2 = (**(code **)(*plVar1 + 0x1b0))
                          (plVar1,*(undefined8 *)(lVar5 + uVar7 * 8 + 0x20),zone,
                           *(undefined8 *)(*plVar1 + 0x1b8));
        if ((uVar2 & 1) != 0) {
          return true;
        }
        uVar7 = uVar7 + 1;
      } while ((long)uVar7 < (long)*(int *)(lVar4 + 0x18));
    }
  }
  return false;
}



// 012eb6f4  World.Character.GameCharacter$$GetNewActiveAbility
//   World_Character_CharacterAbility_o* World_Character_GameCharacter__GetNewActiveAbility (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Character_GameCharacter__GetNewActiveAbility(long this,long method)

{
  uint uVar1;
  bool bVar2;
  long *plVar3;
  long instance;
  ulong uVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001adeb86 & 1) == 0) {
    func_0x00876ab4(0x246c);
    bRam0000000001adeb86 = 1;
  }
  lVar7 = *(long *)(this + 0x30) /*_triggeredAbilityZones*/;
  if (lVar7 == 0) {
LAB_012eb810:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = *(uint *)(lVar7 + 0x18);
  if ((int)uVar1 < 1) {
    instance = 0;
  }
  else {
    uVar5 = 0;
    do {
      if (uVar1 <= uVar5) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      plVar3 = *(long **)(*(long *)(lVar7 + 0x10) + (long)(int)uVar5 * 8 + 0x20);
      if (plVar3 == (long *)0x0) goto LAB_012eb810;
      instance = (**(code **)(*plVar3 + 0x170))(plVar3,this,*(undefined8 *)(*plVar3 + 0x178));
      bVar2 = World_Character_CharacterAbility__op_Implicit(instance,0);
      if (bVar2) {
        return instance;
      }
      lVar7 = *(long *)(this + 0x30) /*_triggeredAbilityZones*/;
      if (lVar7 == 0) goto LAB_012eb810;
      uVar1 = *(uint *)(lVar7 + 0x18);
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < (int)uVar1);
  }
  uVar6 = *(undefined8 *)(this + 0x20) /*_currentItem*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar4 = UnityEngine_Object__op_Implicit(uVar6,0);
  if ((uVar4 & 1) != 0) {
    plVar3 = *(long **)(this + 0x20) /*_currentItem*/;
    if (plVar3 == (long *)0x0) goto LAB_012eb810;
    instance = (**(code **)(*plVar3 + 0x1c0))(plVar3,this,*(undefined8 *)(*plVar3 + 0x1c8));
    World_Character_CharacterAbility__op_Implicit(instance,0);
  }
  return instance;
}



// 012eb814  World.Character.GameCharacter$$Update
//   void World_Character_GameCharacter__Update (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter__Update(long this,long method)

{
  return;
}



// 012eb818  World.Character.GameCharacter$$ApplyWoodToBuild
//   void World_Character_GameCharacter__ApplyWoodToBuild (World_Character_GameCharacter_o* this, World_Structures_Structure_o* buildTarget, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter__ApplyWoodToBuild(long this,long buildTarget,long method)

{
  if (buildTarget == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x012eb82c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)buildTarget + 0x1c0))
            (buildTarget,1,*(undefined8 *)(*(long *)buildTarget + 0x1c8));
  return;
}



// 012eb83c  World.Character.GameCharacter$$ValuateSource
//   float World_Character_GameCharacter__ValuateSource (World_Character_GameCharacter_o* this, UnityEngine_MonoBehaviour_o* source, const MethodInfo* method);

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float World_Character_GameCharacter__ValuateSource(long this,long source,long method)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float in_s1;
  float fVar4;
  float in_s2;
  float fVar5;
  
  if ((bRam0000000001adeb87 & 1) == 0) {
    func_0x00876ab4(0x2472);
    bRam0000000001adeb87 = 1;
  }
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (((lVar1 == 0) || (fVar2 = (float)UnityEngine_Transform__get_position(lVar1,0), source == 0))
     || (fVar4 = in_s1, fVar5 = in_s2, lVar1 = UnityEngine_Component__get_transform(source,0),
        lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  fVar3 = (float)UnityEngine_Transform__get_position(lVar1,0);
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ade028 & 1) == 0) {
    func_0x00876ab4(0x557e);
    bRam0000000001ade028 = 1;
  }
  if (((*(byte *)(_System_Math_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Math_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  fVar2 = SQRT((in_s2 - fVar5) * (in_s2 - fVar5) +
               (fVar2 - fVar3) * (fVar2 - fVar3) + (in_s1 - fVar4) * (in_s1 - fVar4));
  if (NAN(fVar2)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return fVar2;
}



// 012eb92c  World.Character.GameCharacter$$StartBuildRoutine
//   void World_Character_GameCharacter__StartBuildRoutine (World_Character_GameCharacter_o* this, World_Structures_Structure_o* buildTarget, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter__StartBuildRoutine(long this,long buildTarget,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001adeb88 & 1) == 0) {
    func_0x00876ab4(0x246f);
    bRam0000000001adeb88 = 1;
  }
  UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_BuildRoutine,0);
  uVar2 = _STR_BuildRoutine;
  if ((bRam0000000001adbab9 & 1) == 0) {
    func_0x00876ab4(0x324e,_STR_BuildRoutine,buildTarget,0);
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
      (*pcRam0000000001adbb18)(this,uVar2,buildTarget);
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



// 012eb9a0  World.Character.GameCharacter$$StopBuildRoutine
//   void World_Character_GameCharacter__StopBuildRoutine (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter__StopBuildRoutine(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001adeb89 & 1) == 0) {
    func_0x00876ab4(0x2470);
    bRam0000000001adeb89 = 1;
  }
  uVar1 = _STR_BuildRoutine;
  if (pcRam0000000001adbac0 == (code *)0x0) {
    pcRam0000000001adbac0 = (code *)func_0x00876a68(&UNK_0146b4b5);
  }
                    /* WARNING: Could not recover jumptable at 0x00f4c068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adbac0)(this,uVar1);
  return;
}



// 012eb9f4  World.Character.GameCharacter$$BuildRoutine
//   System_Collections_IEnumerator_o* World_Character_GameCharacter__BuildRoutine (World_Character_GameCharacter_o* this, World_Structures_Structure_o* buildTarget, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Character_GameCharacter__BuildRoutine(long this,long buildTarget,long method)

{
  long lVar1;
  
  if ((bRam0000000001adeb8a & 1) == 0) {
    func_0x00876ab4(0x2467);
    bRam0000000001adeb8a = 1;
  }
  lVar1 = func_0x00876b7c(_World_Character_GameCharacter__BuildRoutine_d__34_TypeInfo);
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  *(long *)(lVar1 + 0x28) = buildTarget;
  return lVar1;
}



// 012eba9c  World.Character.GameCharacter$$Nav_OnInput
//   void World_Character_GameCharacter__Nav_OnInput (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter__Nav_OnInput(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001adeb89 & 1) == 0) {
    func_0x00876ab4(0x2470);
    bRam0000000001adeb89 = 1;
  }
  uVar1 = _STR_BuildRoutine;
  if (pcRam0000000001adbac0 == (code *)0x0) {
    pcRam0000000001adbac0 = (code *)func_0x00876a68(&UNK_0146b4b5);
  }
                    /* WARNING: Could not recover jumptable at 0x00f4c068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adbac0)(this,uVar1);
  return;
}



// 012ebaa0  World.Character.GameCharacter$$AbilityZone_OnAbilityChange
//   void World_Character_GameCharacter__AbilityZone_OnAbilityChange (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter__AbilityZone_OnAbilityChange(long this,long method)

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
  undefined8 uVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  long *plVar14;
  long lStack_48;
  
  lVar11 = *(long *)(this + 0x28) /*_activeAbility*/;
  lVar7 = World_Character_GameCharacter__GetNewActiveAbility(this,method);
  *(long *)(this + 0x28) /*_activeAbility*/ = lVar7;
  if ((lVar7 == lVar11) || (lVar7 = *(long *)(this + 0x60) /*onChangeAbility*/, lVar7 == 0)) {
    return;
  }
  uVar8 = 0;
  lStack_48 = lVar7;
  lVar11 = *(long *)(lVar7 + 0x68);
  if (lVar11 == 0) {
    plVar14 = &lStack_48;
    lVar13 = 1;
  }
  else {
    lVar13 = *(long *)(lVar11 + 0x18);
    if (lVar13 == 0) {
      return;
    }
    plVar14 = (long *)(lVar11 + 0x20);
  }
  lVar11 = 0;
  do {
    lVar9 = plVar14[lVar11];
    plVar1 = *(long **)(lVar9 + 0x20);
    lVar3 = *(long *)(lVar9 + 0x28);
    pcVar12 = *(code **)(lVar9 + 0x10);
    if (*(short *)(lVar3 + 0x48) == -1) {
      func_0x00876b68(lVar3,uVar8);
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
          uVar8 = extraout_x1;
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
          uVar8 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138);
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
          uVar8 = *(undefined8 *)(lVar9 + 8);
        }
        puVar4 = (undefined8 *)func_0x00876b5c(uVar8,lVar3);
        pcVar12 = (code *)*puVar4;
      }
      (*pcVar12)(plVar1,puVar4);
      uVar8 = extraout_x1_00;
    }
    else if (*(char *)(lVar3 + 0x4a) == '\0') {
      (*pcVar12)(lVar3);
      uVar8 = extraout_x1_01;
    }
    else {
LAB_00e254a4:
      (*pcVar12)(plVar1,lVar3);
      uVar8 = extraout_x1_02;
    }
LAB_00e254b0:
    lVar11 = lVar11 + 1;
    if (lVar11 == lVar13) {
      return;
    }
  } while( true );
}



// 012ebaa4  World.Character.GameCharacter$$CurrentItem_OnDeath
//   void World_Character_GameCharacter__CurrentItem_OnDeath (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter__CurrentItem_OnDeath(long this,long method)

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
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  code *pcVar12;
  long lVar13;
  long *plVar14;
  long lStack_48;
  
  lVar7 = *(long *)(this + 0x58) /*onDropItem*/;
  *(undefined8 *)(this + 0x20) /*_currentItem*/ = 0;
  if (lVar7 == 0) {
    return;
  }
  uVar8 = 0;
  lStack_48 = lVar7;
  lVar9 = *(long *)(lVar7 + 0x68);
  if (lVar9 == 0) {
    plVar14 = &lStack_48;
    lVar13 = 1;
  }
  else {
    lVar13 = *(long *)(lVar9 + 0x18);
    if (lVar13 == 0) {
      return;
    }
    plVar14 = (long *)(lVar9 + 0x20);
  }
  lVar9 = 0;
  do {
    lVar10 = plVar14[lVar9];
    plVar1 = *(long **)(lVar10 + 0x20);
    lVar3 = *(long *)(lVar10 + 0x28);
    pcVar12 = *(code **)(lVar10 + 0x10);
    if (*(short *)(lVar3 + 0x48) == -1) {
      func_0x00876b68(lVar3,uVar8);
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
          uVar8 = extraout_x1;
          goto LAB_00e254b0;
        }
        lVar3 = func_0x00876ad8(lVar3);
        lVar10 = *plVar1;
        if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
          uVar5 = 0;
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar3) {
              puVar4 = (undefined8 *)(lVar10 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130);
              goto LAB_00e253cc;
            }
            uVar5 = uVar5 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar5 < *(ushort *)(lVar10 + 0x126));
        }
        puVar4 = (undefined8 *)func_0x00828490(plVar1,lVar3,(ulong)uVar2);
LAB_00e253cc:
        pcVar12 = (code *)*puVar4;
        puVar4 = (undefined8 *)puVar4[1];
      }
      else {
        if ((uVar6 & 1) == 0) {
          uVar8 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138);
        }
        else {
          lVar10 = *plVar1;
          if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
            uVar5 = 0;
            piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)(lVar3 + 0x18)) {
                lVar10 = lVar10 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar3 + 0x48)) * 0x10 + 0x130
                ;
                goto LAB_00e253a4;
              }
              uVar5 = uVar5 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar5 < *(ushort *)(lVar10 + 0x126));
          }
          lVar10 = func_0x00828490(plVar1);
LAB_00e253a4:
          uVar8 = *(undefined8 *)(lVar10 + 8);
        }
        puVar4 = (undefined8 *)func_0x00876b5c(uVar8,lVar3);
        pcVar12 = (code *)*puVar4;
      }
      (*pcVar12)(plVar1,puVar4);
      uVar8 = extraout_x1_00;
    }
    else if (*(char *)(lVar3 + 0x4a) == '\0') {
      (*pcVar12)(lVar3);
      uVar8 = extraout_x1_01;
    }
    else {
LAB_00e254a4:
      (*pcVar12)(plVar1,lVar3);
      uVar8 = extraout_x1_02;
    }
LAB_00e254b0:
    lVar9 = lVar9 + 1;
    if (lVar9 == lVar13) {
      return;
    }
  } while( true );
}



// 012ebac0  World.Character.GameCharacter$$.ctor
//   void World_Character_GameCharacter___ctor (World_Character_GameCharacter_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter___ctor(long this,long method)

{
  if ((bRam0000000001adeb8b & 1) == 0) {
    func_0x00876ab4(0x2473);
    bRam0000000001adeb8b = 1;
  }
  *(undefined8 *)(this + 0x48) /*_actorName*/ = _STR_Unnamed;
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



// 012ebb84  World.Character.GameCharacter.<>c$$<BuildRoutine>b__34_1
//   bool World_Character_GameCharacter___c___BuildRoutine_b__34_1 (World_Character_GameCharacter___c_o* this, World_Items_InventoryItem_o* c, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_Character_GameCharacter___c___BuildRoutine_b__34_1(long this,long c,long method)

{
  byte bVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001adeb8d & 1) == 0) {
    this = func_0x00876ab4(0x4e6b);
    bRam0000000001adeb8d = 1;
  }
  if (c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(this);
  }
  bVar1 = 0;
  if (*(char *)(c + 0x48) != '\0') {
    uVar2 = *(undefined8 *)(c + 0x58);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    bVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
    bVar1 = bVar1 ^ 1;
  }
  return (bool)(bVar1 & 1);
}



// 012ebc14  World.Character.GameCharacter.<>c__DisplayClass34_0$$<BuildRoutine>b__0
//   void World_Character_GameCharacter___c__DisplayClass34_0___BuildRoutine_b__0 (World_Character_GameCharacter___c__DisplayClass34_0_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter___c__DisplayClass34_0___BuildRoutine_b__0
               (long this,long method)

{
  long *plVar1;
  
  if ((*(long *)(this + 0x10) /*<>4__this*/ == 0) || (plVar1 = *(long **)(this + 0x18) /*buildTarget*/, plVar1 == (long *)0x0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x012ebc3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x1c0))(plVar1,1,*(undefined8 *)(*plVar1 + 0x1c8));
  return;
}



// 012ebc44  World.Character.GameCharacter.<>c__DisplayClass34_0$$<BuildRoutine>b__2
//   float World_Character_GameCharacter___c__DisplayClass34_0___BuildRoutine_b__2 (World_Character_GameCharacter___c__DisplayClass34_0_o* this, World_Items_InventoryItem_o* c, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float World_Character_GameCharacter___c__DisplayClass34_0___BuildRoutine_b__2
                (long this,long c,long method)

{
  long lVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 in_d1;
  undefined8 uVar6;
  undefined8 in_d2;
  undefined8 uVar7;
  
  if ((bRam0000000001adeb8e & 1) == 0) {
    func_0x00876ab4(0x4f0b);
    bRam0000000001adeb8e = 1;
  }
  if ((((*(long *)(this + 0x10) /*<>4__this*/ != 0) &&
       (lVar1 = UnityEngine_Component__get_transform(*(long *)(this + 0x10) /*<>4__this*/,0), lVar1 != 0)) &&
      (uVar4 = UnityEngine_Transform__get_position(lVar1,0), c != 0)) &&
     (uVar6 = in_d1, uVar7 = in_d2, lVar1 = UnityEngine_Component__get_transform(c,0), lVar1 != 0))
  {
    uVar5 = UnityEngine_Transform__get_position(lVar1,0);
    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    fVar2 = (float)UnityEngine_Vector3__Distance(uVar4,in_d1,in_d2,uVar5,uVar6,uVar7,0);
    lVar1 = UnityEngine_Component__get_transform(c,0);
    if (lVar1 != 0) {
      uVar4 = UnityEngine_Transform__get_position(lVar1,0);
      if ((*(long *)(this + 0x18) /*buildTarget*/ != 0) &&
         (uVar6 = in_d1, uVar7 = in_d2,
         lVar1 = UnityEngine_Component__get_transform(*(long *)(this + 0x18) /*buildTarget*/,0), lVar1 != 0)) {
        uVar5 = UnityEngine_Transform__get_position(lVar1,0);
        fVar3 = (float)UnityEngine_Vector3__Distance(uVar4,in_d1,in_d2,uVar5,uVar6,uVar7,0);
        return fVar2 + fVar3;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012ebdac  World.Character.GameCharacter.<>c__DisplayClass34_1$$<BuildRoutine>b__3
//   void World_Character_GameCharacter___c__DisplayClass34_1___BuildRoutine_b__3 (World_Character_GameCharacter___c__DisplayClass34_1_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_GameCharacter___c__DisplayClass34_1___BuildRoutine_b__3
               (long this,long method)

{
  long *plVar1;
  
  if ((*(long *)(this + 0x18) /*CS$<>8__locals1*/ == 0) || (plVar1 = *(long **)(this + 0x10) /*bestWood*/, plVar1 == (long *)0x0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x012ebdd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x1a0))
            (plVar1,*(undefined8 *)(*(long *)(this + 0x18) /*CS$<>8__locals1*/ + 0x10),
             *(undefined8 *)(*plVar1 + 0x1a8));
  return;
}



// 012ebde0  World.Character.GameCharacter.<BuildRoutine>d__34$$MoveNext
//   bool World_Character_GameCharacter__BuildRoutine_d__34__MoveNext (World_Character_GameCharacter__BuildRoutine_d__34_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_Character_GameCharacter__BuildRoutine_d__34__MoveNext(long this,long method)

{
  bool bVar1;
  ulong uVar2;
  long extraout_x1;
  long extraout_x1_00;
  long in_x4;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long valuator;
  long lVar10;
  undefined1 auVar11 [16];
  
  if ((bRam0000000001adeb8f & 1) == 0) {
    func_0x00876ab4(0x4d4e);
    bRam0000000001adeb8f = 1;
    method = extraout_x1;
  }
  if (*(uint *)(this + 0x10) /*<>1__state*/ < 4) {
    lVar10 = *(long *)(this + 0x20) /*<>4__this*/;
    switch(*(uint *)(this + 0x10) /*<>1__state*/) {
    case 0:
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
      lVar4 = func_0x00876b7c(_World_Character_GameCharacter___c__DisplayClass34_0_TypeInfo);
      System_Object___ctor(lVar4,0);
      *(long *)(this + 0x30) /*<>8__1*/ = lVar4;
      if (lVar4 == 0) goto code_r0x012ec250;
      *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(this + 0x20) /*<>4__this*/;
      if (*(long *)(this + 0x30) /*<>8__1*/ == 0) goto code_r0x012ec250;
      *(undefined8 *)(*(long *)(this + 0x30) /*<>8__1*/ + 0x18) = *(undefined8 *)(this + 0x28) /*buildTarget*/;
      method = extraout_x1_00;
code_r0x012ebf98:
      if ((*(long *)(this + 0x30) /*<>8__1*/ == 0) ||
         (lVar4 = *(long *)(*(long *)(this + 0x30) /*<>8__1*/ + 0x18), lVar4 == 0)) goto code_r0x012ec250;
      if (*(int *)(lVar4 + 0x4c) <= *(int *)(lVar4 + 0x50)) goto LAB_012ec050;
      if (lVar10 == 0) goto code_r0x012ec250;
      uVar6 = *(undefined8 *)(lVar10 + 0x20);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
      }
      uVar2 = UnityEngine_Object__op_Implicit(uVar6,0);
      if ((uVar2 & 1) == 0) {
        lVar4 = func_0x00876b7c(_World_Character_GameCharacter___c__DisplayClass34_1_TypeInfo);
        System_Object___ctor(lVar4,0);
        *(long *)(this + 0x38) /*<>8__2*/ = lVar4;
        if (lVar4 == 0) goto code_r0x012ec250;
        *(undefined8 *)(lVar4 + 0x18) = *(undefined8 *)(this + 0x30) /*<>8__1*/;
        if (((*(byte *)(_World_Character_GameCharacter___c_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_World_Character_GameCharacter___c_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        puVar5 = *(undefined8 **)(_World_Character_GameCharacter___c_TypeInfo + 0xb8);
        lVar4 = puVar5[1];
        if (lVar4 == 0) {
          if (((*(byte *)(_World_Character_GameCharacter___c_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_World_Character_GameCharacter___c_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
            puVar5 = *(undefined8 **)(_World_Character_GameCharacter___c_TypeInfo + 0xb8);
          }
          uVar6 = *puVar5;
          lVar4 = func_0x00876b7c(_System_Func_InventoryItem__bool__TypeInfo);
          System_Func_PersistentQueueOperation__bool____ctor
                    (lVar4,uVar6,_Method_World_Character_GameCharacter___c__BuildRoutine_b__34_1__,
                     _Method_System_Func_InventoryItem__bool___ctor__);
          *(long *)(*(long *)(_World_Character_GameCharacter___c_TypeInfo + 0xb8) + 8) = lVar4;
        }
        lVar7 = *(long *)(this + 0x38) /*<>8__2*/;
        if ((lVar7 == 0) || (lVar9 = *(long *)(lVar7 + 0x18), lVar9 == 0)) goto code_r0x012ec250;
        valuator = *(long *)(lVar9 + 0x20);
        if (valuator == 0) {
          valuator = func_0x00876b7c(_System_Func_InventoryItem__float__TypeInfo);
          System_Func_InventoryItem__float____ctor
                    (valuator,lVar9,
                     _Method_World_Character_GameCharacter___c__DisplayClass34_0__BuildRoutine_b__2__
                     ,_Method_System_Func_InventoryItem__float___ctor__);
          *(long *)(lVar9 + 0x20) = valuator;
          lVar7 = *(long *)(this + 0x38) /*<>8__2*/;
        }
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar9 = UnityEngine_Object__FindObjectsOfType_object_
                          (_Method_UnityEngine_Object_FindObjectsOfType_InventoryItem___);
        lVar4 = Scoutible_Engine_Utilities_ListUtilities__FindBestCandidate_InventoryItem_
                          (lVar9,valuator,lVar4,
                           _Method_Scoutible_Engine_Utilities_ListUtilities_FindBestCandidate_InventoryItem___
                          );
        if (lVar7 == 0) goto code_r0x012ec250;
        *(long *)(lVar7 + 0x10) = lVar4;
        if (*(long *)(this + 0x38) /*<>8__2*/ == 0) goto code_r0x012ec250;
        uVar2 = UnityEngine_Object__op_Implicit(*(undefined8 *)(*(long *)(this + 0x38) /*<>8__2*/ + 0x10),0);
        if ((uVar2 & 1) == 0) {
          *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
          uVar3 = 3;
          goto code_r0x012ec230;
        }
        lVar4 = *(long *)(this + 0x38) /*<>8__2*/;
        if (lVar4 == 0) goto code_r0x012ec250;
        lVar7 = *(long *)(lVar10 + 0x18);
        lVar9 = *(long *)(lVar4 + 0x10);
        lVar10 = func_0x00876b7c(_System_Action_TypeInfo);
        System_Action___ctor
                  (lVar10,lVar4,
                   _Method_World_Character_GameCharacter___c__DisplayClass34_1__BuildRoutine_b__3__,
                   0);
        if (lVar7 == 0) goto code_r0x012ec250;
        World_Character_CharacterPathingController__MoveToInteraction
                  (lVar7,lVar9,false,lVar10,in_x4);
        goto code_r0x012ec21c;
      }
      lVar4 = *(long *)(this + 0x30) /*<>8__1*/;
      if (lVar4 == 0) {
code_r0x012ec250:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar7 = *(long *)(lVar10 + 0x18);
      lVar9 = *(long *)(lVar4 + 0x18);
      lVar10 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar10,lVar4,
                 _Method_World_Character_GameCharacter___c__DisplayClass34_0__BuildRoutine_b__0__,0)
      ;
      if (lVar7 == 0) goto code_r0x012ec250;
      World_Character_CharacterPathingController__MoveToInteraction(lVar7,lVar9,false,lVar10,in_x4);
      break;
    case 1:
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
      if (lVar10 == 0) goto code_r0x012ec250;
      uVar6 = *(undefined8 *)(lVar10 + 0x20);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
      }
      auVar11 = UnityEngine_Object__op_Implicit(uVar6,0);
      method = auVar11._8_8_;
      if ((auVar11._0_8_ & 1) == 0) goto code_r0x012ebf98;
      if ((*(long *)(this + 0x30) /*<>8__1*/ == 0) ||
         (lVar4 = *(long *)(*(long *)(this + 0x30) /*<>8__1*/ + 0x18), lVar4 == 0)) goto code_r0x012ec250;
      if (*(int *)(lVar4 + 0x4c) <= *(int *)(lVar4 + 0x50)) goto code_r0x012ebf98;
      break;
    case 2:
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
      if (lVar10 == 0) goto code_r0x012ec250;
      uVar6 = *(undefined8 *)(lVar10 + 0x20);
      lVar4 = *(long *)(this + 0x38) /*<>8__2*/;
      if (lVar4 == 0) goto code_r0x012ec250;
      uVar8 = *(undefined8 *)(lVar4 + 0x10);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
      }
      auVar11 = UnityEngine_Object__op_Inequality(uVar6,uVar8,0);
      method = auVar11._8_8_;
      if ((auVar11._0_8_ & 1) == 0) goto code_r0x012ebf94;
      lVar4 = *(long *)(this + 0x38) /*<>8__2*/;
      if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x10), lVar4 == 0)) goto code_r0x012ec250;
      if (*(char *)(lVar4 + 0x48) == '\0') {
code_r0x012ebf94:
        *(undefined8 *)(this + 0x38) /*<>8__2*/ = 0;
        goto code_r0x012ebf98;
      }
      uVar6 = *(undefined8 *)(lVar4 + 0x58);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      auVar11 = UnityEngine_Object__op_Implicit(uVar6,0);
      method = auVar11._8_8_;
      if ((auVar11._0_8_ & 1) != 0) goto code_r0x012ebf94;
code_r0x012ec21c:
      uVar3 = 2;
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
code_r0x012ec230:
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = uVar3;
      return true;
    case 3:
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
      goto code_r0x012ebf94;
    }
    bVar1 = true;
    *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
  }
  else {
LAB_012ec050:
    bVar1 = false;
  }
  return bVar1;
}



