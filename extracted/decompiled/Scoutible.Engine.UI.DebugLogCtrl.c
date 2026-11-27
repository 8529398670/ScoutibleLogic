// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.UI.DebugLogCtrl

// 009e8e9c  Scoutible.Engine.UI.DebugLogCtrl$$get_minLogLevel
//   int32_t Scoutible_Engine_UI_DebugLogCtrl__get_minLogLevel (Scoutible_Engine_UI_DebugLogCtrl_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_UI_DebugLogCtrl__get_minLogLevel(long this,long method)

{
  return *(int *)(this + 0x2c) /*_minLogLevel*/;
}



// 009e8ea4  Scoutible.Engine.UI.DebugLogCtrl$$set_minLogLevel
//   void Scoutible_Engine_UI_DebugLogCtrl__set_minLogLevel (Scoutible_Engine_UI_DebugLogCtrl_o* this, int32_t value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_DebugLogCtrl__set_minLogLevel(long this,int value,long method)

{
  undefined4 uVar1;
  
  *(int *)(this + 0x2c) /*_minLogLevel*/ = value;
  if ((uint)value < 5) {
    uVar1 = *(undefined4 *)(&UNK_01463ba0 + (long)value * 4);
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(this + 0x78) /*_minLogPriority*/ = uVar1;
  return;
}



// 009e8ecc  Scoutible.Engine.UI.DebugLogCtrl$$GetTypePriority
//   int32_t Scoutible_Engine_UI_DebugLogCtrl__GetTypePriority (Scoutible_Engine_UI_DebugLogCtrl_o* this, int32_t type, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_UI_DebugLogCtrl__GetTypePriority(long this,int type,long method)

{
  if ((uint)type < 5) {
    return *(int *)(&UNK_01463ba0 + (long)type * 4);
  }
  return 0;
}



// 009e8eec  Scoutible.Engine.UI.DebugLogCtrl$$Awake
//   void Scoutible_Engine_UI_DebugLogCtrl__Awake (Scoutible_Engine_UI_DebugLogCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_DebugLogCtrl__Awake(long this,long method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long extraout_x1;
  undefined4 uVar4;
  long *plVar5;
  
  if ((bRam0000000001ad7aff & 1) == 0) {
    func_0x00876ab4(0x154b);
    bRam0000000001ad7aff = 1;
    method = extraout_x1;
  }
  uVar4 = *(undefined4 *)(this + 0x28) /*_messageLimit*/;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo,method);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,uVar4,_Method_System_Collections_Generic_List_string___ctor__);
  *(undefined8 *)(this + 0x48) /*_messages*/ = uVar1;
  if (*(uint *)(this + 0x2c) /*_minLogLevel*/ < 5) {
    uVar4 = *(undefined4 *)(&UNK_01463ba0 + (long)(int)*(uint *)(this + 0x2c) /*_minLogLevel*/ * 4);
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)(this + 0x78) /*_minLogPriority*/ = uVar4;
  uVar1 = func_0x00e348f8(this + 0x30 /*_logColor*/,_STR_X2,0);
  uVar2 = func_0x00e348f8(this + 0x31,_STR_X2,0);
  uVar3 = func_0x00e348f8(this + 0x32,_STR_X2,0);
  uVar1 = System_String__Concat(uVar1,uVar2,uVar3,0);
  *(undefined8 *)(this + 0x50) /*_colorStrLog*/ = uVar1;
  uVar1 = func_0x00e348f8(this + 0x34 /*_warningColor*/,_STR_X2,0);
  uVar2 = func_0x00e348f8(this + 0x35,_STR_X2,0);
  uVar3 = func_0x00e348f8(this + 0x36,_STR_X2,0);
  uVar1 = System_String__Concat(uVar1,uVar2,uVar3,0);
  *(undefined8 *)(this + 0x58) /*_colorStrWarning*/ = uVar1;
  uVar1 = func_0x00e348f8(this + 0x38 /*_errorColor*/,_STR_X2,0);
  uVar2 = func_0x00e348f8(this + 0x39,_STR_X2,0);
  uVar3 = func_0x00e348f8(this + 0x3a,_STR_X2,0);
  uVar1 = System_String__Concat(uVar1,uVar2,uVar3,0);
  *(undefined8 *)(this + 0x60) /*_colorStrError*/ = uVar1;
  uVar1 = func_0x00e348f8(this + 0x3c /*_assertColor*/,_STR_X2,0);
  uVar2 = func_0x00e348f8(this + 0x3d,_STR_X2,0);
  uVar3 = func_0x00e348f8(this + 0x3e,_STR_X2,0);
  uVar1 = System_String__Concat(uVar1,uVar2,uVar3,0);
  *(undefined8 *)(this + 0x68) /*_colorStrAssert*/ = uVar1;
  uVar1 = func_0x00e348f8(this + 0x40 /*_exceptionColor*/,_STR_X2,0);
  uVar2 = func_0x00e348f8(this + 0x41,_STR_X2,0);
  uVar3 = func_0x00e348f8(this + 0x42,_STR_X2,0);
  uVar1 = System_String__Concat(uVar1,uVar2,uVar3,0);
  plVar5 = *(long **)(this + 0x20) /*_versionField*/;
  *(undefined8 *)(this + 0x70) /*_colorStrException*/ = uVar1;
  uVar1 = UnityEngine_SystemInfo__get_operatingSystem(0);
  uVar2 = UnityEngine_SystemInfo__get_deviceModel(0);
  uVar3 = UnityEngine_Application__get_version(0);
  uVar1 = System_String__Format(_STR_Version__2___0___1_,uVar1,uVar2,uVar3,0);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x009e917c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar5 + 0x5e0))(plVar5,uVar1,*(undefined8 *)(*plVar5 + 0x5e8));
  return;
}



// 009e9184  Scoutible.Engine.UI.DebugLogCtrl$$OnEnable
//   void Scoutible_Engine_UI_DebugLogCtrl__OnEnable (Scoutible_Engine_UI_DebugLogCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_DebugLogCtrl__OnEnable(long this,long method)

{
  long *plVar1;
  undefined8 uVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad7b00 & 1) == 0) {
    func_0x00876ab4(0x154f);
    bRam0000000001ad7b00 = 1;
    method = extraout_x1;
  }
  plVar1 = *(long **)(this + 0x18) /*_outputField*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  (**(code **)(*plVar1 + 0x5e0))(plVar1,_STR__,*(undefined8 *)(*plVar1 + 0x5e8));
  uVar2 = func_0x00876b7c(_UnityEngine_Application_LogCallback_TypeInfo);
  UnityEngine_Application_LogCallback___ctor
            (uVar2,this,
             _Method_Scoutible_Engine_UI_DebugLogCtrl_Application_OnLogMessageReceived__,0);
  if ((bRam0000000001adada9 & 1) == 0) {
    func_0x00876ab4(0x2d7,0);
    bRam0000000001adada9 = 1;
  }
  plVar1 = (long *)System_Delegate__Combine
                             (*(undefined8 *)
                               (*(long *)(_UnityEngine_Application_TypeInfo + 0xb8) + 8),uVar2,0);
  if ((plVar1 != (long *)0x0) && (*plVar1 != _UnityEngine_Application_LogCallback_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876cc0();
  }
  *(long **)(*(long *)(_UnityEngine_Application_TypeInfo + 0xb8) + 8) = plVar1;
  if (pcRam0000000001adad80 == (code *)0x0) {
    pcRam0000000001adad80 = (code *)func_0x00876a68(&UNK_01467844);
  }
                    /* WARNING: Could not recover jumptable at 0x00e9c658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adad80)(1);
  return;
}



// 009e9220  Scoutible.Engine.UI.DebugLogCtrl$$OnDisable
//   void Scoutible_Engine_UI_DebugLogCtrl__OnDisable (Scoutible_Engine_UI_DebugLogCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_DebugLogCtrl__OnDisable(long this,long method)

{
  undefined8 uVar1;
  long *plVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad7b01 & 1) == 0) {
    func_0x00876ab4(0x154e);
    bRam0000000001ad7b01 = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_UnityEngine_Application_LogCallback_TypeInfo,method);
  UnityEngine_Application_LogCallback___ctor
            (uVar1,this,
             _Method_Scoutible_Engine_UI_DebugLogCtrl_Application_OnLogMessageReceived__,0);
  if ((bRam0000000001adadaa & 1) == 0) {
    func_0x00876ab4(0x2da,0);
    bRam0000000001adadaa = 1;
  }
  plVar2 = (long *)System_Delegate__Remove
                             (*(undefined8 *)
                               (*(long *)(_UnityEngine_Application_TypeInfo + 0xb8) + 8),uVar1,0);
  if ((plVar2 != (long *)0x0) && (*plVar2 != _UnityEngine_Application_LogCallback_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876cc0();
  }
  *(long **)(*(long *)(_UnityEngine_Application_TypeInfo + 0xb8) + 8) = plVar2;
  return;
}



// 009e9294  Scoutible.Engine.UI.DebugLogCtrl$$LogMessage
//   void Scoutible_Engine_UI_DebugLogCtrl__LogMessage (Scoutible_Engine_UI_DebugLogCtrl_o* this, System_String_o* message, int32_t type, bool logAllLevels, System_String_o* stackTrace, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_DebugLogCtrl__LogMessage
               (long this,long message,int type,bool logAllLevels,long stackTrace,long method)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  int iStack_44;
  
  iStack_44 = type;
  if ((bRam0000000001ad7b02 & 1) == 0) {
    func_0x00876ab4(0x154d);
    bRam0000000001ad7b02 = 1;
  }
  if (!logAllLevels) {
    if ((uint)type < 5) {
      iVar7 = *(int *)(&UNK_01463ba0 + (long)type * 4);
    }
    else {
      iVar7 = 0;
    }
    if (iVar7 < *(int *)(this + 0x78) /*_minLogPriority*/) {
      return;
    }
  }
  uVar1 = System_String__IsNullOrEmpty(stackTrace,0);
  if ((uVar1 & 1) != 0) {
    switch(type) {
    case 0:
code_r0x009e93bc:
      puVar9 = (undefined8 *)(this + 0x60) /*_colorStrError*/;
      break;
    case 1:
      puVar9 = (undefined8 *)(this + 0x68) /*_colorStrAssert*/;
      break;
    case 2:
code_r0x009e93b4:
      puVar9 = (undefined8 *)(this + 0x58) /*_colorStrWarning*/;
      break;
    default:
LAB_009e93ac:
      puVar9 = (undefined8 *)(this + 0x50) /*_colorStrLog*/;
      break;
    case 4:
      puVar9 = (undefined8 *)(this + 0x70) /*_colorStrException*/;
    }
    uVar10 = *puVar9;
    plVar2 = (long *)func_0x00876b70(_UnityEngine_LogType_TypeInfo,&iStack_44);
    if (plVar2 != (long *)0x0) {
      lVar3 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
      piVar4 = (int *)func_0x00876b74(plVar2);
      iStack_44 = *piVar4;
      if (lVar3 != 0) {
        lVar3 = System_String__ToUpper(lVar3,0);
        lVar5 = System_String__Format
                          (_STR__color____0____b___1____b___2___color_,uVar10,lVar3,message,0);
code_r0x009e943c:
        Scoutible_Engine_UI_DebugLogCtrl__DoLogMessage(this,lVar5,lVar3);
        return;
      }
    }
LAB_009e958c:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  switch(type) {
  case 0:
    goto code_r0x009e93bc;
  case 1:
  case 4:
    plVar2 = (long *)func_0x00876ac4(_object___TypeInfo,4);
    switch(type) {
    case 1:
      plVar6 = (long *)(this + 0x68) /*_colorStrAssert*/;
      break;
    case 2:
      plVar6 = (long *)(this + 0x58) /*_colorStrWarning*/;
      break;
    default:
      plVar6 = (long *)(this + 0x50) /*_colorStrLog*/;
      break;
    case 4:
      plVar6 = (long *)(this + 0x70) /*_colorStrException*/;
    }
    if (plVar2 == (long *)0x0) goto LAB_009e958c;
    lVar3 = *plVar6;
    if ((lVar3 != 0) && (lVar5 = func_0x00876b6c(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0)
       ) goto code_r0x009e959c;
    if ((int)plVar2[3] == 0) {
code_r0x009e9590:
      uVar10 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar10,0);
    }
    plVar2[4] = lVar3;
    plVar6 = (long *)func_0x00876b70(_UnityEngine_LogType_TypeInfo,&iStack_44);
    if (plVar6 == (long *)0x0) goto LAB_009e958c;
    lVar3 = (**(code **)(*plVar6 + 0x160))(plVar6,*(undefined8 *)(*plVar6 + 0x168));
    piVar4 = (int *)func_0x00876b74(plVar6);
    iStack_44 = *piVar4;
    if (lVar3 == 0) goto LAB_009e958c;
    lVar3 = System_String__ToUpper(lVar3,0);
    if ((lVar3 != 0) && (lVar5 = func_0x00876b6c(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0)
       ) {
code_r0x009e959c:
      uVar10 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar10,0);
    }
    uVar8 = *(uint *)(plVar2 + 3);
    if (uVar8 < 2) goto code_r0x009e9590;
    plVar2[5] = lVar3;
    if (message != 0) {
      lVar3 = func_0x00876b6c(message,*(undefined8 *)(*plVar2 + 0x40));
      if (lVar3 == 0) goto code_r0x009e959c;
      uVar8 = *(uint *)(plVar2 + 3);
    }
    if (uVar8 < 3) goto code_r0x009e9590;
    plVar2[6] = message;
    if (stackTrace != 0) {
      lVar3 = func_0x00876b6c(stackTrace,*(undefined8 *)(*plVar2 + 0x40));
      if (lVar3 == 0) goto code_r0x009e959c;
      uVar8 = *(uint *)(plVar2 + 3);
    }
    if (uVar8 < 4) goto code_r0x009e9590;
    plVar2[7] = stackTrace;
    lVar3 = 0;
    lVar5 = System_String__Format(_STR__color____0____b___1____b___2___3___color_,plVar2);
    goto code_r0x009e943c;
  case 2:
    goto code_r0x009e93b4;
  default:
    goto LAB_009e93ac;
  }
}



// 009e95a8  Scoutible.Engine.UI.DebugLogCtrl$$GetColorHex
//   System_String_o* Scoutible_Engine_UI_DebugLogCtrl__GetColorHex (Scoutible_Engine_UI_DebugLogCtrl_o* this, int32_t type, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_DebugLogCtrl__GetColorHex(long this,int type,long method)

{
  long *plVar1;
  
  switch(type) {
  case 0:
    plVar1 = (long *)(this + 0x60) /*_colorStrError*/;
    break;
  case 1:
    plVar1 = (long *)(this + 0x68) /*_colorStrAssert*/;
    break;
  case 2:
    plVar1 = (long *)(this + 0x58) /*_colorStrWarning*/;
    break;
  default:
    plVar1 = (long *)(this + 0x50) /*_colorStrLog*/;
    break;
  case 4:
    plVar1 = (long *)(this + 0x70) /*_colorStrException*/;
  }
  return *plVar1;
}



// 009e95f4  Scoutible.Engine.UI.DebugLogCtrl$$DoLogMessage
//   void Scoutible_Engine_UI_DebugLogCtrl__DoLogMessage (Scoutible_Engine_UI_DebugLogCtrl_o* this, System_String_o* message, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_DebugLogCtrl__DoLogMessage(long this,long message,long method)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  
  if ((bRam0000000001ad7b03 & 1) == 0) {
    func_0x00876ab4(0x154c);
    bRam0000000001ad7b03 = 1;
  }
  lVar2 = *(long *)(this + 0x48) /*_messages*/;
  if (lVar2 == 0) {
LAB_009e9698:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar1 = *(int *)(this + 0x28) /*_messageLimit*/;
  if (iVar1 <= *(int *)(lVar2 + 0x18)) {
    System_Collections_Generic_List_RegexNode___RemoveRange
              (lVar2,iVar1 + -1,(*(int *)(lVar2 + 0x18) + 1) - iVar1,
               _Method_System_Collections_Generic_List_string__RemoveRange__);
    lVar2 = *(long *)(this + 0x48) /*_messages*/;
    if (lVar2 == 0) goto LAB_009e9698;
  }
  System_Collections_Generic_List_Transform___Insert
            (lVar2,0,message,_Method_System_Collections_Generic_List_string__Insert__);
  if ((bRam0000000001ad7b04 & 1) == 0) {
    func_0x00876ab4(0x1550);
    bRam0000000001ad7b04 = 1;
  }
  if (*(long *)(this + 0x48) /*_messages*/ != 0) {
    plVar4 = *(long **)(this + 0x18) /*_outputField*/;
    uVar3 = System_Collections_Generic_List_TimeZoneInfo_AdjustmentRule___ToArray
                      (*(long *)(this + 0x48) /*_messages*/,
                       _Method_System_Collections_Generic_List_string__ToArray__);
    uVar3 = System_String__Join(_STR__,uVar3,0);
    uVar3 = System_String__Concat(_STR___,uVar3,0);
    if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009e9768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x5e0))(plVar4,uVar3,*(undefined8 *)(*plVar4 + 0x5e8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009e969c  Scoutible.Engine.UI.DebugLogCtrl$$GetTypeAt
//   int32_t Scoutible_Engine_UI_DebugLogCtrl__GetTypeAt (Scoutible_Engine_UI_DebugLogCtrl_o* this, int32_t priority, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_UI_DebugLogCtrl__GetTypeAt(long this,int priority,long method)

{
  if (priority - 1U < 4) {
    return *(int *)(&UNK_01463bb4 + (long)(int)(priority - 1U) * 4);
  }
  return 3;
}



// 009e96c0  Scoutible.Engine.UI.DebugLogCtrl$$RenderMessages
//   void Scoutible_Engine_UI_DebugLogCtrl__RenderMessages (Scoutible_Engine_UI_DebugLogCtrl_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_DebugLogCtrl__RenderMessages(long this,long method)

{
  undefined8 uVar1;
  ulong extraout_x1;
  long *plVar2;
  undefined1 auVar3 [16];
  
  if ((bRam0000000001ad7b04 & 1) == 0) {
    func_0x00876ab4(0x1550);
    bRam0000000001ad7b04 = 1;
    method = extraout_x1;
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = method;
  auVar3 = auVar3 << 0x40;
  if (*(long *)(this + 0x48) /*_messages*/ != 0) {
    plVar2 = *(long **)(this + 0x18) /*_outputField*/;
    uVar1 = System_Collections_Generic_List_TimeZoneInfo_AdjustmentRule___ToArray
                      (*(long *)(this + 0x48) /*_messages*/,
                       _Method_System_Collections_Generic_List_string__ToArray__);
    uVar1 = System_String__Join(_STR__,uVar1,0);
    auVar3 = System_String__Concat(_STR___,uVar1,0);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009e9768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x5e0))(plVar2,auVar3._0_8_,*(undefined8 *)(*plVar2 + 0x5e8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar3._0_8_,auVar3._8_8_);
}



// 009e9770  Scoutible.Engine.UI.DebugLogCtrl$$Application_OnLogMessageReceived
//   void Scoutible_Engine_UI_DebugLogCtrl__Application_OnLogMessageReceived (Scoutible_Engine_UI_DebugLogCtrl_o* this, System_String_o* condition, System_String_o* stackTrace, int32_t type, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_DebugLogCtrl__Application_OnLogMessageReceived
               (long this,long condition,long stackTrace,int type,long method)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  int iStack_44;
  
  iStack_44 = type;
  if ((bRam0000000001ad7b02 & 1) == 0) {
    func_0x00876ab4(0x154d);
    bRam0000000001ad7b02 = 1;
  }
  if ((uint)type < 5) {
    iVar7 = *(int *)(&UNK_01463ba0 + (long)type * 4);
  }
  else {
    iVar7 = 0;
  }
  if (iVar7 < *(int *)(this + 0x78) /*_minLogPriority*/) {
    return;
  }
  uVar1 = System_String__IsNullOrEmpty(stackTrace,0);
  if ((uVar1 & 1) != 0) {
    switch(type) {
    case 0:
code_r0x009e93bc:
      puVar9 = (undefined8 *)(this + 0x60) /*_colorStrError*/;
      break;
    case 1:
      puVar9 = (undefined8 *)(this + 0x68) /*_colorStrAssert*/;
      break;
    case 2:
code_r0x009e93b4:
      puVar9 = (undefined8 *)(this + 0x58) /*_colorStrWarning*/;
      break;
    default:
LAB_009e93ac:
      puVar9 = (undefined8 *)(this + 0x50) /*_colorStrLog*/;
      break;
    case 4:
      puVar9 = (undefined8 *)(this + 0x70) /*_colorStrException*/;
    }
    uVar10 = *puVar9;
    plVar2 = (long *)func_0x00876b70(_UnityEngine_LogType_TypeInfo,&iStack_44);
    if (plVar2 != (long *)0x0) {
      lVar3 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
      piVar4 = (int *)func_0x00876b74(plVar2);
      iStack_44 = *piVar4;
      if (lVar3 != 0) {
        lVar3 = System_String__ToUpper(lVar3,0);
        lVar5 = System_String__Format
                          (_STR__color____0____b___1____b___2___color_,uVar10,lVar3,condition,0);
code_r0x009e943c:
        Scoutible_Engine_UI_DebugLogCtrl__DoLogMessage(this,lVar5,lVar3);
        return;
      }
    }
LAB_009e958c:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  switch(type) {
  case 0:
    goto code_r0x009e93bc;
  case 1:
  case 4:
    plVar2 = (long *)func_0x00876ac4(_object___TypeInfo,4);
    switch(type) {
    case 1:
      plVar6 = (long *)(this + 0x68) /*_colorStrAssert*/;
      break;
    case 2:
      plVar6 = (long *)(this + 0x58) /*_colorStrWarning*/;
      break;
    default:
      plVar6 = (long *)(this + 0x50) /*_colorStrLog*/;
      break;
    case 4:
      plVar6 = (long *)(this + 0x70) /*_colorStrException*/;
    }
    if (plVar2 == (long *)0x0) goto LAB_009e958c;
    lVar3 = *plVar6;
    if ((lVar3 != 0) && (lVar5 = func_0x00876b6c(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0)
       ) goto code_r0x009e959c;
    if ((int)plVar2[3] == 0) {
code_r0x009e9590:
      uVar10 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar10,0);
    }
    plVar2[4] = lVar3;
    plVar6 = (long *)func_0x00876b70(_UnityEngine_LogType_TypeInfo,&iStack_44);
    if (plVar6 == (long *)0x0) goto LAB_009e958c;
    lVar3 = (**(code **)(*plVar6 + 0x160))(plVar6,*(undefined8 *)(*plVar6 + 0x168));
    piVar4 = (int *)func_0x00876b74(plVar6);
    iStack_44 = *piVar4;
    if (lVar3 == 0) goto LAB_009e958c;
    lVar3 = System_String__ToUpper(lVar3,0);
    if ((lVar3 != 0) && (lVar5 = func_0x00876b6c(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar5 == 0)
       ) {
code_r0x009e959c:
      uVar10 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar10,0);
    }
    uVar8 = *(uint *)(plVar2 + 3);
    if (uVar8 < 2) goto code_r0x009e9590;
    plVar2[5] = lVar3;
    if (condition != 0) {
      lVar3 = func_0x00876b6c(condition,*(undefined8 *)(*plVar2 + 0x40));
      if (lVar3 == 0) goto code_r0x009e959c;
      uVar8 = *(uint *)(plVar2 + 3);
    }
    if (uVar8 < 3) goto code_r0x009e9590;
    plVar2[6] = condition;
    if (stackTrace != 0) {
      lVar3 = func_0x00876b6c(stackTrace,*(undefined8 *)(*plVar2 + 0x40));
      if (lVar3 == 0) goto code_r0x009e959c;
      uVar8 = *(uint *)(plVar2 + 3);
    }
    if (uVar8 < 4) goto code_r0x009e9590;
    plVar2[7] = stackTrace;
    lVar3 = 0;
    lVar5 = System_String__Format(_STR__color____0____b___1____b___2___3___color_,plVar2);
    goto code_r0x009e943c;
  case 2:
    goto code_r0x009e93b4;
  default:
    goto LAB_009e93ac;
  }
}



// 009e9780  Scoutible.Engine.UI.DebugLogCtrl$$.ctor
//   void Scoutible_Engine_UI_DebugLogCtrl___ctor (Scoutible_Engine_UI_DebugLogCtrl_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_DebugLogCtrl___ctor(long this,long method)

{
  undefined4 uVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  *(undefined8 *)(this + 0x28) /*_messageLimit*/ = 0x300000032;
  uStack_30 = 0;
  uStack_28 = 0;
  func_0x00ea1208(0x3f800000,0x3f800000,0x3f800000,&uStack_30,0);
  uVar1 = UnityEngine_Color32__op_Implicit
                    (uStack_30 & 0xffffffff,uStack_30._4_4_,uStack_28 & 0xffffffff,uStack_28._4_4_,0
                    );
  *(undefined4 *)(this + 0x30) /*_logColor*/ = uVar1;
  uStack_40 = 0;
  uStack_38 = 0;
  func_0x00ea1208(0x3f800000,0x3f800000,0,&uStack_40,0);
  uVar1 = UnityEngine_Color32__op_Implicit
                    (uStack_40 & 0xffffffff,uStack_40._4_4_,uStack_38 & 0xffffffff,uStack_38._4_4_,0
                    );
  *(undefined4 *)(this + 0x34) /*_warningColor*/ = uVar1;
  uStack_50 = 0;
  uStack_48 = 0;
  func_0x00ea1208(0x3f800000,0x3ec00000,0,&uStack_50,0);
  uVar1 = UnityEngine_Color32__op_Implicit
                    (uStack_50 & 0xffffffff,uStack_50._4_4_,uStack_48 & 0xffffffff,uStack_48._4_4_,0
                    );
  *(undefined4 *)(this + 0x38) /*_errorColor*/ = uVar1;
  uStack_60 = 0;
  uStack_58 = 0;
  func_0x00ea1208(0x3f800000,0,0,&uStack_60,0);
  uVar1 = UnityEngine_Color32__op_Implicit
                    (uStack_60 & 0xffffffff,uStack_60._4_4_,uStack_58 & 0xffffffff,uStack_58._4_4_,0
                    );
  *(undefined4 *)(this + 0x3c) /*_assertColor*/ = uVar1;
  uStack_70 = 0;
  uStack_68 = 0;
  func_0x00ea1208(0x3f800000,0,0,&uStack_70,0);
  uVar1 = UnityEngine_Color32__op_Implicit
                    (uStack_70 & 0xffffffff,uStack_70._4_4_,uStack_68 & 0xffffffff,uStack_68._4_4_,0
                    );
  *(undefined4 *)(this + 0x40) /*_exceptionColor*/ = uVar1;
  UnityEngine_MonoBehaviour___ctor(this,0);
  return;
}



