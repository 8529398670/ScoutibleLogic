// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Effects.CharacterAbilityZone

// 012ec2d4  World.Effects.CharacterAbilityZone$$GetAbility
//   World_Character_CharacterAbility_o* World_Effects_CharacterAbilityZone__GetAbility (World_Effects_CharacterAbilityZone_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Effects_CharacterAbilityZone__GetAbility(long this,long character,long method)

{
  return 0;
}



// 012ec2dc  World.Effects.CharacterAbilityZone$$NotifyAbilityChange
//   void World_Effects_CharacterAbilityZone__NotifyAbilityChange (World_Effects_CharacterAbilityZone_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_CharacterAbilityZone__NotifyAbilityChange(long this,long method)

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
  
  lVar7 = *(long *)(this + 0x20) /*onAbilityChange*/;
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



// 012ec2f0  World.Effects.CharacterAbilityZone$$OnTriggerEnter
//   void World_Effects_CharacterAbilityZone__OnTriggerEnter (World_Effects_CharacterAbilityZone_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_CharacterAbilityZone__OnTriggerEnter(long this,long other,long method)

{
  undefined8 uVar1;
  long *plVar2;
  long __this_00;
  ulong uVar3;
  long method_00;
  undefined8 uVar4;
  
  if ((bRam0000000001adeb91 & 1) == 0) {
    func_0x00876ab4(0xe6a);
    bRam0000000001adeb91 = 1;
  }
  if (other != 0) {
    __this_00 = UnityEngine_Component__GetComponent_object_
                          (other,_Method_UnityEngine_Component_GetComponent_GameCharacter___);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    uVar3 = UnityEngine_Object__op_Implicit(__this_00,0);
    if ((uVar3 & 1) == 0) {
      return;
    }
    if (__this_00 != 0) {
      if ((bRam0000000001adeb83 & 1) == 0) {
        func_0x00876ab4(0x246a);
        bRam0000000001adeb83 = 1;
      }
      if (*(long *)(__this_00 + 0x30) != 0) {
        uVar3 = System_Collections_Generic_List_Value___Contains
                          (*(long *)(__this_00 + 0x30),this,
                           _Method_System_Collections_Generic_List_CharacterAbilityZone__Contains__)
        ;
        if ((uVar3 & 1) != 0) {
          return;
        }
        if (*(long *)(__this_00 + 0x30) != 0) {
          System_Collections_Generic_List_PersistentQueueOperation___Add
                    (*(long *)(__this_00 + 0x30),this,
                     _Method_System_Collections_Generic_List_CharacterAbilityZone__Add__);
          World_Character_GameCharacter__RefreshActiveAbility(__this_00,method_00);
          if (this != 0) {
            uVar4 = *(undefined8 *)(this + 0x20) /*onAbilityChange*/;
            uVar1 = func_0x00876b7c(_System_Action_TypeInfo);
            System_Action___ctor
                      (uVar1,__this_00,
                       _Method_World_Character_GameCharacter_AbilityZone_OnAbilityChange__,0);
            plVar2 = (long *)System_Delegate__Combine(uVar4,uVar1,0);
            if ((plVar2 != (long *)0x0) && (*plVar2 != _System_Action_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
              FUN_00876cc0();
            }
            *(long **)(this + 0x20) /*onAbilityChange*/ = plVar2;
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012ec3ac  World.Effects.CharacterAbilityZone$$OnTriggerExit
//   void World_Effects_CharacterAbilityZone__OnTriggerExit (World_Effects_CharacterAbilityZone_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_CharacterAbilityZone__OnTriggerExit(long this,long other,long method)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long method_00;
  long lVar11;
  int *piVar12;
  long lVar13;
  undefined8 uVar14;
  code *pcVar15;
  long lStack_48;
  
  if ((bRam0000000001adeb92 & 1) == 0) {
    func_0x00876ab4(0xe6b);
    bRam0000000001adeb92 = 1;
  }
  if (other != 0) {
    lVar9 = UnityEngine_Component__GetComponent_object_
                      (other,_Method_UnityEngine_Component_GetComponent_GameCharacter___);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    uVar10 = UnityEngine_Object__op_Implicit(lVar9,0);
    if ((uVar10 & 1) == 0) {
      return;
    }
    if (lVar9 != 0) {
      if ((bRam0000000001adeb84 & 1) == 0) {
        func_0x00876ab4(0x246b);
        bRam0000000001adeb84 = 1;
      }
      if (this != 0) {
        uVar14 = *(undefined8 *)(this + 0x20) /*onAbilityChange*/;
        uVar7 = func_0x00876b7c(_System_Action_TypeInfo);
        System_Action___ctor
                  (uVar7,lVar9,_Method_World_Character_GameCharacter_AbilityZone_OnAbilityChange__,0
                  );
        plVar8 = (long *)System_Delegate__Remove(uVar14,uVar7,0);
        if ((plVar8 != (long *)0x0) && (*plVar8 != _System_Action_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_00876cc0();
        }
        *(long **)(this + 0x20) /*onAbilityChange*/ = plVar8;
        if (*(long *)(lVar9 + 0x30) != 0) {
          System_Collections_Generic_List_Value___Remove
                    (*(long *)(lVar9 + 0x30),this,
                     _Method_System_Collections_Generic_List_CharacterAbilityZone__Remove__);
          lVar13 = *(long *)(lVar9 + 0x28);
          lVar6 = World_Character_GameCharacter__GetNewActiveAbility(lVar9,method_00);
          *(long *)(lVar9 + 0x28) = lVar6;
          if ((lVar6 == lVar13) || (lVar9 = *(long *)(lVar9 + 0x60), lVar9 == 0)) {
            return;
          }
          uVar7 = 0;
          lStack_48 = lVar9;
          lVar6 = *(long *)(lVar9 + 0x68);
          if (lVar6 == 0) {
            plVar8 = &lStack_48;
            lVar13 = 1;
          }
          else {
            lVar13 = *(long *)(lVar6 + 0x18);
            if (lVar13 == 0) {
              return;
            }
            plVar8 = (long *)(lVar6 + 0x20);
          }
          lVar6 = 0;
          do {
            lVar11 = plVar8[lVar6];
            plVar1 = *(long **)(lVar11 + 0x20);
            lVar3 = *(long *)(lVar11 + 0x28);
            pcVar15 = *(code **)(lVar11 + 0x10);
            if (*(short *)(lVar3 + 0x48) == -1) {
              func_0x00876b68(lVar3,uVar7);
            }
            uVar10 = func_0x00876adc(lVar3);
            if ((uVar10 & 1) == 0) {
              if ((((plVar1 == (long *)0x0) || (*(short *)(lVar3 + 0x48) == -1)) ||
                  ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(lVar9 + 0x18) == 0))
              goto LAB_00e254a4;
              uVar10 = func_0x00876ad4(lVar3);
              uVar5 = func_0x00876d20(lVar3);
              if ((uVar10 & 1) == 0) {
                uVar2 = *(ushort *)(lVar3 + 0x48);
                if ((uVar5 & 1) == 0) {
                  lVar3 = *plVar1 + (ulong)uVar2 * 0x10;
                  (**(code **)(lVar3 + 0x130))(plVar1,*(undefined8 *)(lVar3 + 0x138));
                  uVar7 = extraout_x1;
                  goto LAB_00e254b0;
                }
                lVar3 = func_0x00876ad8(lVar3);
                lVar11 = *plVar1;
                if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
                  uVar10 = 0;
                  piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar12 + -2) == lVar3) {
                      puVar4 = (undefined8 *)
                               (lVar11 + (ulong)(*piVar12 + (uint)uVar2) * 0x10 + 0x130);
                      goto LAB_00e253cc;
                    }
                    uVar10 = uVar10 + 1;
                    piVar12 = piVar12 + 4;
                  } while (uVar10 < *(ushort *)(lVar11 + 0x126));
                }
                puVar4 = (undefined8 *)func_0x00828490(plVar1,lVar3,(ulong)uVar2);
LAB_00e253cc:
                pcVar15 = (code *)*puVar4;
                puVar4 = (undefined8 *)puVar4[1];
              }
              else {
                if ((uVar5 & 1) == 0) {
                  uVar7 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138)
                  ;
                }
                else {
                  lVar11 = *plVar1;
                  if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
                    uVar10 = 0;
                    piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar12 + -2) == *(long *)(lVar3 + 0x18)) {
                        lVar11 = lVar11 + (ulong)(*piVar12 + (uint)*(ushort *)(lVar3 + 0x48)) * 0x10
                                 + 0x130;
                        goto LAB_00e253a4;
                      }
                      uVar10 = uVar10 + 1;
                      piVar12 = piVar12 + 4;
                    } while (uVar10 < *(ushort *)(lVar11 + 0x126));
                  }
                  lVar11 = func_0x00828490(plVar1);
LAB_00e253a4:
                  uVar7 = *(undefined8 *)(lVar11 + 8);
                }
                puVar4 = (undefined8 *)func_0x00876b5c(uVar7,lVar3);
                pcVar15 = (code *)*puVar4;
              }
              (*pcVar15)(plVar1,puVar4);
              uVar7 = extraout_x1_00;
            }
            else if (*(char *)(lVar3 + 0x4a) == '\0') {
              (*pcVar15)(lVar3);
              uVar7 = extraout_x1_01;
            }
            else {
LAB_00e254a4:
              (*pcVar15)(plVar1,lVar3);
              uVar7 = extraout_x1_02;
            }
LAB_00e254b0:
            lVar6 = lVar6 + 1;
            if (lVar6 == lVar13) {
              return;
            }
          } while( true );
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012ec468  World.Effects.CharacterAbilityZone$$.ctor
//   void World_Effects_CharacterAbilityZone___ctor (World_Effects_CharacterAbilityZone_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_CharacterAbilityZone___ctor(long this,long method)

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



