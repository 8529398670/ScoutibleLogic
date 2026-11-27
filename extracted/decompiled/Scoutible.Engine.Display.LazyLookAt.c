// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Display.LazyLookAt

// 00b29c0c  Scoutible.Engine.Display.LazyLookAt$$OnEnable
//   void Scoutible_Engine_Display_LazyLookAt__OnEnable (Scoutible_Engine_Display_LazyLookAt_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_LazyLookAt__OnEnable(long this,long method)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 in_s1;
  undefined4 in_s2;
  
  if (*(char *)(this + 0x24) /*_setBaseOnEnable*/ != '\0') {
    lVar1 = UnityEngine_Component__get_transform(this,0);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar2 = UnityEngine_Transform__get_eulerAngles(lVar1,0);
    *(undefined4 *)(this + 0x18) /*_baseRotationEulers*/ = uVar2;
    *(undefined4 *)(this + 0x1c) = in_s1;
    *(undefined4 *)(this + 0x20) = in_s2;
  }
  return;
}



// 00b29c50  Scoutible.Engine.Display.LazyLookAt$$Update
//   void Scoutible_Engine_Display_LazyLookAt__Update (Scoutible_Engine_Display_LazyLookAt_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_LazyLookAt__Update(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long extraout_x1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 uVar10;
  undefined1 auStack_e0 [128];
  
  if ((bRam0000000001ad88b6 & 1) == 0) {
    func_0x00876ab4(0x2b29);
    bRam0000000001ad88b6 = 1;
    method = extraout_x1;
  }
  uVar4 = *(undefined8 *)(this + 0x28) /*_followTarget*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar4,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  uVar10 = *(undefined4 *)(this + 0x18) /*_baseRotationEulers*/;
  uVar1 = (ulong)*(uint *)(this + 0x1c);
  uVar8 = (ulong)*(uint *)(this + 0x20);
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar4 = UnityEngine_Quaternion__Euler(uVar10,0);
  if ((*(long *)(this + 0x28) /*_followTarget*/ != 0) &&
     (lVar2 = UnityEngine_Component__get_transform(*(long *)(this + 0x28) /*_followTarget*/,0), lVar2 != 0)) {
    uVar5 = UnityEngine_Transform__get_position(lVar2,0);
    uVar7 = uVar1;
    uVar9 = uVar8;
    lVar2 = UnityEngine_Component__get_transform(this,0);
    if (lVar2 != 0) {
      uVar6 = UnityEngine_Transform__get_position(lVar2,0);
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Vector3__op_Subtraction(uVar5,uVar1,uVar8,uVar6,uVar7,uVar9,0);
      UnityEngine_Quaternion__LookRotation(0);
      UnityEngine_Quaternion__Slerp(uVar4,0);
      lVar2 = UnityEngine_Component__get_transform(this,0);
      lVar3 = UnityEngine_Component__get_transform(this,0);
      if (lVar3 != 0) {
        UnityEngine_Transform__get_rotation(lVar3,0);
        UnityEngine_Quaternion__Slerp(0);
        if (lVar2 != 0) {
          if (pcRam0000000001addf68 == (code *)0x0) {
            pcRam0000000001addf68 = (code *)func_0x00876a68(&UNK_01482935,0);
          }
          (*pcRam0000000001addf68)(lVar2,auStack_e0 + 0xb0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b29e84  Scoutible.Engine.Display.LazyLookAt$$.ctor
//   void Scoutible_Engine_Display_LazyLookAt___ctor (Scoutible_Engine_Display_LazyLookAt_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_LazyLookAt___ctor(long this,long method)

{
  long extraout_x1;
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 in_s1;
  undefined4 in_s2;
  
  if ((bRam0000000001ad88b7 & 1) == 0) {
    func_0x00876ab4(0x2b2a);
    bRam0000000001ad88b7 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Vector3_TypeInfo,method);
  }
  uVar1 = UnityEngine_Vector3__get_zero(0);
  *(undefined4 *)(this + 0x18) /*_baseRotationEulers*/ = uVar1;
  *(undefined4 *)(this + 0x1c) = in_s1;
  uVar2 = NEON_fmov(0x3f800000,4);
  *(undefined4 *)(this + 0x20) = in_s2;
  *(undefined1 *)(this + 0x24) /*_setBaseOnEnable*/ = 1;
  *(undefined8 *)(this + 0x30) /*_followStrength*/ = uVar2;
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



