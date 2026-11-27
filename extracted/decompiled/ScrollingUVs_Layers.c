// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: ScrollingUVs_Layers

// 009b1f0c  ScrollingUVs_Layers$$LateUpdate
//   void ScrollingUVs_Layers__LateUpdate (ScrollingUVs_Layers_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollingUVs_Layers__LateUpdate(long this,long method)

{
  long lVar1;
  ulong uVar2;
  long extraout_x1;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_48 [8];
  
  if ((bRam0000000001ad794c & 1) == 0) {
    func_0x00876ab4(0x4024);
    bRam0000000001ad794c = 1;
    method = extraout_x1;
  }
  uVar4 = *(undefined4 *)(this + 0x28) /*uvOffset*/;
  uVar5 = *(undefined4 *)(this + 0x2c);
  uVar6 = *(undefined4 *)(this + 0x18) /*uvAnimationRate*/;
  uVar2 = (ulong)*(uint *)(this + 0x1c);
  uVar3 = UnityEngine_Time__get_deltaTime(0,method);
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = UnityEngine_Vector2__op_Multiply(uVar6,uVar2,uVar3,0);
  uVar4 = UnityEngine_Vector2__op_Addition(uVar4,uVar5,uVar3,uVar2,0);
  *(undefined4 *)(this + 0x28) /*uvOffset*/ = uVar4;
  *(undefined4 *)(this + 0x2c) = uVar5;
  lVar1 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_Renderer___);
  if (lVar1 != 0) {
    uVar2 = UnityEngine_Renderer__get_enabled(lVar1,0);
    if ((uVar2 & 1) == 0) {
      return;
    }
    lVar1 = UnityEngine_Component__GetComponent_object_
                      (this,_Method_UnityEngine_Component_GetComponent_Renderer___);
    if ((lVar1 != 0) && (lVar1 = UnityEngine_Renderer__get_material(lVar1,0), lVar1 != 0)) {
      uVar5 = UnityEngine_Shader__PropertyToID(*(undefined8 *)(this + 0x20) /*textureName*/,0,0);
      if (pcRam0000000001adb3c8 == (code *)0x0) {
        pcRam0000000001adb3c8 = (code *)func_0x00876a68(&UNK_0146a2a4);
      }
      (*pcRam0000000001adb3c8)(lVar1,uVar5,auStack_48 + 0x20);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009b2030  ScrollingUVs_Layers$$.ctor
//   void ScrollingUVs_Layers___ctor (ScrollingUVs_Layers_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollingUVs_Layers___ctor(long this,long method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad794d & 1) == 0) {
    func_0x00876ab4(0x4025);
    bRam0000000001ad794d = 1;
  }
  uVar2 = 0;
  uStack_28 = 0;
  func_0x0129bc74(0x3f800000,&uStack_28,0);
  *(undefined8 *)(this + 0x18) /*uvAnimationRate*/ = uStack_28;
  *(undefined8 *)(this + 0x20) /*textureName*/ = _STR__MainTex;
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Vector2__get_zero(0);
  *(undefined4 *)(this + 0x28) /*uvOffset*/ = uVar1;
  *(undefined4 *)(this + 0x2c) = uVar2;
  UnityEngine_MonoBehaviour___ctor(this,0);
  return;
}



