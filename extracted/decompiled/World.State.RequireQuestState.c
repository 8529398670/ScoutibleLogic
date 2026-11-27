// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.State.RequireQuestState

// 012ee250  World.State.RequireQuestState$$Evaluate
//   bool World_State_RequireQuestState__Evaluate (World_State_RequireQuestState_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_State_RequireQuestState__Evaluate(long this,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001adebae & 1) == 0) {
    func_0x00876ab4(0x3c8c);
    bRam0000000001adebae = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x18) /*questName*/,0);
  if ((uVar1 & 1) == 0) {
    if (*(char *)(this + 0x20) /*canBeUnassigned*/ != '\0') {
      uVar2 = *(undefined8 *)(this + 0x18) /*questName*/;
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar1 = PixelCrushers_DialogueSystem_QuestLog__IsQuestUnassigned(uVar2,0);
      if ((uVar1 & 1) != 0) {
        return true;
      }
    }
    if (*(char *)(this + 0x21) /*canBeActive*/ != '\0') {
      uVar2 = *(undefined8 *)(this + 0x18) /*questName*/;
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar1 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(uVar2,0);
      if ((uVar1 & 1) != 0) {
        return true;
      }
    }
    if (*(char *)(this + 0x22) /*canBeCompleted*/ != '\0') {
      uVar2 = *(undefined8 *)(this + 0x18) /*questName*/;
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar1 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(uVar2,0);
      if ((uVar1 & 1) != 0) {
        return true;
      }
    }
  }
  return false;
}



// 012ee360  World.State.RequireQuestState$$.ctor
//   void World_State_RequireQuestState___ctor (World_State_RequireQuestState_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_State_RequireQuestState___ctor(long this,long method)

{
  *(undefined2 *)(this + 0x20) /*canBeUnassigned*/ = 0x101;
  *(undefined1 *)(this + 0x22) /*canBeCompleted*/ = 1;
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



