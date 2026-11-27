// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.AssetUtilities

// 009ee194  Scoutible.Engine.Utilities.AssetUtilities$$InstantiatePrefab
//   UnityEngine_GameObject_o* Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab
               (long resourcePath,long bundleName,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  
  if ((bRam0000000001ad7b49 & 1) == 0) {
    func_0x00876ab4(0xa32);
    bRam0000000001ad7b49 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_
                    (resourcePath,bundleName,
                     _Method_Scoutible_Engine_Utilities_AssetUtilities_LoadAsset_GameObject___);
  if ((bRam0000000001ad7b4a & 1) == 0) {
    func_0x00876ab4(0xa31);
    bRam0000000001ad7b4a = 1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar5 = _Method_UnityEngine_Object_Instantiate_GameObject___;
  if ((bRam0000000001ad9277 & 1) == 0) {
    func_0x00876ab4(0x351f);
    bRam0000000001ad9277 = 1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Object__CheckNullArgument(lVar1,_STR_The_Object_you_want_to_instantiate_is_null_,0);
  lVar1 = UnityEngine_Object__Internal_CloneSingle(lVar1,0);
  lVar5 = **(long **)(lVar5 + 0x30);
  if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar5);
  }
  if (lVar1 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = func_0x00876b6c(lVar1,lVar5);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(lVar1,lVar5);
    }
  }
  uVar3 = UnityEngine_Object__op_Equality(lVar2,0,0);
  if ((uVar3 & 1) != 0) {
    uVar4 = func_0x00876b7c(_UnityEngine_UnityException_TypeInfo);
    UnityEngine_UnityException___ctor
              (uVar4,_STR_Instantiate_failed_because_the_clone_was_destroyed_during_cr,0);
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar4,_Method_UnityEngine_Object_Instantiate_object___);
  }
  return lVar2;
}



// 009ee1f8  Scoutible.Engine.Utilities.AssetUtilities$$InstantiatePrefab
//   UnityEngine_GameObject_o* Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab (UnityEngine_GameObject_o* prefab, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(long prefab,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long extraout_x1;
  long lVar5;
  
  if ((bRam0000000001ad7b4a & 1) == 0) {
    func_0x00876ab4(0xa31);
    bRam0000000001ad7b4a = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  lVar5 = _Method_UnityEngine_Object_Instantiate_GameObject___;
  if ((bRam0000000001ad9277 & 1) == 0) {
    func_0x00876ab4(0x351f);
    bRam0000000001ad9277 = 1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Object__CheckNullArgument(prefab,_STR_The_Object_you_want_to_instantiate_is_null_,0);
  lVar1 = UnityEngine_Object__Internal_CloneSingle(prefab,0);
  lVar5 = **(long **)(lVar5 + 0x30);
  if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar5);
  }
  if (lVar1 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = func_0x00876b6c(lVar1,lVar5);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(lVar1,lVar5);
    }
  }
  uVar3 = UnityEngine_Object__op_Equality(lVar2,0,0);
  if ((uVar3 & 1) != 0) {
    uVar4 = func_0x00876b7c(_UnityEngine_UnityException_TypeInfo);
    UnityEngine_UnityException___ctor
              (uVar4,_STR_Instantiate_failed_because_the_clone_was_destroyed_during_cr,0);
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar4,_Method_UnityEngine_Object_Instantiate_object___);
  }
  return lVar2;
}



// 00aefe48  Scoutible.Engine.Utilities.AssetUtilities$$InstantiatePrefab<CurrencyPickup>
//   Minigames_Common_CurrencyPickup_o* Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_CurrencyPickup_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFE48* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_
               (long resourcePath,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(resourcePath,bundleName,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1,1);
  return lVar1;
}



// 00aefe48  Scoutible.Engine.Utilities.AssetUtilities$$InstantiatePrefab<GameController>
//   Scoutible_Game_CastleQuest_GameController_o* Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_GameController_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFE48* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_
               (long resourcePath,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(resourcePath,bundleName,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1,1);
  return lVar1;
}



// 00aefe48  Scoutible.Engine.Utilities.AssetUtilities$$InstantiatePrefab<Fish>
//   Scoutible_Game_Fishing_Fish_o* Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_Fish_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFE48* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_
               (long resourcePath,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(resourcePath,bundleName,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1,1);
  return lVar1;
}



// 00aefe48  Scoutible.Engine.Utilities.AssetUtilities$$InstantiatePrefab<FishingLine>
//   Scoutible_Game_Fishing_FishingLine_o* Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_FishingLine_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFE48* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_
               (long resourcePath,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(resourcePath,bundleName,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1,1);
  return lVar1;
}



// 00aefe48  Scoutible.Engine.Utilities.AssetUtilities$$InstantiatePrefab<ConstellationLine>
//   Scoutible_Game_Launcher_ConstellationLine_o* Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_ConstellationLine_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFE48* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_
               (long resourcePath,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(resourcePath,bundleName,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1,1);
  return lVar1;
}



// 00aefe48  Scoutible.Engine.Utilities.AssetUtilities$$InstantiatePrefab<RecipientDisplay>
//   Scoutible_Game_Launcher_RecipientDisplay_o* Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_RecipientDisplay_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFE48* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_
               (long resourcePath,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(resourcePath,bundleName,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1,1);
  return lVar1;
}



// 00aefe48  Scoutible.Engine.Utilities.AssetUtilities$$InstantiatePrefab<GameController>
//   Scoutible_Game_LavaPattern_GameController_o* Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_GameController_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFE48* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_
               (long resourcePath,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(resourcePath,bundleName,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1,1);
  return lVar1;
}



// 00aefe48  Scoutible.Engine.Utilities.AssetUtilities$$InstantiatePrefab<GridCell>
//   Scoutible_Game_LavaPattern_GridCell_o* Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_GridCell_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFE48* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_
               (long resourcePath,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(resourcePath,bundleName,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1,1);
  return lVar1;
}



// 00aefe48  Scoutible.Engine.Utilities.AssetUtilities$$InstantiatePrefab<SafetyPlatform>
//   Scoutible_Game_LavaPattern_SafetyPlatform_o* Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_SafetyPlatform_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFE48* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_
               (long resourcePath,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(resourcePath,bundleName,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1,1);
  return lVar1;
}



// 00aefe48  Scoutible.Engine.Utilities.AssetUtilities$$InstantiatePrefab<MinefieldCell>
//   Scoutible_Game_Minefield_MinefieldCell_o* Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_MinefieldCell_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFE48* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_
               (long resourcePath,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(resourcePath,bundleName,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1,1);
  return lVar1;
}



// 00aefe48  Scoutible.Engine.Utilities.AssetUtilities$$InstantiatePrefab<MinefieldOrb>
//   Scoutible_Game_Minefield_MinefieldOrb_o* Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_MinefieldOrb_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFE48* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_
               (long resourcePath,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(resourcePath,bundleName,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1,1);
  return lVar1;
}



// 00aefe48  Scoutible.Engine.Utilities.AssetUtilities$$InstantiatePrefab<object>
//   Il2CppObject* Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFE48* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_
               (long resourcePath,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(resourcePath,bundleName,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1,1);
  return lVar1;
}



// 00aeff10  Scoutible.Engine.Utilities.AssetUtilities$$InstantiatePrefab<object>
//   Il2CppObject* Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_ (UnityEngine_GameObject_o* prefab, const MethodInfo_9EFF10* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_(long prefab,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad863a & 1) == 0) {
    func_0x00876ab4(0xa2f);
    bRam0000000001ad863a = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(prefab,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aeffb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1,1);
  return lVar1;
}



// 00aeffd0  Scoutible.Engine.Utilities.AssetUtilities$$LoadAsset<object>
//   Il2CppObject* Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_object_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFFD0* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_
               (long resourcePath,long bundleName,long method)

{
  ulong uVar1;
  long lVar2;
  
  uVar1 = System_String__IsNullOrEmpty(bundleName,0);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00af003c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar2 = (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))(resourcePath,bundleName);
    return lVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00af0018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)**(undefined8 **)(method + 0x30))(resourcePath);
  return lVar2;
}



// 00aeffd0  Scoutible.Engine.Utilities.AssetUtilities$$LoadAsset<AudioClip>
//   UnityEngine_AudioClip_o* Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_AudioClip_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFFD0* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_
               (long resourcePath,long bundleName,long method)

{
  ulong uVar1;
  long lVar2;
  
  uVar1 = System_String__IsNullOrEmpty(bundleName,0);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00af003c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar2 = (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))(resourcePath,bundleName);
    return lVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00af0018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)**(undefined8 **)(method + 0x30))(resourcePath);
  return lVar2;
}



// 00aeffd0  Scoutible.Engine.Utilities.AssetUtilities$$LoadAsset<GameObject>
//   UnityEngine_GameObject_o* Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_GameObject_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFFD0* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_
               (long resourcePath,long bundleName,long method)

{
  ulong uVar1;
  long lVar2;
  
  uVar1 = System_String__IsNullOrEmpty(bundleName,0);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00af003c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar2 = (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))(resourcePath,bundleName);
    return lVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00af0018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)**(undefined8 **)(method + 0x30))(resourcePath);
  return lVar2;
}



// 00aeffd0  Scoutible.Engine.Utilities.AssetUtilities$$LoadAsset<Sprite>
//   UnityEngine_Sprite_o* Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_9EFFD0* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_
               (long resourcePath,long bundleName,long method)

{
  ulong uVar1;
  long lVar2;
  
  uVar1 = System_String__IsNullOrEmpty(bundleName,0);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00af003c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar2 = (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))(resourcePath,bundleName);
    return lVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00af0018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)**(undefined8 **)(method + 0x30))(resourcePath);
  return lVar2;
}



// 00af0040  Scoutible.Engine.Utilities.AssetUtilities$$LoadAssetFromBundle<object>
//   Il2CppObject* Scoutible_Engine_Utilities_AssetUtilities__LoadAssetFromBundle_object_ (System_String_o* assetName, System_String_o* bundleName, const MethodInfo_9F0040* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__LoadAssetFromBundle_object_
               (long assetName,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad863b & 1) == 0) {
    func_0x00876ab4(0xa34);
    bRam0000000001ad863b = 1;
  }
  if (cRam0000000001ad7242 == '\0') {
    func_0x00876ab4(0x3c7e);
    cRam0000000001ad7242 = '\x01';
  }
  if (**(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8) == 0) {
LAB_00af0168:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar1 = Scoutible_Engine_Net_RequestManager__GetAssetBundle
                    (**(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8),bundleName,0)
  ;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    lVar1 = 0;
  }
  else {
    if (lVar1 == 0) goto LAB_00af0168;
    lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1,assetName);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
    if ((uVar2 & 1) == 0) {
      lVar1 = 0;
    }
  }
  return lVar1;
}



// 00af016c  Scoutible.Engine.Utilities.AssetUtilities$$LoadAssetFromResources<object>
//   Il2CppObject* Scoutible_Engine_Utilities_AssetUtilities__LoadAssetFromResources_object_ (System_String_o* resourcePath, const MethodInfo_9F016C* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__LoadAssetFromResources_object_
               (long resourcePath,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad863c & 1) == 0) {
    func_0x00876ab4(0xa35);
    bRam0000000001ad863c = 1;
  }
  lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(resourcePath);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    lVar1 = 0;
  }
  return lVar1;
}



// 0114b8b4  Scoutible.Engine.Utilities.AssetUtilities$$LoadAssetAsync<object>
//   Scoutible_Engine_Serialization_AssetRequest_T__o* Scoutible_Engine_Utilities_AssetUtilities__LoadAssetAsync_object_ (System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo_104B8B4* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__LoadAssetAsync_object_
               (long resourcePath,long bundleName,long method)

{
  ulong uVar1;
  long lVar2;
  
  uVar1 = System_String__IsNullOrEmpty(bundleName,0);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0114b920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar2 = (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))(resourcePath,bundleName);
    return lVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0114b8fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)**(undefined8 **)(method + 0x30))(resourcePath);
  return lVar2;
}



// 0114b924  Scoutible.Engine.Utilities.AssetUtilities$$LoadAssetAsyncFromBundle<object>
//   Scoutible_Engine_Serialization_AssetRequest_T__o* Scoutible_Engine_Utilities_AssetUtilities__LoadAssetAsyncFromBundle_object_ (System_String_o* assetName, System_String_o* bundleName, const MethodInfo_104B924* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__LoadAssetAsyncFromBundle_object_
               (long assetName,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam0000000001add61c & 1) == 0) {
    func_0x00876ab4(0xa33);
    bRam0000000001add61c = 1;
  }
  if (cRam0000000001ad7242 == '\0') {
    func_0x00876ab4(0x3c7f);
    cRam0000000001ad7242 = '\x01';
  }
  if (**(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8) == 0) {
LAB_0114ba54:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar1 = Scoutible_Engine_Net_RequestManager__GetAssetBundle
                    (**(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8),bundleName,0)
  ;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  lVar4 = 0;
  if ((uVar2 & 1) != 0) {
    if (lVar1 == 0) goto LAB_0114ba54;
    uVar3 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1,assetName);
    lVar1 = *(long *)(*(long *)(method + 0x30) + 8);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar1);
    }
    lVar4 = func_0x00876b7c(lVar1);
    (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x10))(lVar4,uVar3);
  }
  return lVar4;
}



// 0114ba58  Scoutible.Engine.Utilities.AssetUtilities$$LoadAssetAsyncFromResources<object>
//   Scoutible_Engine_Serialization_AssetRequest_T__o* Scoutible_Engine_Utilities_AssetUtilities__LoadAssetAsyncFromResources_object_ (System_String_o* resourcePath, const MethodInfo_104BA58* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_AssetUtilities__LoadAssetAsyncFromResources_object_
               (long resourcePath,long method)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = UnityEngine_Resources__LoadAsync(resourcePath,0);
  lVar2 = **(long **)(method + 0x30);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar2);
  }
  lVar2 = func_0x00876b7c(lVar2);
  (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))(lVar2,uVar1);
  return lVar2;
}



