// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.Components.AudioAccess

// 009ee514  Scoutible.Engine.Utilities.Components.AudioAccess$$get_bundleName
//   System_String_o* Scoutible_Engine_Utilities_Components_AudioAccess__get_bundleName (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_Components_AudioAccess__get_bundleName(long this,long method)

{
  return *(long *)(this + 0x18) /*_bundleName*/;
}



// 009ee51c  Scoutible.Engine.Utilities.Components.AudioAccess$$set_bundleName
//   void Scoutible_Engine_Utilities_Components_AudioAccess__set_bundleName (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, System_String_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AudioAccess__set_bundleName
               (long this,long value,long method)

{
  *(long *)(this + 0x18) /*_bundleName*/ = value;
  return;
}



// 009ee524  Scoutible.Engine.Utilities.Components.AudioAccess$$get_musicVolume
//   float Scoutible_Engine_Utilities_Components_AudioAccess__get_musicVolume (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_Components_AudioAccess__get_musicVolume(long this,long method)

{
  long lVar1;
  float fVar2;
  
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if ((lVar1 == 0) || (lVar1 = *(long *)(lVar1 + 0x18), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adf640 == (code *)0x0) {
    pcRam0000000001adf640 = (code *)func_0x00876a68(&UNK_0149f7b3);
  }
                    /* WARNING: Could not recover jumptable at 0x013262c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar2 = (float)(*pcRam0000000001adf640)(lVar1);
  return fVar2;
}



// 009ee550  Scoutible.Engine.Utilities.Components.AudioAccess$$set_musicVolume
//   void Scoutible_Engine_Utilities_Components_AudioAccess__set_musicVolume (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AudioAccess__set_musicVolume
               (long this,float value,long method)

{
  long lVar1;
  undefined4 in_register_00005004;
  
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if ((lVar1 == 0) || (lVar1 = *(long *)(lVar1 + 0x18), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adf648 == (code *)0x0) {
    pcRam0000000001adf648 = (code *)func_0x00876a68(&UNK_0149f7d9);
  }
                    /* WARNING: Could not recover jumptable at 0x01326314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf648)(CONCAT44(in_register_00005004,value),lVar1);
  return;
}



// 009ee58c  Scoutible.Engine.Utilities.Components.AudioAccess$$get_ambienceVolume
//   float Scoutible_Engine_Utilities_Components_AudioAccess__get_ambienceVolume (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_Components_AudioAccess__get_ambienceVolume(long this,long method)

{
  long lVar1;
  float fVar2;
  
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if ((lVar1 == 0) || (lVar1 = *(long *)(lVar1 + 0x20), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adf640 == (code *)0x0) {
    pcRam0000000001adf640 = (code *)func_0x00876a68(&UNK_0149f7b3);
  }
                    /* WARNING: Could not recover jumptable at 0x013262c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar2 = (float)(*pcRam0000000001adf640)(lVar1);
  return fVar2;
}



// 009ee5b8  Scoutible.Engine.Utilities.Components.AudioAccess$$set_ambienceVolume
//   void Scoutible_Engine_Utilities_Components_AudioAccess__set_ambienceVolume (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AudioAccess__set_ambienceVolume
               (long this,float value,long method)

{
  long lVar1;
  undefined4 in_register_00005004;
  
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if ((lVar1 == 0) || (lVar1 = *(long *)(lVar1 + 0x20), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adf648 == (code *)0x0) {
    pcRam0000000001adf648 = (code *)func_0x00876a68(&UNK_0149f7d9);
  }
                    /* WARNING: Could not recover jumptable at 0x01326314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf648)(CONCAT44(in_register_00005004,value),lVar1);
  return;
}



// 009ee5f4  Scoutible.Engine.Utilities.Components.AudioAccess$$get_fadeDuration
//   float Scoutible_Engine_Utilities_Components_AudioAccess__get_fadeDuration (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_Components_AudioAccess__get_fadeDuration(long this,long method)

{
  return *(float *)(this + 0x20) /*<fadeDuration>k__BackingField*/;
}



// 009ee5fc  Scoutible.Engine.Utilities.Components.AudioAccess$$set_fadeDuration
//   void Scoutible_Engine_Utilities_Components_AudioAccess__set_fadeDuration (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AudioAccess__set_fadeDuration
               (long this,float value,long method)

{
  *(float *)(this + 0x20) /*<fadeDuration>k__BackingField*/ = value;
  return;
}



// 009ee604  Scoutible.Engine.Utilities.Components.AudioAccess$$PlayOneshot
//   void Scoutible_Engine_Utilities_Components_AudioAccess__PlayOneshot (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AudioAccess__PlayOneshot(long this,long id,long method)

{
  long __this_00;
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  float duration;
  undefined1 auVar5 [16];
  
  __this_00 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar3 = *(long *)(this + 0x18) /*_bundleName*/;
  lVar4 = 0;
  if ((bRam0000000001ad88a7 & 1) == 0) {
    func_0x00876ab4(0x4368);
    bRam0000000001ad88a7 = 1;
  }
  lVar3 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(__this_00,id,lVar3,lVar4);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  auVar5 = UnityEngine_Object__op_Implicit(lVar3,0);
  if ((auVar5._0_8_ & 1) != 0) {
    lVar4 = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(__this_00,auVar5._8_8_);
    if (((lVar4 == 0) || (lVar1 = UnityEngine_Component__get_gameObject(lVar4,0), lVar3 == 0)) ||
       (uVar2 = UnityEngine_Object__get_name(lVar3,0), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_Object__set_name(lVar1,uVar2,0);
    lVar1 = 0;
    UnityEngine_AudioSource__set_clip(lVar4,lVar3);
    UnityEngine_AudioSource__Play(lVar4,0);
    duration = (float)UnityEngine_AudioClip__get_length(lVar3,0);
    Scoutible_Engine_Audio_SoundManager__AddActiveSource(__this_00,lVar4,duration,lVar1);
  }
  return;
}



// 009ee640  Scoutible.Engine.Utilities.Components.AudioAccess$$PlayAmbience
//   void Scoutible_Engine_Utilities_Components_AudioAccess__PlayAmbience (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AudioAccess__PlayAmbience
               (long this,long id,long method)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long method_00;
  
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar3 = *(long *)(this + 0x18) /*_bundleName*/;
  method_00 = 0;
  if ((bRam0000000001ad88a9 & 1) == 0) {
    func_0x00876ab4(0x4365);
    bRam0000000001ad88a9 = 1;
  }
  lVar3 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(lVar1,id,lVar3,method_00);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar3,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (*(long *)(lVar1 + 0x20) != 0) {
    UnityEngine_AudioSource__set_clip(*(long *)(lVar1 + 0x20),lVar3,0);
    lVar1 = *(long *)(lVar1 + 0x20);
    if (lVar1 != 0) {
      if (pcRam0000000001adf620 == (code *)0x0) {
        pcRam0000000001adf620 = (code *)func_0x00876a68(&UNK_0149f6a5,0);
      }
                    /* WARNING: Could not recover jumptable at 0x01326438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adf620)(lVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ee67c  Scoutible.Engine.Utilities.Components.AudioAccess$$PlayMusic
//   void Scoutible_Engine_Utilities_Components_AudioAccess__PlayMusic (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AudioAccess__PlayMusic(long this,long id,long method)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long method_00;
  
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar3 = *(long *)(this + 0x18) /*_bundleName*/;
  method_00 = 0;
  if ((bRam0000000001ad88aa & 1) == 0) {
    func_0x00876ab4(0x4366);
    bRam0000000001ad88aa = 1;
  }
  lVar3 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(lVar1,id,lVar3,method_00);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar3,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (*(long *)(lVar1 + 0x18) != 0) {
    UnityEngine_AudioSource__set_clip(*(long *)(lVar1 + 0x18),lVar3,0);
    lVar1 = *(long *)(lVar1 + 0x18);
    if (lVar1 != 0) {
      if (pcRam0000000001adf620 == (code *)0x0) {
        pcRam0000000001adf620 = (code *)func_0x00876a68(&UNK_0149f6a5,0);
      }
                    /* WARNING: Could not recover jumptable at 0x01326438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adf620)(lVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ee6b8  Scoutible.Engine.Utilities.Components.AudioAccess$$StopAmbience
//   void Scoutible_Engine_Utilities_Components_AudioAccess__StopAmbience (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AudioAccess__StopAmbience(long this,long method)

{
  long lVar1;
  
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar1 = *(long *)(lVar1 + 0x20);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,0);
  }
  if (pcRam0000000001adf638 == (code *)0x0) {
    pcRam0000000001adf638 = (code *)func_0x00876a68(&UNK_0149f785,0);
  }
                    /* WARNING: Could not recover jumptable at 0x013265e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf638)(lVar1,1);
  return;
}



// 009ee6dc  Scoutible.Engine.Utilities.Components.AudioAccess$$StopMusic
//   void Scoutible_Engine_Utilities_Components_AudioAccess__StopMusic (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AudioAccess__StopMusic(long this,long method)

{
  long lVar1;
  
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar1 = *(long *)(lVar1 + 0x18);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,0);
  }
  if (pcRam0000000001adf638 == (code *)0x0) {
    pcRam0000000001adf638 = (code *)func_0x00876a68(&UNK_0149f785,0);
  }
                    /* WARNING: Could not recover jumptable at 0x013265e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf638)(lVar1,1);
  return;
}



// 009ee700  Scoutible.Engine.Utilities.Components.AudioAccess$$FadeMusicToVolume
//   void Scoutible_Engine_Utilities_Components_AudioAccess__FadeMusicToVolume (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, float targetVolume, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AudioAccess__FadeMusicToVolume
               (long this,float targetVolume,long method)

{
  long lVar1;
  undefined4 in_register_00005004;
  float fVar2;
  
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  fVar2 = *(float *)(this + 0x20) /*<fadeDuration>k__BackingField*/;
  *(float *)(lVar1 + 0x48) = targetVolume;
  *(float *)(lVar1 + 0x50) = fVar2;
  if (fVar2 != 0.0) {
    return;
  }
  lVar1 = *(long *)(lVar1 + 0x18);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,0);
  }
  if (pcRam0000000001adf648 == (code *)0x0) {
    pcRam0000000001adf648 = (code *)func_0x00876a68(&UNK_0149f7d9);
  }
                    /* WARNING: Could not recover jumptable at 0x01326314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf648)(CONCAT44(in_register_00005004,targetVolume),lVar1);
  return;
}



// 009ee744  Scoutible.Engine.Utilities.Components.AudioAccess$$FadeAmbienceToVolume
//   void Scoutible_Engine_Utilities_Components_AudioAccess__FadeAmbienceToVolume (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, float targetVolume, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AudioAccess__FadeAmbienceToVolume
               (long this,float targetVolume,long method)

{
  long lVar1;
  undefined4 in_register_00005004;
  float fVar2;
  
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  fVar2 = *(float *)(this + 0x20) /*<fadeDuration>k__BackingField*/;
  *(float *)(lVar1 + 0x4c) = targetVolume;
  *(float *)(lVar1 + 0x54) = fVar2;
  if (fVar2 != 0.0) {
    return;
  }
  lVar1 = *(long *)(lVar1 + 0x20);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,0);
  }
  if (pcRam0000000001adf648 == (code *)0x0) {
    pcRam0000000001adf648 = (code *)func_0x00876a68(&UNK_0149f7d9);
  }
                    /* WARNING: Could not recover jumptable at 0x01326314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf648)(CONCAT44(in_register_00005004,targetVolume),lVar1);
  return;
}



// 009ee788  Scoutible.Engine.Utilities.Components.AudioAccess$$.ctor
//   void Scoutible_Engine_Utilities_Components_AudioAccess___ctor (Scoutible_Engine_Utilities_Components_AudioAccess_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_AudioAccess___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7b4e & 1) == 0) {
    func_0x00876ab4(0xad6);
    bRam0000000001ad7b4e = 1;
  }
  uVar1 = _STR_;
  *(undefined4 *)(this + 0x20) /*<fadeDuration>k__BackingField*/ = 0x3f800000;
  *(undefined8 *)(this + 0x18) /*_bundleName*/ = uVar1;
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



