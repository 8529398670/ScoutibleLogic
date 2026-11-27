// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Audio.AudioRandomizer

// 00b278f8  Scoutible.Engine.Audio.AudioRandomizer$$get_audioRefs
//   System_Collections_Generic_List_AssetRef__o* Scoutible_Engine_Audio_AudioRandomizer__get_audioRefs (Scoutible_Engine_Audio_AudioRandomizer_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Audio_AudioRandomizer__get_audioRefs(long this,long method)

{
  return *(long *)(this + 0x18) /*_audioRefs*/;
}



// 00b27900  Scoutible.Engine.Audio.AudioRandomizer$$get_volumeRange
//   Scoutible_Engine_Geometry_LinearRange_o Scoutible_Engine_Audio_AudioRandomizer__get_volumeRange (Scoutible_Engine_Audio_AudioRandomizer_o* __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Audio_AudioRandomizer__get_volumeRange(long this)

{
  return *(undefined4 *)(this + 0x20) /*_volumeRange*/;
}



// 00b27908  Scoutible.Engine.Audio.AudioRandomizer$$set_volumeRange
//   void Scoutible_Engine_Audio_AudioRandomizer__set_volumeRange (Scoutible_Engine_Audio_AudioRandomizer_o* __this, Scoutible_Engine_Geometry_LinearRange_o value, const MethodInfo* method);

void Scoutible_Engine_Audio_AudioRandomizer__set_volumeRange
               (undefined4 this,undefined4 param_2,long param_3)

{
  *(undefined4 *)(param_3 + 0x20) = this;
  *(undefined4 *)(param_3 + 0x24) = param_2;
  return;
}



// 00b27910  Scoutible.Engine.Audio.AudioRandomizer$$get_pitchRange
//   Scoutible_Engine_Geometry_LinearRange_o Scoutible_Engine_Audio_AudioRandomizer__get_pitchRange (Scoutible_Engine_Audio_AudioRandomizer_o* __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Audio_AudioRandomizer__get_pitchRange(long this)

{
  return *(undefined4 *)(this + 0x28) /*_pitchRange*/;
}



// 00b27918  Scoutible.Engine.Audio.AudioRandomizer$$set_pitchRange
//   void Scoutible_Engine_Audio_AudioRandomizer__set_pitchRange (Scoutible_Engine_Audio_AudioRandomizer_o* __this, Scoutible_Engine_Geometry_LinearRange_o value, const MethodInfo* method);

void Scoutible_Engine_Audio_AudioRandomizer__set_pitchRange
               (undefined4 this,undefined4 param_2,long param_3)

{
  *(undefined4 *)(param_3 + 0x28) = this;
  *(undefined4 *)(param_3 + 0x2c) = param_2;
  return;
}



// 00b27920  Scoutible.Engine.Audio.AudioRandomizer$$get_panRange
//   Scoutible_Engine_Geometry_LinearRange_o Scoutible_Engine_Audio_AudioRandomizer__get_panRange (Scoutible_Engine_Audio_AudioRandomizer_o* __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Audio_AudioRandomizer__get_panRange(long this)

{
  return *(undefined4 *)(this + 0x30) /*_panRange*/;
}



// 00b27928  Scoutible.Engine.Audio.AudioRandomizer$$set_panRange
//   void Scoutible_Engine_Audio_AudioRandomizer__set_panRange (Scoutible_Engine_Audio_AudioRandomizer_o* __this, Scoutible_Engine_Geometry_LinearRange_o value, const MethodInfo* method);

void Scoutible_Engine_Audio_AudioRandomizer__set_panRange
               (undefined4 this,undefined4 param_2,long param_3)

{
  *(undefined4 *)(param_3 + 0x30) = this;
  *(undefined4 *)(param_3 + 0x34) = param_2;
  return;
}



// 00b27930  Scoutible.Engine.Audio.AudioRandomizer$$get_source
//   UnityEngine_AudioSource_o* Scoutible_Engine_Audio_AudioRandomizer__get_source (Scoutible_Engine_Audio_AudioRandomizer_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Audio_AudioRandomizer__get_source(long this,long method)

{
  return *(long *)(this + 0x38) /*_source*/;
}



// 00b27938  Scoutible.Engine.Audio.AudioRandomizer$$Awake
//   void Scoutible_Engine_Audio_AudioRandomizer__Awake (Scoutible_Engine_Audio_AudioRandomizer_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioRandomizer__Awake(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad889b & 1) == 0) {
    func_0x00876ab4(0xae3);
    bRam0000000001ad889b = 1;
  }
  uVar1 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_AudioSource___);
  *(undefined8 *)(this + 0x38) /*_source*/ = uVar1;
  return;
}



// 00b27990  Scoutible.Engine.Audio.AudioRandomizer$$Play
//   void Scoutible_Engine_Audio_AudioRandomizer__Play (Scoutible_Engine_Audio_AudioRandomizer_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioRandomizer__Play(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x00b279a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 400))
            (0x3f800000,0x3f800000,0x3f800000,this,*(undefined8 *)(*(long *)this + 0x198));
  return;
}



// 00b279a8  Scoutible.Engine.Audio.AudioRandomizer$$Play
//   void Scoutible_Engine_Audio_AudioRandomizer__Play (Scoutible_Engine_Audio_AudioRandomizer_o* this, float volumeMultiplier, float pitchMultiplier, float panMultiplier, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioRandomizer__Play
               (long this,float volumeMultiplier,float pitchMultiplier,float panMultiplier,
               long method)

{
  float fVar1;
  long in_x2;
  long source;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  (**(code **)(*(long *)this + 0x1a0))(this,*(undefined8 *)(*(long *)this + 0x1a8));
  fVar2 = *(float *)(this + 0x20) /*_volumeRange*/;
  fVar5 = *(float *)(this + 0x24);
  source = *(long *)(this + 0x38) /*_source*/;
  fVar1 = fVar5;
  if (fVar2 == fVar5 || fVar5 > fVar2) {
    fVar1 = fVar2;
  }
  if (fVar5 <= fVar2) {
    fVar5 = fVar2;
  }
  fVar3 = (float)UnityEngine_Random__get_value(0);
  fVar6 = *(float *)(this + 0x28) /*_pitchRange*/;
  fVar8 = *(float *)(this + 0x2c);
  fVar2 = fVar8;
  if (fVar6 == fVar8 || fVar8 > fVar6) {
    fVar2 = fVar6;
  }
  if (fVar8 <= fVar6) {
    fVar8 = fVar6;
  }
  fVar4 = (float)UnityEngine_Random__get_value(0);
  fVar7 = *(float *)(this + 0x30) /*_panRange*/;
  fVar9 = *(float *)(this + 0x34);
  fVar6 = fVar9;
  if (fVar7 == fVar9 || fVar9 > fVar7) {
    fVar6 = fVar7;
  }
  if (fVar9 <= fVar7) {
    fVar9 = fVar7;
  }
  fVar7 = (float)UnityEngine_Random__get_value(0);
  Scoutible_Engine_Audio_AudioUtilities__SetAudioSourceProperties
            (source,0,(fVar1 + fVar3 * (fVar5 - fVar1)) * volumeMultiplier,
             (fVar2 + fVar4 * (fVar8 - fVar2)) * pitchMultiplier,
             (fVar6 + fVar7 * (fVar9 - fVar6)) * panMultiplier,in_x2);
  if (source == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adf620 == (code *)0x0) {
    pcRam0000000001adf620 = (code *)func_0x00876a68(&UNK_0149f6a5,0);
  }
                    /* WARNING: Could not recover jumptable at 0x01326438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf620)(source,0);
  return;
}



// 00b27ac4  Scoutible.Engine.Audio.AudioRandomizer$$RandomizeClip
//   void Scoutible_Engine_Audio_AudioRandomizer__RandomizeClip (Scoutible_Engine_Audio_AudioRandomizer_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioRandomizer__RandomizeClip(long this,long method)

{
  undefined1 auVar1 [16];
  long lVar2;
  ulong extraout_x1;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_30 [16];
  
  if ((bRam0000000001ad889c & 1) == 0) {
    func_0x00876ab4(0xae4);
    bRam0000000001ad889c = 1;
    method = extraout_x1;
  }
  auStack_30._0_8_ = 0;
  auStack_30._8_8_ = 0;
  lVar2 = *(long *)(this + 0x18) /*_audioRefs*/;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = method;
  auVar4 = auVar4 << 0x40;
  auVar1 = ZEXT816(0);
  if (lVar2 == 0) {
LAB_00b27b68:
    auStack_30 = auVar1;
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar4._0_8_,auVar4._8_8_);
  }
  if (0 < *(int *)(lVar2 + 0x18)) {
    lVar3 = *(long *)(this + 0x38) /*_source*/;
    auStack_30 = Scoutible_Engine_Utilities_ListUtilities__GetRandom_AssetRef_
                           (lVar2,
                            _Method_Scoutible_Engine_Utilities_ListUtilities_GetRandom_AssetRef___);
    auVar4 = func_0x00aefe30(auStack_30,
                             _Method_Scoutible_Engine_Serialization_AssetRef_Load_AudioClip___);
    auVar1 = auStack_30;
    if (lVar3 == 0) goto LAB_00b27b68;
    UnityEngine_AudioSource__set_clip(lVar3,auVar4._0_8_,0);
  }
  return;
}



// 00b27b6c  Scoutible.Engine.Audio.AudioRandomizer$$.ctor
//   void Scoutible_Engine_Audio_AudioRandomizer___ctor (Scoutible_Engine_Audio_AudioRandomizer_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioRandomizer___ctor(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  undefined1 auVar2 [16];
  
  if ((bRam0000000001ad889d & 1) == 0) {
    func_0x00876ab4(0xae5);
    bRam0000000001ad889d = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_AssetRef__TypeInfo,method);
  System_Collections_Generic_List_AssetRef____ctor
            (uVar1,_Method_System_Collections_Generic_List_AssetRef___ctor__);
  auVar2 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(this + 0x18) /*_audioRefs*/ = uVar1;
  *(long *)(this + 0x28) /*_pitchRange*/ = auVar2._8_8_;
  *(long *)(this + 0x20) /*_volumeRange*/ = auVar2._0_8_;
  *(undefined8 *)(this + 0x30) /*_panRange*/ = 0;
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



