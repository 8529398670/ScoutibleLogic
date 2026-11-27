// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.UI.FillBar

// 009e8e94  Scoutible.Engine.UI.FillBar$$.ctor
//   void Scoutible_Engine_UI_FillBar___ctor (Scoutible_Engine_UI_FillBar_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_FillBar___ctor(long this,long method)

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



// 009e9a48  Scoutible.Engine.UI.FillBar$$get_fillAmount
//   float Scoutible_Engine_UI_FillBar__get_fillAmount (Scoutible_Engine_UI_FillBar_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_UI_FillBar__get_fillAmount(long this,long method)

{
  return *(float *)(this + 0x18) /*_fillAmount*/;
}



// 009e9a50  Scoutible.Engine.UI.FillBar$$set_fillAmount
//   void Scoutible_Engine_UI_FillBar__set_fillAmount (Scoutible_Engine_UI_FillBar_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_FillBar__set_fillAmount(long this,float value,long method)

{
                    /* WARNING: Could not recover jumptable at 0x009e9a5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 400))(this,1,*(undefined8 *)(*(long *)this + 0x198));
  return;
}



// 009e9a60  Scoutible.Engine.UI.FillBar$$SetFill
//   void Scoutible_Engine_UI_FillBar__SetFill (Scoutible_Engine_UI_FillBar_o* this, float percent, bool animate, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_FillBar__SetFill(long this,float percent,bool animate,long method)

{
  long lVar1;
  undefined4 in_register_00005004;
  undefined8 uVar2;
  float fVar3;
  
  if ((bRam0000000001ad7b09 & 1) == 0) {
    func_0x00876ab4(0x2185);
    bRam0000000001ad7b09 = 1;
  }
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Mathf__Clamp01(CONCAT44(in_register_00005004,percent),0);
  fVar3 = *(float *)(this + 0x18) /*_fillAmount*/;
  if (fVar3 == (float)uVar2) {
    return;
  }
  lVar1 = *(long *)this;
  *(float *)(this + 0x18) /*_fillAmount*/ = (float)uVar2;
  if (animate) {
                    /* WARNING: Could not recover jumptable at 0x009e9b08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar1 + 0x1c0))(fVar3,this,*(undefined8 *)(lVar1 + 0x1c8));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x009e9b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x1b0))(uVar2,this,*(undefined8 *)(lVar1 + 0x1b8));
  return;
}



// 009e9b40  Scoutible.Engine.UI.FillBar$$Awake
//   void Scoutible_Engine_UI_FillBar__Awake (Scoutible_Engine_UI_FillBar_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_FillBar__Awake(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x009e9b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1b0))
            (*(undefined4 *)(this + 0x18) /*_fillAmount*/,this,*(undefined8 *)(*(long *)this + 0x1b8));
  return;
}



