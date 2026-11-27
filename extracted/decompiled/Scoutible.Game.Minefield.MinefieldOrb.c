// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Minefield.MinefieldOrb

// 009ae564  Scoutible.Game.Minefield.MinefieldOrb$$Create
//   Scoutible_Game_Minefield_MinefieldOrb_o* Scoutible_Game_Minefield_MinefieldOrb__Create (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_MinefieldOrb__Create(long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  if ((bRam0000000001ad794b & 1) == 0) {
    func_0x00876ab4(0x315c);
    bRam0000000001ad794b = 1;
  }
  lVar1 = _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_MinefieldOrb___;
  lVar2 = _STR_MinefieldGame_Prefabs_Orb;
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



// 009b1540  Scoutible.Game.Minefield.MinefieldOrb$$SetBrightness
//   void Scoutible_Game_Minefield_MinefieldOrb__SetBrightness (Scoutible_Game_Minefield_MinefieldOrb_o* this, float multiplier, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldOrb__SetBrightness(long this,float multiplier,long method)

{
  long lVar1;
  long extraout_x1;
  float fVar2;
  
  if (*(long *)(this + 0x98) /*_glowLight*/ != 0) {
    UnityEngine_Light__set_range(*(float *)(this + 0xa0) /*_initialLightRange*/ * multiplier,*(long *)(this + 0x98) /*_glowLight*/,0);
    lVar1 = *(long *)(this + 0x98) /*_glowLight*/;
    method = extraout_x1;
    if (lVar1 != 0) {
      fVar2 = *(float *)(this + 0xa4) /*_initialLightIntensity*/;
      if (pcRam0000000001adb2b0 == (code *)0x0) {
        pcRam0000000001adb2b0 = (code *)func_0x00876a68(&UNK_01469a7e);
      }
                    /* WARNING: Could not recover jumptable at 0x00eac39c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adb2b0)(fVar2 * multiplier,lVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 009b1e28  Scoutible.Game.Minefield.MinefieldOrb$$Awake
//   void Scoutible_Game_Minefield_MinefieldOrb__Awake (Scoutible_Game_Minefield_MinefieldOrb_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldOrb__Awake(long this,long method)

{
  undefined4 uVar1;
  
  Scoutible_Engine_Animation_TogglingElement__Awake(this,0);
  if (*(long *)(this + 0x98) /*_glowLight*/ != 0) {
    uVar1 = UnityEngine_Light__get_range(*(long *)(this + 0x98) /*_glowLight*/,0);
    *(undefined4 *)(this + 0xa0) /*_initialLightRange*/ = uVar1;
    if (*(long *)(this + 0x98) /*_glowLight*/ != 0) {
      uVar1 = UnityEngine_Light__get_intensity(*(long *)(this + 0x98) /*_glowLight*/,0);
      *(undefined4 *)(this + 0xa4) /*_initialLightIntensity*/ = uVar1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009b1e78  Scoutible.Game.Minefield.MinefieldOrb$$ResetAnimation
//   void Scoutible_Game_Minefield_MinefieldOrb__ResetAnimation (Scoutible_Game_Minefield_MinefieldOrb_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldOrb__ResetAnimation(long this,long method)

{
  long lVar1;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  undefined8 uVar2;
  
  if ((bRam0000000001ad794a & 1) == 0) {
    func_0x00876ab4(0x315d);
    bRam0000000001ad794a = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x48) /*_animator*/ != 0) {
    UnityEngine_Animator__SetTrigger(*(long *)(this + 0x48) /*_animator*/,_STR_Reset,0);
    method = extraout_x1_00;
    if (*(long *)(this + 0x48) /*_animator*/ != 0) {
      UnityEngine_Animator__SetBool(*(long *)(this + 0x48) /*_animator*/,*(undefined8 *)(this + 0x68) /*_paramActive*/,0,0);
      lVar1 = *(long *)(this + 0x48) /*_animator*/;
      method = extraout_x1_01;
      if (lVar1 != 0) {
        uVar2 = *(undefined8 *)(this + 0x70) /*_paramAnimate*/;
        if (pcRam0000000001adefd0 == (code *)0x0) {
          pcRam0000000001adefd0 = (code *)func_0x00876a68(&UNK_01491fed);
        }
                    /* WARNING: Could not recover jumptable at 0x012ff3a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adefd0)(lVar1,uVar2,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 009b1f04  Scoutible.Game.Minefield.MinefieldOrb$$.ctor
//   void Scoutible_Game_Minefield_MinefieldOrb___ctor (Scoutible_Game_Minefield_MinefieldOrb_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldOrb___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad8891 & 1) == 0) {
    func_0x00876ab4(0x4b5e,0);
    bRam0000000001ad8891 = 1;
  }
  *(undefined8 *)(this + 0x50) /*_animLayer*/ = _STR_Base_Layer;
  *(undefined8 *)(this + 0x58) /*_animStateOff*/ = _STR_Off;
  *(undefined8 *)(this + 0x60) /*_animStateOn*/ = _STR_On;
  *(undefined8 *)(this + 0x68) /*_paramActive*/ = _STR_Active;
  uVar1 = _STR_Animate;
  *(undefined4 *)(this + 0x78) /*_animSpeed*/ = 0x3f800000;
  *(undefined8 *)(this + 0x70) /*_paramAnimate*/ = uVar1;
  uVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(uVar1,0);
  *(undefined8 *)(this + 0x88) /*_onActive*/ = uVar1;
  uVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(uVar1,0);
  *(undefined8 *)(this + 0x90) /*_onInactive*/ = uVar1;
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



