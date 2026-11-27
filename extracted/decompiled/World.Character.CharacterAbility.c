// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Character.CharacterAbility

// 00cb809c  World.Character.CharacterAbility$$get_label
//   System_String_o* World_Character_CharacterAbility__get_label (World_Character_CharacterAbility_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Character_CharacterAbility__get_label(long this,long method)

{
  return *(long *)(this + 0x18) /*<label>k__BackingField*/;
}



// 00cb80a4  World.Character.CharacterAbility$$set_label
//   void World_Character_CharacterAbility__set_label (World_Character_CharacterAbility_o* this, System_String_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterAbility__set_label(long this,long value,long method)

{
  *(long *)(this + 0x18) /*<label>k__BackingField*/ = value;
  return;
}



// 00cb80ac  World.Character.CharacterAbility$$.ctor
//   void World_Character_CharacterAbility___ctor (World_Character_CharacterAbility_o* this, System_String_o* label, System_Action_GameCharacter__o* action, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterAbility___ctor(long this,long label,long action,long method)

{
  System_Object___ctor(this,0);
  *(long *)(this + 0x10) /*_action*/ = action;
  *(long *)(this + 0x18) /*<label>k__BackingField*/ = label;
  return;
}



// 00cb80e4  World.Character.CharacterAbility$$Activate
//   void World_Character_CharacterAbility__Activate (World_Character_CharacterAbility_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterAbility__Activate(long this,long character,long method)

{
  long *plVar1;
  ushort uVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  code *pcVar13;
  long lVar14;
  long *plVar15;
  long lStack_58;
  
  if ((bRam0000000001ad99da & 1) == 0) {
    func_0x00876ab4(0xe6d);
    bRam0000000001ad99da = 1;
  }
  lVar4 = *(long *)(this + 0x10) /*_action*/;
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lStack_58 = lVar4;
  lVar10 = *(long *)(lVar4 + 0x68);
  if (lVar10 == 0) {
    plVar15 = &lStack_58;
    lVar14 = 1;
  }
  else {
    lVar14 = *(long *)(lVar10 + 0x18);
    if (lVar14 == 0) {
      return;
    }
    plVar15 = (long *)(lVar10 + 0x20);
  }
  lVar10 = 0;
  do {
    lVar11 = plVar15[lVar10];
    plVar1 = *(long **)(lVar11 + 0x20);
    lVar5 = *(long *)(lVar11 + 0x28);
    pcVar13 = *(code **)(lVar11 + 0x10);
    if (*(short *)(lVar5 + 0x48) == -1) {
      func_0x00876b68(lVar5);
    }
    uVar8 = func_0x00876adc(lVar5);
    bVar3 = *(char *)(lVar5 + 0x4a) == '\x01';
    if ((uVar8 & 1) == 0) {
      if (bVar3) {
        if (plVar1 == (long *)0x0) {
          func_0x00876ad8(lVar5);
          uVar8 = func_0x00876d38();
          if ((uVar8 & 1) != 0) {
            (*pcVar13)(character + -0x10,lVar5);
          }
LAB_00fcbae0:
          (*pcVar13)(character,lVar5);
        }
        else {
          if (((*(short *)(lVar5 + 0x48) == -1) || ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) ||
             (*(long *)(lVar4 + 0x18) == 0)) goto LAB_00fcb9ac;
          uVar8 = func_0x00876ad4(lVar5);
          uVar9 = func_0x00876d20(lVar5);
          if ((uVar8 & 1) == 0) {
            uVar2 = *(ushort *)(lVar5 + 0x48);
            if ((uVar9 & 1) == 0) {
              lVar5 = *plVar1 + (ulong)uVar2 * 0x10;
              (**(code **)(lVar5 + 0x130))(plVar1,character,*(undefined8 *)(lVar5 + 0x138));
              goto LAB_00fcbaec;
            }
            lVar5 = func_0x00876ad8(lVar5);
            lVar11 = *plVar1;
            if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
              uVar8 = 0;
              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar5) {
                  puVar7 = (undefined8 *)(lVar11 + (ulong)(*piVar12 + (uint)uVar2) * 0x10 + 0x130);
                  goto LAB_00fcb960;
                }
                uVar8 = uVar8 + 1;
                piVar12 = piVar12 + 4;
              } while (uVar8 < *(ushort *)(lVar11 + 0x126));
            }
            puVar7 = (undefined8 *)func_0x00828490(plVar1,lVar5,(ulong)uVar2);
LAB_00fcb960:
            pcVar13 = (code *)*puVar7;
            puVar7 = (undefined8 *)puVar7[1];
          }
          else {
            if ((uVar9 & 1) == 0) {
              uVar6 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar5 + 0x48) * 0x10 + 0x138);
            }
            else {
              lVar11 = *plVar1;
              if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
                uVar8 = 0;
                piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == *(long *)(lVar5 + 0x18)) {
                    lVar11 = lVar11 + (ulong)(*piVar12 + (uint)*(ushort *)(lVar5 + 0x48)) * 0x10 +
                             0x130;
                    goto LAB_00fcb938;
                  }
                  uVar8 = uVar8 + 1;
                  piVar12 = piVar12 + 4;
                } while (uVar8 < *(ushort *)(lVar11 + 0x126));
              }
              lVar11 = func_0x00828490(plVar1);
LAB_00fcb938:
              uVar6 = *(undefined8 *)(lVar11 + 8);
            }
            puVar7 = (undefined8 *)func_0x00876b5c(uVar6,lVar5);
            pcVar13 = (code *)*puVar7;
          }
          (*pcVar13)(plVar1,character,puVar7);
        }
      }
      else {
        if ((*(short *)(lVar5 + 0x48) == -1) || (*(long *)(lVar4 + 0x18) == 0)) goto LAB_00fcbae0;
        uVar8 = func_0x00876ad4(lVar5);
        uVar9 = func_0x00876d20(lVar5);
        if ((uVar8 & 1) == 0) {
          uVar2 = *(ushort *)(lVar5 + 0x48);
          if ((uVar9 & 1) == 0) {
            lVar5 = *(long *)character + (ulong)uVar2 * 0x10;
            (**(code **)(lVar5 + 0x130))(character,*(undefined8 *)(lVar5 + 0x138));
            goto LAB_00fcbaec;
          }
          lVar5 = func_0x00876ad8(lVar5);
          lVar11 = *(long *)character;
          if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
            uVar8 = 0;
            piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar5) {
                puVar7 = (undefined8 *)(lVar11 + (ulong)(*piVar12 + (uint)uVar2) * 0x10 + 0x130);
                goto LAB_00fcb8fc;
              }
              uVar8 = uVar8 + 1;
              piVar12 = piVar12 + 4;
            } while (uVar8 < *(ushort *)(lVar11 + 0x126));
          }
          puVar7 = (undefined8 *)func_0x00828490(character,lVar5,(ulong)uVar2);
LAB_00fcb8fc:
          pcVar13 = (code *)*puVar7;
          puVar7 = (undefined8 *)puVar7[1];
        }
        else {
          if ((uVar9 & 1) == 0) {
            uVar6 = *(undefined8 *)
                     (*(long *)character + (ulong)*(ushort *)(lVar5 + 0x48) * 0x10 + 0x138);
          }
          else {
            lVar11 = *(long *)character;
            if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
              uVar8 = 0;
              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)(lVar5 + 0x18)) {
                  lVar11 = lVar11 + (ulong)(*piVar12 + (uint)*(ushort *)(lVar5 + 0x48)) * 0x10 +
                           0x130;
                  goto LAB_00fcb8d4;
                }
                uVar8 = uVar8 + 1;
                piVar12 = piVar12 + 4;
              } while (uVar8 < *(ushort *)(lVar11 + 0x126));
            }
            lVar11 = func_0x00828490(character);
LAB_00fcb8d4:
            uVar6 = *(undefined8 *)(lVar11 + 8);
          }
          puVar7 = (undefined8 *)func_0x00876b5c(uVar6,lVar5);
          pcVar13 = (code *)*puVar7;
        }
        (*pcVar13)(character,puVar7);
      }
    }
    else {
      if (bVar3) goto LAB_00fcbae0;
LAB_00fcb9ac:
      (*pcVar13)(plVar1,character,lVar5);
    }
LAB_00fcbaec:
    lVar10 = lVar10 + 1;
    if (lVar10 == lVar14) {
      return;
    }
  } while( true );
}



// 00cb814c  World.Character.CharacterAbility$$op_Implicit
//   bool World_Character_CharacterAbility__op_Implicit (World_Character_CharacterAbility_o* instance, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_Character_CharacterAbility__op_Implicit(long instance,long method)

{
  return instance != 0;
}



// 00cb8158  World.Character.CharacterAbility$$UseItem
//   World_Character_CharacterAbility_o* World_Character_CharacterAbility__UseItem (System_String_o* label, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Character_CharacterAbility__UseItem(long label,long method)

{
  long lVar1;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam0000000001ad99db & 1) == 0) {
    func_0x00876ab4(0xe70);
    bRam0000000001ad99db = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_World_Character_CharacterAbility___c_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_World_Character_CharacterAbility___c_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_World_Character_CharacterAbility___c_TypeInfo,method);
    method = extraout_x1_00;
  }
  puVar2 = *(undefined8 **)(_World_Character_CharacterAbility___c_TypeInfo + 0xb8);
  lVar3 = puVar2[1];
  if (lVar3 == 0) {
    if (((*(byte *)(_World_Character_CharacterAbility___c_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_World_Character_CharacterAbility___c_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_World_Character_CharacterAbility___c_TypeInfo,method);
      puVar2 = *(undefined8 **)(_World_Character_CharacterAbility___c_TypeInfo + 0xb8);
    }
    uVar4 = *puVar2;
    lVar3 = func_0x00876b7c(_System_Action_GameCharacter__TypeInfo);
    System_Action_GameCharacter____ctor
              (lVar3,uVar4,_Method_World_Character_CharacterAbility___c__UseItem_b__8_0__,
               _Method_System_Action_GameCharacter___ctor__);
    *(long *)(*(long *)(_World_Character_CharacterAbility___c_TypeInfo + 0xb8) + 8) = lVar3;
  }
  lVar1 = func_0x00876b7c(_World_Character_CharacterAbility_TypeInfo);
  System_Object___ctor(lVar1,0);
  *(long *)(lVar1 + 0x10) = lVar3;
  *(long *)(lVar1 + 0x18) = label;
  return lVar1;
}



// 00cb8254  World.Character.CharacterAbility$$EatItem
//   World_Character_CharacterAbility_o* World_Character_CharacterAbility__EatItem (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Character_CharacterAbility__EatItem(long method)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((bRam0000000001ad99dc & 1) == 0) {
    func_0x00876ab4(0xe6f);
    bRam0000000001ad99dc = 1;
  }
  uVar1 = _STR_Eat;
  if ((bRam0000000001ad99db & 1) == 0) {
    func_0x00876ab4(0xe70);
    bRam0000000001ad99db = 1;
  }
  if (((*(byte *)(_World_Character_CharacterAbility___c_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_World_Character_CharacterAbility___c_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  puVar3 = *(undefined8 **)(_World_Character_CharacterAbility___c_TypeInfo + 0xb8);
  lVar4 = puVar3[1];
  if (lVar4 == 0) {
    if (((*(byte *)(_World_Character_CharacterAbility___c_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_World_Character_CharacterAbility___c_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
      puVar3 = *(undefined8 **)(_World_Character_CharacterAbility___c_TypeInfo + 0xb8);
    }
    uVar5 = *puVar3;
    lVar4 = func_0x00876b7c(_System_Action_GameCharacter__TypeInfo);
    System_Action_GameCharacter____ctor
              (lVar4,uVar5,_Method_World_Character_CharacterAbility___c__UseItem_b__8_0__,
               _Method_System_Action_GameCharacter___ctor__);
    *(long *)(*(long *)(_World_Character_CharacterAbility___c_TypeInfo + 0xb8) + 8) = lVar4;
  }
  lVar2 = func_0x00876b7c(_World_Character_CharacterAbility_TypeInfo);
  System_Object___ctor(lVar2,0);
  *(long *)(lVar2 + 0x10) = lVar4;
  *(undefined8 *)(lVar2 + 0x18) = uVar1;
  return lVar2;
}



// 00cb829c  World.Character.CharacterAbility$$DrinkItem
//   World_Character_CharacterAbility_o* World_Character_CharacterAbility__DrinkItem (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Character_CharacterAbility__DrinkItem(long method)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((bRam0000000001ad99dd & 1) == 0) {
    func_0x00876ab4(0xe6e);
    bRam0000000001ad99dd = 1;
  }
  uVar1 = _STR_Drink;
  if ((bRam0000000001ad99db & 1) == 0) {
    func_0x00876ab4(0xe70);
    bRam0000000001ad99db = 1;
  }
  if (((*(byte *)(_World_Character_CharacterAbility___c_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_World_Character_CharacterAbility___c_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  puVar3 = *(undefined8 **)(_World_Character_CharacterAbility___c_TypeInfo + 0xb8);
  lVar4 = puVar3[1];
  if (lVar4 == 0) {
    if (((*(byte *)(_World_Character_CharacterAbility___c_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_World_Character_CharacterAbility___c_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
      puVar3 = *(undefined8 **)(_World_Character_CharacterAbility___c_TypeInfo + 0xb8);
    }
    uVar5 = *puVar3;
    lVar4 = func_0x00876b7c(_System_Action_GameCharacter__TypeInfo);
    System_Action_GameCharacter____ctor
              (lVar4,uVar5,_Method_World_Character_CharacterAbility___c__UseItem_b__8_0__,
               _Method_System_Action_GameCharacter___ctor__);
    *(long *)(*(long *)(_World_Character_CharacterAbility___c_TypeInfo + 0xb8) + 8) = lVar4;
  }
  lVar2 = func_0x00876b7c(_World_Character_CharacterAbility_TypeInfo);
  System_Object___ctor(lVar2,0);
  *(long *)(lVar2 + 0x10) = lVar4;
  *(undefined8 *)(lVar2 + 0x18) = uVar1;
  return lVar2;
}



// 00cb8350  World.Character.CharacterAbility.<>c$$<UseItem>b__8_0
//   void World_Character_CharacterAbility___c___UseItem_b__8_0 (World_Character_CharacterAbility___c_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_CharacterAbility___c___UseItem_b__8_0(long this,long character,long method)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  
  if (character == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adeb82 & 1) == 0) {
    func_0x00876ab4(0x2471,0);
    bRam0000000001adeb82 = 1;
  }
  uVar4 = *(undefined8 *)(character + 0x20);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar4,0);
  if (((uVar1 & 1) != 0) && (plVar2 = *(long **)(character + 0x20), plVar2 != (long *)0x0)) {
    lVar3 = *plVar2;
    if ((*(byte *)(_World_Items_UsableItem_TypeInfo + 0x128) <= *(byte *)(lVar3 + 0x128)) &&
       (*(long *)(*(long *)(lVar3 + 200) +
                  (ulong)*(byte *)(_World_Items_UsableItem_TypeInfo + 0x128) * 8 + -8) ==
        _World_Items_UsableItem_TypeInfo)) {
                    /* WARNING: Could not recover jumptable at 0x012eb460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar3 + 0x1f0))(plVar2,character,*(undefined8 *)(lVar3 + 0x1f8));
      return;
    }
  }
  return;
}



