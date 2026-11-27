// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Structures.Structure

// 012ec254  World.Structures.Structure$$get_isComplete
//   bool World_Structures_Structure__get_isComplete (World_Structures_Structure_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_Structures_Structure__get_isComplete(long this,long method)

{
  return *(int *)(this + 0x4c) /*_woodRequired*/ <= *(int *)(this + 0x50) /*_woodReceived*/;
}



// 012ee378  World.Structures.Structure$$get_woodReceived
//   int32_t World_Structures_Structure__get_woodReceived (World_Structures_Structure_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int World_Structures_Structure__get_woodReceived(long this,long method)

{
  return *(int *)(this + 0x50) /*_woodReceived*/;
}



// 012ee380  World.Structures.Structure$$get_woodToComplete
//   int32_t World_Structures_Structure__get_woodToComplete (World_Structures_Structure_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int World_Structures_Structure__get_woodToComplete(long this,long method)

{
  return *(int *)(this + 0x4c) /*_woodRequired*/ - *(int *)(this + 0x50) /*_woodReceived*/;
}



// 012ee38c  World.Structures.Structure$$get_progress
//   float World_Structures_Structure__get_progress (World_Structures_Structure_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float World_Structures_Structure__get_progress(long this,long method)

{
  return (float)*(int *)(this + 0x50) /*_woodReceived*/ / (float)*(int *)(this + 0x4c) /*_woodRequired*/;
}



// 012ee3a0  World.Structures.Structure$$Awake
//   void World_Structures_Structure__Awake (World_Structures_Structure_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Structures_Structure__Awake(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long lVar2;
  long lVar3;
  
  if ((bRam0000000001adebaf & 1) == 0) {
    func_0x00876ab4(0x4661);
    bRam0000000001adebaf = 1;
    method = extraout_x1;
  }
  World_Interactions_InteractionTarget__Awake(this,method);
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_GameCharacter__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_GameCharacter___ctor__);
  *(undefined8 *)(this + 0x60) /*_targeters*/ = uVar1;
  if (*(int *)(this + 0x4c) /*_woodRequired*/ <= *(int *)(this + 0x50) /*_woodReceived*/) {
                    /* WARNING: Could not recover jumptable at 0x012ee480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
    return;
  }
  lVar3 = *(long *)(this + 0x58) /*_enableOnComplete*/;
  if (lVar3 != 0) {
    lVar2 = 0;
    do {
      if ((int)*(uint *)(lVar3 + 0x18) <= (int)(uint)lVar2) {
        return;
      }
      if (*(uint *)(lVar3 + 0x18) <= (uint)lVar2) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0x10) + lVar2 * 8 + 0x20);
      if (lVar3 == 0) break;
      UnityEngine_GameObject__SetActive(lVar3,0,0);
      lVar3 = *(long *)(this + 0x58) /*_enableOnComplete*/;
      lVar2 = lVar2 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012ee494  World.Structures.Structure$$Target
//   void World_Structures_Structure__Target (World_Structures_Structure_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Structures_Structure__Target(long this,long character,long method)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  
  if ((bRam0000000001adebb0 & 1) == 0) {
    func_0x00876ab4(0x4663);
    bRam0000000001adebb0 = 1;
  }
  if (*(long *)(this + 0x60) /*_targeters*/ == 0) {
LAB_012ee520:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar4 = _Method_System_Collections_Generic_List_GameCharacter__Add__;
  System_Collections_Generic_List_PersistentQueueOperation___Add(*(long *)(this + 0x60) /*_targeters*/,character)
  ;
  if (*(int *)(this + 0x50) /*_woodReceived*/ < *(int *)(this + 0x4c) /*_woodRequired*/) {
    if (character == 0) goto LAB_012ee520;
    World_Character_GameCharacter__StartBuildRoutine(character,this,lVar4);
  }
  if ((bRam0000000001adeb9e & 1) == 0) {
    func_0x00876ab4(0x285a);
    bRam0000000001adeb9e = 1;
  }
  lVar4 = _Method_UnityEngine_Events_UnityEvent_GameCharacter__Invoke__;
  lVar3 = *(long *)(this + 0x28) /*onTarget*/;
  if (lVar3 == 0) {
    return;
  }
  if ((bRam0000000001adca82 & 1) == 0) {
    func_0x00876ab4(0x51a9);
    bRam0000000001adca82 = 1;
  }
  if ((lVar3 == 0) ||
     (lVar1 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar3,0), lVar1 == 0)) {
LAB_0100f380:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = (ulong)*(uint *)(lVar1 + 0x18);
  if (0 < (int)*(uint *)(lVar1 + 0x18)) {
    lVar10 = 4;
    do {
      uVar11 = lVar10 - 4;
      if ((uVar5 & 0xffffffff) <= uVar11) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar7 = *(long *)(*(long *)(*(long *)(lVar4 + 0x18) + 0xc0) + 0x18);
      uVar9 = *(undefined8 *)(*(long *)(lVar1 + 0x10) + lVar10 * 8);
      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar7);
      }
      plVar2 = (long *)func_0x00876b6c(uVar9,lVar7);
      if (plVar2 == (long *)0x0) {
        if (*(uint *)(lVar1 + 0x18) <= uVar11) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar1 + 0x10) + lVar10 * 8),
                                _UnityEngine_Events_InvokableCall_TypeInfo);
        if (lVar7 == 0) {
          if (*(uint *)(lVar1 + 0x18) <= uVar11) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar8 = *(long **)(lVar3 + 0x28);
          plVar2 = *(long **)(*(long *)(lVar1 + 0x10) + lVar10 * 8);
          if (plVar8 == (long *)0x0) {
            plVar8 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar3 + 0x28) = plVar8;
            if (plVar8 == (long *)0x0) goto LAB_0100f380;
          }
          if ((character != 0) &&
             (lVar7 = func_0x00876b6c(character,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
            uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          if ((int)plVar8[3] == 0) {
            uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          plVar8[4] = character;
          if (plVar2 != (long *)0x0) {
            lVar7 = *(long *)(lVar3 + 0x28);
            pcVar6 = *(code **)(*plVar2 + 0x170);
            uVar9 = *(undefined8 *)(*plVar2 + 0x178);
            goto LAB_0100f318;
          }
          goto LAB_0100f380;
        }
        UnityEngine_Events_InvokableCall__Invoke(lVar7,0);
      }
      else {
        pcVar6 = *(code **)(*plVar2 + 400);
        uVar9 = *(undefined8 *)(*plVar2 + 0x198);
        lVar7 = character;
LAB_0100f318:
        (*pcVar6)(plVar2,lVar7,uVar9);
      }
      uVar5 = (ulong)*(int *)(lVar1 + 0x18);
      lVar7 = lVar10 + -3;
      lVar10 = lVar10 + 1;
    } while (lVar7 < (long)uVar5);
  }
  return;
}



// 012ee524  World.Structures.Structure$$Untarget
//   void World_Structures_Structure__Untarget (World_Structures_Structure_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Structures_Structure__Untarget(long this,long character,long method)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  
  if ((bRam0000000001adebb1 & 1) == 0) {
    func_0x00876ab4(0x4664);
    bRam0000000001adebb1 = 1;
  }
  if (*(long *)(this + 0x60) /*_targeters*/ == 0) {
LAB_012ee5c0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_Value___Remove
            (*(long *)(this + 0x60) /*_targeters*/,character,
             _Method_System_Collections_Generic_List_GameCharacter__Remove__);
  if (*(int *)(this + 0x50) /*_woodReceived*/ == 0) {
    if (*(long *)(this + 0x60) /*_targeters*/ == 0) goto LAB_012ee5c0;
    if (*(int *)(*(long *)(this + 0x60) /*_targeters*/ + 0x18) == 0) {
      *(undefined1 *)(this + 0x20) /*interactible*/ = 0;
      (**(code **)(*(long *)this + 0x1b0))(this,*(undefined8 *)(*(long *)this + 0x1b8));
    }
  }
  if ((bRam0000000001adeb9f & 1) == 0) {
    func_0x00876ab4(0x285b);
    bRam0000000001adeb9f = 1;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_GameCharacter__Invoke__;
  lVar4 = *(long *)(this + 0x30) /*onUntarget*/;
  if (lVar4 == 0) {
    return;
  }
  if ((bRam0000000001adca82 & 1) == 0) {
    func_0x00876ab4(0x51a9);
    bRam0000000001adca82 = 1;
  }
  if ((lVar4 == 0) ||
     (lVar2 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar4,0), lVar2 == 0)) {
LAB_0100f380:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = (ulong)*(uint *)(lVar2 + 0x18);
  if (0 < (int)*(uint *)(lVar2 + 0x18)) {
    lVar10 = 4;
    do {
      uVar11 = lVar10 - 4;
      if ((uVar5 & 0xffffffff) <= uVar11) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar7 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x18);
      uVar9 = *(undefined8 *)(*(long *)(lVar2 + 0x10) + lVar10 * 8);
      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar7);
      }
      plVar3 = (long *)func_0x00876b6c(uVar9,lVar7);
      if (plVar3 == (long *)0x0) {
        if (*(uint *)(lVar2 + 0x18) <= uVar11) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar2 + 0x10) + lVar10 * 8),
                                _UnityEngine_Events_InvokableCall_TypeInfo);
        if (lVar7 == 0) {
          if (*(uint *)(lVar2 + 0x18) <= uVar11) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar8 = *(long **)(lVar4 + 0x28);
          plVar3 = *(long **)(*(long *)(lVar2 + 0x10) + lVar10 * 8);
          if (plVar8 == (long *)0x0) {
            plVar8 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar4 + 0x28) = plVar8;
            if (plVar8 == (long *)0x0) goto LAB_0100f380;
          }
          if ((character != 0) &&
             (lVar7 = func_0x00876b6c(character,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
            uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          if ((int)plVar8[3] == 0) {
            uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          plVar8[4] = character;
          if (plVar3 != (long *)0x0) {
            lVar7 = *(long *)(lVar4 + 0x28);
            pcVar6 = *(code **)(*plVar3 + 0x170);
            uVar9 = *(undefined8 *)(*plVar3 + 0x178);
            goto LAB_0100f318;
          }
          goto LAB_0100f380;
        }
        UnityEngine_Events_InvokableCall__Invoke(lVar7,0);
      }
      else {
        pcVar6 = *(code **)(*plVar3 + 400);
        uVar9 = *(undefined8 *)(*plVar3 + 0x198);
        lVar7 = character;
LAB_0100f318:
        (*pcVar6)(plVar3,lVar7,uVar9);
      }
      uVar5 = (ulong)*(int *)(lVar2 + 0x18);
      lVar7 = lVar10 + -3;
      lVar10 = lVar10 + 1;
    } while (lVar7 < (long)uVar5);
  }
  return;
}



// 012ee5c4  World.Structures.Structure$$AddWood
//   void World_Structures_Structure__AddWood (World_Structures_Structure_o* this, int32_t amount, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Structures_Structure__AddWood(long this,int amount,long method)

{
  int iVar1;
  
  if ((bRam0000000001adebb2 & 1) == 0) {
    func_0x00876ab4(0x4660);
    bRam0000000001adebb2 = 1;
  }
  iVar1 = *(int *)(this + 0x4c) /*_woodRequired*/ - *(int *)(this + 0x50) /*_woodReceived*/;
  if (amount < iVar1) {
    *(int *)(this + 0x50) /*_woodReceived*/ = *(int *)(this + 0x50) /*_woodReceived*/ + amount;
    return;
  }
  if (iVar1 < amount) {
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Debug__LogWarning(_STR_Added_more_wood_than_needed_to_complete_building_,0);
  }
                    /* WARNING: Could not recover jumptable at 0x012ee678. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
  return;
}



// 012ee67c  World.Structures.Structure$$CompleteConstruction
//   void World_Structures_Structure__CompleteConstruction (World_Structures_Structure_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Structures_Structure__CompleteConstruction(long this,long method)

{
  long extraout_x1;
  long extraout_x1_00;
  long lVar1;
  long lVar2;
  
  if ((bRam0000000001adebb3 & 1) == 0) {
    func_0x00876ab4(0x4662);
    bRam0000000001adebb3 = 1;
    method = extraout_x1;
  }
  lVar2 = *(long *)(this + 0x58) /*_enableOnComplete*/;
  *(undefined4 *)(this + 0x50) /*_woodReceived*/ = *(undefined4 *)(this + 0x4c) /*_woodRequired*/;
  if (lVar2 != 0) {
    lVar1 = 0;
    do {
      if ((int)*(uint *)(lVar2 + 0x18) <= (int)(uint)lVar1) {
        return;
      }
      if (*(uint *)(lVar2 + 0x18) <= (uint)lVar1) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0,method);
      }
      lVar2 = *(long *)(*(long *)(lVar2 + 0x10) + lVar1 * 8 + 0x20);
      if (lVar2 == 0) break;
      UnityEngine_GameObject__SetActive(lVar2,1,0);
      lVar2 = *(long *)(this + 0x58) /*_enableOnComplete*/;
      lVar1 = lVar1 + 1;
      method = extraout_x1_00;
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012ee720  World.Structures.Structure$$.ctor
//   void World_Structures_Structure___ctor (World_Structures_Structure_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Structures_Structure___ctor(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001adebb4 & 1) == 0) {
    func_0x00876ab4(0x4665);
    bRam0000000001adebb4 = 1;
    method = extraout_x1;
  }
  *(undefined4 *)(this + 0x4c) /*_woodRequired*/ = 1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_GameObject__TypeInfo,method);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_GameObject___ctor__);
  *(undefined8 *)(this + 0x58) /*_enableOnComplete*/ = uVar1;
  *(undefined1 *)(this + 0x20) /*interactible*/ = 1;
  *(undefined4 *)(this + 0x24) /*interactRange*/ = 0x3f800000;
  *(undefined1 *)(this + 0x48) /*_isAlive*/ = 1;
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



