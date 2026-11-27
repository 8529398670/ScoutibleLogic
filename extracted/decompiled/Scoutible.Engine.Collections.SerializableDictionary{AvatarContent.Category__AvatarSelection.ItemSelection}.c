// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Collections.SerializableDictionary<AvatarContent.Category, AvatarSelection.ItemSelection>

// 00fc2ba0  Scoutible.Engine.Collections.SerializableDictionary<AvatarContent.Category, AvatarSelection.ItemSelection>$$OnBeforeSerialize
//   void Scoutible_Engine_Collections_SerializableDictionary_AvatarContent_Category__AvatarSelection_ItemSelection___OnBeforeSerialize (Scoutible_Engine_Collections_SerializableDictionary_AvatarContent_Category__AvatarSelection_ItemSelection__o* this, const MethodInfo_EC2BA0* method);

/* WARNING: Removing unreachable block (ram,0x00fc2da8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Collections_SerializableDictionary_Int32Enum__object___OnBeforeSerialize
               (long this,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  uint *puVar4;
  long lVar5;
  long lStack_98;
  undefined8 uStack_90;
  ulong uStack_88;
  undefined8 uStack_80;
  ulong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam0000000001adc7b5 & 1) == 0) {
    func_0x00876ab4(0x417b);
    bRam0000000001adc7b5 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  lStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if ((*(long *)(this + 0x50) == 0) ||
     ((**(code **)**(undefined8 **)(*(long *)(method + 0x18) + 0xc0))(),
     *(long *)(this + 0x58) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 8))();
  uVar2 = (**(code **)(*(long *)this + 0x390))(this,*(undefined8 *)(*(long *)this + 0x398));
  if ((uVar2 & 1) != 0) {
    (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x18))
              (&lStack_98,this);
    uStack_40 = uStack_78;
    uStack_58 = uStack_90;
    lStack_60 = lStack_98;
    uStack_48 = uStack_80;
    uStack_50 = uStack_88;
    while (uVar2 = func_0x00d5c5e4(&lStack_60,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x48)),
          uVar1 = uStack_48, (uVar2 & 1) != 0) {
      if (*(long *)(this + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x30))
                (*(long *)(this + 0x50),uStack_50 & 0xffffffff);
      if (*(long *)(this + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x40))
                (*(long *)(this + 0x58),uVar1);
    }
    lVar5 = *(long *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x50);
    if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar5);
    }
    uStack_90 = 0xffffffffffffffff;
    uStack_68 = uStack_40;
    uStack_70 = uStack_48;
    uStack_78 = uStack_50;
    uStack_80 = uStack_58;
    uStack_88 = lStack_60;
    lStack_98 = lVar5;
    if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
      uVar2 = 0;
      puVar4 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(puVar4 + -2) == _System_IDisposable_TypeInfo) {
          puVar3 = (undefined8 *)(lVar5 + (ulong)*puVar4 * 0x10 + 0x130);
          goto LAB_00fc2d68;
        }
        uVar2 = uVar2 + 1;
        puVar4 = puVar4 + 4;
      } while (uVar2 < *(ushort *)(lVar5 + 0x126));
    }
    puVar3 = (undefined8 *)func_0x00828490(&lStack_98,_System_IDisposable_TypeInfo,0);
LAB_00fc2d68:
    (*(code *)*puVar3)(&lStack_98,puVar3[1]);
  }
  return;
}



// 00fc2de0  Scoutible.Engine.Collections.SerializableDictionary<AvatarContent.Category, AvatarSelection.ItemSelection>$$OnAfterDeserialize
//   void Scoutible_Engine_Collections_SerializableDictionary_AvatarContent_Category__AvatarSelection_ItemSelection___OnAfterDeserialize (Scoutible_Engine_Collections_SerializableDictionary_AvatarContent_Category__AvatarSelection_ItemSelection__o* this, const MethodInfo_EC2DE0* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Collections_SerializableDictionary_Int32Enum__object___OnAfterDeserialize
               (long this,long method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  
  if ((bRam0000000001adc7b6 & 1) == 0) {
    func_0x00876ab4(0x4179);
    bRam0000000001adc7b6 = 1;
  }
  if (this != 0) {
    plVar6 = (long *)(method + 0x18);
    (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x58))(this);
    uVar4 = (**(code **)(*(long *)this + 0x390))(this,*(undefined8 *)(*(long *)this + 0x398));
    if ((uVar4 & 1) == 0) {
      return;
    }
    if (*(long *)(this + 0x50) != 0) {
      iVar1 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x60))();
      if (*(long *)(this + 0x58) != 0) {
        iVar2 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x68))
                          (*(long *)(this + 0x58));
        if (iVar1 < iVar2) {
          if (*(long *)(this + 0x50) == 0) goto LAB_00fc3154;
          lVar7 = *(long *)(this + 0x58);
          uVar3 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x60))();
          if (*(long *)(this + 0x58) == 0) goto LAB_00fc3154;
          iVar1 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x68))
                            (*(long *)(this + 0x58));
          if ((*(long *)(this + 0x50) == 0) ||
             (iVar2 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x60))
                                (*(long *)(this + 0x50)), lVar7 == 0)) goto LAB_00fc3154;
          (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x70))(lVar7,uVar3,iVar1 - iVar2);
        }
        else {
          if (*(long *)(this + 0x50) == 0) goto LAB_00fc3154;
          iVar1 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x60))();
          if (*(long *)(this + 0x58) == 0) goto LAB_00fc3154;
          iVar2 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x68))
                            (*(long *)(this + 0x58));
          if (iVar2 < iVar1) {
            if (*(long *)(this + 0x58) != 0) {
              iVar1 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x68))();
              lVar7 = *(long *)(this + 0x50);
              if (lVar7 != 0) {
                do {
                  iVar2 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x60))(lVar7);
                  if (iVar2 <= iVar1) goto LAB_00fc2ff0;
                  if (*(long *)(this + 0x58) == 0) break;
                  (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x78))
                            (*(long *)(this + 0x58),iVar1,0);
                  lVar7 = *(long *)(this + 0x50);
                  iVar1 = iVar1 + 1;
                } while (lVar7 != 0);
              }
            }
            goto LAB_00fc3154;
          }
        }
LAB_00fc2ff0:
        if (*(long *)(this + 0x50) != 0) {
          iVar1 = 0;
          do {
            iVar2 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x60))();
            if (iVar2 <= iVar1) {
              return;
            }
            if (*(long *)(this + 0x50) == 0) break;
            uVar3 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x80))
                              (*(long *)(this + 0x50),iVar1);
            uVar4 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x88))(this,uVar3);
            lVar7 = *(long *)(this + 0x50);
            if ((uVar4 & 1) == 0) {
              if (lVar7 == 0) break;
              uVar3 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x80))(lVar7,iVar1);
              if (*(long *)(this + 0x58) == 0) break;
              uVar5 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x98))
                                (*(long *)(this + 0x58),iVar1);
              (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0xa0))(this,uVar3,uVar5);
            }
            else {
              if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              uVar3 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x80))(lVar7,iVar1);
              uVar3 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x90))(this,uVar3);
              if (*(long *)(this + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              uVar5 = (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0x98))
                                (*(long *)(this + 0x58),iVar1);
              (*(code *)**(undefined8 **)(*(long *)(*plVar6 + 0xc0) + 0xa0))(this,uVar3,uVar5);
            }
            iVar1 = iVar1 + 1;
          } while (*(long *)(this + 0x50) != 0);
        }
      }
    }
  }
LAB_00fc3154:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00fc3298  Scoutible.Engine.Collections.SerializableDictionary<AvatarContent.Category, AvatarSelection.ItemSelection>$$ValidateTypes
//   bool Scoutible_Engine_Collections_SerializableDictionary_AvatarContent_Category__AvatarSelection_ItemSelection___ValidateTypes (Scoutible_Engine_Collections_SerializableDictionary_AvatarContent_Category__AvatarSelection_ItemSelection__o* this, const MethodInfo_EC3298* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Collections_SerializableDictionary_Int32Enum__object___ValidateTypes
               (long this,long method)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001adc7b7 & 1) == 0) {
    func_0x00876ab4(0x417d);
    bRam0000000001adc7b7 = 1;
  }
  uVar3 = *(undefined8 *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xa8);
  if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = System_Type__GetTypeFromHandle(uVar3,0);
  uVar2 = System_Type__GetTypeFromHandle(_char_var,0);
  bVar1 = System_Type__op_Equality(uVar3,uVar2,0);
  return (bool)(~bVar1 & 1);
}



