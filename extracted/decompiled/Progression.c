// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Progression

// 00b21cd4  Progression$$GetInt
//   int32_t Progression__GetInt (System_String_o* key, int32_t defaultValue, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Progression__GetInt(long key,int defaultValue,long method)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad8846 & 1) == 0) {
    func_0x00876ab4(0x3929);
    bRam0000000001ad8846 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar7 = 0;
  if ((bRam0000000001ad891c & 1) == 0) {
    func_0x00876ab4(0x3eac);
    bRam0000000001ad891c = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar7 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),key,lVar7);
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
                      (lVar3,lVar7,
                       _Method_System_Collections_Generic_Dictionary_string__int__ContainsKey__);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18)
      ;
      uVar1 = UnityEngine_PlayerPrefs__GetInt(lVar7,defaultValue,0);
      if (lVar3 == 0) goto LAB_00b2f7b8;
      System_Collections_Generic_Dictionary_Transform__int___Add
                (lVar3,lVar7,uVar1,_Method_System_Collections_Generic_Dictionary_string__int__Add__)
      ;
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
                          (lVar5,lVar7);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__int__get_Item__);
        }
        lVar7 = *(long *)(lVar5 + 0x18);
        if (lVar7 != 0) {
          if (*(uint *)(lVar7 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(int *)(lVar7 + (long)(int)uVar2 * 0x18 + 0x30);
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



// 00b21e00  Progression$$SetInt
//   void Progression__SetInt (System_String_o* key, int32_t value, bool updateGameProgress, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__SetInt(long key,int value,bool updateGameProgress,long method)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long method_00;
  long primaryArg;
  long extraout_x1;
  long method_01;
  long extraout_x1_00;
  byte bVar5;
  byte bVar6;
  long __this;
  float fStack_44;
  
  lVar4 = key;
  if ((bRam0000000001ad8847 & 1) == 0) {
    lVar4 = func_0x00876ab4(0x392b);
    bRam0000000001ad8847 = 1;
  }
  bVar1 = Progression__get_completedCastle(lVar4);
  bVar2 = Progression__get_completedMinefield((ulong)bVar1);
  bVar6 = 1;
  if (bVar1) {
    bVar6 = 2;
  }
  if (!bVar2) {
    bVar6 = bVar1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar3 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,method);
  Scoutible_Engine_Serialization_SaveCache__SetInt(key,value,false,method);
  if (updateGameProgress) {
    bVar1 = Progression__get_completedCastle(method_00);
    bVar2 = Progression__get_completedMinefield((ulong)bVar1);
    bVar5 = 1;
    if (bVar1) {
      bVar5 = 2;
    }
    if (!bVar2) {
      bVar5 = bVar1;
    }
    lVar4 = extraout_x1;
    if (bVar5 != bVar6) {
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecc);
        cRam0000000001ad723f = '\x01';
      }
      __this = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      lVar4 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
      fStack_44 = (float)bVar5 * 0.5;
      primaryArg = func_0x00876b70(_float_TypeInfo,&fStack_44);
      if (__this == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      Scoutible_Game_Common_Net_EventLogger__LogEvent
                (__this,_STR_progress_game,lVar4,primaryArg,0,0);
      Progression__LogModuleComplete(key,method_01);
      lVar4 = extraout_x1_00;
    }
    if ((value != 0) && (iVar3 == 0)) {
      Progression__set_needsUnlockNotification(true,lVar4);
    }
  }
  return;
}



// 00b21fa8  Progression$$GetCompletedCount
//   int32_t Progression__GetCompletedCount (const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Progression__GetCompletedCount(long method)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  
  bVar1 = Progression__get_completedCastle(method);
  bVar2 = Progression__get_completedMinefield((ulong)bVar1);
  uVar3 = 1;
  if (bVar1) {
    uVar3 = 2;
  }
  if (!bVar2) {
    uVar3 = (uint)bVar1;
  }
  return uVar3;
}



// 00b220c8  Progression$$LogModuleComplete
//   void Progression__LogModuleComplete (System_String_o* saveKey, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__LogModuleComplete(long saveKey,long method)

{
  long id;
  long properties;
  undefined8 uVar1;
  ulong uVar2;
  long method_00;
  long *plVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad8848 & 1) == 0) {
    func_0x00876ab4(0x392a);
    bRam0000000001ad8848 = 1;
  }
  uVar2 = System_String__op_Equality(saveKey,_STR_avatar_complete,0);
  if ((uVar2 & 1) == 0) {
    uVar2 = System_String__op_Equality(saveKey,_STR_castle_complete,0);
    if ((uVar2 & 1) == 0) {
      uVar2 = System_String__op_Equality(saveKey,_STR_lava_complete,0);
      if ((uVar2 & 1) == 0) {
        uVar2 = System_String__op_Equality(saveKey,_STR_fishing_complete,0);
        if ((uVar2 & 1) == 0) {
          uVar2 = System_String__op_Equality(saveKey,_STR_minefield_complete,0);
          if ((uVar2 & 1) == 0) {
            uVar2 = System_String__op_Equality(saveKey,_STR_digits_complete,0);
            if ((uVar2 & 1) == 0) {
              return;
            }
            if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1)
                 != 0) &&
               (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            plVar3 = (long *)&STR_Digits;
          }
          else {
            if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1)
                 != 0) &&
               (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            plVar3 = (long *)&STR_Minefield;
          }
        }
        else {
          if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) !=
               0) && (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          plVar3 = (long *)&STR_Fishing;
        }
      }
      else {
        if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0
            ) && (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        plVar3 = (long *)&STR_LavaPattern;
      }
    }
    else {
      if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0)
         && (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      plVar3 = (long *)&STR_CastleQuest;
    }
  }
  else {
    if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar3 = (long *)&STR_AvatarBuilder;
  }
  id = _STR_Game_Module_Complete;
  method_00 = *plVar3;
  if ((bRam0000000001ad76b5 & 1) == 0) {
    func_0x00876ab4(0xf6,method_00,0);
    bRam0000000001ad76b5 = 1;
  }
  properties = func_0x00876ac4(_Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___TypeInfo,
                               1);
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  func_0x00979bc8(&uStack_50,_STR_Module);
  if (properties == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(int *)(properties + 0x18) == 0) {
    uVar1 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar1,0);
  }
  *(undefined8 *)(properties + 0x28) = uStack_48;
  *(undefined8 *)(properties + 0x20) = uStack_50;
  *(undefined8 *)(properties + 0x38) = uStack_38;
  *(undefined8 *)(properties + 0x30) = uStack_40;
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent(id,properties,method_00);
  return;
}



// 00b222fc  Progression$$set_needsUnlockNotification
//   void Progression__set_needsUnlockNotification (bool value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b21eb8) */
/* WARNING: Removing unreachable block (ram,0x00b21ed0) */
/* WARNING: Removing unreachable block (ram,0x00b21ed8) */
/* WARNING: Removing unreachable block (ram,0x00b21ee4) */
/* WARNING: Removing unreachable block (ram,0x00b21ef0) */
/* WARNING: Removing unreachable block (ram,0x00b21f08) */
/* WARNING: Removing unreachable block (ram,0x00b21fa4) */
/* WARNING: Removing unreachable block (ram,0x00b21f50) */
/* WARNING: Removing unreachable block (ram,0x00b21f7c) */
/* WARNING: Removing unreachable block (ram,0x00b21f80) */
/* WARNING: Removing unreachable block (ram,0x00b21f84) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__set_needsUnlockNotification(bool value,long method)

{
  long key;
  bool bVar1;
  long method_00;
  long in_x3;
  
  if ((bRam0000000001ad885a & 1) == 0) {
    func_0x00876ab4(0x3940);
    bRam0000000001ad885a = 1;
  }
  key = _STR_launcher_has_unlock;
  method_00 = _STR_launcher_has_unlock;
  if ((bRam0000000001ad8847 & 1) == 0) {
    method_00 = func_0x00876ab4(0x392b);
    bRam0000000001ad8847 = 1;
  }
  bVar1 = Progression__get_completedCastle(method_00);
  Progression__get_completedMinefield((ulong)bVar1);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,in_x3);
  Scoutible_Engine_Serialization_SaveCache__SetInt(key,(uint)value,false,in_x3);
  return;
}



// 00b22350  Progression$$GetBool
//   bool Progression__GetBool (System_String_o* key, bool defaultValue, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Progression__GetBool(long key,bool defaultValue,long method)

{
  int iVar1;
  
  iVar1 = Progression__GetInt(key,(uint)defaultValue,method);
  return iVar1 != 0;
}



// 00b22370  Progression$$SetBool
//   void Progression__SetBool (System_String_o* key, bool value, bool updateGameProgress, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__SetBool(long key,bool value,bool updateGameProgress,long method)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long method_00;
  long primaryArg;
  long extraout_x1;
  long method_01;
  long extraout_x1_00;
  byte bVar5;
  byte bVar6;
  long __this;
  float fStack_44;
  
  lVar4 = key;
  if ((bRam0000000001ad8847 & 1) == 0) {
    lVar4 = func_0x00876ab4(0x392b);
    bRam0000000001ad8847 = 1;
  }
  bVar1 = Progression__get_completedCastle(lVar4);
  bVar2 = Progression__get_completedMinefield((ulong)bVar1);
  bVar6 = 1;
  if (bVar1) {
    bVar6 = 2;
  }
  if (!bVar2) {
    bVar6 = bVar1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar3 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,method);
  Scoutible_Engine_Serialization_SaveCache__SetInt(key,(uint)value,false,method);
  if (updateGameProgress) {
    bVar1 = Progression__get_completedCastle(method_00);
    bVar2 = Progression__get_completedMinefield((ulong)bVar1);
    bVar5 = 1;
    if (bVar1) {
      bVar5 = 2;
    }
    if (!bVar2) {
      bVar5 = bVar1;
    }
    lVar4 = extraout_x1;
    if (bVar5 != bVar6) {
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecc);
        cRam0000000001ad723f = '\x01';
      }
      __this = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      lVar4 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
      fStack_44 = (float)bVar5 * 0.5;
      primaryArg = func_0x00876b70(_float_TypeInfo,&fStack_44);
      if (__this == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      Scoutible_Game_Common_Net_EventLogger__LogEvent
                (__this,_STR_progress_game,lVar4,primaryArg,0,0);
      Progression__LogModuleComplete(key,method_01);
      lVar4 = extraout_x1_00;
    }
    if ((value) && (iVar3 == 0)) {
      Progression__set_needsUnlockNotification(true,lVar4);
    }
  }
  return;
}



// 00b2237c  Progression$$get_completedCastle
//   bool Progression__get_completedCastle (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Progression__get_completedCastle(long method)

{
  int iVar1;
  long in_x2;
  
  if ((bRam0000000001ad884b & 1) == 0) {
    func_0x00876ab4(0x392d);
    bRam0000000001ad884b = 1;
  }
  iVar1 = Progression__GetInt(_STR_castle_complete,0,in_x2);
  return iVar1 != 0;
}



// 00b223d4  Progression$$get_completedMinefield
//   bool Progression__get_completedMinefield (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Progression__get_completedMinefield(long method)

{
  int iVar1;
  long in_x2;
  
  if ((bRam0000000001ad8851 & 1) == 0) {
    func_0x00876ab4(0x3931);
    bRam0000000001ad8851 = 1;
  }
  iVar1 = Progression__GetInt(_STR_minefield_complete,0,in_x2);
  return iVar1 != 0;
}



// 00b2242c  Progression$$get_progress
//   float Progression__get_progress (const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Progression__get_progress(long method)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  
  bVar1 = Progression__get_completedCastle(method);
  bVar2 = Progression__get_completedMinefield((ulong)bVar1);
  bVar3 = 1;
  if (bVar1) {
    bVar3 = 2;
  }
  if (!bVar2) {
    bVar3 = bVar1;
  }
  return (float)bVar3 * 0.5;
}



// 00b22474  Progression$$get_completedAvatar
//   bool Progression__get_completedAvatar (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Progression__get_completedAvatar(long method)

{
  int iVar1;
  long in_x2;
  
  if ((bRam0000000001ad8849 & 1) == 0) {
    func_0x00876ab4(0x392c);
    bRam0000000001ad8849 = 1;
  }
  iVar1 = Progression__GetInt(_STR_avatar_complete,0,in_x2);
  return iVar1 != 0;
}



// 00b224cc  Progression$$set_completedAvatar
//   void Progression__set_completedAvatar (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__set_completedAvatar(bool value,long method)

{
  long key;
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long method_00;
  long primaryArg;
  long extraout_x1;
  long method_01;
  long extraout_x1_00;
  long in_x3;
  byte bVar5;
  byte bVar6;
  long __this;
  float fStack_44;
  
  if ((bRam0000000001ad884a & 1) == 0) {
    func_0x00876ab4(0x3938);
    bRam0000000001ad884a = 1;
  }
  key = _STR_avatar_complete;
  lVar4 = _STR_avatar_complete;
  if ((bRam0000000001ad8847 & 1) == 0) {
    lVar4 = func_0x00876ab4(0x392b);
    bRam0000000001ad8847 = 1;
  }
  bVar1 = Progression__get_completedCastle(lVar4);
  bVar2 = Progression__get_completedMinefield((ulong)bVar1);
  bVar6 = 1;
  if (bVar1) {
    bVar6 = 2;
  }
  if (!bVar2) {
    bVar6 = bVar1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar3 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,in_x3);
  Scoutible_Engine_Serialization_SaveCache__SetInt(key,(uint)value,false,in_x3);
  bVar1 = Progression__get_completedCastle(method_00);
  bVar2 = Progression__get_completedMinefield((ulong)bVar1);
  bVar5 = 1;
  if (bVar1) {
    bVar5 = 2;
  }
  if (!bVar2) {
    bVar5 = bVar1;
  }
  lVar4 = extraout_x1;
  if (bVar5 != bVar6) {
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecc);
      cRam0000000001ad723f = '\x01';
    }
    __this = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar4 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    fStack_44 = (float)bVar5 * 0.5;
    primaryArg = func_0x00876b70(_float_TypeInfo,&fStack_44);
    if (__this == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Scoutible_Game_Common_Net_EventLogger__LogEvent(__this,_STR_progress_game,lVar4,primaryArg,0,0);
    Progression__LogModuleComplete(key,method_01);
    lVar4 = extraout_x1_00;
  }
  if ((value) && (iVar3 == 0)) {
    Progression__set_needsUnlockNotification(true,lVar4);
  }
  return;
}



// 00b22520  Progression$$set_completedCastle
//   void Progression__set_completedCastle (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__set_completedCastle(bool value,long method)

{
  long key;
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long method_00;
  long primaryArg;
  long extraout_x1;
  long method_01;
  long extraout_x1_00;
  long in_x3;
  byte bVar5;
  byte bVar6;
  long __this;
  float fStack_44;
  
  if ((bRam0000000001ad884c & 1) == 0) {
    func_0x00876ab4(0x3939);
    bRam0000000001ad884c = 1;
  }
  key = _STR_castle_complete;
  lVar4 = _STR_castle_complete;
  if ((bRam0000000001ad8847 & 1) == 0) {
    lVar4 = func_0x00876ab4(0x392b);
    bRam0000000001ad8847 = 1;
  }
  bVar1 = Progression__get_completedCastle(lVar4);
  bVar2 = Progression__get_completedMinefield((ulong)bVar1);
  bVar6 = 1;
  if (bVar1) {
    bVar6 = 2;
  }
  if (!bVar2) {
    bVar6 = bVar1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar3 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,in_x3);
  Scoutible_Engine_Serialization_SaveCache__SetInt(key,(uint)value,false,in_x3);
  bVar1 = Progression__get_completedCastle(method_00);
  bVar2 = Progression__get_completedMinefield((ulong)bVar1);
  bVar5 = 1;
  if (bVar1) {
    bVar5 = 2;
  }
  if (!bVar2) {
    bVar5 = bVar1;
  }
  lVar4 = extraout_x1;
  if (bVar5 != bVar6) {
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecc);
      cRam0000000001ad723f = '\x01';
    }
    __this = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar4 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    fStack_44 = (float)bVar5 * 0.5;
    primaryArg = func_0x00876b70(_float_TypeInfo,&fStack_44);
    if (__this == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Scoutible_Game_Common_Net_EventLogger__LogEvent(__this,_STR_progress_game,lVar4,primaryArg,0,0);
    Progression__LogModuleComplete(key,method_01);
    lVar4 = extraout_x1_00;
  }
  if ((value) && (iVar3 == 0)) {
    Progression__set_needsUnlockNotification(true,lVar4);
  }
  return;
}



// 00b22574  Progression$$get_completedLavaPattern
//   bool Progression__get_completedLavaPattern (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Progression__get_completedLavaPattern(long method)

{
  int iVar1;
  long in_x2;
  
  if ((bRam0000000001ad884d & 1) == 0) {
    func_0x00876ab4(0x3930);
    bRam0000000001ad884d = 1;
  }
  iVar1 = Progression__GetInt(_STR_lava_complete,0,in_x2);
  return iVar1 != 0;
}



// 00b225cc  Progression$$set_completedLavaPattern
//   void Progression__set_completedLavaPattern (bool value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b21eb8) */
/* WARNING: Removing unreachable block (ram,0x00b21ed0) */
/* WARNING: Removing unreachable block (ram,0x00b21ed8) */
/* WARNING: Removing unreachable block (ram,0x00b21ee4) */
/* WARNING: Removing unreachable block (ram,0x00b21ef0) */
/* WARNING: Removing unreachable block (ram,0x00b21f08) */
/* WARNING: Removing unreachable block (ram,0x00b21fa4) */
/* WARNING: Removing unreachable block (ram,0x00b21f50) */
/* WARNING: Removing unreachable block (ram,0x00b21f7c) */
/* WARNING: Removing unreachable block (ram,0x00b21f80) */
/* WARNING: Removing unreachable block (ram,0x00b21f84) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__set_completedLavaPattern(bool value,long method)

{
  long key;
  bool bVar1;
  long method_00;
  long in_x3;
  
  if ((bRam0000000001ad884e & 1) == 0) {
    func_0x00876ab4(0x393c);
    bRam0000000001ad884e = 1;
  }
  key = _STR_lava_complete;
  method_00 = _STR_lava_complete;
  if ((bRam0000000001ad8847 & 1) == 0) {
    method_00 = func_0x00876ab4(0x392b);
    bRam0000000001ad8847 = 1;
  }
  bVar1 = Progression__get_completedCastle(method_00);
  Progression__get_completedMinefield((ulong)bVar1);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,in_x3);
  Scoutible_Engine_Serialization_SaveCache__SetInt(key,(uint)value,false,in_x3);
  return;
}



// 00b22620  Progression$$get_completedFishing
//   bool Progression__get_completedFishing (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Progression__get_completedFishing(long method)

{
  int iVar1;
  long in_x2;
  
  if ((bRam0000000001ad884f & 1) == 0) {
    func_0x00876ab4(0x392f);
    bRam0000000001ad884f = 1;
  }
  iVar1 = Progression__GetInt(_STR_fishing_complete,0,in_x2);
  return iVar1 != 0;
}



// 00b22678  Progression$$set_completedFishing
//   void Progression__set_completedFishing (bool value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b21eb8) */
/* WARNING: Removing unreachable block (ram,0x00b21ed0) */
/* WARNING: Removing unreachable block (ram,0x00b21ed8) */
/* WARNING: Removing unreachable block (ram,0x00b21ee4) */
/* WARNING: Removing unreachable block (ram,0x00b21ef0) */
/* WARNING: Removing unreachable block (ram,0x00b21f08) */
/* WARNING: Removing unreachable block (ram,0x00b21fa4) */
/* WARNING: Removing unreachable block (ram,0x00b21f50) */
/* WARNING: Removing unreachable block (ram,0x00b21f7c) */
/* WARNING: Removing unreachable block (ram,0x00b21f80) */
/* WARNING: Removing unreachable block (ram,0x00b21f84) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__set_completedFishing(bool value,long method)

{
  long key;
  bool bVar1;
  long method_00;
  long in_x3;
  
  if ((bRam0000000001ad8850 & 1) == 0) {
    func_0x00876ab4(0x393b);
    bRam0000000001ad8850 = 1;
  }
  key = _STR_fishing_complete;
  method_00 = _STR_fishing_complete;
  if ((bRam0000000001ad8847 & 1) == 0) {
    method_00 = func_0x00876ab4(0x392b);
    bRam0000000001ad8847 = 1;
  }
  bVar1 = Progression__get_completedCastle(method_00);
  Progression__get_completedMinefield((ulong)bVar1);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,in_x3);
  Scoutible_Engine_Serialization_SaveCache__SetInt(key,(uint)value,false,in_x3);
  return;
}



// 00b226cc  Progression$$set_completedMinefield
//   void Progression__set_completedMinefield (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__set_completedMinefield(bool value,long method)

{
  long key;
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long method_00;
  long primaryArg;
  long extraout_x1;
  long method_01;
  long extraout_x1_00;
  long in_x3;
  byte bVar5;
  byte bVar6;
  long __this;
  float fStack_44;
  
  if ((bRam0000000001ad8852 & 1) == 0) {
    func_0x00876ab4(0x393d);
    bRam0000000001ad8852 = 1;
  }
  key = _STR_minefield_complete;
  lVar4 = _STR_minefield_complete;
  if ((bRam0000000001ad8847 & 1) == 0) {
    lVar4 = func_0x00876ab4(0x392b);
    bRam0000000001ad8847 = 1;
  }
  bVar1 = Progression__get_completedCastle(lVar4);
  bVar2 = Progression__get_completedMinefield((ulong)bVar1);
  bVar6 = 1;
  if (bVar1) {
    bVar6 = 2;
  }
  if (!bVar2) {
    bVar6 = bVar1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar3 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,in_x3);
  Scoutible_Engine_Serialization_SaveCache__SetInt(key,(uint)value,false,in_x3);
  bVar1 = Progression__get_completedCastle(method_00);
  bVar2 = Progression__get_completedMinefield((ulong)bVar1);
  bVar5 = 1;
  if (bVar1) {
    bVar5 = 2;
  }
  if (!bVar2) {
    bVar5 = bVar1;
  }
  lVar4 = extraout_x1;
  if (bVar5 != bVar6) {
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecc);
      cRam0000000001ad723f = '\x01';
    }
    __this = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar4 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    fStack_44 = (float)bVar5 * 0.5;
    primaryArg = func_0x00876b70(_float_TypeInfo,&fStack_44);
    if (__this == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Scoutible_Game_Common_Net_EventLogger__LogEvent(__this,_STR_progress_game,lVar4,primaryArg,0,0);
    Progression__LogModuleComplete(key,method_01);
    lVar4 = extraout_x1_00;
  }
  if ((value) && (iVar3 == 0)) {
    Progression__set_needsUnlockNotification(true,lVar4);
  }
  return;
}



// 00b22720  Progression$$get_completedDigits
//   bool Progression__get_completedDigits (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Progression__get_completedDigits(long method)

{
  int iVar1;
  long in_x2;
  
  if ((bRam0000000001ad8853 & 1) == 0) {
    func_0x00876ab4(0x392e);
    bRam0000000001ad8853 = 1;
  }
  iVar1 = Progression__GetInt(_STR_digits_complete,0,in_x2);
  return iVar1 != 0;
}



// 00b22778  Progression$$set_completedDigits
//   void Progression__set_completedDigits (bool value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b21eb8) */
/* WARNING: Removing unreachable block (ram,0x00b21ed0) */
/* WARNING: Removing unreachable block (ram,0x00b21ed8) */
/* WARNING: Removing unreachable block (ram,0x00b21ee4) */
/* WARNING: Removing unreachable block (ram,0x00b21ef0) */
/* WARNING: Removing unreachable block (ram,0x00b21f08) */
/* WARNING: Removing unreachable block (ram,0x00b21fa4) */
/* WARNING: Removing unreachable block (ram,0x00b21f50) */
/* WARNING: Removing unreachable block (ram,0x00b21f7c) */
/* WARNING: Removing unreachable block (ram,0x00b21f80) */
/* WARNING: Removing unreachable block (ram,0x00b21f84) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__set_completedDigits(bool value,long method)

{
  long key;
  bool bVar1;
  long method_00;
  long in_x3;
  
  if ((bRam0000000001ad8854 & 1) == 0) {
    func_0x00876ab4(0x393a);
    bRam0000000001ad8854 = 1;
  }
  key = _STR_digits_complete;
  method_00 = _STR_digits_complete;
  if ((bRam0000000001ad8847 & 1) == 0) {
    method_00 = func_0x00876ab4(0x392b);
    bRam0000000001ad8847 = 1;
  }
  bVar1 = Progression__get_completedCastle(method_00);
  Progression__get_completedMinefield((ulong)bVar1);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,in_x3);
  Scoutible_Engine_Serialization_SaveCache__SetInt(key,(uint)value,false,in_x3);
  return;
}



// 00b227cc  Progression$$get_completedAllIsland
//   bool Progression__get_completedAllIsland (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Progression__get_completedAllIsland(long method)

{
  bool bVar1;
  int iVar2;
  long in_x2;
  
  bVar1 = Progression__get_completedLavaPattern(method);
  if (bVar1) {
    bVar1 = Progression__get_completedFishing(1);
    if ((bVar1) && (bVar1 = Progression__get_completedMinefield(1), bVar1)) {
      if ((bRam0000000001ad8853 & 1) == 0) {
        func_0x00876ab4(0x392e);
        bRam0000000001ad8853 = 1;
      }
      iVar2 = Progression__GetInt(_STR_digits_complete,0,in_x2);
      return iVar2 != 0;
    }
  }
  return false;
}



// 00b22800  Progression$$get_sentDemographics
//   bool Progression__get_sentDemographics (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Progression__get_sentDemographics(long method)

{
  int iVar1;
  long in_x2;
  
  if ((bRam0000000001ad8855 & 1) == 0) {
    func_0x00876ab4(0x3937);
    bRam0000000001ad8855 = 1;
  }
  iVar1 = Progression__GetInt(_STR_launcher_sent_demographics,0,in_x2);
  return iVar1 != 0;
}



// 00b22858  Progression$$set_sentDemographics
//   void Progression__set_sentDemographics (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__set_sentDemographics(bool value,long method)

{
  long key;
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long method_00;
  long primaryArg;
  long extraout_x1;
  long method_01;
  long extraout_x1_00;
  long in_x3;
  byte bVar5;
  byte bVar6;
  long __this;
  float fStack_44;
  
  if ((bRam0000000001ad8856 & 1) == 0) {
    func_0x00876ab4(0x3943);
    bRam0000000001ad8856 = 1;
  }
  key = _STR_launcher_sent_demographics;
  lVar4 = _STR_launcher_sent_demographics;
  if ((bRam0000000001ad8847 & 1) == 0) {
    lVar4 = func_0x00876ab4(0x392b);
    bRam0000000001ad8847 = 1;
  }
  bVar1 = Progression__get_completedCastle(lVar4);
  bVar2 = Progression__get_completedMinefield((ulong)bVar1);
  bVar6 = 1;
  if (bVar1) {
    bVar6 = 2;
  }
  if (!bVar2) {
    bVar6 = bVar1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar3 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,in_x3);
  Scoutible_Engine_Serialization_SaveCache__SetInt(key,(uint)value,false,in_x3);
  bVar1 = Progression__get_completedCastle(method_00);
  bVar2 = Progression__get_completedMinefield((ulong)bVar1);
  bVar5 = 1;
  if (bVar1) {
    bVar5 = 2;
  }
  if (!bVar2) {
    bVar5 = bVar1;
  }
  lVar4 = extraout_x1;
  if (bVar5 != bVar6) {
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecc);
      cRam0000000001ad723f = '\x01';
    }
    __this = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar4 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    fStack_44 = (float)bVar5 * 0.5;
    primaryArg = func_0x00876b70(_float_TypeInfo,&fStack_44);
    if (__this == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Scoutible_Game_Common_Net_EventLogger__LogEvent(__this,_STR_progress_game,lVar4,primaryArg,0,0);
    Progression__LogModuleComplete(key,method_01);
    lVar4 = extraout_x1_00;
  }
  if ((value) && (iVar3 == 0)) {
    Progression__set_needsUnlockNotification(true,lVar4);
  }
  return;
}



// 00b228ac  Progression$$get_seenIntroSplash
//   bool Progression__get_seenIntroSplash (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Progression__get_seenIntroSplash(long method)

{
  int iVar1;
  long in_x2;
  
  if ((bRam0000000001ad8857 & 1) == 0) {
    func_0x00876ab4(0x3936);
    bRam0000000001ad8857 = 1;
  }
  iVar1 = Progression__GetInt(_STR_launcher_seen_splash,0,in_x2);
  return iVar1 != 0;
}



// 00b22904  Progression$$set_seenIntroSplash
//   void Progression__set_seenIntroSplash (bool value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b21eb8) */
/* WARNING: Removing unreachable block (ram,0x00b21ed0) */
/* WARNING: Removing unreachable block (ram,0x00b21ed8) */
/* WARNING: Removing unreachable block (ram,0x00b21ee4) */
/* WARNING: Removing unreachable block (ram,0x00b21ef0) */
/* WARNING: Removing unreachable block (ram,0x00b21f08) */
/* WARNING: Removing unreachable block (ram,0x00b21fa4) */
/* WARNING: Removing unreachable block (ram,0x00b21f50) */
/* WARNING: Removing unreachable block (ram,0x00b21f7c) */
/* WARNING: Removing unreachable block (ram,0x00b21f80) */
/* WARNING: Removing unreachable block (ram,0x00b21f84) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__set_seenIntroSplash(bool value,long method)

{
  long key;
  bool bVar1;
  long method_00;
  long in_x3;
  
  if ((bRam0000000001ad8858 & 1) == 0) {
    func_0x00876ab4(0x3942);
    bRam0000000001ad8858 = 1;
  }
  key = _STR_launcher_seen_splash;
  method_00 = _STR_launcher_seen_splash;
  if ((bRam0000000001ad8847 & 1) == 0) {
    method_00 = func_0x00876ab4(0x392b);
    bRam0000000001ad8847 = 1;
  }
  bVar1 = Progression__get_completedCastle(method_00);
  Progression__get_completedMinefield((ulong)bVar1);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,in_x3);
  Scoutible_Engine_Serialization_SaveCache__SetInt(key,(uint)value,false,in_x3);
  return;
}



// 00b22958  Progression$$get_needsUnlockNotification
//   bool Progression__get_needsUnlockNotification (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Progression__get_needsUnlockNotification(long method)

{
  int iVar1;
  long in_x2;
  
  if ((bRam0000000001ad8859 & 1) == 0) {
    func_0x00876ab4(0x3934);
    bRam0000000001ad8859 = 1;
  }
  iVar1 = Progression__GetInt(_STR_launcher_has_unlock,0,in_x2);
  return iVar1 != 0;
}



// 00b229b0  Progression$$get_completedSendDataUI
//   bool Progression__get_completedSendDataUI (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Progression__get_completedSendDataUI(long method)

{
  int iVar1;
  long in_x2;
  
  if ((bRam0000000001ad885b & 1) == 0) {
    func_0x00876ab4(0x3932);
    bRam0000000001ad885b = 1;
  }
  iVar1 = Progression__GetInt(_STR_launcher_sent_data,0,in_x2);
  return iVar1 != 0;
}



// 00b22a08  Progression$$set_completedSendDataUI
//   void Progression__set_completedSendDataUI (bool value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b21eb8) */
/* WARNING: Removing unreachable block (ram,0x00b21ed0) */
/* WARNING: Removing unreachable block (ram,0x00b21ed8) */
/* WARNING: Removing unreachable block (ram,0x00b21ee4) */
/* WARNING: Removing unreachable block (ram,0x00b21ef0) */
/* WARNING: Removing unreachable block (ram,0x00b21f08) */
/* WARNING: Removing unreachable block (ram,0x00b21fa4) */
/* WARNING: Removing unreachable block (ram,0x00b21f50) */
/* WARNING: Removing unreachable block (ram,0x00b21f7c) */
/* WARNING: Removing unreachable block (ram,0x00b21f80) */
/* WARNING: Removing unreachable block (ram,0x00b21f84) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__set_completedSendDataUI(bool value,long method)

{
  long key;
  bool bVar1;
  long method_00;
  long in_x3;
  
  if ((bRam0000000001ad885c & 1) == 0) {
    func_0x00876ab4(0x393e);
    bRam0000000001ad885c = 1;
  }
  key = _STR_launcher_sent_data;
  method_00 = _STR_launcher_sent_data;
  if ((bRam0000000001ad8847 & 1) == 0) {
    method_00 = func_0x00876ab4(0x392b);
    bRam0000000001ad8847 = 1;
  }
  bVar1 = Progression__get_completedCastle(method_00);
  Progression__get_completedMinefield((ulong)bVar1);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,in_x3);
  Scoutible_Engine_Serialization_SaveCache__SetInt(key,(uint)value,false,in_x3);
  return;
}



// 00b22a5c  Progression$$get_finalResultsInfo
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Progression__get_finalResultsInfo (const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b2f2f8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Progression__get_finalResultsInfo(long method)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad885d & 1) == 0) {
    func_0x00876ab4(0x3933);
    bRam0000000001ad885d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = _STR_launcher_team_info;
  lVar7 = 0;
  if ((bRam0000000001ad8916 & 1) == 0) {
    func_0x00876ab4(0x3ead);
    bRam0000000001ad8916 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar3,lVar7);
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
    uVar4 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),lVar3,
                       _Method_System_Collections_Generic_Dictionary_string__JSONNode__ContainsKey__
                      );
    if ((uVar4 & 1) == 0) {
      lVar7 = UnityEngine_PlayerPrefs__GetString(lVar3,_STR_,0);
      uVar4 = System_String__IsNullOrEmpty(lVar7,0);
      if ((uVar4 & 1) == 0) {
        lVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar7,0);
      }
      else {
        bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality(0,0,0);
        lVar7 = 0;
        if (!bVar1) goto LAB_00b2f400;
      }
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0)
      goto LAB_00b2f400;
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
                (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),lVar3,lVar7,
                 _Method_System_Collections_Generic_Dictionary_string__JSONNode__Add__);
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__JSONNode__get_Item__;
    lVar5 = **(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8);
    if (lVar5 != 0) {
      if ((bRam0000000001add69a & 1) == 0) {
        func_0x00876ab4(0x1969);
        bRam0000000001add69a = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar5,lVar3);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,
                       _Method_System_Collections_Generic_Dictionary_object__object__get_Item__);
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(long *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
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



// 00b22b80  Progression$$set_finalResultsInfo
//   void Progression__set_finalResultsInfo (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b22c20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__set_finalResultsInfo(long value,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  long method_00;
  
  if ((bRam0000000001ad885e & 1) == 0) {
    func_0x00876ab4(0x393f);
    bRam0000000001ad885e = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar2 = _STR_launcher_team_info;
  method_00 = 0;
  if ((bRam0000000001ad8917 & 1) == 0) {
    func_0x00876ab4(0x3eb5);
    bRam0000000001ad8917 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar2,method_00);
  if (value == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(long *)value + 0x160))(value,*(undefined8 *)(*(long *)value + 0x168));
  }
  UnityEngine_PlayerPrefs__SetString(lVar2,uVar1,0);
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
    FUN_00876b84(0,lVar2,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115e438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__JSONNode__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b22cfc  Progression$$get_recipientsInfo
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Progression__get_recipientsInfo (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Progression__get_recipientsInfo(long method)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  long *__this;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  if ((bRam0000000001ad885f & 1) == 0) {
    func_0x00876ab4(0x3935);
    bRam0000000001ad885f = 1;
  }
  auVar8 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo);
  __this = auVar8._0_8_;
  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)__this,auVar8._8_8_);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = _STR_launcher_recipients_info;
  lVar7 = 0;
  if ((bRam0000000001ad8916 & 1) == 0) {
    func_0x00876ab4(0x3ead);
    bRam0000000001ad8916 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar3,lVar7);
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
    uVar4 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),lVar3,
                       _Method_System_Collections_Generic_Dictionary_string__JSONNode__ContainsKey__
                      );
    if ((uVar4 & 1) == 0) {
      lVar7 = UnityEngine_PlayerPrefs__GetString(lVar3,_STR_,0);
      uVar4 = System_String__IsNullOrEmpty(lVar7,0);
      if ((uVar4 & 1) == 0) {
        lVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar7,0);
      }
      else {
        bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality((long)__this,0,0);
        lVar7 = 0;
        if (!bVar1) {
          if (__this == (long *)0x0) goto LAB_00b2f400;
          lVar7 = (**(code **)(*__this + 0x160))(__this,*(undefined8 *)(*__this + 0x168));
          lVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar7,0);
        }
      }
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0)
      goto LAB_00b2f400;
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
                (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),lVar3,lVar7,
                 _Method_System_Collections_Generic_Dictionary_string__JSONNode__Add__);
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__JSONNode__get_Item__;
    lVar5 = **(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8);
    if (lVar5 != 0) {
      if ((bRam0000000001add69a & 1) == 0) {
        func_0x00876ab4(0x1969);
        bRam0000000001add69a = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar5,lVar3);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,
                       _Method_System_Collections_Generic_Dictionary_object__object__get_Item__);
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(long *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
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



// 00b22df4  Progression$$set_recipientsInfo
//   void Progression__set_recipientsInfo (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b22c20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__set_recipientsInfo(long value,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  long method_00;
  
  if ((bRam0000000001ad8860 & 1) == 0) {
    func_0x00876ab4(0x3941);
    bRam0000000001ad8860 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar2 = _STR_launcher_recipients_info;
  method_00 = 0;
  if ((bRam0000000001ad8917 & 1) == 0) {
    func_0x00876ab4(0x3eb5);
    bRam0000000001ad8917 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar2,method_00);
  if (value == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(long *)value + 0x160))(value,*(undefined8 *)(*(long *)value + 0x168));
  }
  UnityEngine_PlayerPrefs__SetString(lVar2,uVar1,0);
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
    FUN_00876b84(0,lVar2,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115e438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__JSONNode__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b22e68  Progression$$AddRecipient
//   bool Progression__AddRecipient (System_String_o* code, System_String_o* companyName, System_String_o* jobTitle, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Progression__AddRecipient(long code,long companyName,long jobTitle,long method)

{
  int iVar1;
  long lVar2;
  long *value;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  long method_00;
  int iVar6;
  
  lVar2 = code;
  if ((bRam0000000001ad8861 & 1) == 0) {
    lVar2 = func_0x00876ab4(0x3926);
    bRam0000000001ad8861 = 1;
  }
  value = (long *)Progression__get_recipientsInfo(lVar2);
  if (value == (long *)0x0) {
LAB_00b22f84:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar1 = (**(code **)(*value + 0x1e0))(value,*(undefined8 *)(*value + 0x1e8));
  if (0 < iVar1) {
    iVar6 = 0;
    do {
      plVar3 = (long *)(**(code **)(*value + 0x180))(value,iVar6,*(undefined8 *)(*value + 0x188));
      if ((plVar3 == (long *)0x0) ||
         (plVar3 = (long *)(**(code **)(*plVar3 + 0x1a0))
                                     (plVar3,_STR_code,*(undefined8 *)(*plVar3 + 0x1a8)),
         plVar3 == (long *)0x0)) goto LAB_00b22f84;
      uVar4 = (**(code **)(*plVar3 + 0x1c0))(plVar3,*(undefined8 *)(*plVar3 + 0x1c8));
      uVar5 = System_String__op_Equality(uVar4,code,0);
      if ((uVar5 & 1) != 0) {
        return false;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  lVar2 = Progression__CreateRecipientNode(code,companyName,jobTitle,method);
  (**(code **)(*value + 0x1f0))(value,lVar2,*(undefined8 *)(*value + 0x1f8));
  Progression__set_recipientsInfo((long)value,method_00);
  return true;
}



// 00b22f88  Progression$$CreateRecipientNode
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Progression__CreateRecipientNode (System_String_o* code, System_String_o* companyName, System_String_o* jobTitle, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Progression__CreateRecipientNode(long code,long companyName,long jobTitle,long method)

{
  undefined8 uVar1;
  long *__this;
  long lVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  if ((bRam0000000001ad8862 & 1) == 0) {
    func_0x00876ab4(0x3928);
    bRam0000000001ad8862 = 1;
  }
  auVar4 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  __this = auVar4._0_8_;
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this,auVar4._8_8_);
  lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(code,0);
  if (__this == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*__this + 0x1b0))(__this,_STR_code,lVar2,*(undefined8 *)(*__this + 0x1b8));
  uVar3 = System_String__IsNullOrEmpty(companyName,0);
  uVar1 = _STR_company_name;
  lVar2 = _STR_;
  if ((uVar3 & 1) == 0) {
    lVar2 = companyName;
  }
  lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
  (**(code **)(*__this + 0x1b0))(__this,uVar1,lVar2,*(undefined8 *)(*__this + 0x1b8));
  uVar3 = System_String__IsNullOrEmpty(jobTitle,0);
  uVar1 = _STR_job_title;
  lVar2 = _STR_;
  if ((uVar3 & 1) == 0) {
    lVar2 = jobTitle;
  }
  lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
  (**(code **)(*__this + 0x1b0))(__this,uVar1,lVar2,*(undefined8 *)(*__this + 0x1b8));
  return (long)__this;
}



// 00b230c0  Progression$$ClearSaveProgress
//   void Progression__ClearSaveProgress (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__ClearSaveProgress(long method)

{
  long lVar1;
  undefined8 uVar2;
  long in_x1;
  long extraout_x1;
  long method_00;
  long method_01;
  long method_02;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if ((bRam0000000001ad8863 & 1) == 0) {
    func_0x00876ab4(0x3927);
    bRam0000000001ad8863 = 1;
    in_x1 = extraout_x1;
  }
  Progression__set_completedCastle(false,in_x1);
  Progression__set_completedMinefield(false,method_00);
  Progression__set_completedSendDataUI(false,method_01);
  auVar5 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(auVar5._0_8_,auVar5._8_8_);
  Progression__set_finalResultsInfo(auVar5._0_8_,method_02);
  if ((bRam0000000001ad7126 & 1) == 0) {
    func_0x00876ab4(0xddd);
    bRam0000000001ad7126 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_bar_complete,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_courtyard_complete,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_waiting_complete,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_interact_beggar,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_interact_vase,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_dialogue_variables,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_dialogue_quests_complete,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey
            (_STR_castle_dialogue_disabled_interacts,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_throne_clothing_index,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_tutorial_ack,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_tutorial_ack_investigate,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_tutorial_ack_respond,false,0);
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



// 00b23138  Progression$$ClearAll
//   void Progression__ClearAll (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Progression__ClearAll(long method)

{
  long lVar1;
  undefined8 uVar2;
  long extraout_x1;
  long method_00;
  long method_01;
  long method_02;
  long in_x1;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if ((bRam0000000001ad8863 & 1) == 0) {
    func_0x00876ab4(0x3927);
    bRam0000000001ad8863 = 1;
    in_x1 = extraout_x1;
  }
  Progression__set_completedCastle(false,in_x1);
  Progression__set_completedMinefield(false,method_00);
  Progression__set_completedSendDataUI(false,method_01);
  auVar5 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(auVar5._0_8_,auVar5._8_8_);
  Progression__set_finalResultsInfo(auVar5._0_8_,method_02);
  if ((bRam0000000001ad7126 & 1) == 0) {
    func_0x00876ab4(0xddd);
    bRam0000000001ad7126 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_bar_complete,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_courtyard_complete,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_waiting_complete,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_interact_beggar,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_interact_vase,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_dialogue_variables,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_dialogue_quests_complete,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey
            (_STR_castle_dialogue_disabled_interacts,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_throne_clothing_index,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_tutorial_ack,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_tutorial_ack_investigate,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_tutorial_ack_respond,false,0);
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



