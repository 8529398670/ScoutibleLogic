// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Animation.OneshotDisplay

// 00b266c0  Scoutible.Engine.Animation.OneshotDisplay$$get_canRestart
//   bool Scoutible_Engine_Animation_OneshotDisplay__get_canRestart (Scoutible_Engine_Animation_OneshotDisplay_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Animation_OneshotDisplay__get_canRestart(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x68) /*_canRestart*/;
}



// 00b266c8  Scoutible.Engine.Animation.OneshotDisplay$$set_canRestart
//   void Scoutible_Engine_Animation_OneshotDisplay__set_canRestart (Scoutible_Engine_Animation_OneshotDisplay_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_OneshotDisplay__set_canRestart(long this,bool value,long method)

{
  *(bool *)(this + 0x68) /*_canRestart*/ = value;
  return;
}



// 00b266d4  Scoutible.Engine.Animation.OneshotDisplay$$Awake
//   void Scoutible_Engine_Animation_OneshotDisplay__Awake (Scoutible_Engine_Animation_OneshotDisplay_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_OneshotDisplay__Awake(long this,long method)

{
  long stateName;
  ushort uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long in_x3;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  if ((bRam0000000001ad8889 & 1) == 0) {
    func_0x00876ab4(0x3544);
    bRam0000000001ad8889 = 1;
    method = extraout_x1;
  }
  lVar7 = _Method_System_Array_Empty_string___;
  lVar4 = *(long *)(this + 0x50) /*_animLayer*/;
  stateName = *(long *)(this + 0x58) /*_animStateOff*/;
  lVar6 = **(long **)(_Method_System_Array_Empty_string___ + 0x30);
  uVar1 = *(ushort *)(lVar6 + 0x12e);
  if ((uVar1 & 1) == 0) {
    func_0x00828290(lVar6,method);
    uVar1 = *(ushort *)(lVar6 + 0x12e);
    method = extraout_x1_00;
  }
  if ((uVar1 >> 9 & 1) != 0) {
    lVar6 = **(long **)(lVar7 + 0x30);
    if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar6,method);
      method = extraout_x1_01;
    }
    if (*(int *)(lVar6 + 0xe0) == 0) {
      lVar6 = **(long **)(lVar7 + 0x30);
      if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar6,method);
      }
      func_0x00876b60(lVar6);
      method = extraout_x1_02;
    }
  }
  lVar7 = **(long **)(lVar7 + 0x30);
  if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar7,method);
  }
  lVar4 = Scoutible_Engine_Animation_MecanimEventHandler__GetStatePath
                    (stateName,lVar4,**(long **)(lVar7 + 0xb8),in_x3);
  uVar2 = UnityEngine_Animator__StringToHash(lVar4,0);
  *(undefined4 *)(this + 0x6c) /*_animHashOff*/ = uVar2;
  if ((bRam0000000001ad8882 & 1) == 0) {
    func_0x00876ab4(0x301a);
    bRam0000000001ad8882 = 1;
  }
  uVar5 = *(undefined8 *)(this + 0x48) /*_animator*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = UnityEngine_Object__op_Equality(uVar5,0,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = UnityEngine_Component__get_gameObject(this,0);
    if (lVar4 == 0) goto LAB_00b207d4;
    uVar5 = UnityEngine_GameObject__GetComponentInChildren_object_
                      (lVar4,_Method_UnityEngine_GameObject_GetComponentInChildren_Animator___);
    *(undefined8 *)(this + 0x48) /*_animator*/ = uVar5;
  }
  uVar5 = func_0x00876b7c(_System_Collections_Generic_Dictionary_int__Action__TypeInfo);
  System_Collections_Generic_Dictionary_int__Panel____ctor
            (uVar5,_Method_System_Collections_Generic_Dictionary_int__Action___ctor__);
  *(undefined8 *)(this + 0x28) /*transitionBeginCallbackMap*/ = uVar5;
  uVar5 = func_0x00876b7c(_System_Collections_Generic_Dictionary_int__Action__TypeInfo);
  System_Collections_Generic_Dictionary_int__Panel____ctor
            (uVar5,_Method_System_Collections_Generic_Dictionary_int__Action___ctor__);
  *(undefined8 *)(this + 0x30) /*transitionEndCallbackMap*/ = uVar5;
  uVar5 = func_0x00876b7c(_System_Collections_Generic_Dictionary_int__Action__TypeInfo);
  System_Collections_Generic_Dictionary_int__Panel____ctor
            (uVar5,_Method_System_Collections_Generic_Dictionary_int__Action___ctor__);
  *(undefined8 *)(this + 0x38) /*stateBeginCallbackMap*/ = uVar5;
  uVar5 = func_0x00876b7c(_System_Collections_Generic_Dictionary_int__Action__TypeInfo);
  System_Collections_Generic_Dictionary_int__Panel____ctor
            (uVar5,_Method_System_Collections_Generic_Dictionary_int__Action___ctor__);
  *(undefined8 *)(this + 0x40) /*stateEndCallbackMap*/ = uVar5;
  uVar5 = *(undefined8 *)(this + 0x48) /*_animator*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = UnityEngine_Object__op_Equality(uVar5,0,0);
  if ((uVar3 & 1) != 0) {
    return;
  }
  if (*(long *)(this + 0x48) /*_animator*/ != 0) {
    uVar2 = UnityEngine_Animator__get_layerCount(*(long *)(this + 0x48) /*_animator*/,0);
    uVar5 = func_0x00876ac4(_UnityEngine_AnimatorTransitionInfo___TypeInfo,uVar2);
    *(undefined8 *)(this + 0x18) /*previousTransitions*/ = uVar5;
    if (*(long *)(this + 0x48) /*_animator*/ != 0) {
      uVar2 = UnityEngine_Animator__get_layerCount(*(long *)(this + 0x48) /*_animator*/,0);
      uVar5 = func_0x00876ac4(_UnityEngine_AnimatorStateInfo___TypeInfo,uVar2);
      *(undefined8 *)(this + 0x20) /*previousStates*/ = uVar5;
      return;
    }
  }
LAB_00b207d4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b267d0  Scoutible.Engine.Animation.OneshotDisplay$$Play
//   void Scoutible_Engine_Animation_OneshotDisplay__Play (Scoutible_Engine_Animation_OneshotDisplay_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_OneshotDisplay__Play(long this,long method)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long __this_00;
  undefined8 uVar6;
  long extraout_x1;
  long in_x4;
  
  if ((bRam0000000001ad888a & 1) == 0) {
    func_0x00876ab4(0x3546);
    bRam0000000001ad888a = 1;
    method = extraout_x1;
  }
  if ((*(char *)(this + 0x70) /*_isPlaying*/ != '\0') && (*(char *)(this + 0x68) /*_canRestart*/ == '\0')) {
    return;
  }
  *(undefined1 *)(this + 0x70) /*_isPlaying*/ = 1;
  lVar5 = func_0x00876b7c(_System_Action_TypeInfo,method);
  __this_00 = System_Action___ctor(lVar5,this,*(undefined8 *)(*(long *)this + 0x1a8),0);
  Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterCallback
            (__this_00,*(long *)(this + 0x38) /*stateBeginCallbackMap*/,*(int *)(this + 0x6c) /*_animHashOff*/,lVar5,in_x4);
  if (*(long *)(this + 0x48) /*_animator*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Animator__SetTrigger(*(long *)(this + 0x48) /*_animator*/,*(undefined8 *)(this + 0x60) /*_animTriggerParam*/,0);
  uVar6 = func_0x00876b7c(_System_Action_TypeInfo);
  System_Action___ctor(uVar6,this,*(undefined8 *)(*(long *)this + 0x1a8),0);
  uVar1 = *(undefined4 *)(this + 0x6c) /*_animHashOff*/;
  lVar5 = *(long *)(this + 0x38) /*stateBeginCallbackMap*/;
  if ((bRam0000000001ad8886 & 1) == 0) {
    func_0x00876ab4(0x301e);
    bRam0000000001ad8886 = 1;
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar5,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar2 & 1) == 0) {
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,uVar1,uVar6);
    }
                    /* WARNING: Could not recover jumptable at 0x0119bf34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)
                (*(long *)(*(long *)(
                                    _Method_System_Collections_Generic_Dictionary_int__Action__Add__
                                    + 0x18) + 0xc0) + 0x90))();
    return;
  }
  uVar3 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar5,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar4 = (long *)System_Delegate__Combine(uVar3,uVar6,0);
  if (plVar4 != (long *)0x0) {
    if (*plVar4 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar4);
    }
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0119bf0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_int__Action__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b268bc  Scoutible.Engine.Animation.OneshotDisplay$$OnAnimationComplete
//   void Scoutible_Engine_Animation_OneshotDisplay__OnAnimationComplete (Scoutible_Engine_Animation_OneshotDisplay_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_OneshotDisplay__OnAnimationComplete(long this,long method)

{
  long callback;
  long __this_00;
  long extraout_x1;
  long in_x4;
  
  if ((bRam0000000001ad888b & 1) == 0) {
    func_0x00876ab4(0x3545);
    bRam0000000001ad888b = 1;
    method = extraout_x1;
  }
  callback = func_0x00876b7c(_System_Action_TypeInfo,method);
  if (this == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  __this_00 = System_Action___ctor(callback,this,*(undefined8 *)(*(long *)this + 0x1a8),0);
  Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterCallback
            (__this_00,*(long *)(this + 0x38) /*stateBeginCallbackMap*/,*(int *)(this + 0x6c) /*_animHashOff*/,callback,in_x4);
  *(undefined1 *)(this + 0x70) /*_isPlaying*/ = 0;
  return;
}



// 00b26940  Scoutible.Engine.Animation.OneshotDisplay$$.ctor
//   void Scoutible_Engine_Animation_OneshotDisplay___ctor (Scoutible_Engine_Animation_OneshotDisplay_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_OneshotDisplay___ctor(long this,long method)

{
  if ((bRam0000000001ad888c & 1) == 0) {
    func_0x00876ab4(0x3547);
    bRam0000000001ad888c = 1;
  }
  *(undefined8 *)(this + 0x50) /*_animLayer*/ = _STR_Base_Layer;
  *(undefined8 *)(this + 0x58) /*_animStateOff*/ = _STR_Off;
  *(undefined8 *)(this + 0x60) /*_animTriggerParam*/ = _STR_Animate;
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



