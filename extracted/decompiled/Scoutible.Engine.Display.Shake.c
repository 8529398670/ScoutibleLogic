// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Display.Shake

// 00b2ab04  Scoutible.Engine.Display.Shake$$get_position
//   UnityEngine_Vector3_o Scoutible_Engine_Display_Shake__get_position (Scoutible_Engine_Display_Shake_o* __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Display_Shake__get_position(long this)

{
  char cVar1;
  long lVar2;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  cVar1 = *(char *)(this + 0x2d) /*_useGlobalPosition*/;
  lVar2 = UnityEngine_Component__get_transform(this,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (cVar1 == '\0') {
    uStack_28 = 0;
    uStack_30 = 0;
    if (pcRam0000000001addf50 == (code *)0x0) {
      pcRam0000000001addf50 = (code *)func_0x00876a68(&UNK_0148285f,0);
    }
    (*pcRam0000000001addf50)(lVar2,&uStack_30);
    return (undefined4)uStack_30;
  }
  uStack_28 = 0;
  uStack_30 = 0;
  if (pcRam0000000001addf40 == (code *)0x0) {
    pcRam0000000001addf40 = (code *)func_0x00876a68(&UNK_014827d9,0);
  }
  (*pcRam0000000001addf40)(lVar2,&uStack_30);
  return (undefined4)uStack_30;
}



// 00b2ab44  Scoutible.Engine.Display.Shake$$set_position
//   void Scoutible_Engine_Display_Shake__set_position (Scoutible_Engine_Display_Shake_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);

void Scoutible_Engine_Display_Shake__set_position(long this)

{
  char cVar1;
  long lVar2;
  undefined1 auStack_b0 [128];
  
  cVar1 = *(char *)(this + 0x2d) /*_useGlobalPosition*/;
  lVar2 = UnityEngine_Component__get_transform(this,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (cVar1 == '\0') {
    if (pcRam0000000001addf58 == (code *)0x0) {
      pcRam0000000001addf58 = (code *)func_0x00876a68(&UNK_014828a7,0);
    }
    (*pcRam0000000001addf58)(lVar2,auStack_b0 + 0x80);
    return;
  }
  if (pcRam0000000001addf48 == (code *)0x0) {
    pcRam0000000001addf48 = (code *)func_0x00876a68(&UNK_0148281c,0);
  }
  (*pcRam0000000001addf48)(lVar2,auStack_b0 + 0x80);
  return;
}



// 00b2abb4  Scoutible.Engine.Display.Shake$$get_amplitude
//   UnityEngine_Vector3_o Scoutible_Engine_Display_Shake__get_amplitude (Scoutible_Engine_Display_Shake_o* __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Display_Shake__get_amplitude(long this)

{
  return *(undefined4 *)(this + 0x18) /*_amplitude*/;
}



// 00b2abc0  Scoutible.Engine.Display.Shake$$set_amplitude
//   void Scoutible_Engine_Display_Shake__set_amplitude (Scoutible_Engine_Display_Shake_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);

void Scoutible_Engine_Display_Shake__set_amplitude
               (undefined4 this,undefined4 param_2,undefined4 param_3,long param_4)

{
  *(undefined4 *)(param_4 + 0x18) = this;
  *(undefined4 *)(param_4 + 0x1c) = param_2;
  *(undefined4 *)(param_4 + 0x20) = param_3;
  return;
}



// 00b2abcc  Scoutible.Engine.Display.Shake$$get_frequency
//   float Scoutible_Engine_Display_Shake__get_frequency (Scoutible_Engine_Display_Shake_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Display_Shake__get_frequency(long this,long method)

{
  return *(float *)(this + 0x24) /*_frequency*/;
}



// 00b2abd4  Scoutible.Engine.Display.Shake$$set_frequency
//   void Scoutible_Engine_Display_Shake__set_frequency (Scoutible_Engine_Display_Shake_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Shake__set_frequency(long this,float value,long method)

{
  *(float *)(this + 0x24) /*_frequency*/ = value;
  return;
}



// 00b2abdc  Scoutible.Engine.Display.Shake$$get_amplitudeMultiplier
//   float Scoutible_Engine_Display_Shake__get_amplitudeMultiplier (Scoutible_Engine_Display_Shake_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Display_Shake__get_amplitudeMultiplier(long this,long method)

{
  return *(float *)(this + 0x28) /*_amplitudeMultiplier*/;
}



// 00b2abe4  Scoutible.Engine.Display.Shake$$set_amplitudeMultiplier
//   void Scoutible_Engine_Display_Shake__set_amplitudeMultiplier (Scoutible_Engine_Display_Shake_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Shake__set_amplitudeMultiplier(long this,float value,long method)

{
  *(float *)(this + 0x28) /*_amplitudeMultiplier*/ = value;
  return;
}



// 00b2abec  Scoutible.Engine.Display.Shake$$get_isConstant
//   bool Scoutible_Engine_Display_Shake__get_isConstant (Scoutible_Engine_Display_Shake_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Display_Shake__get_isConstant(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x2c) /*_isConstant*/;
}



// 00b2abf4  Scoutible.Engine.Display.Shake$$set_isConstant
//   void Scoutible_Engine_Display_Shake__set_isConstant (Scoutible_Engine_Display_Shake_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Shake__set_isConstant(long this,bool value,long method)

{
  long lVar1;
  
  lVar1 = *(long *)this;
  if (value) {
                    /* WARNING: Could not recover jumptable at 0x00b2ac00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar1 + 0x1d0))(this,*(undefined8 *)(lVar1 + 0x1d8));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00b2ac08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x1e0))(this,*(undefined8 *)(lVar1 + 0x1e8));
  return;
}



// 00b2ac0c  Scoutible.Engine.Display.Shake$$get_useGlobalPosition
//   bool Scoutible_Engine_Display_Shake__get_useGlobalPosition (Scoutible_Engine_Display_Shake_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Display_Shake__get_useGlobalPosition(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x2d) /*_useGlobalPosition*/;
}



// 00b2ac14  Scoutible.Engine.Display.Shake$$set_useGlobalPosition
//   void Scoutible_Engine_Display_Shake__set_useGlobalPosition (Scoutible_Engine_Display_Shake_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Shake__set_useGlobalPosition(long this,bool value,long method)

{
  if ((*(char *)(this + 0x2d) /*_useGlobalPosition*/ != '\0') != value) {
    (**(code **)(*(long *)this + 0x1c0))(this,*(undefined8 *)(*(long *)this + 0x1c8));
    *(bool *)(this + 0x2d) /*_useGlobalPosition*/ = value;
  }
  return;
}



// 00b2ac5c  Scoutible.Engine.Display.Shake$$Impact
//   void Scoutible_Engine_Display_Shake__Impact (Scoutible_Engine_Display_Shake_o* this, float duration, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Shake__Impact(long this,float duration,long method)

{
  undefined4 in_register_00005004;
  
  (**(code **)(*(long *)this + 0x1e0))(this,*(undefined8 *)(*(long *)this + 0x1e8));
  (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
                    /* WARNING: Could not recover jumptable at 0x00b2acb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x200))
            (CONCAT44(in_register_00005004,duration),this,*(undefined8 *)(*(long *)this + 0x208)
            );
  return;
}



// 00b2acb8  Scoutible.Engine.Display.Shake$$StopAll
//   void Scoutible_Engine_Display_Shake__StopAll (Scoutible_Engine_Display_Shake_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Shake__StopAll(long this,long method)

{
  (**(code **)(*(long *)this + 0x1e0))(this,*(undefined8 *)(*(long *)this + 0x1e8));
                    /* WARNING: Could not recover jumptable at 0x00b2acec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
  return;
}



// 00b2acf0  Scoutible.Engine.Display.Shake$$LateUpdate
//   void Scoutible_Engine_Display_Shake__LateUpdate (Scoutible_Engine_Display_Shake_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Shake__LateUpdate(long this,long method)

{
  if (*(char *)(this + 0x2c) /*_isConstant*/ != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00b2ad00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x1f0))(this,*(undefined8 *)(*(long *)this + 0x1f8));
    return;
  }
  if (*(char *)(this + 0x48) /*_impactActive*/ == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00b2ad18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x220))(this,*(undefined8 *)(*(long *)this + 0x228));
  return;
}



// 00b2ad20  Scoutible.Engine.Display.Shake$$Reset
//   void Scoutible_Engine_Display_Shake__Reset (Scoutible_Engine_Display_Shake_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Shake__Reset(long this,long method)

{
  undefined8 uVar1;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((bRam0000000001ad88c3 & 1) == 0) {
    func_0x00876ab4(0x4219);
    bRam0000000001ad88c3 = 1;
  }
  uVar1 = (**(code **)(*(long *)this + 0x170))(this,*(undefined8 *)(*(long *)this + 0x178));
  uVar4 = *(undefined4 *)(this + 0x3c) /*_previousOffset*/;
  uVar3 = *(undefined4 *)(this + 0x40);
  uVar2 = *(undefined4 *)(this + 0x44);
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Vector3__op_Subtraction(uVar1,in_d1,in_d2,uVar4,uVar3,uVar2,0);
  uVar4 = (undefined4)in_d2;
  uVar3 = (undefined4)in_d1;
  (**(code **)(*(long *)this + 0x180))(this,*(undefined8 *)(*(long *)this + 0x188));
  uVar2 = UnityEngine_Vector3__get_zero(0);
  *(undefined4 *)(this + 0x3c) /*_previousOffset*/ = uVar2;
  *(undefined4 *)(this + 0x40) = uVar3;
  *(undefined4 *)(this + 0x44) = uVar4;
  *(undefined4 *)(this + 0x34) /*_interpolant*/ = 0;
  *(undefined4 *)(this + 0x38) /*_phase*/ = 0;
  return;
}



// 00b2ae00  Scoutible.Engine.Display.Shake$$StartConstant
//   void Scoutible_Engine_Display_Shake__StartConstant (Scoutible_Engine_Display_Shake_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Shake__StartConstant(long this,long method)

{
  if (*(char *)(this + 0x2c) /*_isConstant*/ == '\0') {
    (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
    *(undefined1 *)(this + 0x2c) /*_isConstant*/ = 1;
    return;
  }
  return;
}



// 00b2ae40  Scoutible.Engine.Display.Shake$$EndConstant
//   void Scoutible_Engine_Display_Shake__EndConstant (Scoutible_Engine_Display_Shake_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Shake__EndConstant(long this,long method)

{
  if (*(char *)(this + 0x2c) /*_isConstant*/ != '\0') {
    (**(code **)(*(long *)this + 0x1c0))(this,*(undefined8 *)(*(long *)this + 0x1c8));
    *(undefined1 *)(this + 0x2c) /*_isConstant*/ = 0;
  }
  return;
}



// 00b2ae74  Scoutible.Engine.Display.Shake$$UpdateConstant
//   void Scoutible_Engine_Display_Shake__UpdateConstant (Scoutible_Engine_Display_Shake_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Shake__UpdateConstant(long this,long method)

{
  long extraout_x1;
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  if ((bRam0000000001ad88c4 & 1) == 0) {
    func_0x00876ab4(0x421a);
    bRam0000000001ad88c4 = 1;
    method = extraout_x1;
  }
  fVar11 = *(float *)(this + 0x38) /*_phase*/;
  fVar1 = (float)UnityEngine_Time__get_deltaTime(0,method);
  uVar12 = *(undefined4 *)(this + 0x28) /*_amplitudeMultiplier*/;
  *(float *)(this + 0x38) /*_phase*/ = fVar11 + fVar1 * *(float *)(this + 0x24) /*_frequency*/;
  uVar5 = (ulong)*(uint *)(this + 0x1c);
  uVar8 = (ulong)*(uint *)(this + 0x20);
  uVar13 = *(undefined4 *)(this + 0x18) /*_amplitude*/;
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Vector3__op_Multiply(uVar13,uVar5,uVar8,uVar12,0);
  fVar11 = *(float *)(this + 0x24) /*_frequency*/;
  fVar1 = *(float *)(this + 0x38) /*_phase*/;
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = func_0x006f97b0(fVar11 * 6.2831855 * fVar1);
  uVar2 = UnityEngine_Vector3__op_Multiply(uVar2,uVar5,uVar8,uVar3,0);
  uVar6 = uVar5;
  uVar9 = uVar8;
  uVar3 = (**(code **)(*(long *)this + 0x170))(this,*(undefined8 *)(*(long *)this + 0x178));
  uVar7 = uVar5;
  uVar10 = uVar8;
  uVar4 = UnityEngine_Vector3__op_Subtraction
                    (uVar2,uVar5,uVar8,*(undefined4 *)(this + 0x3c) /*_previousOffset*/,*(undefined4 *)(this + 0x40)
                     ,*(undefined4 *)(this + 0x44),0);
  UnityEngine_Vector3__op_Addition(uVar3,uVar6,uVar9,uVar4,uVar7,uVar10,0);
  (**(code **)(*(long *)this + 0x180))(this,*(undefined8 *)(*(long *)this + 0x188));
  *(int *)(this + 0x3c) /*_previousOffset*/ = (int)uVar2;
  *(int *)(this + 0x40) = (int)uVar5;
  *(int *)(this + 0x44) = (int)uVar8;
  return;
}



// 00b2b004  Scoutible.Engine.Display.Shake$$StartImpact
//   void Scoutible_Engine_Display_Shake__StartImpact (Scoutible_Engine_Display_Shake_o* this, float duration, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Shake__StartImpact(long this,float duration,long method)

{
  *(undefined1 *)(this + 0x48) /*_impactActive*/ = 1;
  *(float *)(this + 0x30) /*_duration*/ = duration;
  return;
}



// 00b2b014  Scoutible.Engine.Display.Shake$$EndImpact
//   void Scoutible_Engine_Display_Shake__EndImpact (Scoutible_Engine_Display_Shake_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Shake__EndImpact(long this,long method)

{
  if (*(char *)(this + 0x48) /*_impactActive*/ != '\0') {
    (**(code **)(*(long *)this + 0x1c0))(this,*(undefined8 *)(*(long *)this + 0x1c8));
    *(undefined1 *)(this + 0x48) /*_impactActive*/ = 0;
  }
  return;
}



// 00b2b048  Scoutible.Engine.Display.Shake$$UpdateImpact
//   void Scoutible_Engine_Display_Shake__UpdateImpact (Scoutible_Engine_Display_Shake_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Shake__UpdateImpact(long this,long method)

{
  long extraout_x1;
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  if ((bRam0000000001ad88c5 & 1) == 0) {
    func_0x00876ab4(0x421b);
    bRam0000000001ad88c5 = 1;
    method = extraout_x1;
  }
  fVar11 = *(float *)(this + 0x38) /*_phase*/;
  fVar1 = (float)UnityEngine_Time__get_deltaTime(0,method);
  fVar12 = *(float *)(this + 0x34) /*_interpolant*/;
  *(float *)(this + 0x38) /*_phase*/ = fVar11 + fVar1 * *(float *)(this + 0x24) /*_frequency*/;
  fVar1 = (float)UnityEngine_Time__get_deltaTime(0);
  fVar12 = fVar12 + fVar1 / *(float *)(this + 0x30) /*_duration*/;
  *(float *)(this + 0x34) /*_interpolant*/ = fVar12;
  if (fVar12 < 1.0) {
    uVar14 = *(undefined4 *)(this + 0x18) /*_amplitude*/;
    uVar5 = (ulong)*(uint *)(this + 0x1c);
    uVar8 = (ulong)*(uint *)(this + 0x20);
    uVar13 = *(undefined4 *)(this + 0x28) /*_amplitudeMultiplier*/;
    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Vector3__op_Multiply(uVar14,uVar5,uVar8,uVar13,0);
    uVar2 = UnityEngine_Vector3__op_Multiply(0);
    fVar12 = *(float *)(this + 0x24) /*_frequency*/;
    fVar1 = *(float *)(this + 0x38) /*_phase*/;
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar3 = func_0x006f97b0(fVar12 * 6.2831855 * fVar1);
    uVar2 = UnityEngine_Vector3__op_Multiply(uVar2,uVar5,uVar8,uVar3,0);
    uVar6 = uVar5;
    uVar9 = uVar8;
    uVar3 = (**(code **)(*(long *)this + 0x170))(this,*(undefined8 *)(*(long *)this + 0x178));
    uVar7 = uVar5;
    uVar10 = uVar8;
    uVar4 = UnityEngine_Vector3__op_Subtraction
                      (uVar2,uVar5,uVar8,*(undefined4 *)(this + 0x3c) /*_previousOffset*/,
                       *(undefined4 *)(this + 0x40),*(undefined4 *)(this + 0x44),0);
    UnityEngine_Vector3__op_Addition(uVar3,uVar6,uVar9,uVar4,uVar7,uVar10,0);
    (**(code **)(*(long *)this + 0x180))(this,*(undefined8 *)(*(long *)this + 0x188));
    *(int *)(this + 0x3c) /*_previousOffset*/ = (int)uVar2;
    *(int *)(this + 0x40) = (int)uVar5;
    *(int *)(this + 0x44) = (int)uVar8;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00b2b238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
  return;
}



// 00b2b23c  Scoutible.Engine.Display.Shake$$.ctor
//   void Scoutible_Engine_Display_Shake___ctor (Scoutible_Engine_Display_Shake_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_Shake___ctor(long this,long method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  if ((bRam0000000001ad88c6 & 1) == 0) {
    func_0x00876ab4(0x421c);
    bRam0000000001ad88c6 = 1;
  }
  uVar2 = 0;
  uVar3 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  func_0x01299d58(0x3f800000,&uStack_30,0);
  *(undefined8 *)(this + 0x18) /*_amplitude*/ = uStack_30;
  *(undefined4 *)(this + 0x20) = uStack_28;
  *(undefined8 *)(this + 0x24) /*_frequency*/ = 0x3f80000041200000;
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Vector3__get_zero(0);
  *(undefined4 *)(this + 0x3c) /*_previousOffset*/ = uVar1;
  *(undefined4 *)(this + 0x40) = uVar2;
  *(undefined4 *)(this + 0x44) = uVar3;
  UnityEngine_MonoBehaviour___ctor(this,0);
  return;
}



