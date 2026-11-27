// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Serialization.AssetRef

// 007dd1b8  Scoutible.Engine.Serialization.AssetRef$$Instantiate<object>
//   Il2CppObject* Scoutible_Engine_Serialization_AssetRef__Instantiate_object_ (Scoutible_Engine_Serialization_AssetRef_o __this, const MethodInfo_6DD1B8* method);

void Scoutible_Engine_Serialization_AssetRef__Instantiate_object_(long this,long param_2)

{
                    /* WARNING: Could not recover jumptable at 0x007dd1cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(param_2 + 0x30))
            (*(undefined8 *)(this + 0x10),*(undefined8 *)(this + 0x18));
  return;
}



// 007dd1d0  Scoutible.Engine.Serialization.AssetRef$$Load<object>
//   Il2CppObject* Scoutible_Engine_Serialization_AssetRef__Load_object_ (Scoutible_Engine_Serialization_AssetRef_o __this, const MethodInfo_6DD1D0* method);

void Scoutible_Engine_Serialization_AssetRef__Load_AudioClip_(long this,long param_2)

{
                    /* WARNING: Could not recover jumptable at 0x007dd1e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(param_2 + 0x30))
            (*(undefined8 *)(this + 0x10),*(undefined8 *)(this + 0x18));
  return;
}



// 007dd1d0  Scoutible.Engine.Serialization.AssetRef$$Load<AudioClip>
//   UnityEngine_AudioClip_o* Scoutible_Engine_Serialization_AssetRef__Load_AudioClip_ (Scoutible_Engine_Serialization_AssetRef_o __this, const MethodInfo_6DD1D0* method);

void Scoutible_Engine_Serialization_AssetRef__Load_AudioClip_(long this,long param_2)

{
                    /* WARNING: Could not recover jumptable at 0x007dd1e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(param_2 + 0x30))
            (*(undefined8 *)(this + 0x10),*(undefined8 *)(this + 0x18));
  return;
}



// 007df33c  Scoutible.Engine.Serialization.AssetRef$$get_isEmpty
//   bool Scoutible_Engine_Serialization_AssetRef__get_isEmpty (Scoutible_Engine_Serialization_AssetRef_o __this, const MethodInfo* method);

bool Scoutible_Engine_Serialization_AssetRef__get_isEmpty(long this)

{
  if (*(long *)(this + 0x10) == 0) {
    return true;
  }
  return *(int *)(*(long *)(this + 0x10) + 0x10) == 0;
}



// 007df348  Scoutible.Engine.Serialization.AssetRef$$.ctor
//   void Scoutible_Engine_Serialization_AssetRef___ctor (Scoutible_Engine_Serialization_AssetRef_o __this, System_String_o* resourcePath, System_String_o* bundleName, const MethodInfo* method);

void Scoutible_Engine_Serialization_AssetRef___ctor
               (long this,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(this + 0x10) = param_2;
  *(undefined8 *)(this + 0x18) = param_3;
  return;
}



// 007df350  Scoutible.Engine.Serialization.AssetRef$$Instantiate
//   UnityEngine_GameObject_o* Scoutible_Engine_Serialization_AssetRef__Instantiate (Scoutible_Engine_Serialization_AssetRef_o __this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long Scoutible_Engine_Serialization_AssetRef__Instantiate(long this)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar1 = *(long *)(this + 0x10);
  lVar5 = *(long *)(this + 0x18);
  if ((bRam0000000001ad7b49 & 1) == 0) {
    func_0x00876ab4(0xa32,lVar5,0);
    bRam0000000001ad7b49 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_
                    (lVar1,lVar5,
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



// 007f0c94  Scoutible.Engine.Serialization.AssetRef$$LoadAsync<object>
//   Scoutible_Engine_Serialization_AssetRequest_T__o* Scoutible_Engine_Serialization_AssetRef__LoadAsync_object_ (Scoutible_Engine_Serialization_AssetRef_o __this, const MethodInfo_6F0C94* method);

void Scoutible_Engine_Serialization_AssetRef__LoadAsync_object_(long this,long param_2)

{
                    /* WARNING: Could not recover jumptable at 0x007f0ca8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(param_2 + 0x30))
            (*(undefined8 *)(this + 0x10),*(undefined8 *)(this + 0x18));
  return;
}



// 00b2f1c8  Scoutible.Engine.Serialization.AssetRef$$.cctor
//   void Scoutible_Engine_Serialization_AssetRef___cctor (const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_AssetRef___cctor(long method)

{
  return;
}



