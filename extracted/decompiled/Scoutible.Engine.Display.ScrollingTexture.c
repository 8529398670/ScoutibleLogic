// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Display.ScrollingTexture

// 00b2a8d4  Scoutible.Engine.Display.ScrollingTexture$$OnEnable
//   void Scoutible_Engine_Display_ScrollingTexture__OnEnable (Scoutible_Engine_Display_ScrollingTexture_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ScrollingTexture__OnEnable(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  
  if ((bRam0000000001ad88c0 & 1) == 0) {
    func_0x00876ab4(0x4022);
    bRam0000000001ad88c0 = 1;
    method = extraout_x1;
  }
  uVar3 = *(undefined8 *)(this + 0x18) /*_targetRenderer*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    lVar2 = UnityEngine_Component__GetComponent_object_
                      (this,_Method_UnityEngine_Component_GetComponent_Renderer___);
    *(long *)(this + 0x18) /*_targetRenderer*/ = lVar2;
  }
  else {
    lVar2 = *(long *)(this + 0x18) /*_targetRenderer*/;
  }
  if ((lVar2 == 0) || (lVar2 = UnityEngine_Renderer__get_materials(lVar2,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(uint *)(lVar2 + 0x18) <= *(uint *)(this + 0x20) /*_materialIndex*/) {
    uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar3,0);
  }
  *(undefined8 *)(this + 0x38) /*_targetMaterial*/ =
       *(undefined8 *)(lVar2 + (long)(int)*(uint *)(this + 0x20) /*_materialIndex*/ * 8 + 0x20);
  return;
}



// 00b2a9a8  Scoutible.Engine.Display.ScrollingTexture$$LateUpdate
//   void Scoutible_Engine_Display_ScrollingTexture__LateUpdate (Scoutible_Engine_Display_ScrollingTexture_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ScrollingTexture__LateUpdate(long this,long method)

{
  long extraout_x1;
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [8];
  
  if ((bRam0000000001ad88c1 & 1) == 0) {
    func_0x00876ab4(0x4021);
    bRam0000000001ad88c1 = 1;
    method = extraout_x1;
  }
  uVar3 = *(undefined4 *)(this + 0x30) /*velocity*/;
  uVar4 = *(undefined4 *)(this + 0x34);
  uVar2 = UnityEngine_Time__get_deltaTime(0,method);
  if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Vector2__op_Multiply(uVar3,uVar4,uVar2,0);
  lVar1 = *(long *)(this + 0x38) /*_targetMaterial*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = *(undefined8 *)(this + 0x28) /*_textureName*/;
  UnityEngine_Material__GetTextureOffset(lVar1,uVar2,0);
  UnityEngine_Vector2__op_Addition(0);
  uVar3 = UnityEngine_Shader__PropertyToID(uVar2,0,0);
  if (pcRam0000000001adb3c8 == (code *)0x0) {
    pcRam0000000001adb3c8 = (code *)func_0x00876a68(&UNK_0146a2a4);
  }
  (*pcRam0000000001adb3c8)(lVar1,uVar3,auStack_38 + 0x10);
  return;
}



// 00b2aa80  Scoutible.Engine.Display.ScrollingTexture$$.ctor
//   void Scoutible_Engine_Display_ScrollingTexture___ctor (Scoutible_Engine_Display_ScrollingTexture_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_ScrollingTexture___ctor(long this,long method)

{
  undefined8 uStack_28;
  
  if ((bRam0000000001ad88c2 & 1) == 0) {
    func_0x00876ab4(0x4023);
    bRam0000000001ad88c2 = 1;
  }
  *(undefined8 *)(this + 0x28) /*_textureName*/ = _STR__MainTex;
  uStack_28 = 0;
  func_0x0129bc74(0x3f800000,0,&uStack_28,0);
  *(undefined8 *)(this + 0x30) /*velocity*/ = uStack_28;
  UnityEngine_MonoBehaviour___ctor(this,0);
  return;
}



