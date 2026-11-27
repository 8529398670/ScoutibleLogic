// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Audio.CollisionSound

// 00b27da8  Scoutible.Engine.Audio.CollisionSound$$get_sound
//   Scoutible_Engine_Audio_AudioRandomizer_o* Scoutible_Engine_Audio_CollisionSound__get_sound (Scoutible_Engine_Audio_CollisionSound_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Audio_CollisionSound__get_sound(long this,long method)

{
  return *(long *)(this + 0x18) /*_sound*/;
}



// 00b27db0  Scoutible.Engine.Audio.CollisionSound$$get_collisionTracker
//   Scoutible_Engine_Events_CollisionNotifier_o* Scoutible_Engine_Audio_CollisionSound__get_collisionTracker (Scoutible_Engine_Audio_CollisionSound_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Audio_CollisionSound__get_collisionTracker(long this,long method)

{
  return *(long *)(this + 0x20) /*_collisionTracker*/;
}



// 00b27db8  Scoutible.Engine.Audio.CollisionSound$$get_velocityRange
//   Scoutible_Engine_Geometry_LinearRange_o Scoutible_Engine_Audio_CollisionSound__get_velocityRange (Scoutible_Engine_Audio_CollisionSound_o* __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Audio_CollisionSound__get_velocityRange(long this)

{
  return *(undefined4 *)(this + 0x28) /*_velocityRange*/;
}



// 00b27dc0  Scoutible.Engine.Audio.CollisionSound$$set_velocityRange
//   void Scoutible_Engine_Audio_CollisionSound__set_velocityRange (Scoutible_Engine_Audio_CollisionSound_o* __this, Scoutible_Engine_Geometry_LinearRange_o value, const MethodInfo* method);

void Scoutible_Engine_Audio_CollisionSound__set_velocityRange
               (undefined4 this,undefined4 param_2,long param_3)

{
  *(undefined4 *)(param_3 + 0x28) = this;
  *(undefined4 *)(param_3 + 0x2c) = param_2;
  return;
}



// 00b27dc8  Scoutible.Engine.Audio.CollisionSound$$get_volumeRange
//   Scoutible_Engine_Geometry_LinearRange_o Scoutible_Engine_Audio_CollisionSound__get_volumeRange (Scoutible_Engine_Audio_CollisionSound_o* __this, const MethodInfo* method);

undefined4 Scoutible_Engine_Audio_CollisionSound__get_volumeRange(long this)

{
  return *(undefined4 *)(this + 0x30) /*_volumeRange*/;
}



// 00b27dd0  Scoutible.Engine.Audio.CollisionSound$$set_volumeRange
//   void Scoutible_Engine_Audio_CollisionSound__set_volumeRange (Scoutible_Engine_Audio_CollisionSound_o* __this, Scoutible_Engine_Geometry_LinearRange_o value, const MethodInfo* method);

void Scoutible_Engine_Audio_CollisionSound__set_volumeRange
               (undefined4 this,undefined4 param_2,long param_3)

{
  *(undefined4 *)(param_3 + 0x30) = this;
  *(undefined4 *)(param_3 + 0x34) = param_2;
  return;
}



// 00b27dd8  Scoutible.Engine.Audio.CollisionSound$$OnEnable
//   void Scoutible_Engine_Audio_CollisionSound__OnEnable (Scoutible_Engine_Audio_CollisionSound_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_CollisionSound__OnEnable(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad889f & 1) == 0) {
    func_0x00876ab4(0xf68);
    bRam0000000001ad889f = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x20) /*_collisionTracker*/ != 0) {
    lVar2 = *(long *)(*(long *)(this + 0x20) /*_collisionTracker*/ + 0x28);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Collision__TypeInfo,method);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar1,this,*(undefined8 *)(*(long *)this + 0x1a8),
               _Method_UnityEngine_Events_UnityAction_Collision___ctor__);
    if (lVar2 != 0) {
      uVar1 = (**(code **)**(undefined8 **)
                            (*(long *)(
                                      _Method_UnityEngine_Events_UnityEvent_Collision__AddListener__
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
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b27e78  Scoutible.Engine.Audio.CollisionSound$$OnDisable
//   void Scoutible_Engine_Audio_CollisionSound__OnDisable (Scoutible_Engine_Audio_CollisionSound_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_CollisionSound__OnDisable(long this,long method)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long extraout_x1;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  
  if ((bRam0000000001ad88a0 & 1) == 0) {
    func_0x00876ab4(0xf67);
    bRam0000000001ad88a0 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x20) /*_collisionTracker*/ != 0) {
    lVar6 = *(long *)(*(long *)(this + 0x20) /*_collisionTracker*/ + 0x28);
    lVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Collision__TypeInfo,method);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (lVar1,this,*(undefined8 *)(*(long *)this + 0x1a8),
               _Method_UnityEngine_Events_UnityAction_Collision___ctor__);
    if (lVar6 != 0) {
      if (lVar1 != 0) {
        uVar7 = *(undefined8 *)(lVar1 + 0x20);
        uVar5 = System_Delegate__get_Method
                          (lVar1,0,_Method_UnityEngine_Events_UnityEvent_Collision__RemoveListener__
                          );
        if (lVar6 != 0) {
          lVar1 = *(long *)(lVar6 + 0x10);
          if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          if ((bRam0000000001adb099 & 1) == 0) {
            func_0x00876ab4(0x2933);
            bRam0000000001adb099 = 1;
          }
          plVar2 = (long *)func_0x00876b7c(
                                          _System_Collections_Generic_List_BaseInvokableCall__TypeInfo
                                          );
          System_Collections_Generic_List_PersistentQueueOperation____ctor
                    (plVar2,_Method_System_Collections_Generic_List_BaseInvokableCall___ctor__);
          lVar6 = *(long *)(lVar1 + 0x18);
          if (lVar6 != 0) {
            lVar8 = 4;
            do {
              uVar9 = (int)lVar8 - 4;
              if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar9) {
                uVar5 = func_0x00876b7c(_System_Predicate_BaseInvokableCall__TypeInfo);
                if (plVar2 != (long *)0x0) {
                  System_Predicate_Toggle____ctor
                            (uVar5,plVar2,*(undefined8 *)(*plVar2 + 0x208),
                             _Method_System_Predicate_BaseInvokableCall___ctor__);
                  System_Collections_Generic_List_BaseInvokableCall___RemoveAll
                            (lVar6,uVar5,
                             _Method_System_Collections_Generic_List_BaseInvokableCall__RemoveAll__)
                  ;
                  *(undefined1 *)(lVar1 + 0x28) = 1;
                  return;
                }
                break;
              }
              if (*(uint *)(lVar6 + 0x18) <= uVar9) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              plVar3 = *(long **)(*(long *)(lVar6 + 0x10) + lVar8 * 8);
              if (plVar3 == (long *)0x0) break;
              uVar4 = (**(code **)(*plVar3 + 0x180))
                                (plVar3,uVar7,uVar5,*(undefined8 *)(*plVar3 + 0x188));
              if ((uVar4 & 1) != 0) {
                lVar6 = *(long *)(lVar1 + 0x18);
                if (lVar6 == 0) break;
                if (*(uint *)(lVar6 + 0x18) <= uVar9) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar2 == (long *)0x0) break;
                System_Collections_Generic_List_PersistentQueueOperation___Add
                          (plVar2,*(undefined8 *)(*(long *)(lVar6 + 0x10) + lVar8 * 8),
                           _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
              }
              lVar6 = *(long *)(lVar1 + 0x18);
              lVar8 = lVar8 + 1;
            } while (lVar6 != 0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b27f18  Scoutible.Engine.Audio.CollisionSound$$GetVolumeMultiplier
//   float Scoutible_Engine_Audio_CollisionSound__GetVolumeMultiplier (Scoutible_Engine_Audio_CollisionSound_o* this, float magnitude, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00eaf198) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Audio_CollisionSound__GetVolumeMultiplier
                (long this,float magnitude,long method)

{
  long extraout_x1;
  float fVar1;
  float fVar2;
  undefined4 in_register_00005004;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((bRam0000000001ad88a1 & 1) == 0) {
    func_0x00876ab4(0xf66);
    bRam0000000001ad88a1 = 1;
    method = extraout_x1;
  }
  fVar1 = *(float *)(this + 0x28) /*_velocityRange*/;
  fVar3 = *(float *)(this + 0x2c);
  fVar5 = *(float *)(this + 0x30) /*_volumeRange*/;
  fVar4 = *(float *)(this + 0x34);
  fVar2 = fVar3;
  if (fVar1 == fVar3 || fVar3 > fVar1) {
    fVar2 = fVar1;
  }
  if (fVar3 <= fVar1) {
    fVar3 = fVar1;
  }
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Mathf_TypeInfo,method);
  }
  fVar2 = (float)UnityEngine_Mathf__InverseLerp
                           (fVar2,fVar3,CONCAT44(in_register_00005004,magnitude),0);
  if ((bRam0000000001adb3f8 & 1) == 0) {
    func_0x00876ab4(0x3004);
    bRam0000000001adb3f8 = 1;
  }
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  return (fVar4 - fVar5) * fVar2 + fVar5;
}



// 00b27fec  Scoutible.Engine.Audio.CollisionSound$$Tracker_OnHit
//   void Scoutible_Engine_Audio_CollisionSound__Tracker_OnHit (Scoutible_Engine_Audio_CollisionSound_o* this, UnityEngine_Collision_o* collision, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_CollisionSound__Tracker_OnHit(long this,long collision,long method)

{
  long *plVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 in_s1;
  float fVar5;
  undefined4 in_s2;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  uStack_28 = 0;
  uStack_30 = 0;
  if (collision == 0) {
LAB_00b28080:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar4 = in_s2;
  uVar2 = UnityEngine_Collision__get_relativeVelocity(collision,0);
  uStack_28 = uVar4;
  uStack_30 = CONCAT44(in_s1,uVar2);
  fVar3 = (float)func_0x0129d534(&uStack_30,0);
  fVar5 = *(float *)(this + 0x2c);
  if (*(float *)(this + 0x28) /*_velocityRange*/ <= *(float *)(this + 0x2c)) {
    fVar5 = *(float *)(this + 0x28) /*_velocityRange*/;
  }
  if (fVar5 < fVar3) {
    plVar1 = *(long **)(this + 0x18) /*_sound*/;
    uVar4 = (**(code **)(*(long *)this + 400))(this,*(undefined8 *)(*(long *)this + 0x198));
    if (plVar1 == (long *)0x0) goto LAB_00b28080;
    (**(code **)(*plVar1 + 400))
              (uVar4,0x3f800000,0x3f800000,plVar1,*(undefined8 *)(*plVar1 + 0x198));
  }
  return;
}



// 00b28084  Scoutible.Engine.Audio.CollisionSound$$.ctor
//   void Scoutible_Engine_Audio_CollisionSound___ctor (Scoutible_Engine_Audio_CollisionSound_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Audio_CollisionSound___ctor(long this,long method)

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



