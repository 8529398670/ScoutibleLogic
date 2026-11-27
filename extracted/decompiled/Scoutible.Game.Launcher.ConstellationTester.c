// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Launcher.ConstellationTester

// 00984d08  Scoutible.Game.Launcher.ConstellationTester$$Start
//   void Scoutible_Game_Launcher_ConstellationTester__Start (Scoutible_Game_Launcher_ConstellationTester_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00983e68) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationTester__Start(long this,long method)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long in_x2;
  long lVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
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
  
  if (*(long *)(this + 0x18) /*display*/ != 0) {
    Scoutible_Game_Launcher_ConstellationDisplay__SetActivePointCount
              (*(long *)(this + 0x18) /*display*/,*(int *)(this + 0x20) /*initialStarCount*/,in_x2);
    lVar6 = *(long *)(this + 0x18) /*display*/;
    if (lVar6 != 0) {
      iVar1 = *(int *)(this + 0x24) /*finalStarCount*/;
      if ((bRam0000000001ad776a & 1) == 0) {
        func_0x00876ab4(0x1097);
        bRam0000000001ad776a = 1;
      }
      if (*(int *)(lVar6 + 0x38) < iVar1) {
        UnityEngine_MonoBehaviour__StopCoroutine(lVar6,_STR_AnimationRoutine,0);
        _uStack_28 = CONCAT44(iVar1,uStack_28);
        uVar5 = func_0x00876b70(_int_TypeInfo,&iStack_24);
        UnityEngine_MonoBehaviour__StartCoroutine(lVar6,_STR_AnimationRoutine,uVar5,0);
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
      if ((*(int *)(lVar6 + 0x38) != iVar1) || (*(char *)(lVar6 + 0x3c) != '\0')) {
        UnityEngine_MonoBehaviour__StopCoroutine(lVar6,_STR_AnimationRoutine,0);
        *(undefined1 *)(lVar6 + 0x3c) = 0;
        if (*(long *)(lVar6 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                  (&uStack_d8,*(long *)(lVar6 + 0x20),
                   _Method_System_Collections_Generic_List_ConstellationPoint__GetEnumerator__);
        iVar8 = 0;
        iVar9 = -1;
        plStack_90 = plStack_c8;
        uStack_98 = uStack_d0;
        uStack_a0 = uStack_d8;
        while (uVar4 = func_0x00c1f8f4(&uStack_a0,
                                       _Method_System_Collections_Generic_List_Enumerator_ConstellationPoint__MoveNext__
                                      ), plVar3 = plStack_90,
              uVar5 = 
              _Method_System_Collections_Generic_List_Enumerator_ConstellationPoint__Dispose__,
              (uVar4 & 1) != 0) {
          if (plStack_90 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          (**(code **)(*plStack_90 + 0x240))
                    (plStack_90,iVar8 < iVar1,0,*(undefined8 *)(*plStack_90 + 0x248));
          if (*(long *)(lVar6 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                    (&uStack_d8,*(long *)(lVar6 + 0x28),
                     _Method_System_Collections_Generic_List_ConstellationLine__GetEnumerator__);
          uVar10 = 0x3f800000;
          if (iVar1 <= iVar8) {
            uVar10 = 0;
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
            lVar7 = plStack_b0[5];
            if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            uVar4 = UnityEngine_Object__op_Equality(lVar7,plVar3,0);
            if ((uVar4 & 1) != 0) {
              *(undefined4 *)(plVar2 + 6) = uVar10;
            }
          }
          iVar9 = iVar9 + 1;
          aiStack_f0[iVar9] = 0x9e;
          func_0x00c1f8f0(&uStack_c0,
                          _Method_System_Collections_Generic_List_Enumerator_ConstellationLine__Dispose__
                         );
          if (iVar9 != -1) {
            iVar9 = iVar9 - (uint)(-1 < iVar9 && aiStack_f0[iVar9] == 0x9e);
          }
          iVar8 = iVar8 + 1;
        }
        aiStack_f0[iVar9 + 1] = 0xbb;
        func_0x00c1f8f0(&uStack_a0,uVar5);
        *(int *)(lVar6 + 0x38) = iVar1;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00984d44  Scoutible.Game.Launcher.ConstellationTester$$.ctor
//   void Scoutible_Game_Launcher_ConstellationTester___ctor (Scoutible_Game_Launcher_ConstellationTester_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationTester___ctor(long this,long method)

{
  *(undefined8 *)(this + 0x20) /*initialStarCount*/ = 0x900000001;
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



