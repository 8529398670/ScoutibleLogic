// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Launcher.ConstellationDisplay

// 00983bc0  Scoutible.Game.Launcher.ConstellationDisplay$$get_activePointCount
//   int32_t Scoutible_Game_Launcher_ConstellationDisplay__get_activePointCount (Scoutible_Game_Launcher_ConstellationDisplay_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_Launcher_ConstellationDisplay__get_activePointCount(long this,long method)

{
  return *(int *)(this + 0x38) /*_activePointCount*/;
}



// 00983bc8  Scoutible.Game.Launcher.ConstellationDisplay$$Start
//   void Scoutible_Game_Launcher_ConstellationDisplay__Start (Scoutible_Game_Launcher_ConstellationDisplay_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00983e68) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationDisplay__Start(long this,long method)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int aiStack_f0 [6];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  long *plStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long *plStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long *plStack_90;
  
  if (*(int *)(this + 0x38) /*_activePointCount*/ != -1) {
    return;
  }
  iVar1 = *(int *)(this + 0x34) /*_initialActiveCount*/;
  if ((bRam0000000001ad7769 & 1) == 0) {
    func_0x00876ab4(0x1099);
    bRam0000000001ad7769 = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  plStack_90 = (long *)0x0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  plStack_b0 = (long *)0x0;
  if ((*(int *)(this + 0x38) /*_activePointCount*/ != iVar1) || (*(char *)(this + 0x3c) /*_animating*/ != '\0')) {
    UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_AnimationRoutine,0);
    *(undefined1 *)(this + 0x3c) /*_animating*/ = 0;
    if (*(long *)(this + 0x20) /*_points*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_d8,*(long *)(this + 0x20) /*_points*/,
               _Method_System_Collections_Generic_List_ConstellationPoint__GetEnumerator__);
    iVar7 = 0;
    iVar8 = -1;
    plStack_90 = plStack_c8;
    uStack_98 = uStack_d0;
    uStack_a0 = uStack_d8;
    while (uVar5 = func_0x00c1f8f4(&uStack_a0,
                                   _Method_System_Collections_Generic_List_Enumerator_ConstellationPoint__MoveNext__
                                  ), plVar4 = plStack_90,
          uVar2 = _Method_System_Collections_Generic_List_Enumerator_ConstellationPoint__Dispose__,
          (uVar5 & 1) != 0) {
      if (plStack_90 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      (**(code **)(*plStack_90 + 0x240))
                (plStack_90,iVar7 < iVar1,0,*(undefined8 *)(*plStack_90 + 0x248));
      if (*(long *)(this + 0x28) /*_lines*/ == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                (&uStack_d8,*(long *)(this + 0x28) /*_lines*/,
                 _Method_System_Collections_Generic_List_ConstellationLine__GetEnumerator__);
      uVar9 = 0x3f800000;
      if (iVar1 <= iVar7) {
        uVar9 = 0;
      }
      plStack_b0 = plStack_c8;
      uStack_b8 = uStack_d0;
      uStack_c0 = uStack_d8;
      while (uVar5 = func_0x00c1f8f4(&uStack_c0,
                                     _Method_System_Collections_Generic_List_Enumerator_ConstellationLine__MoveNext__
                                    ), plVar3 = plStack_b0, (uVar5 & 1) != 0) {
        if (plStack_b0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar6 = plStack_b0[5];
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar5 = UnityEngine_Object__op_Equality(lVar6,plVar4,0);
        if ((uVar5 & 1) != 0) {
          *(undefined4 *)(plVar3 + 6) = uVar9;
        }
      }
      iVar8 = iVar8 + 1;
      aiStack_f0[iVar8] = 0x9e;
      func_0x00c1f8f0(&uStack_c0,
                      _Method_System_Collections_Generic_List_Enumerator_ConstellationLine__Dispose__
                     );
      if (iVar8 != -1) {
        iVar8 = iVar8 - (uint)(-1 < iVar8 && aiStack_f0[iVar8] == 0x9e);
      }
      iVar7 = iVar7 + 1;
    }
    aiStack_f0[iVar8 + 1] = 0xbb;
    func_0x00c1f8f0(&uStack_a0,uVar2);
    *(int *)(this + 0x38) /*_activePointCount*/ = iVar1;
  }
  return;
}



// 00983be0  Scoutible.Game.Launcher.ConstellationDisplay$$SetActivePointCount
//   void Scoutible_Game_Launcher_ConstellationDisplay__SetActivePointCount (Scoutible_Game_Launcher_ConstellationDisplay_o* this, int32_t value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00983e68) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationDisplay__SetActivePointCount
               (long this,int value,long method)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int aiStack_f0 [6];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  long *plStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long *plStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long *plStack_90;
  
  if ((bRam0000000001ad7769 & 1) == 0) {
    func_0x00876ab4(0x1099);
    bRam0000000001ad7769 = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  plStack_90 = (long *)0x0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  plStack_b0 = (long *)0x0;
  if ((*(int *)(this + 0x38) /*_activePointCount*/ != value) || (*(char *)(this + 0x3c) /*_animating*/ != '\0')) {
    UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_AnimationRoutine,0);
    *(undefined1 *)(this + 0x3c) /*_animating*/ = 0;
    if (*(long *)(this + 0x20) /*_points*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_d8,*(long *)(this + 0x20) /*_points*/,
               _Method_System_Collections_Generic_List_ConstellationPoint__GetEnumerator__);
    iVar6 = 0;
    iVar7 = -1;
    plStack_90 = plStack_c8;
    uStack_98 = uStack_d0;
    uStack_a0 = uStack_d8;
    while (uVar4 = func_0x00c1f8f4(&uStack_a0,
                                   _Method_System_Collections_Generic_List_Enumerator_ConstellationPoint__MoveNext__
                                  ), plVar3 = plStack_90,
          uVar1 = _Method_System_Collections_Generic_List_Enumerator_ConstellationPoint__Dispose__,
          (uVar4 & 1) != 0) {
      if (plStack_90 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      (**(code **)(*plStack_90 + 0x240))
                (plStack_90,iVar6 < value,0,*(undefined8 *)(*plStack_90 + 0x248));
      if (*(long *)(this + 0x28) /*_lines*/ == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                (&uStack_d8,*(long *)(this + 0x28) /*_lines*/,
                 _Method_System_Collections_Generic_List_ConstellationLine__GetEnumerator__);
      uVar8 = 0x3f800000;
      if (value <= iVar6) {
        uVar8 = 0;
      }
      plStack_b0 = plStack_c8;
      uStack_b8 = uStack_d0;
      uStack_c0 = uStack_d8;
      while (uVar4 = func_0x00c1f8f4(&uStack_c0,
                                     _Method_System_Collections_Generic_List_Enumerator_ConstellationLine__MoveNext__
                                    ), plVar2 = plStack_b0, (uVar4 & 1) != 0) {
        if (plStack_b0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar5 = plStack_b0[5];
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar4 = UnityEngine_Object__op_Equality(lVar5,plVar3,0);
        if ((uVar4 & 1) != 0) {
          *(undefined4 *)(plVar2 + 6) = uVar8;
        }
      }
      iVar7 = iVar7 + 1;
      aiStack_f0[iVar7] = 0x9e;
      func_0x00c1f8f0(&uStack_c0,
                      _Method_System_Collections_Generic_List_Enumerator_ConstellationLine__Dispose__
                     );
      if (iVar7 != -1) {
        iVar7 = iVar7 - (uint)(-1 < iVar7 && aiStack_f0[iVar7] == 0x9e);
      }
      iVar6 = iVar6 + 1;
    }
    aiStack_f0[iVar7 + 1] = 0xbb;
    func_0x00c1f8f0(&uStack_a0,uVar1);
    *(int *)(this + 0x38) /*_activePointCount*/ = value;
  }
  return;
}



// 00983ee0  Scoutible.Game.Launcher.ConstellationDisplay$$SetPhase
//   void Scoutible_Game_Launcher_ConstellationDisplay__SetPhase (Scoutible_Game_Launcher_ConstellationDisplay_o* this, int32_t phase, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00983e68) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationDisplay__SetPhase(long this,int phase,long method)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int aiStack_f0 [6];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  long *plStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long *plStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long *plStack_90;
  
  if (phase < 0) {
    if (this == 0) goto LAB_00983f1c;
    iVar5 = 0;
  }
  else {
    lVar6 = *(long *)(this + 0x18) /*PHASE_POINT_COUNTS*/;
    if (lVar6 == 0) {
LAB_00983f1c:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if (*(uint *)(lVar6 + 0x18) <= (uint)phase) {
      uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar4,0);
    }
    iVar5 = *(int *)(lVar6 + (long)phase * 4 + 0x20);
  }
  if ((bRam0000000001ad7769 & 1) == 0) {
    func_0x00876ab4(0x1099);
    bRam0000000001ad7769 = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  plStack_90 = (long *)0x0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  plStack_b0 = (long *)0x0;
  if ((*(int *)(this + 0x38) /*_activePointCount*/ != iVar5) || (*(char *)(this + 0x3c) /*_animating*/ != '\0')) {
    UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_AnimationRoutine,0);
    *(undefined1 *)(this + 0x3c) /*_animating*/ = 0;
    if (*(long *)(this + 0x20) /*_points*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_d8,*(long *)(this + 0x20) /*_points*/,
               _Method_System_Collections_Generic_List_ConstellationPoint__GetEnumerator__);
    iVar7 = 0;
    iVar8 = -1;
    plStack_90 = plStack_c8;
    uStack_98 = uStack_d0;
    uStack_a0 = uStack_d8;
    while (uVar3 = func_0x00c1f8f4(&uStack_a0,
                                   _Method_System_Collections_Generic_List_Enumerator_ConstellationPoint__MoveNext__
                                  ), plVar2 = plStack_90,
          uVar4 = _Method_System_Collections_Generic_List_Enumerator_ConstellationPoint__Dispose__,
          (uVar3 & 1) != 0) {
      if (plStack_90 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      (**(code **)(*plStack_90 + 0x240))
                (plStack_90,iVar7 < iVar5,0,*(undefined8 *)(*plStack_90 + 0x248));
      if (*(long *)(this + 0x28) /*_lines*/ == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                (&uStack_d8,*(long *)(this + 0x28) /*_lines*/,
                 _Method_System_Collections_Generic_List_ConstellationLine__GetEnumerator__);
      uVar9 = 0x3f800000;
      if (iVar5 <= iVar7) {
        uVar9 = 0;
      }
      plStack_b0 = plStack_c8;
      uStack_b8 = uStack_d0;
      uStack_c0 = uStack_d8;
      while (uVar3 = func_0x00c1f8f4(&uStack_c0,
                                     _Method_System_Collections_Generic_List_Enumerator_ConstellationLine__MoveNext__
                                    ), plVar1 = plStack_b0, (uVar3 & 1) != 0) {
        if (plStack_b0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar6 = plStack_b0[5];
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar3 = UnityEngine_Object__op_Equality(lVar6,plVar2,0);
        if ((uVar3 & 1) != 0) {
          *(undefined4 *)(plVar1 + 6) = uVar9;
        }
      }
      iVar8 = iVar8 + 1;
      aiStack_f0[iVar8] = 0x9e;
      func_0x00c1f8f0(&uStack_c0,
                      _Method_System_Collections_Generic_List_Enumerator_ConstellationLine__Dispose__
                     );
      if (iVar8 != -1) {
        iVar8 = iVar8 - (uint)(-1 < iVar8 && aiStack_f0[iVar8] == 0x9e);
      }
      iVar7 = iVar7 + 1;
    }
    aiStack_f0[iVar8 + 1] = 0xbb;
    func_0x00c1f8f0(&uStack_a0,uVar4);
    *(int *)(this + 0x38) /*_activePointCount*/ = iVar5;
  }
  return;
}



// 00983f2c  Scoutible.Game.Launcher.ConstellationDisplay$$AnimateToPhase
//   void Scoutible_Game_Launcher_ConstellationDisplay__AnimateToPhase (Scoutible_Game_Launcher_ConstellationDisplay_o* this, int32_t phase, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00983e68) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationDisplay__AnimateToPhase(long this,int phase,long method)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int aiStack_f0 [6];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  long *plStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long *plStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long *plStack_90;
  undefined4 uStack_28;
  int iStack_24;
  
  Scoutible_Game_Launcher_ConstellationDisplay__SetPhase(this,phase + -1,method);
  if (phase < 0) {
    return;
  }
  lVar6 = *(long *)(this + 0x18) /*PHASE_POINT_COUNTS*/;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(uint *)(lVar6 + 0x18) <= (uint)phase) {
    uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar5,0);
  }
  iVar1 = *(int *)(lVar6 + (long)phase * 4 + 0x20);
  if ((bRam0000000001ad776a & 1) == 0) {
    func_0x00876ab4(0x1097);
    bRam0000000001ad776a = 1;
  }
  if (*(int *)(this + 0x38) /*_activePointCount*/ < iVar1) {
    UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_AnimationRoutine,0);
    _uStack_28 = CONCAT44(iVar1,uStack_28);
    uVar5 = func_0x00876b70(_int_TypeInfo,&iStack_24);
    UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_AnimationRoutine,uVar5,0);
    return;
  }
  if ((bRam0000000001ad7769 & 1) == 0) {
    func_0x00876ab4(0x1099);
    bRam0000000001ad7769 = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  plStack_90 = (long *)0x0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  plStack_b0 = (long *)0x0;
  if ((*(int *)(this + 0x38) /*_activePointCount*/ != iVar1) || (*(char *)(this + 0x3c) /*_animating*/ != '\0')) {
    UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_AnimationRoutine,0);
    *(undefined1 *)(this + 0x3c) /*_animating*/ = 0;
    if (*(long *)(this + 0x20) /*_points*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_d8,*(long *)(this + 0x20) /*_points*/,
               _Method_System_Collections_Generic_List_ConstellationPoint__GetEnumerator__);
    iVar7 = 0;
    iVar8 = -1;
    plStack_90 = plStack_c8;
    uStack_98 = uStack_d0;
    uStack_a0 = uStack_d8;
    while (uVar4 = func_0x00c1f8f4(&uStack_a0,
                                   _Method_System_Collections_Generic_List_Enumerator_ConstellationPoint__MoveNext__
                                  ), plVar3 = plStack_90,
          uVar5 = _Method_System_Collections_Generic_List_Enumerator_ConstellationPoint__Dispose__,
          (uVar4 & 1) != 0) {
      if (plStack_90 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      (**(code **)(*plStack_90 + 0x240))
                (plStack_90,iVar7 < iVar1,0,*(undefined8 *)(*plStack_90 + 0x248));
      if (*(long *)(this + 0x28) /*_lines*/ == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                (&uStack_d8,*(long *)(this + 0x28) /*_lines*/,
                 _Method_System_Collections_Generic_List_ConstellationLine__GetEnumerator__);
      uVar9 = 0x3f800000;
      if (iVar1 <= iVar7) {
        uVar9 = 0;
      }
      plStack_b0 = plStack_c8;
      uStack_b8 = uStack_d0;
      uStack_c0 = uStack_d8;
      while (uVar4 = func_0x00c1f8f4(&uStack_c0,
                                     _Method_System_Collections_Generic_List_Enumerator_ConstellationLine__MoveNext__
                                    ), plVar2 = plStack_b0, (uVar4 & 1) != 0) {
        if (plStack_b0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar6 = plStack_b0[5];
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar4 = UnityEngine_Object__op_Equality(lVar6,plVar3,0);
        if ((uVar4 & 1) != 0) {
          *(undefined4 *)(plVar2 + 6) = uVar9;
        }
      }
      iVar8 = iVar8 + 1;
      aiStack_f0[iVar8] = 0x9e;
      func_0x00c1f8f0(&uStack_c0,
                      _Method_System_Collections_Generic_List_Enumerator_ConstellationLine__Dispose__
                     );
      if (iVar8 != -1) {
        iVar8 = iVar8 - (uint)(-1 < iVar8 && aiStack_f0[iVar8] == 0x9e);
      }
      iVar7 = iVar7 + 1;
    }
    aiStack_f0[iVar8 + 1] = 0xbb;
    func_0x00c1f8f0(&uStack_a0,uVar5);
    *(int *)(this + 0x38) /*_activePointCount*/ = iVar1;
  }
  return;
}



// 00983f94  Scoutible.Game.Launcher.ConstellationDisplay$$AnimateActivePointCountTo
//   void Scoutible_Game_Launcher_ConstellationDisplay__AnimateActivePointCountTo (Scoutible_Game_Launcher_ConstellationDisplay_o* this, int32_t value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00983e68) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationDisplay__AnimateActivePointCountTo
               (long this,int value,long method)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int aiStack_f0 [6];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  long *plStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long *plStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long *plStack_90;
  undefined4 uStack_28;
  int iStack_24;
  
  if ((bRam0000000001ad776a & 1) == 0) {
    func_0x00876ab4(0x1097);
    bRam0000000001ad776a = 1;
  }
  if (*(int *)(this + 0x38) /*_activePointCount*/ < value) {
    UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_AnimationRoutine,0);
    _uStack_28 = CONCAT44(value,uStack_28);
    uVar4 = func_0x00876b70(_int_TypeInfo,&iStack_24);
    UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_AnimationRoutine,uVar4,0);
    return;
  }
  if ((bRam0000000001ad7769 & 1) == 0) {
    func_0x00876ab4(0x1099);
    bRam0000000001ad7769 = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  plStack_90 = (long *)0x0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  plStack_b0 = (long *)0x0;
  if ((*(int *)(this + 0x38) /*_activePointCount*/ != value) || (*(char *)(this + 0x3c) /*_animating*/ != '\0')) {
    UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_AnimationRoutine,0);
    *(undefined1 *)(this + 0x3c) /*_animating*/ = 0;
    if (*(long *)(this + 0x20) /*_points*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_d8,*(long *)(this + 0x20) /*_points*/,
               _Method_System_Collections_Generic_List_ConstellationPoint__GetEnumerator__);
    iVar6 = 0;
    iVar7 = -1;
    plStack_90 = plStack_c8;
    uStack_98 = uStack_d0;
    uStack_a0 = uStack_d8;
    while (uVar3 = func_0x00c1f8f4(&uStack_a0,
                                   _Method_System_Collections_Generic_List_Enumerator_ConstellationPoint__MoveNext__
                                  ), plVar2 = plStack_90,
          uVar4 = _Method_System_Collections_Generic_List_Enumerator_ConstellationPoint__Dispose__,
          (uVar3 & 1) != 0) {
      if (plStack_90 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      (**(code **)(*plStack_90 + 0x240))
                (plStack_90,iVar6 < value,0,*(undefined8 *)(*plStack_90 + 0x248));
      if (*(long *)(this + 0x28) /*_lines*/ == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                (&uStack_d8,*(long *)(this + 0x28) /*_lines*/,
                 _Method_System_Collections_Generic_List_ConstellationLine__GetEnumerator__);
      uVar8 = 0x3f800000;
      if (value <= iVar6) {
        uVar8 = 0;
      }
      plStack_b0 = plStack_c8;
      uStack_b8 = uStack_d0;
      uStack_c0 = uStack_d8;
      while (uVar3 = func_0x00c1f8f4(&uStack_c0,
                                     _Method_System_Collections_Generic_List_Enumerator_ConstellationLine__MoveNext__
                                    ), plVar1 = plStack_b0, (uVar3 & 1) != 0) {
        if (plStack_b0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar5 = plStack_b0[5];
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar3 = UnityEngine_Object__op_Equality(lVar5,plVar2,0);
        if ((uVar3 & 1) != 0) {
          *(undefined4 *)(plVar1 + 6) = uVar8;
        }
      }
      iVar7 = iVar7 + 1;
      aiStack_f0[iVar7] = 0x9e;
      func_0x00c1f8f0(&uStack_c0,
                      _Method_System_Collections_Generic_List_Enumerator_ConstellationLine__Dispose__
                     );
      if (iVar7 != -1) {
        iVar7 = iVar7 - (uint)(-1 < iVar7 && aiStack_f0[iVar7] == 0x9e);
      }
      iVar6 = iVar6 + 1;
    }
    aiStack_f0[iVar7 + 1] = 0xbb;
    func_0x00c1f8f0(&uStack_a0,uVar4);
    *(int *)(this + 0x38) /*_activePointCount*/ = value;
  }
  return;
}



// 00984048  Scoutible.Game.Launcher.ConstellationDisplay$$AnimationRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_Launcher_ConstellationDisplay__AnimationRoutine (Scoutible_Game_Launcher_ConstellationDisplay_o* this, int32_t newActiveCount, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Launcher_ConstellationDisplay__AnimationRoutine
               (long this,int newActiveCount,long method)

{
  long lVar1;
  
  if ((bRam0000000001ad776b & 1) == 0) {
    func_0x00876ab4(0x1098);
    bRam0000000001ad776b = 1;
  }
  lVar1 = func_0x00876b7c(
                         _Scoutible_Game_Launcher_ConstellationDisplay__AnimationRoutine_d__14_TypeInfo
                         );
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  *(int *)(lVar1 + 0x28) = newActiveCount;
  return lVar1;
}



// 009840f4  Scoutible.Game.Launcher.ConstellationDisplay$$.ctor
//   void Scoutible_Game_Launcher_ConstellationDisplay___ctor (Scoutible_Game_Launcher_ConstellationDisplay_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationDisplay___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad776c & 1) == 0) {
    func_0x00876ab4(0x109a);
    bRam0000000001ad776c = 1;
  }
  uVar1 = func_0x00876ac4(_int___TypeInfo,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (uVar1,_Field__PrivateImplementationDetails__EF2F4033334D39038F9A361B4351F455BF7D7FA9,0)
  ;
  *(undefined8 *)(this + 0x18) /*PHASE_POINT_COUNTS*/ = uVar1;
  *(undefined4 *)(this + 0x30) /*_lineAnimDuration*/ = 0x3f800000;
  *(undefined4 *)(this + 0x38) /*_activePointCount*/ = 0xffffffff;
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



// 00984180  Scoutible.Game.Launcher.ConstellationDisplay.<AnimationRoutine>d__14$$MoveNext
//   bool Scoutible_Game_Launcher_ConstellationDisplay__AnimationRoutine_d__14__MoveNext (Scoutible_Game_Launcher_ConstellationDisplay__AnimationRoutine_d__14_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Launcher_ConstellationDisplay__AnimationRoutine_d__14__MoveNext
               (long this,long method)

{
  bool bVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  long extraout_x1;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  int aiStack_d0 [6];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  
  if ((bRam0000000001ad776d & 1) == 0) {
    func_0x00876ab4(0x4d3d);
    bRam0000000001ad776d = 1;
    method = extraout_x1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  lStack_90 = 0;
  iVar9 = *(int *)(this + 0x10) /*<>1__state*/;
  lVar8 = *(long *)(this + 0x20) /*<>4__this*/;
  if (iVar9 == 2) {
    fVar12 = *(float *)(this + 0x48) /*<interpolant>5__6*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    fVar10 = (float)UnityEngine_Time__get_deltaTime(0,method);
    if (lVar8 != 0) {
      fVar13 = *(float *)(lVar8 + 0x30);
      if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar11 = UnityEngine_Mathf__Clamp01(fVar12 + fVar10 / fVar13,0);
      *(undefined4 *)(this + 0x48) /*<interpolant>5__6*/ = uVar11;
      if (*(long *)(this + 0x40) /*<animLines>5__5*/ != 0) {
        System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                  (&uStack_b8,*(long *)(this + 0x40) /*<animLines>5__5*/,
                   _Method_System_Collections_Generic_List_ConstellationLine__GetEnumerator__);
        lStack_90 = lStack_a8;
        uStack_98 = uStack_b0;
        uStack_a0 = uStack_b8;
        while (uVar3 = func_0x00c1f8f4(&uStack_a0,
                                       _Method_System_Collections_Generic_List_Enumerator_ConstellationLine__MoveNext__
                                      ), (uVar3 & 1) != 0) {
          if (lStack_90 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          *(undefined4 *)(lStack_90 + 0x30) = *(undefined4 *)(this + 0x48) /*<interpolant>5__6*/;
        }
        aiStack_d0[0] = 0x16a;
        func_0x00c1f8f0(&uStack_a0,
                        _Method_System_Collections_Generic_List_Enumerator_ConstellationLine__Dispose__
                       );
        if (1.0 <= *(float *)(this + 0x48) /*<interpolant>5__6*/) {
          iVar9 = -1;
          goto LAB_009844c8;
        }
LAB_00984510:
        *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
        *(undefined4 *)(this + 0x10) /*<>1__state*/ = 2;
        return true;
      }
    }
  }
  else {
    if (iVar9 != 1) {
      if (iVar9 == 0) {
        *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
        if (lVar8 == 0) goto LAB_00984550;
        bVar1 = true;
        *(undefined4 *)(this + 0x2c) /*<oldActiveCount>5__2*/ = *(undefined4 *)(lVar8 + 0x38);
        *(undefined4 *)(lVar8 + 0x38) = *(undefined4 *)(this + 0x28) /*newActiveCount*/;
        *(undefined1 *)(lVar8 + 0x3c) = 1;
        *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
        *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
      }
      else {
        bVar1 = false;
      }
      return bVar1;
    }
    uVar5 = *(uint *)(this + 0x2c) /*<oldActiveCount>5__2*/;
    iVar9 = -1;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    while (*(uint *)(this + 0x30) /*<pointIndex>5__3*/ = uVar5, lVar8 != 0) {
      if (*(int *)(this + 0x28) /*newActiveCount*/ <= (int)uVar5) {
        *(undefined1 *)(lVar8 + 0x3c) = 0;
        return false;
      }
      lVar6 = *(long *)(lVar8 + 0x20);
      if (lVar6 == 0) break;
      if (*(uint *)(lVar6 + 0x18) <= uVar5) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      *(undefined8 *)(this + 0x38) /*<targetPoint>5__4*/ =
           *(undefined8 *)(*(long *)(lVar6 + 0x10) + (long)(int)uVar5 * 8 + 0x20);
      uVar2 = func_0x00876b7c(_System_Collections_Generic_List_ConstellationLine__TypeInfo);
      System_Collections_Generic_List_PersistentQueueOperation____ctor
                (uVar2,_Method_System_Collections_Generic_List_ConstellationLine___ctor__);
      *(undefined8 *)(this + 0x40) /*<animLines>5__5*/ = uVar2;
      if (*(long *)(lVar8 + 0x28) == 0) break;
      System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                (&uStack_b8,*(long *)(lVar8 + 0x28),
                 _Method_System_Collections_Generic_List_ConstellationLine__GetEnumerator__);
      lStack_90 = lStack_a8;
      uStack_98 = uStack_b0;
      uStack_a0 = uStack_b8;
      while (uVar3 = func_0x00c1f8f4(&uStack_a0,
                                     _Method_System_Collections_Generic_List_Enumerator_ConstellationLine__MoveNext__
                                    ), lVar6 = lStack_90,
            uVar2 = _Method_System_Collections_Generic_List_Enumerator_ConstellationLine__Dispose__,
            (uVar3 & 1) != 0) {
        if (lStack_90 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar2 = *(undefined8 *)(lStack_90 + 0x28);
        uVar7 = *(undefined8 *)(this + 0x38) /*<targetPoint>5__4*/;
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar3 = UnityEngine_Object__op_Equality(uVar2,uVar7,0);
        if ((uVar3 & 1) != 0) {
          if (*(long *)(this + 0x40) /*<animLines>5__5*/ == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          System_Collections_Generic_List_PersistentQueueOperation___Add
                    (*(long *)(this + 0x40) /*<animLines>5__5*/,lVar6,
                     _Method_System_Collections_Generic_List_ConstellationLine__Add__);
        }
      }
      iVar9 = iVar9 + 1;
      aiStack_d0[iVar9] = 0xe0;
      func_0x00c1f8f0(&uStack_a0,uVar2);
      if (iVar9 != -1) {
        iVar9 = iVar9 - (uint)(-1 < iVar9 && aiStack_d0[iVar9] == 0xe0);
      }
      if (*(long *)(this + 0x40) /*<animLines>5__5*/ == 0) break;
      if (0 < *(int *)(*(long *)(this + 0x40) /*<animLines>5__5*/ + 0x18)) {
        *(undefined4 *)(this + 0x48) /*<interpolant>5__6*/ = 0;
        goto LAB_00984510;
      }
LAB_009844c8:
      plVar4 = *(long **)(this + 0x38) /*<targetPoint>5__4*/;
      if (plVar4 == (long *)0x0) break;
      (**(code **)(*plVar4 + 0x200))(plVar4,*(undefined8 *)(*plVar4 + 0x208));
      *(undefined8 *)(this + 0x38) /*<targetPoint>5__4*/ = 0;
      *(undefined8 *)(this + 0x40) /*<animLines>5__5*/ = 0;
      uVar5 = *(int *)(this + 0x30) /*<pointIndex>5__3*/ + 1;
    }
  }
LAB_00984550:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



