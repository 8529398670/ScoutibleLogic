// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Animation.MecanimEventHandler

// 00b2062c  Scoutible.Engine.Animation.MecanimEventHandler$$Awake
//   void Scoutible_Engine_Animation_MecanimEventHandler__Awake (Scoutible_Engine_Animation_MecanimEventHandler_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__Awake(long this,long method)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  long extraout_x1;
  undefined8 uVar4;
  
  if ((bRam0000000001ad8882 & 1) == 0) {
    func_0x00876ab4(0x301a);
    bRam0000000001ad8882 = 1;
    method = extraout_x1;
  }
  uVar4 = *(undefined8 *)(this + 0x48) /*_animator*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar2 = UnityEngine_Object__op_Equality(uVar4,0,0);
  if ((uVar2 & 1) != 0) {
    lVar3 = UnityEngine_Component__get_gameObject(this,0);
    if (lVar3 == 0) goto LAB_00b207d4;
    uVar4 = UnityEngine_GameObject__GetComponentInChildren_object_
                      (lVar3,_Method_UnityEngine_GameObject_GetComponentInChildren_Animator___);
    *(undefined8 *)(this + 0x48) /*_animator*/ = uVar4;
  }
  uVar4 = func_0x00876b7c(_System_Collections_Generic_Dictionary_int__Action__TypeInfo);
  System_Collections_Generic_Dictionary_int__Panel____ctor
            (uVar4,_Method_System_Collections_Generic_Dictionary_int__Action___ctor__);
  *(undefined8 *)(this + 0x28) /*transitionBeginCallbackMap*/ = uVar4;
  uVar4 = func_0x00876b7c(_System_Collections_Generic_Dictionary_int__Action__TypeInfo);
  System_Collections_Generic_Dictionary_int__Panel____ctor
            (uVar4,_Method_System_Collections_Generic_Dictionary_int__Action___ctor__);
  *(undefined8 *)(this + 0x30) /*transitionEndCallbackMap*/ = uVar4;
  uVar4 = func_0x00876b7c(_System_Collections_Generic_Dictionary_int__Action__TypeInfo);
  System_Collections_Generic_Dictionary_int__Panel____ctor
            (uVar4,_Method_System_Collections_Generic_Dictionary_int__Action___ctor__);
  *(undefined8 *)(this + 0x38) /*stateBeginCallbackMap*/ = uVar4;
  uVar4 = func_0x00876b7c(_System_Collections_Generic_Dictionary_int__Action__TypeInfo);
  System_Collections_Generic_Dictionary_int__Panel____ctor
            (uVar4,_Method_System_Collections_Generic_Dictionary_int__Action___ctor__);
  *(undefined8 *)(this + 0x40) /*stateEndCallbackMap*/ = uVar4;
  uVar4 = *(undefined8 *)(this + 0x48) /*_animator*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Object__op_Equality(uVar4,0,0);
  if ((uVar2 & 1) != 0) {
    return;
  }
  if (*(long *)(this + 0x48) /*_animator*/ != 0) {
    uVar1 = UnityEngine_Animator__get_layerCount(*(long *)(this + 0x48) /*_animator*/,0);
    uVar4 = func_0x00876ac4(_UnityEngine_AnimatorTransitionInfo___TypeInfo,uVar1);
    *(undefined8 *)(this + 0x18) /*previousTransitions*/ = uVar4;
    if (*(long *)(this + 0x48) /*_animator*/ != 0) {
      uVar1 = UnityEngine_Animator__get_layerCount(*(long *)(this + 0x48) /*_animator*/,0);
      uVar4 = func_0x00876ac4(_UnityEngine_AnimatorStateInfo___TypeInfo,uVar1);
      *(undefined8 *)(this + 0x20) /*previousStates*/ = uVar4;
      return;
    }
  }
LAB_00b207d4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b20a28  Scoutible.Engine.Animation.MecanimEventHandler$$RegisterOnStateBegin
//   void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateBegin (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, System_String_o* stateName, System_String_o* layerName, System_String_array* subControllerNames, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateBegin
               (long this,long callback,long stateName,long layerName,long subControllerNames,
               long method)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  
  lVar2 = Scoutible_Engine_Animation_MecanimEventHandler__GetStatePath
                    (stateName,layerName,subControllerNames,layerName);
  uVar1 = UnityEngine_Animator__StringToHash(lVar2,0);
  lVar2 = *(long *)(this + 0x38) /*stateBeginCallbackMap*/;
  if ((bRam0000000001ad8886 & 1) == 0) {
    func_0x00876ab4(0x301e);
    bRam0000000001ad8886 = 1;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar2,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar3 & 1) == 0) {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,uVar1,callback);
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
                    (lVar2,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar5 = (long *)System_Delegate__Combine(uVar4,callback,0);
  if (plVar5 != (long *)0x0) {
    if (*plVar5 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar5);
    }
  }
  if (lVar2 == 0) {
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



// 00b20bcc  Scoutible.Engine.Animation.MecanimEventHandler$$UnRegisterOnStateBegin
//   void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnStateBegin (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, System_String_o* stateName, System_String_o* layerName, System_String_array* subControllerNames, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnStateBegin
               (long this,long callback,long stateName,long layerName,long subControllerNames,
               long method)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  
  lVar2 = Scoutible_Engine_Animation_MecanimEventHandler__GetStatePath
                    (stateName,layerName,subControllerNames,layerName);
  uVar1 = UnityEngine_Animator__StringToHash(lVar2,0);
  lVar2 = *(long *)(this + 0x38) /*stateBeginCallbackMap*/;
  if ((bRam0000000001ad8887 & 1) == 0) {
    func_0x00876ab4(0x301f);
    bRam0000000001ad8887 = 1;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar2,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar3 & 1) == 0) {
    return;
  }
  uVar4 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar2,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar5 = (long *)System_Delegate__Remove(uVar4,callback,0);
  if (plVar5 != (long *)0x0) {
    if (*plVar5 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar5);
    }
  }
  if (lVar2 == 0) {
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



// 00b20d58  Scoutible.Engine.Animation.MecanimEventHandler$$.ctor
//   void Scoutible_Engine_Animation_MecanimEventHandler___ctor (Scoutible_Engine_Animation_MecanimEventHandler_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler___ctor(long this,long method)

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



// 00b25da0  Scoutible.Engine.Animation.MecanimEventHandler$$get_animator
//   UnityEngine_Animator_o* Scoutible_Engine_Animation_MecanimEventHandler__get_animator (Scoutible_Engine_Animation_MecanimEventHandler_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Animation_MecanimEventHandler__get_animator(long this,long method)

{
  return *(long *)(this + 0x48) /*_animator*/;
}



// 00b25da8  Scoutible.Engine.Animation.MecanimEventHandler$$Update
//   void Scoutible_Engine_Animation_MecanimEventHandler__Update (Scoutible_Engine_Animation_MecanimEventHandler_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__Update(long this,long method)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long extraout_x1;
  long in_x3;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam0000000001ad8883 & 1) == 0) {
    func_0x00876ab4(0x3020);
    bRam0000000001ad8883 = 1;
    method = extraout_x1;
  }
  uVar5 = *(undefined8 *)(this + 0x48) /*_animator*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar3 = UnityEngine_Object__op_Implicit(uVar5,0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  if (*(long *)(this + 0x48) /*_animator*/ != 0) {
    uVar3 = UnityEngine_Animator__get_isInitialized(*(long *)(this + 0x48) /*_animator*/,0);
    if ((uVar3 & 1) == 0) {
      return;
    }
    lVar4 = *(long *)(this + 0x48) /*_animator*/;
    if (lVar4 != 0) {
      uVar3 = 0;
      lVar7 = 0x20;
      lVar8 = 0x20;
      do {
        iVar2 = UnityEngine_Animator__get_layerCount(lVar4,0);
        if ((long)iVar2 <= (long)uVar3) {
          return;
        }
        if (*(long *)(this + 0x48) /*_animator*/ == 0) break;
        UnityEngine_Animator__GetAnimatorTransitionInfo
                  (&uStack_b0,*(long *)(this + 0x48) /*_animator*/,uVar3 & 0xffffffff,0);
        uStack_58 = uStack_a8;
        uStack_60 = uStack_b0;
        uStack_48 = uStack_98;
        uStack_50 = uStack_a0;
        if (*(long *)(this + 0x48) /*_animator*/ == 0) break;
        UnityEngine_Animator__GetCurrentAnimatorStateInfo
                  (&uStack_e0,*(long *)(this + 0x48) /*_animator*/,uVar3 & 0xffffffff,0);
        uStack_70 = uStack_c0;
        uStack_88 = uStack_d8;
        uStack_90 = uStack_e0;
        uStack_78 = uStack_c8;
        uStack_80 = uStack_d0;
        lVar4 = *(long *)(this + 0x18) /*previousTransitions*/;
        if (lVar4 == 0) break;
        if (*(uint *)(lVar4 + 0x18) <= uVar3) {
LAB_00b26040:
          uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar5,0);
        }
        iVar2 = func_0x0130062c(lVar4 + lVar7,0);
        lVar4 = func_0x0130062c(&uStack_60,0);
        if ((int)lVar4 != iVar2) {
          Scoutible_Engine_Animation_MecanimEventHandler__InvokeCallback
                    (lVar4,*(long *)(this + 0x30) /*transitionEndCallbackMap*/,iVar2,in_x3);
          lVar6 = *(long *)(this + 0x28) /*transitionBeginCallbackMap*/;
          lVar4 = func_0x0130062c(&uStack_60,0);
          Scoutible_Engine_Animation_MecanimEventHandler__InvokeCallback
                    (lVar4,lVar6,(int)lVar4,in_x3);
          lVar4 = *(long *)(this + 0x18) /*previousTransitions*/;
          uStack_d8 = uStack_58;
          uStack_e0 = uStack_60;
          uStack_c8 = uStack_48;
          uStack_d0 = uStack_50;
          if (lVar4 == 0) break;
          if (*(uint *)(lVar4 + 0x18) <= uVar3) goto LAB_00b26040;
          puVar1 = (undefined8 *)(lVar4 + lVar7);
          puVar1[1] = uStack_58;
          *puVar1 = uStack_60;
          puVar1[3] = uStack_48;
          puVar1[2] = uStack_50;
        }
        lVar4 = *(long *)(this + 0x20) /*previousStates*/;
        if (lVar4 == 0) break;
        if (*(uint *)(lVar4 + 0x18) <= uVar3) goto LAB_00b26040;
        iVar2 = func_0x01300614(lVar4 + lVar8,0);
        lVar4 = func_0x01300614(&uStack_90,0);
        if ((int)lVar4 != iVar2) {
          Scoutible_Engine_Animation_MecanimEventHandler__InvokeCallback
                    (lVar4,*(long *)(this + 0x40) /*stateEndCallbackMap*/,iVar2,in_x3);
          lVar6 = *(long *)(this + 0x38) /*stateBeginCallbackMap*/;
          lVar4 = func_0x01300614(&uStack_90,0);
          Scoutible_Engine_Animation_MecanimEventHandler__InvokeCallback
                    (lVar4,lVar6,(int)lVar4,in_x3);
          lVar4 = *(long *)(this + 0x20) /*previousStates*/;
          uStack_c0 = uStack_70;
          uStack_d8 = uStack_88;
          uStack_e0 = uStack_90;
          uStack_c8 = uStack_78;
          uStack_d0 = uStack_80;
          if (lVar4 == 0) break;
          if (*(uint *)(lVar4 + 0x18) <= uVar3) goto LAB_00b26040;
          puVar1 = (undefined8 *)(lVar4 + lVar8);
          *(undefined4 *)(puVar1 + 4) = uStack_70;
          puVar1[1] = uStack_88;
          *puVar1 = uStack_90;
          puVar1[3] = uStack_78;
          puVar1[2] = uStack_80;
        }
        lVar4 = *(long *)(this + 0x48) /*_animator*/;
        uVar3 = uVar3 + 1;
        lVar8 = lVar8 + 0x24;
        lVar7 = lVar7 + 0x20;
      } while (lVar4 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b25e2c  Scoutible.Engine.Animation.MecanimEventHandler$$UpdateMecanimCallbacks
//   void Scoutible_Engine_Animation_MecanimEventHandler__UpdateMecanimCallbacks (Scoutible_Engine_Animation_MecanimEventHandler_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__UpdateMecanimCallbacks(long this,long method)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long in_x3;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  if (*(long *)(this + 0x48) /*_animator*/ != 0) {
    uVar3 = UnityEngine_Animator__get_isInitialized(*(long *)(this + 0x48) /*_animator*/,0);
    if ((uVar3 & 1) == 0) {
      return;
    }
    lVar4 = *(long *)(this + 0x48) /*_animator*/;
    if (lVar4 != 0) {
      uVar3 = 0;
      lVar7 = 0x20;
      lVar8 = 0x20;
      do {
        iVar2 = UnityEngine_Animator__get_layerCount(lVar4,0);
        if ((long)iVar2 <= (long)uVar3) {
          return;
        }
        if (*(long *)(this + 0x48) /*_animator*/ == 0) break;
        UnityEngine_Animator__GetAnimatorTransitionInfo
                  (&uStack_b0,*(long *)(this + 0x48) /*_animator*/,uVar3 & 0xffffffff,0);
        uStack_58 = uStack_a8;
        uStack_60 = uStack_b0;
        uStack_48 = uStack_98;
        uStack_50 = uStack_a0;
        if (*(long *)(this + 0x48) /*_animator*/ == 0) break;
        UnityEngine_Animator__GetCurrentAnimatorStateInfo
                  (&uStack_e0,*(long *)(this + 0x48) /*_animator*/,uVar3 & 0xffffffff,0);
        uStack_70 = uStack_c0;
        uStack_88 = uStack_d8;
        uStack_90 = uStack_e0;
        uStack_78 = uStack_c8;
        uStack_80 = uStack_d0;
        lVar4 = *(long *)(this + 0x18) /*previousTransitions*/;
        if (lVar4 == 0) break;
        if (*(uint *)(lVar4 + 0x18) <= uVar3) {
LAB_00b26040:
          uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar5,0);
        }
        iVar2 = func_0x0130062c(lVar4 + lVar7,0);
        lVar4 = func_0x0130062c(&uStack_60,0);
        if ((int)lVar4 != iVar2) {
          Scoutible_Engine_Animation_MecanimEventHandler__InvokeCallback
                    (lVar4,*(long *)(this + 0x30) /*transitionEndCallbackMap*/,iVar2,in_x3);
          lVar6 = *(long *)(this + 0x28) /*transitionBeginCallbackMap*/;
          lVar4 = func_0x0130062c(&uStack_60,0);
          Scoutible_Engine_Animation_MecanimEventHandler__InvokeCallback
                    (lVar4,lVar6,(int)lVar4,in_x3);
          lVar4 = *(long *)(this + 0x18) /*previousTransitions*/;
          uStack_d8 = uStack_58;
          uStack_e0 = uStack_60;
          uStack_c8 = uStack_48;
          uStack_d0 = uStack_50;
          if (lVar4 == 0) break;
          if (*(uint *)(lVar4 + 0x18) <= uVar3) goto LAB_00b26040;
          puVar1 = (undefined8 *)(lVar4 + lVar7);
          puVar1[1] = uStack_58;
          *puVar1 = uStack_60;
          puVar1[3] = uStack_48;
          puVar1[2] = uStack_50;
        }
        lVar4 = *(long *)(this + 0x20) /*previousStates*/;
        if (lVar4 == 0) break;
        if (*(uint *)(lVar4 + 0x18) <= uVar3) goto LAB_00b26040;
        iVar2 = func_0x01300614(lVar4 + lVar8,0);
        lVar4 = func_0x01300614(&uStack_90,0);
        if ((int)lVar4 != iVar2) {
          Scoutible_Engine_Animation_MecanimEventHandler__InvokeCallback
                    (lVar4,*(long *)(this + 0x40) /*stateEndCallbackMap*/,iVar2,in_x3);
          lVar6 = *(long *)(this + 0x38) /*stateBeginCallbackMap*/;
          lVar4 = func_0x01300614(&uStack_90,0);
          Scoutible_Engine_Animation_MecanimEventHandler__InvokeCallback
                    (lVar4,lVar6,(int)lVar4,in_x3);
          lVar4 = *(long *)(this + 0x20) /*previousStates*/;
          uStack_c0 = uStack_70;
          uStack_d8 = uStack_88;
          uStack_e0 = uStack_90;
          uStack_c8 = uStack_78;
          uStack_d0 = uStack_80;
          if (lVar4 == 0) break;
          if (*(uint *)(lVar4 + 0x18) <= uVar3) goto LAB_00b26040;
          puVar1 = (undefined8 *)(lVar4 + lVar8);
          *(undefined4 *)(puVar1 + 4) = uStack_70;
          puVar1[1] = uStack_88;
          *puVar1 = uStack_90;
          puVar1[3] = uStack_78;
          puVar1[2] = uStack_80;
        }
        lVar4 = *(long *)(this + 0x48) /*_animator*/;
        uVar3 = uVar3 + 1;
        lVar8 = lVar8 + 0x24;
        lVar7 = lVar7 + 0x20;
      } while (lVar4 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2604c  Scoutible.Engine.Animation.MecanimEventHandler$$GetTransitionPathHash
//   int32_t Scoutible_Engine_Animation_MecanimEventHandler__GetTransitionPathHash (System_String_o* fromStateName, System_String_o* toStateName, System_String_o* layerName, System_String_array* subControllerNames, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Animation_MecanimEventHandler__GetTransitionPathHash
              (long fromStateName,long toStateName,long layerName,long subControllerNames,
              long method)

{
  int iVar1;
  long lVar2;
  
  lVar2 = Scoutible_Engine_Animation_MecanimEventHandler__GetTransitionPath
                    (fromStateName,toStateName,layerName,subControllerNames,method);
  if (pcRam0000000001adefa8 == (code *)0x0) {
    pcRam0000000001adefa8 = (code *)func_0x00876a68(&UNK_01491ed9);
  }
                    /* WARNING: Could not recover jumptable at 0x012ffd30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*pcRam0000000001adefa8)(lVar2);
  return iVar1;
}



// 00b26064  Scoutible.Engine.Animation.MecanimEventHandler$$GetTransitionPath
//   System_String_o* Scoutible_Engine_Animation_MecanimEventHandler__GetTransitionPath (System_String_o* fromStateName, System_String_o* toStateName, System_String_o* layerName, System_String_array* subControllerNames, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Animation_MecanimEventHandler__GetTransitionPath
               (long fromStateName,long toStateName,long layerName,long subControllerNames,
               long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar2 = subControllerNames;
  if ((bRam0000000001ad8884 & 1) == 0) {
    func_0x00876ab4(0x301c);
    bRam0000000001ad8884 = 1;
  }
  lVar1 = Scoutible_Engine_Animation_MecanimEventHandler__GetStatePath
                    (fromStateName,layerName,subControllerNames,lVar2);
  lVar2 = Scoutible_Engine_Animation_MecanimEventHandler__GetStatePath
                    (toStateName,layerName,subControllerNames,lVar2);
  lVar3 = _STR_____;
  if ((bRam0000000001ada92c & 1) == 0) {
    func_0x00876ab4(0x45c5,_STR_____,lVar2,0);
    bRam0000000001ada92c = 1;
  }
  if ((lVar1 != 0) ||
     (lVar4 = **(long **)(_string_TypeInfo + 0xb8), lVar1 = lVar4, lVar3 != 0 || lVar2 != 0)) {
    if (lVar3 == 0) {
      lVar3 = **(long **)(_string_TypeInfo + 0xb8);
    }
    if (lVar2 == 0) {
      lVar2 = **(long **)(_string_TypeInfo + 0xb8);
    }
    if (((lVar1 == 0) || (lVar3 == 0)) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar4 = func_0x0081c794(*(int *)(lVar3 + 0x10) + *(int *)(lVar1 + 0x10) + *(int *)(lVar2 + 0x10)
                           );
    System_String__FillStringChecked(lVar4,0,lVar1);
    System_String__FillStringChecked(lVar4,*(undefined4 *)(lVar1 + 0x10),lVar3);
    System_String__FillStringChecked(lVar4,*(int *)(lVar3 + 0x10) + *(int *)(lVar1 + 0x10),lVar2);
  }
  return lVar4;
}



// 00b260fc  Scoutible.Engine.Animation.MecanimEventHandler$$GetStatePathHash
//   int32_t Scoutible_Engine_Animation_MecanimEventHandler__GetStatePathHash (System_String_o* stateName, System_String_o* layerName, System_String_array* subControllerNames, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Animation_MecanimEventHandler__GetStatePathHash
              (long stateName,long layerName,long subControllerNames,long method)

{
  int iVar1;
  long lVar2;
  
  lVar2 = Scoutible_Engine_Animation_MecanimEventHandler__GetStatePath
                    (stateName,layerName,subControllerNames,method);
  if (pcRam0000000001adefa8 == (code *)0x0) {
    pcRam0000000001adefa8 = (code *)func_0x00876a68(&UNK_01491ed9);
  }
                    /* WARNING: Could not recover jumptable at 0x012ffd30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*pcRam0000000001adefa8)(lVar2);
  return iVar1;
}



// 00b26114  Scoutible.Engine.Animation.MecanimEventHandler$$GetStatePath
//   System_String_o* Scoutible_Engine_Animation_MecanimEventHandler__GetStatePath (System_String_o* stateName, System_String_o* layerName, System_String_array* subControllerNames, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Animation_MecanimEventHandler__GetStatePath
               (long stateName,long layerName,long subControllerNames,long method)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  if ((bRam0000000001ad8885 & 1) == 0) {
    func_0x00876ab4(0x301b);
    bRam0000000001ad8885 = 1;
  }
  plVar2 = (long *)func_0x00876b7c(_System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(plVar2,layerName,0);
  if ((subControllerNames != 0) && (plVar2 != (long *)0x0)) {
    iVar1 = *(int *)(subControllerNames + 0x18);
    lVar3 = System_Text_StringBuilder__Append(plVar2,_STR__,0);
    if (0 < iVar1) {
      uVar5 = 0;
      do {
        if (*(uint *)(subControllerNames + 0x18) <= uVar5) {
          uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar4,0);
        }
        if (lVar3 == 0) goto LAB_00b26220;
        System_Text_StringBuilder__Append
                  (lVar3,*(undefined8 *)(subControllerNames + 0x20 + uVar5 * 8),0);
        iVar1 = *(int *)(subControllerNames + 0x18);
        uVar5 = uVar5 + 1;
        lVar3 = System_Text_StringBuilder__Append(plVar2,_STR__,0);
      } while ((long)uVar5 < (long)iVar1);
    }
    if (lVar3 != 0) {
      System_Text_StringBuilder__Append(lVar3,stateName,0);
                    /* WARNING: Could not recover jumptable at 0x00b2621c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar3 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
      return lVar3;
    }
  }
LAB_00b26220:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b26230  Scoutible.Engine.Animation.MecanimEventHandler$$RegisterOnTransitionBegin
//   void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnTransitionBegin (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, int32_t transitionPathHash, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnTransitionBegin
               (long this,long callback,int transitionPathHash,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *(long *)(this + 0x28) /*transitionBeginCallbackMap*/;
  if ((bRam0000000001ad8886 & 1) == 0) {
    func_0x00876ab4(0x301e);
    bRam0000000001ad8886 = 1;
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar4,transitionPathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar1 & 1) == 0) {
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,transitionPathHash,callback);
    }
                    /* WARNING: Could not recover jumptable at 0x0119bf34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)
                (*(long *)(*(long *)(
                                    _Method_System_Collections_Generic_Dictionary_int__Action__Add__
                                    + 0x18) + 0xc0) + 0x90))();
    return;
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar4,transitionPathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar3 = (long *)System_Delegate__Combine(uVar2,callback,0);
  if (plVar3 != (long *)0x0) {
    if (*plVar3 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar3);
    }
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,transitionPathHash);
  }
                    /* WARNING: Could not recover jumptable at 0x0119bf0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_int__Action__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b26240  Scoutible.Engine.Animation.MecanimEventHandler$$RegisterCallback
//   void Scoutible_Engine_Animation_MecanimEventHandler__RegisterCallback (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Collections_Generic_Dictionary_int__Action__o* dictionary, int32_t animHash, System_Action_o* callback, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__RegisterCallback
               (long this,long dictionary,int animHash,long callback,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  
  if ((bRam0000000001ad8886 & 1) == 0) {
    this = func_0x00876ab4(0x301e);
    bRam0000000001ad8886 = 1;
  }
  if (dictionary == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(this);
  }
  uVar1 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (dictionary,animHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar1 & 1) == 0) {
    if (dictionary == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,animHash,callback);
    }
                    /* WARNING: Could not recover jumptable at 0x0119bf34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)
                (*(long *)(*(long *)(
                                    _Method_System_Collections_Generic_Dictionary_int__Action__Add__
                                    + 0x18) + 0xc0) + 0x90))();
    return;
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (dictionary,animHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar3 = (long *)System_Delegate__Combine(uVar2,callback,0);
  if (plVar3 != (long *)0x0) {
    if (*plVar3 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar3);
    }
  }
  if (dictionary == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,animHash);
  }
                    /* WARNING: Could not recover jumptable at 0x0119bf0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_int__Action__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b2633c  Scoutible.Engine.Animation.MecanimEventHandler$$UnRegisterOnTransitionBegin
//   void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnTransitionBegin (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, int32_t transitionPathHash, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnTransitionBegin
               (long this,long callback,int transitionPathHash,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *(long *)(this + 0x28) /*transitionBeginCallbackMap*/;
  if ((bRam0000000001ad8887 & 1) == 0) {
    func_0x00876ab4(0x301f);
    bRam0000000001ad8887 = 1;
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar4,transitionPathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar1 & 1) == 0) {
    return;
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar4,transitionPathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar3 = (long *)System_Delegate__Remove(uVar2,callback,0);
  if (plVar3 != (long *)0x0) {
    if (*plVar3 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar3);
    }
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,transitionPathHash);
  }
                    /* WARNING: Could not recover jumptable at 0x0119bf0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_int__Action__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b2634c  Scoutible.Engine.Animation.MecanimEventHandler$$UnRegisterCallback
//   void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterCallback (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Collections_Generic_Dictionary_int__Action__o* dictionary, int32_t animHash, System_Action_o* callback, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterCallback
               (long this,long dictionary,int animHash,long callback,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  
  if ((bRam0000000001ad8887 & 1) == 0) {
    this = func_0x00876ab4(0x301f);
    bRam0000000001ad8887 = 1;
  }
  if (dictionary == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(this);
  }
  uVar1 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (dictionary,animHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar1 & 1) == 0) {
    return;
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (dictionary,animHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar3 = (long *)System_Delegate__Remove(uVar2,callback,0);
  if (plVar3 != (long *)0x0) {
    if (*plVar3 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar3);
    }
  }
  if (dictionary == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,animHash);
  }
                    /* WARNING: Could not recover jumptable at 0x0119bf0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_int__Action__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b26430  Scoutible.Engine.Animation.MecanimEventHandler$$RegisterOnTransitionEnd
//   void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnTransitionEnd (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, int32_t transitionPathHash, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnTransitionEnd
               (long this,long callback,int transitionPathHash,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *(long *)(this + 0x30) /*transitionEndCallbackMap*/;
  if ((bRam0000000001ad8886 & 1) == 0) {
    func_0x00876ab4(0x301e);
    bRam0000000001ad8886 = 1;
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar4,transitionPathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar1 & 1) == 0) {
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,transitionPathHash,callback);
    }
                    /* WARNING: Could not recover jumptable at 0x0119bf34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)
                (*(long *)(*(long *)(
                                    _Method_System_Collections_Generic_Dictionary_int__Action__Add__
                                    + 0x18) + 0xc0) + 0x90))();
    return;
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar4,transitionPathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar3 = (long *)System_Delegate__Combine(uVar2,callback,0);
  if (plVar3 != (long *)0x0) {
    if (*plVar3 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar3);
    }
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,transitionPathHash);
  }
                    /* WARNING: Could not recover jumptable at 0x0119bf0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_int__Action__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b26440  Scoutible.Engine.Animation.MecanimEventHandler$$UnRegisterOnTransitionEnd
//   void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnTransitionEnd (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, int32_t transitionPathHash, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnTransitionEnd
               (long this,long callback,int transitionPathHash,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *(long *)(this + 0x30) /*transitionEndCallbackMap*/;
  if ((bRam0000000001ad8887 & 1) == 0) {
    func_0x00876ab4(0x301f);
    bRam0000000001ad8887 = 1;
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar4,transitionPathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar1 & 1) == 0) {
    return;
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar4,transitionPathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar3 = (long *)System_Delegate__Remove(uVar2,callback,0);
  if (plVar3 != (long *)0x0) {
    if (*plVar3 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar3);
    }
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,transitionPathHash);
  }
                    /* WARNING: Could not recover jumptable at 0x0119bf0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_int__Action__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b26450  Scoutible.Engine.Animation.MecanimEventHandler$$RegisterOnStateBegin
//   void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateBegin (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, int32_t statePathHash, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateBegin
               (long this,long callback,int statePathHash,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *(long *)(this + 0x38) /*stateBeginCallbackMap*/;
  if ((bRam0000000001ad8886 & 1) == 0) {
    func_0x00876ab4(0x301e);
    bRam0000000001ad8886 = 1;
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar4,statePathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar1 & 1) == 0) {
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,statePathHash,callback);
    }
                    /* WARNING: Could not recover jumptable at 0x0119bf34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)
                (*(long *)(*(long *)(
                                    _Method_System_Collections_Generic_Dictionary_int__Action__Add__
                                    + 0x18) + 0xc0) + 0x90))();
    return;
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar4,statePathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar3 = (long *)System_Delegate__Combine(uVar2,callback,0);
  if (plVar3 != (long *)0x0) {
    if (*plVar3 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar3);
    }
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,statePathHash);
  }
                    /* WARNING: Could not recover jumptable at 0x0119bf0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_int__Action__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b26460  Scoutible.Engine.Animation.MecanimEventHandler$$UnRegisterOnStateBegin
//   void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnStateBegin (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, int32_t statePathHash, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnStateBegin
               (long this,long callback,int statePathHash,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *(long *)(this + 0x38) /*stateBeginCallbackMap*/;
  if ((bRam0000000001ad8887 & 1) == 0) {
    func_0x00876ab4(0x301f);
    bRam0000000001ad8887 = 1;
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar4,statePathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar1 & 1) == 0) {
    return;
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar4,statePathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar3 = (long *)System_Delegate__Remove(uVar2,callback,0);
  if (plVar3 != (long *)0x0) {
    if (*plVar3 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar3);
    }
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,statePathHash);
  }
                    /* WARNING: Could not recover jumptable at 0x0119bf0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_int__Action__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b26470  Scoutible.Engine.Animation.MecanimEventHandler$$RegisterOnStateEnd
//   void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateEnd (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, int32_t statePathHash, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateEnd
               (long this,long callback,int statePathHash,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *(long *)(this + 0x40) /*stateEndCallbackMap*/;
  if ((bRam0000000001ad8886 & 1) == 0) {
    func_0x00876ab4(0x301e);
    bRam0000000001ad8886 = 1;
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar4,statePathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar1 & 1) == 0) {
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,statePathHash,callback);
    }
                    /* WARNING: Could not recover jumptable at 0x0119bf34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)
                (*(long *)(*(long *)(
                                    _Method_System_Collections_Generic_Dictionary_int__Action__Add__
                                    + 0x18) + 0xc0) + 0x90))();
    return;
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar4,statePathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar3 = (long *)System_Delegate__Combine(uVar2,callback,0);
  if (plVar3 != (long *)0x0) {
    if (*plVar3 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar3);
    }
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,statePathHash);
  }
                    /* WARNING: Could not recover jumptable at 0x0119bf0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_int__Action__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b26480  Scoutible.Engine.Animation.MecanimEventHandler$$UnRegisterOnStateEnd
//   void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnStateEnd (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, int32_t statePathHash, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnStateEnd
               (long this,long callback,int statePathHash,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *(long *)(this + 0x40) /*stateEndCallbackMap*/;
  if ((bRam0000000001ad8887 & 1) == 0) {
    func_0x00876ab4(0x301f);
    bRam0000000001ad8887 = 1;
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar4,statePathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar1 & 1) == 0) {
    return;
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar4,statePathHash,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar3 = (long *)System_Delegate__Remove(uVar2,callback,0);
  if (plVar3 != (long *)0x0) {
    if (*plVar3 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar3);
    }
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,statePathHash);
  }
                    /* WARNING: Could not recover jumptable at 0x0119bf0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_int__Action__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 00b26490  Scoutible.Engine.Animation.MecanimEventHandler$$RegisterOnTransitionBegin
//   void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnTransitionBegin (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, System_String_o* fromStateName, System_String_o* toStateName, System_String_o* layerName, System_String_array* subControllerNames, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnTransitionBegin
               (long this,long callback,long fromStateName,long toStateName,long layerName,
               long subControllerNames,long method)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  
  lVar5 = Scoutible_Engine_Animation_MecanimEventHandler__GetTransitionPath
                    (fromStateName,toStateName,layerName,subControllerNames,layerName);
  uVar1 = UnityEngine_Animator__StringToHash(lVar5,0);
  lVar5 = *(long *)(this + 0x28) /*transitionBeginCallbackMap*/;
  if ((bRam0000000001ad8886 & 1) == 0) {
    func_0x00876ab4(0x301e);
    bRam0000000001ad8886 = 1;
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar5,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar2 & 1) == 0) {
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,uVar1,callback);
    }
                    /* WARNING: Could not recover jumptable at 0x0119bf34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)
                (*(long *)(*(long *)(
                                    _Method_System_Collections_Generic_Dictionary_int__Action__Add__
                                    + 0x18) + 0xc0) + 0x90))();
    return;
  }
  uVar3 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar5,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar4 = (long *)System_Delegate__Combine(uVar3,callback,0);
  if (plVar4 != (long *)0x0) {
    if (*plVar4 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar4);
    }
  }
  if (lVar5 == 0) {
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



// 00b264d8  Scoutible.Engine.Animation.MecanimEventHandler$$UnRegisterOnTransitionBegin
//   void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnTransitionBegin (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, System_String_o* fromStateName, System_String_o* toStateName, System_String_o* layerName, System_String_array* subControllerNames, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnTransitionBegin
               (long this,long callback,long fromStateName,long toStateName,long layerName,
               long subControllerNames,long method)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  
  lVar5 = Scoutible_Engine_Animation_MecanimEventHandler__GetTransitionPath
                    (fromStateName,toStateName,layerName,subControllerNames,layerName);
  uVar1 = UnityEngine_Animator__StringToHash(lVar5,0);
  lVar5 = *(long *)(this + 0x28) /*transitionBeginCallbackMap*/;
  if ((bRam0000000001ad8887 & 1) == 0) {
    func_0x00876ab4(0x301f);
    bRam0000000001ad8887 = 1;
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar5,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar2 & 1) == 0) {
    return;
  }
  uVar3 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar5,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar4 = (long *)System_Delegate__Remove(uVar3,callback,0);
  if (plVar4 != (long *)0x0) {
    if (*plVar4 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar4);
    }
  }
  if (lVar5 == 0) {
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



// 00b26520  Scoutible.Engine.Animation.MecanimEventHandler$$RegisterOnTransitionEnd
//   void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnTransitionEnd (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, System_String_o* fromStateName, System_String_o* toStateName, System_String_o* layerName, System_String_array* subControllerNames, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnTransitionEnd
               (long this,long callback,long fromStateName,long toStateName,long layerName,
               long subControllerNames,long method)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  
  lVar5 = Scoutible_Engine_Animation_MecanimEventHandler__GetTransitionPath
                    (fromStateName,toStateName,layerName,subControllerNames,layerName);
  uVar1 = UnityEngine_Animator__StringToHash(lVar5,0);
  lVar5 = *(long *)(this + 0x30) /*transitionEndCallbackMap*/;
  if ((bRam0000000001ad8886 & 1) == 0) {
    func_0x00876ab4(0x301e);
    bRam0000000001ad8886 = 1;
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar5,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar2 & 1) == 0) {
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,uVar1,callback);
    }
                    /* WARNING: Could not recover jumptable at 0x0119bf34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)
                (*(long *)(*(long *)(
                                    _Method_System_Collections_Generic_Dictionary_int__Action__Add__
                                    + 0x18) + 0xc0) + 0x90))();
    return;
  }
  uVar3 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar5,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar4 = (long *)System_Delegate__Combine(uVar3,callback,0);
  if (plVar4 != (long *)0x0) {
    if (*plVar4 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar4);
    }
  }
  if (lVar5 == 0) {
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



// 00b26568  Scoutible.Engine.Animation.MecanimEventHandler$$UnRegisterOnTransitionEnd
//   void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnTransitionEnd (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, System_String_o* fromStateName, System_String_o* toStateName, System_String_o* layerName, System_String_array* subControllerNames, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnTransitionEnd
               (long this,long callback,long fromStateName,long toStateName,long layerName,
               long subControllerNames,long method)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  
  lVar5 = Scoutible_Engine_Animation_MecanimEventHandler__GetTransitionPath
                    (fromStateName,toStateName,layerName,subControllerNames,layerName);
  uVar1 = UnityEngine_Animator__StringToHash(lVar5,0);
  lVar5 = *(long *)(this + 0x30) /*transitionEndCallbackMap*/;
  if ((bRam0000000001ad8887 & 1) == 0) {
    func_0x00876ab4(0x301f);
    bRam0000000001ad8887 = 1;
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar5,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar2 & 1) == 0) {
    return;
  }
  uVar3 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar5,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar4 = (long *)System_Delegate__Remove(uVar3,callback,0);
  if (plVar4 != (long *)0x0) {
    if (*plVar4 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar4);
    }
  }
  if (lVar5 == 0) {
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



// 00b265b0  Scoutible.Engine.Animation.MecanimEventHandler$$RegisterOnStateEnd
//   void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateEnd (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, System_String_o* stateName, System_String_o* layerName, System_String_array* subControllerNames, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateEnd
               (long this,long callback,long stateName,long layerName,long subControllerNames,
               long method)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  
  lVar5 = Scoutible_Engine_Animation_MecanimEventHandler__GetStatePath
                    (stateName,layerName,subControllerNames,layerName);
  uVar1 = UnityEngine_Animator__StringToHash(lVar5,0);
  lVar5 = *(long *)(this + 0x40) /*stateEndCallbackMap*/;
  if ((bRam0000000001ad8886 & 1) == 0) {
    func_0x00876ab4(0x301e);
    bRam0000000001ad8886 = 1;
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar5,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar2 & 1) == 0) {
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,uVar1,callback);
    }
                    /* WARNING: Could not recover jumptable at 0x0119bf34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)
                (*(long *)(*(long *)(
                                    _Method_System_Collections_Generic_Dictionary_int__Action__Add__
                                    + 0x18) + 0xc0) + 0x90))();
    return;
  }
  uVar3 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar5,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar4 = (long *)System_Delegate__Combine(uVar3,callback,0);
  if (plVar4 != (long *)0x0) {
    if (*plVar4 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar4);
    }
  }
  if (lVar5 == 0) {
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



// 00b265f4  Scoutible.Engine.Animation.MecanimEventHandler$$UnRegisterOnStateEnd
//   void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnStateEnd (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Action_o* callback, System_String_o* stateName, System_String_o* layerName, System_String_array* subControllerNames, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnStateEnd
               (long this,long callback,long stateName,long layerName,long subControllerNames,
               long method)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  
  lVar5 = Scoutible_Engine_Animation_MecanimEventHandler__GetStatePath
                    (stateName,layerName,subControllerNames,layerName);
  uVar1 = UnityEngine_Animator__StringToHash(lVar5,0);
  lVar5 = *(long *)(this + 0x40) /*stateEndCallbackMap*/;
  if ((bRam0000000001ad8887 & 1) == 0) {
    func_0x00876ab4(0x301f);
    bRam0000000001ad8887 = 1;
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                    (lVar5,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__ContainsKey__);
  if ((uVar2 & 1) == 0) {
    return;
  }
  uVar3 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                    (lVar5,uVar1,
                     _Method_System_Collections_Generic_Dictionary_int__Action__get_Item__);
  plVar4 = (long *)System_Delegate__Remove(uVar3,callback,0);
  if (plVar4 != (long *)0x0) {
    if (*plVar4 != _System_Action_TypeInfo) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(plVar4);
    }
  }
  if (lVar5 == 0) {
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



// 00b26638  Scoutible.Engine.Animation.MecanimEventHandler$$InvokeCallback
//   void Scoutible_Engine_Animation_MecanimEventHandler__InvokeCallback (Scoutible_Engine_Animation_MecanimEventHandler_o* this, System_Collections_Generic_Dictionary_int__Action__o* dictionary, int32_t animHash, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_MecanimEventHandler__InvokeCallback
               (long this,long dictionary,int animHash,long method)

{
  ulong uVar1;
  long lStack_28;
  
  if ((bRam0000000001ad8888 & 1) == 0) {
    this = func_0x00876ab4(0x301d);
    bRam0000000001ad8888 = 1;
  }
  lStack_28 = 0;
  if (dictionary == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(this);
  }
  uVar1 = System_Collections_Generic_Dictionary_int__Panel___TryGetValue
                    (dictionary,animHash,&lStack_28,
                     _Method_System_Collections_Generic_Dictionary_int__Action__TryGetValue__);
  if (((uVar1 & 1) != 0) && (lStack_28 != 0)) {
    System_Action__Invoke(lStack_28,0);
  }
  return;
}



