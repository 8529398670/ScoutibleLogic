// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Fishing.FishingLine

// 00981b80  Scoutible.Game.Fishing.FishingLine$$SetTension
//   void Scoutible_Game_Fishing_FishingLine__SetTension (Scoutible_Game_Fishing_FishingLine_o* this, float tension, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingLine__SetTension(long this,float tension,long method)

{
  long extraout_x1;
  long lVar1;
  undefined4 in_register_00005004;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  if ((bRam0000000001ad7762 & 1) == 0) {
    func_0x00876ab4(0x223a);
    bRam0000000001ad7762 = 1;
    method = extraout_x1;
  }
  uVar4 = *(undefined4 *)(this + 0x20) /*_scaleAtMinTension*/;
  uVar3 = *(undefined4 *)(this + 0x24) /*_scaleAtMaxTension*/;
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Mathf_TypeInfo,method);
  }
  uVar2 = UnityEngine_Mathf__Lerp(uVar4,uVar3,CONCAT44(in_register_00005004,tension),0);
  lVar1 = *(long *)(this + 0x18) /*_tensionTransform*/;
  uStack_48 = 0;
  uStack_50 = 0;
  func_0x01299d58(uVar2,0x3f800000,uVar2,&uStack_50,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Transform__set_localScale(uStack_50 & 0xffffffff,uStack_50._4_4_,uStack_48,lVar1,0);
  return;
}



// 0098209c  Scoutible.Game.Fishing.FishingLine$$Create
//   Scoutible_Game_Fishing_FishingLine_o* Scoutible_Game_Fishing_FishingLine__Create (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Fishing_FishingLine__Create(long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  if ((bRam0000000001ad7763 & 1) == 0) {
    func_0x00876ab4(0x2239);
    bRam0000000001ad7763 = 1;
  }
  lVar1 = _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_FishingLine___;
  lVar2 = _STR_FishingGame_Prefabs_FishingLine;
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar2 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(lVar2,0,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar3 = UnityEngine_Object__op_Implicit(lVar2,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)**(undefined8 **)(lVar1 + 0x30))(lVar2,1);
  return lVar2;
}



// 00983a20  Scoutible.Game.Fishing.FishingLine$$.ctor
//   void Scoutible_Game_Fishing_FishingLine___ctor (Scoutible_Game_Fishing_FishingLine_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingLine___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x20) /*_scaleAtMinTension*/ = 0x3f800000;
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



