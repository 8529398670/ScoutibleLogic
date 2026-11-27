// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Events.PlayerHitTracker

// 00b2b640  Scoutible.Engine.Events.PlayerHitTracker$$Awake
//   void Scoutible_Engine_Events_PlayerHitTracker__Awake (Scoutible_Engine_Events_PlayerHitTracker_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_PlayerHitTracker__Awake(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad88cc & 1) == 0) {
    func_0x00876ab4(0x382d);
    bRam0000000001ad88cc = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Func_Collider__bool__TypeInfo,method);
  if (this == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Func_PersistentQueueOperation__bool____ctor
            (uVar1,this,*(undefined8 *)(*(long *)this + 600),
             _Method_System_Func_Collider__bool___ctor__);
                    /* WARNING: Could not recover jumptable at 0x00b2b6c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1a0))(this,uVar1,0,*(undefined8 *)(*(long *)this + 0x1a8));
  return;
}



// 00b2b6cc  Scoutible.Engine.Events.PlayerHitTracker$$PlayerFilter
//   bool Scoutible_Engine_Events_PlayerHitTracker__PlayerFilter (Scoutible_Engine_Events_PlayerHitTracker_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Events_PlayerHitTracker__PlayerFilter(long this,long other,long method)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  
  if ((bRam0000000001ad88cd & 1) == 0) {
    this = func_0x00876ab4(0x382e);
    bRam0000000001ad88cd = 1;
  }
  if (other == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(this);
  }
  lVar2 = UnityEngine_Component__get_tag(other,0);
  if (lVar2 == _STR_Player) {
    return true;
  }
  if (lVar2 == 0) {
    return false;
  }
  if (_STR_Player == 0) {
    return false;
  }
  if (*(int *)(lVar2 + 0x10) != *(int *)(_STR_Player + 0x10)) {
    return false;
  }
  if ((lVar2 == 0) || (_STR_Player == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(lVar2,_STR_Player,0);
  }
  iVar4 = *(int *)(lVar2 + 0x10);
  plVar5 = (long *)(lVar2 + 0x14);
  plVar6 = (long *)(_STR_Player + 0x14);
  uVar3 = System_Environment__get_Is64BitProcess(0);
  if ((uVar3 & 1) == 0) {
    iVar7 = iVar4;
    if (9 < iVar4) {
      do {
        if ((int)*plVar5 != (int)*plVar6) {
          return false;
        }
        if (*(int *)((long)plVar5 + 4) != *(int *)((long)plVar6 + 4)) {
          return false;
        }
        if ((int)plVar5[1] != (int)plVar6[1]) {
          return false;
        }
        if (*(int *)((long)plVar5 + 0xc) != *(int *)((long)plVar6 + 0xc)) {
          return false;
        }
        if ((int)plVar5[2] != (int)plVar6[2]) {
          return false;
        }
        iVar4 = iVar7 + -10;
        plVar5 = (long *)((long)plVar5 + 0x14);
        plVar6 = (long *)((long)plVar6 + 0x14);
        bVar1 = 0x13 < iVar7;
        iVar7 = iVar4;
      } while (bVar1);
    }
  }
  else {
    iVar7 = iVar4;
    if (0xb < iVar4) {
      do {
        if (*plVar5 != *plVar6) {
          return false;
        }
        if (plVar5[1] != plVar6[1]) {
          return false;
        }
        if (plVar5[2] != plVar6[2]) {
          return false;
        }
        iVar4 = iVar7 + -0xc;
        plVar5 = plVar5 + 3;
        plVar6 = plVar6 + 3;
        bVar1 = 0x17 < iVar7;
        iVar7 = iVar4;
      } while (bVar1);
    }
  }
  if (0 < iVar4) {
    iVar4 = iVar4 + 2;
    do {
      if ((int)*plVar5 != (int)*plVar6) {
        return false;
      }
      iVar4 = iVar4 + -2;
      plVar5 = (long *)((long)plVar5 + 4);
      plVar6 = (long *)((long)plVar6 + 4);
    } while (2 < iVar4);
  }
  return true;
}



// 00b2b730  Scoutible.Engine.Events.PlayerHitTracker$$.ctor
//   void Scoutible_Engine_Events_PlayerHitTracker___ctor (Scoutible_Engine_Events_PlayerHitTracker_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_PlayerHitTracker___ctor(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad88da & 1) == 0) {
    func_0x00876ab4(0x4c16);
    bRam0000000001ad88da = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_Collider__TypeInfo,method);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_Collider___ctor__);
  *(undefined8 *)(this + 0x18) /*_currentHits*/ = uVar1;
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



