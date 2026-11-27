// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Audio.AudioUtilities

// 00b27abc  Scoutible.Engine.Audio.AudioUtilities$$Play
//   void Scoutible_Engine_Audio_AudioUtilities__Play (UnityEngine_AudioSource_o* source, float volume, float pitch, float pan, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioUtilities__Play
               (long source,float volume,float pitch,float pan,long method)

{
  long in_x2;
  
  Scoutible_Engine_Audio_AudioUtilities__SetAudioSourceProperties(source,0,volume,pitch,pan,in_x2);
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



// 00b27bf0  Scoutible.Engine.Audio.AudioUtilities$$Play
//   void Scoutible_Engine_Audio_AudioUtilities__Play (UnityEngine_AudioSource_o* source, UnityEngine_AudioClip_o* clip, float volume, float pitch, float pan, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioUtilities__Play
               (long source,long clip,float volume,float pitch,float pan,long method)

{
  Scoutible_Engine_Audio_AudioUtilities__SetAudioSourceProperties
            (source,clip,volume,pitch,pan,method);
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



// 00b27c20  Scoutible.Engine.Audio.AudioUtilities$$SetAudioSourceProperties
//   void Scoutible_Engine_Audio_AudioUtilities__SetAudioSourceProperties (UnityEngine_AudioSource_o* source, UnityEngine_AudioClip_o* clip, float volume, float pitch, float pan, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioUtilities__SetAudioSourceProperties
               (long source,long clip,float volume,float pitch,float pan,long method)

{
  ulong uVar1;
  undefined4 in_register_00005004;
  undefined4 in_register_00005024;
  undefined4 in_register_00005044;
  
  if ((bRam0000000001ad889e & 1) == 0) {
    func_0x00876ab4(0xaeb);
    bRam0000000001ad889e = 1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Inequality(clip,0,0);
  if ((uVar1 & 1) != 0) {
    if (source == 0) goto LAB_00b27d50;
    UnityEngine_AudioSource__set_clip(source,clip,0);
  }
  uVar1 = System_Single__IsNaN(CONCAT44(in_register_00005004,volume),0);
  if ((uVar1 & 1) == 0) {
    if (source == 0) goto LAB_00b27d50;
    UnityEngine_AudioSource__set_volume(CONCAT44(in_register_00005004,volume),source,0);
  }
  uVar1 = System_Single__IsNaN(CONCAT44(in_register_00005024,pitch),0);
  if ((uVar1 & 1) == 0) {
    if (source == 0) goto LAB_00b27d50;
    UnityEngine_AudioSource__set_pitch(CONCAT44(in_register_00005024,pitch),source,0);
  }
  uVar1 = System_Single__IsNaN(CONCAT44(in_register_00005044,pan),0);
  if ((uVar1 & 1) != 0) {
    return;
  }
  if (source != 0) {
    if (pcRam0000000001adf690 == (code *)0x0) {
      pcRam0000000001adf690 = (code *)func_0x00876a68(&UNK_0149f91e);
    }
                    /* WARNING: Could not recover jumptable at 0x01326a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0000000001adf690)(CONCAT44(in_register_00005044,pan),source);
    return;
  }
LAB_00b27d50:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b27d54  Scoutible.Engine.Audio.AudioUtilities$$PlayDelayed
//   void Scoutible_Engine_Audio_AudioUtilities__PlayDelayed (UnityEngine_AudioSource_o* source, float delay, float volume, float pitch, float pan, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioUtilities__PlayDelayed
               (long source,float delay,float volume,float pitch,float pan,long method)

{
  long in_x2;
  double dVar1;
  
  Scoutible_Engine_Audio_AudioUtilities__SetAudioSourceProperties(source,0,volume,pitch,pan,in_x2);
  if (source == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  dVar1 = 0.0;
  if (0.0 <= delay) {
    dVar1 = -(double)delay;
  }
  if (source == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,0);
  }
  if (pcRam0000000001adf628 == (code *)0x0) {
    pcRam0000000001adf628 = (code *)func_0x00876a68(&UNK_0149f6f0);
  }
                    /* WARNING: Could not recover jumptable at 0x0132649c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf628)(dVar1,source);
  return;
}



// 00b27d5c  Scoutible.Engine.Audio.AudioUtilities$$PlayDelayed
//   void Scoutible_Engine_Audio_AudioUtilities__PlayDelayed (UnityEngine_AudioSource_o* source, float delay, UnityEngine_AudioClip_o* clip, float volume, float pitch, float pan, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioUtilities__PlayDelayed
               (long source,float delay,long clip,float volume,float pitch,float pan,long method)

{
  double dVar1;
  
  Scoutible_Engine_Audio_AudioUtilities__SetAudioSourceProperties
            (source,clip,volume,pitch,pan,method);
  if (source == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  dVar1 = 0.0;
  if (0.0 <= delay) {
    dVar1 = -(double)delay;
  }
  if (source == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,0);
  }
  if (pcRam0000000001adf628 == (code *)0x0) {
    pcRam0000000001adf628 = (code *)func_0x00876a68(&UNK_0149f6f0);
  }
                    /* WARNING: Could not recover jumptable at 0x0132649c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf628)(dVar1,source);
  return;
}



