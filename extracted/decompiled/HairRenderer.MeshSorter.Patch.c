// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: HairRenderer.MeshSorter.Patch

// 00b1dc40  HairRenderer.MeshSorter.Patch$$.ctor
//   void HairRenderer_MeshSorter_Patch___ctor (HairRenderer_MeshSorter_Patch_o* this, HairRenderer_MeshSorter_o* owner, HairRenderer_MeshSorter_Triangle_o* t, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HairRenderer_MeshSorter_Patch___ctor(long this,long owner,long t,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad8811 & 1) == 0) {
    func_0x00876ab4(0x364c);
    bRam0000000001ad8811 = 1;
  }
  System_Object___ctor(this,0);
  *(long *)(this + 0x10) /*owner*/ = owner;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_HashSet_int__TypeInfo);
  System_Collections_Generic_HashSet_int____ctor
            (uVar1,_Method_System_Collections_Generic_HashSet_int___ctor__);
  *(undefined8 *)(this + 0x18) /*indices*/ = uVar1;
  uVar1 = func_0x00876b7c(
                         _System_Collections_Generic_HashSet_HairRenderer_MeshSorter_Triangle__TypeInfo
                         );
  System_Collections_Generic_HashSet_PersistentQueueEntry____ctor
            (uVar1,
             _Method_System_Collections_Generic_HashSet_HairRenderer_MeshSorter_Triangle___ctor__);
  *(undefined8 *)(this + 0x20) /*triangles*/ = uVar1;
  if (t == 0) {
    return;
  }
  if ((bRam0000000001ad8812 & 1) == 0) {
    func_0x00876ab4(0x364a);
    bRam0000000001ad8812 = 1;
  }
  if (*(long *)(this + 0x20) /*triangles*/ != 0) {
    uVar2 = System_Collections_Generic_HashSet_GameObject___Contains
                      (*(long *)(this + 0x20) /*triangles*/,t,
                       _Method_System_Collections_Generic_HashSet_HairRenderer_MeshSorter_Triangle__Contains__
                      );
    if ((uVar2 & 1) != 0) {
      return;
    }
    if (((*(long *)(this + 0x20) /*triangles*/ != 0) &&
        (System_Collections_Generic_HashSet_PersistentQueueEntry___Add
                   (*(long *)(this + 0x20) /*triangles*/,t,
                    _Method_System_Collections_Generic_HashSet_HairRenderer_MeshSorter_Triangle__Add__
                   ), t != 0)) && (*(long *)(this + 0x18) /*indices*/ != 0)) {
      System_Collections_Generic_HashSet_int___Add
                (*(long *)(this + 0x18) /*indices*/,*(undefined4 *)(t + 0x10),
                 _Method_System_Collections_Generic_HashSet_int__Add__);
      if (*(long *)(this + 0x18) /*indices*/ != 0) {
        System_Collections_Generic_HashSet_int___Add
                  (*(long *)(this + 0x18) /*indices*/,*(undefined4 *)(t + 0x14),
                   _Method_System_Collections_Generic_HashSet_int__Add__);
        if (*(long *)(this + 0x18) /*indices*/ != 0) {
          System_Collections_Generic_HashSet_int___Add
                    (*(long *)(this + 0x18) /*indices*/,*(undefined4 *)(t + 0x18),
                     _Method_System_Collections_Generic_HashSet_int__Add__);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b1dd0c  HairRenderer.MeshSorter.Patch$$Merge
//   bool HairRenderer_MeshSorter_Patch__Merge (HairRenderer_MeshSorter_Patch_o* this, HairRenderer_MeshSorter_Patch_o* p, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b1e0fc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HairRenderer_MeshSorter_Patch__Merge(long this,long p,long method)

{
  bool bVar1;
  ulong uVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int aiStack_130 [8];
  undefined8 uStack_110;
  undefined8 uStack_108;
  ulong uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  long lStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  ulong uStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulong uStack_b0;
  
  if ((bRam0000000001ad8813 & 1) == 0) {
    func_0x00876ab4(0x364b);
    bRam0000000001ad8813 = 1;
  }
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  lStack_e8 = 0;
  if ((p == 0) || (*(long *)(p + 0x18) == 0)) {
LAB_00b1e0ec:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_HashSet_int___GetEnumerator
            (&uStack_110,*(long *)(p + 0x18),
             _Method_System_Collections_Generic_HashSet_int__GetEnumerator__);
  iVar9 = 0;
  uStack_b8 = uStack_108;
  uStack_c0 = uStack_110;
  uStack_b0 = uStack_100;
  iVar4 = -1;
  do {
    while( true ) {
      iVar7 = iVar4;
      uVar2 = func_0x01119e54(&uStack_c0,
                              _Method_System_Collections_Generic_HashSet_Enumerator_int__MoveNext__)
      ;
      if ((uVar2 & 1) == 0) goto LAB_00b1dfcc;
      if (*(long *)(this + 0x18) /*indices*/ == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar5 = (uint)uStack_b0;
      lVar8 = (long)(int)(uint)uStack_b0;
      method = _Method_System_Collections_Generic_HashSet_int__Contains__;
      uVar2 = System_Collections_Generic_HashSet_int___Contains
                        (*(long *)(this + 0x18) /*indices*/,uStack_b0 & 0xffffffff);
      if ((uVar2 & 1) != 0) break;
      if (*(long *)(this + 0x10) /*owner*/ == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar6 = *(long *)(*(long *)(this + 0x10) /*owner*/ + 0x10);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (*(uint *)(lVar6 + 0x18) <= uVar5) {
        uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar3,0);
      }
      if (*(long *)(this + 0x18) /*indices*/ == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar6 = lVar6 + lVar8 * 0xc;
      uVar12 = *(undefined4 *)(lVar6 + 0x20);
      uVar13 = *(undefined4 *)(lVar6 + 0x24);
      uVar14 = *(undefined4 *)(lVar6 + 0x28);
      System_Collections_Generic_HashSet_int___GetEnumerator
                (&uStack_110,*(long *)(this + 0x18) /*indices*/,
                 _Method_System_Collections_Generic_HashSet_int__GetEnumerator__);
      uStack_d0 = uStack_100;
      uStack_d8 = uStack_108;
      uStack_e0 = uStack_110;
      do {
        uVar2 = func_0x01119e54(&uStack_e0,
                                _Method_System_Collections_Generic_HashSet_Enumerator_int__MoveNext__
                               );
        if ((uVar2 & 1) == 0) {
          iVar4 = 0xab;
          goto LAB_00b1df20;
        }
        if (*(long *)(this + 0x10) /*owner*/ == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar8 = *(long *)(*(long *)(this + 0x10) /*owner*/ + 0x10);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if (*(uint *)(lVar8 + 0x18) <= (uint)uStack_d0) {
          uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar3,0);
        }
        lVar8 = lVar8 + (long)(int)(uint)uStack_d0 * 0xc;
        uVar17 = *(undefined4 *)(lVar8 + 0x20);
        uVar15 = *(undefined4 *)(lVar8 + 0x24);
        uVar16 = *(undefined4 *)(lVar8 + 0x28);
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        UnityEngine_Vector3__op_Subtraction(uVar12,uVar13,uVar14,uVar17,uVar15,uVar16,0);
        fVar11 = (float)UnityEngine_Vector3__SqrMagnitude(0);
      } while ((1.0000001e-06 < fVar11) || (iVar9 = iVar9 + 1, iVar9 < 1));
      iVar4 = 199;
LAB_00b1df20:
      iVar10 = iVar7 + 1;
      aiStack_130[iVar10] = iVar4;
      func_0x01119e50(&uStack_e0,
                      _Method_System_Collections_Generic_HashSet_Enumerator_int__Dispose__);
      iVar4 = -1;
      if (iVar10 != -1) {
        if (aiStack_130[iVar10] == 0xab) {
          iVar4 = iVar10 + (iVar10 >> 0x1f ^ 0xffffffffU);
        }
        else {
          iVar4 = iVar10;
          if (aiStack_130[iVar10] == 199) {
            func_0x01119e50(&uStack_c0,
                            _Method_System_Collections_Generic_HashSet_Enumerator_int__Dispose__);
            uVar5 = 1;
            goto LAB_00b1e004;
          }
        }
      }
    }
    iVar9 = iVar9 + 1;
    iVar4 = iVar7;
  } while (iVar9 < 1);
LAB_00b1dfcc:
  uVar3 = _Method_System_Collections_Generic_HashSet_Enumerator_int__Dispose__;
  iVar4 = iVar7 + 1;
  aiStack_130[iVar4] = 199;
  func_0x01119e50(&uStack_c0,uVar3);
  if (iVar4 == -1) {
    lVar8 = 0;
  }
  else {
    uVar5 = (uint)(aiStack_130[iVar4] == 199);
LAB_00b1e004:
    lVar8 = (long)(int)(((iVar7 + 1) - (-1 < iVar7 + 1 & uVar5)) + 1);
  }
  if (iVar9 < 1) {
    bVar1 = false;
  }
  else {
    if (*(long *)(p + 0x20) == 0) goto LAB_00b1e0ec;
    System_Collections_Generic_HashSet_object___GetEnumerator
              (&uStack_f8,*(long *)(p + 0x20),
               _Method_System_Collections_Generic_HashSet_HairRenderer_MeshSorter_Triangle__GetEnumerator__
              );
    while (uVar2 = func_0x0111a148(&uStack_f8,
                                   _Method_System_Collections_Generic_HashSet_Enumerator_HairRenderer_MeshSorter_Triangle__MoveNext__
                                  ),
          uVar3 = 
          _Method_System_Collections_Generic_HashSet_Enumerator_HairRenderer_MeshSorter_Triangle__Dispose__
          , (uVar2 & 1) != 0) {
      HairRenderer_MeshSorter_Patch__AddTriangle(this,lStack_e8,method);
    }
    aiStack_130[lVar8] = 0x105;
    func_0x0111a144(&uStack_f8,uVar3);
    bVar1 = true;
  }
  return bVar1;
}



// 00b1e858  HairRenderer.MeshSorter.Patch$$AddTriangle
//   bool HairRenderer_MeshSorter_Patch__AddTriangle (HairRenderer_MeshSorter_Patch_o* this, HairRenderer_MeshSorter_Triangle_o* t, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HairRenderer_MeshSorter_Patch__AddTriangle(long this,long t,long method)

{
  ulong uVar1;
  
  if ((bRam0000000001ad8812 & 1) == 0) {
    func_0x00876ab4(0x364a);
    bRam0000000001ad8812 = 1;
  }
  if (*(long *)(this + 0x20) /*triangles*/ != 0) {
    uVar1 = System_Collections_Generic_HashSet_GameObject___Contains
                      (*(long *)(this + 0x20) /*triangles*/,t,
                       _Method_System_Collections_Generic_HashSet_HairRenderer_MeshSorter_Triangle__Contains__
                      );
    if ((uVar1 & 1) != 0) {
      return false;
    }
    if (((*(long *)(this + 0x20) /*triangles*/ != 0) &&
        (System_Collections_Generic_HashSet_PersistentQueueEntry___Add
                   (*(long *)(this + 0x20) /*triangles*/,t,
                    _Method_System_Collections_Generic_HashSet_HairRenderer_MeshSorter_Triangle__Add__
                   ), t != 0)) && (*(long *)(this + 0x18) /*indices*/ != 0)) {
      System_Collections_Generic_HashSet_int___Add
                (*(long *)(this + 0x18) /*indices*/,*(undefined4 *)(t + 0x10),
                 _Method_System_Collections_Generic_HashSet_int__Add__);
      if (*(long *)(this + 0x18) /*indices*/ != 0) {
        System_Collections_Generic_HashSet_int___Add
                  (*(long *)(this + 0x18) /*indices*/,*(undefined4 *)(t + 0x14),
                   _Method_System_Collections_Generic_HashSet_int__Add__);
        if (*(long *)(this + 0x18) /*indices*/ != 0) {
          System_Collections_Generic_HashSet_int___Add
                    (*(long *)(this + 0x18) /*indices*/,*(undefined4 *)(t + 0x18),
                     _Method_System_Collections_Generic_HashSet_int__Add__);
          return true;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



