// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.UI.RenderToImage

// 009eb9f8  Scoutible.Engine.UI.RenderToImage$$Awake
//   void Scoutible_Engine_UI_RenderToImage__Awake (Scoutible_Engine_UI_RenderToImage_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_RenderToImage__Awake(long this,long method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long extraout_x1;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  if ((bRam0000000001ad7b27 & 1) == 0) {
    func_0x00876ab4(0x3c5c);
    bRam0000000001ad7b27 = 1;
    method = extraout_x1;
  }
  uVar6 = *(undefined8 *)(this + 0x18) /*_image*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar3 = UnityEngine_Object__op_Equality(uVar6,0,0);
  if ((uVar3 & 1) == 0) {
    if ((0 < *(int *)(this + 0x30) /*_resolution*/) && (0 < *(int *)(this + 0x34))) {
      uVar6 = *(undefined8 *)(this + 0x20) /*_shader*/;
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar3 = UnityEngine_Object__op_Equality(uVar6,0,0);
      if ((uVar3 & 1) != 0) {
        uVar6 = UnityEngine_Shader__Find(_STR_Unlit_Texture,0);
        *(undefined8 *)(this + 0x20) /*_shader*/ = uVar6;
      }
      uVar6 = UnityEngine_Component__GetComponent_object_
                        (this,_Method_UnityEngine_Component_GetComponent_Camera___);
      *(undefined8 *)(this + 0x38) /*_camera*/ = uVar6;
      uVar1 = *(undefined4 *)(this + 0x30) /*_resolution*/;
      uVar2 = *(undefined4 *)(this + 0x34);
      lVar4 = func_0x00876b7c(_UnityEngine_RenderTexture_TypeInfo);
      UnityEngine_RenderTexture___ctor(lVar4,uVar1,uVar2,0,0);
      *(long *)(this + 0x40) /*_texture*/ = lVar4;
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (pcRam0000000001adc040 == (code *)0x0) {
        pcRam0000000001adc040 = (code *)func_0x00876a68(&UNK_0146e25e);
      }
                    /* WARNING: Could not recover jumptable at 0x00f58980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adc040)(lVar4,0x18);
      return;
    }
    uVar6 = func_0x00876b7c(_UnityEngine_UnityException_TypeInfo);
    puVar5 = (undefined8 *)&STR_Resolution_must_be_non_zero_;
  }
  else {
    uVar6 = func_0x00876b7c(_UnityEngine_UnityException_TypeInfo);
    puVar5 = (undefined8 *)&STR_Target_image_cannot_be_null_;
  }
  UnityEngine_UnityException___ctor(uVar6,*puVar5,0);
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar6,_Method_Scoutible_Engine_UI_RenderToImage_Awake__);
}



// 009ebb8c  Scoutible.Engine.UI.RenderToImage$$OnEnable
//   void Scoutible_Engine_UI_RenderToImage__OnEnable (Scoutible_Engine_UI_RenderToImage_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_RenderToImage__OnEnable(long this,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long *plVar5;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong extraout_x1_02;
  ulong extraout_x1_03;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  if ((bRam0000000001ad7b28 & 1) == 0) {
    func_0x00876ab4(0x3c5e);
    bRam0000000001ad7b28 = 1;
    method = extraout_x1;
  }
  auVar8._8_8_ = 0;
  auVar8._0_8_ = method;
  auVar8 = auVar8 << 0x40;
  if (*(long *)(this + 0x40) /*_texture*/ != 0) {
    UnityEngine_RenderTexture__Create(*(long *)(this + 0x40) /*_texture*/,0);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = extraout_x1_00;
    auVar8 = auVar4 << 0x40;
    if (*(long *)(this + 0x38) /*_camera*/ != 0) {
      lVar6 = *(long *)(this + 0x40) /*_texture*/;
      auVar8 = UnityEngine_Object__get_name(*(long *)(this + 0x38) /*_camera*/,0);
      if (lVar6 != 0) {
        UnityEngine_Object__set_name(lVar6,auVar8._0_8_,0);
        uVar7 = *(undefined8 *)(this + 0x20) /*_shader*/;
        lVar6 = func_0x00876b7c(_UnityEngine_Material_TypeInfo);
        auVar8 = UnityEngine_Material___ctor(lVar6,uVar7,0);
        *(long *)(this + 0x48) /*_material*/ = lVar6;
        if (lVar6 != 0) {
          UnityEngine_Material__SetTexture
                    (lVar6,*(undefined8 *)(this + 0x28) /*_shaderTextureName*/,*(undefined8 *)(this + 0x40) /*_texture*/,0);
          auVar1._8_8_ = 0;
          auVar1._0_8_ = extraout_x1_01;
          auVar8 = auVar1 << 0x40;
          if (*(long *)(this + 0x38) /*_camera*/ != 0) {
            lVar6 = *(long *)(this + 0x48) /*_material*/;
            auVar8 = UnityEngine_Object__get_name(*(long *)(this + 0x38) /*_camera*/,0);
            if (lVar6 != 0) {
              UnityEngine_Object__set_name(lVar6,auVar8._0_8_,0);
              plVar5 = *(long **)(this + 0x18) /*_image*/;
              auVar2._8_8_ = 0;
              auVar2._0_8_ = extraout_x1_02;
              auVar8 = auVar2 << 0x40;
              if (plVar5 != (long *)0x0) {
                (**(code **)(*plVar5 + 0x340))
                          (plVar5,*(undefined8 *)(this + 0x48) /*_material*/,*(undefined8 *)(*plVar5 + 0x348));
                lVar6 = *(long *)(this + 0x38) /*_camera*/;
                auVar3._8_8_ = 0;
                auVar3._0_8_ = extraout_x1_03;
                auVar8 = auVar3 << 0x40;
                if (lVar6 != 0) {
                  uVar7 = *(undefined8 *)(this + 0x40) /*_texture*/;
                  if (pcRam0000000001adaed0 == (code *)0x0) {
                    pcRam0000000001adaed0 = (code *)func_0x00876a68(&UNK_01467f04);
                  }
                    /* WARNING: Could not recover jumptable at 0x00ea0264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam0000000001adaed0)(lVar6,uVar7);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar8._0_8_,auVar8._8_8_);
}



// 009ebca4  Scoutible.Engine.UI.RenderToImage$$OnDisable
//   void Scoutible_Engine_UI_RenderToImage__OnDisable (Scoutible_Engine_UI_RenderToImage_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_RenderToImage__OnDisable(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  long *plVar4;
  
  if ((bRam0000000001ad7b29 & 1) == 0) {
    func_0x00876ab4(0x3c5d);
    bRam0000000001ad7b29 = 1;
    method = extraout_x1;
  }
  uVar3 = *(undefined8 *)(this + 0x18) /*_image*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Inequality(uVar3,0,0);
  if ((uVar1 & 1) != 0) {
    plVar4 = *(long **)(this + 0x18) /*_image*/;
    if (plVar4 == (long *)0x0) goto LAB_009ebe00;
    uVar3 = (**(code **)(*plVar4 + 800))(plVar4,*(undefined8 *)(*plVar4 + 0x328));
    (**(code **)(*plVar4 + 0x340))(plVar4,uVar3,*(undefined8 *)(*plVar4 + 0x348));
  }
  uVar3 = *(undefined8 *)(this + 0x48) /*_material*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Inequality(uVar3,0,0);
  if ((uVar1 & 1) != 0) {
    if (*(long *)(this + 0x48) /*_material*/ == 0) goto LAB_009ebe00;
    UnityEngine_Material__SetTexture(*(long *)(this + 0x48) /*_material*/,*(undefined8 *)(this + 0x28) /*_shaderTextureName*/,0,0);
    *(undefined8 *)(this + 0x48) /*_material*/ = 0;
  }
  uVar3 = *(undefined8 *)(this + 0x38) /*_camera*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) != 0) {
    if (*(long *)(this + 0x38) /*_camera*/ == 0) goto LAB_009ebe00;
    UnityEngine_Camera__set_targetTexture(*(long *)(this + 0x38) /*_camera*/,0,0);
  }
  if (*(long *)(this + 0x40) /*_texture*/ != 0) {
    UnityEngine_RenderTexture__DiscardContents(*(long *)(this + 0x40) /*_texture*/,0);
    lVar2 = *(long *)(this + 0x40) /*_texture*/;
    if (lVar2 != 0) {
      if (pcRam0000000001adc020 == (code *)0x0) {
        pcRam0000000001adc020 = (code *)func_0x00876a68(&UNK_0146e170);
      }
                    /* WARNING: Could not recover jumptable at 0x00f58664. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adc020)(lVar2);
      return;
    }
  }
LAB_009ebe00:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ebe04  Scoutible.Engine.UI.RenderToImage$$Refresh
//   void Scoutible_Engine_UI_RenderToImage__Refresh (Scoutible_Engine_UI_RenderToImage_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_RenderToImage__Refresh(long this,long method)

{
  ulong uVar1;
  
  uVar1 = UnityEngine_Behaviour__get_isActiveAndEnabled(this,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  (**(code **)(*(long *)this + 400))(this,*(undefined8 *)(*(long *)this + 0x198));
                    /* WARNING: Could not recover jumptable at 0x009ebe44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x180))(this,*(undefined8 *)(*(long *)this + 0x188));
  return;
}



// 009ebe54  Scoutible.Engine.UI.RenderToImage$$.ctor
//   void Scoutible_Engine_UI_RenderToImage___ctor (Scoutible_Engine_UI_RenderToImage_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_RenderToImage___ctor(long this,long method)

{
  undefined8 uStack_28;
  
  if ((bRam0000000001ad7b2a & 1) == 0) {
    func_0x00876ab4(0x3c5f);
    bRam0000000001ad7b2a = 1;
  }
  *(undefined8 *)(this + 0x28) /*_shaderTextureName*/ = _STR__MainTex;
  uStack_28 = 0;
  func_0x00b2ce8c(&uStack_28,0x20,0x20,0);
  *(undefined8 *)(this + 0x30) /*_resolution*/ = uStack_28;
  UnityEngine_MonoBehaviour___ctor(this,0);
  return;
}



