// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.LavaPattern.LavaProgress

// 009ab578  Scoutible.Game.LavaPattern.LavaProgress$$get_isStartTipSeen
//   bool Scoutible_Game_LavaPattern_LavaProgress__get_isStartTipSeen (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_LavaPattern_LavaProgress__get_isStartTipSeen(long method)

{
  long key;
  int iVar1;
  long method_00;
  
  if ((bRam0000000001ad78e4 & 1) == 0) {
    func_0x00876ab4(0x2aea);
    bRam0000000001ad78e4 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  key = _STR_lava_tip_seen_start;
  method_00 = 0;
  if ((bRam0000000001ad891e & 1) == 0) {
    func_0x00876ab4(0x3ea9);
    bRam0000000001ad891e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar1 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,method_00);
  return iVar1 != 0;
}



// 009ab5ec  Scoutible.Game.LavaPattern.LavaProgress$$set_isStartTipSeen
//   void Scoutible_Game_LavaPattern_LavaProgress__set_isStartTipSeen (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaProgress__set_isStartTipSeen(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad78e5 & 1) == 0) {
    func_0x00876ab4(0x2aed);
    bRam0000000001ad78e5 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_lava_tip_seen_start;
  if ((bRam0000000001ad891f & 1) == 0) {
    func_0x00876ab4(0x3eb1,value,0,0);
    bRam0000000001ad891f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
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
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009ab664  Scoutible.Game.LavaPattern.LavaProgress$$get_isDeathTipSeen
//   bool Scoutible_Game_LavaPattern_LavaProgress__get_isDeathTipSeen (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_LavaPattern_LavaProgress__get_isDeathTipSeen(long method)

{
  long key;
  int iVar1;
  long method_00;
  
  if ((bRam0000000001ad78e6 & 1) == 0) {
    func_0x00876ab4(0x2ae9);
    bRam0000000001ad78e6 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  key = _STR_lava_tip_seen_death;
  method_00 = 0;
  if ((bRam0000000001ad891e & 1) == 0) {
    func_0x00876ab4(0x3ea9);
    bRam0000000001ad891e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar1 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,method_00);
  return iVar1 != 0;
}



// 009ab6d8  Scoutible.Game.LavaPattern.LavaProgress$$set_isDeathTipSeen
//   void Scoutible_Game_LavaPattern_LavaProgress__set_isDeathTipSeen (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaProgress__set_isDeathTipSeen(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad78e7 & 1) == 0) {
    func_0x00876ab4(0x2aec);
    bRam0000000001ad78e7 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_lava_tip_seen_death;
  if ((bRam0000000001ad891f & 1) == 0) {
    func_0x00876ab4(0x3eb1,value,0,0);
    bRam0000000001ad891f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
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
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009ab750  Scoutible.Game.LavaPattern.LavaProgress$$get_currentLevelIndex
//   int32_t Scoutible_Game_LavaPattern_LavaProgress__get_currentLevelIndex (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_LavaPattern_LavaProgress__get_currentLevelIndex(long method)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad78e8 & 1) == 0) {
    func_0x00876ab4(0x2ae8);
    bRam0000000001ad78e8 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = _STR_lava_level;
  lVar7 = 0;
  if ((bRam0000000001ad891c & 1) == 0) {
    func_0x00876ab4(0x3eac,0,0,0);
    bRam0000000001ad891c = 1;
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
  if ((bRam0000000001ad8910 & 1) == 0) {
    func_0x00876ab4(0x3ea4);
    bRam0000000001ad8910 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar7 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_Transform__int___ContainsKey
                      (lVar7,lVar3,
                       _Method_System_Collections_Generic_Dictionary_string__int__ContainsKey__);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18)
      ;
      uVar1 = UnityEngine_PlayerPrefs__GetInt(lVar3,0,0);
      if (lVar7 == 0) goto LAB_00b2f7b8;
      System_Collections_Generic_Dictionary_Transform__int___Add
                (lVar7,lVar3,uVar1,_Method_System_Collections_Generic_Dictionary_string__int__Add__)
      ;
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__int__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
    if (lVar5 != 0) {
      if ((bRam0000000001add678 & 1) == 0) {
        func_0x00876ab4(0x196b);
        bRam0000000001add678 = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar5,lVar3);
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



// 009ab7c4  Scoutible.Game.LavaPattern.LavaProgress$$set_currentLevelIndex
//   void Scoutible_Game_LavaPattern_LavaProgress__set_currentLevelIndex (int32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaProgress__set_currentLevelIndex(int value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad78e9 & 1) == 0) {
    func_0x00876ab4(0x2aeb);
    bRam0000000001ad78e9 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_lava_level;
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4,value,0,0);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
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
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009ab83c  Scoutible.Game.LavaPattern.LavaProgress$$get_completedGame
//   bool Scoutible_Game_LavaPattern_LavaProgress__get_completedGame (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_LavaPattern_LavaProgress__get_completedGame(long method)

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



// 009ab844  Scoutible.Game.LavaPattern.LavaProgress$$set_completedGame
//   void Scoutible_Game_LavaPattern_LavaProgress__set_completedGame (bool value, const MethodInfo* method);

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

void Scoutible_Game_LavaPattern_LavaProgress__set_completedGame(bool value,long method)

{
  long key;
  bool bVar1;
  long method_00;
  long in_x3;
  
  if ((bRam0000000001ad884e & 1) == 0) {
    func_0x00876ab4(0x393c,0);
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



// 009ab850  Scoutible.Game.LavaPattern.LavaProgress$$Clear
//   void Scoutible_Game_LavaPattern_LavaProgress__Clear (const MethodInfo* method);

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

void Scoutible_Game_LavaPattern_LavaProgress__Clear(long method)

{
  long key;
  bool bVar1;
  long method_00;
  long in_x3;
  
  if ((bRam0000000001ad78ea & 1) == 0) {
    func_0x00876ab4(0x2ae7);
    bRam0000000001ad78ea = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_lava_tip_seen_start,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_lava_tip_seen_death,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_lava_level,false,0);
  Scoutible_Engine_Serialization_SaveCache__ClearCache(0);
  if ((bRam0000000001ad884e & 1) == 0) {
    func_0x00876ab4(0x393c,0);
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
  Scoutible_Engine_Serialization_SaveCache__SetInt(key,0,false,in_x3);
  return;
}



// 009ab904  Scoutible.Game.LavaPattern.LavaProgress$$.ctor
//   void Scoutible_Game_LavaPattern_LavaProgress___ctor (Scoutible_Game_LavaPattern_LavaProgress_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_LavaProgress___ctor(long this,long method)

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



