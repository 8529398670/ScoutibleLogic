// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Audio.AudioMap.Channel

// 00b27728  Scoutible.Engine.Audio.AudioMap.Channel$$get_isReady
//   bool Scoutible_Engine_Audio_AudioMap_Channel__get_isReady (Scoutible_Engine_Audio_AudioMap_Channel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Audio_AudioMap_Channel__get_isReady(long this,long method)

{
  byte bVar1;
  long lVar2;
  float fVar3;
  
  fVar3 = (float)UnityEngine_Time__get_time(0);
  if (fVar3 - *(float *)(this + 0x34) /*_lastPlayedTime*/ <= *(float *)(this + 0x20) /*_cooldownSec*/) {
    bVar1 = 0;
  }
  else if (*(char *)(this + 0x24) /*_allowInterrupt*/ == '\0') {
    if ((*(long *)(this + 0x18) /*_playback*/ == 0) ||
       (lVar2 = *(long *)(*(long *)(this + 0x18) /*_playback*/ + 0x38), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    bVar1 = UnityEngine_AudioSource__get_isPlaying(lVar2,0);
    bVar1 = bVar1 ^ 1;
  }
  else {
    bVar1 = 1;
  }
  return (bool)(bVar1 & 1);
}



// 00b2779c  Scoutible.Engine.Audio.AudioMap.Channel$$Play
//   void Scoutible_Engine_Audio_AudioMap_Channel__Play (Scoutible_Engine_Audio_AudioMap_Channel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioMap_Channel__Play(long this,long method)

{
  long *plVar1;
  undefined4 uVar2;
  
  uVar2 = UnityEngine_Time__get_time(0);
  plVar1 = *(long **)(this + 0x18) /*_playback*/;
  *(undefined4 *)(this + 0x34) /*_lastPlayedTime*/ = uVar2;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00b277d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 400))
            (*(undefined4 *)(this + 0x28) /*_volumeMultiplier*/,*(undefined4 *)(this + 0x2c) /*_pitchMultiplier*/,
             *(undefined4 *)(this + 0x30) /*_panMultiplier*/,plVar1,*(undefined8 *)(*plVar1 + 0x198));
  return;
}



// 00b2787c  Scoutible.Engine.Audio.AudioMap.Channel$$get_id
//   System_String_o* Scoutible_Engine_Audio_AudioMap_Channel__get_id (Scoutible_Engine_Audio_AudioMap_Channel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Audio_AudioMap_Channel__get_id(long this,long method)

{
  return *(long *)(this + 0x10) /*_id*/;
}



// 00b27884  Scoutible.Engine.Audio.AudioMap.Channel$$get_playback
//   Scoutible_Engine_Audio_AudioRandomizer_o* Scoutible_Engine_Audio_AudioMap_Channel__get_playback (Scoutible_Engine_Audio_AudioMap_Channel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Audio_AudioMap_Channel__get_playback(long this,long method)

{
  return *(long *)(this + 0x18) /*_playback*/;
}



// 00b2788c  Scoutible.Engine.Audio.AudioMap.Channel$$get_cooldownSec
//   float Scoutible_Engine_Audio_AudioMap_Channel__get_cooldownSec (Scoutible_Engine_Audio_AudioMap_Channel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Audio_AudioMap_Channel__get_cooldownSec(long this,long method)

{
  return *(float *)(this + 0x20) /*_cooldownSec*/;
}



// 00b27894  Scoutible.Engine.Audio.AudioMap.Channel$$set_cooldownSec
//   void Scoutible_Engine_Audio_AudioMap_Channel__set_cooldownSec (Scoutible_Engine_Audio_AudioMap_Channel_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioMap_Channel__set_cooldownSec(long this,float value,long method)

{
  *(float *)(this + 0x20) /*_cooldownSec*/ = value;
  return;
}



// 00b2789c  Scoutible.Engine.Audio.AudioMap.Channel$$get_allowInterrupt
//   bool Scoutible_Engine_Audio_AudioMap_Channel__get_allowInterrupt (Scoutible_Engine_Audio_AudioMap_Channel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Audio_AudioMap_Channel__get_allowInterrupt(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x24) /*_allowInterrupt*/;
}



// 00b278a4  Scoutible.Engine.Audio.AudioMap.Channel$$set_allowInterrupt
//   void Scoutible_Engine_Audio_AudioMap_Channel__set_allowInterrupt (Scoutible_Engine_Audio_AudioMap_Channel_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioMap_Channel__set_allowInterrupt(long this,bool value,long method)

{
  *(bool *)(this + 0x24) /*_allowInterrupt*/ = value;
  return;
}



// 00b278b0  Scoutible.Engine.Audio.AudioMap.Channel$$get_volumeMultiplier
//   float Scoutible_Engine_Audio_AudioMap_Channel__get_volumeMultiplier (Scoutible_Engine_Audio_AudioMap_Channel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Audio_AudioMap_Channel__get_volumeMultiplier(long this,long method)

{
  return *(float *)(this + 0x28) /*_volumeMultiplier*/;
}



// 00b278b8  Scoutible.Engine.Audio.AudioMap.Channel$$set_volumeMultiplier
//   void Scoutible_Engine_Audio_AudioMap_Channel__set_volumeMultiplier (Scoutible_Engine_Audio_AudioMap_Channel_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioMap_Channel__set_volumeMultiplier
               (long this,float value,long method)

{
  *(float *)(this + 0x28) /*_volumeMultiplier*/ = value;
  return;
}



// 00b278c0  Scoutible.Engine.Audio.AudioMap.Channel$$get_pitchMultiplier
//   float Scoutible_Engine_Audio_AudioMap_Channel__get_pitchMultiplier (Scoutible_Engine_Audio_AudioMap_Channel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Audio_AudioMap_Channel__get_pitchMultiplier(long this,long method)

{
  return *(float *)(this + 0x2c) /*_pitchMultiplier*/;
}



// 00b278c8  Scoutible.Engine.Audio.AudioMap.Channel$$set_pitchMultiplier
//   void Scoutible_Engine_Audio_AudioMap_Channel__set_pitchMultiplier (Scoutible_Engine_Audio_AudioMap_Channel_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioMap_Channel__set_pitchMultiplier
               (long this,float value,long method)

{
  *(float *)(this + 0x2c) /*_pitchMultiplier*/ = value;
  return;
}



// 00b278d0  Scoutible.Engine.Audio.AudioMap.Channel$$get_panMultiplier
//   float Scoutible_Engine_Audio_AudioMap_Channel__get_panMultiplier (Scoutible_Engine_Audio_AudioMap_Channel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Audio_AudioMap_Channel__get_panMultiplier(long this,long method)

{
  return *(float *)(this + 0x30) /*_panMultiplier*/;
}



// 00b278d8  Scoutible.Engine.Audio.AudioMap.Channel$$set_panMultiplier
//   void Scoutible_Engine_Audio_AudioMap_Channel__set_panMultiplier (Scoutible_Engine_Audio_AudioMap_Channel_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioMap_Channel__set_panMultiplier(long this,float value,long method)

{
  *(float *)(this + 0x30) /*_panMultiplier*/ = value;
  return;
}



// 00b278e0  Scoutible.Engine.Audio.AudioMap.Channel$$.ctor
//   void Scoutible_Engine_Audio_AudioMap_Channel___ctor (Scoutible_Engine_Audio_AudioMap_Channel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioMap_Channel___ctor(long this,long method)

{
  undefined8 uVar1;
  
  uVar1 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(this + 0x28) /*_volumeMultiplier*/ = uVar1;
  *(undefined4 *)(this + 0x30) /*_panMultiplier*/ = 0x3f800000;
  return;
}



