// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.Components.ValueOscillator

// 009ef810  Scoutible.Engine.Utilities.Components.ValueOscillator$$get_frequency
//   float Scoutible_Engine_Utilities_Components_ValueOscillator__get_frequency (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_Components_ValueOscillator__get_frequency(long this,long method)

{
  return *(float *)(this + 0x18) /*_frequency*/;
}



// 009ef818  Scoutible.Engine.Utilities.Components.ValueOscillator$$set_frequency
//   void Scoutible_Engine_Utilities_Components_ValueOscillator__set_frequency (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_ValueOscillator__set_frequency
               (long this,float value,long method)

{
  *(float *)(this + 0x18) /*_frequency*/ = value;
  return;
}



// 009ef820  Scoutible.Engine.Utilities.Components.ValueOscillator$$get_amplitude
//   float Scoutible_Engine_Utilities_Components_ValueOscillator__get_amplitude (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_Components_ValueOscillator__get_amplitude(long this,long method)

{
  return *(float *)(this + 0x1c) /*_amplitude*/;
}



// 009ef828  Scoutible.Engine.Utilities.Components.ValueOscillator$$set_amplitude
//   void Scoutible_Engine_Utilities_Components_ValueOscillator__set_amplitude (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_ValueOscillator__set_amplitude
               (long this,float value,long method)

{
  *(float *)(this + 0x1c) /*_amplitude*/ = value;
  return;
}



// 009ef830  Scoutible.Engine.Utilities.Components.ValueOscillator$$get_offsetY
//   float Scoutible_Engine_Utilities_Components_ValueOscillator__get_offsetY (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_Components_ValueOscillator__get_offsetY(long this,long method)

{
  return *(float *)(this + 0x20) /*_offsetY*/;
}



// 009ef838  Scoutible.Engine.Utilities.Components.ValueOscillator$$set_offsetY
//   void Scoutible_Engine_Utilities_Components_ValueOscillator__set_offsetY (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_ValueOscillator__set_offsetY
               (long this,float value,long method)

{
  *(float *)(this + 0x20) /*_offsetY*/ = value;
  return;
}



// 009ef840  Scoutible.Engine.Utilities.Components.ValueOscillator$$get_phase
//   float Scoutible_Engine_Utilities_Components_ValueOscillator__get_phase (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_Components_ValueOscillator__get_phase(long this,long method)

{
  return *(float *)(this + 0x24) /*_phase*/;
}



// 009ef848  Scoutible.Engine.Utilities.Components.ValueOscillator$$set_phase
//   void Scoutible_Engine_Utilities_Components_ValueOscillator__set_phase (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_ValueOscillator__set_phase
               (long this,float value,long method)

{
  *(float *)(this + 0x24) /*_phase*/ = value;
  return;
}



// 009ef850  Scoutible.Engine.Utilities.Components.ValueOscillator$$get_value
//   float Scoutible_Engine_Utilities_Components_ValueOscillator__get_value (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_Components_ValueOscillator__get_value(long this,long method)

{
  return *(float *)(this + 0x38) /*_value*/;
}



// 009ef858  Scoutible.Engine.Utilities.Components.ValueOscillator$$get_previousPhase
//   float Scoutible_Engine_Utilities_Components_ValueOscillator__get_previousPhase (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_Components_ValueOscillator__get_previousPhase
                (long this,long method)

{
  return *(float *)(this + 0x30) /*_previousPhase*/;
}



// 009ef860  Scoutible.Engine.Utilities.Components.ValueOscillator$$get_previousValue
//   float Scoutible_Engine_Utilities_Components_ValueOscillator__get_previousValue (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_Components_ValueOscillator__get_previousValue
                (long this,long method)

{
  return *(float *)(this + 0x34) /*_previousValue*/;
}



// 009ef868  Scoutible.Engine.Utilities.Components.ValueOscillator$$get_deltaPhase
//   float Scoutible_Engine_Utilities_Components_ValueOscillator__get_deltaPhase (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_Components_ValueOscillator__get_deltaPhase(long this,long method)

{
  return *(float *)(this + 0x24) /*_phase*/ - *(float *)(this + 0x30) /*_previousPhase*/;
}



// 009ef878  Scoutible.Engine.Utilities.Components.ValueOscillator$$get_deltaValue
//   float Scoutible_Engine_Utilities_Components_ValueOscillator__get_deltaValue (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_Components_ValueOscillator__get_deltaValue(long this,long method)

{
  return *(float *)(this + 0x38) /*_value*/ - *(float *)(this + 0x34) /*_previousValue*/;
}



// 009ef884  Scoutible.Engine.Utilities.Components.ValueOscillator$$get_onValueChanged
//   Scoutible_Engine_Events_FloatEvent_o* Scoutible_Engine_Utilities_Components_ValueOscillator__get_onValueChanged (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_Components_ValueOscillator__get_onValueChanged
               (long this,long method)

{
  return *(long *)(this + 0x28) /*_onValueChanged*/;
}



// 009ef88c  Scoutible.Engine.Utilities.Components.ValueOscillator$$UpdateValue
//   void Scoutible_Engine_Utilities_Components_ValueOscillator__UpdateValue (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_ValueOscillator__UpdateValue(long this,long method)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long extraout_x1;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 auStack_64 [3];
  
  if ((bRam0000000001ad7b5c & 1) == 0) {
    func_0x00876ab4(0x5476);
    bRam0000000001ad7b5c = 1;
    method = extraout_x1;
  }
  *(undefined4 *)(this + 0x34) /*_previousValue*/ = *(undefined4 *)(this + 0x38) /*_value*/;
  fVar14 = *(float *)(this + 0x1c) /*_amplitude*/;
  fVar13 = *(float *)(this + 0x20) /*_offsetY*/;
  fVar15 = *(float *)(this + 0x24) /*_phase*/;
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Mathf_TypeInfo,method);
  }
  fVar15 = (float)func_0x006f97b0(fVar15 * 6.2831855);
  fVar13 = fVar13 + fVar14 * fVar15;
  *(float *)(this + 0x38) /*_value*/ = fVar13;
  if (fVar13 == *(float *)(this + 0x34) /*_previousValue*/) {
    return;
  }
  lVar6 = *(long *)(this + 0x28) /*_onValueChanged*/;
  uVar12 = (**(code **)(*(long *)this + 0x1f0))(this,*(undefined8 *)(*(long *)this + 0x1f8));
  lVar1 = _Method_UnityEngine_Events_UnityEvent_float__Invoke__;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adca84 & 1) == 0) {
    func_0x00876ab4(0x51ab);
    bRam0000000001adca84 = 1;
  }
  if ((lVar6 == 0) ||
     (lVar2 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar6,0), lVar2 == 0)) {
LAB_0100f870:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = (ulong)*(uint *)(lVar2 + 0x18);
  if (0 < (int)*(uint *)(lVar2 + 0x18)) {
    lVar11 = 4;
    do {
      uVar10 = lVar11 - 4;
      if ((uVar5 & 0xffffffff) <= uVar10) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar7 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x18);
      uVar9 = *(undefined8 *)(*(long *)(lVar2 + 0x10) + lVar11 * 8);
      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar7);
      }
      plVar3 = (long *)func_0x00876b6c(uVar9,lVar7);
      if (plVar3 == (long *)0x0) {
        if (*(uint *)(lVar2 + 0x18) <= uVar10) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar2 + 0x10) + lVar11 * 8),
                                _UnityEngine_Events_InvokableCall_TypeInfo);
        if (lVar7 == 0) {
          if (*(uint *)(lVar2 + 0x18) <= uVar10) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar3 = *(long **)(lVar6 + 0x28);
          plVar8 = *(long **)(*(long *)(lVar2 + 0x10) + lVar11 * 8);
          if (plVar3 == (long *)0x0) {
            plVar3 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar6 + 0x28) = plVar3;
          }
          auStack_64[0] = (undefined4)uVar12;
          lVar7 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x38);
          if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
            func_0x00828290(lVar7);
          }
          lVar7 = func_0x00876b70(lVar7,auStack_64);
          if (plVar3 == (long *)0x0) goto LAB_0100f870;
          if ((lVar7 != 0) &&
             (lVar4 = func_0x00876b6c(lVar7,*(undefined8 *)(*plVar3 + 0x40)), lVar4 == 0)) {
            uVar12 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar12,0);
          }
          if ((int)plVar3[3] == 0) {
            uVar12 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar12,0);
          }
          plVar3[4] = lVar7;
          if (plVar8 == (long *)0x0) goto LAB_0100f870;
          (**(code **)(*plVar8 + 0x170))
                    (plVar8,*(undefined8 *)(lVar6 + 0x28),*(undefined8 *)(*plVar8 + 0x178));
        }
        else {
          UnityEngine_Events_InvokableCall__Invoke(lVar7,0);
        }
      }
      else {
        (**(code **)(*plVar3 + 400))(uVar12,plVar3,*(undefined8 *)(*plVar3 + 0x198));
      }
      uVar5 = (ulong)*(int *)(lVar2 + 0x18);
      lVar7 = lVar11 + -3;
      lVar11 = lVar11 + 1;
    } while (lVar7 < (long)uVar5);
  }
  return;
}



// 009ef974  Scoutible.Engine.Utilities.Components.ValueOscillator$$Update
//   void Scoutible_Engine_Utilities_Components_ValueOscillator__Update (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_ValueOscillator__Update(long this,long method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(this + 0x24) /*_phase*/;
  *(float *)(this + 0x30) /*_previousPhase*/ = fVar2;
  fVar1 = (float)UnityEngine_Time__get_deltaTime(0);
  fVar2 = fVar2 + fVar1 * *(float *)(this + 0x18) /*_frequency*/;
  *(float *)(this + 0x24) /*_phase*/ = fVar2;
  if (fVar2 == *(float *)(this + 0x30) /*_previousPhase*/) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x009ef9d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x250))(this,*(undefined8 *)(*(long *)this + 600));
  return;
}



// 009ef9e4  Scoutible.Engine.Utilities.Components.ValueOscillator$$.ctor
//   void Scoutible_Engine_Utilities_Components_ValueOscillator___ctor (Scoutible_Engine_Utilities_Components_ValueOscillator_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_ValueOscillator___ctor(long this,long method)

{
  long __this_00;
  long extraout_x1;
  undefined8 uVar1;
  
  if ((bRam0000000001ad7b5d & 1) == 0) {
    func_0x00876ab4(0x5477);
    bRam0000000001ad7b5d = 1;
    method = extraout_x1;
  }
  uVar1 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(this + 0x18) /*_frequency*/ = uVar1;
  __this_00 = func_0x00876b7c(_Scoutible_Engine_Events_FloatEvent_TypeInfo,method);
  Scoutible_Engine_Events_FloatEvent___ctor(__this_00,0);
  *(long *)(this + 0x28) /*_onValueChanged*/ = __this_00;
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



