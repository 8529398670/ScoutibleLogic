// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Common.Dialogue.DialogueTrackableBarkUI

// 0097877c  Scoutible.Game.Common.Dialogue.DialogueTrackableBarkUI$$Bark
//   void Scoutible_Game_Common_Dialogue_DialogueTrackableBarkUI__Bark (Scoutible_Game_Common_Dialogue_DialogueTrackableBarkUI_o* this, PixelCrushers_DialogueSystem_Subtitle_o* subtitle, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Dialogue_DialogueTrackableBarkUI__Bark
               (long this,long subtitle,long method)

{
  long lVar1;
  long sceneName;
  undefined8 uVar2;
  undefined8 uVar3;
  long in_x5;
  long __this_00;
  undefined4 uStack_34;
  
  if ((bRam0000000001ad76a7 & 1) == 0) {
    func_0x00876ab4(0x17fb);
    bRam0000000001ad76a7 = 1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = PixelCrushers_DialogueSystem_DialogueManager__get_MasterDatabase(0);
  if (((subtitle != 0) && (*(long *)(subtitle + 0x38) != 0)) && (lVar1 != 0)) {
    lVar1 = PixelCrushers_DialogueSystem_DialogueDatabase__GetConversation
                      (lVar1,*(undefined4 *)(*(long *)(subtitle + 0x38) + 0x20),0);
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecf);
      cRam0000000001ad723f = '\x01';
    }
    __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    sceneName = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    if (lVar1 != 0) {
      uVar2 = PixelCrushers_DialogueSystem_Conversation__get_Title(lVar1,0);
      if (*(long *)(subtitle + 0x38) != 0) {
        uStack_34 = *(undefined4 *)(*(long *)(subtitle + 0x38) + 0x10);
        uVar3 = func_0x00876b70(_int_TypeInfo,&uStack_34);
        lVar1 = System_String__Concat(uVar2,_STR__,uVar3,0);
        if (__this_00 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (__this_00,_STR_dialogue_bark,sceneName,lVar1,0,in_x5);
          PixelCrushers_DialogueSystem_UnityUIBarkUI__Bark(this,subtitle,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009789c4  Scoutible.Game.Common.Dialogue.DialogueTrackableBarkUI$$.ctor
//   void Scoutible_Game_Common_Dialogue_DialogueTrackableBarkUI___ctor (Scoutible_Game_Common_Dialogue_DialogueTrackableBarkUI_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Dialogue_DialogueTrackableBarkUI___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad8f92 & 1) == 0) {
    func_0x00876ab4(0x5232,0);
    bRam0000000001ad8f92 = 1;
  }
  uVar1 = func_0x00876b7c(_PixelCrushers_DialogueSystem_UnityUIBarkUI_AnimationTransitions_TypeInfo)
  ;
  PixelCrushers_DialogueSystem_UnityUIBarkUI_AnimationTransitions___ctor();
  *(undefined8 *)(this + 0x38) /*animationTransitions*/ = uVar1;
  *(undefined4 *)(this + 0x40) /*duration*/ = 0x40800000;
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



