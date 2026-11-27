// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Effects.FixedCameraZone

// 012ec470  World.Effects.FixedCameraZone$$OnEnable
//   void World_Effects_FixedCameraZone__OnEnable (World_Effects_FixedCameraZone_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_FixedCameraZone__OnEnable(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001adeb93 & 1) == 0) {
    func_0x00876ab4(0x223d);
    bRam0000000001adeb93 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x28) /*_trigger*/ != 0) {
    lVar2 = *(long *)(*(long *)(this + 0x28) /*_trigger*/ + 0x30);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Collider__TypeInfo,method);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar1,this,*(undefined8 *)(*(long *)this + 0x198),
               _Method_UnityEngine_Events_UnityAction_Collider___ctor__);
    if (lVar2 != 0) {
      UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                (lVar2,uVar1,_Method_UnityEngine_Events_UnityEvent_Collider__AddListener__);
      if (*(long *)(this + 0x28) /*_trigger*/ != 0) {
        lVar2 = *(long *)(*(long *)(this + 0x28) /*_trigger*/ + 0x38);
        uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Collider__TypeInfo);
        UnityEngine_Events_UnityAction_GameCharacter____ctor
                  (uVar1,this,*(undefined8 *)(*(long *)this + 0x1a8),
                   _Method_UnityEngine_Events_UnityAction_Collider___ctor__);
        if (lVar2 != 0) {
          uVar1 = (**(code **)**(undefined8 **)
                                (*(long *)(
                                          _Method_UnityEngine_Events_UnityEvent_Collider__AddListener__
                                          + 0x18) + 0xc0))(uVar1);
          if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar2 = *(long *)(lVar2 + 0x10);
          if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84(0,uVar1,0);
          }
          if ((bRam0000000001adb098 & 1) == 0) {
            func_0x00876ab4(0x292e);
            bRam0000000001adb098 = 1;
          }
          if (*(long *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          System_Collections_Generic_List_PersistentQueueOperation___Add
                    (*(long *)(lVar2 + 0x18),uVar1,
                     _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
          *(undefined1 *)(lVar2 + 0x28) = 1;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012ec558  World.Effects.FixedCameraZone$$OnDisable
//   void World_Effects_FixedCameraZone__OnDisable (World_Effects_FixedCameraZone_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_FixedCameraZone__OnDisable(long this,long method)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  long extraout_x1;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  
  if ((bRam0000000001adeb94 & 1) == 0) {
    func_0x00876ab4(0x223c);
    bRam0000000001adeb94 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x28) /*_trigger*/ != 0) {
    lVar6 = *(long *)(*(long *)(this + 0x28) /*_trigger*/ + 0x30);
    uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Collider__TypeInfo,method);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar4,this,*(undefined8 *)(*(long *)this + 0x198),
               _Method_UnityEngine_Events_UnityAction_Collider___ctor__);
    if (lVar6 != 0) {
      UnityEngine_Events_UnityEvent_GameCharacter___RemoveListener
                (lVar6,uVar4,_Method_UnityEngine_Events_UnityEvent_Collider__RemoveListener__);
      if (*(long *)(this + 0x28) /*_trigger*/ != 0) {
        lVar7 = *(long *)(*(long *)(this + 0x28) /*_trigger*/ + 0x38);
        lVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Collider__TypeInfo);
        UnityEngine_Events_UnityAction_GameCharacter____ctor
                  (lVar6,this,*(undefined8 *)(*(long *)this + 0x1a8),
                   _Method_UnityEngine_Events_UnityAction_Collider___ctor__);
        if (lVar7 != 0) {
          if (lVar6 != 0) {
            uVar5 = *(undefined8 *)(lVar6 + 0x20);
            uVar4 = System_Delegate__get_Method
                              (lVar6,0,
                               _Method_UnityEngine_Events_UnityEvent_Collider__RemoveListener__);
            if (lVar7 != 0) {
              lVar6 = *(long *)(lVar7 + 0x10);
              if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              if ((bRam0000000001adb099 & 1) == 0) {
                func_0x00876ab4(0x2933);
                bRam0000000001adb099 = 1;
              }
              plVar1 = (long *)func_0x00876b7c(
                                              _System_Collections_Generic_List_BaseInvokableCall__TypeInfo
                                              );
              System_Collections_Generic_List_PersistentQueueOperation____ctor
                        (plVar1,_Method_System_Collections_Generic_List_BaseInvokableCall___ctor__);
              lVar7 = *(long *)(lVar6 + 0x18);
              if (lVar7 != 0) {
                lVar8 = 4;
                do {
                  uVar9 = (int)lVar8 - 4;
                  if ((int)*(uint *)(lVar7 + 0x18) <= (int)uVar9) {
                    uVar4 = func_0x00876b7c(_System_Predicate_BaseInvokableCall__TypeInfo);
                    if (plVar1 != (long *)0x0) {
                      System_Predicate_Toggle____ctor
                                (uVar4,plVar1,*(undefined8 *)(*plVar1 + 0x208),
                                 _Method_System_Predicate_BaseInvokableCall___ctor__);
                      System_Collections_Generic_List_BaseInvokableCall___RemoveAll
                                (lVar7,uVar4,
                                 _Method_System_Collections_Generic_List_BaseInvokableCall__RemoveAll__
                                );
                      *(undefined1 *)(lVar6 + 0x28) = 1;
                      return;
                    }
                    break;
                  }
                  if (*(uint *)(lVar7 + 0x18) <= uVar9) {
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  plVar2 = *(long **)(*(long *)(lVar7 + 0x10) + lVar8 * 8);
                  if (plVar2 == (long *)0x0) break;
                  uVar3 = (**(code **)(*plVar2 + 0x180))
                                    (plVar2,uVar5,uVar4,*(undefined8 *)(*plVar2 + 0x188));
                  if ((uVar3 & 1) != 0) {
                    lVar7 = *(long *)(lVar6 + 0x18);
                    if (lVar7 == 0) break;
                    if (*(uint *)(lVar7 + 0x18) <= uVar9) {
                      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                    }
                    if (plVar1 == (long *)0x0) break;
                    System_Collections_Generic_List_PersistentQueueOperation___Add
                              (plVar1,*(undefined8 *)(*(long *)(lVar7 + 0x10) + lVar8 * 8),
                               _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
                  }
                  lVar7 = *(long *)(lVar6 + 0x18);
                  lVar8 = lVar8 + 1;
                } while (lVar7 != 0);
              }
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012ec640  World.Effects.FixedCameraZone$$Trigger_OnEnter
//   void World_Effects_FixedCameraZone__Trigger_OnEnter (World_Effects_FixedCameraZone_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_FixedCameraZone__Trigger_OnEnter(long this,long other,long method)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x18) /*_worldCamera*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x012ec65c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x170))
            (*(undefined4 *)(this + 0x30) /*_transitionTime*/,plVar1,*(undefined8 *)(this + 0x20) /*_fixedView*/,
             *(undefined8 *)(*plVar1 + 0x178));
  return;
}



// 012ec66c  World.Effects.FixedCameraZone$$Trigger_OnExit
//   void World_Effects_FixedCameraZone__Trigger_OnExit (World_Effects_FixedCameraZone_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_FixedCameraZone__Trigger_OnExit(long this,long other,long method)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x18) /*_worldCamera*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x012ec684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x180))
            (*(undefined4 *)(this + 0x30) /*_transitionTime*/,plVar1,*(undefined8 *)(*plVar1 + 0x188));
  return;
}



// 012ec694  World.Effects.FixedCameraZone$$.ctor
//   void World_Effects_FixedCameraZone___ctor (World_Effects_FixedCameraZone_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_FixedCameraZone___ctor(long this,long method)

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



