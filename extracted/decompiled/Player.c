// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Player

// 00b20d60  Player$$get_userID
//   System_String_o* Player__get_userID (Player_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Player__get_userID(long this,long method)

{
  return *(long *)(this + 0x18) /*_userID*/;
}



// 00b20d68  Player$$set_userID
//   void Player__set_userID (Player_o* this, System_String_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__set_userID(long this,long value,long method)

{
  *(long *)(this + 0x18) /*_userID*/ = value;
  return;
}



// 00b20d70  Player$$get_saveDataPrefix
//   System_String_o* Player__get_saveDataPrefix (Player_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Player__get_saveDataPrefix(long this,long method)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  
  if ((bRam0000000001ad8834 & 1) == 0) {
    func_0x00876ab4(0x3854);
    bRam0000000001ad8834 = 1;
  }
  lVar2 = _STR__;
  lVar5 = *(long *)(this + 0x18) /*_userID*/;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,_STR__,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (lVar2 == 0) {
    bVar4 = true;
  }
  else {
    bVar4 = *(int *)(lVar2 + 0x10) == 0;
  }
  if (bVar3) {
    lVar6 = lVar2;
    if (bVar4) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar4) {
    lVar6 = lVar5;
  }
  else {
    if ((lVar5 == 0) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar5 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar2 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar5);
    System_String__FillStringChecked(lVar6,iVar1,lVar2);
  }
  return lVar6;
}



// 00b20dc4  Player$$get_isStoryCompleted
//   bool Player__get_isStoryCompleted (Player_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player__get_isStoryCompleted(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x20) /*_storyCompleted*/;
}



// 00b20dcc  Player$$get_isInStoryMode
//   bool Player__get_isInStoryMode (Player_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player__get_isInStoryMode(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x22) /*_inStoryMode*/;
}



// 00b20dd4  Player$$set_isInStoryMode
//   void Player__set_isInStoryMode (Player_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__set_isInStoryMode(long this,bool value,long method)

{
  *(bool *)(this + 0x22) /*_inStoryMode*/ = value;
  return;
}



// 00b20de0  Player$$get_acknowledgedProfile
//   bool Player__get_acknowledgedProfile (Player_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player__get_acknowledgedProfile(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x21) /*_acknowledgedProfile*/;
}



// 00b20de8  Player$$get_activeQuestNames
//   System_Collections_Generic_List_string__o* Player__get_activeQuestNames (Player_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Player__get_activeQuestNames(long this,long method)

{
  return *(long *)(this + 0x28) /*_activeQuestNames*/;
}



// 00b20df0  Player$$get_completedQuestNames
//   System_Collections_Generic_List_string__o* Player__get_completedQuestNames (Player_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Player__get_completedQuestNames(long this,long method)

{
  return *(long *)(this + 0x30) /*_completedQuestNames*/;
}



// 00b20df8  Player$$Load
//   void Player__Load (Player_o* this, System_String_o* userID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__Load(long this,long userID,long method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  long extraout_x1;
  long method_00;
  long method_01;
  long method_02;
  long extraout_x1_00;
  long extraout_x1_01;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined4 uStack_64;
  
  lVar4 = userID;
  if ((bRam0000000001ad8835 & 1) == 0) {
    func_0x00876ab4(0x384e);
    bRam0000000001ad8835 = 1;
    lVar4 = extraout_x1;
  }
  *(long *)(this + 0x18) /*_userID*/ = userID;
  lVar4 = Player__get_saveDataPrefix(this,lVar4);
  uVar5 = System_String__Concat(lVar4,_STR_version,0);
  lVar6 = 0;
  uVar1 = UnityEngine_PlayerPrefs__GetInt(uVar5,1);
  *(undefined4 *)(this + 0x10) /*_version*/ = uVar1;
  lVar4 = Player__GetCSVData(this,_STR_activeQuests,lVar6);
  *(long *)(this + 0x28) /*_activeQuestNames*/ = lVar4;
  lVar4 = Player__GetCSVData(this,_STR_completedQuests,lVar6);
  *(long *)(this + 0x30) /*_completedQuestNames*/ = lVar4;
  lVar4 = Player__GetCSVData(this,_STR_currency,lVar6);
  *(long *)(this + 0x38) /*_collectedCurrencyIDs*/ = lVar4;
  lVar4 = Player__get_saveDataPrefix(this,method_00);
  uVar5 = System_String__Concat(lVar4,_STR_storyComplete,0);
  iVar2 = UnityEngine_PlayerPrefs__GetInt(uVar5,0,0);
  *(bool *)(this + 0x48) /*_isStoryComplete*/ = iVar2 != 0;
  lVar4 = Player__get_saveDataPrefix(this,method_01);
  uVar5 = System_String__Concat(lVar4,_STR_profileAck,0);
  iVar2 = UnityEngine_PlayerPrefs__GetInt(uVar5,0,0);
  *(bool *)(this + 0x21) /*_acknowledgedProfile*/ = iVar2 != 0;
  Player__LoadHubPosition(this,method_02);
  if ((bRam0000000001ad8841 & 1) == 0) {
    func_0x00876ab4(0x384c);
    bRam0000000001ad8841 = 1;
  }
  lVar4 = Scoutible_Game_Fishing_Fish__get_allRarities(0);
  if (lVar4 == 0) {
LAB_00b212b0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar2 = (int)*(ulong *)(lVar4 + 0x18);
  if (iVar2 < 1) {
    return;
  }
  if ((*(ulong *)(lVar4 + 0x18) & 0xffffffff) != 0) {
    uVar8 = 0;
    lVar6 = extraout_x1_00;
    do {
      lVar7 = *(long *)(this + 0x40) /*_fishCounts*/;
      uVar1 = *(undefined4 *)(lVar4 + 0x20 + uVar8 * 4);
      lVar6 = Player__get_saveDataPrefix(this,lVar6);
      if (*(uint *)(lVar4 + 0x18) <= uVar8) break;
      uStack_64 = *(undefined4 *)(lVar4 + 0x20 + uVar8 * 4);
      uVar5 = func_0x00876b70(_int_TypeInfo,&uStack_64);
      uVar5 = System_String__Concat(lVar6,_STR_fishCount,uVar5,0);
      uVar3 = UnityEngine_PlayerPrefs__GetInt(uVar5,0,0);
      if (lVar7 == 0) goto LAB_00b212b0;
      System_Collections_Generic_Dictionary_Int32Enum__int___set_Item
                (lVar7,uVar1,uVar3,
                 _Method_System_Collections_Generic_Dictionary_Fish_Rarity__int__set_Item__);
      uVar8 = uVar8 + 1;
      if ((long)iVar2 <= (long)uVar8) {
        return;
      }
      lVar6 = extraout_x1_01;
    } while (uVar8 < *(uint *)(lVar4 + 0x18));
  }
  uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar5,0);
}



// 00b20f30  Player$$GetCSVData
//   System_Collections_Generic_List_string__o* Player__GetCSVData (Player_o* this, System_String_o* key, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Player__GetCSVData(long this,long key,long method)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long extraout_x1;
  undefined1 auVar5 [16];
  
  lVar1 = key;
  if ((bRam0000000001ad883c & 1) == 0) {
    func_0x00876ab4(0x3848);
    bRam0000000001ad883c = 1;
    lVar1 = extraout_x1;
  }
  lVar1 = Player__get_saveDataPrefix(this,lVar1);
  uVar2 = System_String__Concat(lVar1,key,0);
  auVar5 = UnityEngine_PlayerPrefs__HasKey(uVar2,0);
  if ((auVar5._0_8_ & 1) != 0) {
    lVar1 = Player__get_saveDataPrefix(this,auVar5._8_8_);
    uVar2 = System_String__Concat(lVar1,key,0);
    lVar1 = UnityEngine_PlayerPrefs__GetString(uVar2,0);
    uVar3 = System_String__IsNullOrEmpty(lVar1,0);
    if ((uVar3 & 1) == 0) {
      lVar4 = func_0x00876ac4(_char___TypeInfo,1);
      if (lVar4 != 0) {
        if (*(int *)(lVar4 + 0x18) == 0) {
          uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar2,0);
        }
        *(undefined2 *)(lVar4 + 0x20) = 0x2c;
        if (lVar1 != 0) {
          uVar2 = System_String__Split(lVar1,lVar4,0);
          lVar1 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo);
          System_Collections_Generic_List_Value____ctor
                    (lVar1,uVar2,_Method_System_Collections_Generic_List_string___ctor__);
          return lVar1;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  lVar1 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (lVar1,_Method_System_Collections_Generic_List_string___ctor__);
  return lVar1;
}



// 00b21070  Player$$LoadHubPosition
//   void Player__LoadHubPosition (Player_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__LoadHubPosition(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long extraout_x1;
  long method_00;
  long method_01;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  if ((bRam0000000001ad8838 & 1) == 0) {
    func_0x00876ab4(0x384d);
    bRam0000000001ad8838 = 1;
    method = extraout_x1;
  }
  lVar1 = Player__get_saveDataPrefix(this,method);
  uVar2 = System_String__Concat(lVar1,_STR_hubPositionX,0);
  uVar3 = UnityEngine_PlayerPrefs__GetFloat(0,uVar2,0);
  lVar1 = Player__get_saveDataPrefix(this,method_00);
  uVar2 = System_String__Concat(lVar1,_STR_hubPositionY,0);
  uVar4 = UnityEngine_PlayerPrefs__GetFloat(0,uVar2,0);
  lVar1 = Player__get_saveDataPrefix(this,method_01);
  uVar2 = System_String__Concat(lVar1,_STR_hubPositionZ,0);
  uVar2 = UnityEngine_PlayerPrefs__GetFloat(0,uVar2,0);
  uStack_38 = 0;
  uStack_40 = 0;
  func_0x01299d58(uVar3,uVar4,uVar2,&uStack_40,0);
  *(undefined8 *)(this + 0x4c) /*hubPosition*/ = uStack_40;
  *(undefined4 *)(this + 0x54) = uStack_38;
  return;
}



// 00b21170  Player$$LoadFishCounts
//   void Player__LoadFishCounts (Player_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__LoadFishCounts(long this,long method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long extraout_x1;
  long extraout_x1_00;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined4 uStack_64;
  
  if ((bRam0000000001ad8841 & 1) == 0) {
    func_0x00876ab4(0x384c);
    bRam0000000001ad8841 = 1;
  }
  lVar3 = Scoutible_Game_Fishing_Fish__get_allRarities(0);
  if (lVar3 == 0) {
LAB_00b212b0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar6 = (int)*(ulong *)(lVar3 + 0x18);
  if (iVar6 < 1) {
    return;
  }
  if ((*(ulong *)(lVar3 + 0x18) & 0xffffffff) != 0) {
    uVar8 = 0;
    lVar4 = extraout_x1;
    do {
      lVar7 = *(long *)(this + 0x40) /*_fishCounts*/;
      uVar1 = *(undefined4 *)(lVar3 + 0x20 + uVar8 * 4);
      lVar4 = Player__get_saveDataPrefix(this,lVar4);
      if (*(uint *)(lVar3 + 0x18) <= uVar8) break;
      uStack_64 = *(undefined4 *)(lVar3 + 0x20 + uVar8 * 4);
      uVar5 = func_0x00876b70(_int_TypeInfo,&uStack_64);
      uVar5 = System_String__Concat(lVar4,_STR_fishCount,uVar5,0);
      uVar2 = UnityEngine_PlayerPrefs__GetInt(uVar5,0,0);
      if (lVar7 == 0) goto LAB_00b212b0;
      System_Collections_Generic_Dictionary_Int32Enum__int___set_Item
                (lVar7,uVar1,uVar2,
                 _Method_System_Collections_Generic_Dictionary_Fish_Rarity__int__set_Item__);
      uVar8 = uVar8 + 1;
      if ((long)iVar6 <= (long)uVar8) {
        return;
      }
      lVar4 = extraout_x1_00;
    } while (uVar8 < *(uint *)(lVar3 + 0x18));
  }
  uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar5,0);
}



// 00b212b4  Player$$Unload
//   void Player__Unload (Player_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__Unload(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long method_00;
  undefined4 uVar2;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  
  if ((bRam0000000001ad8836 & 1) == 0) {
    func_0x00876ab4(0x3851);
    bRam0000000001ad8836 = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo,method);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_string___ctor__);
  *(undefined8 *)(this + 0x28) /*_activeQuestNames*/ = uVar1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_string___ctor__);
  *(undefined8 *)(this + 0x30) /*_completedQuestNames*/ = uVar1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_string___ctor__);
  *(undefined8 *)(this + 0x38) /*_collectedCurrencyIDs*/ = uVar1;
  *(undefined1 *)(this + 0x48) /*_isStoryComplete*/ = 0;
  *(undefined1 *)(this + 0x21) /*_acknowledgedProfile*/ = 0;
  Player__InitFishCounts(this,method_00);
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Vector3__get_zero(0);
  *(undefined4 *)(this + 0x4c) /*hubPosition*/ = uVar2;
  *(undefined4 *)(this + 0x50) = in_s1;
  *(undefined4 *)(this + 0x54) = in_s2;
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Quaternion__get_identity(0);
  *(undefined4 *)(this + 0x58) /*hubRotation*/ = uVar2;
  *(undefined4 *)(this + 0x5c) = in_s1;
  *(undefined4 *)(this + 0x60) = in_s2;
  *(undefined4 *)(this + 100) = in_s3;
  *(undefined8 *)(this + 0x18) /*_userID*/ = 0;
  return;
}



// 00b213c8  Player$$InitFishCounts
//   void Player__InitFishCounts (Player_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__InitFishCounts(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  
  if ((bRam0000000001ad8840 & 1) == 0) {
    func_0x00876ab4(0x384b);
    bRam0000000001ad8840 = 1;
  }
  lVar1 = Scoutible_Game_Fishing_Fish__get_allRarities(0);
  if (lVar1 == 0) {
LAB_00b2148c:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar3 = (int)*(ulong *)(lVar1 + 0x18);
  if (iVar3 < 1) {
    return;
  }
  if ((*(ulong *)(lVar1 + 0x18) & 0xffffffff) != 0) {
    uVar4 = 0;
    do {
      if (*(long *)(this + 0x40) /*_fishCounts*/ == 0) goto LAB_00b2148c;
      System_Collections_Generic_Dictionary_Int32Enum__int___set_Item
                (*(long *)(this + 0x40) /*_fishCounts*/,*(undefined4 *)(lVar1 + 0x20 + uVar4 * 4),0,
                 _Method_System_Collections_Generic_Dictionary_Fish_Rarity__int__set_Item__);
      uVar4 = uVar4 + 1;
      if ((long)iVar3 <= (long)uVar4) {
        return;
      }
    } while (uVar4 < *(uint *)(lVar1 + 0x18));
  }
  uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar2,0);
}



// 00b21490  Player$$SaveHubPosition
//   void Player__SaveHubPosition (Player_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__SaveHubPosition(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long extraout_x1;
  long method_00;
  long method_01;
  
  if ((bRam0000000001ad8837 & 1) == 0) {
    func_0x00876ab4(0x384f);
    bRam0000000001ad8837 = 1;
    method = extraout_x1;
  }
  lVar1 = Player__get_saveDataPrefix(this,method);
  uVar2 = System_String__Concat(lVar1,_STR_hubPositionX,0);
  UnityEngine_PlayerPrefs__SetFloat(*(undefined4 *)(this + 0x4c) /*hubPosition*/,uVar2,0);
  lVar1 = Player__get_saveDataPrefix(this,method_00);
  uVar2 = System_String__Concat(lVar1,_STR_hubPositionY,0);
  UnityEngine_PlayerPrefs__SetFloat(*(undefined4 *)(this + 0x50),uVar2,0);
  lVar1 = Player__get_saveDataPrefix(this,method_01);
  uVar2 = System_String__Concat(lVar1,_STR_hubPositionZ,0);
  UnityEngine_PlayerPrefs__SetFloat(*(undefined4 *)(this + 0x54),uVar2,0);
  if (pcRam0000000001adbe38 == (code *)0x0) {
    pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
  }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adbe38)();
  return;
}



// 00b2154c  Player$$ClearStoryProgress
//   void Player__ClearStoryProgress (Player_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__ClearStoryProgress(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  long method_00;
  long method_01;
  long method_02;
  long method_03;
  undefined4 uVar3;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  undefined1 auVar4 [16];
  
  if ((bRam0000000001ad8839 & 1) == 0) {
    func_0x00876ab4(0x3846);
    bRam0000000001ad8839 = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo,method);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_string___ctor__);
  *(undefined8 *)(this + 0x28) /*_activeQuestNames*/ = uVar1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_string___ctor__);
  *(undefined8 *)(this + 0x30) /*_completedQuestNames*/ = uVar1;
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = UnityEngine_Vector3__get_zero(0);
  *(undefined4 *)(this + 0x4c) /*hubPosition*/ = uVar3;
  *(undefined4 *)(this + 0x50) = in_s1;
  *(undefined4 *)(this + 0x54) = in_s2;
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = UnityEngine_Quaternion__get_identity(0);
  *(undefined4 *)(this + 0x58) /*hubRotation*/ = uVar3;
  *(undefined4 *)(this + 0x5c) = in_s1;
  *(undefined4 *)(this + 0x60) = in_s2;
  *(undefined4 *)(this + 100) = in_s3;
  auVar4 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x18) /*_userID*/,0);
  if ((auVar4._0_8_ & 1) != 0) {
    return;
  }
  lVar2 = Player__get_saveDataPrefix(this,auVar4._8_8_);
  uVar1 = System_String__Concat(lVar2,_STR_activeQuests,0);
  UnityEngine_PlayerPrefs__DeleteKey(uVar1,0);
  lVar2 = Player__get_saveDataPrefix(this,method_00);
  uVar1 = System_String__Concat(lVar2,_STR_completedQuests,0);
  UnityEngine_PlayerPrefs__DeleteKey(uVar1,0);
  lVar2 = Player__get_saveDataPrefix(this,method_01);
  uVar1 = System_String__Concat(lVar2,_STR_hubPositionX,0);
  UnityEngine_PlayerPrefs__DeleteKey(uVar1,0);
  lVar2 = Player__get_saveDataPrefix(this,method_02);
  uVar1 = System_String__Concat(lVar2,_STR_hubPositionY,0);
  UnityEngine_PlayerPrefs__DeleteKey(uVar1,0);
  lVar2 = Player__get_saveDataPrefix(this,method_03);
  uVar1 = System_String__Concat(lVar2,_STR_hubPositionZ,0);
  UnityEngine_PlayerPrefs__DeleteKey(uVar1,0);
  if (pcRam0000000001adbe38 == (code *)0x0) {
    pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
  }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adbe38)();
  return;
}



// 00b2170c  Player$$CompleteStory
//   void Player__CompleteStory (Player_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__CompleteStory(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad883a & 1) == 0) {
    func_0x00876ab4(0x3847);
    bRam0000000001ad883a = 1;
    method = extraout_x1;
  }
  *(undefined1 *)(this + 0x48) /*_isStoryComplete*/ = 1;
  lVar1 = Player__get_saveDataPrefix(this,method);
  uVar2 = System_String__Concat(lVar1,_STR_storyComplete,0);
  UnityEngine_PlayerPrefs__SetInt(uVar2,1,0);
  if (pcRam0000000001adbe38 == (code *)0x0) {
    pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
  }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adbe38)();
  return;
}



// 00b21780  Player$$AcknowledgeProfile
//   void Player__AcknowledgeProfile (Player_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__AcknowledgeProfile(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad883b & 1) == 0) {
    func_0x00876ab4(0x3843);
    bRam0000000001ad883b = 1;
    method = extraout_x1;
  }
  *(undefined1 *)(this + 0x21) /*_acknowledgedProfile*/ = 1;
  lVar1 = Player__get_saveDataPrefix(this,method);
  uVar2 = System_String__Concat(lVar1,_STR_profileAck,0);
  UnityEngine_PlayerPrefs__SetInt(uVar2,1,0);
  if (pcRam0000000001adbe38 == (code *)0x0) {
    pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
  }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adbe38)();
  return;
}



// 00b217f4  Player$$SaveDialogueVariables
//   void Player__SaveDialogueVariables (Player_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__SaveDialogueVariables(long this,long method)

{
  return;
}



// 00b217f8  Player$$SetCSVData
//   void Player__SetCSVData (Player_o* this, System_String_o* key, System_Collections_Generic_List_string__o* valueList, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__SetCSVData(long this,long key,long valueList,long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long extraout_x1;
  
  lVar1 = key;
  if ((bRam0000000001ad883d & 1) == 0) {
    func_0x00876ab4(0x3850);
    bRam0000000001ad883d = 1;
    lVar1 = extraout_x1;
  }
  lVar1 = Player__get_saveDataPrefix(this,lVar1);
  uVar2 = System_String__Concat(lVar1,key,0);
  if (valueList == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = System_Collections_Generic_List_TimeZoneInfo_AdjustmentRule___ToArray
                    (valueList,_Method_System_Collections_Generic_List_string__ToArray__);
  uVar3 = System_String__Join(_STR__,uVar3,0);
  if ((bRam0000000001adbe08 & 1) == 0) {
    func_0x00876ab4(0x3838,uVar3,0);
    bRam0000000001adbe08 = 1;
  }
  if (pcRam0000000001adbde0 == (code *)0x0) {
    pcRam0000000001adbde0 = (code *)func_0x00876a68(&UNK_0146d236);
  }
  uVar4 = (*pcRam0000000001adbde0)(uVar2,uVar3);
  if ((uVar4 & 1) == 0) {
    uVar2 = func_0x00876b7c(_UnityEngine_PlayerPrefsException_TypeInfo);
    UnityEngine_PlayerPrefsException___ctor(uVar2,_STR_Could_not_store_preference_value);
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar2,_Method_UnityEngine_PlayerPrefs_SetString__);
  }
  return;
}



// 00b218a4  Player$$AddFish
//   void Player__AddFish (Player_o* this, int32_t rarity, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__AddFish(long this,int rarity,long method)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long method_00;
  long lVar4;
  int iStack_34;
  
  if ((bRam0000000001ad883e & 1) == 0) {
    func_0x00876ab4(0x3845);
    bRam0000000001ad883e = 1;
  }
  lVar4 = *(long *)(this + 0x40) /*_fishCounts*/;
  iStack_34 = rarity;
  if (lVar4 != 0) {
    iVar1 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item
                      (lVar4,rarity,
                       _Method_System_Collections_Generic_Dictionary_Fish_Rarity__int__get_Item__);
    System_Collections_Generic_Dictionary_Int32Enum__int___set_Item
              (lVar4,rarity,iVar1 + 1,
               _Method_System_Collections_Generic_Dictionary_Fish_Rarity__int__set_Item__);
    lVar4 = Player__get_saveDataPrefix(this,method_00);
    uVar3 = func_0x00cf1bd0(&iStack_34,0);
    uVar3 = System_String__Concat(lVar4,_STR_fishCount,uVar3,0);
    if (*(long *)(this + 0x40) /*_fishCounts*/ != 0) {
      uVar2 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item
                        (*(long *)(this + 0x40) /*_fishCounts*/,rarity,
                         _Method_System_Collections_Generic_Dictionary_Fish_Rarity__int__get_Item__)
      ;
      UnityEngine_PlayerPrefs__SetInt(uVar3,uVar2,0);
      UnityEngine_PlayerPrefs__Save(0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b219a4  Player$$GetFishCount
//   int32_t Player__GetFishCount (Player_o* this, int32_t rarity, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player__GetFishCount(long this,int rarity,long method)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam0000000001ad883f & 1) == 0) {
    func_0x00876ab4(0x3849);
    bRam0000000001ad883f = 1;
  }
  lVar4 = _Method_System_Collections_Generic_Dictionary_Fish_Rarity__int__get_Item__;
  lVar2 = *(long *)(this + 0x40) /*_fishCounts*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001add7a5 & 1) == 0) {
    func_0x00876ab4(0x1975);
    bRam0000000001add7a5 = 1;
  }
  if (lVar2 != 0) {
    uVar1 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar4 + 0x18) + 0xc0) + 0x88))
                      (lVar2,rarity);
    if ((int)uVar1 < 0) {
      uVar3 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
      System_Collections_Generic_KeyNotFoundException___ctor(uVar3,0);
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar3,_Method_System_Collections_Generic_Dictionary_Int32Enum__int__get_Item__);
    }
    lVar4 = *(long *)(lVar2 + 0x18);
    if (lVar4 != 0) {
      if (*(uint *)(lVar4 + 0x18) <= uVar1) {
        uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar3,0);
      }
      return *(int *)(lVar4 + (long)(int)uVar1 * 0x10 + 0x2c);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b21a0c  Player$$AddCurrency
//   bool Player__AddCurrency (Player_o* this, System_String_o* itemID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player__AddCurrency(long this,long itemID,long method)

{
  bool bVar1;
  ulong uVar2;
  long in_x3;
  
  if ((bRam0000000001ad8842 & 1) == 0) {
    func_0x00876ab4(0x3844);
    bRam0000000001ad8842 = 1;
  }
  if (*(long *)(this + 0x38) /*_collectedCurrencyIDs*/ == 0) {
LAB_00b21ac0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = System_Collections_Generic_List_Value___Contains
                    (*(long *)(this + 0x38) /*_collectedCurrencyIDs*/,itemID,
                     _Method_System_Collections_Generic_List_string__Contains__);
  if ((uVar2 & 1) == 0) {
    if (*(long *)(this + 0x38) /*_collectedCurrencyIDs*/ == 0) goto LAB_00b21ac0;
    System_Collections_Generic_List_PersistentQueueOperation___Add
              (*(long *)(this + 0x38) /*_collectedCurrencyIDs*/,itemID,_Method_System_Collections_Generic_List_string__Add__
              );
    Player__SetCSVData(this,_STR_currency,*(long *)(this + 0x38) /*_collectedCurrencyIDs*/,in_x3);
    UnityEngine_PlayerPrefs__Save(0);
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



// 00b21ac4  Player$$HasCurrency
//   bool Player__HasCurrency (Player_o* this, System_String_o* itemID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player__HasCurrency(long this,long itemID,long method)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  if ((bRam0000000001ad8843 & 1) == 0) {
    func_0x00876ab4(0x384a);
    bRam0000000001ad8843 = 1;
  }
  if (itemID != 0) {
    lVar6 = *(long *)(this + 0x38) /*_collectedCurrencyIDs*/;
    lVar1 = (**(code **)(*(long *)itemID + 0x160))(itemID,*(undefined8 *)(*(long *)itemID + 0x168));
    if (lVar6 != 0) {
      if (lVar1 == 0) {
        if (0 < *(int *)(lVar6 + 0x18)) {
          lVar1 = *(long *)(lVar6 + 0x10);
          if (lVar1 == 0) {
LAB_0127c644:
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar5 = 0;
          do {
            if (*(uint *)(lVar1 + 0x18) <= (uint)lVar5) goto LAB_0127c648;
            if (*(long *)(lVar1 + 0x20 + lVar5 * 8) == 0) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while ((int)lVar5 < *(int *)(lVar6 + 0x18));
        }
      }
      else {
        plVar2 = (long *)(*(code *)**(undefined8 **)
                                     (*(long *)(*(long *)(
                                                  _Method_System_Collections_Generic_List_string__Contains__
                                                  + 0x18) + 0xc0) + 0x88))();
        if (0 < *(int *)(lVar6 + 0x18)) {
          uVar7 = 0;
          do {
            lVar5 = *(long *)(lVar6 + 0x10);
            if (lVar5 == 0) goto LAB_0127c644;
            if (*(uint *)(lVar5 + 0x18) <= uVar7) {
LAB_0127c648:
              uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
              FUN_00876b50(uVar4,0);
            }
            if (plVar2 == (long *)0x0) goto LAB_0127c644;
            uVar3 = (**(code **)(*plVar2 + 0x1b0))
                              (plVar2,*(undefined8 *)(lVar5 + uVar7 * 8 + 0x20),lVar1,
                               *(undefined8 *)(*plVar2 + 0x1b8));
            if ((uVar3 & 1) != 0) {
              return true;
            }
            uVar7 = uVar7 + 1;
          } while ((long)uVar7 < (long)*(int *)(lVar6 + 0x18));
        }
      }
      return false;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b21b44  Player$$get_currency
//   int32_t Player__get_currency (Player_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player__get_currency(long this,long method)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = method;
  auVar1._0_8_ = this;
  if ((bRam0000000001ad8844 & 1) == 0) {
    auVar1 = func_0x00876ab4(0x3853);
    bRam0000000001ad8844 = 1;
  }
  if (*(long *)(this + 0x38) /*_collectedCurrencyIDs*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar1._0_8_,auVar1._8_8_);
  }
  return *(int *)(*(long *)(this + 0x38) /*_collectedCurrencyIDs*/ + 0x18);
}



// 00b21b94  Player$$.ctor
//   void Player___ctor (Player_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player___ctor(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  undefined4 uVar2;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  
  if ((bRam0000000001ad8845 & 1) == 0) {
    func_0x00876ab4(0x3852);
    bRam0000000001ad8845 = 1;
    method = extraout_x1;
  }
  *(undefined4 *)(this + 0x10) /*_version*/ = 0xffffffff;
  *(undefined1 *)(this + 0x22) /*_inStoryMode*/ = 1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo,method);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_string___ctor__);
  *(undefined8 *)(this + 0x28) /*_activeQuestNames*/ = uVar1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_string___ctor__);
  *(undefined8 *)(this + 0x30) /*_completedQuestNames*/ = uVar1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_string___ctor__);
  *(undefined8 *)(this + 0x38) /*_collectedCurrencyIDs*/ = uVar1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_Dictionary_Fish_Rarity__int__TypeInfo);
  System_Collections_Generic_Dictionary_Int32Enum__int____ctor
            (uVar1,_Method_System_Collections_Generic_Dictionary_Fish_Rarity__int___ctor__);
  *(undefined8 *)(this + 0x40) /*_fishCounts*/ = uVar1;
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Vector3__get_zero(0);
  *(undefined4 *)(this + 0x4c) /*hubPosition*/ = uVar2;
  *(undefined4 *)(this + 0x50) = in_s1;
  *(undefined4 *)(this + 0x54) = in_s2;
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Quaternion__get_identity(0);
  *(undefined4 *)(this + 0x58) /*hubRotation*/ = uVar2;
  *(undefined4 *)(this + 0x5c) = in_s1;
  *(undefined4 *)(this + 0x60) = in_s2;
  *(undefined4 *)(this + 100) = in_s3;
  return;
}



