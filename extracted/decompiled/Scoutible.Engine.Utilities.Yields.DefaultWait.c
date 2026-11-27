// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.Yields.DefaultWait

// 009f1050  Scoutible.Engine.Utilities.Yields.DefaultWait$$.ctor
//   void Scoutible_Engine_Utilities_Yields_DefaultWait___ctor (Scoutible_Engine_Utilities_Yields_DefaultWait_o* this, float durationSec, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Yields_DefaultWait___ctor(long this,float durationSec,long method)

{
  undefined4 uVar1;
  
  System_Object___ctor(this,0);
  *(float *)(this + 0x10) /*_duration*/ = durationSec;
  *(float *)(this + 0x14) /*_timeRemaining*/ = durationSec;
  uVar1 = UnityEngine_Time__get_time(0);
  *(undefined4 *)(this + 0x18) /*_previousTimeCheck*/ = uVar1;
  return;
}



// 009f1090  Scoutible.Engine.Utilities.Yields.DefaultWait$$Reset
//   void Scoutible_Engine_Utilities_Yields_DefaultWait__Reset (Scoutible_Engine_Utilities_Yields_DefaultWait_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Yields_DefaultWait__Reset(long this,long method)

{
  undefined4 uVar1;
  
  *(undefined4 *)(this + 0x14) /*_timeRemaining*/ = *(undefined4 *)(this + 0x10) /*_duration*/;
  uVar1 = UnityEngine_Time__get_time(0);
  *(undefined4 *)(this + 0x18) /*_previousTimeCheck*/ = uVar1;
  return;
}



// 009f10c0  Scoutible.Engine.Utilities.Yields.DefaultWait$$get_Current
//   Il2CppObject* Scoutible_Engine_Utilities_Yields_DefaultWait__get_Current (Scoutible_Engine_Utilities_Yields_DefaultWait_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_Yields_DefaultWait__get_Current(long this,long method)

{
  return 0;
}



// 009f10c8  Scoutible.Engine.Utilities.Yields.DefaultWait$$MoveNext
//   bool Scoutible_Engine_Utilities_Yields_DefaultWait__MoveNext (Scoutible_Engine_Utilities_Yields_DefaultWait_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Utilities_Yields_DefaultWait__MoveNext(long this,long method)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  long extraout_x1;
  float fVar4;
  float fVar5;
  
  if ((bRam0000000001ad7b74 & 1) == 0) {
    func_0x00876ab4(0x1601);
    bRam0000000001ad7b74 = 1;
    method = extraout_x1;
  }
  fVar4 = (float)UnityEngine_Time__get_time(0,method);
  fVar5 = *(float *)(this + 0x18) /*_previousTimeCheck*/;
  *(float *)(this + 0x18) /*_previousTimeCheck*/ = fVar4;
  if (((*(byte *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (cRam0000000001ad7bf4 == '\0') {
    func_0x00876ab4(0x1603);
    cRam0000000001ad7bf4 = '\x01';
  }
  if (((*(byte *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Utilities_Yields_DefaultYield_TypeInfo + 0xb8) +
                   0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = System_Func_bool___Invoke(lVar2,_Method_System_Func_bool__Invoke__);
  if ((uVar3 & 1) == 0) {
    fVar4 = *(float *)(this + 0x14) /*_timeRemaining*/ - (fVar4 - fVar5);
    bVar1 = 0.0 < fVar4;
    *(float *)(this + 0x14) /*_timeRemaining*/ = fVar4;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}



// 009f11d0  Scoutible.Engine.Utilities.Yields.DefaultWait$$GetTime
//   float Scoutible_Engine_Utilities_Yields_DefaultWait__GetTime (const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Utilities_Yields_DefaultWait__GetTime(long method)

{
  float fVar1;
  
  if (pcRam0000000001adddf8 == (code *)0x0) {
    pcRam0000000001adddf8 = (code *)func_0x00876a68(&UNK_01482073);
  }
                    /* WARNING: Could not recover jumptable at 0x01297c94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = (float)(*pcRam0000000001adddf8)();
  return fVar1;
}



