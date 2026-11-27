// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Common.Net.EventLogger

// 009741f4  Scoutible.Game.Common.Net.EventLogger$$get_queuedMessageCount
//   int32_t Scoutible_Game_Common_Net_EventLogger__get_queuedMessageCount (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_Common_Net_EventLogger__get_queuedMessageCount(long this,long method)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = method;
  auVar1._0_8_ = this;
  if ((bRam0000000001ad76bc & 1) == 0) {
    auVar1 = func_0x00876ab4(0x1ed2);
    bRam0000000001ad76bc = 1;
  }
  if (*(long *)(this + 0x58) /*_messageQueue*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar1._0_8_,auVar1._8_8_);
  }
  return *(int *)(*(long *)(this + 0x58) /*_messageQueue*/ + 0x18);
}



// 009788e8  Scoutible.Game.Common.Net.EventLogger$$LogEvent
//   void Scoutible_Game_Common_Net_EventLogger__LogEvent (Scoutible_Game_Common_Net_EventLogger_o* this, System_String_o* category, System_String_o* sceneName, Il2CppObject* primaryArg, Il2CppObject* secondaryArg, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__LogEvent
               (long this,long category,long sceneName,long primaryArg,long secondaryArg,
               long method)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long method_00;
  ulong uVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  lVar1 = this;
  method_00 = primaryArg;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    lVar1 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (lVar1,category,sceneName,method_00);
  plVar3 = plVar2;
  if (primaryArg != 0) {
    sceneName = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON
                          ((long)plVar2,primaryArg,sceneName);
    if (plVar2 == (long *)0x0) goto LAB_009789c0;
    plVar3 = (long *)(**(code **)(*plVar2 + 0x1b0))
                               (plVar2,_STR_value,sceneName,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  if (secondaryArg != 0) {
    lVar1 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar3,secondaryArg,sceneName)
    ;
    if (plVar2 == (long *)0x0) {
LAB_009789c0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_aux,lVar1,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar10 = System_String__op_Equality(*(undefined8 *)(this + 0x20) /*username*/,_STR_,0);
  if ((auVar10._0_8_ & 1) == 0) {
    lVar1 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(this,auVar10._8_8_);
    lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar1,0);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_timestamp,lVar1,*(undefined8 *)(*plVar2 + 0x1b8));
      if (*(long *)(this + 0x50) /*_buffer*/ != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(this + 0x50) /*_buffer*/,plVar2,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(this + 0x50) /*_buffer*/ != 0) {
          if (*(int *)(*(long *)(this + 0x50) /*_buffer*/ + 0x18) < *(int *)(this + 0x30) /*_bufferLength*/) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(this + 0x50) /*_buffer*/ != 0) {
            if (*(int *)(*(long *)(this + 0x50) /*_buffer*/ + 0x18) == 0) {
              return;
            }
            plVar3 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar3,0);
            lVar1 = *(long *)(this + 0x50) /*_buffer*/;
            if (lVar1 != 0) {
              uVar7 = 0;
              do {
                if ((long)(int)*(uint *)(lVar1 + 0x18) <= (long)uVar7) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar1,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar2,0);
                  lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(this + 0x20) /*username*/,0);
                  if (plVar2 != (long *)0x0) {
                    (**(code **)(*plVar2 + 0x1b0))
                              (plVar2,_STR_user_id,lVar1,*(undefined8 *)(*plVar2 + 0x1b8));
                    plVar4 = (long *)(**(code **)(*plVar2 + 0x1a0))
                                               (plVar2,_STR_message_id,
                                                *(undefined8 *)(*plVar2 + 0x1a8));
                    if (plVar4 != (long *)0x0) {
                      (**(code **)(*plVar4 + 0x290))
                                (plVar4,*(undefined4 *)(this + 0x60) /*_nextMessageID*/,
                                 *(undefined8 *)(*plVar4 + 0x298));
                      (**(code **)(*plVar2 + 0x1b0))
                                (plVar2,_STR_events,plVar3,*(undefined8 *)(*plVar2 + 0x1b8));
                      *(int *)(this + 0x60) /*_nextMessageID*/ = *(int *)(this + 0x60) /*_nextMessageID*/ + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(this + 0x58) /*_messageQueue*/ == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(this + 0x58) /*_messageQueue*/,plVar2,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar3 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar3,0);
                      lVar1 = *(long *)(this + 0x58) /*_messageQueue*/;
                      if (lVar1 == 0) goto LAB_0097b758;
                      uVar7 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar1 + 0x18) <= uVar7) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar3 == (long *)0x0) break;
                (**(code **)(*plVar3 + 0x1f0))
                          (plVar3,*(undefined8 *)(*(long *)(lVar1 + 0x10) + uVar7 * 8 + 0x20),
                           *(undefined8 *)(*plVar3 + 0x1f8));
                lVar1 = *(long *)(this + 0x50) /*_buffer*/;
                uVar7 = uVar7 + 1;
              } while (lVar1 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar2 != (long *)0x0) {
    lVar1 = (**(code **)(*plVar2 + 0x1a0))(plVar2,_STR_event_type,*(undefined8 *)(*plVar2 + 0x1a8));
    lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar1,0);
    uVar5 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar1,0);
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
    lVar1 = *plVar3;
    if ((ulong)*(ushort *)(lVar1 + 0x126) != 0) {
      uVar7 = 0;
      piVar8 = (int *)(*(long *)(lVar1 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar6 = (undefined8 *)(lVar1 + (ulong)(*piVar8 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 < *(ushort *)(lVar1 + 0x126));
    }
    puVar6 = (undefined8 *)func_0x00828490(plVar3,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar6)(plVar3,2,uVar5,puVar6[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar1 + 0x18) <= uVar7) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar3 == (long *)0x0) break;
    (**(code **)(*plVar3 + 0x1f0))
              (plVar3,*(undefined8 *)(*(long *)(lVar1 + 0x10) + uVar7 * 8 + 0x20),
               *(undefined8 *)(*plVar3 + 0x1f8));
    lVar1 = *(long *)(this + 0x58) /*_messageQueue*/;
    uVar7 = uVar7 + 1;
    if (lVar1 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar1 + 0x18) <= (long)uVar7) {
      if (plVar3 != (long *)0x0) {
        uVar9 = *(undefined8 *)(this + 0x38) /*messageSaveKey*/;
        uVar5 = (**(code **)(*plVar3 + 0x160))(plVar3,*(undefined8 *)(*plVar3 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar9,uVar5,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(this + 0x40) /*nextIDSaveKey*/,*(undefined4 *)(this + 0x60) /*_nextMessageID*/,0);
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



// 00979714  Scoutible.Game.Common.Net.EventLogger$$GetAppVersion
//   System_String_o* Scoutible_Game_Common_Net_EventLogger__GetAppVersion (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_EventLogger__GetAppVersion(long this,long method)

{
  if ((bRam0000000001ad76cb & 1) == 0) {
    func_0x00876ab4(0x1eb6);
    bRam0000000001ad76cb = 1;
  }
  return _STR_2_0_3;
}



// 00979fdc  Scoutible.Game.Common.Net.EventLogger$$get_instance
//   Scoutible_Game_Common_Net_EventLogger_o* Scoutible_Game_Common_Net_EventLogger__get_instance (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_EventLogger__get_instance(long method)

{
  if ((bRam0000000001ad76bb & 1) == 0) {
    func_0x00876ab4(0x1ed1);
    bRam0000000001ad76bb = 1;
  }
  return **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
}



// 0097a02c  Scoutible.Game.Common.Net.EventLogger$$get_activeURL
//   System_String_o* Scoutible_Game_Common_Net_EventLogger__get_activeURL (Scoutible_Game_Common_Net_EventLogger_o* __this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_EventLogger__get_activeURL(long method)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  ulong method_00;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad7725 & 1) == 0) {
    func_0x00876ab4(0x50c5);
    bRam0000000001ad7725 = 1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar4 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  if (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar5 = System_String__Format
                    (_STR__games__0__events,
                     *(undefined8 *)
                      (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) + 0x18),0)
  ;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,lVar5,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar4 == 0) {
    bVar2 = true;
  }
  else {
    bVar2 = *(int *)(lVar4 + 0x10) == 0;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (bVar2) {
    lVar6 = lVar5;
    if (bVar3) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar3) {
    lVar6 = lVar4;
  }
  else {
    if ((lVar4 == 0) || (lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar4 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar5 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar4);
    System_String__FillStringChecked(lVar6,iVar1,lVar5);
  }
  return lVar6;
}



// 0097a108  Scoutible.Game.Common.Net.EventLogger$$get_previousMessageSucceeded
//   bool Scoutible_Game_Common_Net_EventLogger__get_previousMessageSucceeded (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_EventLogger__get_previousMessageSucceeded(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x70) /*_previousMessageSucceeded*/;
}



// 0097a110  Scoutible.Game.Common.Net.EventLogger$$Awake
//   void Scoutible_Game_Common_Net_EventLogger__Awake (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__Awake(long this,long method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad76bd & 1) == 0) {
    func_0x00876ab4(0x1eb2);
    bRam0000000001ad76bd = 1;
  }
  **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) = this;
  uVar2 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  UnityEngine_Object__DontDestroyOnLoad(uVar2,0);
  uVar1 = *(undefined4 *)(this + 0x30) /*_bufferLength*/;
  uVar2 = func_0x00876b7c(_System_Collections_Generic_List_JSONNode__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar2,uVar1,_Method_System_Collections_Generic_List_JSONNode___ctor__);
  *(undefined8 *)(this + 0x50) /*_buffer*/ = uVar2;
  uVar2 = func_0x00876b7c(_System_Collections_Generic_List_JSONNode__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar2,_Method_System_Collections_Generic_List_JSONNode___ctor__);
  *(undefined8 *)(this + 0x58) /*_messageQueue*/ = uVar2;
  return;
}



// 0097a1fc  Scoutible.Game.Common.Net.EventLogger$$Start
//   void Scoutible_Game_Common_Net_EventLogger__Start (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__Start(long this,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad76be & 1) == 0) {
    func_0x00876ab4(0x1ec8);
    bRam0000000001ad76be = 1;
    method = extraout_x1;
  }
  Scoutible_Game_Common_Net_EventLogger__LoadQueue(this,method);
  uVar2 = _STR_ProcessQueueRoutine;
  if ((bRam0000000001adbab9 & 1) == 0) {
    func_0x00876ab4(0x324e);
    bRam0000000001adbab9 = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(uVar2,0);
  if ((uVar1 & 1) == 0) {
    if (pcRam0000000001adbb10 == (code *)0x0) {
      pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
    }
    uVar1 = (*pcRam0000000001adbb10)(this);
    if ((uVar1 & 1) != 0) {
      if (pcRam0000000001adbb18 == (code *)0x0) {
        pcRam0000000001adbb18 = (code *)func_0x00876a68(&UNK_0146b775);
      }
                    /* WARNING: Could not recover jumptable at 0x00f4bb00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adbb18)(this,uVar2,0);
      return;
    }
    uVar2 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
    System_ArgumentException___ctor(uVar2,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
  }
  else {
    uVar2 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
    System_NullReferenceException___ctor(uVar2,_STR_methodName_is_null_or_empty,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar2,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
}



// 0097a258  Scoutible.Game.Common.Net.EventLogger$$LoadQueue
//   void Scoutible_Game_Common_Net_EventLogger__LoadQueue (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x0097b8b4) */
/* WARNING: Removing unreachable block (ram,0x0097b8c8) */
/* WARNING: Removing unreachable block (ram,0x0097b8d0) */
/* WARNING: Removing unreachable block (ram,0x0097b8d4) */
/* WARNING: Removing unreachable block (ram,0x00ea4174) */
/* WARNING: Removing unreachable block (ram,0x00ea418c) */
/* WARNING: Removing unreachable block (ram,0x00ea41a0) */
/* WARNING: Removing unreachable block (ram,0x00ea41a8) */
/* WARNING: Removing unreachable block (ram,0x00ea41ac) */
/* WARNING: Removing unreachable block (ram,0x00ea4234) */
/* WARNING: Removing unreachable block (ram,0x00ea41b4) */
/* WARNING: Removing unreachable block (ram,0x00ea41d0) */
/* WARNING: Removing unreachable block (ram,0x00ea41dc) */
/* WARNING: Removing unreachable block (ram,0x00ea4208) */
/* WARNING: Removing unreachable block (ram,0x00ea41e8) */
/* WARNING: Removing unreachable block (ram,0x00ea41f8) */
/* WARNING: Removing unreachable block (ram,0x00ea4218) */
/* WARNING: Removing unreachable block (ram,0x0097b8a4) */
/* WARNING: Removing unreachable block (ram,0x0097b8ac) */
/* WARNING: Removing unreachable block (ram,0x0097b95c) */
/* WARNING: Removing unreachable block (ram,0x0097b924) */
/* WARNING: Removing unreachable block (ram,0x0097b938) */
/* WARNING: Removing unreachable block (ram,0x0097b940) */
/* WARNING: Removing unreachable block (ram,0x0097b944) */
/* WARNING: Removing unreachable block (ram,0x00ea48d4) */
/* WARNING: Removing unreachable block (ram,0x00ea48ec) */
/* WARNING: Removing unreachable block (ram,0x00ea4900) */
/* WARNING: Removing unreachable block (ram,0x00ea4908) */
/* WARNING: Removing unreachable block (ram,0x00ea490c) */
/* WARNING: Removing unreachable block (ram,0x00ea4994) */
/* WARNING: Removing unreachable block (ram,0x00ea4914) */
/* WARNING: Removing unreachable block (ram,0x00ea4930) */
/* WARNING: Removing unreachable block (ram,0x00ea493c) */
/* WARNING: Removing unreachable block (ram,0x00ea4968) */
/* WARNING: Removing unreachable block (ram,0x00ea4948) */
/* WARNING: Removing unreachable block (ram,0x00ea4958) */
/* WARNING: Removing unreachable block (ram,0x00ea4978) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__LoadQueue(long this,long method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long in_x3;
  long method_00;
  int *piVar9;
  int iVar10;
  undefined4 uStack_44;
  
  if ((bRam0000000001ad76d0 & 1) == 0) {
    func_0x00876ab4(0x1ebc);
    bRam0000000001ad76d0 = 1;
  }
  uVar4 = UnityEngine_PlayerPrefs__HasKey(*(undefined8 *)(this + 0x40) /*nextIDSaveKey*/,0);
  if ((uVar4 & 1) != 0) {
    uVar2 = UnityEngine_PlayerPrefs__GetInt(*(undefined8 *)(this + 0x40) /*nextIDSaveKey*/,0);
    *(undefined4 *)(this + 0x60) /*_nextMessageID*/ = uVar2;
  }
  uVar4 = UnityEngine_PlayerPrefs__HasKey(*(undefined8 *)(this + 0x38) /*messageSaveKey*/,0);
  if ((uVar4 & 1) == 0) {
    if (*(char *)(this + 0x48) /*logDebugMessages*/ != '\0') {
      Scoutible_Game_Common_Net_EventLogger__DisplayMessage
                (uVar4,_STR_No_existing_message_queue_found_,3,in_x3);
    }
    uVar7 = func_0x00876b7c(_System_Collections_Generic_List_JSONNode__TypeInfo);
    System_Collections_Generic_List_PersistentQueueOperation____ctor
              (uVar7,_Method_System_Collections_Generic_List_JSONNode___ctor__);
    *(undefined8 *)(this + 0x58) /*_messageQueue*/ = uVar7;
    return;
  }
  lVar5 = UnityEngine_PlayerPrefs__GetString(*(undefined8 *)(this + 0x38) /*messageSaveKey*/,0);
  plVar6 = (long *)Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar5,0);
  if (plVar6 != (long *)0x0) {
    if (*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo + 0x128) <=
        *(byte *)(*plVar6 + 0x128)) {
      if (*(long *)(*(long *)(*plVar6 + 200) +
                    (ulong)*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo +
                                    0x128) * 8 + -8) !=
          _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo) {
        plVar6 = (long *)0x0;
      }
      goto LAB_0097a364;
    }
  }
  plVar6 = (long *)0x0;
LAB_0097a364:
  uVar7 = func_0x00876b7c(_System_Collections_Generic_List_JSONNode__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar7,_Method_System_Collections_Generic_List_JSONNode___ctor__);
  *(undefined8 *)(this + 0x58) /*_messageQueue*/ = uVar7;
  bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality((long)plVar6,0,0);
  uVar7 = _STR_Message_queue_data_was_found_but_could_not_be_deserialized_;
  if (bVar1) {
    if ((bRam0000000001ad76d1 & 1) == 0) {
      func_0x00876ab4(0x1eb4);
      bRam0000000001ad76d1 = 1;
    }
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if ((bRam0000000001adb030 & 1) == 0) {
      func_0x00876ab4(0x1565,0);
      bRam0000000001adb030 = 1;
    }
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar6 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar5 = *plVar6;
    if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
      uVar4 = 0;
      piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar8 = (undefined8 *)(lVar5 + (ulong)(*piVar9 + 1) * 0x10 + 0x130);
          goto LAB_00ea44d8;
        }
        uVar4 = uVar4 + 1;
        piVar9 = piVar9 + 4;
      } while (uVar4 < *(ushort *)(lVar5 + 0x126));
    }
    puVar8 = (undefined8 *)func_0x00828490(plVar6,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea44d8:
                    /* WARNING: Could not recover jumptable at 0x00ea44f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar8)(plVar6,0,uVar7,puVar8[1]);
    return;
  }
  if (plVar6 != (long *)0x0) {
    iVar3 = (**(code **)(*plVar6 + 0x1e0))(plVar6,*(undefined8 *)(*plVar6 + 0x1e8));
    lVar5 = *(long *)(this + 0x58) /*_messageQueue*/;
    if (0 < iVar3) {
      iVar10 = 0;
      do {
        uVar7 = (**(code **)(*plVar6 + 0x180))(plVar6,iVar10,*(undefined8 *)(*plVar6 + 0x188));
        if (lVar5 == 0) goto LAB_0097a4a4;
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (lVar5,uVar7,_Method_System_Collections_Generic_List_JSONNode__Add__);
        lVar5 = *(long *)(this + 0x58) /*_messageQueue*/;
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar3);
    }
    if (lVar5 != 0) {
      uStack_44 = *(undefined4 *)(lVar5 + 0x18);
      uVar7 = func_0x00876b70(_int_TypeInfo,&uStack_44);
      method_00 = 0;
      lVar5 = System_String__Concat(_STR_Message_queue_loaded_with_,uVar7,_STR__messages_);
      if (*(char *)(this + 0x48) /*logDebugMessages*/ != '\0') {
        Scoutible_Game_Common_Net_EventLogger__DisplayMessage(lVar5,lVar5,3,method_00);
      }
      return;
    }
  }
LAB_0097a4a4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097a4a8  Scoutible.Game.Common.Net.EventLogger$$Send
//   void Scoutible_Game_Common_Net_EventLogger__Send (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__Send(long this,long method)

{
  long *plVar1;
  long *__this_00;
  long *plVar2;
  undefined8 uVar3;
  long extraout_x1;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  if ((bRam0000000001ad76bf & 1) == 0) {
    func_0x00876ab4(0x1ec6);
    bRam0000000001ad76bf = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x50) /*_buffer*/ != 0) {
    if (*(int *)(*(long *)(this + 0x50) /*_buffer*/ + 0x18) == 0) {
      return;
    }
    plVar1 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo,
                                     method);
    Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
    lVar4 = *(long *)(this + 0x50) /*_buffer*/;
    if (lVar4 != 0) {
      uVar6 = 0;
      do {
        if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar6) {
          System_Collections_Generic_List_PersistentQueueOperation___Clear
                    (lVar4,_Method_System_Collections_Generic_List_JSONNode__Clear__);
          __this_00 = (long *)func_0x00876b7c(
                                             _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                             );
          Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
          lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                            (*(long *)(this + 0x20) /*username*/,0);
          if (__this_00 != (long *)0x0) {
            (**(code **)(*__this_00 + 0x1b0))
                      (__this_00,_STR_user_id,lVar4,*(undefined8 *)(*__this_00 + 0x1b8));
            plVar2 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                       (__this_00,_STR_message_id,
                                        *(undefined8 *)(*__this_00 + 0x1a8));
            if (plVar2 != (long *)0x0) {
              (**(code **)(*plVar2 + 0x290))
                        (plVar2,*(undefined4 *)(this + 0x60) /*_nextMessageID*/,*(undefined8 *)(*plVar2 + 0x298));
              (**(code **)(*__this_00 + 0x1b0))
                        (__this_00,_STR_events,plVar1,*(undefined8 *)(*__this_00 + 0x1b8));
              *(int *)(this + 0x60) /*_nextMessageID*/ = *(int *)(this + 0x60) /*_nextMessageID*/ + 1;
              if ((bRam0000000001ad76cc & 1) == 0) {
                func_0x00876ab4(0x1eb5);
                bRam0000000001ad76cc = 1;
              }
              if (*(long *)(this + 0x58) /*_messageQueue*/ == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              System_Collections_Generic_List_PersistentQueueOperation___Add
                        (*(long *)(this + 0x58) /*_messageQueue*/,__this_00,
                         _Method_System_Collections_Generic_List_JSONNode__Add__);
              if ((bRam0000000001ad76cf & 1) == 0) {
                func_0x00876ab4(0x1ec5);
                bRam0000000001ad76cf = 1;
              }
              plVar1 = (long *)func_0x00876b7c(
                                              _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                              );
              Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
              lVar4 = *(long *)(this + 0x58) /*_messageQueue*/;
              if (lVar4 == 0) goto LAB_0097b758;
              uVar6 = 0;
              goto LAB_0097b6bc;
            }
          }
          break;
        }
        if (*(uint *)(lVar4 + 0x18) <= uVar6) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if (plVar1 == (long *)0x0) break;
        (**(code **)(*plVar1 + 0x1f0))
                  (plVar1,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar6 * 8 + 0x20),
                   *(undefined8 *)(*plVar1 + 0x1f8));
        lVar4 = *(long *)(this + 0x50) /*_buffer*/;
        uVar6 = uVar6 + 1;
      } while (lVar4 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar4 + 0x18) <= uVar6) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar1 == (long *)0x0) break;
    (**(code **)(*plVar1 + 0x1f0))
              (plVar1,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar6 * 8 + 0x20),
               *(undefined8 *)(*plVar1 + 0x1f8));
    lVar4 = *(long *)(this + 0x58) /*_messageQueue*/;
    uVar6 = uVar6 + 1;
    if (lVar4 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar6) {
      if (plVar1 != (long *)0x0) {
        uVar5 = *(undefined8 *)(this + 0x38) /*messageSaveKey*/;
        uVar3 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar5,uVar3,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(this + 0x40) /*nextIDSaveKey*/,*(undefined4 *)(this + 0x60) /*_nextMessageID*/,0);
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



// 0097a654  Scoutible.Game.Common.Net.EventLogger$$EnqueueMessage
//   void Scoutible_Game_Common_Net_EventLogger__EnqueueMessage (Scoutible_Game_Common_Net_EventLogger_o* this, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* message, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__EnqueueMessage(long this,long message,long method)

{
  long *__this_00;
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam0000000001ad76cc & 1) == 0) {
    func_0x00876ab4(0x1eb5);
    bRam0000000001ad76cc = 1;
  }
  if (*(long *)(this + 0x58) /*_messageQueue*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_PersistentQueueOperation___Add
            (*(long *)(this + 0x58) /*_messageQueue*/,message,
             _Method_System_Collections_Generic_List_JSONNode__Add__);
  if ((bRam0000000001ad76cf & 1) == 0) {
    func_0x00876ab4(0x1ec5);
    bRam0000000001ad76cf = 1;
  }
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)__this_00,0);
  lVar4 = *(long *)(this + 0x58) /*_messageQueue*/;
  if (lVar4 != 0) {
    uVar2 = 0;
    do {
      if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar2) {
        if (__this_00 != (long *)0x0) {
          uVar3 = *(undefined8 *)(this + 0x38) /*messageSaveKey*/;
          uVar1 = (**(code **)(*__this_00 + 0x160))(__this_00,*(undefined8 *)(*__this_00 + 0x168));
          UnityEngine_PlayerPrefs__SetString(uVar3,uVar1,0);
          UnityEngine_PlayerPrefs__SetInt
                    (*(undefined8 *)(this + 0x40) /*nextIDSaveKey*/,*(undefined4 *)(this + 0x60) /*_nextMessageID*/,0);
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
      if (*(uint *)(lVar4 + 0x18) <= uVar2) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (__this_00 == (long *)0x0) break;
      (**(code **)(*__this_00 + 0x1f0))
                (__this_00,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar2 * 8 + 0x20),
                 *(undefined8 *)(*__this_00 + 0x1f8));
      lVar4 = *(long *)(this + 0x58) /*_messageQueue*/;
      uVar2 = uVar2 + 1;
    } while (lVar4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097a6c4  Scoutible.Game.Common.Net.EventLogger$$StartGame
//   void Scoutible_Game_Common_Net_EventLogger__StartGame (Scoutible_Game_Common_Net_EventLogger_o* this, System_String_o* username, int32_t appVariant, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__StartGame
               (long this,long username,int appVariant,long method)

{
  undefined4 uVar1;
  long lVar2;
  long *__this_00;
  long *plVar3;
  long extraout_x1;
  long in_x5;
  int iStack_34;
  
  lVar2 = username;
  if ((bRam0000000001ad76c0 & 1) == 0) {
    func_0x00876ab4(0x1ec7);
    bRam0000000001ad76c0 = 1;
    lVar2 = extraout_x1;
  }
  *(long *)(this + 0x20) /*username*/ = username;
  lVar2 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(this,lVar2);
  *(long *)(this + 0x68) /*_transactionTimestampStr*/ = lVar2;
  Scoutible_Game_Common_Net_EventLogger__LogEvent
            (this,_STR_app_start,_STR_Login,_STR_log_in,0,in_x5);
  if ((bRam0000000001ad76cb & 1) == 0) {
    func_0x00876ab4(0x1eb6);
    bRam0000000001ad76cb = 1;
  }
  Scoutible_Game_Common_Net_EventLogger__LogEvent
            (this,_STR_app_version,_STR_Login,_STR_2_0_3,0,in_x5);
  iStack_34 = appVariant;
  lVar2 = func_0x00876b70(_int_TypeInfo,&iStack_34);
  Scoutible_Game_Common_Net_EventLogger__LogEvent
            (this,_STR_app_condition,_STR_Login,lVar2,0,in_x5);
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
  if (__this_00 != (long *)0x0) {
    plVar3 = (long *)(**(code **)(*__this_00 + 0x1a0))
                               (__this_00,_STR_device_type,*(undefined8 *)(*__this_00 + 0x1a8));
    uVar1 = UnityEngine_SystemInfo__get_deviceType(0);
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x290))(plVar3,uVar1,*(undefined8 *)(*plVar3 + 0x298));
      lVar2 = UnityEngine_SystemInfo__get_deviceModel(0);
      lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
      (**(code **)(*__this_00 + 0x1b0))
                (__this_00,_STR_device_model,lVar2,*(undefined8 *)(*__this_00 + 0x1b8));
      lVar2 = UnityEngine_SystemInfo__get_operatingSystem(0);
      lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
      (**(code **)(*__this_00 + 0x1b0))(__this_00,_STR_os,lVar2,*(undefined8 *)(*__this_00 + 0x1b8))
      ;
      plVar3 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                 (__this_00,_STR_sys_mem,*(undefined8 *)(*__this_00 + 0x1a8));
      uVar1 = UnityEngine_SystemInfo__get_systemMemorySize(0);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x290))(plVar3,uVar1,*(undefined8 *)(*plVar3 + 0x298));
        Scoutible_Game_Common_Net_EventLogger__LogEvent
                  (this,_STR_app_device_specs,_STR_Login,(long)__this_00,0,in_x5);
        *(undefined8 *)(this + 0x68) /*_transactionTimestampStr*/ = 0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097a910  Scoutible.Game.Common.Net.EventLogger$$StartTransaction
//   void Scoutible_Game_Common_Net_EventLogger__StartTransaction (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__StartTransaction(long this,long method)

{
  long lVar1;
  
  lVar1 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(this,method);
  *(long *)(this + 0x68) /*_transactionTimestampStr*/ = lVar1;
  return;
}



// 0097a934  Scoutible.Game.Common.Net.EventLogger$$EndTransaction
//   void Scoutible_Game_Common_Net_EventLogger__EndTransaction (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__EndTransaction(long this,long method)

{
  *(undefined8 *)(this + 0x68) /*_transactionTimestampStr*/ = 0;
  return;
}



// 0097a93c  Scoutible.Game.Common.Net.EventLogger$$Logout
//   void Scoutible_Game_Common_Net_EventLogger__Logout (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__Logout(long this,long method)

{
  long extraout_x1;
  long method_00;
  long in_x5;
  undefined1 auVar1 [16];
  
  if ((bRam0000000001ad76c1 & 1) == 0) {
    func_0x00876ab4(0x1ec1);
    bRam0000000001ad76c1 = 1;
  }
  auVar1 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x20) /*username*/,0);
  method_00 = auVar1._8_8_;
  if ((auVar1._0_8_ & 1) == 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent
              (this,_STR_app_stop,_STR_Login,_STR_log_out,0,in_x5);
    method_00 = extraout_x1;
  }
  Scoutible_Game_Common_Net_EventLogger__Send(this,method_00);
  *(undefined8 *)(this + 0x20) /*username*/ = _STR_;
  return;
}



// 0097a9d4  Scoutible.Game.Common.Net.EventLogger$$LogTypedEvent
//   void Scoutible_Game_Common_Net_EventLogger__LogTypedEvent (Scoutible_Game_Common_Net_EventLogger_o* this, System_String_o* category, System_String_o* eventType, System_String_o* sceneName, Il2CppObject* primaryArg, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
               (long this,long category,long eventType,long sceneName,long primaryArg,long method)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long method_00;
  ulong uVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  if ((bRam0000000001ad76c2 & 1) == 0) {
    func_0x00876ab4(0x1ec0);
    bRam0000000001ad76c2 = 1;
  }
  plVar3 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar3,0);
  lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(eventType,0);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*plVar3 + 0x1b0))(plVar3,_STR_type,lVar4,*(undefined8 *)(*plVar3 + 0x1b8));
  lVar4 = this;
  method_00 = primaryArg;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    lVar4 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (lVar4,category,sceneName,method_00);
  plVar2 = plVar1;
  if (primaryArg != 0) {
    sceneName = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON
                          ((long)plVar1,primaryArg,sceneName);
    if (plVar1 == (long *)0x0) goto LAB_009789c0;
    plVar2 = (long *)(**(code **)(*plVar1 + 0x1b0))
                               (plVar1,_STR_value,sceneName,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if (plVar3 != (long *)0x0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar2,(long)plVar3,sceneName)
    ;
    if (plVar1 == (long *)0x0) {
LAB_009789c0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_aux,lVar4,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar10 = System_String__op_Equality(*(undefined8 *)(this + 0x20) /*username*/,_STR_,0);
  if ((auVar10._0_8_ & 1) == 0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(this,auVar10._8_8_);
    lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar4,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar4,*(undefined8 *)(*plVar1 + 0x1b8));
      if (*(long *)(this + 0x50) /*_buffer*/ != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(this + 0x50) /*_buffer*/,plVar1,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(this + 0x50) /*_buffer*/ != 0) {
          if (*(int *)(*(long *)(this + 0x50) /*_buffer*/ + 0x18) < *(int *)(this + 0x30) /*_bufferLength*/) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(this + 0x50) /*_buffer*/ != 0) {
            if (*(int *)(*(long *)(this + 0x50) /*_buffer*/ + 0x18) == 0) {
              return;
            }
            plVar3 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar3,0);
            lVar4 = *(long *)(this + 0x50) /*_buffer*/;
            if (lVar4 != 0) {
              uVar7 = 0;
              do {
                if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar7) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar4,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar2,0);
                  lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(this + 0x20) /*username*/,0);
                  if (plVar2 != (long *)0x0) {
                    (**(code **)(*plVar2 + 0x1b0))
                              (plVar2,_STR_user_id,lVar4,*(undefined8 *)(*plVar2 + 0x1b8));
                    plVar1 = (long *)(**(code **)(*plVar2 + 0x1a0))
                                               (plVar2,_STR_message_id,
                                                *(undefined8 *)(*plVar2 + 0x1a8));
                    if (plVar1 != (long *)0x0) {
                      (**(code **)(*plVar1 + 0x290))
                                (plVar1,*(undefined4 *)(this + 0x60) /*_nextMessageID*/,
                                 *(undefined8 *)(*plVar1 + 0x298));
                      (**(code **)(*plVar2 + 0x1b0))
                                (plVar2,_STR_events,plVar3,*(undefined8 *)(*plVar2 + 0x1b8));
                      *(int *)(this + 0x60) /*_nextMessageID*/ = *(int *)(this + 0x60) /*_nextMessageID*/ + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(this + 0x58) /*_messageQueue*/ == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(this + 0x58) /*_messageQueue*/,plVar2,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar3 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar3,0);
                      lVar4 = *(long *)(this + 0x58) /*_messageQueue*/;
                      if (lVar4 == 0) goto LAB_0097b758;
                      uVar7 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar4 + 0x18) <= uVar7) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar3 == (long *)0x0) break;
                (**(code **)(*plVar3 + 0x1f0))
                          (plVar3,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar7 * 8 + 0x20),
                           *(undefined8 *)(*plVar3 + 0x1f8));
                lVar4 = *(long *)(this + 0x50) /*_buffer*/;
                uVar7 = uVar7 + 1;
              } while (lVar4 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar1 != (long *)0x0) {
    lVar4 = (**(code **)(*plVar1 + 0x1a0))(plVar1,_STR_event_type,*(undefined8 *)(*plVar1 + 0x1a8));
    lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar4,0);
    uVar5 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar4,0);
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
    lVar4 = *plVar3;
    if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
      uVar7 = 0;
      piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar6 = (undefined8 *)(lVar4 + (ulong)(*piVar8 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 < *(ushort *)(lVar4 + 0x126));
    }
    puVar6 = (undefined8 *)func_0x00828490(plVar3,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar6)(plVar3,2,uVar5,puVar6[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar4 + 0x18) <= uVar7) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar3 == (long *)0x0) break;
    (**(code **)(*plVar3 + 0x1f0))
              (plVar3,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar7 * 8 + 0x20),
               *(undefined8 *)(*plVar3 + 0x1f8));
    lVar4 = *(long *)(this + 0x58) /*_messageQueue*/;
    uVar7 = uVar7 + 1;
    if (lVar4 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar7) {
      if (plVar3 != (long *)0x0) {
        uVar9 = *(undefined8 *)(this + 0x38) /*messageSaveKey*/;
        uVar5 = (**(code **)(*plVar3 + 0x160))(plVar3,*(undefined8 *)(*plVar3 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar9,uVar5,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(this + 0x40) /*nextIDSaveKey*/,*(undefined4 *)(this + 0x60) /*_nextMessageID*/,0);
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



// 0097aa98  Scoutible.Game.Common.Net.EventLogger$$LogObjectEvent
//   void Scoutible_Game_Common_Net_EventLogger__LogObjectEvent (Scoutible_Game_Common_Net_EventLogger_o* this, System_String_o* category, System_String_o* objectID, System_String_o* sceneName, Il2CppObject* primaryArg, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__LogObjectEvent
               (long this,long category,long objectID,long sceneName,long primaryArg,long method)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long method_00;
  ulong uVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  if ((bRam0000000001ad76c3 & 1) == 0) {
    func_0x00876ab4(0x1ebf);
    bRam0000000001ad76c3 = 1;
  }
  plVar3 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar3,0);
  lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(objectID,0);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*plVar3 + 0x1b0))(plVar3,_STR_object_id,lVar4,*(undefined8 *)(*plVar3 + 0x1b8));
  lVar4 = this;
  method_00 = primaryArg;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    lVar4 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (lVar4,category,sceneName,method_00);
  plVar2 = plVar1;
  if (primaryArg != 0) {
    sceneName = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON
                          ((long)plVar1,primaryArg,sceneName);
    if (plVar1 == (long *)0x0) goto LAB_009789c0;
    plVar2 = (long *)(**(code **)(*plVar1 + 0x1b0))
                               (plVar1,_STR_value,sceneName,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if (plVar3 != (long *)0x0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar2,(long)plVar3,sceneName)
    ;
    if (plVar1 == (long *)0x0) {
LAB_009789c0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_aux,lVar4,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar10 = System_String__op_Equality(*(undefined8 *)(this + 0x20) /*username*/,_STR_,0);
  if ((auVar10._0_8_ & 1) == 0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(this,auVar10._8_8_);
    lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar4,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar4,*(undefined8 *)(*plVar1 + 0x1b8));
      if (*(long *)(this + 0x50) /*_buffer*/ != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(this + 0x50) /*_buffer*/,plVar1,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(this + 0x50) /*_buffer*/ != 0) {
          if (*(int *)(*(long *)(this + 0x50) /*_buffer*/ + 0x18) < *(int *)(this + 0x30) /*_bufferLength*/) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(this + 0x50) /*_buffer*/ != 0) {
            if (*(int *)(*(long *)(this + 0x50) /*_buffer*/ + 0x18) == 0) {
              return;
            }
            plVar3 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar3,0);
            lVar4 = *(long *)(this + 0x50) /*_buffer*/;
            if (lVar4 != 0) {
              uVar7 = 0;
              do {
                if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar7) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar4,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar2,0);
                  lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(this + 0x20) /*username*/,0);
                  if (plVar2 != (long *)0x0) {
                    (**(code **)(*plVar2 + 0x1b0))
                              (plVar2,_STR_user_id,lVar4,*(undefined8 *)(*plVar2 + 0x1b8));
                    plVar1 = (long *)(**(code **)(*plVar2 + 0x1a0))
                                               (plVar2,_STR_message_id,
                                                *(undefined8 *)(*plVar2 + 0x1a8));
                    if (plVar1 != (long *)0x0) {
                      (**(code **)(*plVar1 + 0x290))
                                (plVar1,*(undefined4 *)(this + 0x60) /*_nextMessageID*/,
                                 *(undefined8 *)(*plVar1 + 0x298));
                      (**(code **)(*plVar2 + 0x1b0))
                                (plVar2,_STR_events,plVar3,*(undefined8 *)(*plVar2 + 0x1b8));
                      *(int *)(this + 0x60) /*_nextMessageID*/ = *(int *)(this + 0x60) /*_nextMessageID*/ + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(this + 0x58) /*_messageQueue*/ == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(this + 0x58) /*_messageQueue*/,plVar2,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar3 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar3,0);
                      lVar4 = *(long *)(this + 0x58) /*_messageQueue*/;
                      if (lVar4 == 0) goto LAB_0097b758;
                      uVar7 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar4 + 0x18) <= uVar7) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar3 == (long *)0x0) break;
                (**(code **)(*plVar3 + 0x1f0))
                          (plVar3,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar7 * 8 + 0x20),
                           *(undefined8 *)(*plVar3 + 0x1f8));
                lVar4 = *(long *)(this + 0x50) /*_buffer*/;
                uVar7 = uVar7 + 1;
              } while (lVar4 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar1 != (long *)0x0) {
    lVar4 = (**(code **)(*plVar1 + 0x1a0))(plVar1,_STR_event_type,*(undefined8 *)(*plVar1 + 0x1a8));
    lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar4,0);
    uVar5 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar4,0);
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
    lVar4 = *plVar3;
    if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
      uVar7 = 0;
      piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar6 = (undefined8 *)(lVar4 + (ulong)(*piVar8 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 < *(ushort *)(lVar4 + 0x126));
    }
    puVar6 = (undefined8 *)func_0x00828490(plVar3,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar6)(plVar3,2,uVar5,puVar6[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar4 + 0x18) <= uVar7) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar3 == (long *)0x0) break;
    (**(code **)(*plVar3 + 0x1f0))
              (plVar3,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar7 * 8 + 0x20),
               *(undefined8 *)(*plVar3 + 0x1f8));
    lVar4 = *(long *)(this + 0x58) /*_messageQueue*/;
    uVar7 = uVar7 + 1;
    if (lVar4 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar7) {
      if (plVar3 != (long *)0x0) {
        uVar9 = *(undefined8 *)(this + 0x38) /*messageSaveKey*/;
        uVar5 = (**(code **)(*plVar3 + 0x160))(plVar3,*(undefined8 *)(*plVar3 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar9,uVar5,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(this + 0x40) /*nextIDSaveKey*/,*(undefined4 *)(this + 0x60) /*_nextMessageID*/,0);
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



// 0097ab5c  Scoutible.Game.Common.Net.EventLogger$$GetEventBase
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Game_Common_Net_EventLogger__GetEventBase (Scoutible_Game_Common_Net_EventLogger_o* this, System_String_o* categoryID, System_String_o* sceneName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_EventLogger__GetEventBase
               (long this,long categoryID,long sceneName,long method)

{
  long *__this_00;
  long lVar1;
  
  if ((bRam0000000001ad76c9 & 1) == 0) {
    func_0x00876ab4(0x1eb9);
    bRam0000000001ad76c9 = 1;
  }
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
  lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(categoryID,0);
  if (__this_00 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*__this_00 + 0x170))
            (__this_00,_STR_event_type,lVar1,*(undefined8 *)(*__this_00 + 0x178));
  lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(sceneName,0);
  (**(code **)(*__this_00 + 0x170))(__this_00,_STR_scene,lVar1,*(undefined8 *)(*__this_00 + 0x178));
  return (long)__this_00;
}



// 0097ac28  Scoutible.Game.Common.Net.EventLogger$$ObjectToJSON
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Game_Common_Net_EventLogger__ObjectToJSON (Scoutible_Game_Common_Net_EventLogger_o* this, Il2CppObject* obj, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(long this,long obj,long method)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  double *pdVar7;
  long *plVar8;
  undefined8 uVar9;
  float *pfVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  uint *puVar15;
  int iStack_44;
  
  if ((bRam0000000001ad76ca & 1) == 0) {
    func_0x00876ab4(0x1ec2);
    bRam0000000001ad76ca = 1;
  }
  iStack_44 = 0;
  if (obj != 0) {
    lVar12 = *(long *)obj;
    if ((*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_TypeInfo + 0x128) <=
         *(byte *)(lVar12 + 0x128)) &&
       (*(long *)(*(long *)(lVar12 + 200) +
                  (ulong)*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_TypeInfo +
                                  0x128) * 8 + -8) ==
        _Scoutible_Engine_Serialization_SimpleJSON_JSONNode_TypeInfo)) {
      return obj;
    }
    if (lVar12 == _string_TypeInfo) {
      lVar12 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo);
      if (*(long *)obj == _string_TypeInfo) {
        Scoutible_Engine_Serialization_SimpleJSON_JSONData___ctor(lVar12,obj,0);
        return lVar12;
      }
LAB_0097b270:
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(obj);
    }
    if (lVar12 == _double_TypeInfo) {
      lVar12 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo);
      if (*(long *)(*(long *)obj + 0x40) == *(long *)(_double_TypeInfo + 0x40)) {
        pdVar7 = (double *)func_0x00876b74(obj);
        Scoutible_Engine_Serialization_SimpleJSON_JSONData___ctor(lVar12,*pdVar7,0);
        return lVar12;
      }
      goto LAB_0097b270;
    }
    if (lVar12 == _float_TypeInfo) {
      lVar12 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo);
      if (*(long *)(*(long *)obj + 0x40) == *(long *)(_float_TypeInfo + 0x40)) {
        pfVar10 = (float *)func_0x00876b74(obj);
        Scoutible_Engine_Serialization_SimpleJSON_JSONData___ctor(lVar12,*pfVar10,0);
        return lVar12;
      }
      goto LAB_0097b270;
    }
    if (lVar12 == _int_TypeInfo) {
      lVar12 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo);
      if (*(long *)(*(long *)obj + 0x40) == *(long *)(_int_TypeInfo + 0x40)) {
        piVar11 = (int *)func_0x00876b74(obj);
        Scoutible_Engine_Serialization_SimpleJSON_JSONData___ctor(lVar12,*piVar11,0);
        return lVar12;
      }
      goto LAB_0097b270;
    }
    if (lVar12 == _bool_TypeInfo) {
      lVar12 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo);
      if (*(long *)(*(long *)obj + 0x40) == *(long *)(_bool_TypeInfo + 0x40)) {
        uVar9 = func_0x00876b74(obj);
        Scoutible_Engine_Serialization_SimpleJSON_JSONData___ctor(lVar12,*(bool *)uVar9,0);
        return lVar12;
      }
      goto LAB_0097b270;
    }
  }
  lVar12 = func_0x00876b6c(obj,_System_Collections_IDictionary_TypeInfo);
  if (lVar12 == 0) {
    lVar12 = func_0x00876b6c(obj,_System_Collections_IList_TypeInfo);
    if (lVar12 == 0) {
      plVar3 = (long *)0x0;
    }
    else {
      plVar3 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                      );
      Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar3,0);
      lVar12 = _System_Collections_IList_TypeInfo;
      if (obj == 0) goto LAB_0097b26c;
      plVar5 = (long *)func_0x00876b6c(obj,_System_Collections_IList_TypeInfo);
      if (plVar5 == (long *)0x0) goto LAB_0097b278;
      iStack_44 = 0;
      lVar12 = *plVar5;
      if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
        uVar14 = 0;
        piVar11 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == _System_Collections_ICollection_TypeInfo) {
            puVar6 = (undefined8 *)(lVar12 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
            goto LAB_0097b130;
          }
          uVar14 = uVar14 + 1;
          piVar11 = piVar11 + 4;
        } while (uVar14 < *(ushort *)(lVar12 + 0x126));
      }
      puVar6 = (undefined8 *)func_0x00828490(plVar5,_System_Collections_ICollection_TypeInfo,1);
LAB_0097b130:
      iVar2 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      if (0 < iVar2) {
        do {
          uVar9 = func_0x00cf1bd0(&iStack_44,0);
          iVar1 = iStack_44;
          lVar12 = *plVar5;
          if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
            uVar14 = 0;
            puVar15 = (uint *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(puVar15 + -2) == _System_Collections_IList_TypeInfo) {
                puVar6 = (undefined8 *)(lVar12 + (ulong)*puVar15 * 0x10 + 0x130);
                goto LAB_0097b1b0;
              }
              uVar14 = uVar14 + 1;
              puVar15 = puVar15 + 4;
            } while (uVar14 < *(ushort *)(lVar12 + 0x126));
          }
          puVar6 = (undefined8 *)func_0x00828490(plVar5,_System_Collections_IList_TypeInfo,0);
LAB_0097b1b0:
          plVar8 = (long *)(*(code *)*puVar6)(plVar5,iVar1,puVar6[1]);
          if (plVar8 == (long *)0x0) goto LAB_0097b26c;
          lVar12 = (**(code **)(*plVar8 + 0x160))(plVar8,*(undefined8 *)(*plVar8 + 0x168));
          lVar12 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar12,0);
          if (plVar3 == (long *)0x0) goto LAB_0097b26c;
          (**(code **)(*plVar3 + 0x1b0))(plVar3,uVar9,lVar12,*(undefined8 *)(*plVar3 + 0x1b8));
          iStack_44 = iStack_44 + 1;
        } while (iStack_44 < iVar2);
      }
    }
    return (long)plVar3;
  }
  plVar3 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar3,0);
  lVar13 = _System_Collections_IDictionary_TypeInfo;
  if (obj != 0) {
    lVar4 = func_0x00876b6c(obj,_System_Collections_IDictionary_TypeInfo);
    lVar12 = _System_Collections_IDictionary_TypeInfo;
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(obj,lVar13);
    }
    plVar5 = (long *)func_0x00876b6c(obj,_System_Collections_IDictionary_TypeInfo);
    if (plVar5 == (long *)0x0) {
LAB_0097b278:
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(obj,lVar12);
    }
    lVar13 = *plVar5;
    if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
      uVar14 = 0;
      piVar11 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == lVar12) {
          puVar6 = (undefined8 *)(lVar13 + (ulong)(*piVar11 + 5) * 0x10 + 0x130);
          goto LAB_0097aeec;
        }
        uVar14 = uVar14 + 1;
        piVar11 = piVar11 + 4;
      } while (uVar14 < *(ushort *)(lVar13 + 0x126));
    }
    puVar6 = (undefined8 *)func_0x00828490(plVar5,lVar12,5);
LAB_0097aeec:
    plVar5 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
    if (plVar5 != (long *)0x0) {
      do {
        lVar12 = *plVar5;
        if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
          uVar14 = 0;
          puVar15 = (uint *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(puVar15 + -2) == _System_Collections_IEnumerator_TypeInfo) {
              puVar6 = (undefined8 *)(lVar12 + (ulong)*puVar15 * 0x10 + 0x130);
              goto LAB_0097b074;
            }
            uVar14 = uVar14 + 1;
            puVar15 = puVar15 + 4;
          } while (uVar14 < *(ushort *)(lVar12 + 0x126));
        }
        puVar6 = (undefined8 *)func_0x00828490(plVar5,_System_Collections_IEnumerator_TypeInfo,0);
LAB_0097b074:
        uVar14 = (*(code *)*puVar6)(plVar5,puVar6[1]);
        if ((uVar14 & 1) == 0) {
          return (long)plVar3;
        }
        lVar12 = *plVar5;
        if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
          uVar14 = 0;
          puVar15 = (uint *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(puVar15 + -2) == _System_Collections_IDictionaryEnumerator_TypeInfo) {
              puVar6 = (undefined8 *)(lVar12 + (ulong)*puVar15 * 0x10 + 0x130);
              goto LAB_0097af68;
            }
            uVar14 = uVar14 + 1;
            puVar15 = puVar15 + 4;
          } while (uVar14 < *(ushort *)(lVar12 + 0x126));
        }
        puVar6 = (undefined8 *)
                 func_0x00828490(plVar5,_System_Collections_IDictionaryEnumerator_TypeInfo,0);
LAB_0097af68:
        plVar8 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
        if (plVar8 == (long *)0x0) break;
        uVar9 = (**(code **)(*plVar8 + 0x160))(plVar8,*(undefined8 *)(*plVar8 + 0x168));
        lVar12 = *plVar5;
        if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
          uVar14 = 0;
          piVar11 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _System_Collections_IDictionaryEnumerator_TypeInfo) {
              puVar6 = (undefined8 *)(lVar12 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
              goto LAB_0097afe0;
            }
            uVar14 = uVar14 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar14 < *(ushort *)(lVar12 + 0x126));
        }
        puVar6 = (undefined8 *)
                 func_0x00828490(plVar5,_System_Collections_IDictionaryEnumerator_TypeInfo,1);
LAB_0097afe0:
        plVar8 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
        if (plVar8 == (long *)0x0) break;
        lVar12 = (**(code **)(*plVar8 + 0x160))(plVar8,*(undefined8 *)(*plVar8 + 0x168));
        lVar12 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar12,0);
        if (plVar3 == (long *)0x0) break;
        (**(code **)(*plVar3 + 0x1b0))(plVar3,uVar9,lVar12,*(undefined8 *)(*plVar3 + 0x1b8));
      } while( true );
    }
  }
LAB_0097b26c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097b290  Scoutible.Game.Common.Net.EventLogger$$LogEvent
//   void Scoutible_Game_Common_Net_EventLogger__LogEvent (Scoutible_Game_Common_Net_EventLogger_o* this, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* json, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__LogEvent(long this,long json,long method)

{
  long *__this_00;
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar9 = System_String__op_Equality(*(undefined8 *)(this + 0x20) /*username*/,_STR_,0);
  if ((auVar9._0_8_ & 1) == 0) {
    lVar2 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(this,auVar9._8_8_);
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
    if (json != 0) {
      (**(code **)(*(long *)json + 0x1b0))
                (json,_STR_timestamp,lVar2,*(undefined8 *)(*(long *)json + 0x1b8));
      if (*(long *)(this + 0x50) /*_buffer*/ != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(this + 0x50) /*_buffer*/,json,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(this + 0x50) /*_buffer*/ != 0) {
          if (*(int *)(*(long *)(this + 0x50) /*_buffer*/ + 0x18) < *(int *)(this + 0x30) /*_bufferLength*/) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(this + 0x50) /*_buffer*/ != 0) {
            if (*(int *)(*(long *)(this + 0x50) /*_buffer*/ + 0x18) == 0) {
              return;
            }
            plVar4 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar4,0);
            lVar2 = *(long *)(this + 0x50) /*_buffer*/;
            if (lVar2 != 0) {
              uVar6 = 0;
              do {
                if ((long)(int)*(uint *)(lVar2 + 0x18) <= (long)uVar6) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar2,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  __this_00 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
                  lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(this + 0x20) /*username*/,0);
                  if (__this_00 != (long *)0x0) {
                    (**(code **)(*__this_00 + 0x1b0))
                              (__this_00,_STR_user_id,lVar2,*(undefined8 *)(*__this_00 + 0x1b8));
                    plVar1 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                               (__this_00,_STR_message_id,
                                                *(undefined8 *)(*__this_00 + 0x1a8));
                    if (plVar1 != (long *)0x0) {
                      (**(code **)(*plVar1 + 0x290))
                                (plVar1,*(undefined4 *)(this + 0x60) /*_nextMessageID*/,
                                 *(undefined8 *)(*plVar1 + 0x298));
                      (**(code **)(*__this_00 + 0x1b0))
                                (__this_00,_STR_events,plVar4,*(undefined8 *)(*__this_00 + 0x1b8));
                      *(int *)(this + 0x60) /*_nextMessageID*/ = *(int *)(this + 0x60) /*_nextMessageID*/ + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(this + 0x58) /*_messageQueue*/ == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(this + 0x58) /*_messageQueue*/,__this_00,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar4 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar4,0);
                      lVar2 = *(long *)(this + 0x58) /*_messageQueue*/;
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
                if (plVar4 == (long *)0x0) break;
                (**(code **)(*plVar4 + 0x1f0))
                          (plVar4,*(undefined8 *)(*(long *)(lVar2 + 0x10) + uVar6 * 8 + 0x20),
                           *(undefined8 *)(*plVar4 + 0x1f8));
                lVar2 = *(long *)(this + 0x50) /*_buffer*/;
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
  else if (json != 0) {
    lVar2 = (**(code **)(*(long *)json + 0x1a0))
                      (json,_STR_event_type,*(undefined8 *)(*(long *)json + 0x1a8));
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
    uVar3 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar2,0);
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
    plVar4 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar2 = *plVar4;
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
    puVar5 = (undefined8 *)func_0x00828490(plVar4,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar5)(plVar4,2,uVar3,puVar5[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar2 + 0x18) <= uVar6) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar4 == (long *)0x0) break;
    (**(code **)(*plVar4 + 0x1f0))
              (plVar4,*(undefined8 *)(*(long *)(lVar2 + 0x10) + uVar6 * 8 + 0x20),
               *(undefined8 *)(*plVar4 + 0x1f8));
    lVar2 = *(long *)(this + 0x58) /*_messageQueue*/;
    uVar6 = uVar6 + 1;
    if (lVar2 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar2 + 0x18) <= (long)uVar6) {
      if (plVar4 != (long *)0x0) {
        uVar8 = *(undefined8 *)(this + 0x38) /*messageSaveKey*/;
        uVar3 = (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar8,uVar3,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(this + 0x40) /*nextIDSaveKey*/,*(undefined4 *)(this + 0x60) /*_nextMessageID*/,0);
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



// 0097b3fc  Scoutible.Game.Common.Net.EventLogger$$GetTimestampString
//   System_String_o* Scoutible_Game_Common_Net_EventLogger__GetTimestampString (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_EventLogger__GetTimestampString(long this,long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad76c6 & 1) == 0) {
    func_0x00876ab4(0x1eba);
    bRam0000000001ad76c6 = 1;
  }
  uStack_28 = 0;
  uVar1 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x68) /*_transactionTimestampStr*/,0);
  if ((uVar1 & 1) == 0) {
    lVar2 = *(long *)(this + 0x68) /*_transactionTimestampStr*/;
  }
  else {
    if (((*(byte *)(_System_DateTime_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_System_DateTime_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uStack_28 = System_DateTime__get_Now(0);
    lVar2 = func_0x00e098ec(&uStack_28,_STR_yyyy_MM_ddTHH_mm_ss_fffzzz,0);
  }
  return lVar2;
}



// 0097b4a4  Scoutible.Game.Common.Net.EventLogger$$GetCoordinatesJSON
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON (Scoutible_Game_Common_Net_EventLogger_o* this, int32_t x, int32_t y, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON(long this,int x,int y,long method)

{
  long *__this_00;
  long *plVar1;
  
  if ((bRam0000000001ad76c7 & 1) == 0) {
    func_0x00876ab4(0x1eb8);
    bRam0000000001ad76c7 = 1;
  }
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
  if (__this_00 != (long *)0x0) {
    plVar1 = (long *)(**(code **)(*__this_00 + 0x1a0))
                               (__this_00,_STR_x,*(undefined8 *)(*__this_00 + 0x1a8));
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x290))(plVar1,x,*(undefined8 *)(*plVar1 + 0x298));
      plVar1 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                 (__this_00,_STR_y,*(undefined8 *)(*__this_00 + 0x1a8));
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 0x290))(plVar1,y,*(undefined8 *)(*plVar1 + 0x298));
        return (long)__this_00;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097b580  Scoutible.Game.Common.Net.EventLogger$$GetCoordinatesJSON
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON (Scoutible_Game_Common_Net_EventLogger_o* this, float x, float y, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON
               (long this,float x,float y,long method)

{
  long *__this_00;
  long *plVar1;
  long extraout_x1;
  undefined4 in_register_00005004;
  undefined4 in_register_00005024;
  
  if ((bRam0000000001ad76c8 & 1) == 0) {
    func_0x00876ab4(0x1eb7);
    bRam0000000001ad76c8 = 1;
    method = extraout_x1;
  }
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo,
                                      method);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
  if (__this_00 != (long *)0x0) {
    plVar1 = (long *)(**(code **)(*__this_00 + 0x1a0))
                               (__this_00,_STR_x,*(undefined8 *)(*__this_00 + 0x1a8));
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x2b0))
                (CONCAT44(in_register_00005004,x),plVar1,*(undefined8 *)(*plVar1 + 0x2b8));
      plVar1 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                 (__this_00,_STR_y,*(undefined8 *)(*__this_00 + 0x1a8));
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 0x2b0))
                  (CONCAT44(in_register_00005024,y),plVar1,*(undefined8 *)(*plVar1 + 0x2b8));
        return (long)__this_00;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097b65c  Scoutible.Game.Common.Net.EventLogger$$SaveQueue
//   void Scoutible_Game_Common_Net_EventLogger__SaveQueue (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__SaveQueue(long this,long method)

{
  long *__this_00;
  undefined8 uVar1;
  long extraout_x1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam0000000001ad76cf & 1) == 0) {
    func_0x00876ab4(0x1ec5);
    bRam0000000001ad76cf = 1;
    method = extraout_x1;
  }
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo,
                                      method);
  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)__this_00,0);
  lVar4 = *(long *)(this + 0x58) /*_messageQueue*/;
  if (lVar4 != 0) {
    uVar2 = 0;
    do {
      if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar2) {
        if (__this_00 != (long *)0x0) {
          uVar3 = *(undefined8 *)(this + 0x38) /*messageSaveKey*/;
          uVar1 = (**(code **)(*__this_00 + 0x160))(__this_00,*(undefined8 *)(*__this_00 + 0x168));
          UnityEngine_PlayerPrefs__SetString(uVar3,uVar1,0);
          UnityEngine_PlayerPrefs__SetInt
                    (*(undefined8 *)(this + 0x40) /*nextIDSaveKey*/,*(undefined4 *)(this + 0x60) /*_nextMessageID*/,0);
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
      if (*(uint *)(lVar4 + 0x18) <= uVar2) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (__this_00 == (long *)0x0) break;
      (**(code **)(*__this_00 + 0x1f0))
                (__this_00,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar2 * 8 + 0x20),
                 *(undefined8 *)(*__this_00 + 0x1f8));
      lVar4 = *(long *)(this + 0x58) /*_messageQueue*/;
      uVar2 = uVar2 + 1;
    } while (lVar4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097b75c  Scoutible.Game.Common.Net.EventLogger$$DequeueMessage
//   void Scoutible_Game_Common_Net_EventLogger__DequeueMessage (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__DequeueMessage(long this,long method)

{
  long *__this_00;
  undefined8 uVar1;
  long extraout_x1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam0000000001ad76cd & 1) == 0) {
    func_0x00876ab4(0x1eb3);
    bRam0000000001ad76cd = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x58) /*_messageQueue*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  System_Collections_Generic_List_StencilMaterial_MatEntry___RemoveAt
            (*(long *)(this + 0x58) /*_messageQueue*/,0,_Method_System_Collections_Generic_List_JSONNode__RemoveAt__
            );
  if ((bRam0000000001ad76cf & 1) == 0) {
    func_0x00876ab4(0x1ec5);
    bRam0000000001ad76cf = 1;
  }
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)__this_00,0);
  lVar4 = *(long *)(this + 0x58) /*_messageQueue*/;
  if (lVar4 != 0) {
    uVar2 = 0;
    do {
      if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar2) {
        if (__this_00 != (long *)0x0) {
          uVar3 = *(undefined8 *)(this + 0x38) /*messageSaveKey*/;
          uVar1 = (**(code **)(*__this_00 + 0x160))(__this_00,*(undefined8 *)(*__this_00 + 0x168));
          UnityEngine_PlayerPrefs__SetString(uVar3,uVar1,0);
          UnityEngine_PlayerPrefs__SetInt
                    (*(undefined8 *)(this + 0x40) /*nextIDSaveKey*/,*(undefined4 *)(this + 0x60) /*_nextMessageID*/,0);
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
      if (*(uint *)(lVar4 + 0x18) <= uVar2) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (__this_00 == (long *)0x0) break;
      (**(code **)(*__this_00 + 0x1f0))
                (__this_00,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar2 * 8 + 0x20),
                 *(undefined8 *)(*__this_00 + 0x1f8));
      lVar4 = *(long *)(this + 0x58) /*_messageQueue*/;
      uVar2 = uVar2 + 1;
    } while (lVar4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097b7c0  Scoutible.Game.Common.Net.EventLogger$$RotateMessageQueue
//   void Scoutible_Game_Common_Net_EventLogger__RotateMessageQueue (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__RotateMessageQueue(long this,long method)

{
  long *__this_00;
  long lVar1;
  long extraout_x1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  if ((bRam0000000001ad76ce & 1) == 0) {
    func_0x00876ab4(0x1ec4);
    bRam0000000001ad76ce = 1;
    method = extraout_x1;
  }
  lVar1 = *(long *)(this + 0x58) /*_messageQueue*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  if (*(int *)(lVar1 + 0x18) < 2) {
    return;
  }
  uVar2 = *(undefined8 *)(*(long *)(lVar1 + 0x10) + 0x20);
  System_Collections_Generic_List_StencilMaterial_MatEntry___RemoveAt
            (lVar1,0,_Method_System_Collections_Generic_List_JSONNode__RemoveAt__);
  if ((bRam0000000001ad76cc & 1) == 0) {
    func_0x00876ab4(0x1eb5);
    bRam0000000001ad76cc = 1;
  }
  if (*(long *)(this + 0x58) /*_messageQueue*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_PersistentQueueOperation___Add
            (*(long *)(this + 0x58) /*_messageQueue*/,uVar2,_Method_System_Collections_Generic_List_JSONNode__Add__)
  ;
  if ((bRam0000000001ad76cf & 1) == 0) {
    func_0x00876ab4(0x1ec5);
    bRam0000000001ad76cf = 1;
  }
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)__this_00,0);
  lVar1 = *(long *)(this + 0x58) /*_messageQueue*/;
  if (lVar1 != 0) {
    uVar3 = 0;
    do {
      if ((long)(int)*(uint *)(lVar1 + 0x18) <= (long)uVar3) {
        if (__this_00 != (long *)0x0) {
          uVar4 = *(undefined8 *)(this + 0x38) /*messageSaveKey*/;
          uVar2 = (**(code **)(*__this_00 + 0x160))(__this_00,*(undefined8 *)(*__this_00 + 0x168));
          UnityEngine_PlayerPrefs__SetString(uVar4,uVar2,0);
          UnityEngine_PlayerPrefs__SetInt
                    (*(undefined8 *)(this + 0x40) /*nextIDSaveKey*/,*(undefined4 *)(this + 0x60) /*_nextMessageID*/,0);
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
      if (*(uint *)(lVar1 + 0x18) <= uVar3) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (__this_00 == (long *)0x0) break;
      (**(code **)(*__this_00 + 0x1f0))
                (__this_00,*(undefined8 *)(*(long *)(lVar1 + 0x10) + uVar3 * 8 + 0x20),
                 *(undefined8 *)(*__this_00 + 0x1f8));
      lVar1 = *(long *)(this + 0x58) /*_messageQueue*/;
      uVar3 = uVar3 + 1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097b848  Scoutible.Game.Common.Net.EventLogger$$LogError
//   void Scoutible_Game_Common_Net_EventLogger__LogError (Scoutible_Game_Common_Net_EventLogger_o* this, System_String_o* message, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x0097b8b4) */
/* WARNING: Removing unreachable block (ram,0x0097b8c8) */
/* WARNING: Removing unreachable block (ram,0x0097b8d0) */
/* WARNING: Removing unreachable block (ram,0x0097b8d4) */
/* WARNING: Removing unreachable block (ram,0x00ea4174) */
/* WARNING: Removing unreachable block (ram,0x00ea418c) */
/* WARNING: Removing unreachable block (ram,0x00ea41a0) */
/* WARNING: Removing unreachable block (ram,0x00ea41a8) */
/* WARNING: Removing unreachable block (ram,0x00ea41ac) */
/* WARNING: Removing unreachable block (ram,0x00ea4234) */
/* WARNING: Removing unreachable block (ram,0x00ea41b4) */
/* WARNING: Removing unreachable block (ram,0x00ea41d0) */
/* WARNING: Removing unreachable block (ram,0x00ea41dc) */
/* WARNING: Removing unreachable block (ram,0x00ea4208) */
/* WARNING: Removing unreachable block (ram,0x00ea41e8) */
/* WARNING: Removing unreachable block (ram,0x00ea41f8) */
/* WARNING: Removing unreachable block (ram,0x00ea4218) */
/* WARNING: Removing unreachable block (ram,0x0097b8a4) */
/* WARNING: Removing unreachable block (ram,0x0097b8ac) */
/* WARNING: Removing unreachable block (ram,0x0097b95c) */
/* WARNING: Removing unreachable block (ram,0x0097b924) */
/* WARNING: Removing unreachable block (ram,0x0097b938) */
/* WARNING: Removing unreachable block (ram,0x0097b940) */
/* WARNING: Removing unreachable block (ram,0x0097b944) */
/* WARNING: Removing unreachable block (ram,0x00ea48d4) */
/* WARNING: Removing unreachable block (ram,0x00ea48ec) */
/* WARNING: Removing unreachable block (ram,0x00ea4900) */
/* WARNING: Removing unreachable block (ram,0x00ea4908) */
/* WARNING: Removing unreachable block (ram,0x00ea490c) */
/* WARNING: Removing unreachable block (ram,0x00ea4994) */
/* WARNING: Removing unreachable block (ram,0x00ea4914) */
/* WARNING: Removing unreachable block (ram,0x00ea4930) */
/* WARNING: Removing unreachable block (ram,0x00ea493c) */
/* WARNING: Removing unreachable block (ram,0x00ea4968) */
/* WARNING: Removing unreachable block (ram,0x00ea4948) */
/* WARNING: Removing unreachable block (ram,0x00ea4958) */
/* WARNING: Removing unreachable block (ram,0x00ea4978) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__LogError(long this,long message,long method)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  if ((bRam0000000001ad76d1 & 1) == 0) {
    func_0x00876ab4(0x1eb4);
    bRam0000000001ad76d1 = 1;
  }
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001adb030 & 1) == 0) {
    func_0x00876ab4(0x1565,0);
    bRam0000000001adb030 = 1;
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
  lVar3 = *plVar1;
  if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
    uVar4 = 0;
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == _UnityEngine_ILogger_TypeInfo) {
        puVar2 = (undefined8 *)(lVar3 + (ulong)(*piVar5 + 1) * 0x10 + 0x130);
        goto LAB_00ea44d8;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 < *(ushort *)(lVar3 + 0x126));
  }
  puVar2 = (undefined8 *)func_0x00828490(plVar1,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea44d8:
                    /* WARNING: Could not recover jumptable at 0x00ea44f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(plVar1,0,message,puVar2[1]);
  return;
}



// 0097b850  Scoutible.Game.Common.Net.EventLogger$$LogMessage
//   void Scoutible_Game_Common_Net_EventLogger__LogMessage (Scoutible_Game_Common_Net_EventLogger_o* this, System_String_o* message, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x0097b924) */
/* WARNING: Removing unreachable block (ram,0x0097b938) */
/* WARNING: Removing unreachable block (ram,0x0097b940) */
/* WARNING: Removing unreachable block (ram,0x0097b944) */
/* WARNING: Removing unreachable block (ram,0x00ea48d4) */
/* WARNING: Removing unreachable block (ram,0x00ea48ec) */
/* WARNING: Removing unreachable block (ram,0x00ea4900) */
/* WARNING: Removing unreachable block (ram,0x00ea4908) */
/* WARNING: Removing unreachable block (ram,0x00ea490c) */
/* WARNING: Removing unreachable block (ram,0x00ea4994) */
/* WARNING: Removing unreachable block (ram,0x00ea4914) */
/* WARNING: Removing unreachable block (ram,0x00ea4930) */
/* WARNING: Removing unreachable block (ram,0x00ea493c) */
/* WARNING: Removing unreachable block (ram,0x00ea4968) */
/* WARNING: Removing unreachable block (ram,0x00ea4948) */
/* WARNING: Removing unreachable block (ram,0x00ea4958) */
/* WARNING: Removing unreachable block (ram,0x00ea4978) */
/* WARNING: Removing unreachable block (ram,0x0097b95c) */
/* WARNING: Removing unreachable block (ram,0x0097b8ec) */
/* WARNING: Removing unreachable block (ram,0x0097b900) */
/* WARNING: Removing unreachable block (ram,0x0097b908) */
/* WARNING: Removing unreachable block (ram,0x0097b90c) */
/* WARNING: Removing unreachable block (ram,0x00ea4434) */
/* WARNING: Removing unreachable block (ram,0x00ea444c) */
/* WARNING: Removing unreachable block (ram,0x00ea4460) */
/* WARNING: Removing unreachable block (ram,0x00ea4468) */
/* WARNING: Removing unreachable block (ram,0x00ea446c) */
/* WARNING: Removing unreachable block (ram,0x00ea44f4) */
/* WARNING: Removing unreachable block (ram,0x00ea4474) */
/* WARNING: Removing unreachable block (ram,0x00ea4490) */
/* WARNING: Removing unreachable block (ram,0x00ea449c) */
/* WARNING: Removing unreachable block (ram,0x00ea44c8) */
/* WARNING: Removing unreachable block (ram,0x00ea44a8) */
/* WARNING: Removing unreachable block (ram,0x00ea44b8) */
/* WARNING: Removing unreachable block (ram,0x00ea44d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__LogMessage(long this,long message,long method)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  if (*(char *)(this + 0x48) /*logDebugMessages*/ == '\0') {
    return;
  }
  if ((bRam0000000001ad76d1 & 1) == 0) {
    func_0x00876ab4(0x1eb4);
    bRam0000000001ad76d1 = 1;
  }
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001adb02d & 1) == 0) {
    func_0x00876ab4(0x156e,0);
    bRam0000000001adb02d = 1;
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
  lVar3 = *plVar1;
  if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
    uVar4 = 0;
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == _UnityEngine_ILogger_TypeInfo) {
        puVar2 = (undefined8 *)(lVar3 + (ulong)(*piVar5 + 1) * 0x10 + 0x130);
        goto LAB_00ea4218;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 < *(ushort *)(lVar3 + 0x126));
  }
  puVar2 = (undefined8 *)func_0x00828490(plVar1,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4218:
                    /* WARNING: Could not recover jumptable at 0x00ea4230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(plVar1,3,message,puVar2[1]);
  return;
}



// 0097b864  Scoutible.Game.Common.Net.EventLogger$$DisplayMessage
//   void Scoutible_Game_Common_Net_EventLogger__DisplayMessage (Scoutible_Game_Common_Net_EventLogger_o* this, System_String_o* message, int32_t type, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__DisplayMessage
               (long this,long message,int type,long method)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  if ((bRam0000000001ad76d1 & 1) == 0) {
    func_0x00876ab4(0x1eb4);
    bRam0000000001ad76d1 = 1;
  }
  if (type == 0) {
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if ((bRam0000000001adb030 & 1) == 0) {
      func_0x00876ab4(0x1565,0);
      bRam0000000001adb030 = 1;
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
    lVar3 = *plVar1;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar4 = 0;
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (ulong)(*piVar5 + 1) * 0x10 + 0x130);
          goto LAB_00ea44d8;
        }
        uVar4 = uVar4 + 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 < *(ushort *)(lVar3 + 0x126));
    }
    puVar2 = (undefined8 *)func_0x00828490(plVar1,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea44d8:
                    /* WARNING: Could not recover jumptable at 0x00ea44f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar2)(plVar1,0,message,puVar2[1]);
    return;
  }
  if (type == 2) {
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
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
    lVar3 = *plVar1;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar4 = 0;
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (ulong)(*piVar5 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar4 = uVar4 + 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 < *(ushort *)(lVar3 + 0x126));
    }
    puVar2 = (undefined8 *)func_0x00828490(plVar1,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar2)(plVar1,2,message,puVar2[1]);
    return;
  }
  if (type != 3) {
    return;
  }
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001adb02d & 1) == 0) {
    func_0x00876ab4(0x156e,0);
    bRam0000000001adb02d = 1;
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
  lVar3 = *plVar1;
  if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
    uVar4 = 0;
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == _UnityEngine_ILogger_TypeInfo) {
        puVar2 = (undefined8 *)(lVar3 + (ulong)(*piVar5 + 1) * 0x10 + 0x130);
        goto LAB_00ea4218;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 < *(ushort *)(lVar3 + 0x126));
  }
  puVar2 = (undefined8 *)func_0x00828490(plVar1,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4218:
                    /* WARNING: Could not recover jumptable at 0x00ea4230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(plVar1,3,message,puVar2[1]);
  return;
}



// 0097b96c  Scoutible.Game.Common.Net.EventLogger$$LogMessage
//   void Scoutible_Game_Common_Net_EventLogger__LogMessage (Scoutible_Game_Common_Net_EventLogger_o* this, System_String_o* message, System_String_array* args, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x0097b924) */
/* WARNING: Removing unreachable block (ram,0x0097b938) */
/* WARNING: Removing unreachable block (ram,0x0097b940) */
/* WARNING: Removing unreachable block (ram,0x0097b944) */
/* WARNING: Removing unreachable block (ram,0x00ea48d4) */
/* WARNING: Removing unreachable block (ram,0x00ea48ec) */
/* WARNING: Removing unreachable block (ram,0x00ea4900) */
/* WARNING: Removing unreachable block (ram,0x00ea4908) */
/* WARNING: Removing unreachable block (ram,0x00ea490c) */
/* WARNING: Removing unreachable block (ram,0x00ea4994) */
/* WARNING: Removing unreachable block (ram,0x00ea4914) */
/* WARNING: Removing unreachable block (ram,0x00ea4930) */
/* WARNING: Removing unreachable block (ram,0x00ea493c) */
/* WARNING: Removing unreachable block (ram,0x00ea4968) */
/* WARNING: Removing unreachable block (ram,0x00ea4948) */
/* WARNING: Removing unreachable block (ram,0x00ea4958) */
/* WARNING: Removing unreachable block (ram,0x00ea4978) */
/* WARNING: Removing unreachable block (ram,0x0097b95c) */
/* WARNING: Removing unreachable block (ram,0x0097b8ec) */
/* WARNING: Removing unreachable block (ram,0x0097b900) */
/* WARNING: Removing unreachable block (ram,0x0097b908) */
/* WARNING: Removing unreachable block (ram,0x0097b90c) */
/* WARNING: Removing unreachable block (ram,0x00ea4434) */
/* WARNING: Removing unreachable block (ram,0x00ea444c) */
/* WARNING: Removing unreachable block (ram,0x00ea4460) */
/* WARNING: Removing unreachable block (ram,0x00ea4468) */
/* WARNING: Removing unreachable block (ram,0x00ea446c) */
/* WARNING: Removing unreachable block (ram,0x00ea44f4) */
/* WARNING: Removing unreachable block (ram,0x00ea4474) */
/* WARNING: Removing unreachable block (ram,0x00ea4490) */
/* WARNING: Removing unreachable block (ram,0x00ea449c) */
/* WARNING: Removing unreachable block (ram,0x00ea44c8) */
/* WARNING: Removing unreachable block (ram,0x00ea44a8) */
/* WARNING: Removing unreachable block (ram,0x00ea44b8) */
/* WARNING: Removing unreachable block (ram,0x00ea44d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__LogMessage
               (long this,long message,long args,long method)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  uVar1 = System_String__Format(message,args,0);
  if (*(char *)(this + 0x48) /*logDebugMessages*/ == '\0') {
    return;
  }
  if ((bRam0000000001ad76d1 & 1) == 0) {
    func_0x00876ab4(0x1eb4);
    bRam0000000001ad76d1 = 1;
  }
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001adb02d & 1) == 0) {
    func_0x00876ab4(0x156e,0);
    bRam0000000001adb02d = 1;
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
  lVar4 = *plVar2;
  if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
    uVar5 = 0;
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _UnityEngine_ILogger_TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (ulong)(*piVar6 + 1) * 0x10 + 0x130);
        goto LAB_00ea4218;
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 < *(ushort *)(lVar4 + 0x126));
  }
  puVar3 = (undefined8 *)func_0x00828490(plVar2,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4218:
                    /* WARNING: Could not recover jumptable at 0x00ea4230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar2,3,uVar1,puVar3[1]);
  return;
}



// 0097b9b4  Scoutible.Game.Common.Net.EventLogger$$LogWarning
//   void Scoutible_Game_Common_Net_EventLogger__LogWarning (Scoutible_Game_Common_Net_EventLogger_o* this, System_String_o* message, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x0097b8b4) */
/* WARNING: Removing unreachable block (ram,0x0097b8c8) */
/* WARNING: Removing unreachable block (ram,0x0097b8d0) */
/* WARNING: Removing unreachable block (ram,0x0097b8d4) */
/* WARNING: Removing unreachable block (ram,0x00ea4174) */
/* WARNING: Removing unreachable block (ram,0x00ea418c) */
/* WARNING: Removing unreachable block (ram,0x00ea41a0) */
/* WARNING: Removing unreachable block (ram,0x00ea41a8) */
/* WARNING: Removing unreachable block (ram,0x00ea41ac) */
/* WARNING: Removing unreachable block (ram,0x00ea4234) */
/* WARNING: Removing unreachable block (ram,0x00ea41b4) */
/* WARNING: Removing unreachable block (ram,0x00ea41d0) */
/* WARNING: Removing unreachable block (ram,0x00ea41dc) */
/* WARNING: Removing unreachable block (ram,0x00ea4208) */
/* WARNING: Removing unreachable block (ram,0x00ea41e8) */
/* WARNING: Removing unreachable block (ram,0x00ea41f8) */
/* WARNING: Removing unreachable block (ram,0x00ea4218) */
/* WARNING: Removing unreachable block (ram,0x0097b8ac) */
/* WARNING: Removing unreachable block (ram,0x0097b95c) */
/* WARNING: Removing unreachable block (ram,0x0097b8ec) */
/* WARNING: Removing unreachable block (ram,0x0097b900) */
/* WARNING: Removing unreachable block (ram,0x0097b908) */
/* WARNING: Removing unreachable block (ram,0x0097b90c) */
/* WARNING: Removing unreachable block (ram,0x00ea4434) */
/* WARNING: Removing unreachable block (ram,0x00ea444c) */
/* WARNING: Removing unreachable block (ram,0x00ea4460) */
/* WARNING: Removing unreachable block (ram,0x00ea4468) */
/* WARNING: Removing unreachable block (ram,0x00ea446c) */
/* WARNING: Removing unreachable block (ram,0x00ea44f4) */
/* WARNING: Removing unreachable block (ram,0x00ea4474) */
/* WARNING: Removing unreachable block (ram,0x00ea4490) */
/* WARNING: Removing unreachable block (ram,0x00ea449c) */
/* WARNING: Removing unreachable block (ram,0x00ea44c8) */
/* WARNING: Removing unreachable block (ram,0x00ea44a8) */
/* WARNING: Removing unreachable block (ram,0x00ea44b8) */
/* WARNING: Removing unreachable block (ram,0x00ea44d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__LogWarning(long this,long message,long method)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  if ((bRam0000000001ad76d1 & 1) == 0) {
    func_0x00876ab4(0x1eb4);
    bRam0000000001ad76d1 = 1;
  }
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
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
  lVar3 = *plVar1;
  if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
    uVar4 = 0;
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == _UnityEngine_ILogger_TypeInfo) {
        puVar2 = (undefined8 *)(lVar3 + (ulong)(*piVar5 + 1) * 0x10 + 0x130);
        goto LAB_00ea4978;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 < *(ushort *)(lVar3 + 0x126));
  }
  puVar2 = (undefined8 *)func_0x00828490(plVar1,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(plVar1,2,message,puVar2[1]);
  return;
}



// 0097b9bc  Scoutible.Game.Common.Net.EventLogger$$LogWarning
//   void Scoutible_Game_Common_Net_EventLogger__LogWarning (Scoutible_Game_Common_Net_EventLogger_o* this, System_String_o* message, System_String_array* args, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x0097b8b4) */
/* WARNING: Removing unreachable block (ram,0x0097b8c8) */
/* WARNING: Removing unreachable block (ram,0x0097b8d0) */
/* WARNING: Removing unreachable block (ram,0x0097b8d4) */
/* WARNING: Removing unreachable block (ram,0x00ea4174) */
/* WARNING: Removing unreachable block (ram,0x00ea418c) */
/* WARNING: Removing unreachable block (ram,0x00ea41a0) */
/* WARNING: Removing unreachable block (ram,0x00ea41a8) */
/* WARNING: Removing unreachable block (ram,0x00ea41ac) */
/* WARNING: Removing unreachable block (ram,0x00ea4234) */
/* WARNING: Removing unreachable block (ram,0x00ea41b4) */
/* WARNING: Removing unreachable block (ram,0x00ea41d0) */
/* WARNING: Removing unreachable block (ram,0x00ea41dc) */
/* WARNING: Removing unreachable block (ram,0x00ea4208) */
/* WARNING: Removing unreachable block (ram,0x00ea41e8) */
/* WARNING: Removing unreachable block (ram,0x00ea41f8) */
/* WARNING: Removing unreachable block (ram,0x00ea4218) */
/* WARNING: Removing unreachable block (ram,0x0097b8ac) */
/* WARNING: Removing unreachable block (ram,0x0097b95c) */
/* WARNING: Removing unreachable block (ram,0x0097b8ec) */
/* WARNING: Removing unreachable block (ram,0x0097b900) */
/* WARNING: Removing unreachable block (ram,0x0097b908) */
/* WARNING: Removing unreachable block (ram,0x0097b90c) */
/* WARNING: Removing unreachable block (ram,0x00ea4434) */
/* WARNING: Removing unreachable block (ram,0x00ea444c) */
/* WARNING: Removing unreachable block (ram,0x00ea4460) */
/* WARNING: Removing unreachable block (ram,0x00ea4468) */
/* WARNING: Removing unreachable block (ram,0x00ea446c) */
/* WARNING: Removing unreachable block (ram,0x00ea44f4) */
/* WARNING: Removing unreachable block (ram,0x00ea4474) */
/* WARNING: Removing unreachable block (ram,0x00ea4490) */
/* WARNING: Removing unreachable block (ram,0x00ea449c) */
/* WARNING: Removing unreachable block (ram,0x00ea44c8) */
/* WARNING: Removing unreachable block (ram,0x00ea44a8) */
/* WARNING: Removing unreachable block (ram,0x00ea44b8) */
/* WARNING: Removing unreachable block (ram,0x00ea44d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__LogWarning
               (long this,long message,long args,long method)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  uVar1 = System_String__Format(message,args,0);
  if ((bRam0000000001ad76d1 & 1) == 0) {
    func_0x00876ab4(0x1eb4);
    bRam0000000001ad76d1 = 1;
  }
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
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
  lVar4 = *plVar2;
  if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
    uVar5 = 0;
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _UnityEngine_ILogger_TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (ulong)(*piVar6 + 1) * 0x10 + 0x130);
        goto LAB_00ea4978;
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 < *(ushort *)(lVar4 + 0x126));
  }
  puVar3 = (undefined8 *)func_0x00828490(plVar2,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar2,2,uVar1,puVar3[1]);
  return;
}



// 0097b9e4  Scoutible.Game.Common.Net.EventLogger$$LogError
//   void Scoutible_Game_Common_Net_EventLogger__LogError (Scoutible_Game_Common_Net_EventLogger_o* this, System_String_o* message, System_String_array* args, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x0097b8b4) */
/* WARNING: Removing unreachable block (ram,0x0097b8c8) */
/* WARNING: Removing unreachable block (ram,0x0097b8d0) */
/* WARNING: Removing unreachable block (ram,0x0097b8d4) */
/* WARNING: Removing unreachable block (ram,0x00ea4174) */
/* WARNING: Removing unreachable block (ram,0x00ea418c) */
/* WARNING: Removing unreachable block (ram,0x00ea41a0) */
/* WARNING: Removing unreachable block (ram,0x00ea41a8) */
/* WARNING: Removing unreachable block (ram,0x00ea41ac) */
/* WARNING: Removing unreachable block (ram,0x00ea4234) */
/* WARNING: Removing unreachable block (ram,0x00ea41b4) */
/* WARNING: Removing unreachable block (ram,0x00ea41d0) */
/* WARNING: Removing unreachable block (ram,0x00ea41dc) */
/* WARNING: Removing unreachable block (ram,0x00ea4208) */
/* WARNING: Removing unreachable block (ram,0x00ea41e8) */
/* WARNING: Removing unreachable block (ram,0x00ea41f8) */
/* WARNING: Removing unreachable block (ram,0x00ea4218) */
/* WARNING: Removing unreachable block (ram,0x0097b8a4) */
/* WARNING: Removing unreachable block (ram,0x0097b8ac) */
/* WARNING: Removing unreachable block (ram,0x0097b95c) */
/* WARNING: Removing unreachable block (ram,0x0097b924) */
/* WARNING: Removing unreachable block (ram,0x0097b938) */
/* WARNING: Removing unreachable block (ram,0x0097b940) */
/* WARNING: Removing unreachable block (ram,0x0097b944) */
/* WARNING: Removing unreachable block (ram,0x00ea48d4) */
/* WARNING: Removing unreachable block (ram,0x00ea48ec) */
/* WARNING: Removing unreachable block (ram,0x00ea4900) */
/* WARNING: Removing unreachable block (ram,0x00ea4908) */
/* WARNING: Removing unreachable block (ram,0x00ea490c) */
/* WARNING: Removing unreachable block (ram,0x00ea4994) */
/* WARNING: Removing unreachable block (ram,0x00ea4914) */
/* WARNING: Removing unreachable block (ram,0x00ea4930) */
/* WARNING: Removing unreachable block (ram,0x00ea493c) */
/* WARNING: Removing unreachable block (ram,0x00ea4968) */
/* WARNING: Removing unreachable block (ram,0x00ea4948) */
/* WARNING: Removing unreachable block (ram,0x00ea4958) */
/* WARNING: Removing unreachable block (ram,0x00ea4978) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__LogError(long this,long message,long args,long method)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  uVar1 = System_String__Format(message,args,0);
  if ((bRam0000000001ad76d1 & 1) == 0) {
    func_0x00876ab4(0x1eb4);
    bRam0000000001ad76d1 = 1;
  }
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001adb030 & 1) == 0) {
    func_0x00876ab4(0x1565,0);
    bRam0000000001adb030 = 1;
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
  lVar4 = *plVar2;
  if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
    uVar5 = 0;
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _UnityEngine_ILogger_TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (ulong)(*piVar6 + 1) * 0x10 + 0x130);
        goto LAB_00ea44d8;
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 < *(ushort *)(lVar4 + 0x126));
  }
  puVar3 = (undefined8 *)func_0x00828490(plVar2,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea44d8:
                    /* WARNING: Could not recover jumptable at 0x00ea44f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar2,0,uVar1,puVar3[1]);
  return;
}



// 0097ba0c  Scoutible.Game.Common.Net.EventLogger$$HandleMessageResponse
//   void Scoutible_Game_Common_Net_EventLogger__HandleMessageResponse (Scoutible_Game_Common_Net_EventLogger_o* this, UnityEngine_Networking_UnityWebRequest_o* request, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger__HandleMessageResponse
               (long this,long request,long method)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long extraout_x1;
  long method_00;
  ulong message;
  long extraout_x1_00;
  long in_x3;
  undefined1 uVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  undefined8 uStack_48;
  
  if ((bRam0000000001ad76d2 & 1) == 0) {
    func_0x00876ab4(0x1ebb);
    bRam0000000001ad76d2 = 1;
  }
  uStack_48 = 0;
  if ((request == 0) ||
     (lVar2 = UnityEngine_Networking_UnityWebRequest__get_downloadHandler(request,0), lVar2 == 0))
  goto LAB_0097bf14;
  uVar3 = UnityEngine_Networking_DownloadHandler__get_isDone(lVar2,0);
  plVar9 = (long *)0x0;
  if ((uVar3 & 1) != 0) {
    lVar2 = UnityEngine_Networking_UnityWebRequest__get_downloadHandler(request,0);
    if (lVar2 == 0) goto LAB_0097bf14;
    lVar2 = UnityEngine_Networking_DownloadHandler__get_text(lVar2,0);
    plVar9 = (long *)Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar2,0);
  }
  uVar3 = UnityEngine_Networking_UnityWebRequest__get_isNetworkError(request,0);
  if ((((uVar3 & 1) != 0) ||
      (lVar2 = UnityEngine_Networking_UnityWebRequest__get_responseCode(request,0), lVar2 < 200)) ||
     (lVar2 = UnityEngine_Networking_UnityWebRequest__get_responseCode(request,0), 299 < lVar2)) {
    lVar2 = *(long *)(this + 0x58) /*_messageQueue*/;
    if (lVar2 == 0) {
LAB_0097bf14:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if (*(int *)(lVar2 + 0x18) == 0) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    plVar4 = *(long **)(*(long *)(lVar2 + 0x10) + 0x20);
    if (plVar4 == (long *)0x0) goto LAB_0097bf14;
    plVar4 = (long *)(**(code **)(*plVar4 + 0x1a0))
                               (plVar4,_STR_message_id,*(undefined8 *)(*plVar4 + 0x1a8));
    if (plVar4 == (long *)0x0) goto LAB_0097bf14;
    lVar2 = (**(code **)(*plVar4 + 0x1c0))(plVar4,*(undefined8 *)(*plVar4 + 0x1c8));
    bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Inequality((long)plVar9,0,0);
    if (bVar1) {
      plVar4 = (long *)func_0x00876ac4(_string___TypeInfo,3);
      if (plVar4 == (long *)0x0) goto LAB_0097bf14;
      if ((lVar2 != 0) &&
         (lVar10 = func_0x00876b6c(lVar2,*(undefined8 *)(*plVar4 + 0x40)), lVar10 == 0))
      goto LAB_0097bf24;
      if ((int)plVar4[3] == 0) goto LAB_0097bf18;
      plVar4[4] = lVar2;
      if (plVar9 == (long *)0x0) goto LAB_0097bf14;
      plVar9 = (long *)(**(code **)(*plVar9 + 0x1a0))
                                 (plVar9,_STR_error,*(undefined8 *)(*plVar9 + 0x1a8));
      if (plVar9 == (long *)0x0) goto LAB_0097bf14;
      lVar10 = (**(code **)(*plVar9 + 0x1c0))(plVar9,*(undefined8 *)(*plVar9 + 0x1c8));
      if ((lVar10 != 0) &&
         (lVar5 = func_0x00876b6c(lVar10,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0))
      goto LAB_0097bf24;
      if (*(uint *)(plVar4 + 3) < 2) goto LAB_0097bf18;
      plVar4[5] = lVar10;
      lVar10 = UnityEngine_Networking_UnityWebRequest__get_error(request,0);
      if ((lVar10 != 0) &&
         (lVar5 = func_0x00876b6c(lVar10,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0))
      goto LAB_0097bf24;
      if (*(uint *)(plVar4 + 3) < 3) goto LAB_0097bf18;
      plVar4[6] = lVar10;
      lVar10 = System_String__Format(_STR_Message__0__failed___1__HTTP_Status___2_,plVar4,0);
      Scoutible_Game_Common_Net_EventLogger__DisplayMessage(lVar10,lVar10,2,in_x3);
      lVar10 = UnityEngine_Networking_UnityWebRequest__get_responseCode(request,0);
      if (lVar10 == 400) {
        plVar9 = (long *)func_0x00876ac4(_string___TypeInfo,1);
        if (plVar9 == (long *)0x0) goto LAB_0097bf14;
        if ((lVar2 != 0) &&
           (lVar10 = func_0x00876b6c(lVar2,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0))
        goto LAB_0097bf24;
        if ((int)plVar9[3] == 0) goto LAB_0097bf18;
        plVar9[4] = lVar2;
        Scoutible_Game_Common_Net_EventLogger__LogMessage
                  (this,_STR_Message__0__was_rejected_by_the_server_and_will_be_destroyed,
                   (long)plVar9,in_x3);
        Scoutible_Game_Common_Net_EventLogger__DequeueMessage(this,method_00);
      }
    }
    else {
      plVar9 = (long *)func_0x00876ac4(_string___TypeInfo,2);
      if (plVar9 == (long *)0x0) goto LAB_0097bf14;
      if ((lVar2 != 0) &&
         (lVar10 = func_0x00876b6c(lVar2,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0)) {
LAB_0097bf24:
        uVar6 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar6,0);
      }
      if ((int)plVar9[3] == 0) {
LAB_0097bf18:
        uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar6,0);
      }
      plVar9[4] = lVar2;
      uStack_48 = UnityEngine_Networking_UnityWebRequest__get_responseCode(request,0);
      lVar2 = func_0x00cf2684(&uStack_48,0);
      if ((lVar2 != 0) &&
         (lVar10 = func_0x00876b6c(lVar2,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0))
      goto LAB_0097bf24;
      if (*(uint *)(plVar9 + 3) < 2) goto LAB_0097bf18;
      plVar9[5] = lVar2;
      lVar2 = System_String__Format(_STR_Message__0__failed__HTTP_Status___1_,plVar9,0);
      Scoutible_Game_Common_Net_EventLogger__DisplayMessage(lVar2,lVar2,2,in_x3);
    }
    uVar7 = 0;
    goto LAB_0097be50;
  }
  bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Inequality((long)plVar9,0,0);
  uVar3 = (ulong)bVar1;
  if (bVar1) {
    if (plVar9 == (long *)0x0) goto LAB_0097bf14;
    plVar9 = (long *)(**(code **)(*plVar9 + 0x1a0))
                               (plVar9,_STR_message_id,*(undefined8 *)(*plVar9 + 0x1a8));
    if (plVar9 == (long *)0x0) goto LAB_0097bf14;
    lVar2 = (**(code **)(*plVar9 + 0x1c0))(plVar9,*(undefined8 *)(*plVar9 + 0x1c8));
    lVar10 = *(long *)(this + 0x58) /*_messageQueue*/;
    if (lVar10 == 0) goto LAB_0097bf14;
    if (*(int *)(lVar10 + 0x18) == 0) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    plVar9 = *(long **)(*(long *)(lVar10 + 0x10) + 0x20);
    if (plVar9 == (long *)0x0) goto LAB_0097bf14;
    plVar9 = (long *)(**(code **)(*plVar9 + 0x1a0))
                               (plVar9,_STR_message_id,*(undefined8 *)(*plVar9 + 0x1a8));
    if (plVar9 == (long *)0x0) goto LAB_0097bf14;
    lVar10 = (**(code **)(*plVar9 + 0x1c0))(plVar9,*(undefined8 *)(*plVar9 + 0x1c8));
    uVar3 = System_String__op_Equality(lVar2,lVar10,0);
    if ((uVar3 & 1) == 0) {
      plVar9 = (long *)func_0x00876ac4(_string___TypeInfo,2);
      if (plVar9 == (long *)0x0) goto LAB_0097bf14;
      if ((lVar2 != 0) &&
         (lVar5 = func_0x00876b6c(lVar2,*(undefined8 *)(*plVar9 + 0x40)), lVar5 == 0))
      goto LAB_0097bf24;
      uVar8 = *(uint *)(plVar9 + 3);
      if (uVar8 == 0) goto LAB_0097bf18;
      plVar9[4] = lVar2;
      if (lVar10 != 0) {
        lVar2 = func_0x00876b6c(lVar10,*(undefined8 *)(*plVar9 + 0x40));
        if (lVar2 == 0) goto LAB_0097bf24;
        uVar8 = *(uint *)(plVar9 + 3);
      }
      if (uVar8 < 2) goto LAB_0097bf18;
      plVar9[5] = lVar10;
      uVar3 = System_String__Format
                        (_STR_Request_succeeded_but_message_ID_did_not_match__Got__0___exp,plVar9,0)
      ;
      message = uVar3;
      goto LAB_0097bf00;
    }
    plVar9 = (long *)func_0x00876ac4(_string___TypeInfo,1);
    if (plVar9 == (long *)0x0) goto LAB_0097bf14;
    if ((lVar2 != 0) &&
       (lVar10 = func_0x00876b6c(lVar2,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0))
    goto LAB_0097bf24;
    if ((int)plVar9[3] == 0) goto LAB_0097bf18;
    plVar9[4] = lVar2;
    Scoutible_Game_Common_Net_EventLogger__LogMessage
              (this,_STR_Request_success__Server_confirmed_receipt_of_message__0__,(long)plVar9,
               in_x3);
    lVar2 = extraout_x1;
  }
  else {
    message = _STR_Request_succeeded_but_the_server_response_was_empty_;
LAB_0097bf00:
    Scoutible_Game_Common_Net_EventLogger__DisplayMessage(uVar3,message,2,in_x3);
    lVar2 = extraout_x1_00;
  }
  Scoutible_Game_Common_Net_EventLogger__DequeueMessage(this,lVar2);
  uVar7 = 1;
LAB_0097be50:
  *(undefined1 *)(this + 0x70) /*_previousMessageSucceeded*/ = uVar7;
  return;
}



// 0097bf30  Scoutible.Game.Common.Net.EventLogger$$ProcessQueueRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_Common_Net_EventLogger__ProcessQueueRoutine (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_EventLogger__ProcessQueueRoutine(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76d3 & 1) == 0) {
    func_0x00876ab4(0x1ec3);
    bRam0000000001ad76d3 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_Common_Net_EventLogger__ProcessQueueRoutine_d__61_TypeInfo
                          ,method);
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  return lVar1;
}



// 0097bfcc  Scoutible.Game.Common.Net.EventLogger$$WebRequestRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_Common_Net_EventLogger__WebRequestRoutine (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_EventLogger__WebRequestRoutine(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76d4 & 1) == 0) {
    func_0x00876ab4(0x1ec9);
    bRam0000000001ad76d4 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_Common_Net_EventLogger__WebRequestRoutine_d__62_TypeInfo,
                          method);
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  return lVar1;
}



// 0097c068  Scoutible.Game.Common.Net.EventLogger$$.ctor
//   void Scoutible_Game_Common_Net_EventLogger___ctor (Scoutible_Game_Common_Net_EventLogger_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_EventLogger___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad76d5 & 1) == 0) {
    func_0x00876ab4(0x1eca);
    bRam0000000001ad76d5 = 1;
  }
  uVar1 = _STR_;
  *(undefined4 *)(this + 0x30) /*_bufferLength*/ = 100;
  *(undefined8 *)(this + 0x20) /*username*/ = uVar1;
  *(undefined8 *)(this + 0x28) /*messageCooldown*/ = 0x40a0000040000000;
  *(undefined8 *)(this + 0x38) /*messageSaveKey*/ = _STR_queuedMessages;
  *(undefined8 *)(this + 0x40) /*nextIDSaveKey*/ = _STR_nextMessageID;
  *(undefined1 *)(this + 0x48) /*logDebugMessages*/ = 1;
  *(undefined1 *)(this + 0x70) /*_previousMessageSucceeded*/ = 1;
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



// 0097c104  Scoutible.Game.Common.Net.EventLogger.<ProcessQueueRoutine>d__61$$MoveNext
//   bool Scoutible_Game_Common_Net_EventLogger__ProcessQueueRoutine_d__61__MoveNext (Scoutible_Game_Common_Net_EventLogger__ProcessQueueRoutine_d__61_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_EventLogger__ProcessQueueRoutine_d__61__MoveNext
               (long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long __this_00;
  undefined4 uVar2;
  
  if ((bRam0000000001ad76d6 & 1) == 0) {
    func_0x00876ab4(0x4df0);
    bRam0000000001ad76d6 = 1;
    method = extraout_x1;
  }
  if (3 < *(uint *)(this + 0x10) /*<>1__state*/) {
    return false;
  }
  __this_00 = *(long *)(this + 0x20) /*<>4__this*/;
  switch(*(uint *)(this + 0x10) /*<>1__state*/) {
  default:
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (__this_00 == 0) goto code_r0x0097c240;
    break;
  case 1:
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (__this_00 == 0) goto code_r0x0097c240;
    uVar2 = *(undefined4 *)(__this_00 + 0x28);
    uVar1 = func_0x00876b7c(_UnityEngine_WaitForSeconds_TypeInfo);
    UnityEngine_WaitForSeconds___ctor(uVar2,uVar1,0);
    uVar2 = 2;
    goto code_r0x0097c21c;
  case 3:
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (__this_00 == 0) goto code_r0x0097c240;
    Scoutible_Game_Common_Net_EventLogger__Send(__this_00,method);
  }
  if (*(long *)(__this_00 + 0x58) == 0) {
code_r0x0097c240:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(int *)(*(long *)(__this_00 + 0x58) + 0x18) < 1) {
    uVar2 = *(undefined4 *)(__this_00 + 0x2c);
    uVar1 = func_0x00876b7c(_UnityEngine_WaitForSeconds_TypeInfo);
    UnityEngine_WaitForSeconds___ctor(uVar2,uVar1,0);
    uVar2 = 3;
  }
  else {
    uVar1 = UnityEngine_MonoBehaviour__StartCoroutine(__this_00,_STR_WebRequestRoutine,0);
    uVar2 = 1;
  }
code_r0x0097c21c:
  *(undefined8 *)(this + 0x18) /*<>2__current*/ = uVar1;
  *(undefined4 *)(this + 0x10) /*<>1__state*/ = uVar2;
  return true;
}



// 0097c2b8  Scoutible.Game.Common.Net.EventLogger.<WebRequestRoutine>d__62$$MoveNext
//   bool Scoutible_Game_Common_Net_EventLogger__WebRequestRoutine_d__62__MoveNext (Scoutible_Game_Common_Net_EventLogger__WebRequestRoutine_d__62_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_EventLogger__WebRequestRoutine_d__62__MoveNext
               (long this,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  long method_00;
  ulong method_01;
  undefined8 uVar7;
  ulong extraout_x1;
  long extraout_x1_00;
  ulong extraout_x1_01;
  ulong extraout_x1_02;
  long in_x2;
  long in_x3;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 uStack_34;
  
  if ((bRam0000000001ad76d8 & 1) == 0) {
    func_0x00876ab4(0x4fd1);
    bRam0000000001ad76d8 = 1;
    method = extraout_x1;
  }
  uStack_34 = 0;
  lVar9 = *(long *)(this + 0x20) /*<>4__this*/;
  if (*(int *)(this + 0x10) /*<>1__state*/ == 1) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = method;
    auVar11 = auVar12 << 0x40;
    if (*(long *)(this + 0x28) /*<request>5__2*/ != 0) {
      auVar11 = UnityEngine_Networking_UnityWebRequest__get_isDone(*(long *)(this + 0x28) /*<request>5__2*/,0);
      if ((auVar11._0_8_ & 1) == 0) {
        if (lVar9 != 0) {
          in_x2 = 0;
          Scoutible_Game_Common_Net_EventLogger__DisplayMessage
                    (auVar11._0_8_,_STR_Request_completed_but_is_not_done_,0,in_x3);
          goto LAB_0097c4ec;
        }
      }
      else if (lVar9 != 0) {
LAB_0097c4ec:
        Scoutible_Game_Common_Net_EventLogger__HandleMessageResponse
                  (lVar9,*(long *)(this + 0x28) /*<request>5__2*/,in_x2);
        return false;
      }
    }
  }
  else {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = method;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = method;
    if (*(int *)(this + 0x10) /*<>1__state*/ != 0) {
      return false;
    }
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    auVar11 = auVar4 << 0x40;
    if ((lVar9 != 0) && (lVar8 = *(long *)(lVar9 + 0x58), auVar11 = auVar5 << 0x40, lVar8 != 0)) {
      if (*(int *)(lVar8 + 0x18) == 0) {
        return false;
      }
      plVar10 = *(long **)(*(long *)(lVar8 + 0x10) + 0x20);
      auVar11 = func_0x00876ac4(_string___TypeInfo,3);
      auVar11._0_8_ = auVar11._0_8_;
      if (*(long *)(lVar9 + 0x58) != 0) {
        uStack_34 = *(undefined4 *)(*(long *)(lVar9 + 0x58) + 0x18);
        auVar11 = func_0x00cf1bd0(&uStack_34,0);
        lVar8 = auVar11._0_8_;
        if (auVar11._0_8_ != (long *)0x0) {
          if ((lVar8 != 0) &&
             (auVar11 = func_0x00876b6c(lVar8,*(undefined8 *)(*auVar11._0_8_ + 0x40)),
             auVar11._0_8_ == 0)) goto LAB_0097c5ac;
          if ((int)auVar11._0_8_[3] == 0) goto LAB_0097c5a0;
          auVar11._0_8_[4] = lVar8;
          if (plVar10 != (long *)0x0) {
            auVar12 = (**(code **)(*plVar10 + 0x1a0))
                                (plVar10,_STR_message_id,*(undefined8 *)(*plVar10 + 0x1a8));
            auVar12._0_8_ = auVar12._0_8_;
            auVar11._8_8_ = 0;
            auVar11._0_8_ = auVar12._8_8_;
            auVar11 = auVar11 << 0x40;
            if (auVar12._0_8_ != (long *)0x0) {
              lVar6 = (**(code **)(*auVar12._0_8_ + 0x1c0))
                                (auVar12._0_8_,*(undefined8 *)(*auVar12._0_8_ + 0x1c8));
              lVar8 = 0;
              if ((lVar6 != 0) &&
                 (lVar8 = func_0x00876b6c(lVar6,*(undefined8 *)(*auVar11._0_8_ + 0x40)), lVar8 == 0)
                 ) {
LAB_0097c5ac:
                uVar7 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
                FUN_00876b50(uVar7,0);
              }
              if (1 < *(uint *)(auVar11._0_8_ + 3)) {
                auVar11._0_8_[5] = lVar6;
                lVar8 = Scoutible_Game_Common_Net_URLManager__get_eventsURL(lVar8);
                if ((lVar8 != 0) &&
                   (lVar6 = func_0x00876b6c(lVar8,*(undefined8 *)(*auVar11._0_8_ + 0x40)),
                   lVar6 == 0)) goto LAB_0097c5ac;
                if (2 < *(uint *)(auVar11._0_8_ + 3)) {
                  auVar11._0_8_[6] = lVar8;
                  Scoutible_Game_Common_Net_EventLogger__LogMessage
                            (lVar9,_STR_EventLogger_has__0__messages_to_send___Sending_message__1__t
                             ,(long)auVar11._0_8_,in_x3);
                  lVar8 = Scoutible_Game_Common_Net_URLManager__get_eventsURL(method_00);
                  method_01 = System_String__op_Equality(lVar8,_STR_localhost,0);
                  if ((method_01 & 1) != 0) {
                    uVar7 = (**(code **)(*plVar10 + 0x240))
                                      (plVar10,_STR_,*(undefined8 *)(*plVar10 + 0x248));
                    auVar11 = System_String__Concat(_STR_Sending_event_message__,uVar7,0);
                    lVar8 = auVar11._8_8_;
                    if (*(char *)(lVar9 + 0x48) != '\0') {
                      Scoutible_Game_Common_Net_EventLogger__DisplayMessage
                                (auVar11._0_8_,auVar11._0_8_,3,in_x3);
                      lVar8 = extraout_x1_00;
                    }
                    Scoutible_Game_Common_Net_EventLogger__DequeueMessage(lVar9,lVar8);
                    return false;
                  }
                  lVar9 = Scoutible_Game_Common_Net_URLManager__get_eventsURL(method_01);
                  uVar7 = (**(code **)(*plVar10 + 0x160))(plVar10,*(undefined8 *)(*plVar10 + 0x168))
                  ;
                  auVar11 = UnityEngine_Networking_UnityWebRequest__Put(lVar9,uVar7,0);
                  lVar9 = auVar11._0_8_;
                  *(long *)(this + 0x28) /*<request>5__2*/ = lVar9;
                  auVar1._8_8_ = 0;
                  auVar1._0_8_ = auVar11._8_8_;
                  auVar11 = auVar1 << 0x40;
                  if (lVar9 != 0) {
                    UnityEngine_Networking_UnityWebRequest__SetRequestHeader
                              (lVar9,_STR_Content_Type,_STR_application_json,0);
                    auVar2._8_8_ = 0;
                    auVar2._0_8_ = extraout_x1_01;
                    auVar11 = auVar2 << 0x40;
                    if (*(long *)(this + 0x28) /*<request>5__2*/ != 0) {
                      UnityEngine_Networking_UnityWebRequest__set_method
                                (*(long *)(this + 0x28) /*<request>5__2*/,_STR_POST,0);
                      auVar3._8_8_ = 0;
                      auVar3._0_8_ = extraout_x1_02;
                      auVar11 = auVar3 << 0x40;
                      if (*(long *)(this + 0x28) /*<request>5__2*/ != 0) {
                        uVar7 = UnityEngine_Networking_UnityWebRequest__Send
                                          (*(long *)(this + 0x28) /*<request>5__2*/,0);
                        *(undefined8 *)(this + 0x18) /*<>2__current*/ = uVar7;
                        *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
                        return true;
                      }
                    }
                  }
                  goto LAB_0097c59c;
                }
              }
LAB_0097c5a0:
              uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
              FUN_00876b50(uVar7,0);
            }
          }
        }
      }
    }
  }
LAB_0097c59c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar11._0_8_,auVar11._8_8_);
}



