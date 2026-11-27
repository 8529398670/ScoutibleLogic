// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Display.ConstantRotation

// 00b298d4  Scoutible.Engine.Display.ConstantRotation$$LateUpdate
//   void Scoutible_Engine_Display_ConstantRotation__LateUpdate (Scoutible_Engine_Display_ConstantRotation_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ConstantRotation__LateUpdate(long this,long method)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined1 auStack_26 [6];
  
  if ((bRam0000000001ad88b4 & 1) == 0) {
    func_0x00876ab4(0x108f);
    bRam0000000001ad88b4 = 1;
  }
  cVar1 = *(char *)(this + 0x24) /*worldRelative*/;
  lVar2 = UnityEngine_Component__get_transform(this,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (cVar1 != '\0') {
    uVar3 = UnityEngine_Transform__get_rotation();
    uVar7 = *(undefined4 *)(this + 0x18) /*degreesPerSecond*/;
    uVar5 = (ulong)*(uint *)(this + 0x1c);
    uVar6 = (ulong)*(uint *)(this + 0x20);
    uVar4 = UnityEngine_Time__get_deltaTime(0);
    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar4 = UnityEngine_Vector3__op_Multiply(uVar7,uVar5,uVar6,uVar4,0);
    if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Quaternion__Euler(uVar4,uVar5,uVar6,0);
    UnityEngine_Quaternion__op_Multiply(uVar3,0);
    if (pcRam0000000001addf68 == (code *)0x0) {
      pcRam0000000001addf68 = (code *)func_0x00876a68(&UNK_01482935,0);
    }
    (*pcRam0000000001addf68)(lVar2,auStack_26 + -10);
    return;
  }
  uVar3 = UnityEngine_Transform__get_localRotation(lVar2,0);
  uVar7 = *(undefined4 *)(this + 0x18) /*degreesPerSecond*/;
  uVar5 = (ulong)*(uint *)(this + 0x1c);
  uVar6 = (ulong)*(uint *)(this + 0x20);
  uVar4 = UnityEngine_Time__get_deltaTime(0);
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar4 = UnityEngine_Vector3__op_Multiply(uVar7,uVar5,uVar6,uVar4,0);
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Quaternion__Euler(uVar4,uVar5,uVar6,0);
  UnityEngine_Quaternion__op_Multiply(uVar3,0);
  if (pcRam0000000001addf78 == (code *)0x0) {
    pcRam0000000001addf78 = (code *)func_0x00876a68(&UNK_014829c6,0);
  }
  (*pcRam0000000001addf78)(lVar2,auStack_26 + -10);
  return;
}



// 00b29b20  Scoutible.Engine.Display.ConstantRotation$$.ctor
//   void Scoutible_Engine_Display_ConstantRotation___ctor (Scoutible_Engine_Display_ConstantRotation_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ConstantRotation___ctor(long this,long method)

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



