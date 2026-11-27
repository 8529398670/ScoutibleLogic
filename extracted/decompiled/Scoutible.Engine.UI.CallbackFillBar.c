// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.UI.CallbackFillBar

// 009e8aa0  Scoutible.Engine.UI.CallbackFillBar$$get_currentDisplayFill
//   float Scoutible_Engine_UI_CallbackFillBar__get_currentDisplayFill (Scoutible_Engine_UI_CallbackFillBar_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_UI_CallbackFillBar__get_currentDisplayFill(long this,long method)

{
  return *(float *)(this + 0x44) /*<currentDisplayFill>k__BackingField*/;
}



// 009e8aa8  Scoutible.Engine.UI.CallbackFillBar$$set_currentDisplayFill
//   void Scoutible_Engine_UI_CallbackFillBar__set_currentDisplayFill (Scoutible_Engine_UI_CallbackFillBar_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_CallbackFillBar__set_currentDisplayFill
               (long this,float value,long method)

{
  *(float *)(this + 0x44) /*<currentDisplayFill>k__BackingField*/ = value;
  return;
}



// 009e8ab0  Scoutible.Engine.UI.CallbackFillBar$$get_onRenderFill
//   Scoutible_Engine_Events_FloatEvent_o* Scoutible_Engine_UI_CallbackFillBar__get_onRenderFill (Scoutible_Engine_UI_CallbackFillBar_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_CallbackFillBar__get_onRenderFill(long this,long method)

{
  return *(long *)(this + 0x28) /*_onRenderFill*/;
}



// 009e8ab8  Scoutible.Engine.UI.CallbackFillBar$$GetCurrentInterpolant
//   float Scoutible_Engine_UI_CallbackFillBar__GetCurrentInterpolant (Scoutible_Engine_UI_CallbackFillBar_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_UI_CallbackFillBar__GetCurrentInterpolant(long this,long method)

{
  return (*(float *)(this + 0x3c) /*_currentAnimElapsed*/ - *(float *)(this + 0x20) /*_animationDelay*/) /
         (*(float *)(this + 0x40) /*_currentAnimDuration*/ - *(float *)(this + 0x20) /*_animationDelay*/);
}



// 009e8ad0  Scoutible.Engine.UI.CallbackFillBar$$OnEnable
//   void Scoutible_Engine_UI_CallbackFillBar__OnEnable (Scoutible_Engine_UI_CallbackFillBar_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_CallbackFillBar__OnEnable(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x009e8adc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x200))(this,*(undefined8 *)(*(long *)this + 0x208));
  return;
}



// 009e8ae0  Scoutible.Engine.UI.CallbackFillBar$$LateUpdate
//   void Scoutible_Engine_UI_CallbackFillBar__LateUpdate (Scoutible_Engine_UI_CallbackFillBar_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_CallbackFillBar__LateUpdate(long this,long method)

{
  long extraout_x1;
  long lVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if ((bRam0000000001ad7afb & 1) == 0) {
    func_0x00876ab4(0xd55);
    bRam0000000001ad7afb = 1;
    method = extraout_x1;
  }
  if (*(char *)(this + 0x30) /*_animating*/ == '\0') {
    fVar2 = *(float *)(this + 0x18) /*_fillAmount*/;
    if (*(float *)(this + 0x44) /*<currentDisplayFill>k__BackingField*/ == fVar2) {
      return;
    }
    lVar1 = *(long *)this;
  }
  else {
    fVar4 = *(float *)(this + 0x3c) /*_currentAnimElapsed*/;
    fVar2 = (float)UnityEngine_Time__get_deltaTime(0,method);
    fVar4 = fVar4 + fVar2;
    *(float *)(this + 0x3c) /*_currentAnimElapsed*/ = fVar4;
    if (fVar4 <= *(float *)(this + 0x20) /*_animationDelay*/) {
      return;
    }
    uVar3 = (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
    if ((float)uVar3 < 1.0) {
      uVar6 = *(undefined4 *)(this + 0x34) /*_currentAnimStartValue*/;
      uVar5 = *(undefined4 *)(this + 0x38) /*_currentAnimEndValue*/;
      if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar5 = UnityEngine_Mathf__Lerp(uVar6,uVar5,uVar3,0);
      *(undefined4 *)(this + 0x44) /*<currentDisplayFill>k__BackingField*/ = uVar5;
                    /* WARNING: Could not recover jumptable at 0x009e8bc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x200))(this,*(undefined8 *)(*(long *)this + 0x208));
      return;
    }
    lVar1 = *(long *)this;
    fVar2 = *(float *)(this + 0x38) /*_currentAnimEndValue*/;
  }
                    /* WARNING: Could not recover jumptable at 0x009e8c10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x1b0))(fVar2,this,*(undefined8 *)(lVar1 + 0x1b8));
  return;
}



// 009e8c14  Scoutible.Engine.UI.CallbackFillBar$$ModifyFillDisplay
//   void Scoutible_Engine_UI_CallbackFillBar__ModifyFillDisplay (Scoutible_Engine_UI_CallbackFillBar_o* this, float oldPercent, float newPercent, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_CallbackFillBar__ModifyFillDisplay
               (long this,float oldPercent,float newPercent,long method)

{
  long extraout_x1;
  long extraout_x1_00;
  undefined8 uVar1;
  undefined4 in_register_00005024;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  
  if ((bRam0000000001ad7afc & 1) == 0) {
    func_0x00876ab4(0xd56);
    bRam0000000001ad7afc = 1;
    method = extraout_x1;
  }
  if (*(char *)(this + 0x30) /*_animating*/ == '\0') {
    fVar4 = *(float *)(this + 0x1c) /*_animationTime*/;
    if ((fVar4 <= 0.0) && (*(float *)(this + 0x20) /*_animationDelay*/ <= 0.0)) goto LAB_009e8cb4;
  }
  else {
    uVar3 = *(undefined4 *)(this + 0x34) /*_currentAnimStartValue*/;
    uVar2 = *(undefined4 *)(this + 0x38) /*_currentAnimEndValue*/;
    uVar1 = (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    oldPercent = (float)UnityEngine_Mathf__Lerp(uVar3,uVar2,uVar1,0);
    if (oldPercent == newPercent) {
LAB_009e8cb4:
                    /* WARNING: Could not recover jumptable at 0x009e8cd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x1b0))
                (CONCAT44(in_register_00005024,newPercent),this,
                 *(undefined8 *)(*(long *)this + 0x1b8));
      return;
    }
    fVar4 = *(float *)(this + 0x1c) /*_animationTime*/;
    method = extraout_x1_00;
  }
  if (*(char *)(this + 0x24) /*_isAnimTimeConstant*/ == '\0') {
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Mathf_TypeInfo,method);
    }
    fVar4 = fVar4 * ABS(newPercent - oldPercent);
  }
  *(float *)(this + 0x34) /*_currentAnimStartValue*/ = oldPercent;
  *(float *)(this + 0x38) /*_currentAnimEndValue*/ = newPercent;
  *(float *)(this + 0x40) /*_currentAnimDuration*/ = fVar4;
  if (*(char *)(this + 0x30) /*_animating*/ == '\0') {
    *(undefined4 *)(this + 0x3c) /*_currentAnimElapsed*/ = 0;
    *(undefined1 *)(this + 0x30) /*_animating*/ = 1;
  }
  else if (*(float *)(this + 0x20) /*_animationDelay*/ <= *(float *)(this + 0x3c) /*_currentAnimElapsed*/) {
    *(float *)(this + 0x3c) /*_currentAnimElapsed*/ = *(float *)(this + 0x20) /*_animationDelay*/;
  }
  return;
}



// 009e8d78  Scoutible.Engine.UI.CallbackFillBar$$SetFillDisplay
//   void Scoutible_Engine_UI_CallbackFillBar__SetFillDisplay (Scoutible_Engine_UI_CallbackFillBar_o* this, float percent, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_CallbackFillBar__SetFillDisplay(long this,float percent,long method)

{
  *(float *)(this + 0x44) /*<currentDisplayFill>k__BackingField*/ = percent;
  (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
                    /* WARNING: Could not recover jumptable at 0x009e8db4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x200))(this,*(undefined8 *)(*(long *)this + 0x208));
  return;
}



// 009e8db8  Scoutible.Engine.UI.CallbackFillBar$$RenderFill
//   void Scoutible_Engine_UI_CallbackFillBar__RenderFill (Scoutible_Engine_UI_CallbackFillBar_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_CallbackFillBar__RenderFill(long this,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long extraout_x1;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  undefined4 uVar12;
  undefined4 uStack_64;
  
  if ((bRam0000000001ad7afd & 1) == 0) {
    func_0x00876ab4(0xd57);
    bRam0000000001ad7afd = 1;
    method = extraout_x1;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_float__Invoke__;
  lVar2 = *(long *)(this + 0x28) /*_onRenderFill*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  uVar12 = *(undefined4 *)(this + 0x44) /*<currentDisplayFill>k__BackingField*/;
  if ((bRam0000000001adca84 & 1) == 0) {
    func_0x00876ab4(0x51ab);
    bRam0000000001adca84 = 1;
  }
  if ((lVar2 == 0) ||
     (lVar3 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar2,0), lVar3 == 0)) {
LAB_0100f870:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar6 = (ulong)*(uint *)(lVar3 + 0x18);
  if (0 < (int)*(uint *)(lVar3 + 0x18)) {
    lVar11 = 4;
    do {
      uVar10 = lVar11 - 4;
      if ((uVar6 & 0xffffffff) <= uVar10) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar7 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x18);
      uVar9 = *(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar11 * 8);
      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar7);
      }
      plVar4 = (long *)func_0x00876b6c(uVar9,lVar7);
      if (plVar4 == (long *)0x0) {
        if (*(uint *)(lVar3 + 0x18) <= uVar10) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar11 * 8),
                                _UnityEngine_Events_InvokableCall_TypeInfo);
        if (lVar7 == 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar10) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar4 = *(long **)(lVar2 + 0x28);
          plVar8 = *(long **)(*(long *)(lVar3 + 0x10) + lVar11 * 8);
          if (plVar4 == (long *)0x0) {
            plVar4 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar2 + 0x28) = plVar4;
          }
          lVar7 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x38);
          uStack_64 = uVar12;
          if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
            func_0x00828290(lVar7);
          }
          lVar7 = func_0x00876b70(lVar7,&uStack_64);
          if (plVar4 == (long *)0x0) goto LAB_0100f870;
          if ((lVar7 != 0) &&
             (lVar5 = func_0x00876b6c(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0)) {
            uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          if ((int)plVar4[3] == 0) {
            uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          plVar4[4] = lVar7;
          if (plVar8 == (long *)0x0) goto LAB_0100f870;
          (**(code **)(*plVar8 + 0x170))
                    (plVar8,*(undefined8 *)(lVar2 + 0x28),*(undefined8 *)(*plVar8 + 0x178));
        }
        else {
          UnityEngine_Events_InvokableCall__Invoke(lVar7,0);
        }
      }
      else {
        (**(code **)(*plVar4 + 400))(uVar12,plVar4,*(undefined8 *)(*plVar4 + 0x198));
      }
      uVar6 = (ulong)*(int *)(lVar3 + 0x18);
      lVar7 = lVar11 + -3;
      lVar11 = lVar11 + 1;
    } while (lVar7 < (long)uVar6);
  }
  return;
}



// 009e8e14  Scoutible.Engine.UI.CallbackFillBar$$ClearAnimation
//   void Scoutible_Engine_UI_CallbackFillBar__ClearAnimation (Scoutible_Engine_UI_CallbackFillBar_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_CallbackFillBar__ClearAnimation(long this,long method)

{
  *(undefined1 *)(this + 0x30) /*_animating*/ = 0;
  *(undefined8 *)(this + 0x3c) /*_currentAnimElapsed*/ = 0;
  *(undefined8 *)(this + 0x34) /*_currentAnimStartValue*/ = 0;
  return;
}



// 009e8e24  Scoutible.Engine.UI.CallbackFillBar$$.ctor
//   void Scoutible_Engine_UI_CallbackFillBar___ctor (Scoutible_Engine_UI_CallbackFillBar_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_CallbackFillBar___ctor(long this,long method)

{
  long __this_00;
  long extraout_x1;
  
  if ((bRam0000000001ad7afe & 1) == 0) {
    func_0x00876ab4(0xd58);
    bRam0000000001ad7afe = 1;
    method = extraout_x1;
  }
  *(undefined1 *)(this + 0x24) /*_isAnimTimeConstant*/ = 1;
  __this_00 = func_0x00876b7c(_Scoutible_Engine_Events_FloatEvent_TypeInfo,method);
  Scoutible_Engine_Events_FloatEvent___ctor(__this_00,0);
  *(long *)(this + 0x28) /*_onRenderFill*/ = __this_00;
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



