// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.LavaPattern.GridCell

// 00987d14  Scoutible.Game.LavaPattern.GridCell$$get_platformActive
//   bool Scoutible_Game_LavaPattern_GridCell__get_platformActive (Scoutible_Game_LavaPattern_GridCell_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_LavaPattern_GridCell__get_platformActive(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x20) /*_platformActive*/;
}



// 00987d1c  Scoutible.Game.LavaPattern.GridCell$$set_platformActive
//   void Scoutible_Game_LavaPattern_GridCell__set_platformActive (Scoutible_Game_LavaPattern_GridCell_o* this, bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_GridCell__set_platformActive(long this,bool value,long method)

{
  undefined8 uVar1;
  long lVar2;
  
  if ((bRam0000000001ad77a0 & 1) == 0) {
    func_0x00876ab4(0x2583);
    bRam0000000001ad77a0 = 1;
  }
  lVar2 = *(long *)(this + 0x18) /*_animator*/;
  *(bool *)(this + 0x20) /*_platformActive*/ = value;
  uVar1 = _STR_Active;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adefd0 == (code *)0x0) {
    pcRam0000000001adefd0 = (code *)func_0x00876a68(&UNK_01491fed);
  }
                    /* WARNING: Could not recover jumptable at 0x012ff3a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adefd0)(lVar2,uVar1,value);
  return;
}



// 00987d8c  Scoutible.Game.LavaPattern.GridCell$$Enter
//   void Scoutible_Game_LavaPattern_GridCell__Enter (Scoutible_Game_LavaPattern_GridCell_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_GridCell__Enter(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad77a1 & 1) == 0) {
    func_0x00876ab4(0x2580);
    bRam0000000001ad77a1 = 1;
    method = extraout_x1;
  }
  uVar1 = _STR_Landed;
  lVar2 = *(long *)(this + 0x18) /*_animator*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  if (pcRam0000000001adeff0 == (code *)0x0) {
    pcRam0000000001adeff0 = (code *)func_0x00876a68(&UNK_014920db);
  }
                    /* WARNING: Could not recover jumptable at 0x012ff5a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adeff0)(lVar2,uVar1);
  return;
}



// 00987de8  Scoutible.Game.LavaPattern.GridCell$$Exit
//   void Scoutible_Game_LavaPattern_GridCell__Exit (Scoutible_Game_LavaPattern_GridCell_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_GridCell__Exit(long this,long method)

{
  return;
}



// 00987dec  Scoutible.Game.LavaPattern.GridCell$$ShowWarning
//   void Scoutible_Game_LavaPattern_GridCell__ShowWarning (Scoutible_Game_LavaPattern_GridCell_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_GridCell__ShowWarning(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad77a2 & 1) == 0) {
    func_0x00876ab4(0x2582);
    bRam0000000001ad77a2 = 1;
    method = extraout_x1;
  }
  uVar1 = _STR_Alert;
  lVar2 = *(long *)(this + 0x18) /*_animator*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  if (pcRam0000000001adeff0 == (code *)0x0) {
    pcRam0000000001adeff0 = (code *)func_0x00876a68(&UNK_014920db);
  }
                    /* WARNING: Could not recover jumptable at 0x012ff5a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adeff0)(lVar2,uVar1);
  return;
}



// 00987e48  Scoutible.Game.LavaPattern.GridCell$$OnMouseUpAsButton
//   void Scoutible_Game_LavaPattern_GridCell__OnMouseUpAsButton (Scoutible_Game_LavaPattern_GridCell_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_GridCell__OnMouseUpAsButton(long this,long method)

{
  long *plVar1;
  ushort uVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  code *pcVar13;
  long lVar14;
  long *plVar15;
  long lStack_58;
  
  if ((bRam0000000001ad77a3 & 1) == 0) {
    func_0x00876ab4(0x2581);
    bRam0000000001ad77a3 = 1;
  }
  lVar4 = *(long *)(this + 0x30) /*onClick*/;
  if (lVar4 == 0) {
    return;
  }
  lStack_58 = lVar4;
  lVar10 = *(long *)(lVar4 + 0x68);
  if (lVar10 == 0) {
    plVar15 = &lStack_58;
    lVar14 = 1;
  }
  else {
    lVar14 = *(long *)(lVar10 + 0x18);
    if (lVar14 == 0) {
      return;
    }
    plVar15 = (long *)(lVar10 + 0x20);
  }
  lVar10 = 0;
  do {
    lVar11 = plVar15[lVar10];
    plVar1 = *(long **)(lVar11 + 0x20);
    lVar5 = *(long *)(lVar11 + 0x28);
    pcVar13 = *(code **)(lVar11 + 0x10);
    if (*(short *)(lVar5 + 0x48) == -1) {
      func_0x00876b68(lVar5);
    }
    uVar8 = func_0x00876adc(lVar5);
    bVar3 = *(char *)(lVar5 + 0x4a) == '\x01';
    if ((uVar8 & 1) == 0) {
      if (bVar3) {
        if (plVar1 == (long *)0x0) {
          func_0x00876ad8(lVar5);
          uVar8 = func_0x00876d38();
          if ((uVar8 & 1) != 0) {
            (*pcVar13)(this + -0x10,lVar5);
          }
LAB_00fcbae0:
          (*pcVar13)(this,lVar5);
        }
        else {
          if (((*(short *)(lVar5 + 0x48) == -1) || ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) ||
             (*(long *)(lVar4 + 0x18) == 0)) goto LAB_00fcb9ac;
          uVar8 = func_0x00876ad4(lVar5);
          uVar9 = func_0x00876d20(lVar5);
          if ((uVar8 & 1) == 0) {
            uVar2 = *(ushort *)(lVar5 + 0x48);
            if ((uVar9 & 1) == 0) {
              lVar5 = *plVar1 + (ulong)uVar2 * 0x10;
              (**(code **)(lVar5 + 0x130))(plVar1,this,*(undefined8 *)(lVar5 + 0x138));
              goto LAB_00fcbaec;
            }
            lVar5 = func_0x00876ad8(lVar5);
            lVar11 = *plVar1;
            if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
              uVar8 = 0;
              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar5) {
                  puVar7 = (undefined8 *)(lVar11 + (ulong)(*piVar12 + (uint)uVar2) * 0x10 + 0x130);
                  goto LAB_00fcb960;
                }
                uVar8 = uVar8 + 1;
                piVar12 = piVar12 + 4;
              } while (uVar8 < *(ushort *)(lVar11 + 0x126));
            }
            puVar7 = (undefined8 *)func_0x00828490(plVar1,lVar5,(ulong)uVar2);
LAB_00fcb960:
            pcVar13 = (code *)*puVar7;
            puVar7 = (undefined8 *)puVar7[1];
          }
          else {
            if ((uVar9 & 1) == 0) {
              uVar6 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar5 + 0x48) * 0x10 + 0x138);
            }
            else {
              lVar11 = *plVar1;
              if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
                uVar8 = 0;
                piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == *(long *)(lVar5 + 0x18)) {
                    lVar11 = lVar11 + (ulong)(*piVar12 + (uint)*(ushort *)(lVar5 + 0x48)) * 0x10 +
                             0x130;
                    goto LAB_00fcb938;
                  }
                  uVar8 = uVar8 + 1;
                  piVar12 = piVar12 + 4;
                } while (uVar8 < *(ushort *)(lVar11 + 0x126));
              }
              lVar11 = func_0x00828490(plVar1);
LAB_00fcb938:
              uVar6 = *(undefined8 *)(lVar11 + 8);
            }
            puVar7 = (undefined8 *)func_0x00876b5c(uVar6,lVar5);
            pcVar13 = (code *)*puVar7;
          }
          (*pcVar13)(plVar1,this,puVar7);
        }
      }
      else {
        if ((*(short *)(lVar5 + 0x48) == -1) || (*(long *)(lVar4 + 0x18) == 0)) goto LAB_00fcbae0;
        uVar8 = func_0x00876ad4(lVar5);
        uVar9 = func_0x00876d20(lVar5);
        if ((uVar8 & 1) == 0) {
          uVar2 = *(ushort *)(lVar5 + 0x48);
          if ((uVar9 & 1) == 0) {
            lVar5 = *(long *)this + (ulong)uVar2 * 0x10;
            (**(code **)(lVar5 + 0x130))(this,*(undefined8 *)(lVar5 + 0x138));
            goto LAB_00fcbaec;
          }
          lVar5 = func_0x00876ad8(lVar5);
          lVar11 = *(long *)this;
          if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
            uVar8 = 0;
            piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar5) {
                puVar7 = (undefined8 *)(lVar11 + (ulong)(*piVar12 + (uint)uVar2) * 0x10 + 0x130);
                goto LAB_00fcb8fc;
              }
              uVar8 = uVar8 + 1;
              piVar12 = piVar12 + 4;
            } while (uVar8 < *(ushort *)(lVar11 + 0x126));
          }
          puVar7 = (undefined8 *)func_0x00828490(this,lVar5,(ulong)uVar2);
LAB_00fcb8fc:
          pcVar13 = (code *)*puVar7;
          puVar7 = (undefined8 *)puVar7[1];
        }
        else {
          if ((uVar9 & 1) == 0) {
            uVar6 = *(undefined8 *)
                     (*(long *)this + (ulong)*(ushort *)(lVar5 + 0x48) * 0x10 + 0x138);
          }
          else {
            lVar11 = *(long *)this;
            if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
              uVar8 = 0;
              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)(lVar5 + 0x18)) {
                  lVar11 = lVar11 + (ulong)(*piVar12 + (uint)*(ushort *)(lVar5 + 0x48)) * 0x10 +
                           0x130;
                  goto LAB_00fcb8d4;
                }
                uVar8 = uVar8 + 1;
                piVar12 = piVar12 + 4;
              } while (uVar8 < *(ushort *)(lVar11 + 0x126));
            }
            lVar11 = func_0x00828490(this);
LAB_00fcb8d4:
            uVar6 = *(undefined8 *)(lVar11 + 8);
          }
          puVar7 = (undefined8 *)func_0x00876b5c(uVar6,lVar5);
          pcVar13 = (code *)*puVar7;
        }
        (*pcVar13)(this,puVar7);
      }
    }
    else {
      if (bVar3) goto LAB_00fcbae0;
LAB_00fcb9ac:
      (*pcVar13)(plVar1,this,lVar5);
    }
LAB_00fcbaec:
    lVar10 = lVar10 + 1;
    if (lVar10 == lVar14) {
      return;
    }
  } while( true );
}



// 00987eac  Scoutible.Game.LavaPattern.GridCell$$Create
//   Scoutible_Game_LavaPattern_GridCell_o* Scoutible_Game_LavaPattern_GridCell__Create (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_LavaPattern_GridCell__Create(long method)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  if ((bRam0000000001ad77a4 & 1) == 0) {
    func_0x00876ab4(0x257f);
    bRam0000000001ad77a4 = 1;
  }
  lVar1 = _STR_LavaPattern_Prefabs_GridCell;
  lVar3 = _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_GridCell___;
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(lVar1,0,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar3 = (**(code **)**(undefined8 **)(lVar3 + 0x30))(lVar1,1);
  return lVar3;
}



// 00987f04  Scoutible.Game.LavaPattern.GridCell$$.ctor
//   void Scoutible_Game_LavaPattern_GridCell___ctor (Scoutible_Game_LavaPattern_GridCell_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_LavaPattern_GridCell___ctor(long this,long method)

{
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



