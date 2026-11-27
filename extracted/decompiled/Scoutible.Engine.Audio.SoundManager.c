// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Audio.SoundManager

// 00b1fed0  Scoutible.Engine.Audio.SoundManager$$get_instance
//   Scoutible_Engine_Audio_SoundManager_o* Scoutible_Engine_Audio_SoundManager__get_instance (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Audio_SoundManager__get_instance(long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad88a2 & 1) == 0) {
    func_0x00876ab4(0x436c);
    bRam0000000001ad88a2 = 1;
  }
  uVar3 = **(undefined8 **)(_Scoutible_Engine_Audio_SoundManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    lVar2 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(lVar2,_STR_SoundManager,0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar3 = UnityEngine_GameObject__AddComponent_object_
                      (lVar2,_Method_UnityEngine_GameObject_AddComponent_SoundManager___);
    **(undefined8 **)(_Scoutible_Engine_Audio_SoundManager_TypeInfo + 0xb8) = uVar3;
  }
  return **(long **)(_Scoutible_Engine_Audio_SoundManager_TypeInfo + 0xb8);
}



// 00b1ffac  Scoutible.Engine.Audio.SoundManager$$PlayOneshot
//   UnityEngine_AudioSource_o* Scoutible_Engine_Audio_SoundManager__PlayOneshot (Scoutible_Engine_Audio_SoundManager_o* this, System_String_o* id, System_String_o* bundleName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Audio_SoundManager__PlayOneshot
               (long this,long id,long bundleName,long method)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long source;
  float duration;
  undefined1 auVar4 [16];
  
  if ((bRam0000000001ad88a7 & 1) == 0) {
    func_0x00876ab4(0x4368);
    bRam0000000001ad88a7 = 1;
  }
  lVar1 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(this,id,bundleName,method);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  auVar4 = UnityEngine_Object__op_Implicit(lVar1,0);
  source = 0;
  if ((auVar4._0_8_ & 1) != 0) {
    source = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(this,auVar4._8_8_);
    if (((source == 0) || (lVar2 = UnityEngine_Component__get_gameObject(source,0), lVar1 == 0)) ||
       (uVar3 = UnityEngine_Object__get_name(lVar1,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_Object__set_name(lVar2,uVar3,0);
    lVar2 = 0;
    UnityEngine_AudioSource__set_clip(source,lVar1);
    UnityEngine_AudioSource__Play(source,0);
    duration = (float)UnityEngine_AudioClip__get_length(lVar1,0);
    Scoutible_Engine_Audio_SoundManager__AddActiveSource(this,source,duration,lVar2);
  }
  return source;
}



// 00b2808c  Scoutible.Engine.Audio.SoundManager$$get_musicLayer
//   UnityEngine_AudioSource_o* Scoutible_Engine_Audio_SoundManager__get_musicLayer (Scoutible_Engine_Audio_SoundManager_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Audio_SoundManager__get_musicLayer(long this,long method)

{
  return *(long *)(this + 0x18) /*_musicLayer*/;
}



// 00b28094  Scoutible.Engine.Audio.SoundManager$$get_ambienceLayer
//   UnityEngine_AudioSource_o* Scoutible_Engine_Audio_SoundManager__get_ambienceLayer (Scoutible_Engine_Audio_SoundManager_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Audio_SoundManager__get_ambienceLayer(long this,long method)

{
  return *(long *)(this + 0x20) /*_ambienceLayer*/;
}



// 00b2809c  Scoutible.Engine.Audio.SoundManager$$Awake
//   void Scoutible_Engine_Audio_SoundManager__Awake (Scoutible_Engine_Audio_SoundManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_SoundManager__Awake(long this,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  if ((bRam0000000001ad88a3 & 1) == 0) {
    func_0x00876ab4(0x4362);
    bRam0000000001ad88a3 = 1;
  }
  **(long **)(_Scoutible_Engine_Audio_SoundManager_TypeInfo + 0xb8) = this;
  uVar1 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  UnityEngine_Object__DontDestroyOnLoad(uVar1,0);
  uVar1 = func_0x00876b7c(_System_Collections_Generic_Stack_AudioSource__TypeInfo);
  System_Collections_Generic_Stack_IMGUIContainer____ctor
            (uVar1,_Method_System_Collections_Generic_Stack_AudioSource___ctor__);
  *(undefined8 *)(this + 0x30) /*_unusedSources2D*/ = uVar1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_AudioSource__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_AudioSource___ctor__);
  *(undefined8 *)(this + 0x38) /*_activeSources*/ = uVar1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_float__TypeInfo);
  System_Collections_Generic_List_float____ctor
            (uVar1,_Method_System_Collections_Generic_List_float___ctor__);
  *(undefined8 *)(this + 0x40) /*_activeTimesRemaining*/ = uVar1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__AudioClip__TypeInfo);
  System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
            (uVar1,_Method_System_Collections_Generic_Dictionary_string__AudioClip___ctor__);
  *(undefined8 *)(this + 0x58) /*_idMap*/ = uVar1;
  uVar2 = UnityEngine_Object__op_Implicit(*(undefined8 *)(this + 0x18) /*_musicLayer*/,0);
  if ((uVar2 & 1) == 0) {
    lVar3 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(lVar3,_STR_Music,0);
    if (lVar3 == 0) goto LAB_00b283c0;
    lVar4 = UnityEngine_GameObject__get_transform(lVar3,0);
    uVar1 = UnityEngine_Component__get_transform(this,0);
    if (lVar4 == 0) goto LAB_00b283c0;
    UnityEngine_Transform__SetParent(lVar4,uVar1,0,0);
    lVar3 = UnityEngine_GameObject__AddComponent_object_
                      (lVar3,_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    *(long *)(this + 0x18) /*_musicLayer*/ = lVar3;
    if (lVar3 == 0) goto LAB_00b283c0;
    UnityEngine_AudioSource__set_loop(lVar3,1,0);
  }
  uVar1 = *(undefined8 *)(this + 0x20) /*_ambienceLayer*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar1,0);
  if ((uVar2 & 1) == 0) {
    lVar3 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(lVar3,_STR_Ambience,0);
    if (lVar3 == 0) goto LAB_00b283c0;
    lVar4 = UnityEngine_GameObject__get_transform(lVar3,0);
    uVar1 = UnityEngine_Component__get_transform(this,0);
    if (lVar4 == 0) goto LAB_00b283c0;
    UnityEngine_Transform__SetParent(lVar4,uVar1,0,0);
    lVar3 = UnityEngine_GameObject__AddComponent_object_
                      (lVar3,_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    *(long *)(this + 0x20) /*_ambienceLayer*/ = lVar3;
    if (lVar3 == 0) goto LAB_00b283c0;
    UnityEngine_AudioSource__set_loop(lVar3,1,0);
  }
  uVar1 = *(undefined8 *)(this + 0x28) /*_oneshotMount*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar1,0);
  if ((uVar2 & 1) != 0) {
    return;
  }
  lVar3 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(lVar3,_STR_Oneshots,0);
  if (lVar3 != 0) {
    lVar4 = UnityEngine_GameObject__get_transform(lVar3,0);
    uVar1 = UnityEngine_Component__get_transform(this,0);
    if (lVar4 != 0) {
      UnityEngine_Transform__SetParent(lVar4,uVar1,0,0);
      uVar1 = UnityEngine_GameObject__get_transform(lVar3,0);
      *(undefined8 *)(this + 0x28) /*_oneshotMount*/ = uVar1;
      return;
    }
  }
LAB_00b283c0:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b283c4  Scoutible.Engine.Audio.SoundManager$$Start
//   void Scoutible_Engine_Audio_SoundManager__Start (Scoutible_Engine_Audio_SoundManager_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_SoundManager__Start(long this,long method)

{
  long extraout_x1;
  undefined4 uVar1;
  
  if (*(long *)(this + 0x18) /*_musicLayer*/ != 0) {
    uVar1 = UnityEngine_AudioSource__get_volume(*(long *)(this + 0x18) /*_musicLayer*/,0);
    *(undefined4 *)(this + 0x48) /*_targetMusicVolume*/ = uVar1;
    method = extraout_x1;
    if (*(long *)(this + 0x20) /*_ambienceLayer*/ != 0) {
      uVar1 = UnityEngine_AudioSource__get_volume(*(long *)(this + 0x20) /*_ambienceLayer*/,0);
      *(undefined4 *)(this + 0x4c) /*_targetAmbienceVolume*/ = uVar1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 00b2840c  Scoutible.Engine.Audio.SoundManager$$Update
//   void Scoutible_Engine_Audio_SoundManager__Update (Scoutible_Engine_Audio_SoundManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_SoundManager__Update(long this,long method)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long source;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  undefined4 uVar8;
  
  if ((bRam0000000001ad88a4 & 1) == 0) {
    func_0x00876ab4(0x436b);
    bRam0000000001ad88a4 = 1;
  }
  if (*(long *)(this + 0x38) /*_activeSources*/ != 0) {
    iVar1 = *(int *)(*(long *)(this + 0x38) /*_activeSources*/ + 0x18) + -1;
    if (-1 < iVar1) {
      uVar3 = (ulong)iVar1;
      do {
        lVar4 = *(long *)(this + 0x40) /*_activeTimesRemaining*/;
        if (lVar4 == 0) goto LAB_00b286fc;
        if (*(uint *)(lVar4 + 0x18) <= uVar3) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        fVar7 = *(float *)(*(long *)(lVar4 + 0x10) + uVar3 * 4 + 0x20);
        fVar5 = (float)UnityEngine_Time__get_deltaTime(0);
        lVar4 = *(long *)(this + 0x40) /*_activeTimesRemaining*/;
        if (lVar4 == 0) goto LAB_00b286fc;
        if (fVar7 - fVar5 <= 0.0) {
          System_Collections_Generic_List_float___RemoveAt
                    (lVar4,uVar3 & 0xffffffff,
                     _Method_System_Collections_Generic_List_float__RemoveAt__);
          lVar4 = *(long *)(this + 0x38) /*_activeSources*/;
          if (lVar4 == 0) goto LAB_00b286fc;
          lVar2 = lVar4;
          if (*(uint *)(lVar4 + 0x18) <= uVar3) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            lVar2 = *(long *)(this + 0x38) /*_activeSources*/;
            if (lVar2 == 0) goto LAB_00b286fc;
          }
          source = *(long *)(*(long *)(lVar4 + 0x10) + uVar3 * 8 + 0x20);
          lVar4 = _Method_System_Collections_Generic_List_AudioSource__RemoveAt__;
          System_Collections_Generic_List_StencilMaterial_MatEntry___RemoveAt
                    (lVar2,uVar3 & 0xffffffff);
          Scoutible_Engine_Audio_SoundManager__AddUnusedSource(this,source,lVar4);
        }
        else {
          System_Collections_Generic_List_float___set_Item
                    (lVar4,uVar3 & 0xffffffff,
                     _Method_System_Collections_Generic_List_float__set_Item__);
        }
        uVar3 = uVar3 - 1;
      } while (-1 < (int)uVar3);
    }
    if (*(long *)(this + 0x18) /*_musicLayer*/ != 0) {
      fVar5 = (float)UnityEngine_AudioSource__get_volume(*(long *)(this + 0x18) /*_musicLayer*/,0);
      if (fVar5 != *(float *)(this + 0x48) /*_targetMusicVolume*/) {
        fVar5 = (float)UnityEngine_Time__get_deltaTime(0);
        if (*(float *)(this + 0x50) /*_musicFadeDuration*/ <= fVar5) {
          *(undefined4 *)(this + 0x50) /*_musicFadeDuration*/ = 0;
          if (*(long *)(this + 0x18) /*_musicLayer*/ == 0) goto LAB_00b286fc;
          UnityEngine_AudioSource__set_volume
                    (*(undefined4 *)(this + 0x48) /*_targetMusicVolume*/,*(long *)(this + 0x18) /*_musicLayer*/,0);
        }
        else {
          lVar4 = *(long *)(this + 0x18) /*_musicLayer*/;
          if (lVar4 == 0) goto LAB_00b286fc;
          uVar6 = UnityEngine_AudioSource__get_volume(lVar4,0);
          uVar8 = *(undefined4 *)(this + 0x48) /*_targetMusicVolume*/;
          fVar5 = (float)UnityEngine_Time__get_deltaTime(0);
          fVar7 = *(float *)(this + 0x50) /*_musicFadeDuration*/;
          if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          UnityEngine_Mathf__Lerp(uVar6,uVar8,fVar5 / fVar7,0);
          UnityEngine_AudioSource__set_volume(lVar4,0);
          fVar7 = *(float *)(this + 0x50) /*_musicFadeDuration*/;
          fVar5 = (float)UnityEngine_Time__get_deltaTime(0);
          *(float *)(this + 0x50) /*_musicFadeDuration*/ = fVar7 - fVar5;
        }
      }
      if (*(long *)(this + 0x20) /*_ambienceLayer*/ != 0) {
        fVar5 = (float)UnityEngine_AudioSource__get_volume(*(long *)(this + 0x20) /*_ambienceLayer*/,0);
        if (fVar5 == *(float *)(this + 0x4c) /*_targetAmbienceVolume*/) {
          return;
        }
        fVar5 = (float)UnityEngine_Time__get_deltaTime(0);
        if (*(float *)(this + 0x54) /*_ambienceFadeDuration*/ <= fVar5) {
          lVar4 = *(long *)(this + 0x20) /*_ambienceLayer*/;
          *(undefined4 *)(this + 0x54) /*_ambienceFadeDuration*/ = 0;
          if (lVar4 != 0) {
            uVar8 = *(undefined4 *)(this + 0x4c) /*_targetAmbienceVolume*/;
            if (pcRam0000000001adf648 == (code *)0x0) {
              pcRam0000000001adf648 = (code *)func_0x00876a68(&UNK_0149f7d9);
            }
                    /* WARNING: Could not recover jumptable at 0x01326314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam0000000001adf648)(uVar8,lVar4);
            return;
          }
        }
        else {
          lVar4 = *(long *)(this + 0x20) /*_ambienceLayer*/;
          if (lVar4 != 0) {
            uVar6 = UnityEngine_AudioSource__get_volume(lVar4,0);
            uVar8 = *(undefined4 *)(this + 0x4c) /*_targetAmbienceVolume*/;
            fVar5 = (float)UnityEngine_Time__get_deltaTime(0);
            fVar7 = *(float *)(this + 0x54) /*_ambienceFadeDuration*/;
            if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            UnityEngine_Mathf__Lerp(uVar6,uVar8,fVar5 / fVar7,0);
            UnityEngine_AudioSource__set_volume(lVar4,0);
            fVar7 = *(float *)(this + 0x54) /*_ambienceFadeDuration*/;
            fVar5 = (float)UnityEngine_Time__get_deltaTime(0);
            *(float *)(this + 0x54) /*_ambienceFadeDuration*/ = fVar7 - fVar5;
            return;
          }
        }
      }
    }
  }
LAB_00b286fc:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b28700  Scoutible.Engine.Audio.SoundManager$$AddUnusedSource
//   void Scoutible_Engine_Audio_SoundManager__AddUnusedSource (Scoutible_Engine_Audio_SoundManager_o* this, UnityEngine_AudioSource_o* source, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_SoundManager__AddUnusedSource(long this,long source,long method)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  
  if ((bRam0000000001ad88ae & 1) == 0) {
    func_0x00876ab4(0x4361);
    bRam0000000001ad88ae = 1;
  }
  if ((source != 0) && (lVar2 = UnityEngine_Component__get_gameObject(source,0), lVar2 != 0)) {
    UnityEngine_Object__set_name(lVar2,_STR__Unused_,0);
    UnityEngine_AudioSource__set_priority(source,0x80,0);
    UnityEngine_AudioSource__set_volume(0x3f800000,source,0);
    UnityEngine_AudioSource__set_pitch(0x3f800000,source,0);
    UnityEngine_AudioSource__set_panStereo(0,source,0);
    UnityEngine_AudioSource__set_spatialBlend(0,source,0);
    lVar2 = *(long *)(this + 0x30) /*_unusedSources2D*/;
    if (lVar2 != 0) {
      lVar5 = *(long *)(lVar2 + 0x10);
      if (lVar5 == 0) {
LAB_01173be0:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar4 = *(uint *)(lVar2 + 0x18);
      if (uVar4 == (uint)*(long *)(lVar5 + 0x18)) {
        iVar1 = 4;
        if (*(long *)(lVar5 + 0x18) != 0) {
          iVar1 = uVar4 << 1;
        }
        (*(code *)**(undefined8 **)
                    (*(long *)(*(long *)(
                                        _Method_System_Collections_Generic_Stack_AudioSource__Push__
                                        + 0x18) + 0xc0) + 0x28))((long *)(lVar2 + 0x10),iVar1);
        uVar4 = *(uint *)(lVar2 + 0x18);
        lVar5 = *(long *)(lVar2 + 0x10);
        *(uint *)(lVar2 + 0x18) = uVar4 + 1;
        if (lVar5 == 0) goto LAB_01173be0;
      }
      else {
        *(uint *)(lVar2 + 0x18) = uVar4 + 1;
      }
      if (*(uint *)(lVar5 + 0x18) <= uVar4) {
        uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar3,0);
      }
      *(long *)(lVar5 + (long)(int)uVar4 * 8 + 0x20) = source;
      *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b287ec  Scoutible.Engine.Audio.SoundManager$$RegisterClip
//   void Scoutible_Engine_Audio_SoundManager__RegisterClip (Scoutible_Engine_Audio_SoundManager_o* this, System_String_o* id, System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_SoundManager__RegisterClip
               (long this,long id,long resourcePath,long bundleName,long method)

{
  long lVar1;
  
  if ((bRam0000000001ad88a5 & 1) == 0) {
    func_0x00876ab4(0x4369);
    bRam0000000001ad88a5 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_
                    (resourcePath,bundleName,
                     _Method_Scoutible_Engine_Utilities_AssetUtilities_LoadAsset_AudioClip___);
  if ((bRam0000000001ad88a6 & 1) == 0) {
    func_0x00876ab4(0x436a);
    bRam0000000001ad88a6 = 1;
  }
  if (*(long *)(this + 0x58) /*_idMap*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(long *)(this + 0x58) /*_idMap*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,id,lVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0115e460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__AudioClip__Add__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b2886c  Scoutible.Engine.Audio.SoundManager$$RegisterClip
//   void Scoutible_Engine_Audio_SoundManager__RegisterClip (Scoutible_Engine_Audio_SoundManager_o* this, System_String_o* id, UnityEngine_AudioClip_o* clip, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_SoundManager__RegisterClip(long this,long id,long clip,long method)

{
  if ((bRam0000000001ad88a6 & 1) == 0) {
    func_0x00876ab4(0x436a);
    bRam0000000001ad88a6 = 1;
  }
  if (*(long *)(this + 0x58) /*_idMap*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(long *)(this + 0x58) /*_idMap*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,id,clip);
  }
                    /* WARNING: Could not recover jumptable at 0x0115e460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__AudioClip__Add__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b288dc  Scoutible.Engine.Audio.SoundManager$$GetAudioClip
//   UnityEngine_AudioClip_o* Scoutible_Engine_Audio_SoundManager__GetAudioClip (Scoutible_Engine_Audio_SoundManager_o* this, System_String_o* id, System_String_o* bundleName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Audio_SoundManager__GetAudioClip
               (long this,long id,long bundleName,long method)

{
  ulong uVar1;
  long lVar2;
  long lStack_38;
  
  if ((bRam0000000001ad88ab & 1) == 0) {
    func_0x00876ab4(0x4363);
    bRam0000000001ad88ab = 1;
  }
  lStack_38 = 0;
  uVar1 = System_String__IsNullOrEmpty(bundleName,0);
  if ((uVar1 & 1) != 0) {
    if (*(long *)(this + 0x58) /*_idMap*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar1 = System_Collections_Generic_Dictionary_Material__Material___TryGetValue
                      (*(long *)(this + 0x58) /*_idMap*/,id,&lStack_38,
                       _Method_System_Collections_Generic_Dictionary_string__AudioClip__TryGetValue__
                      );
    if ((uVar1 & 1) != 0) {
      return lStack_38;
    }
  }
  lVar2 = Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_
                    (id,bundleName,
                     _Method_Scoutible_Engine_Utilities_AssetUtilities_LoadAsset_AudioClip___);
  lStack_38 = lVar2;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  UnityEngine_Object__op_Implicit(lVar2,0);
  return lStack_38;
}



// 00b289c4  Scoutible.Engine.Audio.SoundManager$$GetOneshotSource
//   UnityEngine_AudioSource_o* Scoutible_Engine_Audio_SoundManager__GetOneshotSource (Scoutible_Engine_Audio_SoundManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Audio_SoundManager__GetOneshotSource(long this,long method)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long extraout_x1;
  int iVar4;
  long lVar5;
  
  if ((bRam0000000001ad88ac & 1) == 0) {
    func_0x00876ab4(0x4364);
    bRam0000000001ad88ac = 1;
    method = extraout_x1;
  }
  lVar2 = *(long *)(this + 0x30) /*_unusedSources2D*/;
  if (lVar2 != 0) {
    if (0 < *(int *)(lVar2 + 0x18)) {
      iVar4 = *(int *)(lVar2 + 0x18);
      if (iVar4 == 0) {
        (*(code *)**(undefined8 **)
                    (*(long *)(*(long *)(_Method_System_Collections_Generic_Stack_AudioSource__Pop__
                                        + 0x18) + 0xc0) + 0x20))(lVar2);
        iVar4 = *(int *)(lVar2 + 0x18);
      }
      lVar5 = *(long *)(lVar2 + 0x10);
      uVar1 = iVar4 - 1;
      *(uint *)(lVar2 + 0x18) = uVar1;
      *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (*(uint *)(lVar5 + 0x18) <= uVar1) {
        uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar3,0);
      }
      lVar5 = lVar5 + (long)(int)uVar1 * 8;
      lVar2 = *(long *)(lVar5 + 0x20);
      *(undefined8 *)(lVar5 + 0x20) = 0;
      return lVar2;
    }
    lVar2 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo,method);
    UnityEngine_GameObject___ctor(lVar2,0);
    if (((lVar2 != 0) &&
        (lVar2 = UnityEngine_GameObject__AddComponent_object_
                           (lVar2,_Method_UnityEngine_GameObject_AddComponent_AudioSource___),
        lVar2 != 0)) && (lVar5 = UnityEngine_Component__get_transform(lVar2,0), lVar5 != 0)) {
      UnityEngine_Transform__SetParent(lVar5,*(undefined8 *)(this + 0x28) /*_oneshotMount*/,0,0);
      return lVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b28a90  Scoutible.Engine.Audio.SoundManager$$AddActiveSource
//   void Scoutible_Engine_Audio_SoundManager__AddActiveSource (Scoutible_Engine_Audio_SoundManager_o* this, UnityEngine_AudioSource_o* source, float duration, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_SoundManager__AddActiveSource
               (long this,long source,float duration,long method)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  
  if ((bRam0000000001ad88ad & 1) == 0) {
    func_0x00876ab4(0x4360);
    bRam0000000001ad88ad = 1;
  }
  if (*(long *)(this + 0x38) /*_activeSources*/ != 0) {
    System_Collections_Generic_List_PersistentQueueOperation___Add
              (*(long *)(this + 0x38) /*_activeSources*/,source,
               _Method_System_Collections_Generic_List_AudioSource__Add__);
    lVar1 = *(long *)(this + 0x40) /*_activeTimesRemaining*/;
    if (lVar1 != 0) {
      lVar4 = *(long *)(lVar1 + 0x10);
      if (lVar4 == 0) {
LAB_0128174c:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar3 = *(uint *)(lVar1 + 0x18);
      if (uVar3 == *(uint *)(lVar4 + 0x18)) {
        (*(code *)**(undefined8 **)
                    (*(long *)(*(long *)(_Method_System_Collections_Generic_List_float__Add__ + 0x18
                                        ) + 0xc0) + 0x60))(lVar1,uVar3 + 1);
        uVar3 = *(uint *)(lVar1 + 0x18);
        lVar4 = *(long *)(lVar1 + 0x10);
        *(uint *)(lVar1 + 0x18) = uVar3 + 1;
        if (lVar4 == 0) goto LAB_0128174c;
      }
      else {
        *(uint *)(lVar1 + 0x18) = uVar3 + 1;
      }
      if (*(uint *)(lVar4 + 0x18) <= uVar3) {
        uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar2,0);
      }
      *(float *)(lVar4 + (long)(int)uVar3 * 4 + 0x20) = duration;
      *(int *)(lVar1 + 0x1c) = *(int *)(lVar1 + 0x1c) + 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b28b20  Scoutible.Engine.Audio.SoundManager$$PlayOneshot
//   UnityEngine_AudioSource_o* Scoutible_Engine_Audio_SoundManager__PlayOneshot (Scoutible_Engine_Audio_SoundManager_o* this, System_String_o* id, float delay, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Audio_SoundManager__PlayOneshot(long this,long id,float delay,long method)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long in_x3;
  long source;
  float fVar4;
  undefined4 in_register_00005004;
  undefined1 auVar5 [16];
  
  if ((bRam0000000001ad88a8 & 1) == 0) {
    func_0x00876ab4(0x4367);
    bRam0000000001ad88a8 = 1;
  }
  lVar1 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(this,id,0,in_x3);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  auVar5 = UnityEngine_Object__op_Implicit(lVar1,0);
  source = 0;
  if ((auVar5._0_8_ & 1) != 0) {
    source = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(this,auVar5._8_8_);
    if (((source == 0) || (lVar2 = UnityEngine_Component__get_gameObject(source,0), lVar1 == 0)) ||
       (uVar3 = UnityEngine_Object__get_name(lVar1,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_Object__set_name(lVar2,uVar3,0);
    lVar2 = 0;
    UnityEngine_AudioSource__set_clip(source,lVar1);
    UnityEngine_AudioSource__PlayDelayed(CONCAT44(in_register_00005004,delay),source,0);
    fVar4 = (float)UnityEngine_AudioClip__get_length(lVar1,0);
    Scoutible_Engine_Audio_SoundManager__AddActiveSource(this,source,fVar4 + delay,lVar2);
  }
  return source;
}



// 00b28b28  Scoutible.Engine.Audio.SoundManager$$PlayOneshot
//   UnityEngine_AudioSource_o* Scoutible_Engine_Audio_SoundManager__PlayOneshot (Scoutible_Engine_Audio_SoundManager_o* this, System_String_o* id, System_String_o* bundleName, float delay, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Audio_SoundManager__PlayOneshot
               (long this,long id,long bundleName,float delay,long method)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long source;
  float fVar4;
  undefined4 in_register_00005004;
  undefined1 auVar5 [16];
  
  if ((bRam0000000001ad88a8 & 1) == 0) {
    func_0x00876ab4(0x4367);
    bRam0000000001ad88a8 = 1;
  }
  lVar1 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(this,id,bundleName,method);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  auVar5 = UnityEngine_Object__op_Implicit(lVar1,0);
  source = 0;
  if ((auVar5._0_8_ & 1) != 0) {
    source = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(this,auVar5._8_8_);
    if (((source == 0) || (lVar2 = UnityEngine_Component__get_gameObject(source,0), lVar1 == 0)) ||
       (uVar3 = UnityEngine_Object__get_name(lVar1,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_Object__set_name(lVar2,uVar3,0);
    lVar2 = 0;
    UnityEngine_AudioSource__set_clip(source,lVar1);
    UnityEngine_AudioSource__PlayDelayed(CONCAT44(in_register_00005004,delay),source,0);
    fVar4 = (float)UnityEngine_AudioClip__get_length(lVar1,0);
    Scoutible_Engine_Audio_SoundManager__AddActiveSource(this,source,fVar4 + delay,lVar2);
  }
  return source;
}



// 00b28c54  Scoutible.Engine.Audio.SoundManager$$PlayAmbience
//   void Scoutible_Engine_Audio_SoundManager__PlayAmbience (Scoutible_Engine_Audio_SoundManager_o* this, System_String_o* id, System_String_o* bundleName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_SoundManager__PlayAmbience
               (long this,long id,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad88a9 & 1) == 0) {
    func_0x00876ab4(0x4365);
    bRam0000000001ad88a9 = 1;
  }
  lVar1 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(this,id,bundleName,method);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (*(long *)(this + 0x20) /*_ambienceLayer*/ != 0) {
    UnityEngine_AudioSource__set_clip(*(long *)(this + 0x20) /*_ambienceLayer*/,lVar1,0);
    lVar1 = *(long *)(this + 0x20) /*_ambienceLayer*/;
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



// 00b28d20  Scoutible.Engine.Audio.SoundManager$$StopAmbience
//   void Scoutible_Engine_Audio_SoundManager__StopAmbience (Scoutible_Engine_Audio_SoundManager_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_SoundManager__StopAmbience(long this,long method)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x20) /*_ambienceLayer*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adf638 == (code *)0x0) {
    pcRam0000000001adf638 = (code *)func_0x00876a68(&UNK_0149f785,0);
  }
                    /* WARNING: Could not recover jumptable at 0x013265e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf638)(lVar1,1);
  return;
}



// 00b28d3c  Scoutible.Engine.Audio.SoundManager$$FadeAmbience
//   void Scoutible_Engine_Audio_SoundManager__FadeAmbience (Scoutible_Engine_Audio_SoundManager_o* this, float targetVolume, float fadeDuration, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_SoundManager__FadeAmbience
               (long this,float targetVolume,float fadeDuration,long method)

{
  long lVar1;
  undefined4 in_register_00005004;
  
  *(float *)(this + 0x4c) /*_targetAmbienceVolume*/ = targetVolume;
  *(float *)(this + 0x54) /*_ambienceFadeDuration*/ = fadeDuration;
  if (fadeDuration != 0.0) {
    return;
  }
  lVar1 = *(long *)(this + 0x20) /*_ambienceLayer*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adf648 == (code *)0x0) {
    pcRam0000000001adf648 = (code *)func_0x00876a68(&UNK_0149f7d9);
  }
                    /* WARNING: Could not recover jumptable at 0x01326314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf648)(CONCAT44(in_register_00005004,targetVolume),lVar1);
  return;
}



// 00b28d6c  Scoutible.Engine.Audio.SoundManager$$PlayMusic
//   void Scoutible_Engine_Audio_SoundManager__PlayMusic (Scoutible_Engine_Audio_SoundManager_o* this, System_String_o* id, System_String_o* bundleName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_SoundManager__PlayMusic(long this,long id,long bundleName,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad88aa & 1) == 0) {
    func_0x00876ab4(0x4366);
    bRam0000000001ad88aa = 1;
  }
  lVar1 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(this,id,bundleName,method);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (*(long *)(this + 0x18) /*_musicLayer*/ != 0) {
    UnityEngine_AudioSource__set_clip(*(long *)(this + 0x18) /*_musicLayer*/,lVar1,0);
    lVar1 = *(long *)(this + 0x18) /*_musicLayer*/;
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



// 00b28e38  Scoutible.Engine.Audio.SoundManager$$StopMusic
//   void Scoutible_Engine_Audio_SoundManager__StopMusic (Scoutible_Engine_Audio_SoundManager_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_SoundManager__StopMusic(long this,long method)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x18) /*_musicLayer*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adf638 == (code *)0x0) {
    pcRam0000000001adf638 = (code *)func_0x00876a68(&UNK_0149f785,0);
  }
                    /* WARNING: Could not recover jumptable at 0x013265e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf638)(lVar1,1);
  return;
}



// 00b28e54  Scoutible.Engine.Audio.SoundManager$$FadeMusic
//   void Scoutible_Engine_Audio_SoundManager__FadeMusic (Scoutible_Engine_Audio_SoundManager_o* this, float targetVolume, float fadeDuration, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_SoundManager__FadeMusic
               (long this,float targetVolume,float fadeDuration,long method)

{
  long lVar1;
  undefined4 in_register_00005004;
  
  *(float *)(this + 0x48) /*_targetMusicVolume*/ = targetVolume;
  *(float *)(this + 0x50) /*_musicFadeDuration*/ = fadeDuration;
  if (fadeDuration != 0.0) {
    return;
  }
  lVar1 = *(long *)(this + 0x18) /*_musicLayer*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adf648 == (code *)0x0) {
    pcRam0000000001adf648 = (code *)func_0x00876a68(&UNK_0149f7d9);
  }
                    /* WARNING: Could not recover jumptable at 0x01326314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf648)(CONCAT44(in_register_00005004,targetVolume),lVar1);
  return;
}



// 00b28e84  Scoutible.Engine.Audio.SoundManager$$.ctor
//   void Scoutible_Engine_Audio_SoundManager___ctor (Scoutible_Engine_Audio_SoundManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_SoundManager___ctor(long this,long method)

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



