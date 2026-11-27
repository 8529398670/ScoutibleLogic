// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.Components.SaveCacheAccess

// 009eec58  Scoutible.Engine.Utilities.Components.SaveCacheAccess$$get_saveKey
//   System_String_o* Scoutible_Engine_Utilities_Components_SaveCacheAccess__get_saveKey (Scoutible_Engine_Utilities_Components_SaveCacheAccess_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_Components_SaveCacheAccess__get_saveKey(long this,long method)

{
  return *(long *)(this + 0x18) /*_saveKey*/;
}



// 009eec60  Scoutible.Engine.Utilities.Components.SaveCacheAccess$$set_saveKey
//   void Scoutible_Engine_Utilities_Components_SaveCacheAccess__set_saveKey (Scoutible_Engine_Utilities_Components_SaveCacheAccess_o* this, System_String_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_SaveCacheAccess__set_saveKey
               (long this,long value,long method)

{
  *(long *)(this + 0x18) /*_saveKey*/ = value;
  return;
}



// 009eec68  Scoutible.Engine.Utilities.Components.SaveCacheAccess$$get_floatValue
//   float Scoutible_Engine_Utilities_Components_SaveCacheAccess__get_floatValue (Scoutible_Engine_Utilities_Components_SaveCacheAccess_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_Components_SaveCacheAccess__get_floatValue(long this,long method)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long extraout_x1;
  long lVar7;
  long lVar8;
  
  if ((bRam0000000001ad7b51 & 1) == 0) {
    func_0x00876ab4(0x3e9b);
    bRam0000000001ad7b51 = 1;
    method = extraout_x1;
  }
  lVar8 = *(long *)(this + 0x18) /*_saveKey*/;
  cVar1 = *(char *)(this + 0x20) /*_shared*/;
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar7 = 0;
  if ((bRam0000000001ad891a & 1) == 0) {
    func_0x00876ab4(0x3eab);
    bRam0000000001ad891a = 1;
  }
  if (cVar1 == '\0') {
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar8 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                      (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8
                                          ) + 0x20),lVar8,lVar7);
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad890f & 1) == 0) {
    func_0x00876ab4(0x3ea3);
    bRam0000000001ad890f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10);
  if (lVar7 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_string__float___ContainsKey
                      (lVar7,lVar8,
                       _Method_System_Collections_Generic_Dictionary_string__float__ContainsKey__);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10)
      ;
      iVar2 = Scoutible_Engine_Utilities_BitwiseUtilities__FloatToInt32(0.0,0);
      iVar2 = UnityEngine_PlayerPrefs__GetInt(lVar8,iVar2,0);
      Scoutible_Engine_Utilities_BitwiseUtilities__FloatFromInt32(iVar2,0);
      if (lVar7 == 0) goto LAB_00b2f694;
      System_Collections_Generic_Dictionary_string__float___Add
                (lVar7,lVar8,_Method_System_Collections_Generic_Dictionary_string__float__Add__);
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__float__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10);
    if (lVar5 != 0) {
      if ((bRam0000000001add6bc & 1) == 0) {
        func_0x00876ab4(0x1963);
        bRam0000000001add6bc = 1;
      }
      if (lVar5 != 0) {
        uVar3 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar5,lVar8);
        if ((int)uVar3 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__float__get_Item__
                      );
        }
        lVar8 = *(long *)(lVar5 + 0x18);
        if (lVar8 != 0) {
          if (*(uint *)(lVar8 + 0x18) <= uVar3) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(float *)(lVar8 + (long)(int)uVar3 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f694:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009eece4  Scoutible.Engine.Utilities.Components.SaveCacheAccess$$set_floatValue
//   void Scoutible_Engine_Utilities_Components_SaveCacheAccess__set_floatValue (Scoutible_Engine_Utilities_Components_SaveCacheAccess_o* this, float value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_SaveCacheAccess__set_floatValue
               (long this,float value,long method)

{
  char cVar1;
  int iVar2;
  long extraout_x1;
  long lVar3;
  long key;
  undefined4 in_register_00005004;
  
  if ((bRam0000000001ad7b52 & 1) == 0) {
    func_0x00876ab4(0x3e9f);
    bRam0000000001ad7b52 = 1;
    method = extraout_x1;
  }
  key = *(long *)(this + 0x18) /*_saveKey*/;
  cVar1 = *(char *)(this + 0x20) /*_shared*/;
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar3 = 0;
  if ((bRam0000000001ad891b & 1) == 0) {
    func_0x00876ab4(0x3eb3);
    bRam0000000001ad891b = 1;
  }
  if (cVar1 == '\0') {
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    key = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),key,lVar3);
  }
  iVar2 = Scoutible_Engine_Utilities_BitwiseUtilities__FloatToInt32(value,0);
  UnityEngine_PlayerPrefs__SetInt(key,iVar2,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(CONCAT44(in_register_00005004,value),0,key);
  }
                    /* WARNING: Could not recover jumptable at 0x01165224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__float__set_Item__
                                  + 0x18) + 0xc0) + 0x90))(lVar3,key,1);
  return;
}



// 009eed6c  Scoutible.Engine.Utilities.Components.SaveCacheAccess$$get_intValue
//   int32_t Scoutible_Engine_Utilities_Components_SaveCacheAccess__get_intValue (Scoutible_Engine_Utilities_Components_SaveCacheAccess_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Utilities_Components_SaveCacheAccess__get_intValue(long this,long method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long extraout_x1;
  ulong uVar8;
  long lVar9;
  
  if ((bRam0000000001ad7b53 & 1) == 0) {
    func_0x00876ab4(0x3e9c);
    bRam0000000001ad7b53 = 1;
    method = extraout_x1;
  }
  lVar9 = *(long *)(this + 0x18) /*_saveKey*/;
  cVar1 = *(char *)(this + 0x20) /*_shared*/;
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  bVar2 = cVar1 != '\0';
  uVar8 = (ulong)bVar2;
  if ((bRam0000000001ad891c & 1) == 0) {
    func_0x00876ab4(0x3eac,0,uVar8,0);
    bRam0000000001ad891c = 1;
  }
  if (!bVar2) {
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar9 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                      (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8
                                          ) + 0x20),lVar9,uVar8);
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad8910 & 1) == 0) {
    func_0x00876ab4(0x3ea4);
    bRam0000000001ad8910 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar5 != 0) {
    uVar8 = System_Collections_Generic_Dictionary_Transform__int___ContainsKey
                      (lVar5,lVar9,
                       _Method_System_Collections_Generic_Dictionary_string__int__ContainsKey__);
    if ((uVar8 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18)
      ;
      uVar3 = UnityEngine_PlayerPrefs__GetInt(lVar9,0,0);
      if (lVar5 == 0) goto LAB_00b2f7b8;
      System_Collections_Generic_Dictionary_Transform__int___Add
                (lVar5,lVar9,uVar3,_Method_System_Collections_Generic_Dictionary_string__int__Add__)
      ;
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar5 = _Method_System_Collections_Generic_Dictionary_string__int__get_Item__;
    lVar6 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
    if (lVar6 != 0) {
      if ((bRam0000000001add678 & 1) == 0) {
        func_0x00876ab4(0x196b);
        bRam0000000001add678 = 1;
      }
      if (lVar6 != 0) {
        uVar4 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar5 + 0x18) + 0xc0) + 0x88))
                          (lVar6,lVar9);
        if ((int)uVar4 < 0) {
          uVar7 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar7,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar7,_Method_System_Collections_Generic_Dictionary_object__int__get_Item__);
        }
        lVar9 = *(long *)(lVar6 + 0x18);
        if (lVar9 != 0) {
          if (*(uint *)(lVar9 + 0x18) <= uVar4) {
            uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar7,0);
          }
          return *(int *)(lVar9 + (long)(int)uVar4 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f7b8:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009eede8  Scoutible.Engine.Utilities.Components.SaveCacheAccess$$set_intValue
//   void Scoutible_Engine_Utilities_Components_SaveCacheAccess__set_intValue (Scoutible_Engine_Utilities_Components_SaveCacheAccess_o* this, int32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_SaveCacheAccess__set_intValue
               (long this,int value,long method)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  ulong method_00;
  long key;
  
  if ((bRam0000000001ad7b54 & 1) == 0) {
    func_0x00876ab4(0x3ea0);
    bRam0000000001ad7b54 = 1;
  }
  key = *(long *)(this + 0x18) /*_saveKey*/;
  cVar1 = *(char *)(this + 0x20) /*_shared*/;
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  bVar2 = cVar1 != '\0';
  method_00 = (ulong)bVar2;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4,value,method_00,0);
    bRam0000000001ad891d = 1;
  }
  if (!bVar2) {
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    key = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),key,method_00);
  }
  UnityEngine_PlayerPrefs__SetInt(key,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,key,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009eee70  Scoutible.Engine.Utilities.Components.SaveCacheAccess$$get_boolValue
//   bool Scoutible_Engine_Utilities_Components_SaveCacheAccess__get_boolValue (Scoutible_Engine_Utilities_Components_SaveCacheAccess_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Utilities_Components_SaveCacheAccess__get_boolValue(long this,long method)

{
  char cVar1;
  int iVar2;
  long extraout_x1;
  long method_00;
  long key;
  
  if ((bRam0000000001ad7b55 & 1) == 0) {
    func_0x00876ab4(0x3e9a);
    bRam0000000001ad7b55 = 1;
    method = extraout_x1;
  }
  key = *(long *)(this + 0x18) /*_saveKey*/;
  cVar1 = *(char *)(this + 0x20) /*_shared*/;
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  method_00 = 0;
  if ((bRam0000000001ad891e & 1) == 0) {
    func_0x00876ab4(0x3ea9);
    bRam0000000001ad891e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar2 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,cVar1 != '\0',method_00);
  return iVar2 != 0;
}



// 009eeeec  Scoutible.Engine.Utilities.Components.SaveCacheAccess$$set_boolValue
//   void Scoutible_Engine_Utilities_Components_SaveCacheAccess__set_boolValue (Scoutible_Engine_Utilities_Components_SaveCacheAccess_o* this, bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_SaveCacheAccess__set_boolValue
               (long this,bool value,long method)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  ulong method_00;
  long key;
  
  if ((bRam0000000001ad7b56 & 1) == 0) {
    func_0x00876ab4(0x3e9e);
    bRam0000000001ad7b56 = 1;
  }
  key = *(long *)(this + 0x18) /*_saveKey*/;
  cVar1 = *(char *)(this + 0x20) /*_shared*/;
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  bVar2 = cVar1 != '\0';
  method_00 = (ulong)bVar2;
  if ((bRam0000000001ad891f & 1) == 0) {
    func_0x00876ab4(0x3eb1,value,method_00,0);
    bRam0000000001ad891f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4);
    bRam0000000001ad891d = 1;
  }
  if (!bVar2) {
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    key = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),key,method_00);
  }
  UnityEngine_PlayerPrefs__SetInt(key,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,key,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009eef74  Scoutible.Engine.Utilities.Components.SaveCacheAccess$$get_stringValue
//   System_String_o* Scoutible_Engine_Utilities_Components_SaveCacheAccess__get_stringValue (Scoutible_Engine_Utilities_Components_SaveCacheAccess_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_Components_SaveCacheAccess__get_stringValue(long this,long method)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long extraout_x1;
  ulong uVar7;
  long lVar8;
  
  if ((bRam0000000001ad7b57 & 1) == 0) {
    func_0x00876ab4(0x3e9d);
    bRam0000000001ad7b57 = 1;
    method = extraout_x1;
  }
  lVar8 = *(long *)(this + 0x18) /*_saveKey*/;
  cVar1 = *(char *)(this + 0x20) /*_shared*/;
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  uVar5 = _STR_;
  bVar2 = cVar1 != '\0';
  uVar7 = (ulong)bVar2;
  if ((bRam0000000001ad8918 & 1) == 0) {
    func_0x00876ab4(0x3eaf,_STR_,uVar7,0);
    bRam0000000001ad8918 = 1;
  }
  if (!bVar2) {
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar8 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                      (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8
                                          ) + 0x20),lVar8,uVar7);
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad890e & 1) == 0) {
    func_0x00876ab4(0x3ea6);
    bRam0000000001ad890e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar4 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
  if (lVar4 != 0) {
    uVar7 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (lVar4,lVar8,
                       _Method_System_Collections_Generic_Dictionary_string__string__ContainsKey__);
    if ((uVar7 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar4 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
      uVar5 = UnityEngine_PlayerPrefs__GetString(lVar8,uVar5,0);
      if (lVar4 == 0) goto LAB_00b2f558;
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
                (lVar4,lVar8,uVar5,
                 _Method_System_Collections_Generic_Dictionary_string__string__Add__);
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar4 = _Method_System_Collections_Generic_Dictionary_string__string__get_Item__;
    lVar6 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
    if (lVar6 != 0) {
      if ((bRam0000000001add69a & 1) == 0) {
        func_0x00876ab4(0x1969);
        bRam0000000001add69a = 1;
      }
      if (lVar6 != 0) {
        uVar3 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar4 + 0x18) + 0xc0) + 0x88))
                          (lVar6,lVar8);
        if ((int)uVar3 < 0) {
          uVar5 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar5,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar5,
                       _Method_System_Collections_Generic_Dictionary_object__object__get_Item__);
        }
        lVar8 = *(long *)(lVar6 + 0x18);
        if (lVar8 != 0) {
          if (*(uint *)(lVar8 + 0x18) <= uVar3) {
            uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar5,0);
          }
          return *(long *)(lVar8 + (long)(int)uVar3 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f558:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009eeff8  Scoutible.Engine.Utilities.Components.SaveCacheAccess$$set_stringValue
//   void Scoutible_Engine_Utilities_Components_SaveCacheAccess__set_stringValue (Scoutible_Engine_Utilities_Components_SaveCacheAccess_o* this, System_String_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_SaveCacheAccess__set_stringValue
               (long this,long value,long method)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  ulong method_00;
  long key;
  
  if ((bRam0000000001ad7b58 & 1) == 0) {
    func_0x00876ab4(0x3ea1);
    bRam0000000001ad7b58 = 1;
  }
  key = *(long *)(this + 0x18) /*_saveKey*/;
  cVar1 = *(char *)(this + 0x20) /*_shared*/;
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  bVar2 = cVar1 != '\0';
  method_00 = (ulong)bVar2;
  if ((bRam0000000001ad8919 & 1) == 0) {
    func_0x00876ab4(0x3eb6,value,method_00,0);
    bRam0000000001ad8919 = 1;
  }
  if (!bVar2) {
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    key = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),key,method_00);
  }
  UnityEngine_PlayerPrefs__SetString(key,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,key,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115e438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__string__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009ef080  Scoutible.Engine.Utilities.Components.SaveCacheAccess$$.ctor
//   void Scoutible_Engine_Utilities_Components_SaveCacheAccess___ctor (Scoutible_Engine_Utilities_Components_SaveCacheAccess_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_SaveCacheAccess___ctor(long this,long method)

{
  if ((bRam0000000001ad7b59 & 1) == 0) {
    func_0x00876ab4(0x3e99);
    bRam0000000001ad7b59 = 1;
  }
  *(undefined8 *)(this + 0x18) /*_saveKey*/ = _STR_;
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



