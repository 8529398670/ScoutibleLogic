// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: HairRenderer

// 00dc4114  HairRenderer$$Awake
//   void HairRenderer__Awake (HairRenderer_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00dc4f08) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HairRenderer__Awake(long this,long method)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  long extraout_x1;
  long method_00;
  long method_01;
  long method_02;
  ulong uVar8;
  int *piVar9;
  uint *puVar10;
  undefined1 auVar11 [16];
  
  if ((bRam0000000001ada3ac & 1) == 0) {
    func_0x00876ab4(0x25da);
    bRam0000000001ada3ac = 1;
  }
  *(undefined4 *)(this + 0x34) /*debugMode*/ = 0;
  lVar2 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(long *)(this + 0x18) /*sourceRenderer*/ == 0) ||
      (lVar3 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x18) /*sourceRenderer*/,0), lVar3 == 0)) ||
     (uVar1 = UnityEngine_GameObject__get_layer(lVar3,0), lVar2 == 0)) {
LAB_00dc428c:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_GameObject__set_layer(lVar2,uVar1,0);
  plVar4 = *(long **)(this + 0x18) /*sourceRenderer*/;
  if (plVar4 == (long *)0x0) {
LAB_00dc41f8:
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Debug__LogError(_STR_Invalid_source_renderer_type,0);
    lVar2 = extraout_x1;
  }
  else {
    lVar2 = *plVar4;
    if ((*(byte *)(lVar2 + 0x128) < *(byte *)(_UnityEngine_MeshRenderer_TypeInfo + 0x128)) ||
       (*(long *)(*(long *)(lVar2 + 200) +
                  (ulong)*(byte *)(_UnityEngine_MeshRenderer_TypeInfo + 0x128) * 8 + -8) !=
        _UnityEngine_MeshRenderer_TypeInfo)) {
      if ((*(byte *)(lVar2 + 0x128) < *(byte *)(_UnityEngine_SkinnedMeshRenderer_TypeInfo + 0x128))
         || (*(long *)(*(long *)(lVar2 + 200) +
                       (ulong)*(byte *)(_UnityEngine_SkinnedMeshRenderer_TypeInfo + 0x128) * 8 + -8)
             != _UnityEngine_SkinnedMeshRenderer_TypeInfo)) goto LAB_00dc41f8;
      auVar11 = UnityEngine_SkinnedMeshRenderer__get_sharedMesh(plVar4,0);
    }
    else {
      lVar2 = UnityEngine_Component__GetComponent_object_
                        (plVar4,_Method_UnityEngine_Component_GetComponent_MeshFilter___);
      if (lVar2 == 0) goto LAB_00dc428c;
      auVar11 = UnityEngine_MeshFilter__get_sharedMesh(lVar2,0);
    }
    lVar2 = auVar11._8_8_;
    *(long *)(this + 0x50) /*m_sourceMesh*/ = auVar11._0_8_;
  }
  HairRenderer__CreateMeshData(this,lVar2);
  HairRenderer__CreateMaterials(this,method_00);
  HairRenderer__UpdateMaterials(this,method_01);
  HairRenderer__UpdateKeywords(this,method_02);
  if ((bRam0000000001ada3b2 & 1) == 0) {
    func_0x00876ab4(0x25df);
    bRam0000000001ada3b2 = 1;
  }
  lVar2 = UnityEngine_Component__get_transform(this,0);
  if (lVar2 != 0) {
    plVar4 = (long *)UnityEngine_Transform__GetEnumerator(lVar2,0);
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    do {
      lVar2 = *plVar4;
      if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
        uVar8 = 0;
        puVar10 = (uint *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(puVar10 + -2) == _System_Collections_IEnumerator_TypeInfo) {
            puVar5 = (undefined8 *)(lVar2 + (ulong)*puVar10 * 0x10 + 0x130);
            goto LAB_00dc4d10;
          }
          uVar8 = uVar8 + 1;
          puVar10 = puVar10 + 4;
        } while (uVar8 < *(ushort *)(lVar2 + 0x126));
      }
      puVar5 = (undefined8 *)func_0x00828490(plVar4,_System_Collections_IEnumerator_TypeInfo,0);
LAB_00dc4d10:
      uVar8 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      if ((uVar8 & 1) == 0) {
        plVar4 = (long *)func_0x00876b6c(plVar4,_System_IDisposable_TypeInfo);
        if (plVar4 == (long *)0x0) goto LAB_00dc4e98;
        lVar2 = *plVar4;
        if ((ulong)*(ushort *)(lVar2 + 0x126) == 0) goto LAB_00dc4e70;
        uVar8 = 0;
        puVar10 = (uint *)(*(long *)(lVar2 + 0xb0) + 8);
        goto LAB_00dc4e54;
      }
      lVar2 = *plVar4;
      if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
        uVar8 = 0;
        piVar9 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == _System_Collections_IEnumerator_TypeInfo) {
            puVar5 = (undefined8 *)(lVar2 + (ulong)(*piVar9 + 1) * 0x10 + 0x130);
            goto LAB_00dc4d78;
          }
          uVar8 = uVar8 + 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 < *(ushort *)(lVar2 + 0x126));
      }
      puVar5 = (undefined8 *)func_0x00828490(plVar4,_System_Collections_IEnumerator_TypeInfo,1);
LAB_00dc4d78:
      plVar6 = (long *)(*(code *)*puVar5)(plVar4,puVar5[1]);
      if (plVar6 == (long *)0x0) {
LAB_00dc4efc:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if ((*(byte *)(*plVar6 + 0x128) < *(byte *)(_UnityEngine_Transform_TypeInfo + 0x128)) ||
         (*(long *)(*(long *)(*plVar6 + 200) +
                    (ulong)*(byte *)(_UnityEngine_Transform_TypeInfo + 0x128) * 8 + -8) !=
          _UnityEngine_Transform_TypeInfo)) goto LAB_00dc4efc;
      if (*(byte *)(*plVar6 + 0x128) < *(byte *)(_UnityEngine_Transform_TypeInfo + 0x128)) {
        plVar6 = (long *)0x0;
      }
      else if (*(long *)(*(long *)(*plVar6 + 200) +
                         (ulong)*(byte *)(_UnityEngine_Transform_TypeInfo + 0x128) * 8 + -8) !=
               _UnityEngine_Transform_TypeInfo) {
        plVar6 = (long *)0x0;
      }
      uVar7 = UnityEngine_Component__get_gameObject(plVar6,0);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Object__Destroy(uVar7,0);
    } while( true );
  }
LAB_00dc4f00:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    uVar8 = uVar8 + 1;
    puVar10 = puVar10 + 4;
    if (*(ushort *)(lVar2 + 0x126) <= uVar8) break;
LAB_00dc4e54:
    if (*(long *)(puVar10 + -2) == _System_IDisposable_TypeInfo) {
      puVar5 = (undefined8 *)(lVar2 + (ulong)*puVar10 * 0x10 + 0x130);
      goto LAB_00dc4e8c;
    }
  }
LAB_00dc4e70:
  puVar5 = (undefined8 *)func_0x00828490(plVar4,_System_IDisposable_TypeInfo,0);
LAB_00dc4e8c:
  (*(code *)*puVar5)(plVar4,puVar5[1]);
LAB_00dc4e98:
  if (*(long *)(this + 0x18) /*sourceRenderer*/ != 0) {
    lVar2 = 0;
    UnityEngine_Renderer__set_enabled(*(long *)(this + 0x18) /*sourceRenderer*/,0);
    if (*(char *)(this + 0x24) /*useOpaquePass*/ != '\0') {
      lVar3 = HairRenderer__AddChild(this,*(long *)(this + 0x78) /*m_materialOpaque*/,lVar2);
      *(long *)(this + 0x78) /*m_materialOpaque*/ = lVar3;
    }
    lVar3 = HairRenderer__AddChild(this,*(long *)(this + 0x80) /*m_materialBack*/,lVar2);
    *(long *)(this + 0x80) /*m_materialBack*/ = lVar3;
    lVar2 = HairRenderer__AddChild(this,*(long *)(this + 0x88) /*m_materialFront*/,lVar2);
    *(long *)(this + 0x88) /*m_materialFront*/ = lVar2;
    return;
  }
  goto LAB_00dc4f00;
}



// 00dc4290  HairRenderer$$CreateMeshData
//   void HairRenderer__CreateMeshData (HairRenderer_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HairRenderer__CreateMeshData(long this,long method)

{
  long lVar1;
  long uvs;
  long lVar2;
  long indices;
  undefined8 uVar3;
  long space;
  long __this_00;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  long spheres;
  
  if ((bRam0000000001ada3ad & 1) == 0) {
    func_0x00876ab4(0x25dc);
    bRam0000000001ada3ad = 1;
  }
  if (*(long *)(this + 0x50) /*m_sourceMesh*/ != 0) {
    lVar1 = UnityEngine_Mesh__get_vertices(*(long *)(this + 0x50) /*m_sourceMesh*/,0);
    if (*(long *)(this + 0x50) /*m_sourceMesh*/ != 0) {
      uvs = UnityEngine_Mesh__get_uv(*(long *)(this + 0x50) /*m_sourceMesh*/,0);
      if (*(long *)(this + 0x50) /*m_sourceMesh*/ != 0) {
        lVar2 = UnityEngine_Mesh__get_colors(*(long *)(this + 0x50) /*m_sourceMesh*/,0);
        if ((*(long *)(this + 0x50) /*m_sourceMesh*/ != 0) &&
           (indices = UnityEngine_Mesh__get_triangles(*(long *)(this + 0x50) /*m_sourceMesh*/,0), indices != 0)) {
          uVar3 = func_0x00876ac4(_int___TypeInfo,*(undefined4 *)(indices + 0x18));
          *(undefined8 *)(this + 0x60) /*m_sortedIndices*/ = uVar3;
          if (*(long *)(this + 0x18) /*sourceRenderer*/ != 0) {
            space = UnityEngine_Component__get_transform(*(long *)(this + 0x18) /*sourceRenderer*/,0);
            spheres = *(long *)(this + 0x38) /*headSpheres*/;
            __this_00 = func_0x00876b7c(_HairRenderer_MeshSorter_TypeInfo);
            HairRenderer_MeshSorter___ctor(__this_00,lVar1,uvs,lVar2,indices,space,spheres,0);
            *(long *)(this + 0x70) /*m_meshSorter*/ = __this_00;
            if (__this_00 != 0) {
              HairRenderer_MeshSorter__BuildNormalizedPatches(__this_00,0);
              lVar2 = *(long *)(this + 0x70) /*m_meshSorter*/;
              if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                 (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60();
              }
              UnityEngine_Vector3__get_zero(0);
              if (lVar2 != 0) {
                HairRenderer_MeshSorter__SortIndices(lVar2,*(undefined8 *)(this + 0x60) /*m_sortedIndices*/,0);
                lVar2 = func_0x00876b7c(_UnityEngine_Mesh_TypeInfo);
                UnityEngine_Mesh___ctor(lVar2,0);
                *(long *)(this + 0x58) /*m_sortedMesh*/ = lVar2;
                if (lVar2 != 0) {
                  UnityEngine_Mesh__set_vertices(lVar2,lVar1,0);
                  if (*(long *)(this + 0x58) /*m_sortedMesh*/ != 0) {
                    UnityEngine_Mesh__set_uv(*(long *)(this + 0x58) /*m_sortedMesh*/,uvs,0);
                    if (*(long *)(this + 0x50) /*m_sourceMesh*/ != 0) {
                      lVar1 = *(long *)(this + 0x58) /*m_sortedMesh*/;
                      uVar3 = UnityEngine_Mesh__get_normals(*(long *)(this + 0x50) /*m_sourceMesh*/,0);
                      if (lVar1 != 0) {
                        UnityEngine_Mesh__set_normals(lVar1,uVar3,0);
                        if (*(long *)(this + 0x50) /*m_sourceMesh*/ != 0) {
                          lVar1 = *(long *)(this + 0x58) /*m_sortedMesh*/;
                          uVar3 = UnityEngine_Mesh__get_tangents(*(long *)(this + 0x50) /*m_sourceMesh*/,0);
                          if (lVar1 != 0) {
                            UnityEngine_Mesh__set_tangents(lVar1,uVar3,0);
                            if ((*(long *)(this + 0x70) /*m_meshSorter*/ != 0) && (*(long *)(this + 0x58) /*m_sortedMesh*/ != 0))
                            {
                              UnityEngine_Mesh__set_colors
                                        (*(long *)(this + 0x58) /*m_sortedMesh*/,
                                         *(undefined8 *)(*(long *)(this + 0x70) /*m_meshSorter*/ + 0x38),0);
                              if (*(long *)(this + 0x58) /*m_sortedMesh*/ != 0) {
                                UnityEngine_Mesh__set_triangles
                                          (*(long *)(this + 0x58) /*m_sortedMesh*/,*(undefined8 *)(this + 0x60) /*m_sortedIndices*/,0
                                          );
                                if (*(long *)(this + 0x50) /*m_sourceMesh*/ != 0) {
                                  lVar1 = *(long *)(this + 0x58) /*m_sortedMesh*/;
                                  uVar3 = UnityEngine_Mesh__get_bindposes
                                                    (*(long *)(this + 0x50) /*m_sourceMesh*/,0);
                                  if (lVar1 != 0) {
                                    UnityEngine_Mesh__set_bindposes(lVar1,uVar3,0);
                                    if (*(long *)(this + 0x50) /*m_sourceMesh*/ != 0) {
                                      lVar1 = *(long *)(this + 0x58) /*m_sortedMesh*/;
                                      uVar3 = UnityEngine_Mesh__get_boneWeights
                                                        (*(long *)(this + 0x50) /*m_sourceMesh*/,0);
                                      if (lVar1 != 0) {
                                        UnityEngine_Mesh__set_boneWeights(lVar1,uVar3,0);
                                        lVar1 = *(long *)(this + 0x50) /*m_sourceMesh*/;
                                        if (lVar1 != 0) {
                                          if ((bRam0000000001adb4fc & 1) == 0) {
                                            func_0x00876ab4(0x3063,0);
                                            bRam0000000001adb4fc = 1;
                                          }
                                          if (pcRam0000000001adb4a0 == (code *)0x0) {
                                            pcRam0000000001adb4a0 =
                                                 (code *)func_0x00876a68(&UNK_0146a986);
                                          }
                                          uVar6 = (*pcRam0000000001adb4a0)(lVar1);
                                          if ((uVar6 & 1) != 0) {
                                            if (pcRam0000000001adb4c0 == (code *)0x0) {
                                              pcRam0000000001adb4c0 =
                                                   (code *)func_0x00876a68(&UNK_0146aa1d);
                                            }
                    /* WARNING: Could not recover jumptable at 0x00eb2a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                            (*pcRam0000000001adb4c0)(lVar1);
                                            return;
                                          }
                                          uVar3 = UnityEngine_Object__get_name(lVar1,0);
                                          uVar3 = System_String__Format
                                                            (
                                                  _STR_Not_allowed_to_call_RecalculateBounds___on_mesh___0__
                                                  ,uVar3,0);
                                          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1
                                               & 1) != 0) &&
                                             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
                                            func_0x00876b60(_UnityEngine_Debug_TypeInfo);
                                          }
                                          if ((bRam0000000001adb030 & 1) == 0) {
                                            func_0x00876ab4(0x1565);
                                            bRam0000000001adb030 = 1;
                                          }
                                          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1
                                               & 1) != 0) &&
                                             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
                                            func_0x00876b60();
                                          }
                                          plVar4 = (long *)UnityEngine_Debug__get_unityLogger();
                                          if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                                            FUN_00876b84();
                                          }
                                          lVar1 = *plVar4;
                                          if ((ulong)*(ushort *)(lVar1 + 0x126) != 0) {
                                            uVar6 = 0;
                                            piVar7 = (int *)(*(long *)(lVar1 + 0xb0) + 8);
                                            do {
                                              if (*(long *)(piVar7 + -2) ==
                                                  _UnityEngine_ILogger_TypeInfo) {
                                                puVar5 = (undefined8 *)
                                                         (lVar1 + (ulong)(*piVar7 + 1) * 0x10 +
                                                         0x130);
                                                goto LAB_00ea44d8;
                                              }
                                              uVar6 = uVar6 + 1;
                                              piVar7 = piVar7 + 4;
                                            } while (uVar6 < *(ushort *)(lVar1 + 0x126));
                                          }
                                          puVar5 = (undefined8 *)
                                                   func_0x00828490(plVar4,
                                                  _UnityEngine_ILogger_TypeInfo,1);
LAB_00ea44d8:
                    /* WARNING: Could not recover jumptable at 0x00ea44f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                          (*(code *)*puVar5)(plVar4,0,uVar3,puVar5[1]);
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
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00dc4534  HairRenderer$$CreateMaterials
//   void HairRenderer__CreateMaterials (HairRenderer_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HairRenderer__CreateMaterials(long this,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 uVar21;
  long lVar22;
  long lVar23;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong extraout_x1_02;
  ulong extraout_x1_03;
  ulong extraout_x1_04;
  ulong extraout_x1_05;
  ulong extraout_x1_06;
  ulong extraout_x1_07;
  ulong extraout_x1_08;
  ulong extraout_x1_09;
  ulong extraout_x1_10;
  ulong extraout_x1_11;
  ulong extraout_x1_12;
  ulong extraout_x1_13;
  ulong extraout_x1_14;
  ulong extraout_x1_15;
  ulong extraout_x1_16;
  ulong extraout_x1_17;
  ulong extraout_x1_18;
  ulong extraout_x1_19;
  undefined1 auVar24 [16];
  
  if ((bRam0000000001ada3ae & 1) == 0) {
    func_0x00876ab4(0x25db);
    bRam0000000001ada3ae = 1;
    method = extraout_x1;
  }
  auVar24._8_8_ = 0;
  auVar24._0_8_ = method;
  auVar24 = auVar24 << 0x40;
  if (*(long *)(this + 0x18) /*sourceRenderer*/ != 0) {
    lVar22 = UnityEngine_Renderer__get_sharedMaterial(*(long *)(this + 0x18) /*sourceRenderer*/,0);
    lVar23 = func_0x00876b7c(_UnityEngine_Material_TypeInfo);
    auVar24 = UnityEngine_Material___ctor(lVar23,lVar22,0);
    *(long *)(this + 0x78) /*m_materialOpaque*/ = lVar23;
    if (lVar23 != 0) {
      UnityEngine_Object__set_name(lVar23,_STR_HairOpaque,0);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = extraout_x1_00;
      auVar24 = auVar1 << 0x40;
      if ((*(long *)(this + 0x78) /*m_materialOpaque*/ != 0) &&
         (auVar24 = UnityEngine_Material__set_renderQueue(*(long *)(this + 0x78) /*m_materialOpaque*/,0x992,0),
         lVar22 != 0)) {
        lVar23 = *(long *)(this + 0x78) /*m_materialOpaque*/;
        auVar24 = UnityEngine_Material__get_shaderKeywords(lVar22,0);
        if (lVar23 != 0) {
          UnityEngine_Material__set_shaderKeywords(lVar23,auVar24._0_8_,0);
          auVar2._8_8_ = 0;
          auVar2._0_8_ = extraout_x1_01;
          auVar24 = auVar2 << 0x40;
          if (*(long *)(this + 0x78) /*m_materialOpaque*/ != 0) {
            UnityEngine_Material__DisableKeyword(*(long *)(this + 0x78) /*m_materialOpaque*/,_STR__ALPHABLEND_ON,0);
            auVar3._8_8_ = 0;
            auVar3._0_8_ = extraout_x1_02;
            auVar24 = auVar3 << 0x40;
            if (*(long *)(this + 0x78) /*m_materialOpaque*/ != 0) {
              UnityEngine_Material__EnableKeyword(*(long *)(this + 0x78) /*m_materialOpaque*/,_STR__ALPHATEST_ON,0);
              auVar4._8_8_ = 0;
              auVar4._0_8_ = extraout_x1_03;
              auVar24 = auVar4 << 0x40;
              if (*(long *)(this + 0x78) /*m_materialOpaque*/ != 0) {
                UnityEngine_Material__SetInt(*(long *)(this + 0x78) /*m_materialOpaque*/,_STR__SrcBlend,1,0);
                auVar5._8_8_ = 0;
                auVar5._0_8_ = extraout_x1_04;
                auVar24 = auVar5 << 0x40;
                if (*(long *)(this + 0x78) /*m_materialOpaque*/ != 0) {
                  UnityEngine_Material__SetInt(*(long *)(this + 0x78) /*m_materialOpaque*/,_STR__DstBlend,0,0);
                  auVar6._8_8_ = 0;
                  auVar6._0_8_ = extraout_x1_05;
                  auVar24 = auVar6 << 0x40;
                  if (*(long *)(this + 0x78) /*m_materialOpaque*/ != 0) {
                    UnityEngine_Material__SetInt(*(long *)(this + 0x78) /*m_materialOpaque*/,_STR__ZWrite,1,0);
                    auVar7._8_8_ = 0;
                    auVar7._0_8_ = extraout_x1_06;
                    auVar24 = auVar7 << 0x40;
                    if (*(long *)(this + 0x78) /*m_materialOpaque*/ != 0) {
                      UnityEngine_Material__SetInt(*(long *)(this + 0x78) /*m_materialOpaque*/,_STR__ZTest,4,0);
                      auVar8._8_8_ = 0;
                      auVar8._0_8_ = extraout_x1_07;
                      auVar24 = auVar8 << 0x40;
                      if (*(long *)(this + 0x78) /*m_materialOpaque*/ != 0) {
                        UnityEngine_Material__SetInt(*(long *)(this + 0x78) /*m_materialOpaque*/,_STR__Cull,0,0);
                        lVar23 = func_0x00876b7c(_UnityEngine_Material_TypeInfo);
                        auVar24 = UnityEngine_Material___ctor(lVar23,lVar22,0);
                        *(long *)(this + 0x80) /*m_materialBack*/ = lVar23;
                        if (lVar23 != 0) {
                          UnityEngine_Object__set_name(lVar23,_STR_HairBack,0);
                          auVar9._8_8_ = 0;
                          auVar9._0_8_ = extraout_x1_08;
                          auVar24 = auVar9 << 0x40;
                          if (*(long *)(this + 0x80) /*m_materialBack*/ != 0) {
                            UnityEngine_Material__set_renderQueue(*(long *)(this + 0x80) /*m_materialBack*/,0x9c5,0);
                            lVar23 = *(long *)(this + 0x80) /*m_materialBack*/;
                            auVar24 = UnityEngine_Material__get_shaderKeywords(lVar22,0);
                            if (lVar23 != 0) {
                              UnityEngine_Material__set_shaderKeywords(lVar23,auVar24._0_8_,0);
                              auVar10._8_8_ = 0;
                              auVar10._0_8_ = extraout_x1_09;
                              auVar24 = auVar10 << 0x40;
                              if (*(long *)(this + 0x80) /*m_materialBack*/ != 0) {
                                UnityEngine_Material__EnableKeyword
                                          (*(long *)(this + 0x80) /*m_materialBack*/,_STR__ALPHABLEND_ON,0);
                                auVar11._8_8_ = 0;
                                auVar11._0_8_ = extraout_x1_10;
                                auVar24 = auVar11 << 0x40;
                                if (*(long *)(this + 0x80) /*m_materialBack*/ != 0) {
                                  UnityEngine_Material__SetInt
                                            (*(long *)(this + 0x80) /*m_materialBack*/,_STR__SrcBlend,5,0);
                                  auVar12._8_8_ = 0;
                                  auVar12._0_8_ = extraout_x1_11;
                                  auVar24 = auVar12 << 0x40;
                                  if (*(long *)(this + 0x80) /*m_materialBack*/ != 0) {
                                    UnityEngine_Material__SetInt
                                              (*(long *)(this + 0x80) /*m_materialBack*/,_STR__DstBlend,10,0);
                                    auVar13._8_8_ = 0;
                                    auVar13._0_8_ = extraout_x1_12;
                                    auVar24 = auVar13 << 0x40;
                                    if (*(long *)(this + 0x80) /*m_materialBack*/ != 0) {
                                      UnityEngine_Material__SetInt
                                                (*(long *)(this + 0x80) /*m_materialBack*/,_STR__ZTest,2,0);
                                      auVar14._8_8_ = 0;
                                      auVar14._0_8_ = extraout_x1_13;
                                      auVar24 = auVar14 << 0x40;
                                      if (*(long *)(this + 0x80) /*m_materialBack*/ != 0) {
                                        UnityEngine_Material__SetInt
                                                  (*(long *)(this + 0x80) /*m_materialBack*/,_STR__Cull,1,0);
                                        lVar23 = func_0x00876b7c(_UnityEngine_Material_TypeInfo);
                                        auVar24 = UnityEngine_Material___ctor(lVar23,lVar22,0);
                                        *(long *)(this + 0x88) /*m_materialFront*/ = lVar23;
                                        if (lVar23 != 0) {
                                          UnityEngine_Object__set_name(lVar23,_STR_HairFront,0);
                                          auVar15._8_8_ = 0;
                                          auVar15._0_8_ = extraout_x1_14;
                                          auVar24 = auVar15 << 0x40;
                                          if (*(long *)(this + 0x88) /*m_materialFront*/ != 0) {
                                            UnityEngine_Material__set_renderQueue
                                                      (*(long *)(this + 0x88) /*m_materialFront*/,0x9c6,0);
                                            lVar23 = *(long *)(this + 0x88) /*m_materialFront*/;
                                            auVar24 = UnityEngine_Material__get_shaderKeywords
                                                                (lVar22,0);
                                            if (lVar23 != 0) {
                                              UnityEngine_Material__set_shaderKeywords
                                                        (lVar23,auVar24._0_8_,0);
                                              auVar16._8_8_ = 0;
                                              auVar16._0_8_ = extraout_x1_15;
                                              auVar24 = auVar16 << 0x40;
                                              if (*(long *)(this + 0x88) /*m_materialFront*/ != 0) {
                                                UnityEngine_Material__EnableKeyword
                                                          (*(long *)(this + 0x88) /*m_materialFront*/,
                                                           _STR__ALPHABLEND_ON,0);
                                                auVar17._8_8_ = 0;
                                                auVar17._0_8_ = extraout_x1_16;
                                                auVar24 = auVar17 << 0x40;
                                                if (*(long *)(this + 0x88) /*m_materialFront*/ != 0) {
                                                  UnityEngine_Material__SetInt
                                                            (*(long *)(this + 0x88) /*m_materialFront*/,_STR__SrcBlend
                                                             ,5,0);
                                                  auVar18._8_8_ = 0;
                                                  auVar18._0_8_ = extraout_x1_17;
                                                  auVar24 = auVar18 << 0x40;
                                                  if (*(long *)(this + 0x88) /*m_materialFront*/ != 0) {
                                                    UnityEngine_Material__SetInt
                                                              (*(long *)(this + 0x88) /*m_materialFront*/,
                                                               _STR__DstBlend,10,0);
                                                    auVar19._8_8_ = 0;
                                                    auVar19._0_8_ = extraout_x1_18;
                                                    auVar24 = auVar19 << 0x40;
                                                    if (*(long *)(this + 0x88) /*m_materialFront*/ != 0) {
                                                      UnityEngine_Material__SetInt
                                                                (*(long *)(this + 0x88) /*m_materialFront*/,
                                                                 _STR__ZTest,2,0);
                                                      lVar22 = *(long *)(this + 0x88) /*m_materialFront*/;
                                                      auVar20._8_8_ = 0;
                                                      auVar20._0_8_ = extraout_x1_19;
                                                      auVar24 = auVar20 << 0x40;
                                                      if (lVar22 != 0) {
                                                        uVar21 = UnityEngine_Shader__PropertyToID
                                                                           (_STR__Cull,0,2,0);
                                                        if (pcRam0000000001adb388 == (code *)0x0) {
                                                          pcRam0000000001adb388 =
                                                               (code *)func_0x00876a68(&UNK_0146a06f
                                                                                      );
                                                        }
                    /* WARNING: Could not recover jumptable at 0x00eae690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                        (*pcRam0000000001adb388)
                                                                  (0x40000000,lVar22,uVar21);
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
  FUN_00876b84(auVar24._0_8_,auVar24._8_8_);
}



// 00dc48c8  HairRenderer$$UpdateMaterials
//   void HairRenderer__UpdateMaterials (HairRenderer_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HairRenderer__UpdateMaterials(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long extraout_x1_05;
  long extraout_x1_06;
  
  if ((bRam0000000001ada3af & 1) == 0) {
    func_0x00876ab4(0x25e1);
    bRam0000000001ada3af = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x78) /*m_materialOpaque*/ != 0) {
    UnityEngine_Material__SetFloat
              (*(undefined4 *)(this + 0x28) /*opaqueAlphaRef*/,*(long *)(this + 0x78) /*m_materialOpaque*/,_STR__Cutoff,0);
    method = extraout_x1_00;
    if (*(long *)(this + 0x88) /*m_materialFront*/ != 0) {
      UnityEngine_Material__SetInt
                (*(long *)(this + 0x88) /*m_materialFront*/,_STR__ZWrite,*(undefined1 *)(this + 0x2c) /*frontWriteDepth*/,0);
      method = extraout_x1_01;
      if (*(long *)(this + 0x80) /*m_materialBack*/ != 0) {
        UnityEngine_Material__SetInt(*(long *)(this + 0x80) /*m_materialBack*/,_STR__ZWrite,0,0);
        method = extraout_x1_02;
        if (*(long *)(this + 0x88) /*m_materialFront*/ != 0) {
          UnityEngine_Material__SetFloat
                    (*(undefined4 *)(this + 0x30) /*frontBackAlphaRef*/,*(long *)(this + 0x88) /*m_materialFront*/,_STR__Cutoff,0);
          method = extraout_x1_03;
          if (*(long *)(this + 0x80) /*m_materialBack*/ != 0) {
            UnityEngine_Material__SetFloat
                      (*(undefined4 *)(this + 0x30) /*frontBackAlphaRef*/,*(long *)(this + 0x80) /*m_materialBack*/,_STR__Cutoff,0);
            method = extraout_x1_04;
            if (*(long *)(this + 0x88) /*m_materialFront*/ != 0) {
              if (*(float *)(this + 0x30) /*frontBackAlphaRef*/ <= 0.0) {
                UnityEngine_Material__DisableKeyword(*(long *)(this + 0x88) /*m_materialFront*/,_STR__ALPHATEST_ON,0);
                uVar1 = _STR__ALPHATEST_ON;
                lVar2 = *(long *)(this + 0x80) /*m_materialBack*/;
                method = extraout_x1_06;
                if (lVar2 != 0) {
                  if (pcRam0000000001adb360 == (code *)0x0) {
                    pcRam0000000001adb360 = (code *)func_0x00876a68(&UNK_01469f6b);
                  }
                    /* WARNING: Could not recover jumptable at 0x00eaddec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam0000000001adb360)(lVar2,uVar1);
                  return;
                }
              }
              else {
                UnityEngine_Material__EnableKeyword();
                uVar1 = _STR__ALPHATEST_ON;
                lVar2 = *(long *)(this + 0x80) /*m_materialBack*/;
                method = extraout_x1_05;
                if (lVar2 != 0) {
                  if (pcRam0000000001adb358 == (code *)0x0) {
                    pcRam0000000001adb358 = (code *)func_0x00876a68(&UNK_01469f38);
                  }
                    /* WARNING: Could not recover jumptable at 0x00eadd9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam0000000001adb358)(lVar2,uVar1);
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
  FUN_00876b84(0,method);
}



// 00dc49f8  HairRenderer$$UpdateKeywords
//   void HairRenderer__UpdateKeywords (HairRenderer_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HairRenderer__UpdateKeywords(long this,long method)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined4 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  
  if ((bRam0000000001ada3b0 & 1) == 0) {
    func_0x00876ab4(0x25e0);
    bRam0000000001ada3b0 = 1;
  }
  plVar1 = (long *)func_0x00876ac4(_UnityEngine_Material___TypeInfo,3);
  if (plVar1 == (long *)0x0) {
LAB_00dc4c2c:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar7 = *(long *)(this + 0x78) /*m_materialOpaque*/;
  if ((lVar7 != 0) && (lVar2 = func_0x00876b6c(lVar7,*(undefined8 *)(*plVar1 + 0x40)), lVar2 == 0))
  {
LAB_00dc4c3c:
    uVar3 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar3,0);
  }
  lVar2 = plVar1[3];
  if ((int)lVar2 != 0) {
    plVar1[4] = lVar7;
    lVar7 = *(long *)(this + 0x80) /*m_materialBack*/;
    if (lVar7 != 0) {
      lVar2 = func_0x00876b6c(lVar7,*(undefined8 *)(*plVar1 + 0x40));
      if (lVar2 == 0) goto LAB_00dc4c3c;
      lVar2 = plVar1[3];
    }
    if (1 < (uint)lVar2) {
      plVar1[5] = lVar7;
      lVar7 = *(long *)(this + 0x88) /*m_materialFront*/;
      if (lVar7 != 0) {
        lVar2 = func_0x00876b6c(lVar7,*(undefined8 *)(*plVar1 + 0x40));
        if (lVar2 == 0) goto LAB_00dc4c3c;
        lVar2 = plVar1[3];
      }
      if (2 < (uint)lVar2) {
        plVar1[6] = lVar7;
        if (0 < (int)(uint)lVar2) {
          uVar9 = 0;
          do {
            uVar3 = _HairRenderer_DebugMode_var;
            if ((uint)lVar2 <= uVar9) goto LAB_00dc4c30;
            lVar7 = plVar1[(long)(int)uVar9 + 4];
            if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            uVar3 = System_Type__GetTypeFromHandle(uVar3,0);
            if (((*(byte *)(_System_Enum_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_System_Enum_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60(_System_Enum_TypeInfo);
            }
            lVar2 = System_Enum__GetNames(uVar3,0);
            if (lVar2 == 0) goto LAB_00dc4c2c;
            if (0 < (int)*(ulong *)(lVar2 + 0x18)) {
              uVar8 = 0;
              uVar6 = *(ulong *)(lVar2 + 0x18) & 0xffffffff;
              do {
                if (uVar6 <= uVar8) goto LAB_00dc4c30;
                if (lVar7 == 0) goto LAB_00dc4c2c;
                UnityEngine_Material__DisableKeyword
                          (lVar7,*(undefined8 *)(lVar2 + 0x20 + uVar8 * 8),0);
                uVar6 = (ulong)*(uint *)(lVar2 + 0x18);
                uVar8 = uVar8 + 1;
              } while ((long)uVar8 < (long)(int)*(uint *)(lVar2 + 0x18));
            }
            plVar4 = (long *)func_0x00876b70(_HairRenderer_DebugMode_TypeInfo,
                                             (undefined4 *)(this + 0x34) /*debugMode*/);
            if (plVar4 == (long *)0x0) goto LAB_00dc4c2c;
            uVar3 = (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
            puVar5 = (undefined4 *)func_0x00876b74(plVar4);
            *(undefined4 *)(this + 0x34) /*debugMode*/ = *puVar5;
            if (lVar7 == 0) goto LAB_00dc4c2c;
            UnityEngine_Material__EnableKeyword(lVar7,uVar3,0);
            lVar2 = plVar1[3];
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < (int)lVar2);
        }
        return;
      }
    }
  }
LAB_00dc4c30:
  uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar3,0);
}



// 00dc4c48  HairRenderer$$SelectMesh
//   void HairRenderer__SelectMesh (HairRenderer_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00dc4f08) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HairRenderer__SelectMesh(long this,long method)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  uint *puVar9;
  
  if ((bRam0000000001ada3b2 & 1) == 0) {
    func_0x00876ab4(0x25df);
    bRam0000000001ada3b2 = 1;
  }
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 != 0) {
    plVar2 = (long *)UnityEngine_Transform__GetEnumerator(lVar1,0);
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    do {
      lVar1 = *plVar2;
      if ((ulong)*(ushort *)(lVar1 + 0x126) != 0) {
        uVar7 = 0;
        puVar9 = (uint *)(*(long *)(lVar1 + 0xb0) + 8);
        do {
          if (*(long *)(puVar9 + -2) == _System_Collections_IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar1 + (ulong)*puVar9 * 0x10 + 0x130);
            goto LAB_00dc4d10;
          }
          uVar7 = uVar7 + 1;
          puVar9 = puVar9 + 4;
        } while (uVar7 < *(ushort *)(lVar1 + 0x126));
      }
      puVar3 = (undefined8 *)func_0x00828490(plVar2,_System_Collections_IEnumerator_TypeInfo,0);
LAB_00dc4d10:
      uVar7 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar7 & 1) == 0) {
        plVar2 = (long *)func_0x00876b6c(plVar2,_System_IDisposable_TypeInfo);
        if (plVar2 == (long *)0x0) goto LAB_00dc4e98;
        lVar1 = *plVar2;
        if ((ulong)*(ushort *)(lVar1 + 0x126) == 0) goto LAB_00dc4e70;
        uVar7 = 0;
        puVar9 = (uint *)(*(long *)(lVar1 + 0xb0) + 8);
        goto LAB_00dc4e54;
      }
      lVar1 = *plVar2;
      if ((ulong)*(ushort *)(lVar1 + 0x126) != 0) {
        uVar7 = 0;
        piVar8 = (int *)(*(long *)(lVar1 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _System_Collections_IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar1 + (ulong)(*piVar8 + 1) * 0x10 + 0x130);
            goto LAB_00dc4d78;
          }
          uVar7 = uVar7 + 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 < *(ushort *)(lVar1 + 0x126));
      }
      puVar3 = (undefined8 *)func_0x00828490(plVar2,_System_Collections_IEnumerator_TypeInfo,1);
LAB_00dc4d78:
      plVar4 = (long *)(*(code *)*puVar3)(plVar2,puVar3[1]);
      if (plVar4 == (long *)0x0) {
LAB_00dc4efc:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if ((*(byte *)(*plVar4 + 0x128) < *(byte *)(_UnityEngine_Transform_TypeInfo + 0x128)) ||
         (*(long *)(*(long *)(*plVar4 + 200) +
                    (ulong)*(byte *)(_UnityEngine_Transform_TypeInfo + 0x128) * 8 + -8) !=
          _UnityEngine_Transform_TypeInfo)) goto LAB_00dc4efc;
      if (*(byte *)(*plVar4 + 0x128) < *(byte *)(_UnityEngine_Transform_TypeInfo + 0x128)) {
        plVar4 = (long *)0x0;
      }
      else if (*(long *)(*(long *)(*plVar4 + 200) +
                         (ulong)*(byte *)(_UnityEngine_Transform_TypeInfo + 0x128) * 8 + -8) !=
               _UnityEngine_Transform_TypeInfo) {
        plVar4 = (long *)0x0;
      }
      uVar5 = UnityEngine_Component__get_gameObject(plVar4,0);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Object__Destroy(uVar5,0);
    } while( true );
  }
  goto LAB_00dc4f00;
  while( true ) {
    uVar7 = uVar7 + 1;
    puVar9 = puVar9 + 4;
    if (*(ushort *)(lVar1 + 0x126) <= uVar7) break;
LAB_00dc4e54:
    if (*(long *)(puVar9 + -2) == _System_IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar1 + (ulong)*puVar9 * 0x10 + 0x130);
      goto LAB_00dc4e8c;
    }
  }
LAB_00dc4e70:
  puVar3 = (undefined8 *)func_0x00828490(plVar2,_System_IDisposable_TypeInfo,0);
LAB_00dc4e8c:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
LAB_00dc4e98:
  if (*(long *)(this + 0x18) /*sourceRenderer*/ != 0) {
    lVar1 = 0;
    UnityEngine_Renderer__set_enabled(*(long *)(this + 0x18) /*sourceRenderer*/,0);
    if (*(char *)(this + 0x24) /*useOpaquePass*/ != '\0') {
      lVar6 = HairRenderer__AddChild(this,*(long *)(this + 0x78) /*m_materialOpaque*/,lVar1);
      *(long *)(this + 0x78) /*m_materialOpaque*/ = lVar6;
    }
    lVar6 = HairRenderer__AddChild(this,*(long *)(this + 0x80) /*m_materialBack*/,lVar1);
    *(long *)(this + 0x80) /*m_materialBack*/ = lVar6;
    lVar1 = HairRenderer__AddChild(this,*(long *)(this + 0x88) /*m_materialFront*/,lVar1);
    *(long *)(this + 0x88) /*m_materialFront*/ = lVar1;
    return;
  }
LAB_00dc4f00:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00dc4f40  HairRenderer$$AddChild
//   UnityEngine_Material_o* HairRenderer__AddChild (HairRenderer_o* this, UnityEngine_Material_o* m, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long HairRenderer__AddChild(long this,long m,long method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  if ((bRam0000000001ada3b1 & 1) == 0) {
    func_0x00876ab4(0x25d9);
    bRam0000000001ada3b1 = 1;
  }
  if (m != 0) {
    uVar2 = UnityEngine_Object__get_name(m,0);
    lVar3 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(lVar3,uVar2,0);
    lVar4 = UnityEngine_Component__get_gameObject(this,0);
    if ((lVar4 != 0) && (uVar1 = UnityEngine_GameObject__get_layer(lVar4,0), lVar3 != 0)) {
      UnityEngine_GameObject__set_layer(lVar3,uVar1,0);
      lVar4 = UnityEngine_GameObject__get_transform(lVar3,0);
      uVar2 = UnityEngine_Component__get_transform(this,0);
      if (lVar4 != 0) {
        UnityEngine_Transform__set_parent(lVar4,uVar2,0);
        lVar4 = UnityEngine_GameObject__get_transform(lVar3,0);
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60(_UnityEngine_Vector3_TypeInfo);
        }
        UnityEngine_Vector3__get_zero(0);
        if (lVar4 != 0) {
          UnityEngine_Transform__set_localPosition(lVar4,0);
          lVar4 = UnityEngine_GameObject__get_transform(lVar3,0);
          if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Quaternion_TypeInfo);
          }
          UnityEngine_Quaternion__get_identity(0);
          if (lVar4 != 0) {
            UnityEngine_Transform__set_localRotation(lVar4,0);
            lVar4 = UnityEngine_GameObject__get_transform(lVar3,0);
            UnityEngine_Vector3__get_one(0);
            if (lVar4 != 0) {
              UnityEngine_Transform__set_localScale(lVar4,0);
              if (*(long **)(this + 0x18) /*sourceRenderer*/ != (long *)0x0) {
                lVar4 = **(long **)(this + 0x18) /*sourceRenderer*/;
                if ((*(byte *)(_UnityEngine_MeshRenderer_TypeInfo + 0x128) <=
                     *(byte *)(lVar4 + 0x128)) &&
                   (*(long *)(*(long *)(lVar4 + 200) +
                              (ulong)*(byte *)(_UnityEngine_MeshRenderer_TypeInfo + 0x128) * 8 + -8)
                    == _UnityEngine_MeshRenderer_TypeInfo)) {
                  lVar4 = UnityEngine_GameObject__AddComponent_object_
                                    (lVar3,_Method_UnityEngine_GameObject_AddComponent_MeshFilter___
                                    );
                  if (lVar4 != 0) {
                    UnityEngine_MeshFilter__set_sharedMesh(lVar4,*(undefined8 *)(this + 0x58) /*m_sortedMesh*/,0);
                    lVar3 = UnityEngine_GameObject__AddComponent_object_
                                      (lVar3,
                                       _Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
                    if (lVar3 != 0) {
                      UnityEngine_Renderer__set_material(lVar3,m,0);
                      lVar4 = UnityEngine_Renderer__get_material(lVar3,0);
                      UnityEngine_Renderer__set_shadowCastingMode(lVar3,0,0);
                      UnityEngine_Renderer__set_receiveShadows(lVar3,1,0);
                      return lVar4;
                    }
                  }
                  goto LAB_00dc5290;
                }
              }
              lVar3 = UnityEngine_GameObject__AddComponent_object_
                                (lVar3,
                                 _Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___)
              ;
              plVar5 = *(long **)(this + 0x18) /*sourceRenderer*/;
              if (plVar5 != (long *)0x0) {
                if (((*(byte *)(_UnityEngine_SkinnedMeshRenderer_TypeInfo + 0x128) <=
                      *(byte *)(*plVar5 + 0x128)) &&
                    (*(long *)(*(long *)(*plVar5 + 200) +
                               (ulong)*(byte *)(_UnityEngine_SkinnedMeshRenderer_TypeInfo + 0x128) *
                               8 + -8) == _UnityEngine_SkinnedMeshRenderer_TypeInfo)) &&
                   (uVar2 = UnityEngine_SkinnedMeshRenderer__get_rootBone(plVar5,0), lVar3 != 0)) {
                  UnityEngine_SkinnedMeshRenderer__set_rootBone(lVar3,uVar2,0);
                  plVar5 = *(long **)(this + 0x18) /*sourceRenderer*/;
                  if (plVar5 != (long *)0x0) {
                    if ((*(byte *)(_UnityEngine_SkinnedMeshRenderer_TypeInfo + 0x128) <=
                         *(byte *)(*plVar5 + 0x128)) &&
                       (*(long *)(*(long *)(*plVar5 + 200) +
                                  (ulong)*(byte *)(_UnityEngine_SkinnedMeshRenderer_TypeInfo + 0x128
                                                  ) * 8 + -8) ==
                        _UnityEngine_SkinnedMeshRenderer_TypeInfo)) {
                      uVar2 = UnityEngine_SkinnedMeshRenderer__get_bones(plVar5,0);
                      UnityEngine_SkinnedMeshRenderer__set_bones(lVar3,uVar2,0);
                      UnityEngine_Renderer__set_material(lVar3,m,0);
                      lVar4 = UnityEngine_Renderer__get_material(lVar3,0);
                      UnityEngine_SkinnedMeshRenderer__set_sharedMesh
                                (lVar3,*(undefined8 *)(this + 0x58) /*m_sortedMesh*/,0);
                      return lVar4;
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
LAB_00dc5290:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00dc5294  HairRenderer$$OnValidate
//   void HairRenderer__OnValidate (HairRenderer_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00dc4f08) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HairRenderer__OnValidate(long this,long method)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  long method_01;
  int *piVar7;
  uint *puVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  
  if ((bRam0000000001ada3b3 & 1) == 0) {
    func_0x00876ab4(0x25de);
    bRam0000000001ada3b3 = 1;
    method = extraout_x1;
  }
  if (*(int *)(this + 0x20) /*mode*/ == 2) {
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo,method);
    }
    UnityEngine_Debug__LogWarning
              (_STR_DynamicRadialDistance_is_not_really_supported__Falling_back_,0);
    *(undefined4 *)(this + 0x20) /*mode*/ = 1;
    method = extraout_x1_00;
  }
  uVar9 = *(undefined8 *)(this + 0x50) /*m_sourceMesh*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar6 = UnityEngine_Object__op_Implicit(uVar9,0);
  if ((uVar6 & 1) == 0) {
    return;
  }
  uVar10 = *(undefined4 *)(this + 0x48) /*sortDistanceScale*/;
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar10 = UnityEngine_Mathf__Clamp01(uVar10,0);
  *(undefined4 *)(this + 0x48) /*sortDistanceScale*/ = uVar10;
  uVar10 = UnityEngine_Mathf__Clamp(*(undefined4 *)(this + 0x28) /*opaqueAlphaRef*/,0,0x3f8020c5,0);
  *(undefined4 *)(this + 0x28) /*opaqueAlphaRef*/ = uVar10;
  uVar10 = UnityEngine_Mathf__Clamp(*(undefined4 *)(this + 0x30) /*frontBackAlphaRef*/,0,0x3f8020c5,0);
  *(undefined4 *)(this + 0x30) /*frontBackAlphaRef*/ = uVar10;
  HairRenderer__UpdateMaterials(this,method_00);
  HairRenderer__UpdateKeywords(this,method_01);
  if ((bRam0000000001ada3b2 & 1) == 0) {
    func_0x00876ab4(0x25df);
    bRam0000000001ada3b2 = 1;
  }
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 != 0) {
    plVar2 = (long *)UnityEngine_Transform__GetEnumerator(lVar1,0);
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    do {
      lVar1 = *plVar2;
      if ((ulong)*(ushort *)(lVar1 + 0x126) != 0) {
        uVar6 = 0;
        puVar8 = (uint *)(*(long *)(lVar1 + 0xb0) + 8);
        do {
          if (*(long *)(puVar8 + -2) == _System_Collections_IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar1 + (ulong)*puVar8 * 0x10 + 0x130);
            goto LAB_00dc4d10;
          }
          uVar6 = uVar6 + 1;
          puVar8 = puVar8 + 4;
        } while (uVar6 < *(ushort *)(lVar1 + 0x126));
      }
      puVar3 = (undefined8 *)func_0x00828490(plVar2,_System_Collections_IEnumerator_TypeInfo,0);
LAB_00dc4d10:
      uVar6 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar6 & 1) == 0) {
        plVar2 = (long *)func_0x00876b6c(plVar2,_System_IDisposable_TypeInfo);
        if (plVar2 == (long *)0x0) goto LAB_00dc4e98;
        lVar1 = *plVar2;
        if ((ulong)*(ushort *)(lVar1 + 0x126) == 0) goto LAB_00dc4e70;
        uVar6 = 0;
        puVar8 = (uint *)(*(long *)(lVar1 + 0xb0) + 8);
        goto LAB_00dc4e54;
      }
      lVar1 = *plVar2;
      if ((ulong)*(ushort *)(lVar1 + 0x126) != 0) {
        uVar6 = 0;
        piVar7 = (int *)(*(long *)(lVar1 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == _System_Collections_IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar1 + (ulong)(*piVar7 + 1) * 0x10 + 0x130);
            goto LAB_00dc4d78;
          }
          uVar6 = uVar6 + 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 < *(ushort *)(lVar1 + 0x126));
      }
      puVar3 = (undefined8 *)func_0x00828490(plVar2,_System_Collections_IEnumerator_TypeInfo,1);
LAB_00dc4d78:
      plVar4 = (long *)(*(code *)*puVar3)(plVar2,puVar3[1]);
      if (plVar4 == (long *)0x0) {
LAB_00dc4efc:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if ((*(byte *)(*plVar4 + 0x128) < *(byte *)(_UnityEngine_Transform_TypeInfo + 0x128)) ||
         (*(long *)(*(long *)(*plVar4 + 200) +
                    (ulong)*(byte *)(_UnityEngine_Transform_TypeInfo + 0x128) * 8 + -8) !=
          _UnityEngine_Transform_TypeInfo)) goto LAB_00dc4efc;
      if (*(byte *)(*plVar4 + 0x128) < *(byte *)(_UnityEngine_Transform_TypeInfo + 0x128)) {
        plVar4 = (long *)0x0;
      }
      else if (*(long *)(*(long *)(*plVar4 + 200) +
                         (ulong)*(byte *)(_UnityEngine_Transform_TypeInfo + 0x128) * 8 + -8) !=
               _UnityEngine_Transform_TypeInfo) {
        plVar4 = (long *)0x0;
      }
      uVar9 = UnityEngine_Component__get_gameObject(plVar4,0);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Object__Destroy(uVar9,0);
    } while( true );
  }
  goto LAB_00dc4f00;
  while( true ) {
    uVar6 = uVar6 + 1;
    puVar8 = puVar8 + 4;
    if (*(ushort *)(lVar1 + 0x126) <= uVar6) break;
LAB_00dc4e54:
    if (*(long *)(puVar8 + -2) == _System_IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar1 + (ulong)*puVar8 * 0x10 + 0x130);
      goto LAB_00dc4e8c;
    }
  }
LAB_00dc4e70:
  puVar3 = (undefined8 *)func_0x00828490(plVar2,_System_IDisposable_TypeInfo,0);
LAB_00dc4e8c:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
LAB_00dc4e98:
  if (*(long *)(this + 0x18) /*sourceRenderer*/ != 0) {
    lVar1 = 0;
    UnityEngine_Renderer__set_enabled(*(long *)(this + 0x18) /*sourceRenderer*/,0);
    if (*(char *)(this + 0x24) /*useOpaquePass*/ != '\0') {
      lVar5 = HairRenderer__AddChild(this,*(long *)(this + 0x78) /*m_materialOpaque*/,lVar1);
      *(long *)(this + 0x78) /*m_materialOpaque*/ = lVar5;
    }
    lVar5 = HairRenderer__AddChild(this,*(long *)(this + 0x80) /*m_materialBack*/,lVar1);
    *(long *)(this + 0x80) /*m_materialBack*/ = lVar5;
    lVar1 = HairRenderer__AddChild(this,*(long *)(this + 0x88) /*m_materialFront*/,lVar1);
    *(long *)(this + 0x88) /*m_materialFront*/ = lVar1;
    return;
  }
LAB_00dc4f00:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00dc53f0  HairRenderer$$LateUpdate
//   void HairRenderer__LateUpdate (HairRenderer_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HairRenderer__LateUpdate(long this,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long extraout_x1;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 in_d1;
  undefined8 uVar8;
  undefined8 in_d2;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  
  if ((bRam0000000001ada3b4 & 1) == 0) {
    func_0x00876ab4(0x25dd);
    bRam0000000001ada3b4 = 1;
    method = extraout_x1;
  }
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  uStack_b0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_c8 = 0;
  uVar1 = UnityEngine_Camera__get_current(0,method);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Equality(uVar1,0,0);
  if ((uVar2 & 1) != 0) {
    return;
  }
  if (*(int *)(this + 0x20) /*mode*/ != 2) {
    return;
  }
  lVar3 = UnityEngine_Camera__get_current(0);
  if ((lVar3 != 0) && (lVar3 = UnityEngine_Component__get_transform(lVar3,0), lVar3 != 0)) {
    uVar1 = UnityEngine_Transform__get_position(lVar3,0);
    if ((*(long *)(this + 0x40) /*headShell*/ != 0) &&
       (uVar8 = in_d1, uVar7 = in_d2,
       lVar3 = UnityEngine_Component__get_transform(*(long *)(this + 0x40) /*headShell*/,0), lVar3 != 0)) {
      uVar5 = UnityEngine_Transform__get_position(lVar3,0);
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar6 = UnityEngine_Vector3__op_Subtraction(uVar5,uVar8,uVar7,uVar1,in_d1,in_d2,0);
      uStack_80 = CONCAT44((int)uVar8,(int)uVar6);
      uStack_78 = (undefined4)uVar7;
      uVar5 = in_d2;
      func_0x00f55740(uVar1,in_d1,in_d2,uVar6,uVar8,uVar7,&uStack_98,0);
      if (*(long *)(this + 0x40) /*headShell*/ != 0) {
        lVar3 = UnityEngine_Component__GetComponent_object_
                          (*(long *)(this + 0x40) /*headShell*/,
                           _Method_UnityEngine_Component_GetComponent_SphereCollider___);
        uStack_d0 = uStack_88;
        uStack_d8 = uStack_90;
        uStack_e0 = uStack_98;
        func_0x0129d534(&uStack_80,0);
        if (lVar3 != 0) {
          uStack_f0 = uStack_d0;
          uStack_f8 = uStack_d8;
          uStack_100 = uStack_e0;
          uVar8 = uStack_e0;
          uVar2 = UnityEngine_Collider__Raycast(lVar3,&uStack_100,&uStack_c8,0);
          if ((uVar2 & 1) == 0) {
            if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            UnityEngine_Debug__LogWarning(_STR_Failed_to_find_head_ray___inside_shell_,0);
            return;
          }
          lVar4 = *(long *)(this + 0x70) /*m_meshSorter*/;
          lVar3 = UnityEngine_Component__get_transform(this,0);
          func_0x013227e0(&uStack_c8,0);
          if (lVar3 != 0) {
            UnityEngine_Transform__InverseTransformPoint(lVar3,0);
            if (lVar4 != 0) {
              HairRenderer_MeshSorter__SortIndices(lVar4,*(undefined8 *)(this + 0x60) /*m_sortedIndices*/,0);
              uVar7 = func_0x013227e0(&uStack_c8,0);
              UnityEngine_Color__get_red(0);
              if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                 (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60();
              }
              UnityEngine_Debug__DrawLine((int)uVar1,(int)in_d1,in_d2,uVar7,uVar8,uVar5,0);
              if (*(long *)(this + 0x58) /*m_sortedMesh*/ != 0) {
                UnityEngine_Mesh__set_triangles
                          (*(long *)(this + 0x58) /*m_sortedMesh*/,*(undefined8 *)(this + 0x60) /*m_sortedIndices*/,0);
                if ((*(long *)(this + 0x70) /*m_meshSorter*/ != 0) && (*(long *)(this + 0x58) /*m_sortedMesh*/ != 0)) {
                  UnityEngine_Mesh__set_colors
                            (*(long *)(this + 0x58) /*m_sortedMesh*/,
                             *(undefined8 *)(*(long *)(this + 0x70) /*m_meshSorter*/ + 0x38),0);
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
  FUN_00876b84();
}



// 00dc572c  HairRenderer$$.ctor
//   void HairRenderer___ctor (HairRenderer_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HairRenderer___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x20) /*mode*/ = 1;
  *(undefined1 *)(this + 0x24) /*useOpaquePass*/ = 1;
  *(undefined4 *)(this + 0x28) /*opaqueAlphaRef*/ = 0x3f4ccccd;
  *(undefined4 *)(this + 0x30) /*frontBackAlphaRef*/ = 0x3c23d70a;
  *(undefined4 *)(this + 0x48) /*sortDistanceScale*/ = 0x3f800000;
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



