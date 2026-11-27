// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Net.RequestWrapper

// 00b2d7a8  Scoutible.Engine.Net.RequestWrapper$$get_bundle
//   UnityEngine_AssetBundle_o* Scoutible_Engine_Net_RequestWrapper__get_bundle (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper__get_bundle(long this,long method)

{
  long *plVar1;
  long extraout_x1;
  undefined1 auVar2 [16];
  
  if ((bRam0000000001ad8903 & 1) == 0) {
    func_0x00876ab4(0x3c8b);
    bRam0000000001ad8903 = 1;
    method = extraout_x1;
  }
  if ((*(long *)(this + 0x20) /*<request>k__BackingField*/ == 0) ||
     (auVar2 = UnityEngine_Networking_UnityWebRequest__get_downloadHandler
                         (*(long *)(this + 0x20) /*<request>k__BackingField*/,0), method = auVar2._8_8_, plVar1 = auVar2._0_8_,
     plVar1 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  if (*plVar1 != _UnityEngine_Networking_DownloadHandlerAssetBundle_TypeInfo) {
                    /* WARNING: Subroutine does not return */
    FUN_00876cc0();
  }
  if (pcRam0000000001adfa58 == (code *)0x0) {
    pcRam0000000001adfa58 = (code *)func_0x00876a68(&UNK_014a5bd5);
  }
                    /* WARNING: Could not recover jumptable at 0x013395a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adfa58)(plVar1);
  return;
}



// 00b2dcfc  Scoutible.Engine.Net.RequestWrapper$$CreateRequest
//   void Scoutible_Engine_Net_RequestWrapper__CreateRequest (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper__CreateRequest(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad890a & 1) == 0) {
    func_0x00876ab4(0x3c86);
    bRam0000000001ad890a = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x28) /*<requestFactory>k__BackingField*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  uVar1 = System_Func_object___Invoke
                    (*(long *)(this + 0x28) /*<requestFactory>k__BackingField*/,_Method_System_Func_UnityWebRequest__Invoke__);
  *(undefined8 *)(this + 0x20) /*<request>k__BackingField*/ = uVar1;
  return;
}



// 00b2df10  Scoutible.Engine.Net.RequestWrapper$$ExpectsFailureCode
//   bool Scoutible_Engine_Net_RequestWrapper__ExpectsFailureCode (Scoutible_Engine_Net_RequestWrapper_o* this, int64_t responseCode, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestWrapper__ExpectsFailureCode
               (long this,long responseCode,long method)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  
  if ((bRam0000000001ad8909 & 1) == 0) {
    func_0x00876ab4(0x3c87);
    bRam0000000001ad8909 = 1;
  }
  lVar1 = *(long *)(this + 0x10) /*_expectedFailureCodes*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  puVar5 = *(undefined8 **)
            (*(long *)(*(long *)(_Method_System_Collections_Generic_List_long__Contains__ + 0x18) +
                      0xc0) + 0x88);
  plVar2 = (long *)(*(code *)*puVar5)(puVar5);
  if (0 < *(int *)(lVar1 + 0x18)) {
    uVar7 = 0;
    do {
      lVar6 = *(long *)(lVar1 + 0x10);
      if (lVar6 == 0) {
LAB_01279c0c:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (*(uint *)(lVar6 + 0x18) <= uVar7) {
        uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar4,0);
      }
      if (plVar2 == (long *)0x0) goto LAB_01279c0c;
      uVar3 = (**(code **)(*plVar2 + 0x1b0))
                        (plVar2,*(undefined8 *)(lVar6 + uVar7 * 8 + 0x20),responseCode,
                         *(undefined8 *)(*plVar2 + 0x1b8));
      if ((uVar3 & 1) != 0) {
        return true;
      }
      uVar7 = uVar7 + 1;
    } while ((long)uVar7 < (long)*(int *)(lVar1 + 0x18));
  }
  return false;
}



// 00b2df78  Scoutible.Engine.Net.RequestWrapper$$Complete
//   void Scoutible_Engine_Net_RequestWrapper__Complete (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper__Complete(long this,long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  
  *(undefined1 *)(this + 0x46) /*<isDone>k__BackingField*/ = 1;
  uVar1 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x30) /*<errorMessage>k__BackingField*/,0);
  if ((uVar1 & 1) == 0) {
    lVar2 = *(long *)(this + 0x50) /*_onFailure*/;
  }
  else {
    lVar2 = *(long *)(this + 0x48) /*_onSuccess*/;
  }
  if (lVar2 != 0) {
    UnityEngine_Events_UnityEvent__Invoke(lVar2,0);
    if (*(char *)(this + 0x45) /*<disposeListenersOnComplete>k__BackingField*/ == '\0') {
      return;
    }
    if (*(long *)(this + 0x48) /*_onSuccess*/ != 0) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(this + 0x48) /*_onSuccess*/,0);
      if (*(long *)(this + 0x50) /*_onFailure*/ != 0) {
        uVar3 = 0;
        lVar2 = *(long *)(*(long *)(this + 0x50) /*_onFailure*/ + 0x10);
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84(0,0);
        }
        if ((bRam0000000001adb09a & 1) == 0) {
          func_0x00876ab4(0x2931);
          bRam0000000001adb09a = 1;
          uVar3 = extraout_x1;
        }
        if (*(long *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84(0,uVar3);
        }
        System_Collections_Generic_List_PersistentQueueOperation___Clear
                  (*(long *)(lVar2 + 0x18),
                   _Method_System_Collections_Generic_List_BaseInvokableCall__Clear__);
        *(undefined1 *)(lVar2 + 0x28) = 1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2e224  Scoutible.Engine.Net.RequestWrapper$$.ctor
//   void Scoutible_Engine_Net_RequestWrapper___ctor (Scoutible_Engine_Net_RequestWrapper_o* this, System_String_o* id, System_Func_UnityWebRequest__o* requestFactory, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper___ctor(long this,long id,long requestFactory,long method)

{
  undefined8 uVar1;
  long lVar2;
  
  if ((bRam0000000001ad8904 & 1) == 0) {
    func_0x00876ab4(0x3c8a);
    bRam0000000001ad8904 = 1;
  }
  *(undefined1 *)(this + 0x45) /*<disposeListenersOnComplete>k__BackingField*/ = 1;
  uVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(uVar1,0);
  *(undefined8 *)(this + 0x48) /*_onSuccess*/ = uVar1;
  uVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(uVar1,0);
  *(undefined8 *)(this + 0x50) /*_onFailure*/ = uVar1;
  System_Object___ctor(this,0);
  *(long *)(this + 0x18) /*<id>k__BackingField*/ = id;
  *(long *)(this + 0x28) /*<requestFactory>k__BackingField*/ = requestFactory;
  lVar2 = func_0x00876b7c(_System_Collections_Generic_List_long__TypeInfo);
  System_Collections_Generic_List_long____ctor
            (lVar2,_Method_System_Collections_Generic_List_long___ctor__);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_long___Add
            (lVar2,500,_Method_System_Collections_Generic_List_long__Add__);
  *(long *)(this + 0x10) /*_expectedFailureCodes*/ = lVar2;
  if ((bRam0000000001ad8905 & 1) == 0) {
    func_0x00876ab4(0x3c89);
    bRam0000000001ad8905 = 1;
  }
  uVar1 = _STR_;
  *(undefined4 *)(this + 0x40) /*<retryCooldown>k__BackingField*/ = 0;
  *(undefined8 *)(this + 0x38) /*<attemptCount>k__BackingField*/ = 0x100000000;
  *(undefined1 *)(this + 0x46) /*<isDone>k__BackingField*/ = 0;
  *(undefined8 *)(this + 0x30) /*<errorMessage>k__BackingField*/ = uVar1;
  return;
}



// 00b2e70c  Scoutible.Engine.Net.RequestWrapper$$get_isError
//   bool Scoutible_Engine_Net_RequestWrapper__get_isError (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestWrapper__get_isError(long this,long method)

{
  byte bVar1;
  
  bVar1 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x30) /*<errorMessage>k__BackingField*/,0);
  return (bool)(~bVar1 & 1);
}



// 00b2e948  Scoutible.Engine.Net.RequestWrapper$$Reset
//   void Scoutible_Engine_Net_RequestWrapper__Reset (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper__Reset(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad8905 & 1) == 0) {
    func_0x00876ab4(0x3c89);
    bRam0000000001ad8905 = 1;
  }
  uVar1 = _STR_;
  *(undefined4 *)(this + 0x40) /*<retryCooldown>k__BackingField*/ = 0;
  *(undefined8 *)(this + 0x38) /*<attemptCount>k__BackingField*/ = 0x100000000;
  *(undefined1 *)(this + 0x46) /*<isDone>k__BackingField*/ = 0;
  *(undefined8 *)(this + 0x30) /*<errorMessage>k__BackingField*/ = uVar1;
  return;
}



// 00b2ebc8  Scoutible.Engine.Net.RequestWrapper$$get_id
//   System_String_o* Scoutible_Engine_Net_RequestWrapper__get_id (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestWrapper__get_id(long this,long method)

{
  return *(long *)(this + 0x18) /*<id>k__BackingField*/;
}



// 00b2ebd0  Scoutible.Engine.Net.RequestWrapper$$set_id
//   void Scoutible_Engine_Net_RequestWrapper__set_id (Scoutible_Engine_Net_RequestWrapper_o* this, System_String_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper__set_id(long this,long value,long method)

{
  *(long *)(this + 0x18) /*<id>k__BackingField*/ = value;
  return;
}



// 00b2ebd8  Scoutible.Engine.Net.RequestWrapper$$get_request
//   UnityEngine_Networking_UnityWebRequest_o* Scoutible_Engine_Net_RequestWrapper__get_request (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestWrapper__get_request(long this,long method)

{
  return *(long *)(this + 0x20) /*<request>k__BackingField*/;
}



// 00b2ebe0  Scoutible.Engine.Net.RequestWrapper$$set_request
//   void Scoutible_Engine_Net_RequestWrapper__set_request (Scoutible_Engine_Net_RequestWrapper_o* this, UnityEngine_Networking_UnityWebRequest_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper__set_request(long this,long value,long method)

{
  *(long *)(this + 0x20) /*<request>k__BackingField*/ = value;
  return;
}



// 00b2ebe8  Scoutible.Engine.Net.RequestWrapper$$get_requestFactory
//   System_Func_UnityWebRequest__o* Scoutible_Engine_Net_RequestWrapper__get_requestFactory (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestWrapper__get_requestFactory(long this,long method)

{
  return *(long *)(this + 0x28) /*<requestFactory>k__BackingField*/;
}



// 00b2ebf0  Scoutible.Engine.Net.RequestWrapper$$set_requestFactory
//   void Scoutible_Engine_Net_RequestWrapper__set_requestFactory (Scoutible_Engine_Net_RequestWrapper_o* this, System_Func_UnityWebRequest__o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper__set_requestFactory(long this,long value,long method)

{
  *(long *)(this + 0x28) /*<requestFactory>k__BackingField*/ = value;
  return;
}



// 00b2ebf8  Scoutible.Engine.Net.RequestWrapper$$get_errorMessage
//   System_String_o* Scoutible_Engine_Net_RequestWrapper__get_errorMessage (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestWrapper__get_errorMessage(long this,long method)

{
  return *(long *)(this + 0x30) /*<errorMessage>k__BackingField*/;
}



// 00b2ec00  Scoutible.Engine.Net.RequestWrapper$$set_errorMessage
//   void Scoutible_Engine_Net_RequestWrapper__set_errorMessage (Scoutible_Engine_Net_RequestWrapper_o* this, System_String_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper__set_errorMessage(long this,long value,long method)

{
  *(long *)(this + 0x30) /*<errorMessage>k__BackingField*/ = value;
  return;
}



// 00b2ec08  Scoutible.Engine.Net.RequestWrapper$$get_attemptCount
//   int32_t Scoutible_Engine_Net_RequestWrapper__get_attemptCount (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Net_RequestWrapper__get_attemptCount(long this,long method)

{
  return *(int *)(this + 0x38) /*<attemptCount>k__BackingField*/;
}



// 00b2ec10  Scoutible.Engine.Net.RequestWrapper$$set_attemptCount
//   void Scoutible_Engine_Net_RequestWrapper__set_attemptCount (Scoutible_Engine_Net_RequestWrapper_o* this, int32_t value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper__set_attemptCount(long this,int value,long method)

{
  *(int *)(this + 0x38) /*<attemptCount>k__BackingField*/ = value;
  return;
}



// 00b2ec18  Scoutible.Engine.Net.RequestWrapper$$get_maxAttempts
//   int32_t Scoutible_Engine_Net_RequestWrapper__get_maxAttempts (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Net_RequestWrapper__get_maxAttempts(long this,long method)

{
  return *(int *)(this + 0x3c) /*<maxAttempts>k__BackingField*/;
}



// 00b2ec20  Scoutible.Engine.Net.RequestWrapper$$set_maxAttempts
//   void Scoutible_Engine_Net_RequestWrapper__set_maxAttempts (Scoutible_Engine_Net_RequestWrapper_o* this, int32_t value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper__set_maxAttempts(long this,int value,long method)

{
  *(int *)(this + 0x3c) /*<maxAttempts>k__BackingField*/ = value;
  return;
}



// 00b2ec28  Scoutible.Engine.Net.RequestWrapper$$get_retryCooldown
//   float Scoutible_Engine_Net_RequestWrapper__get_retryCooldown (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Net_RequestWrapper__get_retryCooldown(long this,long method)

{
  return *(float *)(this + 0x40) /*<retryCooldown>k__BackingField*/;
}



// 00b2ec30  Scoutible.Engine.Net.RequestWrapper$$set_retryCooldown
//   void Scoutible_Engine_Net_RequestWrapper__set_retryCooldown (Scoutible_Engine_Net_RequestWrapper_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper__set_retryCooldown(long this,float value,long method)

{
  *(float *)(this + 0x40) /*<retryCooldown>k__BackingField*/ = value;
  return;
}



// 00b2ec38  Scoutible.Engine.Net.RequestWrapper$$get_bypassQueue
//   bool Scoutible_Engine_Net_RequestWrapper__get_bypassQueue (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestWrapper__get_bypassQueue(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x44) /*<bypassQueue>k__BackingField*/;
}



// 00b2ec40  Scoutible.Engine.Net.RequestWrapper$$set_bypassQueue
//   void Scoutible_Engine_Net_RequestWrapper__set_bypassQueue (Scoutible_Engine_Net_RequestWrapper_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper__set_bypassQueue(long this,bool value,long method)

{
  *(bool *)(this + 0x44) /*<bypassQueue>k__BackingField*/ = value;
  return;
}



// 00b2ec4c  Scoutible.Engine.Net.RequestWrapper$$get_disposeListenersOnComplete
//   bool Scoutible_Engine_Net_RequestWrapper__get_disposeListenersOnComplete (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestWrapper__get_disposeListenersOnComplete(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x45) /*<disposeListenersOnComplete>k__BackingField*/;
}



// 00b2ec54  Scoutible.Engine.Net.RequestWrapper$$set_disposeListenersOnComplete
//   void Scoutible_Engine_Net_RequestWrapper__set_disposeListenersOnComplete (Scoutible_Engine_Net_RequestWrapper_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper__set_disposeListenersOnComplete
               (long this,bool value,long method)

{
  *(bool *)(this + 0x45) /*<disposeListenersOnComplete>k__BackingField*/ = value;
  return;
}



// 00b2ec60  Scoutible.Engine.Net.RequestWrapper$$get_isDone
//   bool Scoutible_Engine_Net_RequestWrapper__get_isDone (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestWrapper__get_isDone(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x46) /*<isDone>k__BackingField*/;
}



// 00b2ec68  Scoutible.Engine.Net.RequestWrapper$$set_isDone
//   void Scoutible_Engine_Net_RequestWrapper__set_isDone (Scoutible_Engine_Net_RequestWrapper_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper__set_isDone(long this,bool value,long method)

{
  *(bool *)(this + 0x46) /*<isDone>k__BackingField*/ = value;
  return;
}



// 00b2ec74  Scoutible.Engine.Net.RequestWrapper$$get_onSuccess
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Engine_Net_RequestWrapper__get_onSuccess (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestWrapper__get_onSuccess(long this,long method)

{
  return *(long *)(this + 0x48) /*_onSuccess*/;
}



// 00b2ec7c  Scoutible.Engine.Net.RequestWrapper$$get_onFailure
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Engine_Net_RequestWrapper__get_onFailure (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestWrapper__get_onFailure(long this,long method)

{
  return *(long *)(this + 0x50) /*_onFailure*/;
}



// 00b2ec84  Scoutible.Engine.Net.RequestWrapper$$BuildRequestFactory
//   System_Func_UnityWebRequest__o* Scoutible_Engine_Net_RequestWrapper__BuildRequestFactory (System_String_o* url, System_String_o* method, System_Collections_Generic_IDictionary_string__string__o* requestHeaders, System_String_o* requestBody, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestWrapper__BuildRequestFactory
               (long url,long method,long requestHeaders,long requestBody,long method_)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  if ((bRam0000000001ad8906 & 1) == 0) {
    func_0x00876ab4(0x3c85);
    bRam0000000001ad8906 = 1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Net_RequestWrapper___c__DisplayClass53_0_TypeInfo);
  System_Object___ctor(lVar1,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x10) = requestBody;
  *(long *)(lVar1 + 0x18) = url;
  *(long *)(lVar1 + 0x20) = method;
  *(long *)(lVar1 + 0x28) = requestHeaders;
  if (requestHeaders == 0) {
    uVar2 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__string__TypeInfo);
    System_Collections_Generic_Dictionary_Type__MonoCustomAttrs_AttributeInfo____ctor
              (uVar2,0,_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
    *(undefined8 *)(lVar1 + 0x28) = uVar2;
  }
  lVar3 = func_0x00876b7c(_System_Func_UnityWebRequest__TypeInfo);
  System_Func_Value____ctor
            (lVar3,lVar1,
             _Method_Scoutible_Engine_Net_RequestWrapper___c__DisplayClass53_0__BuildRequestFactory_b__0__
             ,_Method_System_Func_UnityWebRequest___ctor__);
  return lVar3;
}



// 00b2ed7c  Scoutible.Engine.Net.RequestWrapper$$AddFailureCode
//   bool Scoutible_Engine_Net_RequestWrapper__AddFailureCode (Scoutible_Engine_Net_RequestWrapper_o* this, int64_t responseCode, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestWrapper__AddFailureCode(long this,long responseCode,long method)

{
  bool bVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad8907 & 1) == 0) {
    func_0x00876ab4(0x3c84);
    bRam0000000001ad8907 = 1;
  }
  if (*(long *)(this + 0x10) /*_expectedFailureCodes*/ == 0) {
LAB_00b2ee10:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = System_Collections_Generic_List_long___Contains
                    (*(long *)(this + 0x10) /*_expectedFailureCodes*/,responseCode,
                     _Method_System_Collections_Generic_List_long__Contains__);
  if ((uVar2 & 1) == 0) {
    if (*(long *)(this + 0x10) /*_expectedFailureCodes*/ == 0) goto LAB_00b2ee10;
    System_Collections_Generic_List_long___Add
              (*(long *)(this + 0x10) /*_expectedFailureCodes*/,responseCode,
               _Method_System_Collections_Generic_List_long__Add__);
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



// 00b2ee14  Scoutible.Engine.Net.RequestWrapper$$RemoveFailureCode
//   bool Scoutible_Engine_Net_RequestWrapper__RemoveFailureCode (Scoutible_Engine_Net_RequestWrapper_o* this, int64_t responseCode, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestWrapper__RemoveFailureCode
               (long this,long responseCode,long method)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  if ((bRam0000000001ad8908 & 1) == 0) {
    func_0x00876ab4(0x3c88);
    bRam0000000001ad8908 = 1;
  }
  lVar1 = _Method_System_Collections_Generic_List_long__Remove__;
  lVar3 = *(long *)(this + 0x10) /*_expectedFailureCodes*/;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,responseCode);
  }
  iVar2 = (*(code *)**(undefined8 **)
                      (*(long *)(*(long *)(_Method_System_Collections_Generic_List_long__Remove__ +
                                          0x18) + 0xc0) + 0xf8))();
  if (-1 < iVar2) {
    (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x108))(lVar3,iVar2);
  }
  return -1 < iVar2;
}



// 00b2ee7c  Scoutible.Engine.Net.RequestWrapper$$ReferenceAssetBundle
//   void Scoutible_Engine_Net_RequestWrapper__ReferenceAssetBundle (Scoutible_Engine_Net_RequestWrapper_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestWrapper__ReferenceAssetBundle(long this,long method)

{
  long *plVar1;
  long extraout_x1;
  undefined1 auVar2 [16];
  
  if ((bRam0000000001ad8903 & 1) == 0) {
    func_0x00876ab4(0x3c8b);
    bRam0000000001ad8903 = 1;
    method = extraout_x1;
  }
  if ((*(long *)(this + 0x20) /*<request>k__BackingField*/ == 0) ||
     (auVar2 = UnityEngine_Networking_UnityWebRequest__get_downloadHandler
                         (*(long *)(this + 0x20) /*<request>k__BackingField*/,0), method = auVar2._8_8_, plVar1 = auVar2._0_8_,
     plVar1 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  if (*plVar1 != _UnityEngine_Networking_DownloadHandlerAssetBundle_TypeInfo) {
                    /* WARNING: Subroutine does not return */
    FUN_00876cc0();
  }
  if (pcRam0000000001adfa58 == (code *)0x0) {
    pcRam0000000001adfa58 = (code *)func_0x00876a68(&UNK_014a5bd5);
  }
                    /* WARNING: Could not recover jumptable at 0x013395a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adfa58)(plVar1);
  return;
}



// 00b2ee80  Scoutible.Engine.Net.RequestWrapper.<>c__DisplayClass53_0$$<BuildRequestFactory>b__0
//   UnityEngine_Networking_UnityWebRequest_o* Scoutible_Engine_Net_RequestWrapper___c__DisplayClass53_0___BuildRequestFactory_b__0 (Scoutible_Engine_Net_RequestWrapper___c__DisplayClass53_0_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b2f168) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestWrapper___c__DisplayClass53_0___BuildRequestFactory_b__0
               (long this,long method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long extraout_x1;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  undefined1 auVar11 [16];
  
  if ((bRam0000000001ad890b & 1) == 0) {
    func_0x00876ab4(0x4f3a);
    bRam0000000001ad890b = 1;
    method = extraout_x1;
  }
  uVar2 = func_0x00876b7c(_UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo,method);
  UnityEngine_Networking_DownloadHandlerBuffer___ctor(uVar2,0);
  if (*(long *)(this + 0x10) /*requestBody*/ == 0) {
    uVar5 = 0;
  }
  else {
    plVar3 = (long *)System_Text_Encoding__get_UTF8(0);
    if (plVar3 == (long *)0x0) goto LAB_00b2f160;
    uVar4 = (**(code **)(*plVar3 + 0x240))
                      (plVar3,*(undefined8 *)(this + 0x10) /*requestBody*/,*(undefined8 *)(*plVar3 + 0x248));
    uVar5 = func_0x00876b7c(_UnityEngine_Networking_UploadHandlerRaw_TypeInfo);
    UnityEngine_Networking_UploadHandlerRaw___ctor(uVar5,uVar4,0);
  }
  uVar4 = *(undefined8 *)(this + 0x18) /*url*/;
  uVar1 = *(undefined8 *)(this + 0x20) /*method*/;
  lVar6 = func_0x00876b7c(_UnityEngine_Networking_UnityWebRequest_TypeInfo);
  UnityEngine_Networking_UnityWebRequest___ctor(lVar6,uVar4,uVar1,uVar2,uVar5,0);
  plVar3 = *(long **)(this + 0x28) /*requestHeaders*/;
  if (plVar3 != (long *)0x0) {
    lVar8 = *plVar3;
    if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
      uVar9 = 0;
      puVar10 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(puVar10 + -2) ==
            _System_Collections_Generic_IEnumerable_KeyValuePair_string__string___TypeInfo) {
          puVar7 = (undefined8 *)(lVar8 + (ulong)*puVar10 * 0x10 + 0x130);
          goto LAB_00b2efc4;
        }
        uVar9 = uVar9 + 1;
        puVar10 = puVar10 + 4;
      } while (uVar9 < *(ushort *)(lVar8 + 0x126));
    }
    puVar7 = (undefined8 *)
             func_0x00828490(plVar3,
                             _System_Collections_Generic_IEnumerable_KeyValuePair_string__string___TypeInfo
                             ,0);
LAB_00b2efc4:
    plVar3 = (long *)(*(code *)*puVar7)(plVar3,puVar7[1]);
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    do {
      lVar8 = *plVar3;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar9 = 0;
        puVar10 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar10 + -2) == _System_Collections_IEnumerator_TypeInfo) {
            puVar7 = (undefined8 *)(lVar8 + (ulong)*puVar10 * 0x10 + 0x130);
            goto LAB_00b2f03c;
          }
          uVar9 = uVar9 + 1;
          puVar10 = puVar10 + 4;
        } while (uVar9 < *(ushort *)(lVar8 + 0x126));
      }
      puVar7 = (undefined8 *)func_0x00828490(plVar3,_System_Collections_IEnumerator_TypeInfo,0);
LAB_00b2f03c:
      uVar9 = (*(code *)*puVar7)(plVar3,puVar7[1]);
      if ((uVar9 & 1) == 0) {
        if (plVar3 == (long *)0x0) {
          return lVar6;
        }
        lVar8 = *plVar3;
        if ((ulong)*(ushort *)(lVar8 + 0x126) == 0) goto LAB_00b2f118;
        uVar9 = 0;
        puVar10 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        goto LAB_00b2f0fc;
      }
      lVar8 = *plVar3;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar9 = 0;
        puVar10 = (uint *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(puVar10 + -2) ==
              _System_Collections_Generic_IEnumerator_KeyValuePair_string__string___TypeInfo) {
            puVar7 = (undefined8 *)(lVar8 + (ulong)*puVar10 * 0x10 + 0x130);
            goto LAB_00b2f0a0;
          }
          uVar9 = uVar9 + 1;
          puVar10 = puVar10 + 4;
        } while (uVar9 < *(ushort *)(lVar8 + 0x126));
      }
      puVar7 = (undefined8 *)
               func_0x00828490(plVar3,
                               _System_Collections_Generic_IEnumerator_KeyValuePair_string__string___TypeInfo
                               ,0);
LAB_00b2f0a0:
      auVar11 = (*(code *)*puVar7)(plVar3,puVar7[1]);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      UnityEngine_Networking_UnityWebRequest__SetRequestHeader(lVar6,auVar11._0_8_,auVar11._8_8_,0);
    } while( true );
  }
LAB_00b2f160:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    uVar9 = uVar9 + 1;
    puVar10 = puVar10 + 4;
    if (*(ushort *)(lVar8 + 0x126) <= uVar9) break;
LAB_00b2f0fc:
    if (*(long *)(puVar10 + -2) == _System_IDisposable_TypeInfo) {
      puVar7 = (undefined8 *)(lVar8 + (ulong)*puVar10 * 0x10 + 0x130);
      goto LAB_00b2f134;
    }
  }
LAB_00b2f118:
  puVar7 = (undefined8 *)func_0x00828490(plVar3,_System_IDisposable_TypeInfo,0);
LAB_00b2f134:
  (*(code *)*puVar7)(plVar3,puVar7[1]);
  return lVar6;
}



