// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Events.PeriodicEvent

// 00b2b51c  Scoutible.Engine.Events.PeriodicEvent$$get_delayRangeSec
//   Scoutible_Engine_Geometry_LinearRange_o Scoutible_Engine_Events_PeriodicEvent__get_delayRangeSec (Scoutible_Engine_Events_PeriodicEvent_o* __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Events_PeriodicEvent__get_delayRangeSec(long this)

{
  return *(undefined4 *)(this + 0x18) /*_delayRangeSec*/;
}



// 00b2b524  Scoutible.Engine.Events.PeriodicEvent$$set_delayRangeSec
//   void Scoutible_Engine_Events_PeriodicEvent__set_delayRangeSec (Scoutible_Engine_Events_PeriodicEvent_o* __this, Scoutible_Engine_Geometry_LinearRange_o value, const MethodInfo* method);

void Scoutible_Engine_Events_PeriodicEvent__set_delayRangeSec
               (undefined4 this,undefined4 param_2,long param_3)

{
  *(undefined4 *)(param_3 + 0x18) = this;
  *(undefined4 *)(param_3 + 0x1c) = param_2;
  return;
}



// 00b2b52c  Scoutible.Engine.Events.PeriodicEvent$$get_nextActionTime
//   float Scoutible_Engine_Events_PeriodicEvent__get_nextActionTime (Scoutible_Engine_Events_PeriodicEvent_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Events_PeriodicEvent__get_nextActionTime(long this,long method)

{
  return *(float *)(this + 0x28) /*_nextActionTime*/;
}



// 00b2b534  Scoutible.Engine.Events.PeriodicEvent$$set_nextActionTime
//   void Scoutible_Engine_Events_PeriodicEvent__set_nextActionTime (Scoutible_Engine_Events_PeriodicEvent_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_PeriodicEvent__set_nextActionTime(long this,float value,long method)

{
  *(float *)(this + 0x28) /*_nextActionTime*/ = value;
  return;
}



// 00b2b53c  Scoutible.Engine.Events.PeriodicEvent$$get_action
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Engine_Events_PeriodicEvent__get_action (Scoutible_Engine_Events_PeriodicEvent_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Events_PeriodicEvent__get_action(long this,long method)

{
  return *(long *)(this + 0x20) /*_action*/;
}



// 00b2b544  Scoutible.Engine.Events.PeriodicEvent$$OnEnable
//   void Scoutible_Engine_Events_PeriodicEvent__OnEnable (Scoutible_Engine_Events_PeriodicEvent_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_PeriodicEvent__OnEnable(long this,long method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)(this + 0x18) /*_delayRangeSec*/;
  fVar3 = *(float *)(this + 0x1c);
  fVar1 = fVar3;
  if (fVar2 == fVar3 || fVar3 > fVar2) {
    fVar1 = fVar2;
  }
  if (fVar3 <= fVar2) {
    fVar3 = fVar2;
  }
  fVar2 = (float)UnityEngine_Random__get_value(0);
  *(float *)(this + 0x28) /*_nextActionTime*/ = fVar1 + fVar2 * (fVar3 - fVar1);
  return;
}



// 00b2b590  Scoutible.Engine.Events.PeriodicEvent$$Update
//   void Scoutible_Engine_Events_PeriodicEvent__Update (Scoutible_Engine_Events_PeriodicEvent_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_PeriodicEvent__Update(long this,long method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *(float *)(this + 0x28) /*_nextActionTime*/;
  fVar1 = (float)UnityEngine_Time__get_deltaTime(0);
  fVar3 = fVar3 - fVar1;
  *(float *)(this + 0x28) /*_nextActionTime*/ = fVar3;
  if (fVar3 <= 0.0) {
    if (*(long *)(this + 0x20) /*_action*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x20) /*_action*/,0);
    fVar2 = *(float *)(this + 0x18) /*_delayRangeSec*/;
    fVar3 = *(float *)(this + 0x1c);
    fVar4 = *(float *)(this + 0x28) /*_nextActionTime*/;
    fVar1 = fVar3;
    if (fVar2 == fVar3 || fVar3 > fVar2) {
      fVar1 = fVar2;
    }
    if (fVar3 <= fVar2) {
      fVar3 = fVar2;
    }
    fVar2 = (float)UnityEngine_Random__get_value(0);
    *(float *)(this + 0x28) /*_nextActionTime*/ = fVar4 + fVar1 + fVar2 * (fVar3 - fVar1);
  }
  return;
}



// 00b2b61c  Scoutible.Engine.Events.PeriodicEvent$$Execute
//   void Scoutible_Engine_Events_PeriodicEvent__Execute (Scoutible_Engine_Events_PeriodicEvent_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_PeriodicEvent__Execute(long this,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  lVar1 = *(long *)(this + 0x20) /*_action*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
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
                        (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                       -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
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
                      (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 + -8)
            != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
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



// 00b2b638  Scoutible.Engine.Events.PeriodicEvent$$.ctor
//   void Scoutible_Engine_Events_PeriodicEvent___ctor (Scoutible_Engine_Events_PeriodicEvent_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_PeriodicEvent___ctor(long this,long method)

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



