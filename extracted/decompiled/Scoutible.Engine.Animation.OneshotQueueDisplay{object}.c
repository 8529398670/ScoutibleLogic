// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Animation.OneshotQueueDisplay<object>

// 00fc2768  Scoutible.Engine.Animation.OneshotQueueDisplay<object>$$get_paused
//   bool Scoutible_Engine_Animation_OneshotQueueDisplay_object___get_paused (Scoutible_Engine_Animation_OneshotQueueDisplay_object__o* this, const MethodInfo_EC2768* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Animation_OneshotQueueDisplay_object___get_paused(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x68);
}



// 00fc2770  Scoutible.Engine.Animation.OneshotQueueDisplay<object>$$set_paused
//   void Scoutible_Engine_Animation_OneshotQueueDisplay_object___set_paused (Scoutible_Engine_Animation_OneshotQueueDisplay_object__o* this, bool value, const MethodInfo_EC2770* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_OneshotQueueDisplay_object___set_paused
               (long this,bool value,long method)

{
  long lVar1;
  
  if (this == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar1 = *(long *)this;
  if (value) {
                    /* WARNING: Could not recover jumptable at 0x00fc2780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar1 + 0x1a0))(this,*(undefined8 *)(lVar1 + 0x1a8));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00fc2788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x1b0))(this,*(undefined8 *)(lVar1 + 0x1b8));
  return;
}



// 00fc2798  Scoutible.Engine.Animation.OneshotQueueDisplay<object>$$Show
//   void Scoutible_Engine_Animation_OneshotQueueDisplay_object___Show (Scoutible_Engine_Animation_OneshotQueueDisplay_object__o* this, Il2CppObject* data, const MethodInfo_EC2798* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_OneshotQueueDisplay_object___Show(long this,long data,long method)

{
  if (*(long *)(this + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x10))();
                    /* WARNING: Could not recover jumptable at 0x00fc27d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
  return;
}



// 00fc27e0  Scoutible.Engine.Animation.OneshotQueueDisplay<object>$$PauseQueue
//   void Scoutible_Engine_Animation_OneshotQueueDisplay_object___PauseQueue (Scoutible_Engine_Animation_OneshotQueueDisplay_object__o* this, const MethodInfo_EC27E0* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_OneshotQueueDisplay_object___PauseQueue(long this,long method)

{
  *(undefined1 *)(this + 0x68) = 1;
  return;
}



// 00fc27ec  Scoutible.Engine.Animation.OneshotQueueDisplay<object>$$ResumeQueue
//   void Scoutible_Engine_Animation_OneshotQueueDisplay_object___ResumeQueue (Scoutible_Engine_Animation_OneshotQueueDisplay_object__o* this, const MethodInfo_EC27EC* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_OneshotQueueDisplay_object___ResumeQueue(long this,long method)

{
  *(undefined1 *)(this + 0x68) = 0;
  if (this == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00fc27fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
  return;
}



// 00fc280c  Scoutible.Engine.Animation.OneshotQueueDisplay<object>$$Awake
//   void Scoutible_Engine_Animation_OneshotQueueDisplay_object___Awake (Scoutible_Engine_Animation_OneshotQueueDisplay_object__o* this, const MethodInfo_EC280C* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_OneshotQueueDisplay_object___Awake(long this,long method)

{
  long stateName;
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  if ((bRam0000000001adc7b1 & 1) == 0) {
    func_0x00876ab4(0x3548);
    bRam0000000001adc7b1 = 1;
    method = extraout_x1;
  }
  lVar8 = _Method_System_Array_Empty_string___;
  lVar5 = *(long *)(this + 0x50);
  stateName = *(long *)(this + 0x58);
  lVar7 = **(long **)(_Method_System_Array_Empty_string___ + 0x30);
  uVar1 = *(ushort *)(lVar7 + 0x12e);
  if ((uVar1 & 1) == 0) {
    func_0x00828290(lVar7,method);
    uVar1 = *(ushort *)(lVar7 + 0x12e);
    method = extraout_x1_00;
  }
  if ((uVar1 >> 9 & 1) != 0) {
    lVar7 = **(long **)(lVar8 + 0x30);
    if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar7,method);
      method = extraout_x1_01;
    }
    if (*(int *)(lVar7 + 0xe0) == 0) {
      lVar7 = **(long **)(lVar8 + 0x30);
      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar7,method);
      }
      func_0x00876b60(lVar7);
      method = extraout_x1_02;
    }
  }
  lVar8 = **(long **)(lVar8 + 0x30);
  if ((*(byte *)(lVar8 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar8,method);
  }
  iVar3 = Scoutible_Engine_Animation_MecanimEventHandler__GetStatePathHash
                    (stateName,lVar5,**(long **)(lVar8 + 0xb8),0);
  *(int *)(this + 0x6c) = iVar3;
  if ((bRam0000000001ad8882 & 1) == 0) {
    func_0x00876ab4(0x301a,0);
    bRam0000000001ad8882 = 1;
  }
  uVar6 = *(undefined8 *)(this + 0x48);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar4 = UnityEngine_Object__op_Equality(uVar6,0,0);
  if ((uVar4 & 1) != 0) {
    lVar5 = UnityEngine_Component__get_gameObject(this,0);
    if (lVar5 == 0) goto LAB_00b207d4;
    uVar6 = UnityEngine_GameObject__GetComponentInChildren_object_
                      (lVar5,_Method_UnityEngine_GameObject_GetComponentInChildren_Animator___);
    *(undefined8 *)(this + 0x48) = uVar6;
  }
  uVar6 = func_0x00876b7c(_System_Collections_Generic_Dictionary_int__Action__TypeInfo);
  System_Collections_Generic_Dictionary_int__Panel____ctor
            (uVar6,_Method_System_Collections_Generic_Dictionary_int__Action___ctor__);
  *(undefined8 *)(this + 0x28) = uVar6;
  uVar6 = func_0x00876b7c(_System_Collections_Generic_Dictionary_int__Action__TypeInfo);
  System_Collections_Generic_Dictionary_int__Panel____ctor
            (uVar6,_Method_System_Collections_Generic_Dictionary_int__Action___ctor__);
  *(undefined8 *)(this + 0x30) = uVar6;
  uVar6 = func_0x00876b7c(_System_Collections_Generic_Dictionary_int__Action__TypeInfo);
  System_Collections_Generic_Dictionary_int__Panel____ctor
            (uVar6,_Method_System_Collections_Generic_Dictionary_int__Action___ctor__);
  *(undefined8 *)(this + 0x38) = uVar6;
  uVar6 = func_0x00876b7c(_System_Collections_Generic_Dictionary_int__Action__TypeInfo);
  System_Collections_Generic_Dictionary_int__Panel____ctor
            (uVar6,_Method_System_Collections_Generic_Dictionary_int__Action___ctor__);
  *(undefined8 *)(this + 0x40) = uVar6;
  uVar6 = *(undefined8 *)(this + 0x48);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar4 = UnityEngine_Object__op_Equality(uVar6,0,0);
  if ((uVar4 & 1) != 0) {
    return;
  }
  if (*(long *)(this + 0x48) != 0) {
    uVar2 = UnityEngine_Animator__get_layerCount(*(long *)(this + 0x48),0);
    uVar6 = func_0x00876ac4(_UnityEngine_AnimatorTransitionInfo___TypeInfo,uVar2);
    *(undefined8 *)(this + 0x18) = uVar6;
    if (*(long *)(this + 0x48) != 0) {
      uVar2 = UnityEngine_Animator__get_layerCount(*(long *)(this + 0x48),0);
      uVar6 = func_0x00876ac4(_UnityEngine_AnimatorStateInfo___TypeInfo,uVar2);
      *(undefined8 *)(this + 0x20) = uVar6;
      return;
    }
  }
LAB_00b207d4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00fc2908  Scoutible.Engine.Animation.OneshotQueueDisplay<object>$$ShowNext
//   void Scoutible_Engine_Animation_OneshotQueueDisplay_object___ShowNext (Scoutible_Engine_Animation_OneshotQueueDisplay_object__o* this, const MethodInfo_EC2908* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_OneshotQueueDisplay_object___ShowNext(long this,long method)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001adc7b2 & 1) == 0) {
    func_0x00876ab4(0x354a);
    bRam0000000001adc7b2 = 1;
  }
  if ((*(char *)(this + 0x68) != '\0') || (*(char *)(this + 0x78) != '\0')) {
    return;
  }
  if (*(long *)(this + 0x70) != 0) {
    iVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x20))();
    if (iVar2 == 0) {
      return;
    }
    if (*(long *)(this + 0x70) != 0) {
      uVar6 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x28))
                        (*(long *)(this + 0x70),0);
      if (*(long *)(this + 0x70) != 0) {
        (*(code *)**(undefined8 **)(*(long *)(*(long *)(method + 0x18) + 0xc0) + 0x30))
                  (*(long *)(this + 0x70),0);
        (**(code **)(*(long *)this + 0x1c0))
                  (this,uVar6,*(undefined8 *)(*(long *)this + 0x1c8));
        *(undefined1 *)(this + 0x78) = 1;
        if (*(long *)(this + 0x48) != 0) {
          UnityEngine_Animator__SetTrigger
                    (*(long *)(this + 0x48),*(undefined8 *)(this + 0x60),0);
          uVar6 = func_0x00876b7c(_System_Action_TypeInfo);
          System_Action___ctor(uVar6,this,*(undefined8 *)(*(long *)this + 0x1e8),0);
          uVar1 = *(undefined4 *)(this + 0x6c);
          lVar7 = *(long *)(this + 0x38);
          if ((bRam0000000001ad8886 & 1) == 0) {
            func_0x00876ab4(0x301e);
            bRam0000000001ad8886 = 1;
          }
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          uVar3 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                            (lVar7,uVar1,
                             _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__
                            );
          if ((uVar3 & 1) == 0) {
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84(0,uVar1,uVar6);
            }
                    /* WARNING: Could not recover jumptable at 0x0119bf34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)**(undefined8 **)
                        (*(long *)(*(long *)(
                                            _Method_System_Collections_Generic_Dictionary_int__Action__Add__
                                            + 0x18) + 0xc0) + 0x90))();
            return;
          }
          uVar4 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                            (lVar7,uVar1,
                             _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
          plVar5 = (long *)System_Delegate__Combine(uVar4,uVar6,0);
          if ((plVar5 != (long *)0x0) && (*plVar5 != _System_Action_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_00876cc0(plVar5);
          }
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84(0,uVar1);
          }
                    /* WARNING: Could not recover jumptable at 0x0119bf0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)**(undefined8 **)
                      (*(long *)(*(long *)(
                                          _Method_System_Collections_Generic_Dictionary_int__Action__set_Item__
                                          + 0x18) + 0xc0) + 0x90))();
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00fc2a48  Scoutible.Engine.Animation.OneshotQueueDisplay<object>$$OnAnimationComplete
//   void Scoutible_Engine_Animation_OneshotQueueDisplay_object___OnAnimationComplete (Scoutible_Engine_Animation_OneshotQueueDisplay_object__o* this, const MethodInfo_EC2A48* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_OneshotQueueDisplay_object___OnAnimationComplete
               (long this,long method)

{
  long callback;
  long extraout_x1;
  
  if ((bRam0000000001adc7b3 & 1) == 0) {
    func_0x00876ab4(0x3549);
    bRam0000000001adc7b3 = 1;
    method = extraout_x1;
  }
  callback = func_0x00876b7c(_System_Action_TypeInfo,method);
  if (this == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Action___ctor(callback,this,*(undefined8 *)(*(long *)this + 0x1e8),0);
  Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnStateBegin
            (this,callback,*(int *)(this + 0x6c),0);
  *(undefined1 *)(this + 0x78) = 0;
                    /* WARNING: Could not recover jumptable at 0x00fc2ad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
  return;
}



