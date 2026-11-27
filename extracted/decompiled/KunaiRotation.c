// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: KunaiRotation

// 00b1e938  KunaiRotation$$Start
//   void KunaiRotation__Start (KunaiRotation_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KunaiRotation__Start(long this,long method)

{
  return;
}



// 00b1e93c  KunaiRotation$$Update
//   void KunaiRotation__Update (KunaiRotation_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x01299c54) */
/* WARNING: Removing unreachable block (ram,0x01299c84) */
/* WARNING: Removing unreachable block (ram,0x01299c8c) */
/* WARNING: Removing unreachable block (ram,0x01298eb4) */
/* WARNING: Removing unreachable block (ram,0x01298edc) */
/* WARNING: Removing unreachable block (ram,0x01298ef0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KunaiRotation__Update(long this,long method)

{
  long lVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  undefined1 auStack_48 [8];
  
  lVar1 = UnityEngine_Component__get_transform(this,0);
  fVar4 = *(float *)(this + 0x18) /*xSpeed*/;
  fVar2 = (float)UnityEngine_Time__get_deltaTime(0);
  UnityEngine_Time__get_deltaTime(0);
  UnityEngine_Time__get_deltaTime(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001added8 & 1) == 0) {
    func_0x00876ab4(0x4bf2);
    bRam0000000001added8 = 1;
  }
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Quaternion__Euler(fVar4 * fVar2,0);
  uVar3 = UnityEngine_Transform__get_localRotation();
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Quaternion__op_Multiply(uVar3,0);
  if (pcRam0000000001addf78 == (code *)0x0) {
    pcRam0000000001addf78 = (code *)func_0x00876a68(&UNK_014829c6);
  }
  (*pcRam0000000001addf78)(lVar1,auStack_48 + 0x18);
  return;
}



// 00b1e9c8  KunaiRotation$$.ctor
//   void KunaiRotation___ctor (KunaiRotation_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KunaiRotation___ctor(long this,long method)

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



