// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: FidgetBehavior

// 00c746a4  FidgetBehavior$$Start
//   void FidgetBehavior__Start (FidgetBehavior_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FidgetBehavior__Start(long this,long method)

{
  *(undefined4 *)(this + 0x30) /*_nextChange*/ = *(undefined4 *)(this + 0x20) /*_changeInterval*/;
  return;
}



// 00c746b0  FidgetBehavior$$Update
//   void FidgetBehavior__Update (FidgetBehavior_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FidgetBehavior__Update(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long method_00;
  ulong uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  
  if ((bRam0000000001ad978a & 1) == 0) {
    func_0x00876ab4(0x20ee);
    bRam0000000001ad978a = 1;
    method = extraout_x1;
  }
  fVar5 = *(float *)(this + 0x30) /*_nextChange*/;
  fVar4 = (float)UnityEngine_Time__get_deltaTime(0,method);
  fVar5 = fVar5 - fVar4;
  *(float *)(this + 0x30) /*_nextChange*/ = fVar5;
  if (0.0 < fVar5) {
    return;
  }
  *(float *)(this + 0x30) /*_nextChange*/ = fVar5 + *(float *)(this + 0x20) /*_changeInterval*/;
  fVar4 = FidgetBehavior__GetTotalWeight(this,method_00);
  fVar5 = 0.0;
  fVar4 = (float)UnityEngine_Random__Range(0,fVar4,0);
  lVar3 = *(long *)(this + 0x28) /*_fidgetWeights*/;
  if (lVar3 != 0) {
    uVar2 = 0;
    do {
      if ((long)(int)*(uint *)(lVar3 + 0x18) <= (long)uVar2) {
        return;
      }
      if (*(uint *)(lVar3 + 0x18) <= uVar2) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar1 = _STR_Fidget;
      fVar5 = fVar5 + *(float *)(*(long *)(lVar3 + 0x10) + uVar2 * 4 + 0x20);
      if (fVar4 <= fVar5) {
        lVar3 = *(long *)(this + 0x18) /*_animator*/;
        if (lVar3 != 0) {
          if (pcRam0000000001adefe0 == (code *)0x0) {
            pcRam0000000001adefe0 =
                 (code *)func_0x00876a68(&UNK_01492062,_STR_Fidget,uVar2 & 0xffffffff);
          }
                    /* WARNING: Could not recover jumptable at 0x012ff4f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000001adefe0)(lVar3,uVar1,uVar2 & 0xffffffff);
          return;
        }
        break;
      }
      lVar3 = *(long *)(this + 0x28) /*_fidgetWeights*/;
      uVar2 = uVar2 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00c747cc  FidgetBehavior$$GetTotalWeight
//   float FidgetBehavior__GetTotalWeight (FidgetBehavior_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FidgetBehavior__GetTotalWeight(long this,long method)

{
  long lVar1;
  long extraout_x1;
  long extraout_x1_00;
  long lVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  
  if ((bRam0000000001ad978b & 1) == 0) {
    func_0x00876ab4(0x20ed);
    bRam0000000001ad978b = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x28) /*_fidgetWeights*/ != 0) {
    uVar4 = 0;
    fVar5 = 0.0;
    lVar3 = *(long *)(this + 0x28) /*_fidgetWeights*/;
    do {
      if ((long)(int)*(uint *)(lVar3 + 0x18) <= (long)uVar4) {
        return fVar5;
      }
      lVar2 = lVar3;
      if (*(uint *)(lVar3 + 0x18) <= uVar4) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0,method);
        lVar2 = *(long *)(this + 0x28) /*_fidgetWeights*/;
        method = extraout_x1_00;
      }
      lVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      fVar5 = fVar5 + *(float *)(*(long *)(lVar3 + 0x10) + lVar1 + 0x20);
      lVar3 = lVar2;
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00c74878  FidgetBehavior$$.ctor
//   void FidgetBehavior___ctor (FidgetBehavior_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FidgetBehavior___ctor(long this,long method)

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



