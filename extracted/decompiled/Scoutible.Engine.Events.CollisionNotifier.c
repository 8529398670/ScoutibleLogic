// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Events.CollisionNotifier

// 00b2b34c  Scoutible.Engine.Events.CollisionNotifier$$get_logHits
//   bool Scoutible_Engine_Events_CollisionNotifier__get_logHits (Scoutible_Engine_Events_CollisionNotifier_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Events_CollisionNotifier__get_logHits(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x20) /*_logHits*/;
}



// 00b2b354  Scoutible.Engine.Events.CollisionNotifier$$set_logHits
//   void Scoutible_Engine_Events_CollisionNotifier__set_logHits (Scoutible_Engine_Events_CollisionNotifier_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_CollisionNotifier__set_logHits(long this,bool value,long method)

{
  *(bool *)(this + 0x20) /*_logHits*/ = value;
  return;
}



// 00b2b360  Scoutible.Engine.Events.CollisionNotifier$$SetFilter
//   void Scoutible_Engine_Events_CollisionNotifier__SetFilter (Scoutible_Engine_Events_CollisionNotifier_o* this, System_Func_Collision__bool__o* filter, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_CollisionNotifier__SetFilter(long this,long filter,long method)

{
  *(long *)(this + 0x18) /*_hitFilter*/ = filter;
  return;
}



// 00b2b368  Scoutible.Engine.Events.CollisionNotifier$$OnCollisionEnter
//   void Scoutible_Engine_Events_CollisionNotifier__OnCollisionEnter (Scoutible_Engine_Events_CollisionNotifier_o* this, UnityEngine_Collision_o* collision, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_CollisionNotifier__OnCollisionEnter
               (long this,long collision,long method)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  code *pcVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  
  if ((bRam0000000001ad88c8 & 1) == 0) {
    func_0x00876ab4(0xf65);
    bRam0000000001ad88c8 = 1;
  }
  if ((*(long *)(this + 0x18) /*_hitFilter*/ != 0) &&
     (uVar2 = System_Func_object__bool___Invoke
                        (*(long *)(this + 0x18) /*_hitFilter*/,collision,
                         _Method_System_Func_Collision__bool__Invoke__), (uVar2 & 1) == 0)) {
    return;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_Collision__Invoke__;
  lVar3 = *(long *)(this + 0x28) /*onHit*/;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adca82 & 1) == 0) {
    func_0x00876ab4(0x51a9);
    bRam0000000001adca82 = 1;
  }
  if ((lVar3 == 0) ||
     (lVar4 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar3,0), lVar4 == 0)) {
LAB_0100f380:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = (ulong)*(uint *)(lVar4 + 0x18);
  if (0 < (int)*(uint *)(lVar4 + 0x18)) {
    lVar10 = 4;
    do {
      uVar11 = lVar10 - 4;
      if ((uVar2 & 0xffffffff) <= uVar11) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar7 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x18);
      uVar9 = *(undefined8 *)(*(long *)(lVar4 + 0x10) + lVar10 * 8);
      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar7);
      }
      plVar5 = (long *)func_0x00876b6c(uVar9,lVar7);
      if (plVar5 == (long *)0x0) {
        if (*(uint *)(lVar4 + 0x18) <= uVar11) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar4 + 0x10) + lVar10 * 8),
                                _UnityEngine_Events_InvokableCall_TypeInfo);
        if (lVar7 == 0) {
          if (*(uint *)(lVar4 + 0x18) <= uVar11) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar8 = *(long **)(lVar3 + 0x28);
          plVar5 = *(long **)(*(long *)(lVar4 + 0x10) + lVar10 * 8);
          if (plVar8 == (long *)0x0) {
            plVar8 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar3 + 0x28) = plVar8;
            if (plVar8 == (long *)0x0) goto LAB_0100f380;
          }
          if ((collision != 0) &&
             (lVar7 = func_0x00876b6c(collision,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
            uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          if ((int)plVar8[3] == 0) {
            uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          plVar8[4] = collision;
          if (plVar5 != (long *)0x0) {
            lVar7 = *(long *)(lVar3 + 0x28);
            pcVar6 = *(code **)(*plVar5 + 0x170);
            uVar9 = *(undefined8 *)(*plVar5 + 0x178);
            goto LAB_0100f318;
          }
          goto LAB_0100f380;
        }
        UnityEngine_Events_InvokableCall__Invoke(lVar7,0);
      }
      else {
        pcVar6 = *(code **)(*plVar5 + 400);
        uVar9 = *(undefined8 *)(*plVar5 + 0x198);
        lVar7 = collision;
LAB_0100f318:
        (*pcVar6)(plVar5,lVar7,uVar9);
      }
      uVar2 = (ulong)*(int *)(lVar4 + 0x18);
      lVar7 = lVar10 + -3;
      lVar10 = lVar10 + 1;
    } while (lVar7 < (long)uVar2);
  }
  return;
}



// 00b2b400  Scoutible.Engine.Events.CollisionNotifier$$.ctor
//   void Scoutible_Engine_Events_CollisionNotifier___ctor (Scoutible_Engine_Events_CollisionNotifier_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_CollisionNotifier___ctor(long this,long method)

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



