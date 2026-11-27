// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.UI.ImageFillBar

// 009ea5ec  Scoutible.Engine.UI.ImageFillBar$$GetCurrentInterpolant
//   float Scoutible_Engine_UI_ImageFillBar__GetCurrentInterpolant (Scoutible_Engine_UI_ImageFillBar_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_UI_ImageFillBar__GetCurrentInterpolant(long this,long method)

{
  return (*(float *)(this + 0x44) /*_currentAnimElapsed*/ - *(float *)(this + 0x34) /*_animationDelay*/) /
         (*(float *)(this + 0x48) /*_currentAnimDuration*/ - *(float *)(this + 0x34) /*_animationDelay*/);
}



// 009ea604  Scoutible.Engine.UI.ImageFillBar$$LateUpdate
//   void Scoutible_Engine_UI_ImageFillBar__LateUpdate (Scoutible_Engine_UI_ImageFillBar_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_ImageFillBar__LateUpdate(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  
  if ((bRam0000000001ad7b13 & 1) == 0) {
    func_0x00876ab4(0x274a);
    bRam0000000001ad7b13 = 1;
    method = extraout_x1;
  }
  if (*(char *)(this + 0x39) /*_animating*/ == '\0') {
    if (*(long *)(this + 0x20) /*_fillDisplay*/ != 0) {
      fVar5 = *(float *)(this + 0x18) /*_fillAmount*/;
      if (*(float *)(*(long *)(this + 0x20) /*_fillDisplay*/ + 0xdc) == fVar5) {
        return;
      }
      lVar2 = *(long *)this;
      goto LAB_009ea714;
    }
    goto LAB_009ea78c;
  }
  fVar7 = *(float *)(this + 0x44) /*_currentAnimElapsed*/;
  fVar5 = (float)UnityEngine_Time__get_deltaTime(0,method);
  fVar7 = fVar7 + fVar5;
  *(float *)(this + 0x44) /*_currentAnimElapsed*/ = fVar7;
  if (fVar7 <= *(float *)(this + 0x34) /*_animationDelay*/) {
    return;
  }
  uVar6 = (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
  if (1.0 <= (float)uVar6) {
    lVar2 = *(long *)this;
    fVar5 = *(float *)(this + 0x40) /*_currentAnimEndValue*/;
LAB_009ea714:
                    /* WARNING: Could not recover jumptable at 0x009ea72c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar2 + 0x1b0))(fVar5,this,*(undefined8 *)(lVar2 + 0x1b8));
    return;
  }
  uVar4 = *(undefined8 *)(this + 0x28) /*_fillDeltaDisplay*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar4,0);
  if ((uVar1 & 1) == 0) {
    fVar7 = *(float *)(this + 0x3c) /*_currentAnimStartValue*/;
    fVar5 = *(float *)(this + 0x40) /*_currentAnimEndValue*/;
LAB_009ea734:
    plVar3 = *(long **)(this + 0x20) /*_fillDisplay*/;
  }
  else {
    fVar7 = *(float *)(this + 0x3c) /*_currentAnimStartValue*/;
    fVar5 = *(float *)(this + 0x40) /*_currentAnimEndValue*/;
    if (fVar7 <= fVar5) goto LAB_009ea734;
    plVar3 = *(long **)(this + 0x28) /*_fillDeltaDisplay*/;
  }
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar6 = UnityEngine_Mathf__Lerp(fVar7,fVar5,uVar6,0);
  if (plVar3 != (long *)0x0) {
    if ((bRam0000000001ada219 & 1) == 0) {
      func_0x00876ab4(0x276b,0);
      bRam0000000001ada219 = 1;
    }
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Mathf__Clamp01(uVar6,0);
    uVar1 = UnityEngine_UI_SetPropertyUtility__SetStruct_float_
                      ((long)plVar3 + 0xdc,
                       _Method_UnityEngine_UI_SetPropertyUtility_SetStruct_float___);
    if ((uVar1 & 1) == 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00d9da94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 0x2f0))(plVar3,*(undefined8 *)(*plVar3 + 0x2f8));
    return;
  }
LAB_009ea78c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ea790  Scoutible.Engine.UI.ImageFillBar$$ModifyFillDisplay
//   void Scoutible_Engine_UI_ImageFillBar__ModifyFillDisplay (Scoutible_Engine_UI_ImageFillBar_o* this, float oldPercent, float newPercent, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_ImageFillBar__ModifyFillDisplay
               (long this,float oldPercent,float newPercent,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  undefined8 uVar3;
  undefined4 in_register_00005004;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 in_register_00005024;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  
  uVar5 = CONCAT44(in_register_00005024,newPercent);
  uVar4 = CONCAT44(in_register_00005004,oldPercent);
  if ((bRam0000000001ad7b14 & 1) == 0) {
    func_0x00876ab4(0x274b);
    bRam0000000001ad7b14 = 1;
    method = extraout_x1;
  }
  if (*(char *)(this + 0x39) /*_animating*/ == '\0') {
    fVar8 = *(float *)(this + 0x30) /*_animationTime*/;
    if ((fVar8 <= 0.0) && (*(float *)(this + 0x34) /*_animationDelay*/ <= 0.0)) goto LAB_009ea830;
  }
  else {
    uVar7 = *(undefined4 *)(this + 0x3c) /*_currentAnimStartValue*/;
    uVar6 = *(undefined4 *)(this + 0x40) /*_currentAnimEndValue*/;
    uVar4 = (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar4 = UnityEngine_Mathf__Lerp(uVar7,uVar6,uVar4,0);
    if ((float)uVar4 == newPercent) {
LAB_009ea830:
                    /* WARNING: Could not recover jumptable at 0x009ea850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x1b0))(uVar5,this,*(undefined8 *)(*(long *)this + 0x1b8));
      return;
    }
    fVar8 = *(float *)(this + 0x30) /*_animationTime*/;
    method = extraout_x1_00;
  }
  fVar9 = newPercent - (float)uVar4;
  if (*(char *)(this + 0x38) /*_isAnimTimeConstant*/ == '\0') {
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Mathf_TypeInfo,method);
      method = extraout_x1_01;
    }
    fVar8 = fVar8 * ABS(fVar9);
  }
  uVar3 = *(undefined8 *)(this + 0x28) /*_fillDeltaDisplay*/;
  if (fVar9 <= 0.0) {
    if (((*(ushort *)(_UnityEngine_Object_TypeInfo + 0x12e) >> 9 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
    }
    uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
    if ((uVar1 & 1) != 0) {
      if (*(long *)(this + 0x28) /*_fillDeltaDisplay*/ == 0) goto LAB_009ea9a0;
      UnityEngine_UI_Image__set_fillAmount(uVar4,*(long *)(this + 0x28) /*_fillDeltaDisplay*/,0);
      lVar2 = *(long *)(this + 0x20) /*_fillDisplay*/;
      if (lVar2 == 0) goto LAB_009ea9a0;
      goto LAB_009ea950;
    }
  }
  else {
    if (((*(ushort *)(_UnityEngine_Object_TypeInfo + 0x12e) >> 9 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
    }
    uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
    if ((uVar1 & 1) != 0) {
      if (*(long *)(this + 0x28) /*_fillDeltaDisplay*/ == 0) goto LAB_009ea9a0;
      UnityEngine_UI_Image__set_fillAmount(uVar5,*(long *)(this + 0x28) /*_fillDeltaDisplay*/,0);
    }
  }
  lVar2 = *(long *)(this + 0x20) /*_fillDisplay*/;
  if (lVar2 == 0) {
LAB_009ea9a0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = uVar4;
LAB_009ea950:
  UnityEngine_UI_Image__set_fillAmount(uVar5,lVar2,0);
  *(float *)(this + 0x3c) /*_currentAnimStartValue*/ = (float)uVar4;
  *(float *)(this + 0x40) /*_currentAnimEndValue*/ = newPercent;
  *(float *)(this + 0x48) /*_currentAnimDuration*/ = fVar8;
  if (*(char *)(this + 0x39) /*_animating*/ == '\0') {
    *(undefined4 *)(this + 0x44) /*_currentAnimElapsed*/ = 0;
    *(undefined1 *)(this + 0x39) /*_animating*/ = 1;
  }
  else if (*(float *)(this + 0x34) /*_animationDelay*/ <= *(float *)(this + 0x44) /*_currentAnimElapsed*/) {
    *(float *)(this + 0x44) /*_currentAnimElapsed*/ = *(float *)(this + 0x34) /*_animationDelay*/;
  }
  return;
}



// 009ea9a4  Scoutible.Engine.UI.ImageFillBar$$SetFillDisplay
//   void Scoutible_Engine_UI_ImageFillBar__SetFillDisplay (Scoutible_Engine_UI_ImageFillBar_o* this, float percent, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_ImageFillBar__SetFillDisplay(long this,float percent,long method)

{
  long extraout_x1;
  undefined8 uVar1;
  undefined4 in_register_00005004;
  undefined1 auVar2 [16];
  
  if ((bRam0000000001ad7b15 & 1) == 0) {
    func_0x00876ab4(0x274c);
    bRam0000000001ad7b15 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x20) /*_fillDisplay*/ == 0) {
LAB_009eaa58:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  UnityEngine_UI_Image__set_fillAmount
            (CONCAT44(in_register_00005004,percent),*(long *)(this + 0x20) /*_fillDisplay*/,0);
  uVar1 = *(undefined8 *)(this + 0x28) /*_fillDeltaDisplay*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  auVar2 = UnityEngine_Object__op_Implicit(uVar1,0);
  method = auVar2._8_8_;
  if ((auVar2._0_8_ & 1) != 0) {
    if (*(long *)(this + 0x28) /*_fillDeltaDisplay*/ == 0) goto LAB_009eaa58;
    UnityEngine_UI_Image__set_fillAmount(0,*(long *)(this + 0x28) /*_fillDeltaDisplay*/,0);
  }
                    /* WARNING: Could not recover jumptable at 0x009eaa54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1f0))(this,*(undefined8 *)(*(long *)this + 0x1f8));
  return;
}



// 009eaa5c  Scoutible.Engine.UI.ImageFillBar$$ClearAnimation
//   void Scoutible_Engine_UI_ImageFillBar__ClearAnimation (Scoutible_Engine_UI_ImageFillBar_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_ImageFillBar__ClearAnimation(long this,long method)

{
  *(undefined1 *)(this + 0x39) /*_animating*/ = 0;
  *(undefined8 *)(this + 0x44) /*_currentAnimElapsed*/ = 0;
  *(undefined8 *)(this + 0x3c) /*_currentAnimStartValue*/ = 0;
  return;
}



// 009eaa6c  Scoutible.Engine.UI.ImageFillBar$$.ctor
//   void Scoutible_Engine_UI_ImageFillBar___ctor (Scoutible_Engine_UI_ImageFillBar_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_ImageFillBar___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x30) /*_animationTime*/ = 0x3f800000;
  *(undefined1 *)(this + 0x38) /*_isAnimTimeConstant*/ = 1;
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



