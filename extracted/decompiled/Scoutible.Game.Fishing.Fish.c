// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Fishing.Fish

// 00981754  Scoutible.Game.Fishing.Fish$$get_allRarities
//   Scoutible_Game_Fishing_Fish_Rarity_array* Scoutible_Game_Fishing_Fish__get_allRarities (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Fishing_Fish__get_allRarities(long method)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  
  if ((bRam0000000001ad7747 & 1) == 0) {
    func_0x00876ab4(0x2220);
    bRam0000000001ad7747 = 1;
  }
  uVar1 = _Scoutible_Game_Fishing_Fish_Rarity_var;
  if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = System_Type__GetTypeFromHandle(uVar1,0);
  if (((*(byte *)(_System_Enum_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Enum_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_System_Enum_TypeInfo);
  }
  lVar2 = System_Enum__GetValues(uVar1,0);
  uVar1 = _Scoutible_Game_Fishing_Fish_Rarity___TypeInfo;
  lVar3 = 0;
  if (lVar2 != 0) {
    lVar3 = func_0x00876b6c(lVar2,_Scoutible_Game_Fishing_Fish_Rarity___TypeInfo);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(lVar2,uVar1);
    }
  }
  return lVar3;
}



// 00981828  Scoutible.Game.Fishing.Fish$$get_id
//   System_String_o* Scoutible_Game_Fishing_Fish__get_id (Scoutible_Game_Fishing_Fish_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Fishing_Fish__get_id(long this,long method)

{
  return *(long *)(this + 0x60) /*<id>k__BackingField*/;
}



// 00981830  Scoutible.Game.Fishing.Fish$$set_id
//   void Scoutible_Game_Fishing_Fish__set_id (Scoutible_Game_Fishing_Fish_o* this, System_String_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_Fish__set_id(long this,long value,long method)

{
  *(long *)(this + 0x60) /*<id>k__BackingField*/ = value;
  return;
}



// 00981838  Scoutible.Game.Fishing.Fish$$get_isFighting
//   bool Scoutible_Game_Fishing_Fish__get_isFighting (Scoutible_Game_Fishing_Fish_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Fishing_Fish__get_isFighting(long this,long method)

{
  undefined8 uVar1;
  undefined1 uVar2;
  long lVar3;
  long extraout_x1;
  
  if ((bRam0000000001ad7748 & 1) == 0) {
    func_0x00876ab4(0x2221);
    bRam0000000001ad7748 = 1;
    method = extraout_x1;
  }
  uVar1 = _STR_Fighting;
  lVar3 = *(long *)(this + 0x18) /*_animator*/;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  if (pcRam0000000001adefd8 == (code *)0x0) {
    pcRam0000000001adefd8 = (code *)func_0x00876a68(&UNK_0149202f);
  }
                    /* WARNING: Could not recover jumptable at 0x012ff300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*pcRam0000000001adefd8)(lVar3,uVar1);
  return (bool)uVar2;
}



// 00981894  Scoutible.Game.Fishing.Fish$$set_isFighting
//   void Scoutible_Game_Fishing_Fish__set_isFighting (Scoutible_Game_Fishing_Fish_o* this, bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_Fish__set_isFighting(long this,bool value,long method)

{
  long lVar1;
  
  if ((bRam0000000001ad7749 & 1) == 0) {
    func_0x00876ab4(0x2223);
    bRam0000000001ad7749 = 1;
  }
  if (*(long *)(this + 0x18) /*_animator*/ != 0) {
    UnityEngine_Animator__SetBool(*(long *)(this + 0x18) /*_animator*/,_STR_Fighting,value,0);
    lVar1 = *(long *)(this + 0x28) /*_swimSound*/;
    if (lVar1 != 0) {
      if (value) {
        if (pcRam0000000001adf620 == (code *)0x0) {
          pcRam0000000001adf620 = (code *)func_0x00876a68(&UNK_0149f6a5,0);
        }
                    /* WARNING: Could not recover jumptable at 0x01326438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adf620)(lVar1,0);
        return;
      }
      if (pcRam0000000001adf638 == (code *)0x0) {
        pcRam0000000001adf638 = (code *)func_0x00876a68(&UNK_0149f785,0);
      }
                    /* WARNING: Could not recover jumptable at 0x013265e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adf638)(lVar1,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00981924  Scoutible.Game.Fishing.Fish$$get_animSpeed
//   float Scoutible_Game_Fishing_Fish__get_animSpeed (Scoutible_Game_Fishing_Fish_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Game_Fishing_Fish__get_animSpeed(long this,long method)

{
  long lVar1;
  float fVar2;
  
  lVar1 = *(long *)(this + 0x18) /*_animator*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adef70 == (code *)0x0) {
    pcRam0000000001adef70 = (code *)func_0x00876a68(&UNK_01491d20);
  }
                    /* WARNING: Could not recover jumptable at 0x012ffbd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar2 = (float)(*pcRam0000000001adef70)(lVar1);
  return fVar2;
}



// 00981940  Scoutible.Game.Fishing.Fish$$set_animSpeed
//   void Scoutible_Game_Fishing_Fish__set_animSpeed (Scoutible_Game_Fishing_Fish_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_Fish__set_animSpeed(long this,float value,long method)

{
  long lVar1;
  undefined4 in_register_00005004;
  
  lVar1 = *(long *)(this + 0x18) /*_animator*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adef78 == (code *)0x0) {
    pcRam0000000001adef78 = (code *)func_0x00876a68(&UNK_01491d42);
  }
                    /* WARNING: Could not recover jumptable at 0x012ffc20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adef78)(CONCAT44(in_register_00005004,value),lVar1);
  return;
}



// 0098195c  Scoutible.Game.Fishing.Fish$$get_rarityName
//   System_String_o* Scoutible_Game_Fishing_Fish__get_rarityName (Scoutible_Game_Fishing_Fish_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Fishing_Fish__get_rarityName(long this,long method)

{
  long *plVar1;
  
  if ((bRam0000000001ad774a & 1) == 0) {
    func_0x00876ab4(0x2222);
    bRam0000000001ad774a = 1;
  }
  if (*(uint *)(this + 0x30) /*rarity*/ < 3) {
    plVar1 = *(long **)((long)(int)*(uint *)(this + 0x30) /*rarity*/ * 8 + 0x1968170);
  }
  else {
    plVar1 = (long *)&STR_Unknown;
  }
  return *plVar1;
}



// 009819c4  Scoutible.Game.Fishing.Fish$$Create
//   Scoutible_Game_Fishing_Fish_o* Scoutible_Game_Fishing_Fish__Create (System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Fishing_Fish__Create(long id,long method)

{
  long lVar1;
  
  if ((bRam0000000001ad774b & 1) == 0) {
    func_0x00876ab4(0x221f);
    bRam0000000001ad774b = 1;
  }
  lVar1 = System_String__Concat(_STR_FishingGame_Prefabs_Fish_,id,0);
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_
                    (lVar1,0,
                     _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_Fish___);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x60) = id;
  return lVar1;
}



// 00981a3c  Scoutible.Game.Fishing.Fish$$MountLine
//   void Scoutible_Game_Fishing_Fish__MountLine (Scoutible_Game_Fishing_Fish_o* this, Scoutible_Game_Fishing_FishingLine_o* line, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_Fish__MountLine(long this,long line,long method)

{
  long lVar1;
  undefined8 uVar2;
  
  if ((line == 0) || (lVar1 = UnityEngine_Component__get_transform(line,0), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = *(undefined8 *)(this + 0x20) /*_lineMount*/;
  if (pcRam0000000001added0 == (code *)0x0) {
    pcRam0000000001added0 = (code *)func_0x00876a68(&UNK_0148258a);
  }
                    /* WARNING: Could not recover jumptable at 0x012998dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001added0)(lVar1,uVar2,0);
  return;
}



// 00981a7c  Scoutible.Game.Fishing.Fish$$.ctor
//   void Scoutible_Game_Fishing_Fish___ctor (Scoutible_Game_Fishing_Fish_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_Fish___ctor(long this,long method)

{
  undefined1 auVar1 [16];
  
  auVar1 = NEON_fmov(0x3f800000,4);
  *(long *)(this + 0x3c) /*tensionMultiplierReelCalm*/ = auVar1._8_8_;
  *(long *)(this + 0x34) /*tensionMultiplierRestCalm*/ = auVar1._0_8_;
  *(undefined8 *)(this + 0x54) /*fightCooldownMax*/ = 0x4000000040800000;
  *(undefined8 *)(this + 0x4c) /*moveMultiplierFight*/ = 0x400000003f800000;
  *(undefined8 *)(this + 0x44) /*moveMultiplierReel*/ = 0x3f8000003f800000;
  *(undefined4 *)(this + 0x5c) /*fightDurationMax*/ = 0x40800000;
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



