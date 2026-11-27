// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Minigames.Common.CurrencyPickup

// 00b20628  Minigames.Common.CurrencyPickup$$Awake
//   void Minigames_Common_CurrencyPickup__Awake (Minigames_Common_CurrencyPickup_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Minigames_Common_CurrencyPickup__Awake(long this,long method)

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



// 00b207d8  Minigames.Common.CurrencyPickup$$NotifyHit
//   void Minigames_Common_CurrencyPickup__NotifyHit (Minigames_Common_CurrencyPickup_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Minigames_Common_CurrencyPickup__NotifyHit(long this,long method)

{
  long __this_00;
  long *plVar1;
  long lVar2;
  long *__this_01;
  long *plVar3;
  undefined8 uVar4;
  long sceneName;
  undefined8 *puVar5;
  long extraout_x1;
  long method_00;
  long obj;
  ulong uVar6;
  int *piVar7;
  long __this_02;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  if ((bRam0000000001ad882e & 1) == 0) {
    func_0x00876ab4(0x1320);
    bRam0000000001ad882e = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecc,method);
    cRam0000000001ad723f = '\x01';
  }
  __this_02 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  sceneName = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
  lVar2 = _STR_item_acquire;
  if (__this_02 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  obj = *(long *)(this + 0x50) /*id*/;
  __this_00 = __this_02;
  method_00 = obj;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    __this_00 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (__this_00,lVar2,sceneName,method_00);
  if (obj != 0) {
    lVar2 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar1,obj,sceneName);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_value,lVar2,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar9 = System_String__op_Equality(*(undefined8 *)(__this_02 + 0x20),_STR_,0);
  if ((auVar9._0_8_ & 1) == 0) {
    lVar2 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_02,auVar9._8_8_);
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar2,*(undefined8 *)(*plVar1 + 0x1b8));
      if (*(long *)(__this_02 + 0x50) != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(__this_02 + 0x50),plVar1,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(__this_02 + 0x50) != 0) {
          if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) < *(int *)(__this_02 + 0x30)) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(__this_02 + 0x50) != 0) {
            if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) == 0) {
              return;
            }
            plVar1 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
            lVar2 = *(long *)(__this_02 + 0x50);
            if (lVar2 != 0) {
              uVar6 = 0;
              do {
                if ((long)(int)*(uint *)(lVar2 + 0x18) <= (long)uVar6) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar2,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  __this_01 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_01,0);
                  lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_02 + 0x20),0);
                  if (__this_01 != (long *)0x0) {
                    (**(code **)(*__this_01 + 0x1b0))
                              (__this_01,_STR_user_id,lVar2,*(undefined8 *)(*__this_01 + 0x1b8));
                    plVar3 = (long *)(**(code **)(*__this_01 + 0x1a0))
                                               (__this_01,_STR_message_id,
                                                *(undefined8 *)(*__this_01 + 0x1a8));
                    if (plVar3 != (long *)0x0) {
                      (**(code **)(*plVar3 + 0x290))
                                (plVar3,*(undefined4 *)(__this_02 + 0x60),
                                 *(undefined8 *)(*plVar3 + 0x298));
                      (**(code **)(*__this_01 + 0x1b0))
                                (__this_01,_STR_events,plVar1,*(undefined8 *)(*__this_01 + 0x1b8));
                      *(int *)(__this_02 + 0x60) = *(int *)(__this_02 + 0x60) + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(__this_02 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(__this_02 + 0x58),__this_01,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar1 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
                      lVar2 = *(long *)(__this_02 + 0x58);
                      if (lVar2 == 0) goto LAB_0097b758;
                      uVar6 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar2 + 0x18) <= uVar6) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar1 == (long *)0x0) break;
                (**(code **)(*plVar1 + 0x1f0))
                          (plVar1,*(undefined8 *)(*(long *)(lVar2 + 0x10) + uVar6 * 8 + 0x20),
                           *(undefined8 *)(*plVar1 + 0x1f8));
                lVar2 = *(long *)(__this_02 + 0x50);
                uVar6 = uVar6 + 1;
              } while (lVar2 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar1 != (long *)0x0) {
    lVar2 = (**(code **)(*plVar1 + 0x1a0))(plVar1,_STR_event_type,*(undefined8 *)(*plVar1 + 0x1a8));
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
    uVar4 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar2,0);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo);
    }
    if ((bRam0000000001adb036 & 1) == 0) {
      func_0x00876ab4(0x156c,0);
      bRam0000000001adb036 = 1;
    }
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar1 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar2 = *plVar1;
    if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
      uVar6 = 0;
      piVar7 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar5 = (undefined8 *)(lVar2 + (ulong)(*piVar7 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar6 = uVar6 + 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar2 + 0x126));
    }
    puVar5 = (undefined8 *)func_0x00828490(plVar1,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar5)(plVar1,2,uVar4,puVar5[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar2 + 0x18) <= uVar6) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar1 == (long *)0x0) break;
    (**(code **)(*plVar1 + 0x1f0))
              (plVar1,*(undefined8 *)(*(long *)(lVar2 + 0x10) + uVar6 * 8 + 0x20),
               *(undefined8 *)(*plVar1 + 0x1f8));
    lVar2 = *(long *)(__this_02 + 0x58);
    uVar6 = uVar6 + 1;
    if (lVar2 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar2 + 0x18) <= (long)uVar6) {
      if (plVar1 != (long *)0x0) {
        uVar8 = *(undefined8 *)(__this_02 + 0x38);
        uVar4 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar8,uVar4,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(__this_02 + 0x40),*(undefined4 *)(__this_02 + 0x60),0);
        if (pcRam0000000001adbe38 == (code *)0x0) {
          pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
        }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adbe38)();
        return;
      }
      break;
    }
  }
LAB_0097b758:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b20880  Minigames.Common.CurrencyPickup$$Collect
//   void Minigames_Common_CurrencyPickup__Collect (Minigames_Common_CurrencyPickup_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Minigames_Common_CurrencyPickup__Collect(long this,long method)

{
  ushort uVar1;
  long __this_00;
  long *plVar2;
  long *__this_01;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  long method_00;
  long obj;
  long in_x5;
  int *piVar9;
  undefined8 uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  if ((bRam0000000001ad882f & 1) == 0) {
    func_0x00876ab4(0x131d);
    bRam0000000001ad882f = 1;
  }
  lVar5 = UnityEngine_Component__GetComponentInChildren_object_
                    (this,_Method_UnityEngine_Component_GetComponentInChildren_Collider___);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar6 = UnityEngine_Object__op_Implicit(lVar5,0);
  if ((uVar6 & 1) != 0) {
    if (lVar5 == 0) goto LAB_00b20a24;
    UnityEngine_Collider__set_enabled(lVar5,0,0);
  }
  lVar7 = func_0x00876b7c(_System_Action_TypeInfo);
  System_Action___ctor
            (lVar7,this,_Method_Minigames_Common_CurrencyPickup_PickupAnim_OnComplete__,0);
  lVar5 = _Method_System_Array_Empty_string___;
  lVar11 = **(long **)(_Method_System_Array_Empty_string___ + 0x30);
  uVar1 = *(ushort *)(lVar11 + 0x12e);
  if ((uVar1 & 1) == 0) {
    func_0x00828290(lVar11);
    uVar1 = *(ushort *)(lVar11 + 0x12e);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    lVar11 = **(long **)(lVar5 + 0x30);
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar11);
    }
    if (*(int *)(lVar11 + 0xe0) == 0) {
      lVar11 = **(long **)(lVar5 + 0x30);
      if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar11);
      }
      func_0x00876b60(lVar11);
    }
  }
  lVar5 = **(long **)(lVar5 + 0x30);
  if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar5);
  }
  Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateBegin
            (this,lVar7,_STR_Dead,_STR_Base_Layer,**(long **)(lVar5 + 0xb8),in_x5);
  if (*(long *)(this + 0x48) /*_animator*/ != 0) {
    UnityEngine_Animator__SetTrigger(*(long *)(this + 0x48) /*_animator*/,_STR_Pickup,0);
    if ((bRam0000000001ad882e & 1) == 0) {
      func_0x00876ab4(0x1320);
      bRam0000000001ad882e = 1;
    }
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecc);
      cRam0000000001ad723f = '\x01';
    }
    lVar11 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar7 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    lVar5 = _STR_item_acquire;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    obj = *(long *)(this + 0x50) /*id*/;
    __this_00 = lVar11;
    method_00 = obj;
    if ((bRam0000000001ad76c4 & 1) == 0) {
      __this_00 = func_0x00876ab4(0x1ebd);
      bRam0000000001ad76c4 = 1;
    }
    plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                               (__this_00,lVar5,lVar7,method_00);
    if (obj != 0) {
      lVar5 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar2,obj,lVar7);
      if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,lVar5,*(undefined8 *)(*plVar2 + 0x1b8));
    }
    if ((bRam0000000001ad76c5 & 1) == 0) {
      func_0x00876ab4(0x1ebe);
      bRam0000000001ad76c5 = 1;
    }
    auVar12 = System_String__op_Equality(*(undefined8 *)(lVar11 + 0x20),_STR_,0);
    if ((auVar12._0_8_ & 1) == 0) {
      lVar5 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar11,auVar12._8_8_);
      lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar5,0);
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_timestamp,lVar5,*(undefined8 *)(*plVar2 + 0x1b8))
        ;
        if (*(long *)(lVar11 + 0x50) != 0) {
          System_Collections_Generic_List_PersistentQueueOperation___Add
                    (*(long *)(lVar11 + 0x50),plVar2,
                     _Method_System_Collections_Generic_List_JSONNode__Add__);
          if (*(long *)(lVar11 + 0x50) != 0) {
            if (*(int *)(*(long *)(lVar11 + 0x50) + 0x18) < *(int *)(lVar11 + 0x30)) {
              return;
            }
            if ((bRam0000000001ad76bf & 1) == 0) {
              func_0x00876ab4(0x1ec6);
              bRam0000000001ad76bf = 1;
            }
            if (*(long *)(lVar11 + 0x50) != 0) {
              if (*(int *)(*(long *)(lVar11 + 0x50) + 0x18) == 0) {
                return;
              }
              plVar2 = (long *)func_0x00876b7c(
                                              _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                              );
              Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar2,0);
              lVar5 = *(long *)(lVar11 + 0x50);
              if (lVar5 != 0) {
                uVar6 = 0;
                do {
                  if ((long)(int)*(uint *)(lVar5 + 0x18) <= (long)uVar6) {
                    System_Collections_Generic_List_PersistentQueueOperation___Clear
                              (lVar5,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                    __this_01 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                    Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_01,0);
                    lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                      (*(long *)(lVar11 + 0x20),0);
                    if (__this_01 != (long *)0x0) {
                      (**(code **)(*__this_01 + 0x1b0))
                                (__this_01,_STR_user_id,lVar5,*(undefined8 *)(*__this_01 + 0x1b8));
                      plVar3 = (long *)(**(code **)(*__this_01 + 0x1a0))
                                                 (__this_01,_STR_message_id,
                                                  *(undefined8 *)(*__this_01 + 0x1a8));
                      if (plVar3 != (long *)0x0) {
                        (**(code **)(*plVar3 + 0x290))
                                  (plVar3,*(undefined4 *)(lVar11 + 0x60),
                                   *(undefined8 *)(*plVar3 + 0x298));
                        (**(code **)(*__this_01 + 0x1b0))
                                  (__this_01,_STR_events,plVar2,*(undefined8 *)(*__this_01 + 0x1b8))
                        ;
                        *(int *)(lVar11 + 0x60) = *(int *)(lVar11 + 0x60) + 1;
                        if ((bRam0000000001ad76cc & 1) == 0) {
                          func_0x00876ab4(0x1eb5);
                          bRam0000000001ad76cc = 1;
                        }
                        if (*(long *)(lVar11 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_00876b84();
                        }
                        System_Collections_Generic_List_PersistentQueueOperation___Add
                                  (*(long *)(lVar11 + 0x58),__this_01,
                                   _Method_System_Collections_Generic_List_JSONNode__Add__);
                        if ((bRam0000000001ad76cf & 1) == 0) {
                          func_0x00876ab4(0x1ec5);
                          bRam0000000001ad76cf = 1;
                        }
                        plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                        Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar2,0);
                        lVar5 = *(long *)(lVar11 + 0x58);
                        if (lVar5 == 0) goto LAB_0097b758;
                        uVar6 = 0;
                        goto LAB_0097b6bc;
                      }
                    }
                    break;
                  }
                  if (*(uint *)(lVar5 + 0x18) <= uVar6) {
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  if (plVar2 == (long *)0x0) break;
                  (**(code **)(*plVar2 + 0x1f0))
                            (plVar2,*(undefined8 *)(*(long *)(lVar5 + 0x10) + uVar6 * 8 + 0x20),
                             *(undefined8 *)(*plVar2 + 0x1f8));
                  lVar5 = *(long *)(lVar11 + 0x50);
                  uVar6 = uVar6 + 1;
                } while (lVar5 != 0);
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
        }
      }
    }
    else if (plVar2 != (long *)0x0) {
      lVar5 = (**(code **)(*plVar2 + 0x1a0))
                        (plVar2,_STR_event_type,*(undefined8 *)(*plVar2 + 0x1a8));
      lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar5,0);
      uVar4 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar5,0);
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Debug_TypeInfo);
      }
      if ((bRam0000000001adb036 & 1) == 0) {
        func_0x00876ab4(0x156c,0);
        bRam0000000001adb036 = 1;
      }
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      plVar2 = (long *)UnityEngine_Debug__get_unityLogger();
      if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar5 = *plVar2;
      if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
        uVar6 = 0;
        piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == _UnityEngine_ILogger_TypeInfo) {
            puVar8 = (undefined8 *)(lVar5 + (ulong)(*piVar9 + 1) * 0x10 + 0x130);
            goto LAB_00ea4978;
          }
          uVar6 = uVar6 + 1;
          piVar9 = piVar9 + 4;
        } while (uVar6 < *(ushort *)(lVar5 + 0x126));
      }
      puVar8 = (undefined8 *)func_0x00828490(plVar2,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar8)(plVar2,2,uVar4,puVar8[1]);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
LAB_00b20a24:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar5 + 0x18) <= uVar6) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar2 == (long *)0x0) break;
    (**(code **)(*plVar2 + 0x1f0))
              (plVar2,*(undefined8 *)(*(long *)(lVar5 + 0x10) + uVar6 * 8 + 0x20),
               *(undefined8 *)(*plVar2 + 0x1f8));
    lVar5 = *(long *)(lVar11 + 0x58);
    uVar6 = uVar6 + 1;
    if (lVar5 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar5 + 0x18) <= (long)uVar6) {
      if (plVar2 != (long *)0x0) {
        uVar10 = *(undefined8 *)(lVar11 + 0x38);
        uVar4 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar10,uVar4,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(lVar11 + 0x40),*(undefined4 *)(lVar11 + 0x60),0);
        if (pcRam0000000001adbe38 == (code *)0x0) {
          pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
        }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adbe38)();
        return;
      }
      break;
    }
  }
LAB_0097b758:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b20a6c  Minigames.Common.CurrencyPickup$$PickupAnim_OnComplete
//   void Minigames_Common_CurrencyPickup__PickupAnim_OnComplete (Minigames_Common_CurrencyPickup_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Minigames_Common_CurrencyPickup__PickupAnim_OnComplete(long this,long method)

{
  ushort uVar1;
  long callback;
  undefined8 uVar2;
  long extraout_x1;
  long in_x5;
  long lVar3;
  long lVar4;
  
  if ((bRam0000000001ad8830 & 1) == 0) {
    func_0x00876ab4(0x1321);
    bRam0000000001ad8830 = 1;
    method = extraout_x1;
  }
  callback = func_0x00876b7c(_System_Action_TypeInfo,method);
  System_Action___ctor
            (callback,this,_Method_Minigames_Common_CurrencyPickup_PickupAnim_OnComplete__,0);
  lVar4 = _Method_System_Array_Empty_string___;
  lVar3 = **(long **)(_Method_System_Array_Empty_string___ + 0x30);
  uVar1 = *(ushort *)(lVar3 + 0x12e);
  if ((uVar1 & 1) == 0) {
    func_0x00828290(lVar3);
    uVar1 = *(ushort *)(lVar3 + 0x12e);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    lVar3 = **(long **)(lVar4 + 0x30);
    if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar3);
    }
    if (*(int *)(lVar3 + 0xe0) == 0) {
      lVar3 = **(long **)(lVar4 + 0x30);
      if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar3);
      }
      func_0x00876b60(lVar3);
    }
  }
  lVar4 = **(long **)(lVar4 + 0x30);
  if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar4);
  }
  Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterOnStateBegin
            (this,callback,_STR_Dead,_STR_Base_Layer,**(long **)(lVar4 + 0xb8),in_x5);
  uVar2 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  if ((bRam0000000001adbb80 & 1) == 0) {
    func_0x00876ab4(0x3519,0);
    bRam0000000001adbb80 = 1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (pcRam0000000001adbb78 == (code *)0x0) {
    pcRam0000000001adbb78 = (code *)func_0x00876a68(&UNK_0146b92a);
  }
                    /* WARNING: Could not recover jumptable at 0x00f4ec38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adbb78)(0,uVar2);
  return;
}



// 00b20c10  Minigames.Common.CurrencyPickup$$FilterHit
//   bool Minigames_Common_CurrencyPickup__FilterHit (Minigames_Common_CurrencyPickup_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Minigames_Common_CurrencyPickup__FilterHit(long this,long other,long method)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  
  if ((bRam0000000001ad8831 & 1) == 0) {
    this = func_0x00876ab4(0x131f);
    bRam0000000001ad8831 = 1;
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



// 00b20c74  Minigames.Common.CurrencyPickup$$OnTriggerEnter
//   void Minigames_Common_CurrencyPickup__OnTriggerEnter (Minigames_Common_CurrencyPickup_o* this, UnityEngine_Collider_o* other, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Minigames_Common_CurrencyPickup__OnTriggerEnter(long this,long other,long method)

{
  ushort uVar1;
  bool bVar2;
  long __this_00;
  long *plVar3;
  long *__this_01;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  long method_00;
  long obj;
  long in_x5;
  int *piVar10;
  undefined8 uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  
  bVar2 = Minigames_Common_CurrencyPickup__FilterHit(this,other,method);
  if (!bVar2) {
    return;
  }
  if ((bRam0000000001ad882f & 1) == 0) {
    func_0x00876ab4(0x131d);
    bRam0000000001ad882f = 1;
  }
  lVar6 = UnityEngine_Component__GetComponentInChildren_object_
                    (this,_Method_UnityEngine_Component_GetComponentInChildren_Collider___);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar7 = UnityEngine_Object__op_Implicit(lVar6,0);
  if ((uVar7 & 1) != 0) {
    if (lVar6 == 0) goto LAB_00b20a24;
    UnityEngine_Collider__set_enabled(lVar6,0,0);
  }
  lVar8 = func_0x00876b7c(_System_Action_TypeInfo);
  System_Action___ctor
            (lVar8,this,_Method_Minigames_Common_CurrencyPickup_PickupAnim_OnComplete__,0);
  lVar6 = _Method_System_Array_Empty_string___;
  lVar12 = **(long **)(_Method_System_Array_Empty_string___ + 0x30);
  uVar1 = *(ushort *)(lVar12 + 0x12e);
  if ((uVar1 & 1) == 0) {
    func_0x00828290(lVar12);
    uVar1 = *(ushort *)(lVar12 + 0x12e);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    lVar12 = **(long **)(lVar6 + 0x30);
    if ((*(byte *)(lVar12 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar12);
    }
    if (*(int *)(lVar12 + 0xe0) == 0) {
      lVar12 = **(long **)(lVar6 + 0x30);
      if ((*(byte *)(lVar12 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar12);
      }
      func_0x00876b60(lVar12);
    }
  }
  lVar6 = **(long **)(lVar6 + 0x30);
  if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar6);
  }
  Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateBegin
            (this,lVar8,_STR_Dead,_STR_Base_Layer,**(long **)(lVar6 + 0xb8),in_x5);
  if (*(long *)(this + 0x48) /*_animator*/ != 0) {
    UnityEngine_Animator__SetTrigger(*(long *)(this + 0x48) /*_animator*/,_STR_Pickup,0);
    if ((bRam0000000001ad882e & 1) == 0) {
      func_0x00876ab4(0x1320);
      bRam0000000001ad882e = 1;
    }
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecc);
      cRam0000000001ad723f = '\x01';
    }
    lVar12 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar8 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    lVar6 = _STR_item_acquire;
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    obj = *(long *)(this + 0x50) /*id*/;
    __this_00 = lVar12;
    method_00 = obj;
    if ((bRam0000000001ad76c4 & 1) == 0) {
      __this_00 = func_0x00876ab4(0x1ebd);
      bRam0000000001ad76c4 = 1;
    }
    plVar3 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                               (__this_00,lVar6,lVar8,method_00);
    if (obj != 0) {
      lVar6 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar3,obj,lVar8);
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      (**(code **)(*plVar3 + 0x1b0))(plVar3,_STR_value,lVar6,*(undefined8 *)(*plVar3 + 0x1b8));
    }
    if ((bRam0000000001ad76c5 & 1) == 0) {
      func_0x00876ab4(0x1ebe);
      bRam0000000001ad76c5 = 1;
    }
    auVar13 = System_String__op_Equality(*(undefined8 *)(lVar12 + 0x20),_STR_,0);
    if ((auVar13._0_8_ & 1) == 0) {
      lVar6 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar12,auVar13._8_8_);
      lVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar6,0);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x1b0))(plVar3,_STR_timestamp,lVar6,*(undefined8 *)(*plVar3 + 0x1b8))
        ;
        if (*(long *)(lVar12 + 0x50) != 0) {
          System_Collections_Generic_List_PersistentQueueOperation___Add
                    (*(long *)(lVar12 + 0x50),plVar3,
                     _Method_System_Collections_Generic_List_JSONNode__Add__);
          if (*(long *)(lVar12 + 0x50) != 0) {
            if (*(int *)(*(long *)(lVar12 + 0x50) + 0x18) < *(int *)(lVar12 + 0x30)) {
              return;
            }
            if ((bRam0000000001ad76bf & 1) == 0) {
              func_0x00876ab4(0x1ec6);
              bRam0000000001ad76bf = 1;
            }
            if (*(long *)(lVar12 + 0x50) != 0) {
              if (*(int *)(*(long *)(lVar12 + 0x50) + 0x18) == 0) {
                return;
              }
              plVar3 = (long *)func_0x00876b7c(
                                              _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                              );
              Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar3,0);
              lVar6 = *(long *)(lVar12 + 0x50);
              if (lVar6 != 0) {
                uVar7 = 0;
                do {
                  if ((long)(int)*(uint *)(lVar6 + 0x18) <= (long)uVar7) {
                    System_Collections_Generic_List_PersistentQueueOperation___Clear
                              (lVar6,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                    __this_01 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                    Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_01,0);
                    lVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                      (*(long *)(lVar12 + 0x20),0);
                    if (__this_01 != (long *)0x0) {
                      (**(code **)(*__this_01 + 0x1b0))
                                (__this_01,_STR_user_id,lVar6,*(undefined8 *)(*__this_01 + 0x1b8));
                      plVar4 = (long *)(**(code **)(*__this_01 + 0x1a0))
                                                 (__this_01,_STR_message_id,
                                                  *(undefined8 *)(*__this_01 + 0x1a8));
                      if (plVar4 != (long *)0x0) {
                        (**(code **)(*plVar4 + 0x290))
                                  (plVar4,*(undefined4 *)(lVar12 + 0x60),
                                   *(undefined8 *)(*plVar4 + 0x298));
                        (**(code **)(*__this_01 + 0x1b0))
                                  (__this_01,_STR_events,plVar3,*(undefined8 *)(*__this_01 + 0x1b8))
                        ;
                        *(int *)(lVar12 + 0x60) = *(int *)(lVar12 + 0x60) + 1;
                        if ((bRam0000000001ad76cc & 1) == 0) {
                          func_0x00876ab4(0x1eb5);
                          bRam0000000001ad76cc = 1;
                        }
                        if (*(long *)(lVar12 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_00876b84();
                        }
                        System_Collections_Generic_List_PersistentQueueOperation___Add
                                  (*(long *)(lVar12 + 0x58),__this_01,
                                   _Method_System_Collections_Generic_List_JSONNode__Add__);
                        if ((bRam0000000001ad76cf & 1) == 0) {
                          func_0x00876ab4(0x1ec5);
                          bRam0000000001ad76cf = 1;
                        }
                        plVar3 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                        Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar3,0);
                        lVar6 = *(long *)(lVar12 + 0x58);
                        if (lVar6 == 0) goto LAB_0097b758;
                        uVar7 = 0;
                        goto LAB_0097b6bc;
                      }
                    }
                    break;
                  }
                  if (*(uint *)(lVar6 + 0x18) <= uVar7) {
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  if (plVar3 == (long *)0x0) break;
                  (**(code **)(*plVar3 + 0x1f0))
                            (plVar3,*(undefined8 *)(*(long *)(lVar6 + 0x10) + uVar7 * 8 + 0x20),
                             *(undefined8 *)(*plVar3 + 0x1f8));
                  lVar6 = *(long *)(lVar12 + 0x50);
                  uVar7 = uVar7 + 1;
                } while (lVar6 != 0);
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
        }
      }
    }
    else if (plVar3 != (long *)0x0) {
      lVar6 = (**(code **)(*plVar3 + 0x1a0))
                        (plVar3,_STR_event_type,*(undefined8 *)(*plVar3 + 0x1a8));
      lVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar6,0);
      uVar5 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar6,0);
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Debug_TypeInfo);
      }
      if ((bRam0000000001adb036 & 1) == 0) {
        func_0x00876ab4(0x156c,0);
        bRam0000000001adb036 = 1;
      }
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      plVar3 = (long *)UnityEngine_Debug__get_unityLogger();
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar6 = *plVar3;
      if ((ulong)*(ushort *)(lVar6 + 0x126) != 0) {
        uVar7 = 0;
        piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == _UnityEngine_ILogger_TypeInfo) {
            puVar9 = (undefined8 *)(lVar6 + (ulong)(*piVar10 + 1) * 0x10 + 0x130);
            goto LAB_00ea4978;
          }
          uVar7 = uVar7 + 1;
          piVar10 = piVar10 + 4;
        } while (uVar7 < *(ushort *)(lVar6 + 0x126));
      }
      puVar9 = (undefined8 *)func_0x00828490(plVar3,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar9)(plVar3,2,uVar5,puVar9[1]);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
LAB_00b20a24:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar6 + 0x18) <= uVar7) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar3 == (long *)0x0) break;
    (**(code **)(*plVar3 + 0x1f0))
              (plVar3,*(undefined8 *)(*(long *)(lVar6 + 0x10) + uVar7 * 8 + 0x20),
               *(undefined8 *)(*plVar3 + 0x1f8));
    lVar6 = *(long *)(lVar12 + 0x58);
    uVar7 = uVar7 + 1;
    if (lVar6 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar6 + 0x18) <= (long)uVar7) {
      if (plVar3 != (long *)0x0) {
        uVar11 = *(undefined8 *)(lVar12 + 0x38);
        uVar5 = (**(code **)(*plVar3 + 0x160))(plVar3,*(undefined8 *)(*plVar3 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar11,uVar5,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(lVar12 + 0x40),*(undefined4 *)(lVar12 + 0x60),0);
        if (pcRam0000000001adbe38 == (code *)0x0) {
          pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
        }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adbe38)();
        return;
      }
      break;
    }
  }
LAB_0097b758:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b20ca8  Minigames.Common.CurrencyPickup$$Create
//   Minigames_Common_CurrencyPickup_o* Minigames_Common_CurrencyPickup__Create (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Minigames_Common_CurrencyPickup__Create(long method)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  if ((bRam0000000001ad8832 & 1) == 0) {
    func_0x00876ab4(0x131e);
    bRam0000000001ad8832 = 1;
  }
  lVar1 = _STR_Prefabs_Item_GoldCoin_Prefab;
  lVar3 = _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_CurrencyPickup___;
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



// 00b20d00  Minigames.Common.CurrencyPickup$$.ctor
//   void Minigames_Common_CurrencyPickup___ctor (Minigames_Common_CurrencyPickup_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Minigames_Common_CurrencyPickup___ctor(long this,long method)

{
  if ((bRam0000000001ad8833 & 1) == 0) {
    func_0x00876ab4(0x1322);
    bRam0000000001ad8833 = 1;
  }
  *(undefined8 *)(this + 0x50) /*id*/ = _STR_;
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



