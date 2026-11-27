// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: UniqueShadow

// 00cb3f40  UniqueShadow$$SetDownscale
//   void UniqueShadow__SetDownscale (UniqueShadow_o* this, int32_t downscale, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow__SetDownscale(long this,int downscale,long method)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  if ((bRam0000000001ad99be & 1) == 0) {
    func_0x00876ab4(0x5174);
    bRam0000000001ad99be = 1;
  }
  *(int *)(this + 0x50) /*m_downscale*/ = downscale;
  uVar4 = *(undefined8 *)(this + 0x68) /*m_shadowTexture*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  auVar5 = UnityEngine_Object__op_Implicit(uVar4,0);
  if ((auVar5._0_8_ & 1) == 0) {
    return;
  }
  UniqueShadow__ReleaseTarget(this,auVar5._8_8_);
  if ((bRam0000000001ad99c2 & 1) == 0) {
    func_0x00876ab4(0x516a);
    bRam0000000001ad99c2 = 1;
  }
  iVar1 = *(int *)(this + 0x20) /*shadowMapSize*/;
  uVar2 = *(uint *)(this + 0x50) /*m_downscale*/;
  lVar3 = func_0x00876b7c(_UnityEngine_RenderTexture_TypeInfo);
  iVar1 = iVar1 >> (uVar2 & 0x1f);
  UnityEngine_RenderTexture___ctor(lVar3,iVar1,iVar1,0x10,3,1,0);
  *(long *)(this + 0x68) /*m_shadowTexture*/ = lVar3;
  if (lVar3 != 0) {
    UnityEngine_Texture__set_filterMode(lVar3,1,0);
    if (*(long *)(this + 0x68) /*m_shadowTexture*/ != 0) {
      UnityEngine_RenderTexture__set_useMipMap(*(long *)(this + 0x68) /*m_shadowTexture*/,0,0);
      if (*(long *)(this + 0x68) /*m_shadowTexture*/ != 0) {
        UnityEngine_RenderTexture__set_autoGenerateMips(*(long *)(this + 0x68) /*m_shadowTexture*/,0,0);
        lVar3 = *(long *)(this + 0xb0) /*m_shadowCamera*/;
        if (lVar3 != 0) {
          uVar4 = *(undefined8 *)(this + 0x68) /*m_shadowTexture*/;
          if (pcRam0000000001adaed0 == (code *)0x0) {
            pcRam0000000001adaed0 = (code *)func_0x00876a68(&UNK_01467f04);
          }
                    /* WARNING: Could not recover jumptable at 0x00ea0264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000001adaed0)(lVar3,uVar4);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb3fe0  UniqueShadow$$ReleaseTarget
//   void UniqueShadow__ReleaseTarget (UniqueShadow_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow__ReleaseTarget(long this,long method)

{
  long extraout_x1;
  undefined8 uVar1;
  
  if ((bRam0000000001ad99c3 & 1) == 0) {
    func_0x00876ab4(0x5173);
    bRam0000000001ad99c3 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0xb0) /*m_shadowCamera*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  UnityEngine_Camera__set_targetTexture(*(long *)(this + 0xb0) /*m_shadowCamera*/,0,0);
  uVar1 = *(undefined8 *)(this + 0x68) /*m_shadowTexture*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Object__DestroyImmediate(uVar1,0);
  *(undefined8 *)(this + 0x68) /*m_shadowTexture*/ = 0;
  return;
}



// 00cb406c  UniqueShadow$$AllocateTarget
//   void UniqueShadow__AllocateTarget (UniqueShadow_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow__AllocateTarget(long this,long method)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long extraout_x1;
  undefined8 uVar4;
  
  if ((bRam0000000001ad99c2 & 1) == 0) {
    func_0x00876ab4(0x516a);
    bRam0000000001ad99c2 = 1;
    method = extraout_x1;
  }
  iVar1 = *(int *)(this + 0x20) /*shadowMapSize*/;
  uVar2 = *(uint *)(this + 0x50) /*m_downscale*/;
  lVar3 = func_0x00876b7c(_UnityEngine_RenderTexture_TypeInfo,method);
  iVar1 = iVar1 >> (uVar2 & 0x1f);
  UnityEngine_RenderTexture___ctor(lVar3,iVar1,iVar1,0x10,3,1,0);
  *(long *)(this + 0x68) /*m_shadowTexture*/ = lVar3;
  if (lVar3 != 0) {
    UnityEngine_Texture__set_filterMode(lVar3,1,0);
    if (*(long *)(this + 0x68) /*m_shadowTexture*/ != 0) {
      UnityEngine_RenderTexture__set_useMipMap(*(long *)(this + 0x68) /*m_shadowTexture*/,0,0);
      if (*(long *)(this + 0x68) /*m_shadowTexture*/ != 0) {
        UnityEngine_RenderTexture__set_autoGenerateMips(*(long *)(this + 0x68) /*m_shadowTexture*/,0,0);
        lVar3 = *(long *)(this + 0xb0) /*m_shadowCamera*/;
        if (lVar3 != 0) {
          uVar4 = *(undefined8 *)(this + 0x68) /*m_shadowTexture*/;
          if (pcRam0000000001adaed0 == (code *)0x0) {
            pcRam0000000001adaed0 = (code *)func_0x00876a68(&UNK_01467f04);
          }
                    /* WARNING: Could not recover jumptable at 0x00ea0264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000001adaed0)(lVar3,uVar4);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb4140  UniqueShadow$$Awake
//   void UniqueShadow__Awake (UniqueShadow_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow__Awake(long this,long method)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long extraout_x1;
  long extraout_x1_00;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  ulong uStack_e0;
  ulong uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_78;
  
  if ((bRam0000000001ad99bf & 1) == 0) {
    func_0x00876ab4(0x516b);
    bRam0000000001ad99bf = 1;
    method = extraout_x1;
  }
  lStack_78 = 0;
  uVar9 = **(undefined8 **)(_UniqueShadow_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  auVar18 = UnityEngine_Object__op_Implicit(uVar9,0);
  lVar10 = auVar18._8_8_;
  if ((auVar18._0_8_ & 1) == 0) {
    uVar9 = func_0x00876b7c(_UnityEngine_Texture2D_TypeInfo);
    UnityEngine_Texture2D___ctor(uVar9,1,1,1,0,1,0);
    **(undefined8 **)(_UniqueShadow_TypeInfo + 0xb8) = uVar9;
    if (**(long **)(_UniqueShadow_TypeInfo + 0xb8) == 0) goto LAB_00cb4890;
    UnityEngine_Texture__set_filterMode(**(long **)(_UniqueShadow_TypeInfo + 0xb8),0,0);
    lVar10 = **(long **)(_UniqueShadow_TypeInfo + 0xb8);
    uStack_c0 = 0;
    uStack_b8 = 0;
    func_0x00ea11fc(0,0,0,0,&uStack_c0,0);
    if (lVar10 == 0) goto LAB_00cb4890;
    UnityEngine_Texture2D__SetPixel
              (uStack_c0 & 0xffffffff,uStack_c0._4_4_,uStack_b8 & 0xffffffff,uStack_b8._4_4_,lVar10,
               0,0,0);
    if (**(long **)(_UniqueShadow_TypeInfo + 0xb8) == 0) goto LAB_00cb4890;
    UnityEngine_Texture2D__Apply(**(long **)(_UniqueShadow_TypeInfo + 0xb8),0,1,0);
    uVar2 = UnityEngine_Shader__PropertyToID(_STR_u_UniqueShadowMatrix,0);
    *(undefined4 *)(*(long *)(_UniqueShadow_TypeInfo + 0xb8) + 8) = uVar2;
    uVar2 = UnityEngine_Shader__PropertyToID(_STR_u_UniqueShadowTexture,0);
    *(undefined4 *)(*(long *)(_UniqueShadow_TypeInfo + 0xb8) + 0xc) = uVar2;
    lVar10 = extraout_x1_00;
  }
  UniqueShadow__EnsureLightSource(this,lVar10);
  if (((*(byte *)(_UnityEngine_Matrix4x4_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Matrix4x4_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Matrix4x4__get_identity(&uStack_c0,0);
  *(undefined8 *)(this + 0x98) = uStack_98;
  *(undefined8 *)(this + 0x90) = uStack_a0;
  *(undefined8 *)(this + 0xa8) = uStack_88;
  *(undefined8 *)(this + 0xa0) = uStack_90;
  *(ulong *)(this + 0x78) = uStack_b8;
  *(ulong *)(this + 0x70) /*m_shadowMatrix*/ = uStack_c0;
  *(undefined8 *)(this + 0x88) = uStack_a8;
  *(undefined8 *)(this + 0x80) = uStack_b0;
  uVar17 = uStack_c0;
  uVar9 = UnityEngine_Object__get_name(this,0);
  uVar9 = System_String__Concat(_STR_____Shadow_Camera___,uVar9,0);
  lVar10 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(lVar10,uVar9,0);
  if (lVar10 != 0) {
    UnityEngine_Object__set_hideFlags(lVar10,0x3d,0);
    lVar10 = UnityEngine_GameObject__AddComponent_object_
                       (lVar10,_Method_UnityEngine_GameObject_AddComponent_Camera___);
    *(long *)(this + 0xb0) /*m_shadowCamera*/ = lVar10;
    if (lVar10 != 0) {
      UnityEngine_Camera__set_renderingPath(lVar10,1,0);
      if (*(long *)(this + 0xb0) /*m_shadowCamera*/ != 0) {
        UnityEngine_Camera__set_clearFlags(*(long *)(this + 0xb0) /*m_shadowCamera*/,3,0);
        if (*(long *)(this + 0xb0) /*m_shadowCamera*/ != 0) {
          UnityEngine_Camera__set_depthTextureMode(*(long *)(this + 0xb0) /*m_shadowCamera*/,0,0);
          if (*(long *)(this + 0xb0) /*m_shadowCamera*/ != 0) {
            UnityEngine_Camera__set_useOcclusionCulling(*(long *)(this + 0xb0) /*m_shadowCamera*/,0,0);
            lVar10 = *(long *)(this + 0xb0) /*m_shadowCamera*/;
            if (*(char *)(this + 0x2c) /*useSceneCapture*/ == '\0') {
              uVar2 = *(undefined4 *)(this + 0x28) /*inclusionMask*/;
              uVar9 = uStack_90;
            }
            else {
              uVar2 = UnityEngine_LayerMask__op_Implicit(0xffffffff,0);
              uVar9 = uStack_90;
            }
            uVar2 = UnityEngine_LayerMask__op_Implicit(uVar2,0);
            if (lVar10 != 0) {
              UnityEngine_Camera__set_cullingMask(lVar10,uVar2,0);
              if (*(long *)(this + 0xb0) /*m_shadowCamera*/ != 0) {
                UnityEngine_Camera__set_orthographic(*(long *)(this + 0xb0) /*m_shadowCamera*/,1,0);
                if (*(long *)(this + 0xb0) /*m_shadowCamera*/ != 0) {
                  UnityEngine_Camera__set_depth(0xc2c80000,*(long *)(this + 0xb0) /*m_shadowCamera*/,0);
                  if (*(long *)(this + 0xb0) /*m_shadowCamera*/ != 0) {
                    UnityEngine_Camera__set_aspect(0x3f800000,*(long *)(this + 0xb0) /*m_shadowCamera*/,0);
                    if (*(long *)(this + 0xb0) /*m_shadowCamera*/ != 0) {
                      UnityEngine_Camera__SetReplacementShader
                                (*(long *)(this + 0xb0) /*m_shadowCamera*/,*(undefined8 *)(this + 0x18) /*uniqueShadowDepthShader*/,
                                 _STR_RenderType,0);
                      if (*(long *)(this + 0xb0) /*m_shadowCamera*/ != 0) {
                        lVar10 = 0;
                        UnityEngine_Behaviour__set_enabled(*(long *)(this + 0xb0) /*m_shadowCamera*/,0);
                        UniqueShadow__SetFocus(this,*(int *)(this + 0x44) /*startFocus*/,lVar10);
                        uVar3 = func_0x00876b7c(_System_Collections_Generic_List_Material__TypeInfo)
                        ;
                        System_Collections_Generic_List_PersistentQueueOperation____ctor
                                  (uVar3,_Method_System_Collections_Generic_List_Material___ctor__);
                        *(undefined8 *)(this + 0x60) /*m_materialInstances*/ = uVar3;
                        lVar10 = func_0x00876b7c(
                                                _System_Collections_Generic_Dictionary_Material__Material__TypeInfo
                                                );
                        System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
                                  (lVar10,
                                   _Method_System_Collections_Generic_Dictionary_Material__Material___ctor__
                                  );
                        lVar4 = UnityEngine_Component__GetComponentsInChildren_object_
                                          (this,
                                           _Method_UnityEngine_Component_GetComponentsInChildren_Renderer___
                                          );
                        if (lVar4 != 0) {
                          uVar1 = *(uint *)(lVar4 + 0x18);
                          if (0 < (int)uVar1) {
                            uVar14 = 0;
                            do {
                              if (uVar1 <= uVar14) {
LAB_00cb4894:
                                uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                                FUN_00876b50(uVar9,0);
                              }
                              lVar11 = *(long *)(lVar4 + (long)(int)uVar14 * 8 + 0x20);
                              if (lVar11 == 0) goto LAB_00cb4890;
                              uVar5 = UnityEngine_Renderer__get_receiveShadows(lVar11,0);
                              if ((uVar5 & 1) != 0) {
                                plVar6 = (long *)UnityEngine_Renderer__get_sharedMaterials(lVar11,0)
                                ;
                                if (plVar6 == (long *)0x0) goto LAB_00cb4890;
                                iVar8 = (int)plVar6[3];
                                if (0 < iVar8) {
                                  uVar5 = plVar6[3] & 0xffffffff;
                                  lVar12 = 4;
                                  do {
                                    if (uVar5 <= lVar12 - 4U) goto LAB_00cb4894;
                                    lVar13 = plVar6[lVar12];
                                    lStack_78 = 0;
                                    if (lVar10 == 0) goto LAB_00cb4890;
                                    uVar5 = System_Collections_Generic_Dictionary_Material__Material___TryGetValue
                                                      (lVar10,lVar13,&lStack_78,
                                                                                                              
                                                  _Method_System_Collections_Generic_Dictionary_Material__Material__TryGetValue__
                                                  );
                                    if ((uVar5 & 1) == 0) {
                                      lVar7 = func_0x00876b7c(_UnityEngine_Material_TypeInfo);
                                      UnityEngine_Material___ctor(lVar7,lVar13,0);
                                      lStack_78 = lVar7;
                                      System_Collections_Generic_Dictionary_Material__Material___set_Item
                                                (lVar10,lVar13,lVar7,
                                                 _Method_System_Collections_Generic_Dictionary_Material__Material__set_Item__
                                                );
                                      lVar7 = lStack_78;
                                      if (lVar13 == 0) goto LAB_00cb4890;
                                      uVar3 = UnityEngine_Object__get_name(lVar13,0);
                                      uVar3 = System_String__Concat(uVar3,_STR___uniq_,0);
                                      if (lVar7 == 0) goto LAB_00cb4890;
                                      UnityEngine_Object__set_name(lVar7,uVar3,0);
                                      lVar7 = lStack_78;
                                      uVar3 = UnityEngine_Material__get_shaderKeywords(lVar13,0);
                                      if (lVar7 == 0) goto LAB_00cb4890;
                                      UnityEngine_Material__set_shaderKeywords(lVar7,uVar3,0);
                                      lVar7 = lStack_78;
                                      uVar2 = UnityEngine_Material__get_renderQueue(lVar13,0);
                                      if (lVar7 == 0) goto LAB_00cb4890;
                                      lVar13 = 0;
                                      UnityEngine_Material__set_renderQueue(lVar7,uVar2);
                                      UniqueShadow__SetStaticShaderUniforms(this,lStack_78,lVar13)
                                      ;
                                      if (*(long *)(this + 0x60) /*m_materialInstances*/ == 0) goto LAB_00cb4890;
                                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                                (*(long *)(this + 0x60) /*m_materialInstances*/,lStack_78,
                                                 _Method_System_Collections_Generic_List_Material__Add__
                                                );
                                    }
                                    lVar13 = lStack_78;
                                    if ((lStack_78 != 0) &&
                                       (lVar7 = func_0x00876b6c(lStack_78,
                                                                *(undefined8 *)(*plVar6 + 0x40)),
                                       lVar7 == 0)) {
                                      uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
                                      FUN_00876b50(uVar9,0);
                                    }
                                    uVar5 = (ulong)*(uint *)(plVar6 + 3);
                                    if (uVar5 <= lVar12 - 4U) goto LAB_00cb4894;
                                    lVar7 = lVar12 + -3;
                                    plVar6[lVar12] = lVar13;
                                    lVar12 = lVar12 + 1;
                                  } while (lVar7 < iVar8);
                                  UnityEngine_Renderer__set_sharedMaterials(lVar11,plVar6,0);
                                }
                              }
                              uVar1 = *(uint *)(lVar4 + 0x18);
                              uVar14 = uVar14 + 1;
                            } while ((int)uVar14 < (int)uVar1);
                          }
                          if (*(long *)(this + 0x60) /*m_materialInstances*/ != 0) {
                            if (*(int *)(*(long *)(this + 0x60) /*m_materialInstances*/ + 0x18) < 1) {
                              return;
                            }
                            lVar10 = func_0x00876b7c(_UnityEngine_Mesh_TypeInfo);
                            UnityEngine_Mesh___ctor(lVar10,0);
                            if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0)
                               && (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
                              func_0x00876b60();
                            }
                            uVar15 = UnityEngine_Vector3__get_zero(0);
                            uVar3 = uVar9;
                            uVar5 = uVar17;
                            UnityEngine_Vector3__get_one(0);
                            uVar16 = UnityEngine_Vector3__op_Multiply(0);
                            uStack_c0 = 0;
                            uStack_b8 = 0;
                            uStack_b0 = 0;
                            func_0x00e9ef78(uVar15,uVar9,uVar17,uVar16,uVar3,uVar5,&uStack_c0,0);
                            if (lVar10 != 0) {
                              uStack_d0 = uStack_b0;
                              uStack_d8 = uStack_b8;
                              uStack_e0 = uStack_c0;
                              UnityEngine_Mesh__set_bounds(lVar10,&uStack_e0,0);
                              UnityEngine_Object__set_hideFlags(lVar10,0x3d,0);
                              lVar4 = UnityEngine_Component__get_gameObject(this,0);
                              if ((lVar4 != 0) &&
                                 (lVar4 = UnityEngine_GameObject__AddComponent_object_
                                                    (lVar4,
                                                  _Method_UnityEngine_GameObject_AddComponent_MeshFilter___
                                                  ), lVar4 != 0)) {
                                UnityEngine_MeshFilter__set_sharedMesh(lVar4,lVar10,0);
                                lVar10 = UnityEngine_Component__get_gameObject(this,0);
                                if ((lVar10 != 0) &&
                                   (lVar10 = UnityEngine_GameObject__AddComponent_object_
                                                       (lVar10,
                                                  _Method_UnityEngine_GameObject_AddComponent_MeshRenderer___
                                                  ), lVar10 != 0)) {
                                  UnityEngine_Renderer__set_shadowCastingMode(lVar10,0,0);
                                  UnityEngine_Renderer__set_reflectionProbeUsage(lVar10,0,0);
                                  UnityEngine_Renderer__set_useLightProbes(lVar10,0,0);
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
      }
    }
  }
LAB_00cb4890:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb48ac  UniqueShadow$$EnsureLightSource
//   bool UniqueShadow__EnsureLightSource (UniqueShadow_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UniqueShadow__EnsureLightSource(long this,long method)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  long extraout_x1;
  undefined8 uVar7;
  long lVar8;
  
  if ((bRam0000000001ad99c6 & 1) == 0) {
    func_0x00876ab4(0x516e);
    bRam0000000001ad99c6 = 1;
    method = extraout_x1;
  }
  uVar7 = *(undefined8 *)(this + 0x58) /*m_lightSource*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar7,0);
  uVar6 = UnityEngine_Object__op_Implicit(*(undefined8 *)(this + 0x58) /*m_lightSource*/,0);
  if ((uVar6 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    if (*(long *)(this + 0x58) /*m_lightSource*/ == 0) goto LAB_00cb4ae0;
    uVar7 = UnityEngine_Light__get_cookie(*(long *)(this + 0x58) /*m_lightSource*/,0);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    uVar3 = UnityEngine_Object__op_Implicit(uVar7,0);
    uVar3 = uVar3 & 1;
  }
  uVar7 = **(undefined8 **)(_UniqueShadowSun_TypeInfo + 0xb8);
  *(undefined8 *)(this + 0x58) /*m_lightSource*/ = uVar7;
  if (*(char *)(this + 0x2c) /*useSceneCapture*/ != '\0') {
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar6 = UnityEngine_Object__op_Implicit(uVar7,0);
    if ((uVar6 & 1) != 0) {
      uVar7 = *(undefined8 *)(this + 0xb0) /*m_shadowCamera*/;
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar6 = UnityEngine_Object__op_Implicit(uVar7,0);
      if ((uVar6 & 1) != 0) {
        if (*(long *)(this + 0x58) /*m_lightSource*/ == 0) goto LAB_00cb4ae0;
        lVar8 = *(long *)(this + 0xb0) /*m_shadowCamera*/;
        uVar4 = UnityEngine_Light__get_cullingMask(*(long *)(this + 0x58) /*m_lightSource*/,0);
        if (lVar8 == 0) goto LAB_00cb4ae0;
        UnityEngine_Camera__set_cullingMask(lVar8,uVar4,0);
      }
    }
  }
  uVar7 = *(undefined8 *)(this + 0x58) /*m_lightSource*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar5 = UnityEngine_Object__op_Implicit(uVar7,0);
  if (((uVar2 ^ uVar5) & 1) == 0) {
    uVar7 = *(undefined8 *)(this + 0x58) /*m_lightSource*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar6 = UnityEngine_Object__op_Implicit(uVar7,0);
    if ((uVar6 & 1) == 0) {
      uVar2 = 0;
    }
    else {
      if (*(long *)(this + 0x58) /*m_lightSource*/ == 0) {
LAB_00cb4ae0:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar7 = UnityEngine_Light__get_cookie(*(long *)(this + 0x58) /*m_lightSource*/,0);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Object_TypeInfo);
      }
      uVar2 = UnityEngine_Object__op_Implicit(uVar7,0);
      uVar2 = uVar2 & 1;
    }
    bVar1 = (uVar2 ^ uVar3) == 1;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}



// 00cb4ae4  UniqueShadow$$SetFocus
//   void UniqueShadow__SetFocus (UniqueShadow_o* this, int32_t idx, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow__SetFocus(long this,int idx,long method)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam0000000001ad99c8 & 1) == 0) {
    func_0x00876ab4(0x5175);
    bRam0000000001ad99c8 = 1;
  }
  if (idx < 0) {
LAB_00cb4ba0:
    uStack_a0 = CONCAT44(uStack_a0._4_4_,*(undefined4 *)(this + 0x54) /*m_activeFocus*/);
    uVar2 = func_0x00876b70(_int_TypeInfo,&uStack_a0);
    uVar2 = System_String__Concat(_STR_Invalid_active_focus__,uVar2,0);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo);
    }
    UnityEngine_Debug__LogError(uVar2,0);
    return;
  }
  lVar3 = *(long *)(this + 0x48) /*shadowFoci*/;
  if (lVar3 == 0) goto LAB_00cb4e28;
  if (*(int *)(lVar3 + 0x18) <= idx) goto LAB_00cb4ba0;
  *(int *)(this + 0x54) /*m_activeFocus*/ = idx;
  if (*(uint *)(lVar3 + 0x18) <= (uint)idx) {
    uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar2,0);
  }
  lVar3 = *(long *)(lVar3 + (long)idx * 8 + 0x20);
  UniqueShadow__UpdateAutoFocus(this,lVar3,method);
  if ((lVar3 == 0) || (*(long *)(this + 0xb0) /*m_shadowCamera*/ == 0)) {
LAB_00cb4e28:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Camera__set_orthographicSize(*(undefined4 *)(lVar3 + 0x2c),*(long *)(this + 0xb0) /*m_shadowCamera*/,0)
  ;
  if (*(char *)(this + 0x2c) /*useSceneCapture*/ == '\0') {
    fVar5 = 0.0;
  }
  else {
    fVar5 = -*(float *)(lVar3 + 0x34);
  }
  if (*(long *)(this + 0xb0) /*m_shadowCamera*/ == 0) goto LAB_00cb4e28;
  UnityEngine_Camera__set_nearClipPlane(fVar5,*(long *)(this + 0xb0) /*m_shadowCamera*/,0);
  if (*(long *)(this + 0xb0) /*m_shadowCamera*/ == 0) goto LAB_00cb4e28;
  UnityEngine_Camera__set_farClipPlane
            (*(float *)(lVar3 + 0x2c) + *(float *)(lVar3 + 0x2c),*(long *)(this + 0xb0) /*m_shadowCamera*/,0);
  lVar4 = *(long *)(this + 0xb0) /*m_shadowCamera*/;
  fVar5 = *(float *)(lVar3 + 0x2c);
  if (((*(byte *)(_UnityEngine_Matrix4x4_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Matrix4x4_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Matrix4x4__Ortho(&uStack_a0,-fVar5,fVar5,-fVar5,fVar5,0,fVar5 + fVar5,0);
  uStack_f8 = uStack_78;
  uStack_100 = uStack_80;
  uStack_e8 = uStack_68;
  uStack_f0 = uStack_70;
  uStack_118 = uStack_98;
  uStack_120 = uStack_a0;
  uStack_108 = uStack_88;
  uStack_110 = uStack_90;
  UnityEngine_GL__GetGPUProjectionMatrix(&uStack_e0,&uStack_120,0,0);
  if (lVar4 == 0) goto LAB_00cb4e28;
  uStack_138 = uStack_b8;
  uStack_140 = uStack_c0;
  uStack_128 = uStack_a8;
  uStack_130 = uStack_b0;
  uStack_158 = uStack_d8;
  uStack_160 = uStack_e0;
  uStack_148 = uStack_c8;
  uStack_150 = uStack_d0;
  UnityEngine_Camera__set_projectionMatrix(lVar4,&uStack_160,0);
  iVar1 = UnityEngine_SystemInfo__get_graphicsDeviceType(0);
  if (iVar1 == 1) {
    fVar6 = 0.5 / (float)*(int *)(this + 0x20) /*shadowMapSize*/ + 0.5;
  }
  else {
    iVar1 = UnityEngine_SystemInfo__get_graphicsDeviceType(0);
    fVar6 = 0.5;
    fVar5 = 0.5;
    fVar7 = 0.5;
    if (iVar1 != 2) goto LAB_00cb4d1c;
  }
  fVar7 = 0.0;
  fVar5 = fVar6;
  fVar6 = 1.0;
LAB_00cb4d1c:
  fVar8 = *(float *)(lVar3 + 0x30);
  lVar3 = this + 0xb8 /*m_shadowSpaceMatrix*/;
  uStack_a0 = 0;
  uStack_98 = 0;
  func_0x0129e2b4(0x3f000000,0,0,fVar5,&uStack_a0,0);
  func_0x00eaff98(uStack_a0 & 0xffffffff,uStack_a0._4_4_,uStack_98 & 0xffffffff,uStack_98._4_4_,
                  lVar3,0,0);
  uStack_e0 = 0;
  uStack_d8 = 0;
  func_0x0129e2b4(0,0x3f000000,0,fVar5,&uStack_e0,0);
  func_0x00eaff98(uStack_e0 & 0xffffffff,uStack_e0._4_4_,uStack_d8 & 0xffffffff,uStack_d8._4_4_,
                  lVar3,1,0);
  uStack_170 = 0;
  uStack_168 = 0;
  func_0x0129e2b4(0,0,fVar6,fVar7 - fVar8,&uStack_170,0);
  func_0x00eaff98(uStack_170 & 0xffffffff,uStack_170._4_4_,uStack_168 & 0xffffffff,uStack_168._4_4_,
                  lVar3,2,0);
  uStack_180 = 0;
  uStack_178 = 0;
  func_0x0129e2b4(0,0,0,0x3f800000,&uStack_180,0);
  func_0x00eaff98(uStack_180 & 0xffffffff,uStack_180._4_4_,uStack_178 & 0xffffffff,uStack_178._4_4_,
                  lVar3,3,0);
  return;
}



// 00cb4e38  UniqueShadow$$SetStaticShaderUniforms
//   void UniqueShadow__SetStaticShaderUniforms (UniqueShadow_o* this, UnityEngine_Material_o* m, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow__SetStaticShaderUniforms(long this,long m,long method)

{
  long lVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 uVar6;
  undefined8 uStack_58;
  ulong uStack_28;
  
  if ((bRam0000000001ad99c5 & 1) == 0) {
    func_0x00876ab4(0x5176);
    bRam0000000001ad99c5 = 1;
  }
  if (m != 0) {
    UnityEngine_Material__SetTexture
              (m,_STR_u_UniqueShadowTextureFakePoint,
               **(undefined8 **)(_UniqueShadow_TypeInfo + 0xb8),0);
    iVar2 = *(int *)(this + 0x20) /*shadowMapSize*/;
    fVar3 = 1.0 / (float)iVar2;
    uStack_28 = 0;
    func_0x0129bc74(fVar3,fVar3,&uStack_28,0);
    uVar6 = *(undefined4 *)(this + 0x40) /*fallbackFilterWidth*/;
    if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar5 = uStack_28 >> 0x20;
    UnityEngine_Vector2__op_Multiply(uStack_28 & 0xffffffff,uVar5,uVar6,0);
    uVar4 = UnityEngine_Vector2__op_Multiply(0);
    if (((*(byte *)(_UnityEngine_Vector4_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector4_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Vector4__op_Implicit(uVar4,uVar5,0);
    UnityEngine_Material__SetVector(m,_STR_u_UniqueShadowFilterWidth,0);
    UnityEngine_Vector4__get_one(0);
    UnityEngine_Vector4__op_Multiply(0);
    UnityEngine_Material__SetVector(m,_STR_u_UniqueShadowBlockerWidth,0);
    lVar1 = *(long *)(this + 0x48) /*shadowFoci*/;
    if (lVar1 != 0) {
      if (*(uint *)(lVar1 + 0x18) <= *(uint *)(this + 0x54) /*m_activeFocus*/) {
        uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar4,0);
      }
      lVar1 = *(long *)(lVar1 + (long)(int)*(uint *)(this + 0x54) /*m_activeFocus*/ * 8 + 0x20);
      if (lVar1 != 0) {
        UnityEngine_Material__SetFloat
                  ((*(float *)(this + 0x34) /*blockerDistanceScale*/ * *(float *)(lVar1 + 0x2c) * 0.5) / 10.0,m,
                   _STR_u_UniqueShadowBlockerDistanceScale,0);
        uStack_58 = 0;
        func_0x0129bc74(*(undefined4 *)(this + 0x38) /*lightNearSize*/,*(undefined4 *)(this + 0x3c) /*lightFarSize*/,&uStack_58,0);
        UnityEngine_Vector2__op_Multiply
                  (uStack_58 & 0xffffffff,uStack_58._4_4_,(float)iVar2 * 0.00048828125,0);
        UnityEngine_Vector2__op_Division(0);
        UnityEngine_Vector4__op_Implicit(0);
        UnityEngine_Material__SetVector(m,_STR_u_UniqueShadowLightWidth,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb507c  UniqueShadow$$OnEnable
//   void UniqueShadow__OnEnable (UniqueShadow_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow__OnEnable(long this,long method)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  
  UniqueShadow__AllocateTarget(this,method);
  if ((bRam0000000001ad99c4 & 1) == 0) {
    func_0x00876ab4(0x5177);
    bRam0000000001ad99c4 = 1;
  }
  uVar4 = *(undefined8 *)(this + 0x58) /*m_lightSource*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar4,0);
  lVar5 = *(long *)(this + 0x60) /*m_materialInstances*/;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x18);
    if (iVar1 < 1) {
      return;
    }
    uVar6 = 0;
    do {
      if (*(uint *)(lVar5 + 0x18) <= uVar6) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + (long)(int)uVar6 * 8 + 0x20);
      if (lVar5 == 0) break;
      UnityEngine_Material__DisableKeyword(lVar5,_STR_UNIQUE_SHADOW,0);
      UnityEngine_Material__DisableKeyword(lVar5,_STR_UNIQUE_SHADOW_LIGHT_COOKIE,0);
      if ((uVar2 & 1) != 0) {
        uVar4 = *(undefined8 *)(this + 0x68) /*m_shadowTexture*/;
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar3 = UnityEngine_Object__op_Implicit(uVar4,0);
        if ((uVar3 & 1) != 0) {
          if (*(long *)(this + 0x58) /*m_lightSource*/ == 0) break;
          uVar4 = UnityEngine_Light__get_cookie(*(long *)(this + 0x58) /*m_lightSource*/,0);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Object_TypeInfo);
          }
          uVar3 = UnityEngine_Object__op_Implicit(uVar4,0);
          if ((uVar3 & 1) == 0) {
            uVar4 = _STR_UNIQUE_SHADOW;
          }
          else {
            uVar4 = _STR_UNIQUE_SHADOW_LIGHT_COOKIE;
          }
          UnityEngine_Material__EnableKeyword(lVar5,uVar4,0);
        }
      }
      uVar6 = uVar6 + 1;
      if (iVar1 <= (int)uVar6) {
        return;
      }
      lVar5 = *(long *)(this + 0x60) /*m_materialInstances*/;
    } while (lVar5 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb50a0  UniqueShadow$$ToggleUniqueVariant
//   void UniqueShadow__ToggleUniqueVariant (UniqueShadow_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow__ToggleUniqueVariant(long this,long method)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long extraout_x1;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  
  if ((bRam0000000001ad99c4 & 1) == 0) {
    func_0x00876ab4(0x5177);
    bRam0000000001ad99c4 = 1;
    method = extraout_x1;
  }
  uVar4 = *(undefined8 *)(this + 0x58) /*m_lightSource*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar4,0);
  lVar5 = *(long *)(this + 0x60) /*m_materialInstances*/;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x18);
    if (iVar1 < 1) {
      return;
    }
    uVar6 = 0;
    do {
      if (*(uint *)(lVar5 + 0x18) <= uVar6) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + (long)(int)uVar6 * 8 + 0x20);
      if (lVar5 == 0) break;
      UnityEngine_Material__DisableKeyword(lVar5,_STR_UNIQUE_SHADOW,0);
      UnityEngine_Material__DisableKeyword(lVar5,_STR_UNIQUE_SHADOW_LIGHT_COOKIE,0);
      if ((uVar2 & 1) != 0) {
        uVar4 = *(undefined8 *)(this + 0x68) /*m_shadowTexture*/;
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar3 = UnityEngine_Object__op_Implicit(uVar4,0);
        if ((uVar3 & 1) != 0) {
          if (*(long *)(this + 0x58) /*m_lightSource*/ == 0) break;
          uVar4 = UnityEngine_Light__get_cookie(*(long *)(this + 0x58) /*m_lightSource*/,0);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Object_TypeInfo);
          }
          uVar3 = UnityEngine_Object__op_Implicit(uVar4,0);
          if ((uVar3 & 1) == 0) {
            uVar4 = _STR_UNIQUE_SHADOW;
          }
          else {
            uVar4 = _STR_UNIQUE_SHADOW_LIGHT_COOKIE;
          }
          UnityEngine_Material__EnableKeyword(lVar5,uVar4,0);
        }
      }
      uVar6 = uVar6 + 1;
      if (iVar1 <= (int)uVar6) {
        return;
      }
      lVar5 = *(long *)(this + 0x60) /*m_materialInstances*/;
    } while (lVar5 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb5240  UniqueShadow$$OnDisable
//   void UniqueShadow__OnDisable (UniqueShadow_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow__OnDisable(long this,long method)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  
  UniqueShadow__ReleaseTarget(this,method);
  if ((bRam0000000001ad99c4 & 1) == 0) {
    func_0x00876ab4(0x5177);
    bRam0000000001ad99c4 = 1;
  }
  uVar4 = *(undefined8 *)(this + 0x58) /*m_lightSource*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar4,0);
  lVar5 = *(long *)(this + 0x60) /*m_materialInstances*/;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x18);
    if (iVar1 < 1) {
      return;
    }
    uVar6 = 0;
    do {
      if (*(uint *)(lVar5 + 0x18) <= uVar6) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + (long)(int)uVar6 * 8 + 0x20);
      if (lVar5 == 0) break;
      UnityEngine_Material__DisableKeyword(lVar5,_STR_UNIQUE_SHADOW,0);
      UnityEngine_Material__DisableKeyword(lVar5,_STR_UNIQUE_SHADOW_LIGHT_COOKIE,0);
      if ((uVar2 & 1) != 0) {
        uVar4 = *(undefined8 *)(this + 0x68) /*m_shadowTexture*/;
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar3 = UnityEngine_Object__op_Implicit(uVar4,0);
        if ((uVar3 & 1) != 0) {
          if (*(long *)(this + 0x58) /*m_lightSource*/ == 0) break;
          uVar4 = UnityEngine_Light__get_cookie(*(long *)(this + 0x58) /*m_lightSource*/,0);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Object_TypeInfo);
          }
          uVar3 = UnityEngine_Object__op_Implicit(uVar4,0);
          if ((uVar3 & 1) == 0) {
            uVar4 = _STR_UNIQUE_SHADOW;
          }
          else {
            uVar4 = _STR_UNIQUE_SHADOW_LIGHT_COOKIE;
          }
          UnityEngine_Material__EnableKeyword(lVar5,uVar4,0);
        }
      }
      uVar6 = uVar6 + 1;
      if (iVar1 <= (int)uVar6) {
        return;
      }
      lVar5 = *(long *)(this + 0x60) /*m_materialInstances*/;
    } while (lVar5 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb5264  UniqueShadow$$OnDestroy
//   void UniqueShadow__OnDestroy (UniqueShadow_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow__OnDestroy(long this,long method)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad99c0 & 1) == 0) {
    func_0x00876ab4(0x516f);
    bRam0000000001ad99c0 = 1;
  }
  lVar1 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_MeshFilter___);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) != 0) {
    if (lVar1 == 0) goto LAB_00cb53a8;
    uVar3 = UnityEngine_MeshFilter__get_sharedMesh(lVar1,0);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    UnityEngine_Object__DestroyImmediate(uVar3,0);
  }
  uVar3 = *(undefined8 *)(this + 0xb0) /*m_shadowCamera*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (*(long *)(this + 0xb0) /*m_shadowCamera*/ != 0) {
    uVar3 = UnityEngine_Component__get_gameObject(*(long *)(this + 0xb0) /*m_shadowCamera*/,0);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    if ((bRam0000000001adbb90 & 1) == 0) {
      func_0x00876ab4(0x3518,0);
      bRam0000000001adbb90 = 1;
    }
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if (pcRam0000000001adbb88 == (code *)0x0) {
      pcRam0000000001adbb88 = (code *)func_0x00876a68(&UNK_0146b968);
    }
                    /* WARNING: Could not recover jumptable at 0x00f4ed10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0000000001adbb88)(uVar3,0);
    return;
  }
LAB_00cb53a8:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb53ac  UniqueShadow$$OnValidate
//   void UniqueShadow__OnValidate (UniqueShadow_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow__OnValidate(long this,long method)

{
  undefined4 uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  long extraout_x1;
  long method_00;
  long in_x2;
  long method_01;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  
  if ((bRam0000000001ad99c1 & 1) == 0) {
    func_0x00876ab4(0x5171);
    bRam0000000001ad99c1 = 1;
    method = extraout_x1;
  }
  uVar3 = UnityEngine_Application__get_isPlaying(0,method);
  if ((uVar3 & 1) != 0) {
    uVar5 = *(undefined8 *)(this + 0xb0) /*m_shadowCamera*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    auVar8 = UnityEngine_Object__op_Implicit(uVar5,0);
    if ((auVar8._0_8_ & 1) != 0) {
      UniqueShadow__ReleaseTarget(this,auVar8._8_8_);
      UniqueShadow__AllocateTarget(this,method_00);
      lVar6 = *(long *)(this + 0x60) /*m_materialInstances*/;
      if ((lVar6 == 0) || (iVar4 = *(int *)(lVar6 + 0x18), iVar4 < 1)) {
LAB_00cb549c:
        lVar6 = *(long *)(this + 0xb0) /*m_shadowCamera*/;
        if (*(char *)(this + 0x2c) /*useSceneCapture*/ == '\0') {
          uVar1 = *(undefined4 *)(this + 0x28) /*inclusionMask*/;
        }
        else {
          uVar1 = UnityEngine_LayerMask__op_Implicit(0xffffffff,0);
        }
        uVar1 = UnityEngine_LayerMask__op_Implicit(uVar1,0);
        if (lVar6 != 0) {
          method_01 = 0;
          UnityEngine_Camera__set_cullingMask(lVar6,uVar1);
          iVar4 = *(int *)(this + 0x54) /*m_activeFocus*/;
          if (iVar4 < 0) {
            iVar4 = *(int *)(this + 0x44) /*startFocus*/;
          }
          UniqueShadow__SetFocus(this,iVar4,method_01);
          if ((bRam0000000001ad99c4 & 1) == 0) {
            func_0x00876ab4(0x5177);
            bRam0000000001ad99c4 = 1;
          }
          uVar5 = *(undefined8 *)(this + 0x58) /*m_lightSource*/;
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar3 = UnityEngine_Object__op_Implicit(uVar5,0);
          lVar6 = *(long *)(this + 0x60) /*m_materialInstances*/;
          if (lVar6 != 0) {
            iVar4 = *(int *)(lVar6 + 0x18);
            if (iVar4 < 1) {
              return;
            }
            uVar7 = 0;
            do {
              if (*(uint *)(lVar6 + 0x18) <= uVar7) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (long)(int)uVar7 * 8 + 0x20);
              if (lVar6 == 0) break;
              UnityEngine_Material__DisableKeyword(lVar6,_STR_UNIQUE_SHADOW,0);
              UnityEngine_Material__DisableKeyword(lVar6,_STR_UNIQUE_SHADOW_LIGHT_COOKIE,0);
              if ((uVar3 & 1) != 0) {
                uVar5 = *(undefined8 *)(this + 0x68) /*m_shadowTexture*/;
                if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60();
                }
                uVar2 = UnityEngine_Object__op_Implicit(uVar5,0);
                if ((uVar2 & 1) != 0) {
                  if (*(long *)(this + 0x58) /*m_lightSource*/ == 0) break;
                  uVar5 = UnityEngine_Light__get_cookie(*(long *)(this + 0x58) /*m_lightSource*/,0);
                  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                    func_0x00876b60(_UnityEngine_Object_TypeInfo);
                  }
                  uVar2 = UnityEngine_Object__op_Implicit(uVar5,0);
                  if ((uVar2 & 1) == 0) {
                    uVar5 = _STR_UNIQUE_SHADOW;
                  }
                  else {
                    uVar5 = _STR_UNIQUE_SHADOW_LIGHT_COOKIE;
                  }
                  UnityEngine_Material__EnableKeyword(lVar6,uVar5,0);
                }
              }
              uVar7 = uVar7 + 1;
              if (iVar4 <= (int)uVar7) {
                return;
              }
              lVar6 = *(long *)(this + 0x60) /*m_materialInstances*/;
            } while (lVar6 != 0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
      else {
        uVar3 = 0;
        do {
          if (*(uint *)(lVar6 + 0x18) <= uVar3) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          UniqueShadow__SetStaticShaderUniforms
                    (this,*(long *)(*(long *)(lVar6 + 0x10) + uVar3 * 8 + 0x20),in_x2);
          uVar3 = uVar3 + 1;
          if ((long)iVar4 <= (long)uVar3) goto LAB_00cb549c;
          lVar6 = *(long *)(this + 0x60) /*m_materialInstances*/;
        } while (lVar6 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  return;
}



// 00cb5504  UniqueShadow$$UpdateAutoFocus
//   void UniqueShadow__UpdateAutoFocus (UniqueShadow_o* this, UniqueShadow_FocusSetup_o* focus, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow__UpdateAutoFocus(long this,long focus,long method)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 in_d1;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined8 in_d2;
  float fVar13;
  undefined4 uVar14;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  
  if ((bRam0000000001ad99c7 & 1) == 0) {
    func_0x00876ab4(0x5178);
    bRam0000000001ad99c7 = 1;
  }
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_b0 = 0;
  uStack_b8 = 0;
  if (focus != 0) {
    if (*(char *)(focus + 0x10) == '\0') {
      return;
    }
    if (*(long *)(focus + 0x18) != 0) {
      uVar7 = UnityEngine_Transform__get_position(*(long *)(focus + 0x18),0);
      if (*(long *)(focus + 0x18) != 0) {
        uVar11 = in_d1;
        uVar1 = in_d2;
        uVar8 = UnityEngine_Transform__get_right(*(long *)(focus + 0x18),0);
        uVar14 = *(undefined4 *)(focus + 0x20);
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar8 = UnityEngine_Vector3__op_Multiply(uVar8,uVar11,uVar1,uVar14,0);
        uVar7 = UnityEngine_Vector3__op_Addition(uVar7,in_d1,in_d2,uVar8,uVar11,uVar1,0);
        if (*(long *)(focus + 0x18) != 0) {
          uVar11 = in_d1;
          uVar1 = in_d2;
          UnityEngine_Transform__get_up(*(long *)(focus + 0x18),0);
          uVar8 = UnityEngine_Vector3__op_Multiply(0);
          uVar7 = UnityEngine_Vector3__op_Addition(uVar7,in_d1,in_d2,uVar8,uVar11,uVar1,0);
          if (*(long *)(focus + 0x18) != 0) {
            uVar11 = in_d1;
            uVar1 = in_d2;
            UnityEngine_Transform__get_forward(*(long *)(focus + 0x18),0);
            uVar8 = UnityEngine_Vector3__op_Multiply(0);
            uVar8 = UnityEngine_Vector3__op_Addition(uVar7,in_d1,in_d2,uVar8,uVar11,uVar1,0);
            uVar7 = in_d1;
            uVar11 = in_d2;
            uVar1 = UnityEngine_Component__GetComponent_object_
                              (this,_Method_UnityEngine_Component_GetComponent_Renderer___);
            UnityEngine_Vector3__get_one(0);
            uVar9 = UnityEngine_Vector3__op_Multiply(0);
            func_0x00e9ef78(uVar8,in_d1,in_d2,uVar9,uVar7,uVar11,&uStack_a8,0);
            lVar2 = UnityEngine_Component__GetComponentsInChildren_object_
                              (this,
                               _Method_UnityEngine_Component_GetComponentsInChildren_Renderer___);
            if (lVar2 != 0) {
              if (0 < (int)*(ulong *)(lVar2 + 0x18)) {
                uVar5 = 0;
                uVar3 = *(ulong *)(lVar2 + 0x18) & 0xffffffff;
                do {
                  if (uVar3 <= uVar5) {
                    uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                    FUN_00876b50(uVar7,0);
                  }
                  lVar4 = *(long *)(lVar2 + 0x20 + uVar5 * 8);
                  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                    func_0x00876b60();
                  }
                  uVar3 = UnityEngine_Object__op_Inequality(lVar4,uVar1,0);
                  if ((uVar3 & 1) != 0) {
                    if (lVar4 == 0) goto LAB_00cb588c;
                    UnityEngine_Renderer__get_bounds(&uStack_d0,lVar4,0);
                    uStack_e0 = uStack_c0;
                    uStack_e8 = uStack_c8;
                    uStack_f0 = uStack_d0;
                    func_0x00e9f79c(&uStack_a8,&uStack_f0,0);
                  }
                  uVar3 = (ulong)*(uint *)(lVar2 + 0x18);
                  uVar5 = uVar5 + 1;
                } while ((long)uVar5 < (long)(int)*(uint *)(lVar2 + 0x18));
              }
              uVar7 = func_0x00e9f094(&uStack_a8,0);
              if (*(long *)(focus + 0x18) != 0) {
                uVar11 = in_d1;
                uVar1 = in_d2;
                uVar8 = UnityEngine_Transform__get_position(*(long *)(focus + 0x18),0);
                if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60();
                }
                uVar14 = UnityEngine_Vector3__op_Subtraction(uVar7,in_d1,in_d2,uVar8,uVar11,uVar1,0)
                ;
                fVar13 = *(float *)(focus + 0x14);
                *(undefined4 *)(focus + 0x20) = uVar14;
                uVar10 = (undefined4)in_d1;
                *(undefined4 *)(focus + 0x24) = uVar10;
                uVar12 = (undefined4)in_d2;
                *(undefined4 *)(focus + 0x28) = uVar12;
                uVar14 = func_0x00e9f0a0(&uStack_a8,0);
                uStack_b8 = CONCAT44(uVar10,uVar14);
                uStack_b0 = uVar12;
                fVar6 = (float)func_0x0129d534(&uStack_b8,0);
                *(float *)(focus + 0x2c) = fVar13 + fVar6;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00cb588c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb5890  UniqueShadow$$UpdateFocus
//   void UniqueShadow__UpdateFocus (UniqueShadow_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow__UpdateFocus(long this,long method)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 in_d1;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 in_d2;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  auVar12._8_8_ = method;
  auVar12._0_8_ = this;
  if ((bRam0000000001ad99c9 & 1) == 0) {
    auVar12 = func_0x00876ab4(0x5179);
    bRam0000000001ad99c9 = 1;
  }
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  lVar2 = *(long *)(this + 0x48) /*shadowFoci*/;
  if (lVar2 != 0) {
    if (*(uint *)(lVar2 + 0x18) <= *(uint *)(this + 0x54) /*m_activeFocus*/) {
      uVar4 = func_0x00876bac(auVar12._0_8_,auVar12._8_8_);
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar4,0);
    }
    lVar2 = *(long *)(lVar2 + (long)(int)*(uint *)(this + 0x54) /*m_activeFocus*/ * 8 + 0x20);
    if ((lVar2 != 0) && (*(long *)(lVar2 + 0x18) != 0)) {
      uVar4 = UnityEngine_Transform__get_position(*(long *)(lVar2 + 0x18),0);
      if (*(long *)(lVar2 + 0x18) != 0) {
        uVar7 = in_d1;
        uVar9 = in_d2;
        uVar5 = UnityEngine_Transform__get_right(*(long *)(lVar2 + 0x18),0);
        uVar11 = *(undefined4 *)(lVar2 + 0x20);
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar5 = UnityEngine_Vector3__op_Multiply(uVar5,uVar7,uVar9,uVar11,0);
        uVar4 = UnityEngine_Vector3__op_Addition(uVar4,in_d1,in_d2,uVar5,uVar7,uVar9,0);
        if (*(long *)(lVar2 + 0x18) != 0) {
          uVar7 = in_d1;
          uVar9 = in_d2;
          UnityEngine_Transform__get_up(*(long *)(lVar2 + 0x18),0);
          uVar5 = UnityEngine_Vector3__op_Multiply(0);
          uVar4 = UnityEngine_Vector3__op_Addition(uVar4,in_d1,in_d2,uVar5,uVar7,uVar9,0);
          if (*(long *)(lVar2 + 0x18) != 0) {
            uVar7 = in_d1;
            uVar9 = in_d2;
            UnityEngine_Transform__get_forward(*(long *)(lVar2 + 0x18),0);
            uVar5 = UnityEngine_Vector3__op_Multiply(0);
            uVar4 = UnityEngine_Vector3__op_Addition(uVar4,in_d1,in_d2,uVar5,uVar7,uVar9,0);
            if ((*(long *)(this + 0x58) /*m_lightSource*/ != 0) &&
               (uVar7 = in_d1, uVar9 = in_d2,
               lVar1 = UnityEngine_Component__get_transform(*(long *)(this + 0x58) /*m_lightSource*/,0), lVar1 != 0)
               ) {
              uVar6 = UnityEngine_Transform__get_forward(lVar1,0);
              if (*(long *)(this + 0x58) /*m_lightSource*/ != 0) {
                uVar8 = uVar7;
                uVar10 = uVar9;
                lVar1 = UnityEngine_Component__get_transform(*(long *)(this + 0x58) /*m_lightSource*/,0);
                uVar11 = (undefined4)uVar8;
                if (lVar1 != 0) {
                  uVar3 = UnityEngine_Transform__get_rotation(lVar1,0);
                  if (*(long *)(this + 0xb0) /*m_shadowCamera*/ != 0) {
                    lVar1 = UnityEngine_Component__get_transform(*(long *)(this + 0xb0) /*m_shadowCamera*/,0);
                    uVar6 = UnityEngine_Vector3__op_Multiply
                                      (uVar6,uVar7,uVar9,*(undefined4 *)(lVar2 + 0x2c),0);
                    UnityEngine_Vector3__op_Subtraction(uVar4,in_d1,in_d2,uVar6,uVar7,uVar9,0);
                    if (lVar1 != 0) {
                      UnityEngine_Transform__set_position(lVar1,0);
                      if ((*(long *)(this + 0xb0) /*m_shadowCamera*/ != 0) &&
                         (lVar2 = UnityEngine_Component__get_transform(*(long *)(this + 0xb0) /*m_shadowCamera*/,0),
                         lVar2 != 0)) {
                        UnityEngine_Transform__set_rotation(uVar3,uVar11,uVar10,uVar5,lVar2,0);
                        if (*(long *)(this + 0xb0) /*m_shadowCamera*/ != 0) {
                          UnityEngine_Camera__get_worldToCameraMatrix
                                    (&uStack_f0,*(long *)(this + 0xb0) /*m_shadowCamera*/,0);
                          uStack_88 = uStack_c8;
                          uStack_90 = uStack_d0;
                          uStack_78 = uStack_b8;
                          uStack_80 = uStack_c0;
                          uStack_a8 = uStack_e8;
                          uStack_b0 = uStack_f0;
                          uStack_98 = uStack_d8;
                          uStack_a0 = uStack_e0;
                          if (*(long *)(this + 0xb0) /*m_shadowCamera*/ != 0) {
                            UnityEngine_Camera__get_projectionMatrix
                                      (&uStack_130,*(long *)(this + 0xb0) /*m_shadowCamera*/,0);
                            uStack_188 = uStack_108;
                            uStack_190 = uStack_110;
                            uStack_178 = uStack_f8;
                            uStack_180 = uStack_100;
                            uStack_1a8 = uStack_128;
                            uStack_1b0 = uStack_130;
                            uStack_198 = uStack_118;
                            uStack_1a0 = uStack_120;
                            UnityEngine_GL__GetGPUProjectionMatrix(&uStack_170,&uStack_1b0,0,0);
                            uStack_1b8 = *(undefined8 *)(this + 0xf0);
                            uStack_1c0 = *(undefined8 *)(this + 0xe8);
                            uStack_1e8 = *(undefined8 *)(this + 0xc0);
                            uStack_1f0 = *(undefined8 *)(this + 0xb8) /*m_shadowSpaceMatrix*/;
                            uStack_1c8 = *(undefined8 *)(this + 0xe0);
                            uStack_1d0 = *(undefined8 *)(this + 0xd8);
                            uStack_1d8 = *(undefined8 *)(this + 0xd0);
                            uStack_1e0 = *(undefined8 *)(this + 200);
                            uStack_208 = uStack_148;
                            uStack_210 = uStack_150;
                            uStack_1f8 = uStack_138;
                            uStack_200 = uStack_140;
                            uStack_228 = uStack_168;
                            uStack_230 = uStack_170;
                            uStack_218 = uStack_158;
                            uStack_220 = uStack_160;
                            if (((*(byte *)(_UnityEngine_Matrix4x4_TypeInfo + 0x12f) >> 1 & 1) != 0)
                               && (*(int *)(_UnityEngine_Matrix4x4_TypeInfo + 0xe0) == 0)) {
                              func_0x00876b60();
                            }
                            uStack_288 = uStack_1c8;
                            uStack_290 = uStack_1d0;
                            uStack_278 = uStack_1b8;
                            uStack_280 = uStack_1c0;
                            uStack_2a8 = uStack_1e8;
                            uStack_2b0 = uStack_1f0;
                            uStack_298 = uStack_1d8;
                            uStack_2a0 = uStack_1e0;
                            uStack_2c8 = uStack_208;
                            uStack_2d0 = uStack_210;
                            uStack_2b8 = uStack_1f8;
                            uStack_2c0 = uStack_200;
                            uStack_2e8 = uStack_228;
                            uStack_2f0 = uStack_230;
                            uStack_2d8 = uStack_218;
                            uStack_2e0 = uStack_220;
                            UnityEngine_Matrix4x4__op_Multiply
                                      (&uStack_270,&uStack_2b0,&uStack_2f0,0);
                            uStack_388 = uStack_88;
                            uStack_390 = uStack_90;
                            uStack_378 = uStack_78;
                            uStack_380 = uStack_80;
                            uStack_3a8 = uStack_a8;
                            uStack_3b0 = uStack_b0;
                            uStack_398 = uStack_98;
                            uStack_3a0 = uStack_a0;
                            uStack_348 = uStack_248;
                            uStack_350 = uStack_250;
                            uStack_338 = uStack_238;
                            uStack_340 = uStack_240;
                            uStack_368 = uStack_268;
                            uStack_370 = uStack_270;
                            uStack_358 = uStack_258;
                            uStack_360 = uStack_260;
                            UnityEngine_Matrix4x4__op_Multiply
                                      (&uStack_330,&uStack_370,&uStack_3b0,0);
                            *(undefined8 *)(this + 0x98) = uStack_308;
                            *(undefined8 *)(this + 0x90) = uStack_310;
                            *(undefined8 *)(this + 0xa8) = uStack_2f8;
                            *(undefined8 *)(this + 0xa0) = uStack_300;
                            *(undefined8 *)(this + 0x78) = uStack_328;
                            *(undefined8 *)(this + 0x70) /*m_shadowMatrix*/ = uStack_330;
                            *(undefined8 *)(this + 0x88) = uStack_318;
                            *(undefined8 *)(this + 0x80) = uStack_320;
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
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb5c60  UniqueShadow$$CheckVisibility
//   bool UniqueShadow__CheckVisibility (UniqueShadow_o* this, UnityEngine_Camera_o* cam, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UniqueShadow__CheckVisibility(long this,long cam,long method)

{
  byte bVar1;
  long lVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 in_d1;
  undefined8 uVar8;
  undefined8 in_d2;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam0000000001ad99ca & 1) == 0) {
    func_0x00876ab4(0x516d);
    bRam0000000001ad99ca = 1;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  lVar2 = *(long *)(this + 0x48) /*shadowFoci*/;
  if (lVar2 != 0) {
    if (*(uint *)(lVar2 + 0x18) <= *(uint *)(this + 0x54) /*m_activeFocus*/) {
      uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar4,0);
    }
    lVar2 = *(long *)(lVar2 + (long)(int)*(uint *)(this + 0x54) /*m_activeFocus*/ * 8 + 0x20);
    UniqueShadow__UpdateAutoFocus(this,lVar2,method);
    if ((lVar2 != 0) && (*(long *)(lVar2 + 0x18) != 0)) {
      uVar4 = UnityEngine_Transform__get_position(*(long *)(lVar2 + 0x18),0);
      if (*(long *)(lVar2 + 0x18) != 0) {
        uVar8 = in_d1;
        uVar9 = in_d2;
        uVar5 = UnityEngine_Transform__get_right(*(long *)(lVar2 + 0x18),0);
        uVar10 = *(undefined4 *)(lVar2 + 0x20);
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar5 = UnityEngine_Vector3__op_Multiply(uVar5,uVar8,uVar9,uVar10,0);
        uVar4 = UnityEngine_Vector3__op_Addition(uVar4,in_d1,in_d2,uVar5,uVar8,uVar9,0);
        if (*(long *)(lVar2 + 0x18) != 0) {
          uVar8 = in_d1;
          uVar9 = in_d2;
          UnityEngine_Transform__get_up(*(long *)(lVar2 + 0x18),0);
          uVar5 = UnityEngine_Vector3__op_Multiply(0);
          uVar4 = UnityEngine_Vector3__op_Addition(uVar4,in_d1,in_d2,uVar5,uVar8,uVar9,0);
          if (*(long *)(lVar2 + 0x18) != 0) {
            uVar8 = in_d1;
            uVar9 = in_d2;
            UnityEngine_Transform__get_forward(*(long *)(lVar2 + 0x18),0);
            uVar5 = UnityEngine_Vector3__op_Multiply(0);
            uVar6 = UnityEngine_Vector3__op_Addition(uVar4,in_d1,in_d2,uVar5,uVar8,uVar9,0);
            uVar4 = in_d1;
            uVar9 = in_d2;
            UnityEngine_Vector3__get_one(0);
            UnityEngine_Vector3__op_Multiply(0);
            uVar7 = UnityEngine_Vector3__op_Multiply(0);
            uVar8 = in_d1;
            uVar5 = in_d2;
            func_0x00e9ef78(uVar6,in_d1,in_d2,uVar7,uVar4,uVar9,&uStack_78,0);
            if ((cam != 0) && (lVar2 = UnityEngine_Component__get_transform(cam,0), lVar2 != 0)) {
              uVar4 = UnityEngine_Transform__get_position(lVar2,0);
              uVar10 = UnityEngine_Vector3__op_Subtraction(uVar6,in_d1,in_d2,uVar4,uVar8,uVar5,0);
              uStack_88 = CONCAT44((int)in_d1,uVar10);
              uStack_80 = (undefined4)in_d2;
              fVar3 = (float)func_0x0129d5fc(&uStack_88,0);
              if (*(float *)(this + 0x24) /*cullingDistance*/ * *(float *)(this + 0x24) /*cullingDistance*/ <= fVar3) {
                bVar1 = 0;
              }
              else {
                uVar4 = UnityEngine_GeometryUtility__CalculateFrustumPlanes(cam,0);
                uStack_90 = uStack_68;
                uStack_98 = uStack_70;
                uStack_a0 = uStack_78;
                bVar1 = UnityEngine_GeometryUtility__TestPlanesAABB(uVar4,&uStack_a0,0);
              }
              return (bool)(bVar1 & 1);
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb5f2c  UniqueShadow$$CheckCamera
//   bool UniqueShadow__CheckCamera (UniqueShadow_o* this, UnityEngine_Camera_o* cam, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UniqueShadow__CheckCamera(long this,long cam,long method)

{
  byte bVar1;
  long lVar2;
  
  if ((bRam0000000001ad99cb & 1) == 0) {
    func_0x00876ab4(0x516c);
    bRam0000000001ad99cb = 1;
  }
  lVar2 = UnityEngine_Camera__get_main(0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  if ((bRam0000000001adbbbb & 1) == 0) {
    func_0x00876ab4(0x3528,lVar2,0);
    bRam0000000001adbbbb = 1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001adbb6b & 1) == 0) {
    func_0x00876ab4(0x3517);
    bRam0000000001adbb6b = 1;
  }
  if (cam == 0 && lVar2 == 0) {
    bVar1 = 1;
  }
  else {
    if (lVar2 == 0) {
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
    }
    else {
      if (cam != 0) {
        bVar1 = cam == lVar2;
        goto LAB_00f4e4e0;
      }
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      cam = lVar2;
    }
    bVar1 = UnityEngine_Object__IsNativeObjectAlive(cam);
    bVar1 = bVar1 ^ 1;
  }
LAB_00f4e4e0:
  return (bool)(bVar1 & 1);
}



// 00cb5fa8  UniqueShadow$$OnWillRenderObject
//   void UniqueShadow__OnWillRenderObject (UniqueShadow_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow__OnWillRenderObject(long this,long method)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  long extraout_x1;
  long method_00;
  long method_01;
  long in_x2;
  undefined8 uVar5;
  uint uVar6;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam0000000001ad99cc & 1) == 0) {
    func_0x00876ab4(0x5172);
    bRam0000000001ad99cc = 1;
    method = extraout_x1;
  }
  bVar2 = UniqueShadow__EnsureLightSource(this,method);
  if (bVar2) {
    UniqueShadow__ToggleUniqueVariant(this,method_00);
  }
  uVar5 = *(undefined8 *)(this + 0x58) /*m_lightSource*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = UnityEngine_Object__op_Implicit(uVar5,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = UnityEngine_Camera__get_current(0);
    bVar2 = UniqueShadow__CheckCamera(lVar4,lVar4,in_x2);
    if ((bVar2) && (bVar2 = UniqueShadow__CheckVisibility(this,lVar4,in_x2), bVar2)) {
      UniqueShadow__UpdateFocus(this,method_01);
      uVar5 = UnityEngine_QualitySettings__get_shadowDistance(0);
      UnityEngine_QualitySettings__set_shadowDistance(0,0);
      if (*(long *)(this + 0xb0) /*m_shadowCamera*/ != 0) {
        UnityEngine_Camera__Render(*(long *)(this + 0xb0) /*m_shadowCamera*/,0);
        UnityEngine_QualitySettings__set_shadowDistance(uVar5,0);
        lVar4 = *(long *)(this + 0x60) /*m_materialInstances*/;
        if (lVar4 != 0) {
          iVar1 = *(int *)(lVar4 + 0x18);
          if (iVar1 < 1) {
            return;
          }
          uVar6 = 0;
          do {
            if (*(uint *)(lVar4 + 0x18) <= uVar6) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (long)(int)uVar6 * 8 + 0x20);
            if (lVar4 == 0) break;
            UnityEngine_Material__SetTexture
                      (lVar4,*(undefined4 *)(*(long *)(_UniqueShadow_TypeInfo + 0xb8) + 0xc),
                       *(undefined8 *)(this + 0x68) /*m_shadowTexture*/,0);
            uStack_68 = *(undefined8 *)(this + 0x98);
            uStack_70 = *(undefined8 *)(this + 0x90);
            uStack_58 = *(undefined8 *)(this + 0xa8);
            uStack_60 = *(undefined8 *)(this + 0xa0);
            uStack_88 = *(undefined8 *)(this + 0x78);
            uStack_90 = *(undefined8 *)(this + 0x70) /*m_shadowMatrix*/;
            uStack_78 = *(undefined8 *)(this + 0x88);
            uStack_80 = *(undefined8 *)(this + 0x80);
            UnityEngine_Material__SetMatrix
                      (lVar4,*(undefined4 *)(*(long *)(_UniqueShadow_TypeInfo + 0xb8) + 8),
                       &uStack_90,0);
            uVar6 = uVar6 + 1;
            if (iVar1 <= (int)uVar6) {
              return;
            }
            lVar4 = *(long *)(this + 0x60) /*m_materialInstances*/;
          } while (lVar4 != 0);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  return;
}



// 00cb615c  UniqueShadow$$OnDrawGizmosSelected
//   void UniqueShadow__OnDrawGizmosSelected (UniqueShadow_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow__OnDrawGizmosSelected(long this,long method)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 in_d1;
  undefined8 uVar7;
  undefined8 in_d2;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  
  auVar10._8_8_ = method;
  auVar10._0_8_ = this;
  if ((bRam0000000001ad99cd & 1) == 0) {
    auVar10 = func_0x00876ab4(0x5170);
    bRam0000000001ad99cd = 1;
  }
  lVar3 = *(long *)(this + 0x48) /*shadowFoci*/;
  if ((lVar3 != 0) && (uVar1 = *(uint *)(lVar3 + 0x18), 0 < (int)uVar1)) {
    lVar4 = 0;
    do {
      if (uVar1 <= (uint)lVar4) {
        uVar2 = func_0x00876bac(auVar10._0_8_,auVar10._8_8_);
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar2,0);
      }
      lVar5 = *(long *)(lVar3 + 0x20 + lVar4 * 8);
      if (lVar5 == 0) goto LAB_00cb63b4;
      uVar2 = *(undefined8 *)(lVar5 + 0x18);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      auVar10 = UnityEngine_Object__op_Equality(uVar2,0,0);
      if ((auVar10._0_8_ & 1) == 0) {
        if (*(char *)(lVar5 + 0x10) == '\0') {
          UnityEngine_Color__get_green(0);
        }
        else {
          UnityEngine_Color__get_cyan(0);
        }
        UnityEngine_Gizmos__set_color(0);
        if (*(long *)(lVar5 + 0x18) == 0) {
LAB_00cb63b4:
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar2 = UnityEngine_Transform__get_position(*(long *)(lVar5 + 0x18),0);
        if (*(long *)(lVar5 + 0x18) == 0) goto LAB_00cb63b4;
        uVar7 = in_d1;
        uVar8 = in_d2;
        uVar6 = UnityEngine_Transform__get_right(*(long *)(lVar5 + 0x18),0);
        uVar9 = *(undefined4 *)(lVar5 + 0x20);
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar6 = UnityEngine_Vector3__op_Multiply(uVar6,uVar7,uVar8,uVar9,0);
        uVar2 = UnityEngine_Vector3__op_Addition(uVar2,in_d1,in_d2,uVar6,uVar7,uVar8,0);
        if (*(long *)(lVar5 + 0x18) == 0) goto LAB_00cb63b4;
        uVar7 = in_d1;
        uVar8 = in_d2;
        UnityEngine_Transform__get_up(*(long *)(lVar5 + 0x18),0);
        uVar6 = UnityEngine_Vector3__op_Multiply(0);
        uVar2 = UnityEngine_Vector3__op_Addition(uVar2,in_d1,in_d2,uVar6,uVar7,uVar8,0);
        if (*(long *)(lVar5 + 0x18) == 0) goto LAB_00cb63b4;
        uVar7 = in_d1;
        uVar8 = in_d2;
        UnityEngine_Transform__get_forward(*(long *)(lVar5 + 0x18),0);
        uVar6 = UnityEngine_Vector3__op_Multiply(0);
        UnityEngine_Vector3__op_Addition(uVar2,in_d1,in_d2,uVar6,uVar7,uVar8,0);
        auVar10 = UnityEngine_Gizmos__DrawWireSphere(0);
      }
      uVar1 = *(uint *)(lVar3 + 0x18);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < (int)uVar1);
  }
  return;
}



// 00cb63c4  UniqueShadow$$.ctor
//   void UniqueShadow___ctor (UniqueShadow_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadow___ctor(long this,long method)

{
  *(undefined8 *)(this + 0x20) /*shadowMapSize*/ = 0x4170000000000800;
  *(undefined1 *)(this + 0x2c) /*useSceneCapture*/ = 1;
  *(undefined4 *)(this + 0x40) /*fallbackFilterWidth*/ = 0x40c00000;
  *(undefined8 *)(this + 0x38) /*lightNearSize*/ = 0x41b0000040800000;
  *(undefined8 *)(this + 0x30) /*blockerSearchDistance*/ = 0x3f80000041c00000;
  *(undefined4 *)(this + 0x54) /*m_activeFocus*/ = 0xffffffff;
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



