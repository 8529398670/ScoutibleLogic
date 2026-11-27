// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Events.ToggleNotifier

// 00b2b870  Scoutible.Engine.Events.ToggleNotifier$$get_onToggle
//   Scoutible_Engine_Events_BooleanEvent_o* Scoutible_Engine_Events_ToggleNotifier__get_onToggle (Scoutible_Engine_Events_ToggleNotifier_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Events_ToggleNotifier__get_onToggle(long this,long method)

{
  return *(long *)(this + 0x20) /*_onToggle*/;
}



// 00b2b878  Scoutible.Engine.Events.ToggleNotifier$$get_onActive
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Engine_Events_ToggleNotifier__get_onActive (Scoutible_Engine_Events_ToggleNotifier_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Events_ToggleNotifier__get_onActive(long this,long method)

{
  return *(long *)(this + 0x28) /*_onActive*/;
}



// 00b2b880  Scoutible.Engine.Events.ToggleNotifier$$get_onInactive
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Engine_Events_ToggleNotifier__get_onInactive (Scoutible_Engine_Events_ToggleNotifier_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Events_ToggleNotifier__get_onInactive(long this,long method)

{
  return *(long *)(this + 0x30) /*_onInactive*/;
}



// 00b2b888  Scoutible.Engine.Events.ToggleNotifier$$get_isOn
//   bool Scoutible_Engine_Events_ToggleNotifier__get_isOn (Scoutible_Engine_Events_ToggleNotifier_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Events_ToggleNotifier__get_isOn(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x38) /*_isOn*/;
}



// 00b2b890  Scoutible.Engine.Events.ToggleNotifier$$set_isOn
//   void Scoutible_Engine_Events_ToggleNotifier__set_isOn (Scoutible_Engine_Events_ToggleNotifier_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_ToggleNotifier__set_isOn(long this,bool value,long method)

{
  *(bool *)(this + 0x38) /*_isOn*/ = value;
                    /* WARNING: Could not recover jumptable at 0x00b2b8a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
  return;
}



// 00b2b8a4  Scoutible.Engine.Events.ToggleNotifier$$get_shouldNotify
//   bool Scoutible_Engine_Events_ToggleNotifier__get_shouldNotify (Scoutible_Engine_Events_ToggleNotifier_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Events_ToggleNotifier__get_shouldNotify(long this,long method)

{
  if (*(char *)(this + 0x18) /*_notifyOnStart*/ == '\0') {
    return true;
  }
  return *(char *)(this + 0x39) /*_started*/ != '\0';
}



// 00b2b8c4  Scoutible.Engine.Events.ToggleNotifier$$Awake
//   void Scoutible_Engine_Events_ToggleNotifier__Awake (Scoutible_Engine_Events_ToggleNotifier_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_ToggleNotifier__Awake(long this,long method)

{
  *(undefined1 *)(this + 0x3a) /*_wasOn*/ = *(undefined1 *)(this + 0x38) /*_isOn*/;
  return;
}



// 00b2b8d0  Scoutible.Engine.Events.ToggleNotifier$$Start
//   void Scoutible_Engine_Events_ToggleNotifier__Start (Scoutible_Engine_Events_ToggleNotifier_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_ToggleNotifier__Start(long this,long method)

{
  if (*(char *)(this + 0x18) /*_notifyOnStart*/ != '\0') {
    *(undefined1 *)(this + 0x3a) /*_wasOn*/ = *(undefined1 *)(this + 0x38) /*_isOn*/;
    (**(code **)(*(long *)this + 0x1e0))(this,*(undefined8 *)(*(long *)this + 0x1e8));
  }
  *(undefined1 *)(this + 0x39) /*_started*/ = 1;
  return;
}



// 00b2b914  Scoutible.Engine.Events.ToggleNotifier$$OnValidate
//   void Scoutible_Engine_Events_ToggleNotifier__OnValidate (Scoutible_Engine_Events_ToggleNotifier_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_ToggleNotifier__OnValidate(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x00b2b91c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
  return;
}



// 00b2b920  Scoutible.Engine.Events.ToggleNotifier$$CheckState
//   void Scoutible_Engine_Events_ToggleNotifier__CheckState (Scoutible_Engine_Events_ToggleNotifier_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_ToggleNotifier__CheckState(long this,long method)

{
  ulong uVar1;
  
  if ((*(char *)(this + 0x3a) /*_wasOn*/ != '\0') != (*(char *)(this + 0x38) /*_isOn*/ != '\0')) {
    *(char *)(this + 0x3a) /*_wasOn*/ = *(char *)(this + 0x38) /*_isOn*/;
    uVar1 = (**(code **)(*(long *)this + 400))(this,*(undefined8 *)(*(long *)this + 0x198));
    if ((uVar1 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00b2b978. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x1e0))(this,*(undefined8 *)(*(long *)this + 0x1e8));
      return;
    }
  }
  return;
}



// 00b2b988  Scoutible.Engine.Events.ToggleNotifier$$NotifyCurrentState
//   void Scoutible_Engine_Events_ToggleNotifier__NotifyCurrentState (Scoutible_Engine_Events_ToggleNotifier_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_ToggleNotifier__NotifyCurrentState(long this,long method)

{
  long lVar1;
  long lVar2;
  long extraout_x1;
  long extraout_x1_00;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  if ((bRam0000000001ad88d0 & 1) == 0) {
    func_0x00876ab4(0x4b52);
    bRam0000000001ad88d0 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x20) /*_onToggle*/ != 0) {
    UnityEngine_Events_UnityEvent_bool___Invoke
              (*(long *)(this + 0x20) /*_onToggle*/,*(undefined1 *)(this + 0x38) /*_isOn*/,
               _Method_UnityEngine_Events_UnityEvent_bool__Invoke__);
    if (*(char *)(this + 0x38) /*_isOn*/ == '\0') {
      lVar1 = *(long *)(this + 0x30) /*_onInactive*/;
    }
    else {
      lVar1 = *(long *)(this + 0x28) /*_onActive*/;
    }
    method = extraout_x1_00;
    if (lVar1 != 0) {
      if ((bRam0000000001adb0a9 & 1) == 0) {
        func_0x00876ab4(0x51b7,0);
        bRam0000000001adb0a9 = 1;
      }
      auVar8 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar1);
      auVar8._0_8_ = auVar8._0_8_;
      if (auVar8._0_8_ == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(auVar8._0_8_,auVar8._8_8_);
      }
      uVar3 = (ulong)*(uint *)(auVar8._0_8_ + 0x18);
      if (0 < (int)*(uint *)(auVar8._0_8_ + 0x18)) {
        lVar6 = 4;
        lVar2 = auVar8._0_8_;
        do {
          uVar7 = lVar6 - 4;
          if ((uVar3 & 0xffffffff) <= uVar7) {
            lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
          if (plVar5 == (long *)0x0) {
LAB_00ea79e4:
            if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
              lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
            }
            if (plVar5 != (long *)0x0) {
              if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                   *(byte *)(*plVar5 + 0x128)) &&
                 (*(long *)(*(long *)(*plVar5 + 200) +
                            (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8
                           + -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
            }
            if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
              lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
            }
            lVar4 = *(long *)(lVar1 + 0x28);
            if (*(long *)(lVar1 + 0x28) == 0) {
              lVar2 = func_0x00876ac4(_object___TypeInfo);
              *(long *)(lVar1 + 0x28) = lVar2;
              lVar4 = lVar2;
            }
            auVar8._8_8_ = lVar4;
            auVar8._0_8_ = lVar2;
            if (plVar5 == (long *)0x0) goto LAB_00ea7ab0;
            lVar2 = (**(code **)(*plVar5 + 0x170))(plVar5,lVar4,*(undefined8 *)(*plVar5 + 0x178));
          }
          else {
            if ((*(byte *)(*plVar5 + 0x128) <
                 *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
               (*(long *)(*(long *)(*plVar5 + 200) +
                          (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                         -8) != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
            lVar2 = UnityEngine_Events_InvokableCall__Invoke(plVar5);
          }
          uVar3 = (ulong)*(int *)(auVar8._0_8_ + 0x18);
          lVar4 = lVar6 + -3;
          lVar6 = lVar6 + 1;
        } while (lVar4 < (long)uVar3);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 00b2ba04  Scoutible.Engine.Events.ToggleNotifier$$.ctor
//   void Scoutible_Engine_Events_ToggleNotifier___ctor (Scoutible_Engine_Events_ToggleNotifier_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_ToggleNotifier___ctor(long this,long method)

{
  *(undefined1 *)(this + 0x18) /*_notifyOnStart*/ = 1;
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



