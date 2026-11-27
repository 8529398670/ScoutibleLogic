// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Audio.AudioMap

// 00b27540  Scoutible.Engine.Audio.AudioMap$$Awake
//   void Scoutible_Engine_Audio_AudioMap__Awake (Scoutible_Engine_Audio_AudioMap_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioMap__Awake(long this,long method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long extraout_x1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam0000000001ad8898 & 1) == 0) {
    func_0x00876ab4(0xade);
    bRam0000000001ad8898 = 1;
    method = extraout_x1;
  }
  uStack_40 = 0;
  lStack_38 = 0;
  uStack_48 = 0;
  if (*(long *)(this + 0x18) /*_channels*/ != 0) {
    uVar1 = *(undefined4 *)(*(long *)(this + 0x18) /*_channels*/ + 0x18);
    uVar2 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__AudioMap_Channel__TypeInfo
                            ,method);
    System_Collections_Generic_Dictionary_Type__MonoCustomAttrs_AttributeInfo____ctor
              (uVar2,uVar1,
               _Method_System_Collections_Generic_Dictionary_string__AudioMap_Channel___ctor__);
    *(undefined8 *)(this + 0x20) /*_channelLookup*/ = uVar2;
    if (*(long *)(this + 0x18) /*_channels*/ != 0) {
      System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                (&uStack_48,*(long *)(this + 0x18) /*_channels*/,
                 _Method_System_Collections_Generic_List_AudioMap_Channel__GetEnumerator__);
      while( true ) {
        uVar3 = func_0x00c1f8f4(&uStack_48,
                                _Method_System_Collections_Generic_List_Enumerator_AudioMap_Channel__MoveNext__
                               );
        if ((uVar3 & 1) == 0) {
          func_0x00c1f8f0(&uStack_48,
                          _Method_System_Collections_Generic_List_Enumerator_AudioMap_Channel__Dispose__
                         );
          return;
        }
        if (lStack_38 == 0) break;
        if (*(long *)(this + 0x20) /*_channelLookup*/ == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        System_Collections_Generic_Dictionary_Material__Material___set_Item
                  (*(long *)(this + 0x20) /*_channelLookup*/,*(undefined8 *)(lStack_38 + 0x10),lStack_38,
                   _Method_System_Collections_Generic_Dictionary_string__AudioMap_Channel__set_Item__
                  );
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b27694  Scoutible.Engine.Audio.AudioMap$$PlayChannel
//   void Scoutible_Engine_Audio_AudioMap__PlayChannel (Scoutible_Engine_Audio_AudioMap_o* this, System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioMap__PlayChannel(long this,long id,long method)

{
  bool bVar1;
  long method_00;
  undefined1 auVar2 [16];
  long lStack_28;
  
  if ((bRam0000000001ad8899 & 1) == 0) {
    func_0x00876ab4(0xae0);
    bRam0000000001ad8899 = 1;
  }
  lStack_28 = 0;
  if (*(long *)(this + 0x20) /*_channelLookup*/ == 0) {
LAB_00b27724:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  auVar2 = System_Collections_Generic_Dictionary_Material__Material___TryGetValue
                     (*(long *)(this + 0x20) /*_channelLookup*/,id,&lStack_28,
                      _Method_System_Collections_Generic_Dictionary_string__AudioMap_Channel__TryGetValue__
                     );
  if ((auVar2._0_8_ & 1) != 0) {
    if (lStack_28 == 0) goto LAB_00b27724;
    bVar1 = Scoutible_Engine_Audio_AudioMap_Channel__get_isReady(lStack_28,auVar2._8_8_);
    if (bVar1) {
      if (lStack_28 == 0) goto LAB_00b27724;
      Scoutible_Engine_Audio_AudioMap_Channel__Play(lStack_28,method_00);
    }
  }
  return;
}



// 00b277e0  Scoutible.Engine.Audio.AudioMap$$GetChannel
//   Scoutible_Engine_Audio_AudioMap_Channel_o* Scoutible_Engine_Audio_AudioMap__GetChannel (Scoutible_Engine_Audio_AudioMap_o* this, System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Audio_AudioMap__GetChannel(long this,long id,long method)

{
  ulong uVar1;
  long lVar2;
  
  if ((bRam0000000001ad889a & 1) == 0) {
    func_0x00876ab4(0xadf);
    bRam0000000001ad889a = 1;
  }
  if (*(long *)(this + 0x20) /*_channelLookup*/ == 0) {
LAB_00b27870:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                    (*(long *)(this + 0x20) /*_channelLookup*/,id,
                     _Method_System_Collections_Generic_Dictionary_string__AudioMap_Channel__ContainsKey__
                    );
  if ((uVar1 & 1) == 0) {
    lVar2 = 0;
  }
  else {
    if (*(long *)(this + 0x20) /*_channelLookup*/ == 0) goto LAB_00b27870;
    lVar2 = System_Collections_Generic_Dictionary_string__string___get_Item
                      (*(long *)(this + 0x20) /*_channelLookup*/,id,
                       _Method_System_Collections_Generic_Dictionary_string__AudioMap_Channel__get_Item__
                      );
  }
  return lVar2;
}



// 00b27874  Scoutible.Engine.Audio.AudioMap$$.ctor
//   void Scoutible_Engine_Audio_AudioMap___ctor (Scoutible_Engine_Audio_AudioMap_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_AudioMap___ctor(long this,long method)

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



