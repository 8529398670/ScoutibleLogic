// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Serialization.AssetRequest<object>

// 00fc61e0  Scoutible.Engine.Serialization.AssetRequest<object>$$get_progress
//   float Scoutible_Engine_Serialization_AssetRequest_object___get_progress (Scoutible_Engine_Serialization_AssetRequest_object__o* this, const MethodInfo_EC61E0* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Serialization_AssetRequest_object___get_progress(long this,long method)

{
  long lVar1;
  ulong uVar2;
  long extraout_x1;
  undefined8 uVar3;
  float fVar4;
  
  if ((bRam0000000001adc7c7 & 1) == 0) {
    func_0x00876ab4(0xa2e);
    bRam0000000001adc7c7 = 1;
    method = extraout_x1;
  }
  lVar1 = *(long *)(this + 0x10);
  if (lVar1 != 0) {
    if (pcRam0000000001adadd8 == (code *)0x0) {
      pcRam0000000001adadd8 = (code *)func_0x00876a68(&UNK_014679b4);
    }
                    /* WARNING: Could not recover jumptable at 0x00e9df98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar4 = (float)(*pcRam0000000001adadd8)(lVar1);
    return fVar4;
  }
  uVar3 = *(undefined8 *)(this + 0x18);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar3,0);
  fVar4 = 1.0;
  if ((uVar2 & 1) == 0) {
    fVar4 = 0.0;
  }
  return fVar4;
}



// 00fc6278  Scoutible.Engine.Serialization.AssetRequest<object>$$get_isDone
//   bool Scoutible_Engine_Serialization_AssetRequest_object___get_isDone (Scoutible_Engine_Serialization_AssetRequest_object__o* this, const MethodInfo_EC6278* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_AssetRequest_object___get_isDone(long this,long method)

{
  undefined1 uVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x10);
  if (lVar2 == 0) {
    return true;
  }
  if (pcRam0000000001adadd0 == (code *)0x0) {
    pcRam0000000001adadd0 = (code *)func_0x00876a68(&UNK_0146798b);
  }
                    /* WARNING: Could not recover jumptable at 0x00e9df58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*pcRam0000000001adadd0)(lVar2);
  return (bool)uVar1;
}



// 00fc6290  Scoutible.Engine.Serialization.AssetRequest<object>$$get_asset
//   Il2CppObject* Scoutible_Engine_Serialization_AssetRequest_object___get_asset (Scoutible_Engine_Serialization_AssetRequest_object__o* this, const MethodInfo_EC6290* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_AssetRequest_object___get_asset(long this,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001adc7c8 & 1) == 0) {
    func_0x00876ab4(0xa2d);
    bRam0000000001adc7c8 = 1;
  }
  uVar5 = *(undefined8 *)(this + 0x18);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar5,0);
  if (((uVar2 & 1) == 0) && (*(long *)(this + 0x10) != 0)) {
    lVar3 = func_0x00876b6c(*(long *)(this + 0x10),_UnityEngine_AssetBundleRequest_TypeInfo);
    uVar7 = _UnityEngine_ResourceRequest_TypeInfo;
    uVar5 = _UnityEngine_AssetBundleRequest_TypeInfo;
    lVar6 = *(long *)(this + 0x10);
    if (lVar3 == 0) {
      if (lVar6 == 0) goto LAB_00fc6404;
      lVar3 = func_0x00876b6c(lVar6,_UnityEngine_ResourceRequest_TypeInfo);
      uVar5 = _UnityEngine_ResourceRequest_TypeInfo;
      if (lVar3 == 0) goto LAB_00fc63f8;
      lVar3 = func_0x00876b6c(lVar6,_UnityEngine_ResourceRequest_TypeInfo);
      uVar7 = uVar5;
      if (lVar3 == 0) goto LAB_00fc63f8;
      lVar3 = UnityEngine_ResourceRequest__get_asset(lVar3,0);
    }
    else {
      if (lVar6 == 0) {
LAB_00fc6404:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar3 = func_0x00876b6c(lVar6,_UnityEngine_AssetBundleRequest_TypeInfo);
      uVar1 = _UnityEngine_AssetBundleRequest_TypeInfo;
      uVar7 = uVar5;
      if (lVar3 == 0) {
LAB_00fc63f8:
                    /* WARNING: Subroutine does not return */
        FUN_00876cc0(lVar6,uVar7);
      }
      lVar3 = func_0x00876b6c(lVar6,_UnityEngine_AssetBundleRequest_TypeInfo);
      uVar7 = uVar1;
      if (lVar3 == 0) goto LAB_00fc63f8;
      lVar3 = UnityEngine_AssetBundleRequest__get_asset(lVar3,0);
    }
    lVar6 = **(long **)(*(long *)(method + 0x18) + 0xc0);
    if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar6);
    }
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = func_0x00876b6c(lVar3,lVar6);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876cc0(lVar3,lVar6);
      }
    }
    *(long *)(this + 0x18) = lVar4;
  }
  return *(long *)(this + 0x18);
}



// 00fc6408  Scoutible.Engine.Serialization.AssetRequest<object>$$get_keepWaiting
//   bool Scoutible_Engine_Serialization_AssetRequest_object___get_keepWaiting (Scoutible_Engine_Serialization_AssetRequest_object__o* this, const MethodInfo_EC6408* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_AssetRequest_object___get_keepWaiting(long this,long method)

{
  byte bVar1;
  
  if (this == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  bVar1 = (**(code **)(*(long *)this + 0x1c0))(this,*(undefined8 *)(*(long *)this + 0x1c8));
  return (bool)(~bVar1 & 1);
}



