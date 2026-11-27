// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Launcher.ConstellationPoint

// 009849b8  Scoutible.Game.Launcher.ConstellationPoint$$Awake
//   void Scoutible_Game_Launcher_ConstellationPoint__Awake (Scoutible_Game_Launcher_ConstellationPoint_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationPoint__Awake(long this,long method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  Scoutible_Engine_Animation_TogglingElement__Awake(this,0);
  uVar1 = UnityEngine_Random__Range(0xc1a00000,0x3e4ccccd,0);
  uVar2 = UnityEngine_Random__Range(0xc1a00000,0x41a00000,0);
  uStack_48 = 0;
  uStack_50 = 0;
  func_0x01299d58(uVar1,uVar2,0,&uStack_50,0);
  *(undefined8 *)(this + 0xa8) /*_amplitudes*/ = uStack_50;
  *(undefined4 *)(this + 0xb0) = uStack_48;
  uVar1 = UnityEngine_Random__Range(0x40c00000,0x41400000,0);
  uVar2 = UnityEngine_Random__Range(0x40c00000,0x41400000,0);
  uVar3 = UnityEngine_Random__Range(0x40c00000,0x41400000,0);
  uStack_58 = 0;
  uStack_60 = 0;
  func_0x01299d58(uVar1,uVar2,uVar3,&uStack_60,0);
  *(undefined8 *)(this + 0xb4) /*_periods*/ = uStack_60;
  *(undefined4 *)(this + 0xbc) = uStack_58;
  uVar1 = UnityEngine_Random__Range(0,0x40490fdb,0);
  uVar2 = UnityEngine_Random__Range(0,0x40490fdb,0);
  uVar3 = UnityEngine_Random__Range(0,0x40490fdb,0);
  uStack_68 = 0;
  uStack_70 = 0;
  func_0x01299d58(uVar1,uVar2,uVar3,&uStack_70,0);
  *(undefined8 *)(this + 0xc0) /*_phases*/ = uStack_70;
  *(undefined4 *)(this + 200) = uStack_68;
  return;
}



// 00984b30  Scoutible.Game.Launcher.ConstellationPoint$$Start
//   void Scoutible_Game_Launcher_ConstellationPoint__Start (Scoutible_Game_Launcher_ConstellationPoint_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationPoint__Start(long this,long method)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 in_s1;
  undefined4 in_s2;
  
  Scoutible_Engine_Animation_TogglingElement__Start(this,0);
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = UnityEngine_Transform__get_localPosition(lVar1,0);
  *(undefined4 *)(this + 0x98) /*_initialPosition*/ = uVar2;
  *(undefined4 *)(this + 0x9c) = in_s1;
  *(undefined4 *)(this + 0xa0) = in_s2;
  *(undefined4 *)(this + 0xa4) /*_elapsedTime*/ = 0;
  return;
}



// 00984b7c  Scoutible.Game.Launcher.ConstellationPoint$$Update
//   void Scoutible_Game_Launcher_ConstellationPoint__Update (Scoutible_Game_Launcher_ConstellationPoint_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationPoint__Update(long this,long method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  ulong uVar10;
  undefined4 uVar11;
  undefined8 uStack_60;
  undefined4 uStack_58;
  
  if ((bRam0000000001ad7771 & 1) == 0) {
    func_0x00876ab4(0x109e);
    bRam0000000001ad7771 = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  Scoutible_Engine_Animation_MecanimEventHandler__Update(this,0);
  fVar5 = *(float *)(this + 0xa4) /*_elapsedTime*/;
  fVar4 = (float)UnityEngine_Time__get_deltaTime(0);
  fVar5 = fVar5 + fVar4;
  *(float *)(this + 0xa4) /*_elapsedTime*/ = fVar5;
  fVar4 = *(float *)(this + 0xa8) /*_amplitudes*/;
  fVar8 = *(float *)(this + 0xb4) /*_periods*/;
  fVar9 = *(float *)(this + 0xc0) /*_phases*/;
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  fVar5 = (float)func_0x006f97b0((fVar5 * 6.2831855) / fVar8 + fVar9);
  fVar9 = *(float *)(this + 0xac);
  fVar8 = (float)func_0x006f97b0((*(float *)(this + 0xa4) /*_elapsedTime*/ * 6.2831855) / *(float *)(this + 0xb8)
                                 + *(float *)(this + 0xc4));
  func_0x01299d58(fVar4 * fVar5,fVar9 * fVar8,0,&uStack_60,0);
  lVar3 = UnityEngine_Component__get_transform(this,0);
  uVar2 = uStack_58;
  uVar6 = *(undefined4 *)(this + 0x98) /*_initialPosition*/;
  uVar7 = *(undefined4 *)(this + 0x9c);
  uVar11 = *(undefined4 *)(this + 0xa0);
  uVar10 = uStack_60 & 0xffffffff;
  uVar1 = uStack_60._4_4_;
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Vector3_TypeInfo);
  }
  UnityEngine_Vector3__op_Addition(uVar6,uVar7,uVar11,uVar10,uVar1,uVar2,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Transform__set_localPosition(lVar3,0);
  return;
}



// 00984d00  Scoutible.Game.Launcher.ConstellationPoint$$.ctor
//   void Scoutible_Game_Launcher_ConstellationPoint___ctor (Scoutible_Game_Launcher_ConstellationPoint_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationPoint___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad8891 & 1) == 0) {
    func_0x00876ab4(0x4b5e,0);
    bRam0000000001ad8891 = 1;
  }
  *(undefined8 *)(this + 0x50) /*_animLayer*/ = _STR_Base_Layer;
  *(undefined8 *)(this + 0x58) /*_animStateOff*/ = _STR_Off;
  *(undefined8 *)(this + 0x60) /*_animStateOn*/ = _STR_On;
  *(undefined8 *)(this + 0x68) /*_paramActive*/ = _STR_Active;
  uVar1 = _STR_Animate;
  *(undefined4 *)(this + 0x78) /*_animSpeed*/ = 0x3f800000;
  *(undefined8 *)(this + 0x70) /*_paramAnimate*/ = uVar1;
  uVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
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



