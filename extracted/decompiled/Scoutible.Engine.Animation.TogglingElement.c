// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Animation.TogglingElement

// 00b23bc8  Scoutible.Engine.Animation.TogglingElement$$.ctor
//   void Scoutible_Engine_Animation_TogglingElement___ctor (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_TogglingElement___ctor(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad8891 & 1) == 0) {
    func_0x00876ab4(0x4b5e);
    bRam0000000001ad8891 = 1;
    method = extraout_x1;
  }
  *(undefined8 *)(this + 0x50) /*_animLayer*/ = _STR_Base_Layer;
  *(undefined8 *)(this + 0x58) /*_animStateOff*/ = _STR_Off;
  *(undefined8 *)(this + 0x60) /*_animStateOn*/ = _STR_On;
  *(undefined8 *)(this + 0x68) /*_paramActive*/ = _STR_Active;
  uVar1 = _STR_Animate;
  *(undefined4 *)(this + 0x78) /*_animSpeed*/ = 0x3f800000;
  *(undefined8 *)(this + 0x70) /*_paramAnimate*/ = uVar1;
  uVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo,method);
  UnityEngine_Events_UnityEvent___ctor(uVar1,0);
  *(undefined8 *)(this + 0x88) /*_onActive*/ = uVar1;
  uVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(uVar1,0);
  *(undefined8 *)(this + 0x90) /*_onInactive*/ = uVar1;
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



// 00b269b8  Scoutible.Engine.Animation.TogglingElement$$get_onActive
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Engine_Animation_TogglingElement__get_onActive (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Animation_TogglingElement__get_onActive(long this,long method)

{
  return *(long *)(this + 0x88) /*_onActive*/;
}



// 00b269c0  Scoutible.Engine.Animation.TogglingElement$$get_onInactive
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Engine_Animation_TogglingElement__get_onInactive (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Animation_TogglingElement__get_onInactive(long this,long method)

{
  return *(long *)(this + 0x90) /*_onInactive*/;
}



// 00b269c8  Scoutible.Engine.Animation.TogglingElement$$get_isOn
//   bool Scoutible_Engine_Animation_TogglingElement__get_isOn (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Animation_TogglingElement__get_isOn(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x84) /*_isOn*/;
}



// 00b269d0  Scoutible.Engine.Animation.TogglingElement$$set_isOn
//   void Scoutible_Engine_Animation_TogglingElement__set_isOn (Scoutible_Engine_Animation_TogglingElement_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_TogglingElement__set_isOn(long this,bool value,long method)

{
                    /* WARNING: Could not recover jumptable at 0x00b269e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x240))(this,value,1,*(undefined8 *)(*(long *)this + 0x248));
  return;
}



// 00b269e8  Scoutible.Engine.Animation.TogglingElement$$get_isTransitioning
//   bool Scoutible_Engine_Animation_TogglingElement__get_isTransitioning (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Animation_TogglingElement__get_isTransitioning(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x85) /*_transitioning*/;
}



// 00b269f0  Scoutible.Engine.Animation.TogglingElement$$Awake
//   void Scoutible_Engine_Animation_TogglingElement__Awake (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_TogglingElement__Awake(long this,long method)

{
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
  long lVar8;
  
  if ((bRam0000000001ad888d & 1) == 0) {
    func_0x00876ab4(0x4b5a);
    bRam0000000001ad888d = 1;
    method = extraout_x1;
  }
  lVar8 = _Method_System_Array_Empty_string___;
  lVar4 = *(long *)(this + 0x50) /*_animLayer*/;
  lVar6 = *(long *)(this + 0x58) /*_animStateOff*/;
  lVar7 = **(long **)(_Method_System_Array_Empty_string___ + 0x30);
  uVar1 = *(ushort *)(lVar7 + 0x12e);
  if ((uVar1 & 1) == 0) {
    func_0x00828290(lVar7,method);
    uVar1 = *(ushort *)(lVar7 + 0x12e);
    method = extraout_x1_00;
  }
  if ((uVar1 >> 9 & 1) != 0) {
    lVar7 = **(long **)(lVar8 + 0x30);
    if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar7,method);
      method = extraout_x1_01;
    }
    if (*(int *)(lVar7 + 0xe0) == 0) {
      lVar7 = **(long **)(lVar8 + 0x30);
      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar7,method);
      }
      func_0x00876b60(lVar7);
      method = extraout_x1_02;
    }
  }
  lVar8 = **(long **)(lVar8 + 0x30);
  if ((*(byte *)(lVar8 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar8,method);
  }
  lVar4 = Scoutible_Engine_Animation_MecanimEventHandler__GetStatePath
                    (lVar6,lVar4,**(long **)(lVar8 + 0xb8),in_x3);
  uVar2 = UnityEngine_Animator__StringToHash(lVar4,0);
  *(undefined4 *)(this + 0x7c) /*_animHashOff*/ = uVar2;
  lVar4 = _Method_System_Array_Empty_string___;
  lVar6 = *(long *)(this + 0x60) /*_animStateOn*/;
  lVar8 = *(long *)(this + 0x50) /*_animLayer*/;
  lVar7 = **(long **)(_Method_System_Array_Empty_string___ + 0x30);
  uVar1 = *(ushort *)(lVar7 + 0x12e);
  if ((uVar1 & 1) == 0) {
    func_0x00828290(lVar7);
    uVar1 = *(ushort *)(lVar7 + 0x12e);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    lVar7 = **(long **)(lVar4 + 0x30);
    if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar7);
    }
    if (*(int *)(lVar7 + 0xe0) == 0) {
      lVar7 = **(long **)(lVar4 + 0x30);
      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar7);
      }
      func_0x00876b60(lVar7);
    }
  }
  lVar4 = **(long **)(lVar4 + 0x30);
  if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar4);
  }
  lVar4 = Scoutible_Engine_Animation_MecanimEventHandler__GetStatePath
                    (lVar6,lVar8,**(long **)(lVar4 + 0xb8),in_x3);
  uVar2 = UnityEngine_Animator__StringToHash(lVar4,0);
  *(undefined4 *)(this + 0x80) /*_animHashOn*/ = uVar2;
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



// 00b26b90  Scoutible.Engine.Animation.TogglingElement$$Start
//   void Scoutible_Engine_Animation_TogglingElement__Start (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_TogglingElement__Start(long this,long method)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = *(long *)(this + 0x48) /*_animator*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = *(undefined4 *)(this + 0x78) /*_animSpeed*/;
  if (pcRam0000000001adef78 == (code *)0x0) {
    pcRam0000000001adef78 = (code *)func_0x00876a68(&UNK_01491d42);
  }
                    /* WARNING: Could not recover jumptable at 0x012ffc20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adef78)(uVar2,lVar1);
  return;
}



// 00b26bb4  Scoutible.Engine.Animation.TogglingElement$$OnEnable
//   void Scoutible_Engine_Animation_TogglingElement__OnEnable (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_TogglingElement__OnEnable(long this,long method)

{
  byte bVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  
  if (*(long *)(this + 0x48) /*_animator*/ != 0) {
    UnityEngine_Animator__SetBool(*(long *)(this + 0x48) /*_animator*/,*(undefined8 *)(this + 0x70) /*_paramAnimate*/,0,0);
    lVar2 = *(long *)(this + 0x48) /*_animator*/;
    method = extraout_x1;
    if (lVar2 != 0) {
      bVar1 = *(byte *)(this + 0x84) /*_isOn*/;
      uVar3 = *(undefined8 *)(this + 0x68) /*_paramActive*/;
      if (pcRam0000000001adefd0 == (code *)0x0) {
        pcRam0000000001adefd0 = (code *)func_0x00876a68(&UNK_01491fed);
      }
                    /* WARNING: Could not recover jumptable at 0x012ff3a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adefd0)(lVar2,uVar3,bVar1 & 1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 00b26c00  Scoutible.Engine.Animation.TogglingElement$$TransitionOn
//   void Scoutible_Engine_Animation_TogglingElement__TransitionOn (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_TogglingElement__TransitionOn(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x00b26c14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x240))(this,1,1,*(undefined8 *)(*(long *)this + 0x248));
  return;
}



// 00b26c18  Scoutible.Engine.Animation.TogglingElement$$TransitionOff
//   void Scoutible_Engine_Animation_TogglingElement__TransitionOff (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_TogglingElement__TransitionOff(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x00b26c2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x240))(this,0,1,*(undefined8 *)(*(long *)this + 0x248));
  return;
}



// 00b26c30  Scoutible.Engine.Animation.TogglingElement$$Show
//   void Scoutible_Engine_Animation_TogglingElement__Show (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_TogglingElement__Show(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x00b26c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x240))(this,1,0,*(undefined8 *)(*(long *)this + 0x248));
  return;
}



// 00b26c48  Scoutible.Engine.Animation.TogglingElement$$Hide
//   void Scoutible_Engine_Animation_TogglingElement__Hide (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_TogglingElement__Hide(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x00b26c5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x240))(this,0,0,*(undefined8 *)(*(long *)this + 0x248));
  return;
}



// 00b26c60  Scoutible.Engine.Animation.TogglingElement$$SetState
//   bool Scoutible_Engine_Animation_TogglingElement__SetState (Scoutible_Engine_Animation_TogglingElement_o* this, bool on, bool animate, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Animation_TogglingElement__SetState
               (long this,bool on,bool animate,long method)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long __this_00;
  long in_x4;
  
  if ((bRam0000000001ad888e & 1) == 0) {
    func_0x00876ab4(0x4b5b);
    bRam0000000001ad888e = 1;
  }
  bVar1 = (**(code **)(*(long *)this + 0x1b0))(this,*(undefined8 *)(*(long *)this + 0x1b8));
  if (((bVar1 ^ on) & 1) == 0) {
    return false;
  }
  *(bool *)(this + 0x84) /*_isOn*/ = on;
  lVar2 = func_0x00876b7c(_System_Action_TypeInfo);
  lVar3 = System_Action___ctor(lVar2,this,*(undefined8 *)(*(long *)this + 0x288),0);
  Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterCallback
            (lVar3,*(long *)(this + 0x38) /*stateBeginCallbackMap*/,*(int *)(this + 0x7c) /*_animHashOff*/,lVar2,in_x4);
  lVar2 = func_0x00876b7c(_System_Action_TypeInfo);
  lVar3 = System_Action___ctor(lVar2,this,*(undefined8 *)(*(long *)this + 0x288),0);
  Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterCallback
            (lVar3,*(long *)(this + 0x38) /*stateBeginCallbackMap*/,*(int *)(this + 0x80) /*_animHashOn*/,lVar2,in_x4);
  (**(code **)(*(long *)this + 0x260))(this,*(undefined8 *)(*(long *)this + 0x268));
  lVar3 = func_0x00876b7c(_System_Action_TypeInfo);
  __this_00 = System_Action___ctor(lVar3,this,*(undefined8 *)(*(long *)this + 0x288),0);
  lVar2 = 0x80;
  if (!on) {
    lVar2 = 0x7c;
  }
  Scoutible_Engine_Animation_MecanimEventHandler__RegisterCallback
            (__this_00,*(long *)(this + 0x38) /*stateBeginCallbackMap*/,*(int *)(this + lVar2),lVar3,in_x4);
  if (*(long *)(this + 0x48) /*_animator*/ != 0) {
    UnityEngine_Animator__SetBool(*(long *)(this + 0x48) /*_animator*/,*(undefined8 *)(this + 0x70) /*_paramAnimate*/,animate,0)
    ;
    if (*(long *)(this + 0x48) /*_animator*/ != 0) {
      UnityEngine_Animator__SetBool(*(long *)(this + 0x48) /*_animator*/,*(undefined8 *)(this + 0x68) /*_paramActive*/,on,0);
      return true;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b26dd4  Scoutible.Engine.Animation.TogglingElement$$ClearDelegates
//   void Scoutible_Engine_Animation_TogglingElement__ClearDelegates (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_TogglingElement__ClearDelegates(long this,long method)

{
  long lVar1;
  long extraout_x1;
  undefined8 uVar2;
  undefined8 extraout_x1_00;
  
  if (*(long *)(this + 0x88) /*_onActive*/ != 0) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(this + 0x88) /*_onActive*/,0);
    method = extraout_x1;
    if (*(long *)(this + 0x90) /*_onInactive*/ != 0) {
      uVar2 = 0;
      lVar1 = *(long *)(*(long *)(this + 0x90) /*_onInactive*/ + 0x10);
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(0,0);
      }
      if ((bRam0000000001adb09a & 1) == 0) {
        func_0x00876ab4(0x2931);
        bRam0000000001adb09a = 1;
        uVar2 = extraout_x1_00;
      }
      if (*(long *)(lVar1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(0,uVar2);
      }
      System_Collections_Generic_List_PersistentQueueOperation___Clear
                (*(long *)(lVar1 + 0x18),
                 _Method_System_Collections_Generic_List_BaseInvokableCall__Clear__);
      *(undefined1 *)(lVar1 + 0x28) = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 00b26e10  Scoutible.Engine.Animation.TogglingElement$$StartTransition
//   void Scoutible_Engine_Animation_TogglingElement__StartTransition (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_TogglingElement__StartTransition(long this,long method)

{
  *(undefined1 *)(this + 0x85) /*_transitioning*/ = 1;
  return;
}



// 00b26e1c  Scoutible.Engine.Animation.TogglingElement$$EndTransition
//   void Scoutible_Engine_Animation_TogglingElement__EndTransition (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_TogglingElement__EndTransition(long this,long method)

{
  *(undefined1 *)(this + 0x85) /*_transitioning*/ = 0;
  return;
}



// 00b26e24  Scoutible.Engine.Animation.TogglingElement$$OnTransitionDone
//   void Scoutible_Engine_Animation_TogglingElement__OnTransitionDone (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_TogglingElement__OnTransitionDone(long this,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  long lVar3;
  
  uVar1 = (**(code **)(*(long *)this + 0x1b0))(this,*(undefined8 *)(*(long *)this + 0x1b8));
  lVar3 = *(long *)this;
  if ((uVar1 & 1) == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar3 + 0x2a0);
    uVar2 = *(undefined8 *)(lVar3 + 0x2a8);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar3 + 0x290);
    uVar2 = *(undefined8 *)(lVar3 + 0x298);
  }
                    /* WARNING: Could not recover jumptable at 0x00b26e68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,uVar2);
  return;
}



// 00b26e6c  Scoutible.Engine.Animation.TogglingElement$$TransitionOn_Done
//   void Scoutible_Engine_Animation_TogglingElement__TransitionOn_Done (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_TogglingElement__TransitionOn_Done(long this,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long extraout_x1;
  long in_x4;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  if ((bRam0000000001ad888f & 1) == 0) {
    func_0x00876ab4(0x4b5d);
    bRam0000000001ad888f = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_System_Action_TypeInfo,method);
  if (this != 0) {
    lVar2 = System_Action___ctor(lVar1,this,*(undefined8 *)(*(long *)this + 0x288),0);
    Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterCallback
              (lVar2,*(long *)(this + 0x38) /*stateBeginCallbackMap*/,*(int *)(this + 0x80) /*_animHashOn*/,lVar1,in_x4);
    (**(code **)(*(long *)this + 0x270))(this,*(undefined8 *)(*(long *)this + 0x278));
    lVar1 = *(long *)(this + 0x88) /*_onActive*/;
    if (lVar1 != 0) {
      if ((bRam0000000001adb0a9 & 1) == 0) {
        func_0x00876ab4(0x51b7,0);
        bRam0000000001adb0a9 = 1;
      }
      auVar9 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar1);
      lVar2 = auVar9._0_8_;
      if (lVar2 == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(auVar9._0_8_,auVar9._8_8_);
      }
      uVar4 = (ulong)*(uint *)(lVar2 + 0x18);
      if (0 < (int)*(uint *)(lVar2 + 0x18)) {
        lVar7 = 4;
        lVar3 = lVar2;
        do {
          uVar8 = lVar7 - 4;
          if ((uVar4 & 0xffffffff) <= uVar8) {
            lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar6 = *(long **)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
          if (plVar6 == (long *)0x0) {
LAB_00ea79e4:
            if (*(uint *)(lVar2 + 0x18) <= uVar8) {
              lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar6 = *(long **)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
            }
            if (plVar6 != (long *)0x0) {
              if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                   *(byte *)(*plVar6 + 0x128)) &&
                 (*(long *)(*(long *)(*plVar6 + 200) +
                            (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8
                           + -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
            }
            if (*(uint *)(lVar2 + 0x18) <= uVar8) {
              lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar6 = *(long **)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
            }
            lVar5 = *(long *)(lVar1 + 0x28);
            if (*(long *)(lVar1 + 0x28) == 0) {
              lVar3 = func_0x00876ac4(_object___TypeInfo);
              *(long *)(lVar1 + 0x28) = lVar3;
              lVar5 = lVar3;
            }
            auVar9._8_8_ = lVar5;
            auVar9._0_8_ = lVar3;
            if (plVar6 == (long *)0x0) goto LAB_00ea7ab0;
            lVar3 = (**(code **)(*plVar6 + 0x170))(plVar6,lVar5,*(undefined8 *)(*plVar6 + 0x178));
          }
          else {
            if ((*(byte *)(*plVar6 + 0x128) <
                 *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
               (*(long *)(*(long *)(*plVar6 + 200) +
                          (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                         -8) != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
            lVar3 = UnityEngine_Events_InvokableCall__Invoke(plVar6);
          }
          uVar4 = (ulong)*(int *)(lVar2 + 0x18);
          lVar5 = lVar7 + -3;
          lVar7 = lVar7 + 1;
        } while (lVar5 < (long)uVar4);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b26f0c  Scoutible.Engine.Animation.TogglingElement$$TransitionOff_Done
//   void Scoutible_Engine_Animation_TogglingElement__TransitionOff_Done (Scoutible_Engine_Animation_TogglingElement_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_TogglingElement__TransitionOff_Done(long this,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long extraout_x1;
  long in_x4;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  if ((bRam0000000001ad8890 & 1) == 0) {
    func_0x00876ab4(0x4b5c);
    bRam0000000001ad8890 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_System_Action_TypeInfo,method);
  if (this != 0) {
    lVar2 = System_Action___ctor(lVar1,this,*(undefined8 *)(*(long *)this + 0x288),0);
    Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterCallback
              (lVar2,*(long *)(this + 0x38) /*stateBeginCallbackMap*/,*(int *)(this + 0x7c) /*_animHashOff*/,lVar1,in_x4);
    (**(code **)(*(long *)this + 0x270))(this,*(undefined8 *)(*(long *)this + 0x278));
    lVar1 = *(long *)(this + 0x90) /*_onInactive*/;
    if (lVar1 != 0) {
      if ((bRam0000000001adb0a9 & 1) == 0) {
        func_0x00876ab4(0x51b7,0);
        bRam0000000001adb0a9 = 1;
      }
      auVar9 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar1);
      lVar2 = auVar9._0_8_;
      if (lVar2 == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(auVar9._0_8_,auVar9._8_8_);
      }
      uVar4 = (ulong)*(uint *)(lVar2 + 0x18);
      if (0 < (int)*(uint *)(lVar2 + 0x18)) {
        lVar7 = 4;
        lVar3 = lVar2;
        do {
          uVar8 = lVar7 - 4;
          if ((uVar4 & 0xffffffff) <= uVar8) {
            lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar6 = *(long **)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
          if (plVar6 == (long *)0x0) {
LAB_00ea79e4:
            if (*(uint *)(lVar2 + 0x18) <= uVar8) {
              lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar6 = *(long **)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
            }
            if (plVar6 != (long *)0x0) {
              if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                   *(byte *)(*plVar6 + 0x128)) &&
                 (*(long *)(*(long *)(*plVar6 + 200) +
                            (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8
                           + -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
            }
            if (*(uint *)(lVar2 + 0x18) <= uVar8) {
              lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar6 = *(long **)(*(long *)(lVar2 + 0x10) + lVar7 * 8);
            }
            lVar5 = *(long *)(lVar1 + 0x28);
            if (*(long *)(lVar1 + 0x28) == 0) {
              lVar3 = func_0x00876ac4(_object___TypeInfo);
              *(long *)(lVar1 + 0x28) = lVar3;
              lVar5 = lVar3;
            }
            auVar9._8_8_ = lVar5;
            auVar9._0_8_ = lVar3;
            if (plVar6 == (long *)0x0) goto LAB_00ea7ab0;
            lVar3 = (**(code **)(*plVar6 + 0x170))(plVar6,lVar5,*(undefined8 *)(*plVar6 + 0x178));
          }
          else {
            if ((*(byte *)(*plVar6 + 0x128) <
                 *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
               (*(long *)(*(long *)(*plVar6 + 200) +
                          (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                         -8) != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
            lVar3 = UnityEngine_Events_InvokableCall__Invoke(plVar6);
          }
          uVar4 = (ulong)*(int *)(lVar2 + 0x18);
          lVar5 = lVar7 + -3;
          lVar7 = lVar7 + 1;
        } while (lVar5 < (long)uVar4);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



