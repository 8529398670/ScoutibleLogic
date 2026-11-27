// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Common.Dialogue.DialogueTrackableUI

// 009789cc  Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$Update
//   void Scoutible_Game_Common_Dialogue_DialogueTrackableUI__Update (Scoutible_Game_Common_Dialogue_DialogueTrackableUI_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Dialogue_DialogueTrackableUI__Update(long this,long method)

{
  float fVar1;
  float fVar2;
  
  PixelCrushers_DialogueSystem_UnityUIDialogueUI__Update(this,0);
  fVar2 = *(float *)(this + 0xa4) /*_responseTime*/;
  fVar1 = (float)UnityEngine_Time__get_deltaTime(0);
  *(float *)(this + 0xa4) /*_responseTime*/ = fVar2 + fVar1;
  return;
}



// 00978a0c  Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$Open
//   void Scoutible_Game_Common_Dialogue_DialogueTrackableUI__Open (Scoutible_Game_Common_Dialogue_DialogueTrackableUI_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Dialogue_DialogueTrackableUI__Open(long this,long method)

{
  undefined4 uVar1;
  
  PixelCrushers_DialogueSystem_UnityUIDialogueUI__Open(this,0);
  uVar1 = UnityEngine_Time__get_time(0);
  *(undefined4 *)(this + 0xac) /*_openTimestamp*/ = uVar1;
  *(undefined4 *)(this + 0xa8) /*_responseTimeTotal*/ = 0;
  *(undefined8 *)(this + 0xb0) /*_subtitleCount*/ = 0;
  return;
}



// 00978a44  Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$Close
//   void Scoutible_Game_Common_Dialogue_DialogueTrackableUI__Close (Scoutible_Game_Common_Dialogue_DialogueTrackableUI_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Dialogue_DialogueTrackableUI__Close(long this,long method)

{
  long properties;
  undefined8 uVar1;
  long in_x2;
  float fVar2;
  undefined8 uStack_80;
  undefined8 uStack_78;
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
  
  if ((bRam0000000001ad76a8 & 1) == 0) {
    func_0x00876ab4(0x17fc);
    bRam0000000001ad76a8 = 1;
  }
  PixelCrushers_DialogueSystem_AbstractDialogueUI__Close(this,0);
  properties = func_0x00876ac4(_Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___TypeInfo,
                               2);
  fVar2 = (float)UnityEngine_Time__get_time(0);
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  func_0x00978b90((fVar2 - *(float *)(this + 0xac) /*_openTimestamp*/) / (float)*(int *)(this + 0xb0) /*_subtitleCount*/,&uStack_40,
                  _STR_Average_Line_Duration);
  if (properties == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uStack_58 = uStack_38;
  uStack_60 = uStack_40;
  uStack_48 = uStack_28;
  uStack_50 = uStack_30;
  if (*(int *)(properties + 0x18) != 0) {
    *(undefined8 *)(properties + 0x28) = uStack_38;
    *(undefined8 *)(properties + 0x20) = uStack_40;
    *(undefined8 *)(properties + 0x38) = uStack_28;
    *(undefined8 *)(properties + 0x30) = uStack_30;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    func_0x00978b90(*(float *)(this + 0xa8) /*_responseTimeTotal*/ / (float)*(int *)(this + 0xb4) /*_responseCount*/,&uStack_80,
                    _STR_Average_Response_Duration);
    if (1 < *(uint *)(properties + 0x18)) {
      *(undefined8 *)(properties + 0x48) = uStack_78;
      *(undefined8 *)(properties + 0x40) = uStack_80;
      *(undefined8 *)(properties + 0x58) = uStack_68;
      *(undefined8 *)(properties + 0x50) = uStack_70;
      if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0)
         && (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent
                (_STR_Game_Dialogue_Convo,properties,in_x2);
      return;
    }
  }
  uVar1 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar1,0);
}



// 00978f08  Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$ShowSubtitle
//   void Scoutible_Game_Common_Dialogue_DialogueTrackableUI__ShowSubtitle (Scoutible_Game_Common_Dialogue_DialogueTrackableUI_o* this, PixelCrushers_DialogueSystem_Subtitle_o* subtitle, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Dialogue_DialogueTrackableUI__ShowSubtitle
               (long this,long subtitle,long method)

{
  long lVar1;
  long sceneName;
  undefined8 uVar2;
  undefined8 uVar3;
  long in_x5;
  long __this_00;
  undefined4 uStack_34;
  
  if ((bRam0000000001ad76a9 & 1) == 0) {
    func_0x00876ab4(0x17ff);
    bRam0000000001ad76a9 = 1;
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
                    (__this_00,_STR_dialogue_convo,sceneName,lVar1,0,in_x5);
          *(int *)(this + 0xb0) /*_subtitleCount*/ = *(int *)(this + 0xb0) /*_subtitleCount*/ + 1;
          PixelCrushers_DialogueSystem_UnityUIDialogueUI__ShowSubtitle(this,subtitle,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00979080  Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$ShowResponses
//   void Scoutible_Game_Common_Dialogue_DialogueTrackableUI__ShowResponses (Scoutible_Game_Common_Dialogue_DialogueTrackableUI_o* this, PixelCrushers_DialogueSystem_Subtitle_o* subtitle, PixelCrushers_DialogueSystem_Response_array* responses, float timeout, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Dialogue_DialogueTrackableUI__ShowResponses
               (long this,long subtitle,long responses,float timeout,long method)

{
  bool bVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined4 in_register_00005004;
  
  if ((bRam0000000001ad76aa & 1) == 0) {
    func_0x00876ab4(0x17fe);
    bRam0000000001ad76aa = 1;
  }
  PixelCrushers_DialogueSystem_UnityUIDialogueUI__ShowResponses
            (CONCAT44(in_register_00005004,timeout),this,subtitle,responses,0);
  bVar1 = Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialRespond(0);
  if (!bVar1) {
    uVar4 = *(undefined8 *)(this + 0xb8) /*_responseTutorial*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar2 = UnityEngine_Object__op_Implicit(uVar4,0);
    if ((uVar2 & 1) != 0) {
      plVar3 = *(long **)(this + 0xb8) /*_responseTutorial*/;
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      (**(code **)(*plVar3 + 0x200))(plVar3,*(undefined8 *)(*plVar3 + 0x208));
    }
  }
  *(undefined4 *)(this + 0xa4) /*_responseTime*/ = 0;
  return;
}



// 00979154  Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$OnClick
//   void Scoutible_Game_Common_Dialogue_DialogueTrackableUI__OnClick (Scoutible_Game_Common_Dialogue_DialogueTrackableUI_o* this, Il2CppObject* data, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Dialogue_DialogueTrackableUI__OnClick(long this,long data,long method)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long sceneName;
  undefined8 uVar4;
  long secondaryArg;
  long in_x5;
  undefined8 uVar5;
  long __this_00;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((bRam0000000001ad76ab & 1) == 0) {
    func_0x00876ab4(0x17fd);
    bRam0000000001ad76ab = 1;
  }
  if (data != 0) {
    if ((*(byte *)(*(long *)data + 0x128) <
         *(byte *)(_PixelCrushers_DialogueSystem_Response_TypeInfo + 0x128)) ||
       (*(long *)(*(long *)(*(long *)data + 200) +
                  (ulong)*(byte *)(_PixelCrushers_DialogueSystem_Response_TypeInfo + 0x128) * 8 + -8
                 ) != _PixelCrushers_DialogueSystem_Response_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(data);
    }
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = PixelCrushers_DialogueSystem_DialogueManager__get_MasterDatabase(0);
  if (((data != 0) && (*(long *)(data + 0x18) != 0)) && (lVar1 != 0)) {
    lVar1 = PixelCrushers_DialogueSystem_DialogueDatabase__GetConversation
                      (lVar1,*(undefined4 *)(*(long *)(data + 0x18) + 0x20),0);
    uVar5 = *(undefined8 *)(this + 0xb8) /*_responseTutorial*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    uVar2 = UnityEngine_Object__op_Implicit(uVar5,0);
    if ((uVar2 & 1) != 0) {
      Scoutible_Game_CastleQuest_CastleProgress__set_acknowledgedTutorialRespond(true,0);
      plVar3 = *(long **)(this + 0xb8) /*_responseTutorial*/;
      if (plVar3 == (long *)0x0) goto LAB_009793ac;
      (**(code **)(*plVar3 + 0x210))(plVar3,*(undefined8 *)(*plVar3 + 0x218));
    }
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecf);
      cRam0000000001ad723f = '\x01';
    }
    __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    sceneName = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    if (lVar1 != 0) {
      uVar5 = PixelCrushers_DialogueSystem_Conversation__get_Title(lVar1,0);
      if (*(long *)(data + 0x18) != 0) {
        uStack_34 = *(undefined4 *)(*(long *)(data + 0x18) + 0x10);
        uVar4 = func_0x00876b70(_int_TypeInfo,&uStack_34);
        lVar1 = System_String__Concat(uVar5,_STR__,uVar4,0);
        uStack_38 = *(undefined4 *)(this + 0xa4) /*_responseTime*/;
        secondaryArg = func_0x00876b70(_float_TypeInfo,&uStack_38);
        if (__this_00 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (__this_00,_STR_interact_dialogue,sceneName,lVar1,secondaryArg,in_x5);
          *(float *)(this + 0xa8) /*_responseTimeTotal*/ = *(float *)(this + 0xa8) /*_responseTimeTotal*/ + *(float *)(this + 0xa4) /*_responseTime*/;
          *(int *)(this + 0xb4) /*_responseCount*/ = *(int *)(this + 0xb4) /*_responseCount*/ + 1;
          lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar1 != 0) {
            Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click2,0,0);
            PixelCrushers_DialogueSystem_AbstractDialogueUI__OnClick(this,data,0);
            return;
          }
        }
      }
    }
  }
LAB_009793ac:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009793b8  Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$.ctor
//   void Scoutible_Game_Common_Dialogue_DialogueTrackableUI___ctor (Scoutible_Game_Common_Dialogue_DialogueTrackableUI_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Dialogue_DialogueTrackableUI___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad8fa9 & 1) == 0) {
    func_0x00876ab4(0x5249,0);
    bRam0000000001ad8fa9 = 1;
  }
  *(undefined4 *)(this + 0x4c) /*autoFocusCheckFrequency*/ = 0x3f000000;
  *(undefined2 *)(this + 0x50) /*findActorOverrides*/ = 0x101;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_Queue_UnityUIDialogueUI_QueuedAlert__TypeInfo)
  ;
  System_Collections_Generic_Queue_Tuple_SendOrPostCallback__object_____ctor
            (uVar1,_Method_System_Collections_Generic_Queue_UnityUIDialogueUI_QueuedAlert___ctor__);
  *(undefined8 *)(this + 0x70) /*alertQueue*/ = uVar1;
  uVar1 = func_0x00876b7c(
                         _System_Collections_Generic_Dictionary_Transform__OverrideUnityUIDialogueControls__TypeInfo
                         );
  System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
            (uVar1,
             _Method_System_Collections_Generic_Dictionary_Transform__OverrideUnityUIDialogueControls___ctor__
            );
  *(undefined8 *)(this + 0x90) /*overrideCache*/ = uVar1;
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



