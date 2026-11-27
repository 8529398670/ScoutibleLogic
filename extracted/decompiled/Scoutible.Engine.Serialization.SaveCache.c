// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Serialization.SaveCache

// 00b21d4c  Scoutible.Engine.Serialization.SaveCache$$GetInt
//   int32_t Scoutible_Engine_Serialization_SaveCache__GetInt (System_String_o* key, int32_t defaultValue, bool shared, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Serialization_SaveCache__GetInt
              (long key,int defaultValue,bool shared,long method)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  
  uVar4 = (ulong)shared;
  if ((bRam0000000001ad891c & 1) == 0) {
    func_0x00876ab4(0x3eac);
    bRam0000000001ad891c = 1;
  }
  if (!shared) {
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    key = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),key,uVar4);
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
  lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar3 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_Transform__int___ContainsKey
                      (lVar3,key,
                       _Method_System_Collections_Generic_Dictionary_string__int__ContainsKey__);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18)
      ;
      uVar1 = UnityEngine_PlayerPrefs__GetInt(key,defaultValue,0);
      if (lVar3 == 0) goto LAB_00b2f7b8;
      System_Collections_Generic_Dictionary_Transform__int___Add
                (lVar3,key,uVar1,_Method_System_Collections_Generic_Dictionary_string__int__Add__);
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar3 = _Method_System_Collections_Generic_Dictionary_string__int__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
    if (lVar5 != 0) {
      if ((bRam0000000001add678 & 1) == 0) {
        func_0x00876ab4(0x196b);
        bRam0000000001add678 = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar3 + 0x18) + 0xc0) + 0x88))
                          (lVar5,key);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__int__get_Item__);
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(int *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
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



// 00b21fe4  Scoutible.Engine.Serialization.SaveCache$$SetInt
//   void Scoutible_Engine_Serialization_SaveCache__SetInt (System_String_o* key, int32_t value, bool shared, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SaveCache__SetInt(long key,int value,bool shared,long method)

{
  long lVar1;
  ulong method_00;
  
  method_00 = (ulong)shared;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4);
    bRam0000000001ad891d = 1;
  }
  if (!shared) {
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
  lVar1 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar1 == 0) {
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



// 00b22acc  Scoutible.Engine.Serialization.SaveCache$$GetJSON
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SaveCache__GetJSON (System_String_o* key, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* defaultValue, bool shared, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SaveCache__GetJSON
               (long key,long defaultValue,bool shared,long method)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  uVar3 = (ulong)shared;
  if ((bRam0000000001ad8916 & 1) == 0) {
    func_0x00876ab4(0x3ead);
    bRam0000000001ad8916 = 1;
  }
  if (!shared) {
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    key = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),key,uVar3);
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad890d & 1) == 0) {
    func_0x00876ab4(0x3ea5);
    bRam0000000001ad890d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) != 0) {
    uVar3 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),key,
                       _Method_System_Collections_Generic_Dictionary_string__JSONNode__ContainsKey__
                      );
    if ((uVar3 & 1) == 0) {
      lVar4 = UnityEngine_PlayerPrefs__GetString(key,_STR_,0);
      uVar3 = System_String__IsNullOrEmpty(lVar4,0);
      if ((uVar3 & 1) == 0) {
        lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar4,0);
      }
      else {
        bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality(defaultValue,0,0);
        lVar4 = 0;
        if (!bVar1) {
          if (defaultValue == 0) goto LAB_00b2f400;
          lVar4 = (**(code **)(*(long *)defaultValue + 0x160))
                            (defaultValue,*(undefined8 *)(*(long *)defaultValue + 0x168));
          lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar4,0);
        }
      }
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0)
      goto LAB_00b2f400;
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
                (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),key,lVar4,
                 _Method_System_Collections_Generic_Dictionary_string__JSONNode__Add__);
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar4 = _Method_System_Collections_Generic_Dictionary_string__JSONNode__get_Item__;
    lVar5 = **(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8);
    if (lVar5 != 0) {
      if ((bRam0000000001add69a & 1) == 0) {
        func_0x00876ab4(0x1969);
        bRam0000000001add69a = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar4 + 0x18) + 0xc0) + 0x88))
                          (lVar5,key);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,
                       _Method_System_Collections_Generic_Dictionary_object__object__get_Item__);
        }
        lVar4 = *(long *)(lVar5 + 0x18);
        if (lVar4 != 0) {
          if (*(uint *)(lVar4 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(long *)(lVar4 + (long)(int)uVar2 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f400:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b22bf4  Scoutible.Engine.Serialization.SaveCache$$SetJSON
//   void Scoutible_Engine_Serialization_SaveCache__SetJSON (System_String_o* key, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* value, bool shared, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SaveCache__SetJSON(long key,long value,bool shared,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = (ulong)shared;
  uVar3 = uVar2;
  if ((bRam0000000001ad8917 & 1) == 0) {
    func_0x00876ab4(0x3eb5);
    bRam0000000001ad8917 = 1;
    if (uVar2 != 0) goto joined_r0x00b22c90;
  }
  else if (shared) goto joined_r0x00b22c90;
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  key = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                  (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) +
                            0x20),key,uVar3);
joined_r0x00b22c90:
  if (value == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(long *)value + 0x160))(value,*(undefined8 *)(*(long *)value + 0x168));
  }
  UnityEngine_PlayerPrefs__SetString(key,uVar1,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,key,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115e438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__JSONNode__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b2f1cc  Scoutible.Engine.Serialization.SaveCache$$GetSaveKey
//   System_String_o* Scoutible_Engine_Serialization_SaveCache__GetSaveKey (System_String_o* userID, System_String_o* key, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SaveCache__GetSaveKey(long userID,long key,long method)

{
  long lVar1;
  long lVar2;
  
  if ((bRam0000000001ad890c & 1) == 0) {
    func_0x00876ab4(0x3eae);
    bRam0000000001ad890c = 1;
  }
  lVar1 = _STR__;
  if ((bRam0000000001ada92c & 1) == 0) {
    func_0x00876ab4(0x45c5,_STR__,key,0);
    bRam0000000001ada92c = 1;
  }
  if ((userID != 0) ||
     (lVar2 = **(long **)(_string_TypeInfo + 0xb8), userID = lVar2, lVar1 != 0 || key != 0)) {
    if (lVar1 == 0) {
      lVar1 = **(long **)(_string_TypeInfo + 0xb8);
    }
    if (key == 0) {
      key = **(long **)(_string_TypeInfo + 0xb8);
    }
    if (((userID == 0) || (lVar1 == 0)) || (key == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar2 = func_0x0081c794(*(int *)(lVar1 + 0x10) + *(int *)(userID + 0x10) + *(int *)(key + 0x10))
    ;
    System_String__FillStringChecked(lVar2,0,userID);
    System_String__FillStringChecked(lVar2,*(undefined4 *)(userID + 0x10),lVar1);
    System_String__FillStringChecked(lVar2,*(int *)(lVar1 + 0x10) + *(int *)(userID + 0x10),key);
  }
  return lVar2;
}



// 00b2f230  Scoutible.Engine.Serialization.SaveCache$$CoalesceSavedJSON
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SaveCache__CoalesceSavedJSON (System_String_o* saveKey, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* defaultValue, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SaveCache__CoalesceSavedJSON
               (long saveKey,long defaultValue,long method)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((bRam0000000001ad890d & 1) == 0) {
    func_0x00876ab4(0x3ea5);
    bRam0000000001ad890d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) != 0) {
    uVar3 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),
                       saveKey,
                       _Method_System_Collections_Generic_Dictionary_string__JSONNode__ContainsKey__
                      );
    if ((uVar3 & 1) == 0) {
      lVar4 = UnityEngine_PlayerPrefs__GetString(saveKey,_STR_,0);
      uVar3 = System_String__IsNullOrEmpty(lVar4,0);
      if ((uVar3 & 1) == 0) {
        lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar4,0);
      }
      else {
        bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality(defaultValue,0,0);
        lVar4 = 0;
        if (!bVar1) {
          if (defaultValue == 0) goto LAB_00b2f400;
          lVar4 = (**(code **)(*(long *)defaultValue + 0x160))
                            (defaultValue,*(undefined8 *)(*(long *)defaultValue + 0x168));
          lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar4,0);
        }
      }
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0)
      goto LAB_00b2f400;
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
                (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),saveKey,
                 lVar4,_Method_System_Collections_Generic_Dictionary_string__JSONNode__Add__);
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar4 = _Method_System_Collections_Generic_Dictionary_string__JSONNode__get_Item__;
    lVar5 = **(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8);
    if (lVar5 != 0) {
      if ((bRam0000000001add69a & 1) == 0) {
        func_0x00876ab4(0x1969);
        bRam0000000001add69a = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar4 + 0x18) + 0xc0) + 0x88))
                          (lVar5,saveKey);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,
                       _Method_System_Collections_Generic_Dictionary_object__object__get_Item__);
        }
        lVar4 = *(long *)(lVar5 + 0x18);
        if (lVar4 != 0) {
          if (*(uint *)(lVar4 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(long *)(lVar4 + (long)(int)uVar2 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f400:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2f438  Scoutible.Engine.Serialization.SaveCache$$CoalesceSavedString
//   System_String_o* Scoutible_Engine_Serialization_SaveCache__CoalesceSavedString (System_String_o* saveKey, System_String_o* defaultValue, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SaveCache__CoalesceSavedString
               (long saveKey,long defaultValue,long method)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  
  if ((bRam0000000001ad890e & 1) == 0) {
    func_0x00876ab4(0x3ea6);
    bRam0000000001ad890e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
  if (lVar2 != 0) {
    uVar3 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (lVar2,saveKey,
                       _Method_System_Collections_Generic_Dictionary_string__string__ContainsKey__);
    if ((uVar3 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
      uVar4 = UnityEngine_PlayerPrefs__GetString(saveKey,defaultValue,0);
      if (lVar2 == 0) goto LAB_00b2f558;
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
                (lVar2,saveKey,uVar4,
                 _Method_System_Collections_Generic_Dictionary_string__string__Add__);
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar2 = _Method_System_Collections_Generic_Dictionary_string__string__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
    if (lVar5 != 0) {
      if ((bRam0000000001add69a & 1) == 0) {
        func_0x00876ab4(0x1969);
        bRam0000000001add69a = 1;
      }
      if (lVar5 != 0) {
        uVar1 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar2 + 0x18) + 0xc0) + 0x88))
                          (lVar5,saveKey);
        if ((int)uVar1 < 0) {
          uVar4 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar4,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar4,
                       _Method_System_Collections_Generic_Dictionary_object__object__get_Item__);
        }
        lVar2 = *(long *)(lVar5 + 0x18);
        if (lVar2 != 0) {
          if (*(uint *)(lVar2 + 0x18) <= uVar1) {
            uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar4,0);
          }
          return *(long *)(lVar2 + (long)(int)uVar1 * 0x18 + 0x30);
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



// 00b2f55c  Scoutible.Engine.Serialization.SaveCache$$CoalesceSavedFloat
//   float Scoutible_Engine_Serialization_SaveCache__CoalesceSavedFloat (System_String_o* saveKey, float defaultValue, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Serialization_SaveCache__CoalesceSavedFloat
                (long saveKey,float defaultValue,long method)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long extraout_x1;
  
  if ((bRam0000000001ad890f & 1) == 0) {
    func_0x00876ab4(0x3ea3);
    bRam0000000001ad890f = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10);
  if (lVar3 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_string__float___ContainsKey
                      (lVar3,saveKey,
                       _Method_System_Collections_Generic_Dictionary_string__float__ContainsKey__);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10)
      ;
      iVar1 = Scoutible_Engine_Utilities_BitwiseUtilities__FloatToInt32(defaultValue,0);
      iVar1 = UnityEngine_PlayerPrefs__GetInt(saveKey,iVar1,0);
      Scoutible_Engine_Utilities_BitwiseUtilities__FloatFromInt32(iVar1,0);
      if (lVar3 == 0) goto LAB_00b2f694;
      System_Collections_Generic_Dictionary_string__float___Add
                (lVar3,saveKey,_Method_System_Collections_Generic_Dictionary_string__float__Add__);
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar3 = _Method_System_Collections_Generic_Dictionary_string__float__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10);
    if (lVar5 != 0) {
      if ((bRam0000000001add6bc & 1) == 0) {
        func_0x00876ab4(0x1963);
        bRam0000000001add6bc = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar3 + 0x18) + 0xc0) + 0x88))
                          (lVar5,saveKey);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__float__get_Item__
                      );
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(float *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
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



// 00b2f698  Scoutible.Engine.Serialization.SaveCache$$CoalesceSavedInt
//   int32_t Scoutible_Engine_Serialization_SaveCache__CoalesceSavedInt (System_String_o* saveKey, int32_t defaultValue, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Serialization_SaveCache__CoalesceSavedInt
              (long saveKey,int defaultValue,long method)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((bRam0000000001ad8910 & 1) == 0) {
    func_0x00876ab4(0x3ea4);
    bRam0000000001ad8910 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar3 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_Transform__int___ContainsKey
                      (lVar3,saveKey,
                       _Method_System_Collections_Generic_Dictionary_string__int__ContainsKey__);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18)
      ;
      uVar1 = UnityEngine_PlayerPrefs__GetInt(saveKey,defaultValue,0);
      if (lVar3 == 0) goto LAB_00b2f7b8;
      System_Collections_Generic_Dictionary_Transform__int___Add
                (lVar3,saveKey,uVar1,
                 _Method_System_Collections_Generic_Dictionary_string__int__Add__);
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar3 = _Method_System_Collections_Generic_Dictionary_string__int__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
    if (lVar5 != 0) {
      if ((bRam0000000001add678 & 1) == 0) {
        func_0x00876ab4(0x196b);
        bRam0000000001add678 = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar3 + 0x18) + 0xc0) + 0x88))
                          (lVar5,saveKey);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__int__get_Item__);
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(int *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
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



// 00b2f7bc  Scoutible.Engine.Serialization.SaveCache$$InitializeUser
//   void Scoutible_Engine_Serialization_SaveCache__InitializeUser (System_String_o* userID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SaveCache__InitializeUser(long userID,long method)

{
  long method_00;
  long extraout_x1;
  
  if ((bRam0000000001ad8911 & 1) == 0) {
    func_0x00876ab4(0x3eb0);
    bRam0000000001ad8911 = 1;
    method = extraout_x1;
  }
  method_00 = _Scoutible_Engine_Serialization_SaveCache_TypeInfo;
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    method_00 = func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  Scoutible_Engine_Serialization_SaveCache__ClearCache(method_00);
  *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x20) = userID;
  return;
}



// 00b2f82c  Scoutible.Engine.Serialization.SaveCache$$ClearCache
//   void Scoutible_Engine_Serialization_SaveCache__ClearCache (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SaveCache__ClearCache(long method)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  
  if ((bRam0000000001ad8913 & 1) == 0) {
    func_0x00876ab4(0x3ea2);
    bRam0000000001ad8913 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) != 0) {
    System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Clear
              (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),
               _Method_System_Collections_Generic_Dictionary_string__JSONNode__Clear__);
    lVar1 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
    if (lVar1 != 0) {
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Clear
                (lVar1,_Method_System_Collections_Generic_Dictionary_string__string__Clear__);
      lVar1 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10)
      ;
      if (lVar1 != 0) {
        System_Collections_Generic_Dictionary_string__float___Clear
                  (lVar1,_Method_System_Collections_Generic_Dictionary_string__float__Clear__);
        uVar2 = _Method_System_Collections_Generic_Dictionary_string__int__Clear__;
        lVar1 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) +
                         0x18);
        if (lVar1 != 0) {
          if (*(int *)(lVar1 + 0x20) < 1) {
            return;
          }
          lVar4 = *(long *)(lVar1 + 0x10);
          if (lVar4 != 0) {
            uVar3 = 0;
            do {
              if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar3) {
                System_Array__Clear(*(undefined8 *)(lVar1 + 0x18),0,*(undefined4 *)(lVar1 + 0x20),0)
                ;
                *(undefined8 *)(lVar1 + 0x28) = 0xffffffff;
                *(undefined4 *)(lVar1 + 0x20) = 0;
                *(int *)(lVar1 + 0x24) = *(int *)(lVar1 + 0x24) + 1;
                return;
              }
              if (*(uint *)(lVar4 + 0x18) <= uVar3) {
                uVar2 = func_0x00876bac(lVar1,uVar2);
                    /* WARNING: Subroutine does not return */
                FUN_00876b50(uVar2,0);
              }
              *(undefined4 *)(lVar4 + uVar3 * 4 + 0x20) = 0xffffffff;
              lVar4 = *(long *)(lVar1 + 0x10);
              uVar3 = uVar3 + 1;
            } while (lVar4 != 0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2f908  Scoutible.Engine.Serialization.SaveCache$$UpdateGameVersion
//   void Scoutible_Engine_Serialization_SaveCache__UpdateGameVersion (System_String_o* newVersion, System_String_o** oldVersion, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SaveCache__UpdateGameVersion
               (long newVersion,long oldVersion,long method)

{
  long lVar1;
  long lVar2;
  long in_x3;
  
  if ((bRam0000000001ad8912 & 1) == 0) {
    func_0x00876ab4(0x3eb7);
    bRam0000000001ad8912 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetString
                    (_STR_game_saved_version,_STR_,false,in_x3);
  *(long *)oldVersion = lVar1;
  lVar1 = _STR_game_saved_version;
  lVar2 = 0;
  if ((bRam0000000001ad8919 & 1) == 0) {
    func_0x00876ab4(0x3eb6);
    bRam0000000001ad8919 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetString(lVar1,newVersion,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,newVersion);
  }
                    /* WARNING: Could not recover jumptable at 0x0115e438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__string__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b2f9a4  Scoutible.Engine.Serialization.SaveCache$$GetString
//   System_String_o* Scoutible_Engine_Serialization_SaveCache__GetString (System_String_o* key, System_String_o* defaultValue, bool shared, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SaveCache__GetString
               (long key,long defaultValue,bool shared,long method)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  
  uVar3 = (ulong)shared;
  if ((bRam0000000001ad8918 & 1) == 0) {
    func_0x00876ab4(0x3eaf);
    bRam0000000001ad8918 = 1;
  }
  if (!shared) {
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    key = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),key,uVar3);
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
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
  if (lVar2 != 0) {
    uVar3 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (lVar2,key,
                       _Method_System_Collections_Generic_Dictionary_string__string__ContainsKey__);
    if ((uVar3 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
      uVar4 = UnityEngine_PlayerPrefs__GetString(key,defaultValue,0);
      if (lVar2 == 0) goto LAB_00b2f558;
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
                (lVar2,key,uVar4,_Method_System_Collections_Generic_Dictionary_string__string__Add__
                );
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar2 = _Method_System_Collections_Generic_Dictionary_string__string__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
    if (lVar5 != 0) {
      if ((bRam0000000001add69a & 1) == 0) {
        func_0x00876ab4(0x1969);
        bRam0000000001add69a = 1;
      }
      if (lVar5 != 0) {
        uVar1 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar2 + 0x18) + 0xc0) + 0x88))
                          (lVar5,key);
        if ((int)uVar1 < 0) {
          uVar4 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar4,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar4,
                       _Method_System_Collections_Generic_Dictionary_object__object__get_Item__);
        }
        lVar2 = *(long *)(lVar5 + 0x18);
        if (lVar2 != 0) {
          if (*(uint *)(lVar2 + 0x18) <= uVar1) {
            uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar4,0);
          }
          return *(long *)(lVar2 + (long)(int)uVar1 * 0x18 + 0x30);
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



// 00b2fa58  Scoutible.Engine.Serialization.SaveCache$$SetString
//   void Scoutible_Engine_Serialization_SaveCache__SetString (System_String_o* key, System_String_o* value, bool shared, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SaveCache__SetString
               (long key,long value,bool shared,long method)

{
  long lVar1;
  ulong method_00;
  
  method_00 = (ulong)shared;
  if ((bRam0000000001ad8919 & 1) == 0) {
    func_0x00876ab4(0x3eb6);
    bRam0000000001ad8919 = 1;
  }
  if (!shared) {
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
  lVar1 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar1 == 0) {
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



// 00b2fb3c  Scoutible.Engine.Serialization.SaveCache$$DeleteKey
//   void Scoutible_Engine_Serialization_SaveCache__DeleteKey (System_String_o* key, bool shared, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SaveCache__DeleteKey(long key,bool shared,long method)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  int *piVar12;
  uint *puVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  uint uVar17;
  
  if ((bRam0000000001ad8914 & 1) == 0) {
    func_0x00876ab4(0x3ea8);
    bRam0000000001ad8914 = 1;
  }
  lVar5 = key;
  if (!shared) {
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar5 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                      (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8
                                          ) + 0x20),key,method);
  }
  UnityEngine_PlayerPrefs__DeleteKey(lVar5,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) != 0) {
    System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Remove
              (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),key,
               _Method_System_Collections_Generic_Dictionary_string__JSONNode__Remove__);
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
    if (lVar5 != 0) {
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Remove
                (lVar5,key,_Method_System_Collections_Generic_Dictionary_string__string__Remove__);
      lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10)
      ;
      if (lVar5 != 0) {
        System_Collections_Generic_Dictionary_string__float___Remove
                  (lVar5,key,_Method_System_Collections_Generic_Dictionary_string__float__Remove__);
        lVar5 = _Method_System_Collections_Generic_Dictionary_string__int__Remove__;
        lVar6 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) +
                         0x18);
        if (lVar6 != 0) {
          if ((bRam0000000001add681 & 1) == 0) {
            func_0x00876ab4(0x1898);
            bRam0000000001add681 = 1;
          }
          if (key == 0) {
            uVar16 = func_0x00876b7c(_System_ArgumentNullException_TypeInfo);
            System_ArgumentNullException___ctor(uVar16,_STR_key,0);
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar16,_Method_System_Collections_Generic_Dictionary_object__int__Remove__)
            ;
          }
          if (*(long *)(lVar6 + 0x10) == 0) {
            return;
          }
          plVar14 = *(long **)(lVar6 + 0x30);
          if (plVar14 != (long *)0x0) {
            lVar15 = *(long *)(*(long *)(*(long *)(lVar5 + 0x18) + 0xc0) + 0x110);
            if ((*(byte *)(lVar15 + 0x12e) & 1) == 0) {
              func_0x00828290(lVar15);
            }
            lVar8 = *plVar14;
            if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
              uVar11 = 0;
              piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar15) {
                  puVar7 = (undefined8 *)(lVar8 + (ulong)(*piVar12 + 1) * 0x10 + 0x130);
                  goto LAB_01158f58;
                }
                uVar11 = uVar11 + 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 < *(ushort *)(lVar8 + 0x126));
            }
            puVar7 = (undefined8 *)func_0x00828490(plVar14,lVar15,1);
LAB_01158f58:
            uVar4 = (*(code *)*puVar7)(plVar14,key,puVar7[1]);
            lVar15 = *(long *)(lVar6 + 0x10);
            if (lVar15 != 0) {
              uVar1 = *(uint *)(lVar15 + 0x18);
              uVar4 = uVar4 & 0x7fffffff;
              iVar3 = 0;
              if (uVar1 != 0) {
                iVar3 = (int)uVar4 / (int)uVar1;
              }
              uVar2 = uVar4 - iVar3 * uVar1;
              if (uVar1 <= uVar2) {
LAB_011591e0:
                uVar16 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                FUN_00876b50(uVar16,0);
              }
              uVar1 = *(uint *)(lVar15 + (ulong)uVar2 * 4 + 0x20);
              if ((int)uVar1 < 0) {
                return;
              }
              lVar15 = *(long *)(lVar6 + 0x18);
              uVar17 = 0xffffffff;
              while (uVar10 = uVar1, lVar15 != 0) {
                if (*(uint *)(lVar15 + 0x18) <= uVar10) goto LAB_011591e0;
                lVar8 = (long)(int)uVar10;
                if (*(uint *)(lVar15 + lVar8 * 0x18 + 0x20) == uVar4) {
                  plVar14 = *(long **)(lVar6 + 0x30);
                  if (plVar14 == (long *)0x0) break;
                  uVar16 = *(undefined8 *)(lVar15 + lVar8 * 0x18 + 0x28);
                  lVar15 = *(long *)(*(long *)(*(long *)(lVar5 + 0x18) + 0xc0) + 0x110);
                  if ((*(byte *)(lVar15 + 0x12e) & 1) == 0) {
                    func_0x00828290(lVar15);
                  }
                  lVar9 = *plVar14;
                  if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
                    uVar11 = 0;
                    puVar13 = (uint *)(*(long *)(lVar9 + 0xb0) + 8);
                    do {
                      if (*(long *)(puVar13 + -2) == lVar15) {
                        puVar7 = (undefined8 *)(lVar9 + (ulong)*puVar13 * 0x10 + 0x130);
                        goto LAB_01159054;
                      }
                      uVar11 = uVar11 + 1;
                      puVar13 = puVar13 + 4;
                    } while (uVar11 < *(ushort *)(lVar9 + 0x126));
                  }
                  puVar7 = (undefined8 *)func_0x00828490(plVar14,lVar15,0);
LAB_01159054:
                  uVar11 = (*(code *)*puVar7)(plVar14,uVar16,key,puVar7[1]);
                  if ((uVar11 & 1) != 0) {
                    if ((int)uVar17 < 0) {
                      lVar5 = *(long *)(lVar6 + 0x18);
                      if (lVar5 == 0) break;
                      if (*(uint *)(lVar5 + 0x18) <= uVar10) goto LAB_011591e0;
                      lVar15 = *(long *)(lVar6 + 0x10);
                      if (lVar15 == 0) break;
                      if (*(uint *)(lVar15 + 0x18) <= uVar2) goto LAB_011591e0;
                      *(undefined4 *)(lVar15 + (ulong)uVar2 * 4 + 0x20) =
                           *(undefined4 *)(lVar5 + lVar8 * 0x18 + 0x24);
                    }
                    else {
                      lVar5 = *(long *)(lVar6 + 0x18);
                      if (lVar5 == 0) break;
                      if ((*(uint *)(lVar5 + 0x18) <= uVar10) || (*(uint *)(lVar5 + 0x18) <= uVar17)
                         ) goto LAB_011591e0;
                      *(undefined4 *)(lVar5 + 0x20 + (long)(int)uVar17 * 0x18 + 4) =
                           *(undefined4 *)(lVar5 + 0x20 + lVar8 * 0x18 + 4);
                    }
                    lVar5 = *(long *)(lVar6 + 0x18);
                    if (lVar5 == 0) break;
                    if (*(uint *)(lVar5 + 0x18) <= uVar10) goto LAB_011591e0;
                    *(undefined4 *)(lVar5 + lVar8 * 0x18 + 0x20) = 0xffffffff;
                    lVar5 = *(long *)(lVar6 + 0x18);
                    if (lVar5 == 0) break;
                    if (*(uint *)(lVar5 + 0x18) <= uVar10) goto LAB_011591e0;
                    *(undefined4 *)(lVar5 + lVar8 * 0x18 + 0x24) = *(undefined4 *)(lVar6 + 0x28);
                    lVar5 = *(long *)(lVar6 + 0x18);
                    if (lVar5 == 0) break;
                    if (*(uint *)(lVar5 + 0x18) <= uVar10) goto LAB_011591e0;
                    *(undefined8 *)(lVar5 + lVar8 * 0x18 + 0x28) = 0;
                    lVar5 = *(long *)(lVar6 + 0x18);
                    if (lVar5 == 0) break;
                    if (uVar10 < *(uint *)(lVar5 + 0x18)) {
                      *(undefined4 *)(lVar5 + lVar8 * 0x18 + 0x30) = 0;
                      *(uint *)(lVar6 + 0x28) = uVar10;
                      *(int *)(lVar6 + 0x2c) = *(int *)(lVar6 + 0x2c) + 1;
                      *(int *)(lVar6 + 0x24) = *(int *)(lVar6 + 0x24) + 1;
                      return;
                    }
                    goto LAB_011591e0;
                  }
                  lVar15 = *(long *)(lVar6 + 0x18);
                }
                if (lVar15 == 0) break;
                if (*(uint *)(lVar15 + 0x18) <= uVar10) goto LAB_011591e0;
                uVar1 = *(uint *)(lVar15 + lVar8 * 0x18 + 0x24);
                uVar17 = uVar10;
                if ((int)uVar1 < 0) {
                  return;
                }
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2fc7c  Scoutible.Engine.Serialization.SaveCache$$DeleteAll
//   void Scoutible_Engine_Serialization_SaveCache__DeleteAll (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SaveCache__DeleteAll(long method)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  
  if ((bRam0000000001ad8915 & 1) == 0) {
    func_0x00876ab4(0x3ea7);
    bRam0000000001ad8915 = 1;
  }
  UnityEngine_PlayerPrefs__DeleteAll(0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad8913 & 1) == 0) {
    func_0x00876ab4(0x3ea2);
    bRam0000000001ad8913 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) != 0) {
    System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Clear
              (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),
               _Method_System_Collections_Generic_Dictionary_string__JSONNode__Clear__);
    lVar1 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
    if (lVar1 != 0) {
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Clear
                (lVar1,_Method_System_Collections_Generic_Dictionary_string__string__Clear__);
      lVar1 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10)
      ;
      if (lVar1 != 0) {
        System_Collections_Generic_Dictionary_string__float___Clear
                  (lVar1,_Method_System_Collections_Generic_Dictionary_string__float__Clear__);
        uVar2 = _Method_System_Collections_Generic_Dictionary_string__int__Clear__;
        lVar1 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) +
                         0x18);
        if (lVar1 != 0) {
          if (*(int *)(lVar1 + 0x20) < 1) {
            return;
          }
          lVar4 = *(long *)(lVar1 + 0x10);
          if (lVar4 != 0) {
            uVar3 = 0;
            do {
              if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar3) {
                System_Array__Clear(*(undefined8 *)(lVar1 + 0x18),0,*(undefined4 *)(lVar1 + 0x20),0)
                ;
                *(undefined8 *)(lVar1 + 0x28) = 0xffffffff;
                *(undefined4 *)(lVar1 + 0x20) = 0;
                *(int *)(lVar1 + 0x24) = *(int *)(lVar1 + 0x24) + 1;
                return;
              }
              if (*(uint *)(lVar4 + 0x18) <= uVar3) {
                uVar2 = func_0x00876bac(lVar1,uVar2);
                    /* WARNING: Subroutine does not return */
                FUN_00876b50(uVar2,0);
              }
              *(undefined4 *)(lVar4 + uVar3 * 4 + 0x20) = 0xffffffff;
              lVar4 = *(long *)(lVar1 + 0x10);
              uVar3 = uVar3 + 1;
            } while (lVar4 != 0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2fce0  Scoutible.Engine.Serialization.SaveCache$$GetFloat
//   float Scoutible_Engine_Serialization_SaveCache__GetFloat (System_String_o* key, float defaultValue, bool shared, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Serialization_SaveCache__GetFloat
                (long key,float defaultValue,bool shared,long method)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((bRam0000000001ad891a & 1) == 0) {
    func_0x00876ab4(0x3eab);
    bRam0000000001ad891a = 1;
  }
  if (!shared) {
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    key = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),key,method);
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
  lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10);
  if (lVar3 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_string__float___ContainsKey
                      (lVar3,key,
                       _Method_System_Collections_Generic_Dictionary_string__float__ContainsKey__);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10)
      ;
      iVar1 = Scoutible_Engine_Utilities_BitwiseUtilities__FloatToInt32(defaultValue,0);
      iVar1 = UnityEngine_PlayerPrefs__GetInt(key,iVar1,0);
      Scoutible_Engine_Utilities_BitwiseUtilities__FloatFromInt32(iVar1,0);
      if (lVar3 == 0) goto LAB_00b2f694;
      System_Collections_Generic_Dictionary_string__float___Add
                (lVar3,key,_Method_System_Collections_Generic_Dictionary_string__float__Add__);
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar3 = _Method_System_Collections_Generic_Dictionary_string__float__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10);
    if (lVar5 != 0) {
      if ((bRam0000000001add6bc & 1) == 0) {
        func_0x00876ab4(0x1963);
        bRam0000000001add6bc = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar3 + 0x18) + 0xc0) + 0x88))
                          (lVar5,key);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__float__get_Item__
                      );
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(float *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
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



// 00b2fd9c  Scoutible.Engine.Serialization.SaveCache$$SetFloat
//   void Scoutible_Engine_Serialization_SaveCache__SetFloat (System_String_o* key, float value, bool shared, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SaveCache__SetFloat
               (long key,float value,bool shared,long method)

{
  int iVar1;
  long lVar2;
  undefined4 in_register_00005004;
  
  if ((bRam0000000001ad891b & 1) == 0) {
    func_0x00876ab4(0x3eb3);
    bRam0000000001ad891b = 1;
  }
  if (!shared) {
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    key = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),key,method);
  }
  iVar1 = Scoutible_Engine_Utilities_BitwiseUtilities__FloatToInt32(value,0);
  UnityEngine_PlayerPrefs__SetInt(key,iVar1,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(CONCAT44(in_register_00005004,value),0,key);
  }
                    /* WARNING: Could not recover jumptable at 0x01165224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__float__set_Item__
                                  + 0x18) + 0xc0) + 0x90))(lVar2,key,1);
  return;
}



// 00b2fe94  Scoutible.Engine.Serialization.SaveCache$$GetBool
//   bool Scoutible_Engine_Serialization_SaveCache__GetBool (System_String_o* key, bool defaultValue, bool shared, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_SaveCache__GetBool
               (long key,bool defaultValue,bool shared,long method)

{
  int iVar1;
  
  if ((bRam0000000001ad891e & 1) == 0) {
    func_0x00876ab4(0x3ea9);
    bRam0000000001ad891e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar1 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,(uint)defaultValue,shared,method);
  return iVar1 != 0;
}



// 00b2ff20  Scoutible.Engine.Serialization.SaveCache$$SetBool
//   void Scoutible_Engine_Serialization_SaveCache__SetBool (System_String_o* key, bool value, bool shared, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SaveCache__SetBool(long key,bool value,bool shared,long method)

{
  long lVar1;
  ulong method_00;
  
  method_00 = (ulong)shared;
  if ((bRam0000000001ad891f & 1) == 0) {
    func_0x00876ab4(0x3eb1);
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
  if (!shared) {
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
  lVar1 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar1 == 0) {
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



// 00b2ffa0  Scoutible.Engine.Serialization.SaveCache$$GetColor
//   UnityEngine_Color32_o Scoutible_Engine_Serialization_SaveCache__GetColor (System_String_o* key, UnityEngine_Color32_o defaultValue, bool shared, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
Scoutible_Engine_Serialization_SaveCache__GetColor
          (long this,uint param_2,byte param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((bRam0000000001ad8920 & 1) == 0) {
    func_0x00876ab4(0x3eaa);
    bRam0000000001ad8920 = 1;
  }
  uVar1 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar2 = Scoutible_Engine_Serialization_SaveCache__GetInt
                    (this,uVar1 >> 0x10 | uVar1 << 0x10,(bool)(param_3 & 1),param_4);
  uVar3 = Scoutible_Engine_Serialization_SerialUtilities__ToColor(iVar2);
  return uVar3;
}



// 00b30104  Scoutible.Engine.Serialization.SaveCache$$SetColor
//   void Scoutible_Engine_Serialization_SaveCache__SetColor (System_String_o* key, UnityEngine_Color32_o value, bool shared, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Serialization_SaveCache__SetColor(long this,uint param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  ulong method;
  
  if ((bRam0000000001ad8921 & 1) == 0) {
    func_0x00876ab4(0x3eb2);
    bRam0000000001ad8921 = 1;
  }
  uVar1 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method = (ulong)(param_3 & 1);
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4);
    bRam0000000001ad891d = 1;
  }
  if ((param_3 & 1) == 0) {
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    this = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                        (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo +
                                            0xb8) + 0x20),this,method);
  }
  UnityEngine_PlayerPrefs__SetInt(this,uVar1,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,this,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b30184  Scoutible.Engine.Serialization.SaveCache$$.cctor
//   void Scoutible_Engine_Serialization_SaveCache___cctor (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SaveCache___cctor(long method)

{
  long lVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad8922 & 1) == 0) {
    func_0x00876ab4(0x3eb8);
    bRam0000000001ad8922 = 1;
  }
  uVar2 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__JSONNode__TypeInfo);
  System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
            (uVar2,_Method_System_Collections_Generic_Dictionary_string__JSONNode___ctor__);
  **(undefined8 **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) = uVar2;
  uVar2 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__string__TypeInfo);
  System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
            (uVar2,_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
  *(undefined8 *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8) = uVar2;
  uVar2 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__float__TypeInfo);
  System_Collections_Generic_Dictionary_string__float____ctor
            (uVar2,_Method_System_Collections_Generic_Dictionary_string__float___ctor__);
  *(undefined8 *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10) =
       uVar2;
  uVar2 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__int__TypeInfo);
  System_Collections_Generic_Dictionary_IClipper__int____ctor
            (uVar2,_Method_System_Collections_Generic_Dictionary_string__int___ctor__);
  lVar1 = _Scoutible_Engine_Serialization_SaveCache_TypeInfo;
  *(undefined8 *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18) =
       uVar2;
  *(undefined8 *)(*(long *)(lVar1 + 0xb8) + 0x20) = _STR_UNKNOWN;
  *(undefined1 *)(*(long *)(lVar1 + 0xb8) + 0x28) = 0;
  return;
}



