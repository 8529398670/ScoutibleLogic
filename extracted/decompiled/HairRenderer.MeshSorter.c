// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: HairRenderer.MeshSorter

// 00b1d178  HairRenderer.MeshSorter$$.ctor
//   void HairRenderer_MeshSorter___ctor (HairRenderer_MeshSorter_o* this, UnityEngine_Vector3_array* vertices, UnityEngine_Vector2_array* uvs, UnityEngine_Color_array* colors, System_Int32_array* indices, UnityEngine_Transform_o* space, UnityEngine_Transform_array* spheres, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b1dba0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HairRenderer_MeshSorter___ctor
               (long this,long vertices,long uvs,long colors,long indices,long space,long spheres,
               long method)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long __this_00;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 in_d1;
  undefined8 uVar16;
  undefined8 in_d2;
  undefined8 uVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined1 auStack_160 [28];
  uint uStack_144;
  long lStack_140;
  long lStack_138;
  ulong uStack_130;
  long lStack_128;
  undefined1 *puStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  long lStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long lStack_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long lStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  
  lVar7 = colors;
  lStack_128 = this;
  if ((bRam0000000001ad880d & 1) == 0) {
    func_0x00876ab4(0x305b);
    bRam0000000001ad880d = 1;
  }
  lVar5 = lStack_128;
  puStack_120 = auStack_160;
  uStack_c0 = 0;
  uStack_b8 = 0;
  lStack_b0 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  lStack_d0 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  lStack_f0 = 0;
  System_Object___ctor(lStack_128,0);
  *(long *)(lVar5 + 0x10) = vertices;
  *(long *)(lVar5 + 0x18) = uvs;
  *(long *)(lVar5 + 0x20) = colors;
  lStack_140 = func_0x00876b7c(
                              _System_Collections_Generic_List_HairRenderer_MeshSorter_Patch__TypeInfo
                              );
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (lStack_140,
             _Method_System_Collections_Generic_List_HairRenderer_MeshSorter_Patch___ctor__);
  if (indices != 0) {
    uVar13 = *(uint *)(indices + 0x18);
    if (((uVar13 == 0) || (uVar13 == 1)) || (uVar13 < 3)) {
LAB_00b1db8c:
      uVar11 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar11,0);
    }
    uVar19 = *(undefined4 *)(indices + 0x20);
    uVar11 = *(undefined8 *)(indices + 0x24);
    lVar5 = func_0x00876b7c(_HairRenderer_MeshSorter_Triangle_TypeInfo);
    System_Object___ctor(lVar5,0);
    *(undefined4 *)(lVar5 + 0x10) = uVar19;
    *(undefined8 *)(lVar5 + 0x14) = uVar11;
    lVar6 = func_0x00876b7c(_HairRenderer_MeshSorter_Patch_TypeInfo);
    HairRenderer_MeshSorter_Patch___ctor(lVar6,lStack_128,lVar5,lVar7);
    lVar5 = lStack_140;
    if (lStack_140 != 0) {
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (lStack_140,lVar6,
                 _Method_System_Collections_Generic_List_HairRenderer_MeshSorter_Patch__Add__);
      if (*(int *)(lVar5 + 0x18) == 0) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar13 = (uint)*(ulong *)(indices + 0x18);
      if (3 < (int)uVar13) {
        if (3 < uVar13) {
          uVar9 = *(ulong *)(indices + 0x18) & 0xffffffff;
          uVar12 = 3;
          lVar5 = *(long *)(*(long *)(lStack_140 + 0x10) + 0x20);
          do {
            if (((uint)uVar9 <= uVar12 + 1) || ((uint)uVar9 <= uVar12 + 2)) break;
            uVar19 = *(undefined4 *)(indices + (long)(int)uVar12 * 4 + 0x20);
            uVar20 = *(undefined4 *)(indices + 0x20 + (long)(int)(uVar12 + 1) * 4);
            uVar2 = *(undefined4 *)(indices + 0x20 + (long)(int)(uVar12 + 2) * 4);
            lVar6 = func_0x00876b7c(_HairRenderer_MeshSorter_Triangle_TypeInfo);
            System_Object___ctor(lVar6,0);
            *(undefined4 *)(lVar6 + 0x10) = uVar19;
            *(undefined4 *)(lVar6 + 0x14) = uVar20;
            *(undefined4 *)(lVar6 + 0x18) = uVar2;
            __this_00 = func_0x00876b7c(_HairRenderer_MeshSorter_Patch_TypeInfo);
            HairRenderer_MeshSorter_Patch___ctor(__this_00,lStack_128,lVar6,lVar7);
            if (lVar5 == 0) goto LAB_00b1db88;
            bVar4 = HairRenderer_MeshSorter_Patch__Merge(lVar5,__this_00,lVar6);
            if (!bVar4) {
              System_Collections_Generic_List_PersistentQueueOperation___Add
                        (lStack_140,__this_00,
                         _Method_System_Collections_Generic_List_HairRenderer_MeshSorter_Patch__Add__
                        );
              lVar5 = __this_00;
            }
            uVar12 = uVar12 + 3;
            if ((int)uVar13 <= (int)uVar12) goto LAB_00b1d3e4;
            uVar9 = (ulong)*(uint *)(indices + 0x18);
          } while (uVar12 < *(uint *)(indices + 0x18));
        }
        goto LAB_00b1db8c;
      }
LAB_00b1d3e4:
      if (vertices != 0) {
        uVar11 = func_0x00876ac4(_UnityEngine_Color___TypeInfo,*(undefined4 *)(vertices + 0x18));
        *(undefined8 *)(lStack_128 + 0x38) = uVar11;
        lVar7 = func_0x00876b7c(_System_Collections_Generic_List_int__TypeInfo);
        System_Collections_Generic_List_int____ctor
                  (lVar7,_Method_System_Collections_Generic_List_int___ctor__);
        System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                  (&uStack_118,lStack_140,
                   _Method_System_Collections_Generic_List_HairRenderer_MeshSorter_Patch__GetEnumerator__
                  );
        iVar10 = -1;
        lStack_b0 = lStack_108;
        uStack_b8 = uStack_110;
        uStack_c0 = uStack_118;
        while (uVar9 = func_0x00c1f8f4(&uStack_c0,
                                       _Method_System_Collections_Generic_List_Enumerator_HairRenderer_MeshSorter_Patch__MoveNext__
                                      ),
              uVar11 = 
              _Method_System_Collections_Generic_List_Enumerator_HairRenderer_MeshSorter_Patch__Dispose__
              , (uVar9 & 1) != 0) {
          if (lStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          if (*(long *)(lStack_b0 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          System_Collections_Generic_HashSet_object___GetEnumerator
                    (&uStack_118,*(long *)(lStack_b0 + 0x20),
                     _Method_System_Collections_Generic_HashSet_HairRenderer_MeshSorter_Triangle__GetEnumerator__
                    );
          lStack_d0 = lStack_108;
          uStack_d8 = uStack_110;
          uStack_e0 = uStack_118;
          while (uVar9 = func_0x0111a148(&uStack_e0,
                                         _Method_System_Collections_Generic_HashSet_Enumerator_HairRenderer_MeshSorter_Triangle__MoveNext__
                                        ), lVar5 = lStack_d0, (uVar9 & 1) != 0) {
            if (lStack_d0 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            System_Collections_Generic_List_int___Add
                      (lVar7,*(undefined4 *)(lStack_d0 + 0x10),
                       _Method_System_Collections_Generic_List_int__Add__);
            System_Collections_Generic_List_int___Add
                      (lVar7,*(undefined4 *)(lVar5 + 0x14),
                       _Method_System_Collections_Generic_List_int__Add__);
            System_Collections_Generic_List_int___Add
                      (lVar7,*(undefined4 *)(lVar5 + 0x18),
                       _Method_System_Collections_Generic_List_int__Add__);
          }
          iVar1 = iVar10 + 1;
          *(undefined4 *)(puStack_120 + (long)iVar1 * 4) = 0x110;
          func_0x0111a144(&uStack_e0,
                          _Method_System_Collections_Generic_HashSet_Enumerator_HairRenderer_MeshSorter_Triangle__Dispose__
                         );
          iVar10 = -1;
          if (iVar1 != -1) {
            iVar10 = iVar1 - (uint)(-1 < iVar1 && *(int *)(puStack_120 + (long)iVar1 * 4) == 0x110);
          }
        }
        iVar10 = iVar10 + 1;
        *(undefined4 *)(puStack_120 + (long)iVar10 * 4) = 0x12d;
        func_0x00c1f8f0(&uStack_c0,uVar11);
        if (iVar10 == -1) {
          iVar10 = -1;
        }
        else {
          iVar10 = iVar10 - (uint)(-1 < iVar10 && *(int *)(puStack_120 + (long)iVar10 * 4) == 0x12d)
          ;
        }
        if (lVar7 != 0) {
          uVar11 = System_Collections_Generic_List_int___ToArray
                             (lVar7,_Method_System_Collections_Generic_List_int__ToArray__);
          lVar5 = lStack_128;
          lVar7 = lStack_140;
          *(undefined8 *)(lStack_128 + 0x40) = uVar11;
          uVar11 = func_0x00876ac4(_uint___TypeInfo,*(undefined4 *)(lStack_140 + 0x18));
          *(undefined8 *)(lVar5 + 0x30) = uVar11;
          uVar11 = func_0x00876ac4(_HairRenderer_MeshSorter_SortablePatch___TypeInfo,
                                   *(undefined4 *)(lVar7 + 0x18));
          *(undefined8 *)(lVar5 + 0x28) = uVar11;
          uVar13 = *(uint *)(lVar7 + 0x18);
          if (0 < (int)uVar13) {
            uVar9 = 0;
            uStack_144 = uVar13;
            while( true ) {
              uVar12 = (uint)uVar9;
              if (uVar13 <= uVar12) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar7 = *(long *)(*(long *)(lVar7 + 0x10) + (long)(int)uVar12 * 8 + 0x20);
              if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                 (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60();
              }
              uVar11 = UnityEngine_Vector3__get_zero(0);
              if ((lVar7 == 0) || (*(long *)(lVar7 + 0x18) == 0)) goto LAB_00b1db88;
              lStack_138 = (long)(int)uVar12;
              System_Collections_Generic_HashSet_int___GetEnumerator
                        (&uStack_118,*(long *)(lVar7 + 0x18),
                         _Method_System_Collections_Generic_HashSet_int__GetEnumerator__);
              uStack_f8 = uStack_110;
              uStack_100 = uStack_118;
              lStack_f0 = lStack_108;
              uVar14 = 0x7f7fffff;
              uVar16 = in_d1;
              uVar17 = in_d2;
              while (uVar8 = func_0x01119e54(&uStack_100,
                                             _Method_System_Collections_Generic_HashSet_Enumerator_int__MoveNext__
                                            ),
                    uVar3 = _Method_System_Collections_Generic_HashSet_Enumerator_int__Dispose__,
                    (uVar8 & 1) != 0) {
                if (*(uint *)(vertices + 0x18) <= (uint)lStack_f0) {
                  uVar11 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                  FUN_00876b50(uVar11,0);
                }
                lVar5 = vertices + (long)(int)(uint)lStack_f0 * 0xc;
                uVar20 = *(undefined4 *)(lVar5 + 0x20);
                fVar18 = *(float *)(lVar5 + 0x24);
                uVar19 = *(undefined4 *)(lVar5 + 0x28);
                if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60();
                }
                uVar11 = UnityEngine_Vector3__op_Addition
                                   (uVar11,uVar16,uVar17,uVar20,fVar18,uVar19,0);
                if (space == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00876b84();
                }
                UnityEngine_Transform__TransformPoint(uVar20,fVar18,uVar19,space,0);
                fVar15 = fVar18;
                UnityEngine_Transform__get_position(space,0);
                if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60();
                }
                uVar14 = UnityEngine_Mathf__Min(uVar14,fVar18 - fVar15,0);
              }
              iVar10 = iVar10 + 1;
              *(undefined4 *)(puStack_120 + (long)iVar10 * 4) = 0x1ee;
              func_0x01119e50(&uStack_100,uVar3);
              if (iVar10 != -1) {
                iVar10 = iVar10 - (uint)(-1 < iVar10 &&
                                        *(int *)(puStack_120 + (long)iVar10 * 4) == 0x1ee);
              }
              uStack_130 = uVar9;
              if (*(long *)(lVar7 + 0x18) == 0) goto LAB_00b1db88;
              iVar1 = *(int *)(*(long *)(lVar7 + 0x18) + 0x20);
              if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                 (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60();
              }
              uVar19 = UnityEngine_Vector3__op_Division(uVar11,uVar16,uVar17,(float)iVar1,0);
              if (*(long *)(lVar7 + 0x20) == 0) goto LAB_00b1db88;
              in_d1 = uVar16;
              in_d2 = uVar17;
              lVar5 = func_0x00876ac4(_int___TypeInfo,*(int *)(*(long *)(lVar7 + 0x20) + 0x20) * 3);
              if (*(long *)(lVar7 + 0x20) == 0) goto LAB_00b1db88;
              System_Collections_Generic_HashSet_object___GetEnumerator
                        (&uStack_118,*(long *)(lVar7 + 0x20),
                         _Method_System_Collections_Generic_HashSet_HairRenderer_MeshSorter_Triangle__GetEnumerator__
                        );
              uVar13 = 2;
              lStack_d0 = lStack_108;
              uStack_d8 = uStack_110;
              uStack_e0 = uStack_118;
              while (uVar9 = func_0x0111a148(&uStack_e0,
                                             _Method_System_Collections_Generic_HashSet_Enumerator_HairRenderer_MeshSorter_Triangle__MoveNext__
                                            ),
                    uVar11 = 
                    _Method_System_Collections_Generic_HashSet_Enumerator_HairRenderer_MeshSorter_Triangle__Dispose__
                    , (uVar9 & 1) != 0) {
                if (lStack_d0 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00876b84();
                }
                if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00876b84();
                }
                if (*(uint *)(lVar5 + 0x18) <= uVar13 - 2) {
                  uVar11 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                  FUN_00876b50(uVar11,0);
                }
                *(undefined4 *)(lVar5 + (long)(int)(uVar13 - 2) * 4 + 0x20) =
                     *(undefined4 *)(lStack_d0 + 0x10);
                if (*(uint *)(lVar5 + 0x18) <= uVar13 - 1) {
                  uVar11 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                  FUN_00876b50(uVar11,0);
                }
                *(undefined4 *)(lVar5 + (long)(int)(uVar13 - 1) * 4 + 0x20) =
                     *(undefined4 *)(lStack_d0 + 0x14);
                if (*(uint *)(lVar5 + 0x18) <= uVar13) {
                  uVar11 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                  FUN_00876b50(uVar11,0);
                }
                lVar7 = (long)(int)uVar13;
                uVar13 = uVar13 + 3;
                *(undefined4 *)(lVar5 + lVar7 * 4 + 0x20) = *(undefined4 *)(lStack_d0 + 0x18);
              }
              iVar10 = iVar10 + 1;
              *(undefined4 *)(puStack_120 + (long)iVar10 * 4) = 0x281;
              func_0x0111a144(&uStack_e0,uVar11);
              if (iVar10 != -1) {
                iVar10 = iVar10 - (uint)(-1 < iVar10 &&
                                        *(int *)(puStack_120 + (long)iVar10 * 4) == 0x281);
              }
              lVar7 = *(long *)(lStack_128 + 0x28);
              if (lVar7 == 0) goto LAB_00b1db88;
              if (*(uint *)(lVar7 + 0x18) <= (uint)uStack_130) goto LAB_00b1db8c;
              uVar13 = (uint)uStack_130 + 1;
              uVar9 = (ulong)uVar13;
              lVar7 = lVar7 + lStack_138 * 0x18;
              *(undefined4 *)(lVar7 + 0x20) = uVar19;
              *(int *)(lVar7 + 0x24) = (int)uVar16;
              *(int *)(lVar7 + 0x28) = (int)uVar17;
              *(int *)(lVar7 + 0x2c) = (int)uVar14;
              *(long *)(lVar7 + 0x30) = lVar5;
              if ((int)uStack_144 <= (int)uVar13) break;
              uVar13 = *(uint *)(lStack_140 + 0x18);
              lVar7 = lStack_140;
            }
          }
          return;
        }
      }
    }
  }
LAB_00b1db88:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1e1c8  HairRenderer.MeshSorter$$SetDebugColor
//   void HairRenderer_MeshSorter__SetDebugColor (HairRenderer_MeshSorter_o* this, int32_t patchCount, int32_t patchIdx, int32_t offset, System_Int32_array* indices, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HairRenderer_MeshSorter__SetDebugColor
               (long this,int patchCount,int patchIdx,int offset,long indices,long method)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  
  if ((bRam0000000001ad880e & 1) == 0) {
    func_0x00876ab4(0x3059);
    bRam0000000001ad880e = 1;
  }
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  fVar9 = (float)(int)((float)patchCount / 3.0);
  fVar10 = (float)patchIdx;
  if (fVar10 <= fVar9) {
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar7 = UnityEngine_Mathf__Clamp01(fVar10 / fVar9,0);
    uVar6 = 0;
    uVar8 = 0;
  }
  else {
    if (fVar10 - fVar9 <= fVar9) {
      if (((*(ushort *)(_UnityEngine_Mathf_TypeInfo + 0x12e) >> 9 & 1) != 0) &&
         (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar8 = UnityEngine_Mathf__Clamp01((fVar10 - fVar9) / fVar9,0);
      uVar6 = 0;
    }
    else {
      if (((*(ushort *)(_UnityEngine_Mathf_TypeInfo + 0x12e) >> 9 & 1) != 0) &&
         (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar6 = UnityEngine_Mathf__Clamp01((fVar10 - (fVar9 + fVar9)) / fVar9,0);
      uVar8 = 0;
    }
    uVar7 = 0;
  }
  if (indices == 0) {
    lVar4 = *(long *)(this + 0x38) /*staticPatchColors*/;
    if (lVar4 == 0) {
LAB_00b1e3a0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if (*(uint *)(lVar4 + 0x18) <= (uint)offset) {
LAB_00b1e324:
      uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar2,0);
    }
    lVar4 = lVar4 + (long)offset * 0x10;
    *(undefined4 *)(lVar4 + 0x20) = uVar7;
    *(undefined4 *)(lVar4 + 0x24) = uVar8;
    *(undefined4 *)(lVar4 + 0x28) = uVar6;
    *(undefined4 *)(lVar4 + 0x2c) = 0;
  }
  else {
    iVar3 = (int)*(undefined8 *)(indices + 0x18);
    if (0 < iVar3) {
      if (iVar3 != 0) {
        uVar5 = 0;
        do {
          lVar4 = *(long *)(this + 0x38) /*staticPatchColors*/;
          if (lVar4 == 0) goto LAB_00b1e3a0;
          uVar1 = *(uint *)(indices + (long)(int)uVar5 * 4 + 0x20);
          if (*(uint *)(lVar4 + 0x18) <= uVar1) break;
          uVar5 = uVar5 + 1;
          lVar4 = lVar4 + (long)(int)uVar1 * 0x10;
          *(undefined4 *)(lVar4 + 0x20) = uVar7;
          *(undefined4 *)(lVar4 + 0x24) = uVar8;
          *(undefined4 *)(lVar4 + 0x28) = uVar6;
          *(undefined4 *)(lVar4 + 0x2c) = 0;
          if (iVar3 <= (int)uVar5) {
            return;
          }
        } while (uVar5 < *(uint *)(indices + 0x18));
      }
      goto LAB_00b1e324;
    }
  }
  return;
}



// 00b1e3a4  HairRenderer.MeshSorter$$BuildNormalizedPatches
//   void HairRenderer_MeshSorter__BuildNormalizedPatches (HairRenderer_MeshSorter_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HairRenderer_MeshSorter__BuildNormalizedPatches(long this,long method)

{
  int iVar1;
  uint uVar2;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined8 uStack_90;
  undefined8 uStack_88;
  
  if ((bRam0000000001ad880f & 1) == 0) {
    func_0x00876ab4(0x3058);
    bRam0000000001ad880f = 1;
    method = extraout_x1;
  }
  lVar3 = *(long *)(this + 0x28) /*sortablePatches*/;
  if (lVar3 != 0) {
    iVar1 = *(int *)(lVar3 + 0x18);
    if (iVar1 < 1) {
      return;
    }
    uVar5 = 0;
    do {
      if (*(uint *)(lVar3 + 0x18) <= uVar5) {
LAB_00b1e5f8:
        uVar10 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar10,0);
      }
      lVar3 = *(long *)(lVar3 + (long)(int)uVar5 * 0x18 + 0x30);
      if (lVar3 == 0) break;
      iVar7 = (int)*(undefined8 *)(lVar3 + 0x18);
      if (0 < iVar7) {
        if (iVar7 == 0) goto LAB_00b1e5f8;
        uVar8 = 0;
        uVar11 = 0;
        uVar10 = 0x3f800000;
        while( true ) {
          lVar4 = *(long *)(this + 0x18) /*uvs*/;
          if (lVar4 == 0) goto LAB_00b1e5cc;
          uVar6 = *(uint *)(lVar3 + (long)(int)uVar8 * 4 + 0x20);
          if (*(uint *)(lVar4 + 0x18) <= uVar6) goto LAB_00b1e5f8;
          uVar12 = *(undefined4 *)(lVar4 + (long)(int)uVar6 * 8 + 0x24);
          if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Mathf_TypeInfo,method);
          }
          uVar10 = UnityEngine_Mathf__Min(uVar10,uVar12,0);
          uVar11 = UnityEngine_Mathf__Max(uVar11,uVar12,0);
          uVar8 = uVar8 + 1;
          uVar6 = (uint)*(undefined8 *)(lVar3 + 0x18);
          method = extraout_x1_00;
          if (iVar7 <= (int)uVar8) break;
          if (uVar6 <= uVar8) goto LAB_00b1e5f8;
        }
        if (0 < (int)uVar6) {
          if (uVar6 == 0) goto LAB_00b1e5f8;
          uVar8 = 0;
          while( true ) {
            lVar4 = *(long *)(this + 0x18) /*uvs*/;
            if (lVar4 == 0) goto LAB_00b1e5cc;
            uVar2 = *(uint *)(lVar3 + (long)(int)uVar8 * 4 + 0x20);
            lVar9 = (long)(int)uVar2;
            if (*(uint *)(lVar4 + 0x18) <= uVar2) goto LAB_00b1e5f8;
            fVar13 = *(float *)(lVar4 + lVar9 * 8 + 0x24);
            if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            fVar13 = (float)UnityEngine_Mathf__Clamp01
                                      ((1.0 / ((float)uVar11 - (float)uVar10)) *
                                       (fVar13 - (float)uVar10),0);
            lVar4 = *(long *)(this + 0x20) /*colors*/;
            if (lVar4 == 0) goto LAB_00b1e5cc;
            uVar12 = 0x3f800000;
            if (*(long *)(lVar4 + 0x18) != 0) {
              if ((uint)*(long *)(lVar4 + 0x18) <= uVar2) goto LAB_00b1e5f8;
              uVar12 = *(undefined4 *)(lVar4 + lVar9 * 0x10 + 0x2c);
            }
            lVar4 = *(long *)(this + 0x38) /*staticPatchColors*/;
            uStack_90 = 0;
            uStack_88 = 0;
            func_0x00ea11fc(1.0 - fVar13,1.0 - fVar13 * fVar13,1.0 - fVar13 * fVar13 * fVar13,uVar12
                            ,&uStack_90,0);
            if (lVar4 == 0) goto LAB_00b1e5cc;
            if (*(uint *)(lVar4 + 0x18) <= uVar2) goto LAB_00b1e5f8;
            uVar8 = uVar8 + 1;
            lVar4 = lVar4 + lVar9 * 0x10;
            *(undefined8 *)(lVar4 + 0x28) = uStack_88;
            *(undefined8 *)(lVar4 + 0x20) = uStack_90;
            method = extraout_x1_01;
            if ((int)uVar6 <= (int)uVar8) break;
            if (*(uint *)(lVar3 + 0x18) <= uVar8) goto LAB_00b1e5f8;
          }
        }
      }
      uVar5 = uVar5 + 1;
      if (iVar1 <= (int)uVar5) {
        return;
      }
      lVar3 = *(long *)(this + 0x28) /*sortablePatches*/;
    } while (lVar3 != 0);
  }
LAB_00b1e5cc:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1e604  HairRenderer.MeshSorter$$SortIndices
//   void HairRenderer_MeshSorter__SortIndices (HairRenderer_MeshSorter_o* __this, UnityEngine_Vector3_o eye, System_Int32_array* indices, float distScale, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HairRenderer_MeshSorter__SortIndices
               (undefined8 this,undefined8 param_2,undefined4 param_3,float param_4,long param_5,
               undefined8 param_6)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  if ((bRam0000000001ad8810 & 1) == 0) {
    func_0x00876ab4(0x305a);
    bRam0000000001ad8810 = 1;
  }
  lVar3 = *(long *)(param_5 + 0x30);
  if (lVar3 != 0) {
    iVar5 = (int)*(undefined8 *)(lVar3 + 0x18);
    if (0 < iVar5) {
      lVar3 = 0;
      uVar8 = 0;
      do {
        lVar6 = *(long *)(param_5 + 0x28);
        if (lVar6 == 0) goto LAB_00b1e820;
        if (*(uint *)(lVar6 + 0x18) <= uVar8) goto LAB_00b1e84c;
        lVar6 = lVar6 + lVar3;
        uVar13 = *(undefined4 *)(lVar6 + 0x20);
        uVar11 = *(undefined4 *)(lVar6 + 0x24);
        uVar12 = *(undefined4 *)(lVar6 + 0x28);
        fVar10 = *(float *)(lVar6 + 0x2c);
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        UnityEngine_Vector3__op_Subtraction(this,param_2,param_3,uVar13,uVar11,uVar12,0);
        fVar9 = (float)UnityEngine_Vector3__SqrMagnitude(0);
        if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        UnityEngine_Mathf__Clamp((fVar10 + fVar9 * param_4) * 100.0,0,0x497ffff0,0);
        iVar2 = UnityEngine_Mathf__RoundToInt(0);
        lVar6 = *(long *)(param_5 + 0x30);
        if (lVar6 == 0) goto LAB_00b1e820;
        if (*(uint *)(lVar6 + 0x18) <= uVar8) goto LAB_00b1e84c;
        uVar7 = (uint)uVar8;
        lVar1 = uVar8 * 4;
        uVar8 = uVar8 + 1;
        lVar3 = lVar3 + 0x18;
        *(uint *)(lVar6 + lVar1 + 0x20) = uVar7 & 0xfff | iVar2 << 0x14;
      } while ((long)uVar8 < (long)iVar5);
      lVar3 = *(long *)(param_5 + 0x30);
    }
    System_Array__Sort_uint_(lVar3,_Method_System_Array_Sort_uint___);
    lVar3 = *(long *)(param_5 + 0x30);
    if (lVar3 != 0) {
      iVar5 = *(int *)(lVar3 + 0x18);
      if (iVar5 < 1) {
        return;
      }
      iVar2 = 0;
      uVar7 = 0;
      do {
        if (*(uint *)(lVar3 + 0x18) <= uVar7) {
LAB_00b1e84c:
          uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar4,0);
        }
        lVar6 = *(long *)(param_5 + 0x28);
        if (lVar6 == 0) break;
        uVar8 = (ulong)*(uint *)(lVar3 + (long)(int)uVar7 * 4 + 0x20) & 0xfff;
        if (*(uint *)(lVar6 + 0x18) <= (uint)uVar8) goto LAB_00b1e84c;
        lVar6 = *(long *)(lVar6 + uVar8 * 0x18 + 0x30);
        if (lVar6 == 0) break;
        System_Array__Copy(lVar6,0,param_6,iVar2,*(undefined4 *)(lVar6 + 0x18),0);
        uVar7 = uVar7 + 1;
        if (iVar5 <= (int)uVar7) {
          return;
        }
        lVar3 = *(long *)(param_5 + 0x30);
        iVar2 = iVar2 + *(int *)(lVar6 + 0x18);
      } while (lVar3 != 0);
    }
  }
LAB_00b1e820:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



