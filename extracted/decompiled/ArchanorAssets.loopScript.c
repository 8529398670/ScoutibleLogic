// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: ArchanorAssets.loopScript

// 00c72b48  ArchanorAssets.loopScript$$Start
//   void ArchanorAssets_loopScript__Start (ArchanorAssets_loopScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_loopScript__Start(long this,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad976b & 1) == 0) {
    func_0x00876ab4(0x5c4c);
    bRam0000000001ad976b = 1;
  }
  uVar2 = _STR_EffectLoop;
  if ((bRam0000000001adbab9 & 1) == 0) {
    func_0x00876ab4(0x324e);
    bRam0000000001adbab9 = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(uVar2,0);
  if ((uVar1 & 1) == 0) {
    if (pcRam0000000001adbb10 == (code *)0x0) {
      pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
    }
    uVar1 = (*pcRam0000000001adbb10)(this);
    if ((uVar1 & 1) != 0) {
      if (pcRam0000000001adbb18 == (code *)0x0) {
        pcRam0000000001adbb18 = (code *)func_0x00876a68(&UNK_0146b775);
      }
                    /* WARNING: Could not recover jumptable at 0x00f4bb00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adbb18)(this,uVar2,0);
      return;
    }
    uVar2 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
    System_ArgumentException___ctor(uVar2,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
  }
  else {
    uVar2 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
    System_NullReferenceException___ctor(uVar2,_STR_methodName_is_null_or_empty,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar2,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
}



// 00c72b4c  ArchanorAssets.loopScript$$PlayEffect
//   void ArchanorAssets_loopScript__PlayEffect (ArchanorAssets_loopScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_loopScript__PlayEffect(long this,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad976b & 1) == 0) {
    func_0x00876ab4(0x5c4c);
    bRam0000000001ad976b = 1;
  }
  uVar2 = _STR_EffectLoop;
  if ((bRam0000000001adbab9 & 1) == 0) {
    func_0x00876ab4(0x324e);
    bRam0000000001adbab9 = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(uVar2,0);
  if ((uVar1 & 1) == 0) {
    if (pcRam0000000001adbb10 == (code *)0x0) {
      pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
    }
    uVar1 = (*pcRam0000000001adbb10)(this);
    if ((uVar1 & 1) != 0) {
      if (pcRam0000000001adbb18 == (code *)0x0) {
        pcRam0000000001adbb18 = (code *)func_0x00876a68(&UNK_0146b775);
      }
                    /* WARNING: Could not recover jumptable at 0x00f4bb00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adbb18)(this,uVar2,0);
      return;
    }
    uVar2 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
    System_ArgumentException___ctor(uVar2,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
  }
  else {
    uVar2 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
    System_NullReferenceException___ctor(uVar2,_STR_methodName_is_null_or_empty,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar2,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
}



// 00c72ba0  ArchanorAssets.loopScript$$EffectLoop
//   System_Collections_IEnumerator_o* ArchanorAssets_loopScript__EffectLoop (ArchanorAssets_loopScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ArchanorAssets_loopScript__EffectLoop(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad976c & 1) == 0) {
    func_0x00876ab4(0x5c4b);
    bRam0000000001ad976c = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_ArchanorAssets_loopScript__EffectLoop_d__4_TypeInfo,method);
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  return lVar1;
}



// 00c72c3c  ArchanorAssets.loopScript$$.ctor
//   void ArchanorAssets_loopScript___ctor (ArchanorAssets_loopScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_loopScript___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x20) /*loopTimeLimit*/ = 0x40000000;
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



// 00c72c50  ArchanorAssets.loopScript.<EffectLoop>d__4$$MoveNext
//   bool ArchanorAssets_loopScript__EffectLoop_d__4__MoveNext (ArchanorAssets_loopScript__EffectLoop_d__4_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ArchanorAssets_loopScript__EffectLoop_d__4__MoveNext(long this,long method)

{
  long lVar1;
  long extraout_x1;
  long method_00;
  long __this_00;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 in_d1;
  undefined8 uVar5;
  undefined8 in_d2;
  undefined8 uVar6;
  undefined8 in_d3;
  undefined4 uVar7;
  
  if ((bRam0000000001ad976d & 1) == 0) {
    func_0x00876ab4(0x4d7d);
    bRam0000000001ad976d = 1;
    method = extraout_x1;
  }
  __this_00 = *(long *)(this + 0x20) /*<>4__this*/;
  if (*(int *)(this + 0x10) /*<>1__state*/ == 1) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    uVar2 = *(undefined8 *)(this + 0x28) /*<effectPlayer>5__2*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
    }
    UnityEngine_Object__Destroy(uVar2,0);
    if (__this_00 == 0) goto LAB_00c72df8;
    ArchanorAssets_loopScript__PlayEffect(__this_00,method_00);
  }
  else if (*(int *)(this + 0x10) /*<>1__state*/ == 0) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (__this_00 != 0) {
      uVar2 = *(undefined8 *)(__this_00 + 0x18);
      lVar1 = UnityEngine_Component__get_transform(__this_00,0);
      if (lVar1 != 0) {
        uVar3 = UnityEngine_Transform__get_position(lVar1,0);
        uVar5 = in_d1;
        uVar6 = in_d2;
        lVar1 = UnityEngine_Component__get_transform(__this_00,0);
        if (lVar1 != 0) {
          uVar4 = UnityEngine_Transform__get_rotation(lVar1,0);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar2 = UnityEngine_Object__Instantiate_object_
                            (uVar3,in_d1,in_d2,uVar4,uVar5,uVar6,in_d3,uVar2,
                             _Method_UnityEngine_Object_Instantiate_GameObject___);
          *(undefined8 *)(this + 0x28) /*<effectPlayer>5__2*/ = uVar2;
          uVar7 = *(undefined4 *)(__this_00 + 0x20);
          uVar2 = func_0x00876b7c(_UnityEngine_WaitForSeconds_TypeInfo);
          UnityEngine_WaitForSeconds___ctor(uVar7,uVar2,0);
          *(undefined8 *)(this + 0x18) /*<>2__current*/ = uVar2;
          *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
          return true;
        }
      }
    }
LAB_00c72df8:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return false;
}



