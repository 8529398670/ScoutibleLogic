// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Display.CameraSpec

// 007dee3c  Scoutible.Engine.Display.CameraSpec$$.ctor
//   void Scoutible_Engine_Display_CameraSpec___ctor (Scoutible_Engine_Display_CameraSpec_o __this, UnityEngine_Vector3_o position, UnityEngine_Quaternion_o rotation, float fieldOfView, const MethodInfo* method);

void Scoutible_Engine_Display_CameraSpec___ctor
               (undefined4 this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               long param_9)

{
  *(undefined4 *)(param_9 + 0x10) = this;
  *(undefined4 *)(param_9 + 0x14) = param_2;
  *(undefined4 *)(param_9 + 0x18) = param_3;
  *(undefined4 *)(param_9 + 0x1c) = param_4;
  *(undefined4 *)(param_9 + 0x20) = param_5;
  *(undefined4 *)(param_9 + 0x24) = param_6;
  *(undefined4 *)(param_9 + 0x28) = param_7;
  *(undefined4 *)(param_9 + 0x2c) = param_8;
  return;
}



// 007dee50  Scoutible.Engine.Display.CameraSpec$$.ctor
//   void Scoutible_Engine_Display_CameraSpec___ctor (Scoutible_Engine_Display_CameraSpec_o __this, UnityEngine_Camera_o* view, const MethodInfo* method);

void Scoutible_Engine_Display_CameraSpec___ctor
               (undefined1 this [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
               long param_5,long param_6)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_6 != 0) {
    lVar1 = UnityEngine_Component__get_transform(param_6,0);
    if (lVar1 != 0) {
      uVar2 = UnityEngine_Transform__get_position(lVar1,0);
      uVar5 = param_2;
      uVar6 = param_3;
      lVar1 = UnityEngine_Component__get_transform(param_6,0);
      if (lVar1 != 0) {
        uVar3 = UnityEngine_Transform__get_rotation(lVar1,0);
        uVar4 = UnityEngine_Camera__get_fieldOfView(param_6,0);
        *(undefined4 *)(param_5 + 0x10) = uVar2;
        *(undefined4 *)(param_5 + 0x14) = param_2;
        *(undefined4 *)(param_5 + 0x18) = param_3;
        *(undefined4 *)(param_5 + 0x1c) = uVar3;
        *(undefined4 *)(param_5 + 0x20) = uVar5;
        *(undefined4 *)(param_5 + 0x24) = uVar6;
        *(undefined4 *)(param_5 + 0x28) = param_4;
        *(undefined4 *)(param_5 + 0x2c) = uVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 007dee58  Scoutible.Engine.Display.CameraSpec$$Apply
//   void Scoutible_Engine_Display_CameraSpec__Apply (Scoutible_Engine_Display_CameraSpec_o __this, UnityEngine_Camera_o* toView, const MethodInfo* method);

void Scoutible_Engine_Display_CameraSpec__Apply(long this,long param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  if ((param_2 != 0) && (lVar1 = UnityEngine_Component__get_transform(param_2,0), lVar1 != 0)) {
    UnityEngine_Transform__set_position
              (*(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x14),
               *(undefined4 *)(this + 0x18),lVar1,0);
    lVar1 = UnityEngine_Component__get_transform(param_2,0);
    if (lVar1 != 0) {
      UnityEngine_Transform__set_rotation
                (*(undefined4 *)(this + 0x1c) /*fieldOfView*/,*(undefined4 *)(this + 0x20),
                 *(undefined4 *)(this + 0x24),*(undefined4 *)(this + 0x28),lVar1,0);
      uVar2 = *(undefined4 *)(this + 0x2c);
      if (pcRam0000000001adae48 == (code *)0x0) {
        pcRam0000000001adae48 = (code *)func_0x00876a68(&UNK_01467ba5);
      }
                    /* WARNING: Could not recover jumptable at 0x00e9fcc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adae48)(uVar2,param_2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2958c  Scoutible.Engine.Display.CameraSpec$$Lerp
//   Scoutible_Engine_Display_CameraSpec_o Scoutible_Engine_Display_CameraSpec__Lerp (Scoutible_Engine_Display_CameraSpec_o start, Scoutible_Engine_Display_CameraSpec_o end, float t, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Display_CameraSpec__Lerp
               (undefined4 *this,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if ((bRam0000000001ad88b2 & 1) == 0) {
    func_0x00876ab4(0xd63);
    bRam0000000001ad88b2 = 1;
  }
  uVar3 = *param_3;
  uVar5 = param_3[1];
  uVar9 = param_3[2];
  uVar7 = *param_4;
  uVar1 = param_4[1];
  uVar6 = param_4[2];
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Vector3__Lerp(uVar3,uVar5,uVar9,uVar7,uVar1,uVar6,param_2,0);
  uVar8 = param_3[3];
  uVar3 = param_3[4];
  uVar6 = param_3[5];
  uVar7 = param_3[6];
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar8 = UnityEngine_Quaternion__Slerp(uVar8,0);
  uVar4 = param_3[7];
  uVar2 = param_4[7];
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Mathf__Lerp(uVar4,uVar2,param_2,0);
  this[4] = uVar3;
  this[5] = uVar6;
  this[6] = uVar7;
  this[7] = uVar2;
  *this = uVar1;
  this[1] = uVar5;
  this[2] = uVar9;
  this[3] = uVar8;
  return;
}



// 00b29730  Scoutible.Engine.Display.CameraSpec$$LerpUnclamped
//   Scoutible_Engine_Display_CameraSpec_o Scoutible_Engine_Display_CameraSpec__LerpUnclamped (Scoutible_Engine_Display_CameraSpec_o start, Scoutible_Engine_Display_CameraSpec_o end, float t, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Display_CameraSpec__LerpUnclamped
               (undefined4 *this,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if ((bRam0000000001ad88b3 & 1) == 0) {
    func_0x00876ab4(0xd62);
    bRam0000000001ad88b3 = 1;
  }
  uVar3 = *param_3;
  uVar5 = param_3[1];
  uVar9 = param_3[2];
  uVar7 = *param_4;
  uVar1 = param_4[1];
  uVar6 = param_4[2];
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Vector3__LerpUnclamped(uVar3,uVar5,uVar9,uVar7,uVar1,uVar6,param_2,0);
  uVar8 = param_3[3];
  uVar3 = param_3[4];
  uVar6 = param_3[5];
  uVar7 = param_3[6];
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar8 = UnityEngine_Quaternion__SlerpUnclamped(uVar8,0);
  uVar4 = param_3[7];
  uVar2 = param_4[7];
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Mathf__LerpUnclamped(uVar4,uVar2,param_2,0);
  this[4] = uVar3;
  this[5] = uVar6;
  this[6] = uVar7;
  this[7] = uVar2;
  *this = uVar1;
  this[1] = uVar5;
  this[2] = uVar9;
  this[3] = uVar8;
  return;
}



