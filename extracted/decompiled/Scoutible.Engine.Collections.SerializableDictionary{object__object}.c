// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Collections.SerializableDictionary<object, object>

// 00fc479c  Scoutible.Engine.Collections.SerializableDictionary<object, object>$$OnBeforeSerialize
//   void Scoutible_Engine_Collections_SerializableDictionary_object__object___OnBeforeSerialize (Scoutible_Engine_Collections_SerializableDictionary_object__object__o* this, const MethodInfo_EC479C* method);

/* WARNING: Removing unreachable block (ram,0x00fc49a0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Collections_SerializableDictionary_object__object___OnBeforeSerialize
               (long this,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  uint *puVar4;
  long lVar5;
  long lStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam0000000001adc7be & 1) == 0) {
    func_0x00876ab4(0x417a);
    bRam0000000001adc7be = 1;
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
    uStack_50 = lStack_88;
    while (uVar2 = func_0x00d5f0a0(&lStack_60,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x48)),
          uVar1 = uStack_48, (uVar2 & 1) != 0) {
      if (*(long *)(this + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x30))
                (*(long *)(this + 0x50),uStack_50);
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
    lStack_88 = lStack_60;
    lStack_98 = lVar5;
    if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
      uVar2 = 0;
      puVar4 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(puVar4 + -2) == _System_IDisposable_TypeInfo) {
          puVar3 = (undefined8 *)(lVar5 + (ulong)*puVar4 * 0x10 + 0x130);
          goto LAB_00fc4960;
        }
        uVar2 = uVar2 + 1;
        puVar4 = puVar4 + 4;
      } while (uVar2 < *(ushort *)(lVar5 + 0x126));
    }
    puVar3 = (undefined8 *)func_0x00828490(&lStack_98,_System_IDisposable_TypeInfo,0);
LAB_00fc4960:
    (*(code *)*puVar3)(&lStack_98,puVar3[1]);
  }
  return;
}



// 00fc49d8  Scoutible.Engine.Collections.SerializableDictionary<object, object>$$OnAfterDeserialize
//   void Scoutible_Engine_Collections_SerializableDictionary_object__object___OnAfterDeserialize (Scoutible_Engine_Collections_SerializableDictionary_object__object__o* this, const MethodInfo_EC49D8* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Collections_SerializableDictionary_object__object___OnAfterDeserialize
               (long this,long method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  
  if ((bRam0000000001adc7bf & 1) == 0) {
    func_0x00876ab4(0x4178);
    bRam0000000001adc7bf = 1;
  }
  if (this != 0) {
    plVar7 = (long *)(method + 0x18);
    (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x58))(this);
    uVar4 = (**(code **)(*(long *)this + 0x390))(this,*(undefined8 *)(*(long *)this + 0x398));
    if ((uVar4 & 1) == 0) {
      return;
    }
    if (*(long *)(this + 0x50) != 0) {
      iVar1 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x60))();
      if (*(long *)(this + 0x58) != 0) {
        iVar2 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x68))
                          (*(long *)(this + 0x58));
        if (iVar1 < iVar2) {
          if (*(long *)(this + 0x50) == 0) goto LAB_00fc4d4c;
          lVar8 = *(long *)(this + 0x58);
          uVar3 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x60))();
          if (*(long *)(this + 0x58) == 0) goto LAB_00fc4d4c;
          iVar1 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x68))
                            (*(long *)(this + 0x58));
          if ((*(long *)(this + 0x50) == 0) ||
             (iVar2 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x60))
                                (*(long *)(this + 0x50)), lVar8 == 0)) goto LAB_00fc4d4c;
          (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x70))(lVar8,uVar3,iVar1 - iVar2);
        }
        else {
          if (*(long *)(this + 0x50) == 0) goto LAB_00fc4d4c;
          iVar1 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x60))();
          if (*(long *)(this + 0x58) == 0) goto LAB_00fc4d4c;
          iVar2 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x68))
                            (*(long *)(this + 0x58));
          if (iVar2 < iVar1) {
            if (*(long *)(this + 0x58) != 0) {
              iVar1 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x68))();
              lVar8 = *(long *)(this + 0x50);
              if (lVar8 != 0) {
                do {
                  iVar2 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x60))(lVar8);
                  if (iVar2 <= iVar1) goto LAB_00fc4be8;
                  if (*(long *)(this + 0x58) == 0) break;
                  (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x78))
                            (*(long *)(this + 0x58),iVar1,0);
                  lVar8 = *(long *)(this + 0x50);
                  iVar1 = iVar1 + 1;
                } while (lVar8 != 0);
              }
            }
            goto LAB_00fc4d4c;
          }
        }
LAB_00fc4be8:
        if (*(long *)(this + 0x50) != 0) {
          iVar1 = 0;
          do {
            iVar2 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x60))();
            if (iVar2 <= iVar1) {
              return;
            }
            if (*(long *)(this + 0x50) == 0) break;
            uVar5 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x80))
                              (*(long *)(this + 0x50),iVar1);
            uVar4 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x88))(this,uVar5);
            lVar8 = *(long *)(this + 0x50);
            if ((uVar4 & 1) == 0) {
              if (lVar8 == 0) break;
              uVar5 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x80))(lVar8,iVar1);
              if (*(long *)(this + 0x58) == 0) break;
              uVar6 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x98))
                                (*(long *)(this + 0x58),iVar1);
              (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0xa0))(this,uVar5,uVar6);
            }
            else {
              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              uVar5 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x80))(lVar8,iVar1);
              uVar5 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x90))(this,uVar5);
              if (*(long *)(this + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              uVar6 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x98))
                                (*(long *)(this + 0x58),iVar1);
              (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0xa0))(this,uVar5,uVar6);
            }
            iVar1 = iVar1 + 1;
          } while (*(long *)(this + 0x50) != 0);
        }
      }
    }
  }
LAB_00fc4d4c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00fc4e90  Scoutible.Engine.Collections.SerializableDictionary<object, object>$$ValidateTypes
//   bool Scoutible_Engine_Collections_SerializableDictionary_object__object___ValidateTypes (Scoutible_Engine_Collections_SerializableDictionary_object__object__o* this, const MethodInfo_EC4E90* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Collections_SerializableDictionary_object__object___ValidateTypes
               (long this,long method)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001adc7c0 & 1) == 0) {
    func_0x00876ab4(0x417c);
    bRam0000000001adc7c0 = 1;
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



// 00fc4f3c  Scoutible.Engine.Collections.SerializableDictionary<object, object>$$GenerateUniqueKey
//   Il2CppObject* Scoutible_Engine_Collections_SerializableDictionary_object__object___GenerateUniqueKey (Scoutible_Engine_Collections_SerializableDictionary_object__object__o* this, Il2CppObject* startingValue, const MethodInfo_EC4F3C* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Collections_SerializableDictionary_object__object___GenerateUniqueKey
               (long this,long startingValue,long method)

{
  uint uVar1;
  undefined4 uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined4 uStack_38;
  byte abStack_34 [4];
  
  if ((bRam0000000001adc7c1 & 1) == 0) {
    func_0x00876ab4(0x4173);
    bRam0000000001adc7c1 = 1;
  }
  uVar10 = *(undefined8 *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xa8);
  if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  plVar3 = (long *)System_Type__GetTypeFromHandle(uVar10,0);
  uVar10 = System_Type__GetTypeFromHandle(_string_var,0);
  uVar4 = System_Type__op_Equality(plVar3,uVar10,0);
  uVar10 = _bool_var;
  if ((uVar4 & 1) == 0) {
    if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar10 = System_Type__GetTypeFromHandle(uVar10,0);
    uVar4 = System_Type__op_Equality(plVar3,uVar10,0);
    if ((uVar4 & 1) == 0) {
      if (plVar3 == (long *)0x0) {
LAB_00fc526c:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar4 = (**(code **)(*plVar3 + 0x5a0))(plVar3,*(undefined8 *)(*plVar3 + 0x5a8));
      if ((uVar4 & 1) != 0) {
        if (((*(byte *)(_System_Convert_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_System_Convert_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar2 = System_Convert__ToInt32(startingValue,0);
        if (this == 0) goto LAB_00fc526c;
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 200))
                          (this,uVar2);
        if (((*(byte *)(_System_Enum_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_System_Enum_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60(_System_Enum_TypeInfo);
        }
        lVar5 = System_Enum__ToObject(plVar3,uVar2,0);
        goto LAB_00fc50f4;
      }
      uVar4 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xd0))
                        (plVar3);
      if ((uVar4 & 1) == 0) {
        return 0;
      }
      if (((*(byte *)(_System_Convert_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_System_Convert_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar2 = System_Convert__ToInt32(startingValue,0);
      if (this == 0) goto LAB_00fc526c;
      uStack_38 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xe8))
                            (this,uVar2);
      puVar8 = (undefined8 *)&int_TypeInfo;
      pbVar7 = (byte *)&uStack_38;
    }
    else {
      if (((*(byte *)(_System_Convert_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_System_Convert_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar1 = System_Convert__ToBoolean(startingValue,0);
      if (this == 0) goto LAB_00fc526c;
      abStack_34[0] =
           (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xc0))
                     (this,uVar1 & 1);
      puVar8 = (undefined8 *)&bool_TypeInfo;
      abStack_34[0] = abStack_34[0] & 1;
      pbVar7 = abStack_34;
    }
    uVar10 = func_0x00876b70(*puVar8,pbVar7);
  }
  else {
    if (((*(byte *)(_System_Convert_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_System_Convert_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar10 = System_Convert__ToString(startingValue,0);
    if (this == 0) goto LAB_00fc526c;
    uVar10 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xb8))
                       (this,uVar10);
  }
  lVar5 = System_Convert__ChangeType(uVar10,plVar3,0);
LAB_00fc50f4:
  lVar9 = *(long *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xb0);
  if ((*(byte *)(lVar9 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar9);
  }
  if (lVar5 == 0) {
    return 0;
  }
  lVar6 = func_0x00876b6c(lVar5,lVar9);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876cc0(lVar5,lVar9);
  }
  return lVar6;
}



// 00fc5270  Scoutible.Engine.Collections.SerializableDictionary<object, object>$$GenerateUniqueString
//   System_String_o* Scoutible_Engine_Collections_SerializableDictionary_object__object___GenerateUniqueString (Scoutible_Engine_Collections_SerializableDictionary_object__object__o* this, System_String_o* startingValue, const MethodInfo_EC5270* method);

/* WARNING: Removing unreachable block (ram,0x00fc55fc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Collections_SerializableDictionary_object__object___GenerateUniqueString
               (long this,long startingValue,long method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  long lStack_78;
  long lStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  if ((bRam0000000001adc7c2 & 1) == 0) {
    func_0x00876ab4(0x4175);
    bRam0000000001adc7c2 = 1;
  }
  lStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  if (this == 0) goto LAB_00fc55f8;
  lVar4 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xf0))(this);
  lVar5 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xf0))(this);
  if (lVar5 == 0) goto LAB_00fc55f8;
  uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xf8))();
  lVar5 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (lVar5,uVar2,_Method_System_Collections_Generic_List_string___ctor__);
  if (lVar4 == 0) goto LAB_00fc55f8;
  (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x100))(&lStack_98,lVar4)
  ;
  lStack_60 = lStack_88;
  uStack_68 = uStack_90;
  lStack_70 = lStack_98;
  while (uVar6 = func_0x00f6264c(&lStack_70,
                                 *(undefined8 *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x110)
                                ), lVar4 = lStack_60, (uVar6 & 1) != 0) {
    if (((*(byte *)(_System_Convert_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_System_Convert_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar7 = System_Convert__ToString(lVar4,0);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(uVar7,uVar7);
    }
    System_Collections_Generic_List_PersistentQueueOperation___Add
              (lVar5,uVar7,_Method_System_Collections_Generic_List_string__Add__);
  }
  lVar4 = *(long *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x118);
  if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar4);
  }
  uStack_90 = 0xffffffffffffffff;
  lStack_78 = lStack_60;
  uStack_80 = uStack_68;
  lStack_88 = lStack_70;
  lStack_98 = lVar4;
  if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
    uVar6 = 0;
    puVar10 = (uint *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(puVar10 + -2) == _System_IDisposable_TypeInfo) {
        puVar8 = (undefined8 *)(lVar4 + (ulong)*puVar10 * 0x10 + 0x130);
        goto LAB_00fc5474;
      }
      uVar6 = uVar6 + 1;
      puVar10 = puVar10 + 4;
    } while (uVar6 < *(ushort *)(lVar4 + 0x126));
  }
  puVar8 = (undefined8 *)func_0x00828490(&lStack_98,_System_IDisposable_TypeInfo,0);
LAB_00fc5474:
  (*(code *)*puVar8)(&lStack_98,puVar8[1]);
  lStack_60 = lStack_78;
  uStack_68 = uStack_80;
  lStack_70 = lStack_88;
  if (startingValue == 0) goto LAB_00fc55f8;
  iVar3 = *(int *)(startingValue + 0x10);
  if (iVar3 < 2) {
    iVar12 = 0;
  }
  else {
    iVar13 = 0;
    iVar11 = iVar3;
    do {
      iVar11 = iVar11 + -1;
      if (((*(byte *)(_char_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_char_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar6 = System_Char__IsDigit(startingValue,iVar11,0);
      if ((uVar6 & 1) == 0) {
        iVar12 = iVar13;
        break;
      }
      iVar12 = iVar13 + 1;
      iVar1 = iVar13 + 2;
      iVar13 = iVar12;
    } while (iVar1 < iVar3);
  }
  uVar6 = System_String__IsNullOrEmpty(startingValue,0);
  if ((uVar6 & 1) == 0) {
    uVar7 = System_String__Substring(startingValue,0,iVar3 - iVar12,0);
    if (iVar12 != 0) goto LAB_00fc5528;
LAB_00fc5564:
    iVar3 = 0;
  }
  else {
    uVar7 = _STR_key;
    if (iVar12 == 0) goto LAB_00fc5564;
LAB_00fc5528:
    uVar9 = System_String__Substring(startingValue,iVar3 - iVar12,0);
    iVar3 = System_Int32__Parse(uVar9,0);
    iVar3 = iVar3 + 1;
  }
  iVar12 = 0;
  while( true ) {
    lStack_98 = CONCAT44(lStack_98._4_4_,iVar3 + iVar12);
    uVar9 = func_0x00876b70(_int_TypeInfo,&lStack_98);
    lVar4 = System_String__Concat(uVar7,uVar9,0);
    if (lVar5 == 0) break;
    uVar6 = System_Collections_Generic_List_Value___Contains
                      (lVar5,lVar4,_Method_System_Collections_Generic_List_string__Contains__);
    if ((uVar6 & 1) == 0) {
      return lVar4;
    }
    iVar12 = iVar12 + 1;
    if (iVar12 == 500) {
      return _STR_;
    }
  }
LAB_00fc55f8:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00fc5630  Scoutible.Engine.Collections.SerializableDictionary<object, object>$$GenerateUniqueBool
//   bool Scoutible_Engine_Collections_SerializableDictionary_object__object___GenerateUniqueBool (Scoutible_Engine_Collections_SerializableDictionary_object__object__o* this, bool startingValue, const MethodInfo_EC5630* method);

/* WARNING: Removing unreachable block (ram,0x00fc5854) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Collections_SerializableDictionary_object__object___GenerateUniqueBool
               (long this,bool startingValue,long method)

{
  undefined8 uVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint *puVar7;
  long lStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  if ((bRam0000000001adc7c3 & 1) == 0) {
    func_0x00876ab4(0x416d);
    bRam0000000001adc7c3 = 1;
  }
  lStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  if ((this == 0) ||
     (lVar4 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xf0))
                        (this), lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar3 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xf8))();
  if (iVar3 == 1) {
    (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x100))
              (&lStack_98,lVar4);
    uStack_60 = lStack_88;
    uStack_68 = uStack_90;
    lStack_70 = lStack_98;
    uVar5 = func_0x00f6264c(&lStack_70,
                            *(undefined8 *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x110));
    uVar1 = uStack_60;
    if ((uVar5 & 1) == 0) {
      iVar3 = 0x49;
      bVar2 = 0;
    }
    else {
      if (((*(byte *)(_System_Convert_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_System_Convert_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      bVar2 = System_Convert__ToBoolean(uVar1,0);
      iVar3 = 0x4b;
      bVar2 = bVar2 ^ 1;
    }
    lVar4 = *(long *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x118);
    if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar4);
    }
    uStack_90 = 0xffffffffffffffff;
    uStack_78 = uStack_60;
    uStack_80 = uStack_68;
    lStack_88 = lStack_70;
    lStack_98 = lVar4;
    if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
      uVar5 = 0;
      puVar7 = (uint *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(puVar7 + -2) == _System_IDisposable_TypeInfo) {
          puVar6 = (undefined8 *)(lVar4 + (ulong)*puVar7 * 0x10 + 0x130);
          goto LAB_00fc57fc;
        }
        uVar5 = uVar5 + 1;
        puVar7 = puVar7 + 4;
      } while (uVar5 < *(ushort *)(lVar4 + 0x126));
    }
    puVar6 = (undefined8 *)func_0x00828490(&lStack_98,_System_IDisposable_TypeInfo,0);
LAB_00fc57fc:
    (*(code *)*puVar6)(&lStack_98,puVar6[1]);
    if (iVar3 != 0x4b) {
      bVar2 = startingValue;
    }
    startingValue = (bool)bVar2;
  }
  return (bool)(startingValue & 1);
}



// 00fc588c  Scoutible.Engine.Collections.SerializableDictionary<object, object>$$GenerateUniqueEnum
//   int32_t Scoutible_Engine_Collections_SerializableDictionary_object__object___GenerateUniqueEnum (Scoutible_Engine_Collections_SerializableDictionary_object__object__o* this, int32_t startingValue, const MethodInfo_EC588C* method);

/* WARNING: Removing unreachable block (ram,0x00fc5ca4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Collections_SerializableDictionary_object__object___GenerateUniqueEnum
              (long this,int startingValue,long method)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined4 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  uint *puVar13;
  undefined8 uVar14;
  int iVar15;
  long lStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  long lStack_88;
  long lStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam0000000001adc7c4 & 1) == 0) {
    func_0x00876ab4(0x416f);
    bRam0000000001adc7c4 = 1;
  }
  lStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  uVar14 = *(undefined8 *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xa8);
  if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar14 = System_Type__GetTypeFromHandle(uVar14,0);
  if (((*(byte *)(_System_Enum_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Enum_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_System_Enum_TypeInfo);
  }
  lVar6 = System_Enum__GetValues(uVar14,0);
  if (lVar6 != 0) {
    iVar3 = System_Array__get_Length(lVar6,0);
    if (iVar3 == 0) {
      return 0;
    }
    lVar7 = func_0x00876b7c(_System_Collections_Generic_List_int__TypeInfo);
    System_Collections_Generic_List_int____ctor
              (lVar7,iVar3,_Method_System_Collections_Generic_List_int___ctor__);
    if (0 < iVar3) {
      iVar15 = 0;
      do {
        plVar8 = (long *)System_Array__GetValue(lVar6,iVar15,0);
        if ((lVar7 == 0) || (plVar8 == (long *)0x0)) goto LAB_00fc5c98;
        if (*(long *)(*plVar8 + 0x40) != *(long *)(_int_TypeInfo + 0x40)) {
                    /* WARNING: Subroutine does not return */
          FUN_00876cc0();
        }
        puVar9 = (undefined4 *)func_0x00876b74();
        System_Collections_Generic_List_int___Add
                  (lVar7,*puVar9,_Method_System_Collections_Generic_List_int__Add__);
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar3);
    }
    if (this != 0) {
      lVar6 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xf0))
                        (this);
      lVar10 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xf0))
                         (this);
      if (lVar10 != 0) {
        uVar4 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xf8))();
        lVar10 = func_0x00876b7c(_System_Collections_Generic_List_int__TypeInfo);
        System_Collections_Generic_List_int____ctor
                  (lVar10,uVar4,_Method_System_Collections_Generic_List_int___ctor__);
        if (lVar6 != 0) {
          (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x100))
                    (&lStack_a8,lVar6);
          lStack_70 = lStack_98;
          uStack_78 = uStack_a0;
          lStack_80 = lStack_a8;
          while (uVar11 = func_0x00f6264c(&lStack_80,
                                          *(undefined8 *)
                                           (*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x110)),
                lVar6 = lStack_70, (uVar11 & 1) != 0) {
            if (((*(byte *)(_System_Convert_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_System_Convert_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            uVar11 = System_Convert__ToInt32(lVar6,0);
            if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84(uVar11,uVar11 & 0xffffffff);
            }
            System_Collections_Generic_List_int___Add
                      (lVar10,uVar11 & 0xffffffff,_Method_System_Collections_Generic_List_int__Add__
                      );
          }
          lVar6 = *(long *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x118);
          if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
            func_0x00828290(lVar6);
          }
          uStack_a0 = 0xffffffffffffffff;
          lStack_88 = lStack_70;
          uStack_90 = uStack_78;
          lStack_98 = lStack_80;
          lStack_a8 = lVar6;
          if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
            uVar11 = 0;
            puVar13 = (uint *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(puVar13 + -2) == _System_IDisposable_TypeInfo) {
                puVar12 = (undefined8 *)(lVar6 + (ulong)*puVar13 * 0x10 + 0x130);
                goto LAB_00fc5ba8;
              }
              uVar11 = uVar11 + 1;
              puVar13 = puVar13 + 4;
            } while (uVar11 < *(ushort *)(lVar6 + 0x126));
          }
          puVar12 = (undefined8 *)func_0x00828490(&lStack_a8,_System_IDisposable_TypeInfo,0);
LAB_00fc5ba8:
          (*(code *)*puVar12)(&lStack_a8,puVar12[1]);
          lStack_70 = lStack_88;
          uStack_78 = uStack_90;
          lStack_80 = lStack_98;
          if (lVar7 != 0) {
            uVar5 = System_Collections_Generic_List_int___IndexOf
                              (lVar7,startingValue,
                               _Method_System_Collections_Generic_List_int__IndexOf__);
            uVar1 = 0;
            if (uVar5 != 0xffffffff) {
              uVar1 = uVar5;
            }
            uVar5 = uVar1;
            while( true ) {
              if (*(uint *)(lVar7 + 0x18) <= uVar5) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              if (lVar10 == 0) goto LAB_00fc5c98;
              lVar6 = (long)(int)uVar5;
              uVar11 = System_Collections_Generic_List_int___Contains
                                 (lVar10,*(undefined4 *)(*(long *)(lVar7 + 0x10) + lVar6 * 4 + 0x20)
                                  ,_Method_System_Collections_Generic_List_int__Contains__);
              if ((uVar11 & 1) == 0) break;
              uVar2 = 0;
              if ((int)uVar5 < iVar3 + -1) {
                uVar2 = uVar5 + 1;
              }
              uVar5 = uVar2;
              if (uVar2 == uVar1) {
                if (*(int *)(lVar7 + 0x18) == 0) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                lVar6 = 0;
LAB_00fc5c6c:
                return *(int *)(*(long *)(lVar7 + 0x10) + lVar6 * 4 + 0x20);
              }
            }
            if (*(uint *)(lVar7 + 0x18) <= uVar5) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            goto LAB_00fc5c6c;
          }
        }
      }
    }
  }
LAB_00fc5c98:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00fc5cd8  Scoutible.Engine.Collections.SerializableDictionary<object, object>$$GenerateUniqueInt
//   int32_t Scoutible_Engine_Collections_SerializableDictionary_object__object___GenerateUniqueInt (Scoutible_Engine_Collections_SerializableDictionary_object__object__o* this, int32_t startingValue, const MethodInfo_EC5CD8* method);

/* WARNING: Removing unreachable block (ram,0x00fc5f64) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Collections_SerializableDictionary_object__object___GenerateUniqueInt
              (long this,int startingValue,long method)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint *puVar7;
  long lStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  long lStack_68;
  long lStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  if ((bRam0000000001adc7c5 & 1) == 0) {
    func_0x00876ab4(0x4170);
    bRam0000000001adc7c5 = 1;
  }
  lStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  if (this != 0) {
    lVar3 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xf0))(this);
    lVar4 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xf0))(this);
    if (lVar4 != 0) {
      uVar1 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0xf8))();
      lVar4 = func_0x00876b7c(_System_Collections_Generic_List_int__TypeInfo);
      System_Collections_Generic_List_int____ctor
                (lVar4,uVar1,_Method_System_Collections_Generic_List_int___ctor__);
      if (lVar3 != 0) {
        (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x100))
                  (&lStack_88,lVar3);
        lStack_50 = lStack_78;
        uStack_58 = uStack_80;
        lStack_60 = lStack_88;
        while (uVar5 = func_0x00f6264c(&lStack_60,
                                       *(undefined8 *)
                                        (*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x110)),
              lVar3 = lStack_50, (uVar5 & 1) != 0) {
          if (((*(byte *)(_System_Convert_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_System_Convert_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar5 = System_Convert__ToInt32(lVar3,0);
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84(uVar5,uVar5 & 0xffffffff);
          }
          System_Collections_Generic_List_int___Add
                    (lVar4,uVar5 & 0xffffffff,_Method_System_Collections_Generic_List_int__Add__);
        }
        lVar3 = *(long *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x118);
        if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
          func_0x00828290(lVar3);
        }
        uStack_80 = 0xffffffffffffffff;
        lStack_68 = lStack_50;
        uStack_70 = uStack_58;
        lStack_78 = lStack_60;
        lStack_88 = lVar3;
        if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
          uVar5 = 0;
          puVar7 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(puVar7 + -2) == _System_IDisposable_TypeInfo) {
              puVar6 = (undefined8 *)(lVar3 + (ulong)*puVar7 * 0x10 + 0x130);
              goto LAB_00fc5ed8;
            }
            uVar5 = uVar5 + 1;
            puVar7 = puVar7 + 4;
          } while (uVar5 < *(ushort *)(lVar3 + 0x126));
        }
        puVar6 = (undefined8 *)func_0x00828490(&lStack_88,_System_IDisposable_TypeInfo,0);
LAB_00fc5ed8:
        (*(code *)*puVar6)(&lStack_88,puVar6[1]);
        lStack_50 = lStack_68;
        uStack_58 = uStack_70;
        lStack_60 = lStack_78;
        if (lVar4 != 0) {
          iVar2 = 0;
          do {
            uVar5 = System_Collections_Generic_List_int___Contains
                              (lVar4,startingValue + iVar2,
                               _Method_System_Collections_Generic_List_int__Contains__);
            if ((uVar5 & 1) == 0) {
              return startingValue + iVar2;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != 500);
          iVar2 = UnityEngine_Random__Range(0x80000000,0x7fffffff,0);
          return iVar2;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00fc5f98  Scoutible.Engine.Collections.SerializableDictionary<object, object>$$IsNumericType
//   bool Scoutible_Engine_Collections_SerializableDictionary_object__object___IsNumericType (System_Type_o* type, const MethodInfo_EC5F98* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Collections_SerializableDictionary_object__object___IsNumericType
               (long type,long method)

{
  ushort uVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  long lVar9;
  
  if ((bRam0000000001adc7c6 & 1) == 0) {
    func_0x00876ab4(0x4176);
    bRam0000000001adc7c6 = 1;
  }
  if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar4 = System_Type__GetTypeCode(type,0);
  if (iVar4 == 1) {
    if (type == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar5 = (**(code **)(*(long *)type + 0x5e0))(type,*(undefined8 *)(*(long *)type + 0x5e8));
    if ((uVar5 & 1) != 0) {
      uVar6 = (**(code **)(*(long *)type + 0x780))(type,*(undefined8 *)(*(long *)type + 0x788));
      uVar7 = _System_Nullable_T__var;
      if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_System_Type_TypeInfo);
      }
      uVar7 = System_Type__GetTypeFromHandle(uVar7,0);
      uVar5 = System_Type__op_Equality(uVar6,uVar7,0);
      if ((uVar5 & 1) != 0) {
        uVar7 = System_Nullable__GetUnderlyingType(type,0);
        lVar9 = *(long *)(method + 0x18);
        uVar1 = *(ushort *)(lVar9 + 0x12e);
        lVar8 = lVar9;
        if ((uVar1 & 1) == 0) {
          func_0x00828290(lVar9);
          lVar8 = *(long *)(method + 0x18);
          uVar1 = *(ushort *)(lVar8 + 0x12e);
        }
        UNRECOVERED_JUMPTABLE = (code *)**(undefined8 **)(*(long *)(lVar9 + 0xc0) + 0xd0);
        if ((uVar1 & 1) == 0) {
          func_0x00828290(lVar8);
        }
                    /* WARNING: Could not recover jumptable at 0x00fc60f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*UNRECOVERED_JUMPTABLE)(uVar7,*(undefined8 *)(*(long *)(lVar8 + 0xc0) + 0xd0));
        return (bool)uVar3;
      }
    }
    bVar2 = false;
  }
  else {
    bVar2 = iVar4 - 5U < 0xb;
  }
  return bVar2;
}



