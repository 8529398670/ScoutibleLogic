// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Minefield.MinefieldCell

// 009add48  Scoutible.Game.Minefield.MinefieldCell$$Die
//   void Scoutible_Game_Minefield_MinefieldCell__Die (Scoutible_Game_Minefield_MinefieldCell_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldCell__Die(long this,long method)

{
  long *plVar1;
  long extraout_x1;
  long extraout_x1_00;
  
  if ((bRam0000000001ad7917 & 1) == 0) {
    func_0x00876ab4(0x3132);
    bRam0000000001ad7917 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x48) /*_animator*/ != 0) {
    UnityEngine_Animator__SetTrigger(*(long *)(this + 0x48) /*_animator*/,_STR_Die,0);
    plVar1 = *(long **)(this + 0x50) /*_warning*/;
    method = extraout_x1_00;
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009addb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x200))(plVar1,*(undefined8 *)(*plVar1 + 0x208));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 009addbc  Scoutible.Game.Minefield.MinefieldCell$$Revive
//   void Scoutible_Game_Minefield_MinefieldCell__Revive (Scoutible_Game_Minefield_MinefieldCell_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldCell__Revive(long this,long method)

{
  long *plVar1;
  long extraout_x1;
  long extraout_x1_00;
  
  if ((bRam0000000001ad7918 & 1) == 0) {
    func_0x00876ab4(0x3135);
    bRam0000000001ad7918 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x48) /*_animator*/ != 0) {
    UnityEngine_Animator__SetTrigger(*(long *)(this + 0x48) /*_animator*/,_STR_Revive,0);
    plVar1 = *(long **)(this + 0x50) /*_warning*/;
    method = extraout_x1_00;
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009ade28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x230))(plVar1,*(undefined8 *)(*plVar1 + 0x238));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 009ade30  Scoutible.Game.Minefield.MinefieldCell$$OnTriggerEnter
//   void Scoutible_Game_Minefield_MinefieldCell__OnTriggerEnter (Scoutible_Game_Minefield_MinefieldCell_o* this, UnityEngine_Collider_o* collider, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldCell__OnTriggerEnter(long this,long collider,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long *plVar3;
  
  if ((bRam0000000001ad7919 & 1) == 0) {
    func_0x00876ab4(0x3133);
    bRam0000000001ad7919 = 1;
  }
  if (*(char *)(this + 0x68) /*isTrap*/ == '\0') {
    return;
  }
  if (collider != 0) {
    uVar1 = UnityEngine_Component__GetComponent_object_
                      (collider,_Method_UnityEngine_Component_GetComponent_Light___);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    uVar2 = UnityEngine_Object__op_Implicit(uVar1,0);
    if ((uVar2 & 1) == 0) {
      return;
    }
    plVar3 = *(long **)(this + 0x50) /*_warning*/;
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009adee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x200))(plVar3,*(undefined8 *)(*plVar3 + 0x208));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009adefc  Scoutible.Game.Minefield.MinefieldCell$$OnTriggerExit
//   void Scoutible_Game_Minefield_MinefieldCell__OnTriggerExit (Scoutible_Game_Minefield_MinefieldCell_o* this, UnityEngine_Collider_o* collider, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldCell__OnTriggerExit(long this,long collider,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long *plVar3;
  
  if ((bRam0000000001ad791a & 1) == 0) {
    func_0x00876ab4(0x3134);
    bRam0000000001ad791a = 1;
  }
  if (*(char *)(this + 0x68) /*isTrap*/ == '\0') {
    return;
  }
  if (collider != 0) {
    uVar1 = UnityEngine_Component__GetComponent_object_
                      (collider,_Method_UnityEngine_Component_GetComponent_Light___);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    uVar2 = UnityEngine_Object__op_Implicit(uVar1,0);
    if ((uVar2 & 1) == 0) {
      return;
    }
    plVar3 = *(long **)(this + 0x50) /*_warning*/;
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009adfb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x210))(plVar3,*(undefined8 *)(*plVar3 + 0x218));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009adfc8  Scoutible.Game.Minefield.MinefieldCell$$Create
//   Scoutible_Game_Minefield_MinefieldCell_o* Scoutible_Game_Minefield_MinefieldCell__Create (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_MinefieldCell__Create(long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  if ((bRam0000000001ad791b & 1) == 0) {
    func_0x00876ab4(0x3131);
    bRam0000000001ad791b = 1;
  }
  lVar1 = _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_MinefieldCell___;
  lVar2 = _STR_MinefieldGame_Prefabs_Cell;
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar2 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(lVar2,0,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar3 = UnityEngine_Object__op_Implicit(lVar2,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)**(undefined8 **)(lVar1 + 0x30))(lVar2,1);
  return lVar2;
}



// 009ae020  Scoutible.Game.Minefield.MinefieldCell$$.ctor
//   void Scoutible_Game_Minefield_MinefieldCell___ctor (Scoutible_Game_Minefield_MinefieldCell_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_MinefieldCell___ctor(long this,long method)

{
  *(undefined8 *)(this + 0x60) /*coordinateX*/ = 0xffffffffffffffff;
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



