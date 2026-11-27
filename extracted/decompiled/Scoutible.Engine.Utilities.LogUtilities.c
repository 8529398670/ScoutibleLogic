// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.LogUtilities

// 009efb00  Scoutible.Engine.Utilities.LogUtilities$$get_defaultLogger
//   UnityEngine_ILogger_o* Scoutible_Engine_Utilities_LogUtilities__get_defaultLogger (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_LogUtilities__get_defaultLogger(long method)

{
  if ((bRam0000000001ad7b5f & 1) == 0) {
    func_0x00876ab4(0x2d60);
    bRam0000000001ad7b5f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Utilities_LogUtilities_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Utilities_LogUtilities_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  return **(long **)(_Scoutible_Engine_Utilities_LogUtilities_TypeInfo + 0xb8);
}



// 009efb68  Scoutible.Engine.Utilities.LogUtilities$$set_defaultLogger
//   void Scoutible_Engine_Utilities_LogUtilities__set_defaultLogger (UnityEngine_ILogger_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_LogUtilities__set_defaultLogger(long value,long method)

{
  long extraout_x1;
  
  if ((bRam0000000001ad7b60 & 1) == 0) {
    func_0x00876ab4(0x2d61);
    bRam0000000001ad7b60 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Utilities_LogUtilities_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Utilities_LogUtilities_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Utilities_LogUtilities_TypeInfo,method);
  }
  **(long **)(_Scoutible_Engine_Utilities_LogUtilities_TypeInfo + 0xb8) = value;
  return;
}



// 009efbd4  Scoutible.Engine.Utilities.LogUtilities$$Log
//   void Scoutible_Engine_Utilities_LogUtilities__Log (UnityEngine_Object_o* context, Il2CppObject* message, int32_t severity, UnityEngine_ILogger_o* logger, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_LogUtilities__Log
               (long context,long message,int severity,long logger,long method)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  
  if ((bRam0000000001ad7b61 & 1) == 0) {
    func_0x00876ab4(0x2d5d);
    bRam0000000001ad7b61 = 1;
  }
  if (logger == 0) {
    if (((*(byte *)(_Scoutible_Engine_Utilities_LogUtilities_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Utilities_LogUtilities_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if (cRam0000000001ad7bf3 == '\0') {
      func_0x00876ab4(0x2d5f);
      cRam0000000001ad7bf3 = '\x01';
    }
    if (((*(byte *)(_Scoutible_Engine_Utilities_LogUtilities_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Utilities_LogUtilities_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    logger = **(undefined8 **)(_Scoutible_Engine_Utilities_LogUtilities_TypeInfo + 0xb8);
    if ((long *)logger == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  lVar2 = *(long *)logger;
  if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
    uVar3 = 0;
    piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar4 + -2) == _UnityEngine_ILogger_TypeInfo) {
        puVar1 = (undefined8 *)(lVar2 + (ulong)(*piVar4 + 2) * 0x10 + 0x130);
        goto LAB_009efcec;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 4;
    } while (uVar3 < *(ushort *)(lVar2 + 0x126));
  }
  puVar1 = (undefined8 *)func_0x00828490(logger,_UnityEngine_ILogger_TypeInfo,2);
LAB_009efcec:
                    /* WARNING: Could not recover jumptable at 0x009efd10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(logger,severity,message,context,puVar1[1]);
  return;
}



// 009efd18  Scoutible.Engine.Utilities.LogUtilities$$LogDebug
//   void Scoutible_Engine_Utilities_LogUtilities__LogDebug (UnityEngine_Object_o* context, Il2CppObject* message, UnityEngine_ILogger_o* logger, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_LogUtilities__LogDebug
               (long context,long message,long logger,long method)

{
  return;
}



// 009efd1c  Scoutible.Engine.Utilities.LogUtilities$$LogWarning
//   void Scoutible_Engine_Utilities_LogUtilities__LogWarning (UnityEngine_Object_o* context, Il2CppObject* message, UnityEngine_ILogger_o* logger, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_LogUtilities__LogWarning
               (long context,long message,long logger,long method)

{
  return;
}



// 009efd20  Scoutible.Engine.Utilities.LogUtilities$$LogError
//   void Scoutible_Engine_Utilities_LogUtilities__LogError (UnityEngine_Object_o* context, Il2CppObject* message, UnityEngine_ILogger_o* logger, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_LogUtilities__LogError
               (long context,long message,long logger,long method)

{
  return;
}



// 009efd24  Scoutible.Engine.Utilities.LogUtilities$$LogMetadata
//   void Scoutible_Engine_Utilities_LogUtilities__LogMetadata (UnityEngine_Object_o* context, System_String_o* message, int32_t severity, UnityEngine_ILogger_o* logger, System_String_o* methodName, System_String_o* filePath, int32_t lineNumber, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_LogUtilities__LogMetadata
               (long context,long message,int severity,long logger,long methodName,long filePath,
               int lineNumber,long method)

{
  long lVar1;
  int iStack_34;
  
  iStack_34 = lineNumber;
  if ((bRam0000000001ad7b62 & 1) == 0) {
    context = func_0x00876ab4(0x2d5c,message,severity);
    bRam0000000001ad7b62 = 1;
  }
  if ((message != 0) &&
     (lVar1 = System_String__Replace(message,_STR__METHOD_,methodName,0), context = 0, lVar1 != 0))
  {
    lVar1 = System_String__Replace(lVar1,_STR__FILE_,filePath,0);
    context = func_0x00cf1bd0(&iStack_34,0);
    if (lVar1 != 0) {
      System_String__Replace(lVar1,_STR__LINE_,context,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(context);
}



// 009efdf0  Scoutible.Engine.Utilities.LogUtilities$$.cctor
//   void Scoutible_Engine_Utilities_LogUtilities___cctor (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_LogUtilities___cctor(long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7b63 & 1) == 0) {
    func_0x00876ab4(0x2d5e);
    bRam0000000001ad7b63 = 1;
  }
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Debug__get_unityLogger(0);
  **(undefined8 **)(_Scoutible_Engine_Utilities_LogUtilities_TypeInfo + 0xb8) = uVar1;
  return;
}



