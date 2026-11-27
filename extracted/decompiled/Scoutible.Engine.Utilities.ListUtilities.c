// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.ListUtilities

// 0099b3b0  Scoutible.Engine.Utilities.ListUtilities$$ToDictionary<object, object>
//   System_Collections_Generic_Dictionary_TKey__TSource__o* Scoutible_Engine_Utilities_ListUtilities__ToDictionary_object__object_ (System_Collections_Generic_IEnumerable_TSource__o* source, System_Func_TSource__TKey__o* keyFunc, const MethodInfo_89B3B0* method);

/* WARNING: Removing unreachable block (ram,0x0099b670) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ListUtilities__ToDictionary_object__object_
               (long source,long keyFunc,long method)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  
  if ((bRam0000000001ad78d0 & 1) == 0) {
    func_0x00876ab4(0x2b95);
    bRam0000000001ad78d0 = 1;
  }
  lVar8 = **(long **)(method + 0x30);
  if ((*(byte *)(lVar8 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar8);
  }
  lVar8 = func_0x00876b7c(lVar8);
  (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))();
  if (source == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar9 = *(long *)(*(long *)(method + 0x30) + 0x10);
  if ((*(byte *)(lVar9 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar9);
  }
  lVar5 = *(long *)source;
  if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
    uVar6 = 0;
    puVar7 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(puVar7 + -2) == lVar9) {
        puVar1 = (undefined8 *)(lVar5 + (ulong)*puVar7 * 0x10 + 0x130);
        goto LAB_0099b498;
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 4;
    } while (uVar6 < *(ushort *)(lVar5 + 0x126));
  }
  puVar1 = (undefined8 *)func_0x00828490(source,lVar9,0);
LAB_0099b498:
  plVar2 = (long *)(*(code *)*puVar1)(source,puVar1[1]);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  do {
    lVar9 = *plVar2;
    if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
      uVar6 = 0;
      puVar7 = (uint *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(puVar7 + -2) == _System_Collections_IEnumerator_TypeInfo) {
          puVar1 = (undefined8 *)(lVar9 + (ulong)*puVar7 * 0x10 + 0x130);
          goto LAB_0099b508;
        }
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar9 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(plVar2,_System_Collections_IEnumerator_TypeInfo,0);
LAB_0099b508:
    uVar6 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if ((uVar6 & 1) == 0) {
      if (plVar2 == (long *)0x0) {
        return lVar8;
      }
      lVar9 = *plVar2;
      if ((ulong)*(ushort *)(lVar9 + 0x126) == 0) goto LAB_0099b61c;
      uVar6 = 0;
      puVar7 = (uint *)(*(long *)(lVar9 + 0xb0) + 8);
      break;
    }
    lVar9 = *(long *)(*(long *)(method + 0x30) + 0x18);
    if ((*(byte *)(lVar9 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar9);
    }
    lVar5 = *plVar2;
    if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
      uVar6 = 0;
      puVar7 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(puVar7 + -2) == lVar9) {
          puVar1 = (undefined8 *)(lVar5 + (ulong)*puVar7 * 0x10 + 0x130);
          goto LAB_0099b584;
        }
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar5 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(plVar2,lVar9,0);
LAB_0099b584:
    uVar3 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if (keyFunc == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar4 = (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x20))(keyFunc,uVar3);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(uVar4,uVar4);
    }
    (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x28))(lVar8,uVar4,uVar3);
  } while( true );
  while( true ) {
    uVar6 = uVar6 + 1;
    puVar7 = puVar7 + 4;
    if (*(ushort *)(lVar9 + 0x126) <= uVar6) break;
    if (*(long *)(puVar7 + -2) == _System_IDisposable_TypeInfo) {
      puVar1 = (undefined8 *)(lVar9 + (ulong)*puVar7 * 0x10 + 0x130);
      goto LAB_0099b638;
    }
  }
LAB_0099b61c:
  puVar1 = (undefined8 *)func_0x00828490(plVar2,_System_IDisposable_TypeInfo,0);
LAB_0099b638:
  (*(code *)*puVar1)(plVar2,puVar1[1]);
  return lVar8;
}



// 0099b6b4  Scoutible.Engine.Utilities.ListUtilities$$ToDictionary<object, object, object>
//   System_Collections_Generic_Dictionary_TKey__TValue__o* Scoutible_Engine_Utilities_ListUtilities__ToDictionary_object__object__object_ (System_Collections_Generic_IEnumerable_TSource__o* source, System_Func_TSource__TKey__o* keyFunc, System_Func_TSource__TValue__o* valueFunc, const MethodInfo_89B6B4* method);

/* WARNING: Removing unreachable block (ram,0x0099b9a4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ListUtilities__ToDictionary_object__object__object_
               (long source,long keyFunc,long valueFunc,long method)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  
  if ((bRam0000000001ad78d1 & 1) == 0) {
    func_0x00876ab4(0x2b94);
    bRam0000000001ad78d1 = 1;
  }
  lVar8 = **(long **)(method + 0x30);
  if ((*(byte *)(lVar8 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar8);
  }
  lVar8 = func_0x00876b7c(lVar8);
  (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))();
  if (source == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar9 = *(long *)(*(long *)(method + 0x30) + 0x10);
  if ((*(byte *)(lVar9 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar9);
  }
  lVar5 = *(long *)source;
  if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
    uVar6 = 0;
    puVar7 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(puVar7 + -2) == lVar9) {
        puVar1 = (undefined8 *)(lVar5 + (ulong)*puVar7 * 0x10 + 0x130);
        goto LAB_0099b7a4;
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 4;
    } while (uVar6 < *(ushort *)(lVar5 + 0x126));
  }
  puVar1 = (undefined8 *)func_0x00828490(source,lVar9,0);
LAB_0099b7a4:
  plVar2 = (long *)(*(code *)*puVar1)(source,puVar1[1]);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  do {
    lVar9 = *plVar2;
    if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
      uVar6 = 0;
      puVar7 = (uint *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(puVar7 + -2) == _System_Collections_IEnumerator_TypeInfo) {
          puVar1 = (undefined8 *)(lVar9 + (ulong)*puVar7 * 0x10 + 0x130);
          goto LAB_0099b814;
        }
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar9 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(plVar2,_System_Collections_IEnumerator_TypeInfo,0);
LAB_0099b814:
    uVar6 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if ((uVar6 & 1) == 0) {
      if (plVar2 == (long *)0x0) {
        return lVar8;
      }
      lVar9 = *plVar2;
      if ((ulong)*(ushort *)(lVar9 + 0x126) == 0) goto LAB_0099b948;
      uVar6 = 0;
      puVar7 = (uint *)(*(long *)(lVar9 + 0xb0) + 8);
      break;
    }
    lVar9 = *(long *)(*(long *)(method + 0x30) + 0x18);
    if ((*(byte *)(lVar9 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar9);
    }
    lVar5 = *plVar2;
    if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
      uVar6 = 0;
      puVar7 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(puVar7 + -2) == lVar9) {
          puVar1 = (undefined8 *)(lVar5 + (ulong)*puVar7 * 0x10 + 0x130);
          goto LAB_0099b890;
        }
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar5 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(plVar2,lVar9,0);
LAB_0099b890:
    uVar3 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if (keyFunc == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar4 = (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x20))(keyFunc,uVar3);
    if (valueFunc == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar3 = (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x28))(valueFunc,uVar3);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x30))(lVar8,uVar4,uVar3);
  } while( true );
  while( true ) {
    uVar6 = uVar6 + 1;
    puVar7 = puVar7 + 4;
    if (*(ushort *)(lVar9 + 0x126) <= uVar6) break;
    if (*(long *)(puVar7 + -2) == _System_IDisposable_TypeInfo) {
      puVar1 = (undefined8 *)(lVar9 + (ulong)*puVar7 * 0x10 + 0x130);
      goto LAB_0099b964;
    }
  }
LAB_0099b948:
  puVar1 = (undefined8 *)func_0x00828490(plVar2,_System_IDisposable_TypeInfo,0);
LAB_0099b964:
  (*(code *)*puVar1)(plVar2,puVar1[1]);
  return lVar8;
}



// 0099bed0  Scoutible.Engine.Utilities.ListUtilities$$Filter<object>
//   System_Collections_Generic_IEnumerable_T__o* Scoutible_Engine_Utilities_ListUtilities__Filter_object_ (System_Collections_Generic_IEnumerable_T__o* list, System_Func_T__bool__o* filter, const MethodInfo_89BED0* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ListUtilities__Filter_object_(long list,long filter,long method)

{
  long lVar1;
  
  lVar1 = **(long **)(method + 0x30);
  if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar1);
  }
  lVar1 = func_0x00876b7c(lVar1);
  (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))(lVar1,0xfffffffe);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x30) = list;
  *(long *)(lVar1 + 0x40) = filter;
  return lVar1;
}



// 0099c5d8  Scoutible.Engine.Utilities.ListUtilities$$Map<object, object>
//   System_Collections_Generic_IEnumerable_TResult__o* Scoutible_Engine_Utilities_ListUtilities__Map_object__object_ (System_Collections_Generic_IEnumerable_TSource__o* source, System_Func_TSource__TResult__o* predicate, const MethodInfo_89C5D8* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ListUtilities__Map_object__object_
               (long source,long predicate,long method)

{
  long lVar1;
  
  lVar1 = **(long **)(method + 0x30);
  if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar1);
  }
  lVar1 = func_0x00876b7c(lVar1);
  (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))(lVar1,0xfffffffe);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x30) = source;
  *(long *)(lVar1 + 0x40) = predicate;
  return lVar1;
}



// 009a862c  Scoutible.Engine.Utilities.ListUtilities$$FilterToList<object>
//   System_Collections_Generic_List_T__o* Scoutible_Engine_Utilities_ListUtilities__FilterToList_object_ (System_Collections_Generic_IEnumerable_T__o* list, System_Func_T__bool__o* filter, const MethodInfo_8A862C* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ListUtilities__FilterToList_object_
               (long list,long filter,long method)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = (**(code **)**(undefined8 **)(method + 0x30))();
  lVar2 = *(long *)(*(long *)(method + 0x30) + 8);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar2);
  }
  lVar2 = func_0x00876b7c(lVar2);
  (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x10))(lVar2,uVar1);
  return lVar2;
}



// 009efa54  Scoutible.Engine.Utilities.ListUtilities$$GetIndexList
//   System_Collections_Generic_List_int__o* Scoutible_Engine_Utilities_ListUtilities__GetIndexList (int32_t count, int32_t startIndex, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ListUtilities__GetIndexList(int count,int startIndex,long method)

{
  long lVar1;
  
  if ((bRam0000000001ad7b5e & 1) == 0) {
    func_0x00876ab4(0x2b93);
    bRam0000000001ad7b5e = 1;
  }
  lVar1 = func_0x00876b7c(_System_Collections_Generic_List_int__TypeInfo);
  System_Collections_Generic_List_int____ctor
            (lVar1,count,_Method_System_Collections_Generic_List_int___ctor__);
  if (0 < count) {
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    do {
      System_Collections_Generic_List_int___Add
                (lVar1,startIndex,_Method_System_Collections_Generic_List_int__Add__);
      count = count + -1;
      startIndex = startIndex + 1;
    } while (count != 0);
  }
  return lVar1;
}



// 00a82328  Scoutible.Engine.Utilities.ListUtilities$$Shuffle<object>
//   void Scoutible_Engine_Utilities_ListUtilities__Shuffle_object_ (System_Collections_Generic_IList_T__o* list, const MethodInfo_982328* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_ListUtilities__Shuffle_object_(long list,long method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  int *piVar11;
  long lVar12;
  
  if (list == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar12 = **(long **)(method + 0x30);
  if ((*(byte *)(lVar12 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar12);
  }
  lVar8 = *(long *)list;
  if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
    uVar9 = 0;
    puVar10 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(puVar10 + -2) == lVar12) {
        puVar5 = (undefined8 *)(lVar8 + (ulong)*puVar10 * 0x10 + 0x130);
        goto LAB_00a823b8;
      }
      uVar9 = uVar9 + 1;
      puVar10 = puVar10 + 4;
    } while (uVar9 < *(ushort *)(lVar8 + 0x126));
  }
  puVar5 = (undefined8 *)func_0x00828490(list,lVar12,0);
LAB_00a823b8:
  iVar3 = (*(code *)*puVar5)(list,puVar5[1]);
  if (0 < iVar3 + -1) {
    iVar2 = iVar3 + -1;
    do {
      iVar1 = iVar2;
      uVar4 = UnityEngine_Random__Range(0,iVar3,0);
      lVar12 = *(long *)(*(long *)(method + 0x30) + 8);
      if ((*(byte *)(lVar12 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar12);
      }
      lVar8 = *(long *)list;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar9 = 0;
        puVar10 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar10 + -2) == lVar12) {
            puVar5 = (undefined8 *)(lVar8 + (ulong)*puVar10 * 0x10 + 0x130);
            goto LAB_00a82458;
          }
          uVar9 = uVar9 + 1;
          puVar10 = puVar10 + 4;
        } while (uVar9 < *(ushort *)(lVar8 + 0x126));
      }
      puVar5 = (undefined8 *)func_0x00828490(list,lVar12,0);
LAB_00a82458:
      uVar6 = (*(code *)*puVar5)(list,iVar1,puVar5[1]);
      lVar12 = *(long *)(*(long *)(method + 0x30) + 8);
      if ((*(byte *)(lVar12 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar12);
      }
      lVar8 = *(long *)list;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar9 = 0;
        puVar10 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar10 + -2) == lVar12) {
            puVar5 = (undefined8 *)(lVar8 + (ulong)*puVar10 * 0x10 + 0x130);
            goto LAB_00a824d8;
          }
          uVar9 = uVar9 + 1;
          puVar10 = puVar10 + 4;
        } while (uVar9 < *(ushort *)(lVar8 + 0x126));
      }
      puVar5 = (undefined8 *)func_0x00828490(list,lVar12,0);
LAB_00a824d8:
      uVar7 = (*(code *)*puVar5)(list,uVar4,puVar5[1]);
      lVar12 = *(long *)(*(long *)(method + 0x30) + 8);
      if ((*(byte *)(lVar12 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar12);
      }
      lVar8 = *(long *)list;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar9 = 0;
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == lVar12) {
            puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
            goto LAB_00a8255c;
          }
          uVar9 = uVar9 + 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 < *(ushort *)(lVar8 + 0x126));
      }
      puVar5 = (undefined8 *)func_0x00828490(list,lVar12,1);
LAB_00a8255c:
      (*(code *)*puVar5)(list,iVar1,uVar7,puVar5[1]);
      lVar12 = *(long *)(*(long *)(method + 0x30) + 8);
      if ((*(byte *)(lVar12 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar12);
      }
      lVar8 = *(long *)list;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar9 = 0;
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == lVar12) {
            puVar5 = (undefined8 *)(lVar8 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
            goto LAB_00a825e0;
          }
          uVar9 = uVar9 + 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 < *(ushort *)(lVar8 + 0x126));
      }
      puVar5 = (undefined8 *)func_0x00828490(list,lVar12,1);
LAB_00a825e0:
      (*(code *)*puVar5)(list,uVar4,uVar6,puVar5[1]);
      iVar2 = iVar1 + -1;
      iVar3 = iVar1;
    } while (0 < iVar1 + -1);
  }
  return;
}



// 00af0208  Scoutible.Engine.Utilities.ListUtilities$$FindBestCandidate<object>
//   Il2CppObject* Scoutible_Engine_Utilities_ListUtilities__FindBestCandidate_object_ (System_Collections_Generic_IEnumerable_T__o* candidates, System_Func_T__float__o* valuator, System_Func_T__bool__o* filter, const MethodInfo_9F0208* method);

/* WARNING: Removing unreachable block (ram,0x00af04c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ListUtilities__FindBestCandidate_InventoryItem_
               (long candidates,long valuator,long filter,long method)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  
  if ((bRam0000000001ad863d & 1) == 0) {
    func_0x00876ab4(0x2b92);
    bRam0000000001ad863d = 1;
  }
  if (candidates == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar7 = **(long **)(method + 0x30);
  if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar7);
  }
  lVar3 = *(long *)candidates;
  if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
    uVar5 = 0;
    puVar6 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(puVar6 + -2) == lVar7) {
        puVar1 = (undefined8 *)(lVar3 + (ulong)*puVar6 * 0x10 + 0x130);
        goto LAB_00af02c8;
      }
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 4;
    } while (uVar5 < *(ushort *)(lVar3 + 0x126));
  }
  puVar1 = (undefined8 *)func_0x00828490(candidates,lVar7,0);
LAB_00af02c8:
  plVar2 = (long *)(*(code *)*puVar1)(candidates,puVar1[1]);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar7 = 0;
  fVar9 = 3.4028235e+38;
  do {
    lVar3 = *plVar2;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar5 = 0;
      puVar6 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(puVar6 + -2) == _System_Collections_IEnumerator_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (ulong)*puVar6 * 0x10 + 0x130);
          goto LAB_00af0410;
        }
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 4;
      } while (uVar5 < *(ushort *)(lVar3 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(plVar2,_System_Collections_IEnumerator_TypeInfo,0);
LAB_00af0410:
    uVar5 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if ((uVar5 & 1) == 0) {
      if (plVar2 == (long *)0x0) {
        return lVar7;
      }
      lVar3 = *plVar2;
      if ((ulong)*(ushort *)(lVar3 + 0x126) == 0) goto LAB_00af0468;
      uVar5 = 0;
      puVar6 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
      break;
    }
    lVar3 = *(long *)(*(long *)(method + 0x30) + 8);
    if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar3);
    }
    lVar4 = *plVar2;
    if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
      uVar5 = 0;
      puVar6 = (uint *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(puVar6 + -2) == lVar3) {
          puVar1 = (undefined8 *)(lVar4 + (ulong)*puVar6 * 0x10 + 0x130);
          goto LAB_00af0360;
        }
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 4;
      } while (uVar5 < *(ushort *)(lVar4 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(plVar2,lVar3,0);
LAB_00af0360:
    lVar3 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if ((filter == 0) ||
       (uVar5 = (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x10))(filter,lVar3),
       (uVar5 & 1) != 0)) {
      if (valuator == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      fVar8 = (float)(*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x18))(valuator,lVar3);
      if (fVar8 < fVar9) {
        lVar7 = lVar3;
        fVar9 = fVar8;
      }
    }
  } while( true );
  while( true ) {
    uVar5 = uVar5 + 1;
    puVar6 = puVar6 + 4;
    if (*(ushort *)(lVar3 + 0x126) <= uVar5) break;
    if (*(long *)(puVar6 + -2) == _System_IDisposable_TypeInfo) {
      puVar1 = (undefined8 *)(lVar3 + (ulong)*puVar6 * 0x10 + 0x130);
      goto LAB_00af0484;
    }
  }
LAB_00af0468:
  puVar1 = (undefined8 *)func_0x00828490(plVar2,_System_IDisposable_TypeInfo,0);
LAB_00af0484:
  (*(code *)*puVar1)(plVar2,puVar1[1]);
  return lVar7;
}



// 00af0208  Scoutible.Engine.Utilities.ListUtilities$$FindBestCandidate<InventoryItem>
//   World_Items_InventoryItem_o* Scoutible_Engine_Utilities_ListUtilities__FindBestCandidate_InventoryItem_ (System_Collections_Generic_IEnumerable_T__o* candidates, System_Func_T__float__o* valuator, System_Func_T__bool__o* filter, const MethodInfo_9F0208* method);

/* WARNING: Removing unreachable block (ram,0x00af04c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ListUtilities__FindBestCandidate_InventoryItem_
               (long candidates,long valuator,long filter,long method)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  
  if ((bRam0000000001ad863d & 1) == 0) {
    func_0x00876ab4(0x2b92);
    bRam0000000001ad863d = 1;
  }
  if (candidates == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar7 = **(long **)(method + 0x30);
  if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar7);
  }
  lVar3 = *(long *)candidates;
  if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
    uVar5 = 0;
    puVar6 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(puVar6 + -2) == lVar7) {
        puVar1 = (undefined8 *)(lVar3 + (ulong)*puVar6 * 0x10 + 0x130);
        goto LAB_00af02c8;
      }
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 4;
    } while (uVar5 < *(ushort *)(lVar3 + 0x126));
  }
  puVar1 = (undefined8 *)func_0x00828490(candidates,lVar7,0);
LAB_00af02c8:
  plVar2 = (long *)(*(code *)*puVar1)(candidates,puVar1[1]);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar7 = 0;
  fVar9 = 3.4028235e+38;
  do {
    lVar3 = *plVar2;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar5 = 0;
      puVar6 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(puVar6 + -2) == _System_Collections_IEnumerator_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (ulong)*puVar6 * 0x10 + 0x130);
          goto LAB_00af0410;
        }
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 4;
      } while (uVar5 < *(ushort *)(lVar3 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(plVar2,_System_Collections_IEnumerator_TypeInfo,0);
LAB_00af0410:
    uVar5 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if ((uVar5 & 1) == 0) {
      if (plVar2 == (long *)0x0) {
        return lVar7;
      }
      lVar3 = *plVar2;
      if ((ulong)*(ushort *)(lVar3 + 0x126) == 0) goto LAB_00af0468;
      uVar5 = 0;
      puVar6 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
      break;
    }
    lVar3 = *(long *)(*(long *)(method + 0x30) + 8);
    if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar3);
    }
    lVar4 = *plVar2;
    if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
      uVar5 = 0;
      puVar6 = (uint *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(puVar6 + -2) == lVar3) {
          puVar1 = (undefined8 *)(lVar4 + (ulong)*puVar6 * 0x10 + 0x130);
          goto LAB_00af0360;
        }
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 4;
      } while (uVar5 < *(ushort *)(lVar4 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(plVar2,lVar3,0);
LAB_00af0360:
    lVar3 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    if ((filter == 0) ||
       (uVar5 = (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x10))(filter,lVar3),
       (uVar5 & 1) != 0)) {
      if (valuator == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      fVar8 = (float)(*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x18))(valuator,lVar3);
      if (fVar8 < fVar9) {
        lVar7 = lVar3;
        fVar9 = fVar8;
      }
    }
  } while( true );
  while( true ) {
    uVar5 = uVar5 + 1;
    puVar6 = puVar6 + 4;
    if (*(ushort *)(lVar3 + 0x126) <= uVar5) break;
    if (*(long *)(puVar6 + -2) == _System_IDisposable_TypeInfo) {
      puVar1 = (undefined8 *)(lVar3 + (ulong)*puVar6 * 0x10 + 0x130);
      goto LAB_00af0484;
    }
  }
LAB_00af0468:
  puVar1 = (undefined8 *)func_0x00828490(plVar2,_System_IDisposable_TypeInfo,0);
LAB_00af0484:
  (*(code *)*puVar1)(plVar2,puVar1[1]);
  return lVar7;
}



// 00af0504  Scoutible.Engine.Utilities.ListUtilities$$GetRandom<AssetRef>
//   Scoutible_Engine_Serialization_AssetRef_o Scoutible_Engine_Utilities_ListUtilities__GetRandom_AssetRef_ (System_Collections_Generic_IList_T__o* candidates, const MethodInfo_9F0504* method);

void Scoutible_Engine_Utilities_ListUtilities__GetRandom_AssetRef_(long *this,long param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  uint *puVar5;
  long lVar6;
  
  uVar1 = (**(code **)**(undefined8 **)(param_2 + 0x30))();
  if (this == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar6 = *(long *)(*(long *)(param_2 + 0x30) + 8);
  if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar6);
  }
  lVar3 = *this;
  if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
    uVar4 = 0;
    puVar5 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(puVar5 + -2) == lVar6) {
        puVar2 = (undefined8 *)(lVar3 + (ulong)*puVar5 * 0x10 + 0x130);
        goto LAB_00af05a0;
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 4;
    } while (uVar4 < *(ushort *)(lVar3 + 0x126));
  }
  puVar2 = (undefined8 *)func_0x00828490(this,lVar6,0);
LAB_00af05a0:
                    /* WARNING: Could not recover jumptable at 0x00af05b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(this,uVar1,puVar2[1]);
  return;
}



// 00af05c0  Scoutible.Engine.Utilities.ListUtilities$$GetRandom<object>
//   Il2CppObject* Scoutible_Engine_Utilities_ListUtilities__GetRandom_object_ (System_Collections_Generic_IList_T__o* candidates, const MethodInfo_9F05C0* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ListUtilities__GetRandom_object_(long candidates,long method)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  uint *puVar5;
  long lVar6;
  
  uVar1 = (**(code **)**(undefined8 **)(method + 0x30))();
  if (candidates == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar6 = *(long *)(*(long *)(method + 0x30) + 8);
  if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar6);
  }
  lVar3 = *(long *)candidates;
  if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
    uVar4 = 0;
    puVar5 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(puVar5 + -2) == lVar6) {
        puVar2 = (undefined8 *)(lVar3 + (ulong)*puVar5 * 0x10 + 0x130);
        goto LAB_00af065c;
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 4;
    } while (uVar4 < *(ushort *)(lVar3 + 0x126));
  }
  puVar2 = (undefined8 *)func_0x00828490(candidates,lVar6,0);
LAB_00af065c:
                    /* WARNING: Could not recover jumptable at 0x00af0674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar6 = (*(code *)*puVar2)(candidates,uVar1,puVar2[1]);
  return lVar6;
}



// 00ee0300  Scoutible.Engine.Utilities.ListUtilities$$MapToList<object, object>
//   System_Collections_Generic_List_TResult__o* Scoutible_Engine_Utilities_ListUtilities__MapToList_object__object_ (System_Collections_Generic_IEnumerable_TSource__o* source, System_Func_TSource__TResult__o* predicate, const MethodInfo_DE0300* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ListUtilities__MapToList_object__object_
               (long source,long predicate,long method)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = (**(code **)**(undefined8 **)(method + 0x30))();
  lVar2 = *(long *)(*(long *)(method + 0x30) + 8);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar2);
  }
  lVar2 = func_0x00876b7c(lVar2);
  (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x10))(lVar2,uVar1);
  return lVar2;
}



// 00ee18f8  Scoutible.Engine.Utilities.ListUtilities$$GetRandomIndex<AssetRef>
//   int32_t Scoutible_Engine_Utilities_ListUtilities__GetRandomIndex_AssetRef_ (System_Collections_Generic_IList_T__o* candidates, const MethodInfo_DE18F8* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Utilities_ListUtilities__GetRandomIndex_AssetRef_(long candidates,long method)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  long lVar7;
  
  if (candidates == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar7 = **(long **)(method + 0x30);
  if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar7);
  }
  lVar4 = *(long *)candidates;
  if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
    uVar5 = 0;
    puVar6 = (uint *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(puVar6 + -2) == lVar7) {
        puVar3 = (undefined8 *)(lVar4 + (ulong)*puVar6 * 0x10 + 0x130);
        goto LAB_00ee1978;
      }
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 4;
    } while (uVar5 < *(ushort *)(lVar4 + 0x126));
  }
  puVar3 = (undefined8 *)func_0x00828490(candidates,lVar7,0);
LAB_00ee1978:
  uVar1 = (*(code *)*puVar3)(candidates,puVar3[1]);
  if (pcRam0000000001adbed0 == (code *)0x0) {
    pcRam0000000001adbed0 = (code *)func_0x00876a68(&UNK_0146d910);
  }
                    /* WARNING: Could not recover jumptable at 0x00f55438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*pcRam0000000001adbed0)(0,uVar1);
  return iVar2;
}



// 00ee19a0  Scoutible.Engine.Utilities.ListUtilities$$GetRandomIndex<object>
//   int32_t Scoutible_Engine_Utilities_ListUtilities__GetRandomIndex_object_ (System_Collections_Generic_IList_T__o* candidates, const MethodInfo_DE19A0* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Utilities_ListUtilities__GetRandomIndex_object_(long candidates,long method)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  long lVar7;
  
  if (candidates == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar7 = **(long **)(method + 0x30);
  if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar7);
  }
  lVar4 = *(long *)candidates;
  if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
    uVar5 = 0;
    puVar6 = (uint *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(puVar6 + -2) == lVar7) {
        puVar3 = (undefined8 *)(lVar4 + (ulong)*puVar6 * 0x10 + 0x130);
        goto LAB_00ee1a20;
      }
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 4;
    } while (uVar5 < *(ushort *)(lVar4 + 0x126));
  }
  puVar3 = (undefined8 *)func_0x00828490(candidates,lVar7,0);
LAB_00ee1a20:
  uVar1 = (*(code *)*puVar3)(candidates,puVar3[1]);
  if (pcRam0000000001adbed0 == (code *)0x0) {
    pcRam0000000001adbed0 = (code *)func_0x00876a68(&UNK_0146d910);
  }
                    /* WARNING: Could not recover jumptable at 0x00f55438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*pcRam0000000001adbed0)(0,uVar1);
  return iVar2;
}



// 00fc6508  Scoutible.Engine.Utilities.ListUtilities.<Filter>d__5<object>$$MoveNext
//   bool Scoutible_Engine_Utilities_ListUtilities__Filter_d__5_object___MoveNext (Scoutible_Engine_Utilities_ListUtilities__Filter_d__5_object__o* this, const MethodInfo_EC6508* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Utilities_ListUtilities__Filter_d__5_object___MoveNext
               (long this,long method)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  if ((bRam0000000001adc7c9 & 1) == 0) {
    func_0x00876ab4(0x4d84);
    bRam0000000001adc7c9 = 1;
  }
  if (*(int *)(this + 0x10) != 1) {
    if (*(int *)(this + 0x10) != 0) {
      return false;
    }
    plVar7 = *(long **)(this + 0x28);
    *(undefined4 *)(this + 0x10) = 0xffffffff;
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar9 = *(long *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 8);
    if ((*(byte *)(lVar9 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar9);
    }
    lVar4 = *plVar7;
    if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
      uVar5 = 0;
      puVar6 = (uint *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(puVar6 + -2) == lVar9) {
          puVar1 = (undefined8 *)(lVar4 + (ulong)*puVar6 * 0x10 + 0x130);
          goto LAB_00fc65ec;
        }
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 4;
      } while (uVar5 < *(ushort *)(lVar4 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(plVar7,lVar9,0);
LAB_00fc65ec:
    uVar2 = (*(code *)*puVar1)(plVar7,puVar1[1]);
    *(undefined8 *)(this + 0x48) = uVar2;
  }
  puVar1 = (undefined8 *)(this + 0x48);
  plVar7 = (long *)(method + 0x18);
  *(undefined4 *)(this + 0x10) = 0xfffffffd;
  do {
    plVar8 = (long *)*puVar1;
    if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar9 = *plVar8;
    if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
      uVar5 = 0;
      puVar6 = (uint *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(puVar6 + -2) == _System_Collections_IEnumerator_TypeInfo) {
          puVar3 = (undefined8 *)(lVar9 + (ulong)*puVar6 * 0x10 + 0x130);
          goto LAB_00fc666c;
        }
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 4;
      } while (uVar5 < *(ushort *)(lVar9 + 0x126));
    }
    puVar3 = (undefined8 *)func_0x00828490(plVar8,_System_Collections_IEnumerator_TypeInfo,0);
LAB_00fc666c:
    uVar5 = (*(code *)*puVar3)(plVar8,puVar3[1]);
    if ((uVar5 & 1) == 0) {
      if (this == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      (**(code **)**(undefined8 **)(*plVar7 + 0xc0))(this);
      *puVar1 = 0;
      return false;
    }
    plVar8 = (long *)*puVar1;
    if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar9 = *(long *)(*(long *)(*plVar7 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar9);
    }
    lVar4 = *plVar8;
    if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
      uVar5 = 0;
      puVar6 = (uint *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(puVar6 + -2) == lVar9) {
          puVar3 = (undefined8 *)(lVar4 + (ulong)*puVar6 * 0x10 + 0x130);
          goto LAB_00fc66f4;
        }
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 4;
      } while (uVar5 < *(ushort *)(lVar4 + 0x126));
    }
    puVar3 = (undefined8 *)func_0x00828490(plVar8,lVar9,0);
LAB_00fc66f4:
    uVar2 = (*(code *)*puVar3)(plVar8,puVar3[1]);
    if (*(long *)(this + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar5 = (*(code *)**(undefined8 **)(*(long *)(*plVar7 + 0xc0) + 0x18))
                      (*(long *)(this + 0x38),uVar2);
    if ((uVar5 & 1) != 0) {
      *(undefined8 *)(this + 0x18) = uVar2;
      *(undefined4 *)(this + 0x10) = 1;
      return true;
    }
  } while( true );
}



// 00fc67f8  Scoutible.Engine.Utilities.ListUtilities.<Filter>d__5<object>$$<>m__Finally1
//   void Scoutible_Engine_Utilities_ListUtilities__Filter_d__5_object_____m__Finally1 (Scoutible_Engine_Utilities_ListUtilities__Filter_d__5_object__o* this, const MethodInfo_EC67F8* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_ListUtilities__Filter_d__5_object_____m__Finally1
               (long this,long method)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  uint *puVar4;
  long *plVar5;
  
  if ((bRam0000000001adc7ca & 1) == 0) {
    func_0x00876ab4(0x4d86);
    bRam0000000001adc7ca = 1;
  }
  plVar5 = *(long **)(this + 0x48);
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  if (plVar5 == (long *)0x0) {
    return;
  }
  lVar2 = *plVar5;
  if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
    uVar3 = 0;
    puVar4 = (uint *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(puVar4 + -2) == _System_IDisposable_TypeInfo) {
        puVar1 = (undefined8 *)(lVar2 + (ulong)*puVar4 * 0x10 + 0x130);
        goto LAB_00fc68a4;
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 4;
    } while (uVar3 < *(ushort *)(lVar2 + 0x126));
  }
  puVar1 = (undefined8 *)func_0x00828490(plVar5,_System_IDisposable_TypeInfo,0);
LAB_00fc68a4:
                    /* WARNING: Could not recover jumptable at 0x00fc68b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(plVar5,puVar1[1]);
  return;
}



// 00fc6928  Scoutible.Engine.Utilities.ListUtilities.<Filter>d__5<object>$$System.Collections.Generic.IEnumerable<T>.GetEnumerator
//   System_Collections_Generic_IEnumerator_T__o* Scoutible_Engine_Utilities_ListUtilities__Filter_d__5_object___System_Collections_Generic_IEnumerable_T__GetEnumerator (Scoutible_Engine_Utilities_ListUtilities__Filter_d__5_object__o* this, const MethodInfo_EC6928* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ListUtilities__Filter_d__5_object___System_Collections_Generic_IEnumerable_T__GetEnumerator
               (long this,long method)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  if ((*(int *)(this + 0x10) == -2) &&
     (iVar1 = *(int *)(this + 0x20), iVar2 = System_Environment__get_CurrentManagedThreadId(0),
     iVar1 == iVar2)) {
    *(undefined4 *)(this + 0x10) = 0;
    lVar3 = this;
  }
  else {
    lVar3 = *(long *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x30);
    if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar3);
    }
    lVar3 = func_0x00876b7c(lVar3);
    (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x38))(lVar3,0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(lVar3 + 0x38) = *(undefined8 *)(this + 0x40);
  return lVar3;
}



// 00fc69d8  Scoutible.Engine.Utilities.ListUtilities.<Filter>d__5<object>$$System.Collections.IEnumerable.GetEnumerator
//   System_Collections_IEnumerator_o* Scoutible_Engine_Utilities_ListUtilities__Filter_d__5_object___System_Collections_IEnumerable_GetEnumerator (Scoutible_Engine_Utilities_ListUtilities__Filter_d__5_object__o* this, const MethodInfo_EC69D8* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ListUtilities__Filter_d__5_object___System_Collections_IEnumerable_GetEnumerator
               (long this,long method)

{
  long lVar1;
  
  if (this == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00fc69ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x40))();
  return lVar1;
}



// 00fc6a68  Scoutible.Engine.Utilities.ListUtilities.<Map>d__7<object, object>$$MoveNext
//   bool Scoutible_Engine_Utilities_ListUtilities__Map_d__7_object__object___MoveNext (Scoutible_Engine_Utilities_ListUtilities__Map_d__7_object__object__o* this, const MethodInfo_EC6A68* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Utilities_ListUtilities__Map_d__7_object__object___MoveNext
               (long this,long method)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  long *plVar8;
  
  if ((bRam0000000001adc7cc & 1) == 0) {
    func_0x00876ab4(0x4dc5);
    bRam0000000001adc7cc = 1;
  }
  if (*(int *)(this + 0x10) == 0) {
    plVar8 = *(long **)(this + 0x28);
    *(undefined4 *)(this + 0x10) = 0xffffffff;
    if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar4 = *(long *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 8);
    if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar4);
    }
    lVar5 = *plVar8;
    if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
      uVar6 = 0;
      puVar7 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(puVar7 + -2) == lVar4) {
          puVar2 = (undefined8 *)(lVar5 + (ulong)*puVar7 * 0x10 + 0x130);
          goto LAB_00fc6b40;
        }
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar5 + 0x126));
    }
    puVar2 = (undefined8 *)func_0x00828490(plVar8,lVar4,0);
LAB_00fc6b40:
    plVar8 = (long *)(*(code *)*puVar2)(plVar8,puVar2[1]);
    *(long **)(this + 0x48) = plVar8;
  }
  else {
    if (*(int *)(this + 0x10) != 1) {
      return false;
    }
    plVar8 = *(long **)(this + 0x48);
  }
  *(undefined4 *)(this + 0x10) = 0xfffffffd;
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar4 = *plVar8;
  if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
    uVar6 = 0;
    puVar7 = (uint *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(puVar7 + -2) == _System_Collections_IEnumerator_TypeInfo) {
        puVar2 = (undefined8 *)(lVar4 + (ulong)*puVar7 * 0x10 + 0x130);
        goto LAB_00fc6bc0;
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 4;
    } while (uVar6 < *(ushort *)(lVar4 + 0x126));
  }
  puVar2 = (undefined8 *)func_0x00828490(plVar8,_System_Collections_IEnumerator_TypeInfo,0);
LAB_00fc6bc0:
  uVar6 = (*(code *)*puVar2)(plVar8,puVar2[1]);
  if ((uVar6 & 1) == 0) {
    if (this == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)**(undefined8 **)(*(long *)(method + 0x18) + 0xc0))(this);
    bVar1 = false;
    *(undefined8 *)(this + 0x48) = 0;
  }
  else {
    plVar8 = *(long **)(this + 0x48);
    if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar4 = *(long *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar4);
    }
    lVar5 = *plVar8;
    if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
      uVar6 = 0;
      puVar7 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(puVar7 + -2) == lVar4) {
          puVar2 = (undefined8 *)(lVar5 + (ulong)*puVar7 * 0x10 + 0x130);
          goto LAB_00fc6c70;
        }
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar5 + 0x126));
    }
    puVar2 = (undefined8 *)func_0x00828490(plVar8,lVar4,0);
LAB_00fc6c70:
    uVar3 = (*(code *)*puVar2)(plVar8,puVar2[1]);
    if (*(long *)(this + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,uVar3);
    }
    uVar3 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x18))();
    *(undefined8 *)(this + 0x18) = uVar3;
    bVar1 = true;
    *(undefined4 *)(this + 0x10) = 1;
  }
  return bVar1;
}



// 00fc6d3c  Scoutible.Engine.Utilities.ListUtilities.<Map>d__7<object, object>$$<>m__Finally1
//   void Scoutible_Engine_Utilities_ListUtilities__Map_d__7_object__object_____m__Finally1 (Scoutible_Engine_Utilities_ListUtilities__Map_d__7_object__object__o* this, const MethodInfo_EC6D3C* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_ListUtilities__Map_d__7_object__object_____m__Finally1
               (long this,long method)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  uint *puVar4;
  long *plVar5;
  
  if ((bRam0000000001adc7cd & 1) == 0) {
    func_0x00876ab4(0x4dc7);
    bRam0000000001adc7cd = 1;
  }
  plVar5 = *(long **)(this + 0x48);
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  if (plVar5 == (long *)0x0) {
    return;
  }
  lVar2 = *plVar5;
  if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
    uVar3 = 0;
    puVar4 = (uint *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(puVar4 + -2) == _System_IDisposable_TypeInfo) {
        puVar1 = (undefined8 *)(lVar2 + (ulong)*puVar4 * 0x10 + 0x130);
        goto LAB_00fc6de8;
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 4;
    } while (uVar3 < *(ushort *)(lVar2 + 0x126));
  }
  puVar1 = (undefined8 *)func_0x00828490(plVar5,_System_IDisposable_TypeInfo,0);
LAB_00fc6de8:
                    /* WARNING: Could not recover jumptable at 0x00fc6df8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(plVar5,puVar1[1]);
  return;
}



// 00fc6e6c  Scoutible.Engine.Utilities.ListUtilities.<Map>d__7<object, object>$$System.Collections.Generic.IEnumerable<TResult>.GetEnumerator
//   System_Collections_Generic_IEnumerator_TResult__o* Scoutible_Engine_Utilities_ListUtilities__Map_d__7_object__object___System_Collections_Generic_IEnumerable_TResult__GetEnumerator (Scoutible_Engine_Utilities_ListUtilities__Map_d__7_object__object__o* this, const MethodInfo_EC6E6C* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ListUtilities__Map_d__7_object__object___System_Collections_Generic_IEnumerable_TResult__GetEnumerator
               (long this,long method)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  if ((*(int *)(this + 0x10) == -2) &&
     (iVar1 = *(int *)(this + 0x20), iVar2 = System_Environment__get_CurrentManagedThreadId(0),
     iVar1 == iVar2)) {
    *(undefined4 *)(this + 0x10) = 0;
    lVar3 = this;
  }
  else {
    lVar3 = *(long *)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x30);
    if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar3);
    }
    lVar3 = func_0x00876b7c(lVar3);
    (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x38))(lVar3,0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(lVar3 + 0x38) = *(undefined8 *)(this + 0x40);
  return lVar3;
}



// 00fc6f1c  Scoutible.Engine.Utilities.ListUtilities.<Map>d__7<object, object>$$System.Collections.IEnumerable.GetEnumerator
//   System_Collections_IEnumerator_o* Scoutible_Engine_Utilities_ListUtilities__Map_d__7_object__object___System_Collections_IEnumerable_GetEnumerator (Scoutible_Engine_Utilities_ListUtilities__Map_d__7_object__object__o* this, const MethodInfo_EC6F1C* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ListUtilities__Map_d__7_object__object___System_Collections_IEnumerable_GetEnumerator
               (long this,long method)

{
  long lVar1;
  
  if (this == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00fc6f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x40))();
  return lVar1;
}



