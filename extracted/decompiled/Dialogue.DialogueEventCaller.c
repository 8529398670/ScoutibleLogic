// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Dialogue.DialogueEventCaller

// 00c73630  Dialogue.DialogueEventCaller$$SetFlag
//   void Dialogue_DialogueEventCaller__SetFlag (Dialogue_DialogueEventCaller_o* this, System_String_o* variableName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialogue_DialogueEventCaller__SetFlag(long this,long variableName,long method)

{
  undefined8 uVar1;
  undefined1 auStack_24 [4];
  
  if ((bRam0000000001ad9777 & 1) == 0) {
    func_0x00876ab4(0x16ce);
    bRam0000000001ad9777 = 1;
  }
  auStack_24[0] = 1;
  uVar1 = func_0x00876b70(_bool_TypeInfo,auStack_24);
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo);
  }
  PixelCrushers_DialogueSystem_DialogueLua__SetVariable(variableName,uVar1,0);
  return;
}



// 00c736cc  Dialogue.DialogueEventCaller$$ClearFlag
//   void Dialogue_DialogueEventCaller__ClearFlag (Dialogue_DialogueEventCaller_o* this, System_String_o* variableName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialogue_DialogueEventCaller__ClearFlag(long this,long variableName,long method)

{
  undefined8 uVar1;
  undefined1 auStack_24 [4];
  
  if ((bRam0000000001ad9778 & 1) == 0) {
    func_0x00876ab4(0x16cb);
    bRam0000000001ad9778 = 1;
  }
  auStack_24[0] = 0;
  uVar1 = func_0x00876b70(_bool_TypeInfo,auStack_24);
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo);
  }
  PixelCrushers_DialogueSystem_DialogueLua__SetVariable(variableName,uVar1,0);
  return;
}



// 00c73764  Dialogue.DialogueEventCaller$$IncrementInteger
//   void Dialogue_DialogueEventCaller__IncrementInteger (Dialogue_DialogueEventCaller_o* this, System_String_o* variableName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialogue_DialogueEventCaller__IncrementInteger(long this,long variableName,long method)

{
  undefined8 uVar1;
  int iStack_34;
  undefined1 auStack_30 [16];
  
  if ((bRam0000000001ad9779 & 1) == 0) {
    func_0x00876ab4(0x16cd);
    bRam0000000001ad9779 = 1;
  }
  auStack_30._0_8_ = 0;
  auStack_30._8_8_ = 0;
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  auStack_30 = PixelCrushers_DialogueSystem_DialogueLua__GetVariable(variableName,0);
  iStack_34 = func_0x00b417d8(auStack_30,0);
  iStack_34 = iStack_34 + 1;
  uVar1 = func_0x00876b70(_int_TypeInfo,&iStack_34);
  PixelCrushers_DialogueSystem_DialogueLua__SetVariable(variableName,uVar1,0);
  return;
}



// 00c7381c  Dialogue.DialogueEventCaller$$DecrementInteger
//   void Dialogue_DialogueEventCaller__DecrementInteger (Dialogue_DialogueEventCaller_o* this, System_String_o* variableName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialogue_DialogueEventCaller__DecrementInteger(long this,long variableName,long method)

{
  undefined8 uVar1;
  int iStack_34;
  undefined1 auStack_30 [16];
  
  if ((bRam0000000001ad977a & 1) == 0) {
    func_0x00876ab4(0x16cc);
    bRam0000000001ad977a = 1;
  }
  auStack_30._0_8_ = 0;
  auStack_30._8_8_ = 0;
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  auStack_30 = PixelCrushers_DialogueSystem_DialogueLua__GetVariable(variableName,0);
  iStack_34 = func_0x00b417d8(auStack_30,0);
  iStack_34 = iStack_34 + -1;
  uVar1 = func_0x00876b70(_int_TypeInfo,&iStack_34);
  PixelCrushers_DialogueSystem_DialogueLua__SetVariable(variableName,uVar1,0);
  return;
}



// 00c738d4  Dialogue.DialogueEventCaller$$.ctor
//   void Dialogue_DialogueEventCaller___ctor (Dialogue_DialogueEventCaller_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialogue_DialogueEventCaller___ctor(long this,long method)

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



