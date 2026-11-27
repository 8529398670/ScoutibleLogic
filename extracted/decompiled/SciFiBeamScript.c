// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: SciFiBeamScript

// 00b250c0  SciFiBeamScript$$Start
//   void SciFiBeamScript__Start (SciFiBeamScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SciFiBeamScript__Start(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  
  if ((bRam0000000001ad887d & 1) == 0) {
    func_0x00876ab4(0x3f6f);
    bRam0000000001ad887d = 1;
    method = extraout_x1;
  }
  uVar3 = *(undefined8 *)(this + 0x78) /*textBeamName*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) != 0) {
    lVar2 = *(long *)(this + 0x18) /*beamLineRendererPrefab*/;
    if (lVar2 == 0) goto LAB_00b25224;
    if (*(uint *)(lVar2 + 0x18) <= *(uint *)(this + 0x30) /*currentBeam*/) {
      uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar3,0);
    }
    lVar2 = *(long *)(lVar2 + (long)(int)*(uint *)(this + 0x30) /*currentBeam*/ * 8 + 0x20);
    if (lVar2 == 0) goto LAB_00b25224;
    plVar4 = *(long **)(this + 0x78) /*textBeamName*/;
    uVar3 = UnityEngine_Object__get_name(lVar2,0);
    if (plVar4 == (long *)0x0) goto LAB_00b25224;
    (**(code **)(*plVar4 + 0x5e0))(plVar4,uVar3,*(undefined8 *)(*plVar4 + 0x5e8));
  }
  uVar3 = *(undefined8 *)(this + 0x68) /*endOffSetSlider*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) != 0) {
    plVar4 = *(long **)(this + 0x68) /*endOffSetSlider*/;
    if (plVar4 == (long *)0x0) goto LAB_00b25224;
    (**(code **)(*plVar4 + 0x420))
              (*(undefined4 *)(this + 0x58) /*beamEndOffset*/,plVar4,*(undefined8 *)(*plVar4 + 0x428));
  }
  uVar3 = *(undefined8 *)(this + 0x70) /*scrollSpeedSlider*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  plVar4 = *(long **)(this + 0x70) /*scrollSpeedSlider*/;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b25210. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0x420))
              (*(undefined4 *)(this + 0x5c) /*textureScrollSpeed*/,plVar4,*(undefined8 *)(*plVar4 + 0x428));
    return;
  }
LAB_00b25224:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b25234  SciFiBeamScript$$Update
//   void SciFiBeamScript__Update (SciFiBeamScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SciFiBeamScript__Update(long this,long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong in_d1;
  ulong in_d2;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 in_d3;
  undefined1 auVar9 [16];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  ulong uStack_d0;
  uint uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  ulong uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam0000000001ad887e & 1) == 0) {
    func_0x00876ab4(0x3f70);
    bRam0000000001ad887e = 1;
  }
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uVar1 = UnityEngine_Input__GetKeyDown(0x1b,0);
  if ((uVar1 & 1) != 0) {
    UnityEngine_Application__Quit(0);
  }
  uVar1 = UnityEngine_Input__GetMouseButtonDown(0,0);
  if ((uVar1 & 1) != 0) {
    lVar2 = *(long *)(this + 0x20) /*beamStartPrefab*/;
    if (lVar2 == 0) goto LAB_00b256b4;
    if (*(uint *)(lVar2 + 0x18) <= *(uint *)(this + 0x30) /*currentBeam*/) {
LAB_00b256b8:
      uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar3,0);
    }
    uVar3 = *(undefined8 *)(lVar2 + (long)(int)*(uint *)(this + 0x30) /*currentBeam*/ * 8 + 0x20);
    uVar5 = 0;
    uVar6 = 0;
    uStack_e0 = 0;
    uStack_e8 = 0;
    func_0x01299d58(0,0,0,&uStack_e8,0);
    if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar4 = UnityEngine_Quaternion__get_identity(0);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar3 = UnityEngine_Object__Instantiate_object_
                      (uStack_e8 & 0xffffffff,uStack_e8._4_4_,uStack_e0,uVar4,uVar5,uVar6,in_d3,
                       uVar3,_Method_UnityEngine_Object_Instantiate_GameObject___);
    lVar2 = *(long *)(this + 0x28) /*beamEndPrefab*/;
    *(undefined8 *)(this + 0x38) /*beamStart*/ = uVar3;
    if (lVar2 == 0) goto LAB_00b256b4;
    if (*(uint *)(lVar2 + 0x18) <= *(uint *)(this + 0x30) /*currentBeam*/) goto LAB_00b256b8;
    uVar3 = *(undefined8 *)(lVar2 + (long)(int)*(uint *)(this + 0x30) /*currentBeam*/ * 8 + 0x20);
    uVar6 = 0;
    uVar7 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    func_0x01299d58(0,0,0,&uStack_c0,0);
    uVar5 = UnityEngine_Quaternion__get_identity(0);
    uVar3 = UnityEngine_Object__Instantiate_object_
                      (uStack_c0 & 0xffffffff,uStack_c0._4_4_,uStack_b8,uVar5,uVar6,uVar7,uVar4,
                       uVar3,_Method_UnityEngine_Object_Instantiate_GameObject___);
    lVar2 = *(long *)(this + 0x18) /*beamLineRendererPrefab*/;
    *(undefined8 *)(this + 0x40) /*beamEnd*/ = uVar3;
    if (lVar2 == 0) goto LAB_00b256b4;
    if (*(uint *)(lVar2 + 0x18) <= *(uint *)(this + 0x30) /*currentBeam*/) goto LAB_00b256b8;
    uVar3 = *(undefined8 *)(lVar2 + (long)(int)*(uint *)(this + 0x30) /*currentBeam*/ * 8 + 0x20);
    uVar4 = 0;
    uVar7 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    func_0x01299d58(0,0,0,&uStack_d0,0);
    uVar6 = UnityEngine_Quaternion__get_identity(0);
    in_d1 = uStack_d0 >> 0x20;
    in_d2 = (ulong)uStack_c8;
    lVar2 = UnityEngine_Object__Instantiate_object_
                      (uStack_d0 & 0xffffffff,in_d1,in_d2,uVar6,uVar4,uVar7,uVar5,uVar3,
                       _Method_UnityEngine_Object_Instantiate_GameObject___);
    *(long *)(this + 0x48) /*beam*/ = lVar2;
    if (lVar2 == 0) goto LAB_00b256b4;
    uVar3 = UnityEngine_GameObject__GetComponent_object_
                      (lVar2,_Method_UnityEngine_GameObject_GetComponent_LineRenderer___);
    *(undefined8 *)(this + 0x50) /*line*/ = uVar3;
  }
  uVar1 = UnityEngine_Input__GetMouseButtonUp(0,0);
  if ((uVar1 & 1) != 0) {
    uVar3 = *(undefined8 *)(this + 0x38) /*beamStart*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Object__Destroy(uVar3,0);
    UnityEngine_Object__Destroy(*(undefined8 *)(this + 0x40) /*beamEnd*/,0);
    UnityEngine_Object__Destroy(*(undefined8 *)(this + 0x48) /*beam*/,0);
  }
  uVar1 = UnityEngine_Input__GetMouseButton(0,0);
  if ((uVar1 & 1) == 0) {
LAB_00b2563c:
    auVar9 = UnityEngine_Input__GetKeyDown(0x113,0);
    if ((auVar9._0_8_ & 1) != 0) {
      SciFiBeamScript__nextBeam(this,auVar9._8_8_);
    }
    auVar9 = UnityEngine_Input__GetKeyDown(100,0);
    if ((auVar9._0_8_ & 1) != 0) {
      SciFiBeamScript__nextBeam(this,auVar9._8_8_);
    }
    auVar9 = UnityEngine_Input__GetKeyDown(0x61,0);
    lVar2 = auVar9._8_8_;
    if (((auVar9._0_8_ & 1) != 0) ||
       (auVar9 = UnityEngine_Input__GetKeyDown(0x114,0), lVar2 = auVar9._8_8_,
       (auVar9._0_8_ & 1) != 0)) {
      SciFiBeamScript__previousBeam(this,lVar2);
    }
    return;
  }
  lVar2 = UnityEngine_Camera__get_main(0);
  UnityEngine_Input__get_mousePosition(0);
  if (lVar2 != 0) {
    UnityEngine_Camera__ScreenPointToRay(&uStack_e8,lVar2,0);
    uStack_78 = CONCAT44(uStack_dc,uStack_e0);
    uStack_70 = uStack_d8;
    uStack_80 = uStack_e8;
    uVar3 = func_0x00f4f358(&uStack_80,0);
    uVar1 = in_d1;
    uVar8 = in_d2;
    uVar5 = func_0x00f4f34c(&uStack_80,0);
    uVar1 = UnityEngine_Physics__Raycast(uVar3,in_d1,in_d2,uVar5,uVar1,uVar8,&uStack_b0,0);
    if ((uVar1 & 1) == 0) goto LAB_00b2563c;
    uVar3 = func_0x013227e0(&uStack_b0,0);
    uVar1 = in_d1;
    uVar8 = in_d2;
    lVar2 = UnityEngine_Component__get_transform(this,0);
    if (lVar2 != 0) {
      uVar5 = UnityEngine_Transform__get_position(lVar2,0);
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Vector3__op_Subtraction(uVar3,in_d1,in_d2,uVar5,uVar1,uVar8,0);
      lVar2 = UnityEngine_Component__get_transform(this,0);
      if (lVar2 != 0) {
        UnityEngine_Transform__get_position(lVar2,0);
        SciFiBeamScript__ShootBeamInDir(this);
        goto LAB_00b2563c;
      }
    }
  }
LAB_00b256b4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b256c4  SciFiBeamScript$$ShootBeamInDir
//   void SciFiBeamScript__ShootBeamInDir (SciFiBeamScript_o* __this, UnityEngine_Vector3_o start, UnityEngine_Vector3_o dir, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SciFiBeamScript__ShootBeamInDir
               (ulong this,undefined8 param_2,ulong param_3,undefined8 param_4,undefined8 param_5
               ,undefined8 param_6,long param_7)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 uVar11;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_80;
  uint uStack_7c;
  uint uStack_78;
  ulong uStack_28;
  
  uStack_80 = (undefined4)param_4;
  uStack_7c = (uint)param_5;
  uStack_78 = (uint)param_6;
  if ((bRam0000000001ad8881 & 1) == 0) {
    func_0x00876ab4(0x3f6e);
    bRam0000000001ad8881 = 1;
  }
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  if (*(long *)(param_7 + 0x50) != 0) {
    UnityEngine_LineRenderer__set_positionCount(*(long *)(param_7 + 0x50),2,0);
    if (*(long *)(param_7 + 0x50) != 0) {
      UnityEngine_LineRenderer__SetPosition(this,param_2,param_3,*(long *)(param_7 + 0x50),0,0);
      if ((*(long *)(param_7 + 0x38) != 0) &&
         (lVar1 = UnityEngine_GameObject__get_transform(*(long *)(param_7 + 0x38),0), lVar1 != 0)) {
        UnityEngine_Transform__set_position(this,param_2,param_3,lVar1,0);
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        UnityEngine_Vector3__get_zero(0);
        uVar8 = param_2;
        uVar9 = param_3;
        uVar2 = UnityEngine_Physics__Raycast
                          (this,param_2,param_3,param_4,param_5,param_6,&uStack_b0,0);
        if ((uVar2 & 1) == 0) {
          lVar1 = UnityEngine_Component__get_transform(param_7,0);
          if (lVar1 == 0) goto LAB_00b25b18;
          uVar7 = UnityEngine_Transform__get_position(lVar1,0);
          uVar11 = uStack_80;
          uVar2 = (ulong)uStack_7c;
          uVar10 = (ulong)uStack_78;
          if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar5 = UnityEngine_Vector3__op_Multiply(uVar11,uVar2,uVar10,0x42c80000,0);
          uVar7 = UnityEngine_Vector3__op_Addition(uVar7,uVar8,uVar9,uVar5,uVar2,uVar10,0);
        }
        else {
          uVar5 = func_0x013227e0(&uStack_b0,0);
          uVar7 = uVar8;
          uVar2 = uVar9;
          uVar6 = func_0x0129d28c(&uStack_80,0);
          uVar11 = *(undefined4 *)(param_7 + 0x58);
          if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar6 = UnityEngine_Vector3__op_Multiply(uVar6,uVar7,uVar2,uVar11,0);
          uVar7 = UnityEngine_Vector3__op_Subtraction(uVar5,uVar8,uVar9,uVar6,uVar7,uVar2,0);
          param_3 = param_3 & 0xffffffff;
        }
        if (*(long *)(param_7 + 0x40) != 0) {
          lVar1 = UnityEngine_GameObject__get_transform(*(long *)(param_7 + 0x40),0);
          if (lVar1 != 0) {
            UnityEngine_Transform__set_position(uVar7,uVar8,uVar9,lVar1,0);
            if (*(long *)(param_7 + 0x50) != 0) {
              UnityEngine_LineRenderer__SetPosition(uVar7,uVar8,uVar9,*(long *)(param_7 + 0x50),1,0)
              ;
              if (*(long *)(param_7 + 0x38) != 0) {
                lVar1 = UnityEngine_GameObject__get_transform(*(long *)(param_7 + 0x38),0);
                if (((*(long *)(param_7 + 0x40) != 0) &&
                    (lVar3 = UnityEngine_GameObject__get_transform(*(long *)(param_7 + 0x40),0),
                    lVar3 != 0)) && (UnityEngine_Transform__get_position(lVar3,0), lVar1 != 0)) {
                  UnityEngine_Transform__LookAt(lVar1,0);
                  if (*(long *)(param_7 + 0x40) != 0) {
                    lVar1 = UnityEngine_GameObject__get_transform(*(long *)(param_7 + 0x40),0);
                    if (((*(long *)(param_7 + 0x38) != 0) &&
                        (lVar3 = UnityEngine_GameObject__get_transform(*(long *)(param_7 + 0x38),0),
                        lVar3 != 0)) && (UnityEngine_Transform__get_position(lVar3,0), lVar1 != 0))
                    {
                      UnityEngine_Transform__LookAt(lVar1,0);
                      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
                        func_0x00876b60();
                      }
                      fVar4 = (float)UnityEngine_Vector3__Distance
                                               (this & 0xffffffff,param_2,param_3,uVar7,uVar8,
                                                uVar9,0);
                      if (*(long *)(param_7 + 0x50) != 0) {
                        lVar1 = UnityEngine_Renderer__get_sharedMaterial
                                          (*(long *)(param_7 + 0x50),0);
                        uStack_28 = 0;
                        func_0x0129bc74(fVar4 / *(float *)(param_7 + 0x60),0x3f800000,&uStack_28,0);
                        if (lVar1 != 0) {
                          uVar9 = uStack_28 >> 0x20;
                          UnityEngine_Material__set_mainTextureScale
                                    (uStack_28 & 0xffffffff,uVar9,lVar1,0);
                          if ((*(long *)(param_7 + 0x50) != 0) &&
                             (lVar1 = UnityEngine_Renderer__get_sharedMaterial
                                                (*(long *)(param_7 + 0x50),0), lVar1 != 0)) {
                            uVar8 = UnityEngine_Material__get_mainTextureOffset(lVar1,0);
                            fVar4 = (float)UnityEngine_Time__get_deltaTime(0);
                            uStack_b8 = 0;
                            func_0x0129bc74(fVar4 * *(float *)(param_7 + 0x5c),0,&uStack_b8,0);
                            if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0)
                               && (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
                              func_0x00876b60();
                            }
                            UnityEngine_Vector2__op_Subtraction
                                      (uVar8,uVar9,uStack_b8 & 0xffffffff,uStack_b8._4_4_,0);
                            UnityEngine_Material__set_mainTextureOffset(lVar1,0);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00b25b18:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b25b1c  SciFiBeamScript$$nextBeam
//   void SciFiBeamScript__nextBeam (SciFiBeamScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SciFiBeamScript__nextBeam(long this,long method)

{
  int iVar1;
  ulong uVar2;
  long extraout_x1;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  
  if ((bRam0000000001ad887f & 1) == 0) {
    func_0x00876ab4(0x3f71);
    bRam0000000001ad887f = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x18) /*beamLineRendererPrefab*/ != 0) {
    iVar1 = 0;
    if (*(int *)(this + 0x30) /*currentBeam*/ < *(int *)(*(long *)(this + 0x18) /*beamLineRendererPrefab*/ + 0x18) + -1) {
      iVar1 = *(int *)(this + 0x30) /*currentBeam*/ + 1;
    }
    *(int *)(this + 0x30) /*currentBeam*/ = iVar1;
    uVar5 = *(undefined8 *)(this + 0x78) /*textBeamName*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
    }
    uVar2 = UnityEngine_Object__op_Implicit(uVar5,0);
    if ((uVar2 & 1) == 0) {
      return;
    }
    lVar3 = *(long *)(this + 0x18) /*beamLineRendererPrefab*/;
    if (lVar3 != 0) {
      if (*(uint *)(lVar3 + 0x18) <= *(uint *)(this + 0x30) /*currentBeam*/) {
        uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar5,0);
      }
      lVar3 = *(long *)(lVar3 + (long)(int)*(uint *)(this + 0x30) /*currentBeam*/ * 8 + 0x20);
      if (lVar3 != 0) {
        plVar4 = *(long **)(this + 0x78) /*textBeamName*/;
        uVar5 = UnityEngine_Object__get_name(lVar3,0);
        if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b25bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar4 + 0x5e0))(plVar4,uVar5,*(undefined8 *)(*plVar4 + 0x5e8));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b25c14  SciFiBeamScript$$previousBeam
//   void SciFiBeamScript__previousBeam (SciFiBeamScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SciFiBeamScript__previousBeam(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  
  if ((bRam0000000001ad8880 & 1) == 0) {
    func_0x00876ab4(0x3f72);
    bRam0000000001ad8880 = 1;
    method = extraout_x1;
  }
  iVar2 = *(int *)(this + 0x30) /*currentBeam*/;
  if (iVar2 < 1) {
    if (*(long *)(this + 0x18) /*beamLineRendererPrefab*/ == 0) goto LAB_00b25cfc;
    iVar2 = *(int *)(*(long *)(this + 0x18) /*beamLineRendererPrefab*/ + 0x18);
  }
  *(int *)(this + 0x30) /*currentBeam*/ = iVar2 + -1;
  uVar5 = *(undefined8 *)(this + 0x78) /*textBeamName*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar5,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  lVar3 = *(long *)(this + 0x18) /*beamLineRendererPrefab*/;
  if (lVar3 != 0) {
    if (*(uint *)(lVar3 + 0x18) <= *(uint *)(this + 0x30) /*currentBeam*/) {
      uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar5,0);
    }
    lVar3 = *(long *)(lVar3 + (long)(int)*(uint *)(this + 0x30) /*currentBeam*/ * 8 + 0x20);
    if (lVar3 != 0) {
      plVar4 = *(long **)(this + 0x78) /*textBeamName*/;
      uVar5 = UnityEngine_Object__get_name(lVar3,0);
      if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b25cec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 0x5e0))(plVar4,uVar5,*(undefined8 *)(*plVar4 + 0x5e8));
        return;
      }
    }
  }
LAB_00b25cfc:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b25d0c  SciFiBeamScript$$UpdateEndOffset
//   void SciFiBeamScript__UpdateEndOffset (SciFiBeamScript_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SciFiBeamScript__UpdateEndOffset(long this,long method)

{
  long *plVar1;
  undefined4 uVar2;
  
  plVar1 = *(long **)(this + 0x68) /*endOffSetSlider*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = (**(code **)(*plVar1 + 0x410))(plVar1,*(undefined8 *)(*plVar1 + 0x418));
  *(undefined4 *)(this + 0x58) /*beamEndOffset*/ = uVar2;
  return;
}



// 00b25d48  SciFiBeamScript$$UpdateScrollSpeed
//   void SciFiBeamScript__UpdateScrollSpeed (SciFiBeamScript_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SciFiBeamScript__UpdateScrollSpeed(long this,long method)

{
  long *plVar1;
  undefined4 uVar2;
  
  plVar1 = *(long **)(this + 0x70) /*scrollSpeedSlider*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = (**(code **)(*plVar1 + 0x410))(plVar1,*(undefined8 *)(*plVar1 + 0x418));
  *(undefined4 *)(this + 0x5c) /*textureScrollSpeed*/ = uVar2;
  return;
}



// 00b25d84  SciFiBeamScript$$.ctor
//   void SciFiBeamScript___ctor (SciFiBeamScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SciFiBeamScript___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x60) /*textureLengthScale*/ = 0x40400000;
  *(undefined8 *)(this + 0x58) /*beamEndOffset*/ = 0x410000003f800000;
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



