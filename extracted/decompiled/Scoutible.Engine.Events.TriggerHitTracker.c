// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Events.TriggerHitTracker

// 00b2b734  Scoutible.Engine.Events.TriggerHitTracker$$.ctor
//   void Scoutible_Engine_Events_TriggerHitTracker___ctor (Scoutible_Engine_Events_TriggerHitTracker_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_TriggerHitTracker___ctor(long this,long method)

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



// 00b2ba14  Scoutible.Engine.Events.TriggerHitTracker$$get_hits
//   System_Collections_Generic_List_Collider__o* Scoutible_Engine_Events_TriggerHitTracker__get_hits (Scoutible_Engine_Events_TriggerHitTracker_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Events_TriggerHitTracker__get_hits(long this,long method)

{
  return *(long *)(this + 0x18) /*_currentHits*/;
}



// 00b2ba1c  Scoutible.Engine.Events.TriggerHitTracker$$get_logHits
//   bool Scoutible_Engine_Events_TriggerHitTracker__get_logHits (Scoutible_Engine_Events_TriggerHitTracker_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Events_TriggerHitTracker__get_logHits(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x28) /*_logHits*/;
}



// 00b2ba24  Scoutible.Engine.Events.TriggerHitTracker$$set_logHits
//   void Scoutible_Engine_Events_TriggerHitTracker__set_logHits (Scoutible_Engine_Events_TriggerHitTracker_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_TriggerHitTracker__set_logHits(long this,bool value,long method)

{
  *(bool *)(this + 0x28) /*_logHits*/ = value;
  return;
}



// 00b2ba30  Scoutible.Engine.Events.TriggerHitTracker$$SetFilter
//   void Scoutible_Engine_Events_TriggerHitTracker__SetFilter (Scoutible_Engine_Events_TriggerHitTracker_o* this, System_Func_Collider__bool__o* filter, bool filterCurrentHits, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_TriggerHitTracker__SetFilter
               (long this,long filter,bool filterCurrentHits,long method)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  
  if ((bRam0000000001ad88d1 & 1) == 0) {
    func_0x00876ab4(0x4c15);
    bRam0000000001ad88d1 = 1;
  }
  *(long *)(this + 0x20) /*_hitFilter*/ = filter;
  if ((filter == 0) || (!filterCurrentHits)) {
    return;
  }
  lVar4 = *(long *)(this + 0x18) /*_currentHits*/;
  if (lVar4 != 0) {
    iVar3 = *(int *)(lVar4 + 0x18) + -1;
    if (iVar3 < 0) {
      return;
    }
    uVar2 = (ulong)iVar3;
    iVar3 = *(int *)(lVar4 + 0x18) + -2;
    do {
      if (*(uint *)(lVar4 + 0x18) <= uVar2) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar1 = System_Func_object__bool___Invoke
                        (filter,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar2 * 8 + 0x20),
                         _Method_System_Func_Collider__bool__Invoke__);
      if ((uVar1 & 1) == 0) {
        if (*(long *)(this + 0x18) /*_currentHits*/ == 0) break;
        System_Collections_Generic_List_StencilMaterial_MatEntry___RemoveAt
                  (*(long *)(this + 0x18) /*_currentHits*/,iVar3 + 1,
                   _Method_System_Collections_Generic_List_Collider__RemoveAt__);
      }
      if (iVar3 < 0) {
        return;
      }
      lVar4 = *(long *)(this + 0x18) /*_currentHits*/;
      uVar2 = uVar2 - 1;
      iVar3 = iVar3 + -1;
    } while (lVar4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2bb24  Scoutible.Engine.Events.TriggerHitTracker$$IsHit
//   bool Scoutible_Engine_Events_TriggerHitTracker__IsHit (Scoutible_Engine_Events_TriggerHitTracker_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Events_TriggerHitTracker__IsHit(long this,long other,long method)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  if ((bRam0000000001ad88d2 & 1) == 0) {
    func_0x00876ab4(0x4c0f);
    bRam0000000001ad88d2 = 1;
  }
  lVar1 = *(long *)(this + 0x18) /*_currentHits*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (other == 0) {
    if (0 < *(int *)(lVar1 + 0x18)) {
      lVar5 = *(long *)(lVar1 + 0x10);
      if (lVar5 == 0) {
LAB_0127c644:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar6 = 0;
      do {
        if (*(uint *)(lVar5 + 0x18) <= (uint)lVar6) goto LAB_0127c648;
        if (*(long *)(lVar5 + 0x20 + lVar6 * 8) == 0) {
          return true;
        }
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < *(int *)(lVar1 + 0x18));
    }
  }
  else {
    plVar2 = (long *)(*(code *)**(undefined8 **)
                                 (*(long *)(*(long *)(
                                                  _Method_System_Collections_Generic_List_Collider__Contains__
                                                  + 0x18) + 0xc0) + 0x88))();
    if (0 < *(int *)(lVar1 + 0x18)) {
      uVar7 = 0;
      do {
        lVar5 = *(long *)(lVar1 + 0x10);
        if (lVar5 == 0) goto LAB_0127c644;
        if (*(uint *)(lVar5 + 0x18) <= uVar7) {
LAB_0127c648:
          uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar4,0);
        }
        if (plVar2 == (long *)0x0) goto LAB_0127c644;
        uVar3 = (**(code **)(*plVar2 + 0x1b0))
                          (plVar2,*(undefined8 *)(lVar5 + uVar7 * 8 + 0x20),other,
                           *(undefined8 *)(*plVar2 + 0x1b8));
        if ((uVar3 & 1) != 0) {
          return true;
        }
        uVar7 = uVar7 + 1;
      } while ((long)uVar7 < (long)*(int *)(lVar1 + 0x18));
    }
  }
  return false;
}



// 00b2bb8c  Scoutible.Engine.Events.TriggerHitTracker$$IsHit
//   bool Scoutible_Engine_Events_TriggerHitTracker__IsHit (Scoutible_Engine_Events_TriggerHitTracker_o* this, UnityEngine_GameObject_o* other, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Events_TriggerHitTracker__IsHit(long this,long other,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  if ((bRam0000000001ad88d3 & 1) == 0) {
    func_0x00876ab4(0x4c0e);
    bRam0000000001ad88d3 = 1;
  }
  lVar3 = *(long *)(this + 0x18) /*_currentHits*/;
  if (lVar3 != 0) {
    lVar4 = 0;
    do {
      if ((int)*(uint *)(lVar3 + 0x18) <= (int)(uint)lVar4) {
        return false;
      }
      if (*(uint *)(lVar3 + 0x18) <= (uint)lVar4) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0x10) + lVar4 * 8 + 0x20);
      if (lVar3 == 0) break;
      uVar1 = UnityEngine_Component__get_gameObject(lVar3,0);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Object_TypeInfo);
      }
      uVar2 = UnityEngine_Object__op_Equality(uVar1,other,0);
      if ((uVar2 & 1) != 0) {
        return true;
      }
      lVar3 = *(long *)(this + 0x18) /*_currentHits*/;
      lVar4 = lVar4 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2bc78  Scoutible.Engine.Events.TriggerHitTracker$$ClearHits
//   void Scoutible_Engine_Events_TriggerHitTracker__ClearHits (Scoutible_Engine_Events_TriggerHitTracker_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_TriggerHitTracker__ClearHits(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad88d4 & 1) == 0) {
    func_0x00876ab4(0x4c0c);
    bRam0000000001ad88d4 = 1;
    method = extraout_x1;
  }
  lVar1 = *(long *)(this + 0x18) /*_currentHits*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  if (0 < *(int *)(lVar1 + 0x18)) {
    System_Array__Clear(*(undefined8 *)(lVar1 + 0x10),0,*(int *)(lVar1 + 0x18),0);
    *(undefined4 *)(lVar1 + 0x18) = 0;
  }
  *(int *)(lVar1 + 0x1c) = *(int *)(lVar1 + 0x1c) + 1;
  return;
}



// 00b2bcd0  Scoutible.Engine.Events.TriggerHitTracker$$OnEnter
//   void Scoutible_Engine_Events_TriggerHitTracker__OnEnter (Scoutible_Engine_Events_TriggerHitTracker_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_TriggerHitTracker__OnEnter(long this,long other,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  
  if ((bRam0000000001ad88d5 & 1) == 0) {
    func_0x00876ab4(0x4c11);
    bRam0000000001ad88d5 = 1;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_Collider__Invoke__;
  lVar2 = *(long *)(this + 0x30) /*onEnter*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adca82 & 1) == 0) {
    func_0x00876ab4(0x51a9);
    bRam0000000001adca82 = 1;
  }
  if ((lVar2 == 0) ||
     (lVar3 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar2,0), lVar3 == 0)) {
LAB_0100f380:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = (ulong)*(uint *)(lVar3 + 0x18);
  if (0 < (int)*(uint *)(lVar3 + 0x18)) {
    lVar10 = 4;
    do {
      uVar11 = lVar10 - 4;
      if ((uVar5 & 0xffffffff) <= uVar11) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar7 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x18);
      uVar9 = *(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar10 * 8);
      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar7);
      }
      plVar4 = (long *)func_0x00876b6c(uVar9,lVar7);
      if (plVar4 == (long *)0x0) {
        if (*(uint *)(lVar3 + 0x18) <= uVar11) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar10 * 8),
                                _UnityEngine_Events_InvokableCall_TypeInfo);
        if (lVar7 == 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar11) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar8 = *(long **)(lVar2 + 0x28);
          plVar4 = *(long **)(*(long *)(lVar3 + 0x10) + lVar10 * 8);
          if (plVar8 == (long *)0x0) {
            plVar8 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar2 + 0x28) = plVar8;
            if (plVar8 == (long *)0x0) goto LAB_0100f380;
          }
          if ((other != 0) &&
             (lVar7 = func_0x00876b6c(other,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
            uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          if ((int)plVar8[3] == 0) {
            uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          plVar8[4] = other;
          if (plVar4 != (long *)0x0) {
            lVar7 = *(long *)(lVar2 + 0x28);
            pcVar6 = *(code **)(*plVar4 + 0x170);
            uVar9 = *(undefined8 *)(*plVar4 + 0x178);
            goto LAB_0100f318;
          }
          goto LAB_0100f380;
        }
        UnityEngine_Events_InvokableCall__Invoke(lVar7,0);
      }
      else {
        pcVar6 = *(code **)(*plVar4 + 400);
        uVar9 = *(undefined8 *)(*plVar4 + 0x198);
        lVar7 = other;
LAB_0100f318:
        (*pcVar6)(plVar4,lVar7,uVar9);
      }
      uVar5 = (ulong)*(int *)(lVar3 + 0x18);
      lVar7 = lVar10 + -3;
      lVar10 = lVar10 + 1;
    } while (lVar7 < (long)uVar5);
  }
  return;
}



// 00b2bd38  Scoutible.Engine.Events.TriggerHitTracker$$OnExit
//   void Scoutible_Engine_Events_TriggerHitTracker__OnExit (Scoutible_Engine_Events_TriggerHitTracker_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_TriggerHitTracker__OnExit(long this,long other,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  
  if ((bRam0000000001ad88d6 & 1) == 0) {
    func_0x00876ab4(0x4c12);
    bRam0000000001ad88d6 = 1;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_Collider__Invoke__;
  lVar2 = *(long *)(this + 0x38) /*onExit*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adca82 & 1) == 0) {
    func_0x00876ab4(0x51a9);
    bRam0000000001adca82 = 1;
  }
  if ((lVar2 == 0) ||
     (lVar3 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar2,0), lVar3 == 0)) {
LAB_0100f380:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = (ulong)*(uint *)(lVar3 + 0x18);
  if (0 < (int)*(uint *)(lVar3 + 0x18)) {
    lVar10 = 4;
    do {
      uVar11 = lVar10 - 4;
      if ((uVar5 & 0xffffffff) <= uVar11) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar7 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x18);
      uVar9 = *(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar10 * 8);
      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar7);
      }
      plVar4 = (long *)func_0x00876b6c(uVar9,lVar7);
      if (plVar4 == (long *)0x0) {
        if (*(uint *)(lVar3 + 0x18) <= uVar11) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar10 * 8),
                                _UnityEngine_Events_InvokableCall_TypeInfo);
        if (lVar7 == 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar11) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar8 = *(long **)(lVar2 + 0x28);
          plVar4 = *(long **)(*(long *)(lVar3 + 0x10) + lVar10 * 8);
          if (plVar8 == (long *)0x0) {
            plVar8 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar2 + 0x28) = plVar8;
            if (plVar8 == (long *)0x0) goto LAB_0100f380;
          }
          if ((other != 0) &&
             (lVar7 = func_0x00876b6c(other,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
            uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          if ((int)plVar8[3] == 0) {
            uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          plVar8[4] = other;
          if (plVar4 != (long *)0x0) {
            lVar7 = *(long *)(lVar2 + 0x28);
            pcVar6 = *(code **)(*plVar4 + 0x170);
            uVar9 = *(undefined8 *)(*plVar4 + 0x178);
            goto LAB_0100f318;
          }
          goto LAB_0100f380;
        }
        UnityEngine_Events_InvokableCall__Invoke(lVar7,0);
      }
      else {
        pcVar6 = *(code **)(*plVar4 + 400);
        uVar9 = *(undefined8 *)(*plVar4 + 0x198);
        lVar7 = other;
LAB_0100f318:
        (*pcVar6)(plVar4,lVar7,uVar9);
      }
      uVar5 = (ulong)*(int *)(lVar3 + 0x18);
      lVar7 = lVar10 + -3;
      lVar10 = lVar10 + 1;
    } while (lVar7 < (long)uVar5);
  }
  return;
}



// 00b2bda0  Scoutible.Engine.Events.TriggerHitTracker$$OnDisable
//   void Scoutible_Engine_Events_TriggerHitTracker__OnDisable (Scoutible_Engine_Events_TriggerHitTracker_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_TriggerHitTracker__OnDisable(long this,long method)

{
  long lVar1;
  ulong uVar2;
  long extraout_x1;
  undefined8 uVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad88d7 & 1) == 0) {
    func_0x00876ab4(0x4c10);
    bRam0000000001ad88d7 = 1;
    method = extraout_x1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  uVar3 = *(undefined8 *)(this + 0x18) /*_currentHits*/;
  lVar1 = func_0x00876b7c(_System_Collections_Generic_List_Collider__TypeInfo,method);
  System_Collections_Generic_List_Value____ctor
            (lVar1,uVar3,_Method_System_Collections_Generic_List_Collider___ctor__);
  (**(code **)(*(long *)this + 0x1e0))(this,*(undefined8 *)(*(long *)this + 0x1e8));
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_48,lVar1,_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
  while (uVar2 = func_0x00c1f8f4(&uStack_48,
                                 _Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__
                                ), (uVar2 & 1) != 0) {
    (**(code **)(*(long *)this + 0x200))
              (this,uStack_38,*(undefined8 *)(*(long *)this + 0x208));
  }
  func_0x00c1f8f0(&uStack_48,_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__)
  ;
  return;
}



// 00b2bedc  Scoutible.Engine.Events.TriggerHitTracker$$OnTriggerEnter
//   void Scoutible_Engine_Events_TriggerHitTracker__OnTriggerEnter (Scoutible_Engine_Events_TriggerHitTracker_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_TriggerHitTracker__OnTriggerEnter(long this,long other,long method)

{
  ulong uVar1;
  
  if ((bRam0000000001ad88d8 & 1) == 0) {
    func_0x00876ab4(0x4c13);
    bRam0000000001ad88d8 = 1;
  }
  if ((*(long *)(this + 0x20) /*_hitFilter*/ != 0) &&
     (uVar1 = System_Func_object__bool___Invoke
                        (*(long *)(this + 0x20) /*_hitFilter*/,other,_Method_System_Func_Collider__bool__Invoke__
                        ), (uVar1 & 1) == 0)) {
    return;
  }
  if (*(long *)(this + 0x18) /*_currentHits*/ != 0) {
    uVar1 = System_Collections_Generic_List_Value___Contains
                      (*(long *)(this + 0x18) /*_currentHits*/,other,
                       _Method_System_Collections_Generic_List_Collider__Contains__);
    if ((uVar1 & 1) != 0) {
      return;
    }
    if (*(long *)(this + 0x18) /*_currentHits*/ != 0) {
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (*(long *)(this + 0x18) /*_currentHits*/,other,
                 _Method_System_Collections_Generic_List_Collider__Add__);
                    /* WARNING: Could not recover jumptable at 0x00b2bfa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x1f0))(this,other,*(undefined8 *)(*(long *)this + 0x1f8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2bfa8  Scoutible.Engine.Events.TriggerHitTracker$$OnTriggerExit
//   void Scoutible_Engine_Events_TriggerHitTracker__OnTriggerExit (Scoutible_Engine_Events_TriggerHitTracker_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_TriggerHitTracker__OnTriggerExit(long this,long other,long method)

{
  ulong uVar1;
  
  if ((bRam0000000001ad88d9 & 1) == 0) {
    func_0x00876ab4(0x4c14);
    bRam0000000001ad88d9 = 1;
  }
  if (*(long *)(this + 0x18) /*_currentHits*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = System_Collections_Generic_List_Value___Remove
                    (*(long *)(this + 0x18) /*_currentHits*/,other,
                     _Method_System_Collections_Generic_List_Collider__Remove__);
  if ((uVar1 & 1) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00b2c024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x200))(this,other,*(undefined8 *)(*(long *)this + 0x208));
  return;
}



// 0114d2fc  Scoutible.Engine.Events.TriggerHitTracker$$IsHit<object>
//   bool Scoutible_Engine_Events_TriggerHitTracker__IsHit_object_ (Scoutible_Engine_Events_TriggerHitTracker_o* this, Il2CppObject* other, const MethodInfo_104D2FC* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Events_TriggerHitTracker__IsHit_object_(long this,long other,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  if ((bRam0000000001add621 & 1) == 0) {
    func_0x00876ab4(0x4c0d);
    bRam0000000001add621 = 1;
  }
  lVar3 = *(long *)(this + 0x18) /*_currentHits*/;
  if (lVar3 != 0) {
    lVar4 = 0;
    do {
      if ((int)*(uint *)(lVar3 + 0x18) <= (int)(uint)lVar4) {
        return false;
      }
      if (*(uint *)(lVar3 + 0x18) <= (uint)lVar4) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (*(long *)(*(long *)(lVar3 + 0x10) + lVar4 * 8 + 0x20) == 0) break;
      uVar1 = (**(code **)**(undefined8 **)(method + 0x30))();
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Object_TypeInfo);
      }
      uVar2 = UnityEngine_Object__op_Equality(uVar1,other,0);
      if ((uVar2 & 1) != 0) {
        return true;
      }
      lVar3 = *(long *)(this + 0x18) /*_currentHits*/;
      lVar4 = lVar4 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



