// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Courtyard

// 008df4a8  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Courtyard$$get_music
//   System_String_o* Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Courtyard__get_music (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Courtyard_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Courtyard__get_music
               (long this,long method)

{
  if ((bRam0000000001ad7152 & 1) == 0) {
    func_0x00876ab4(0x112c);
    bRam0000000001ad7152 = 1;
  }
  return _STR_CastleQuest_Audio_Castle_Courtyard_Music;
}



// 008df4f0  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Courtyard$$Start
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Courtyard__Start (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Courtyard_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Courtyard__Start
               (long this,long method)

{
  bool bVar1;
  long lVar2;
  long method_00;
  undefined8 uVar3;
  long extraout_x1;
  
  if ((bRam0000000001ad7153 & 1) == 0) {
    func_0x00876ab4(0x112b);
    bRam0000000001ad7153 = 1;
    method = extraout_x1;
  }
  Scoutible_Game_CastleQuest_WorldController__Start(this,method);
  if (cRam0000000001ad7240 == '\0') {
    func_0x00876ab4(0x249a);
    cRam0000000001ad7240 = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
     (lVar2 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) +
                       0x28), lVar2 != 0)) {
    Quest_QuestManager__BeginQuest(lVar2,_STR_TraverseCourtyard,0);
    if (*(long *)(this + 0x40) /*beggarInteraction*/ != 0) {
      lVar2 = *(long *)(*(long *)(this + 0x40) /*beggarInteraction*/ + 0x18);
      bVar1 = Scoutible_Game_CastleQuest_CastleProgress__get_interactedBeggar(method_00);
      if (lVar2 != 0) {
        UnityEngine_GameObject__SetActive(lVar2,~bVar1 & 1,0);
        if ((*(long *)(this + 0x48) /*doorInteraction*/ != 0) &&
           (lVar2 = *(long *)(*(long *)(this + 0x48) /*doorInteraction*/ + 0x18), lVar2 != 0)) {
          UnityEngine_GameObject__SetActive(lVar2,1,0);
          if ((*(long *)(this + 0x50) /*guard*/ != 0) && (*(long *)(this + 0x60) /*guardEndpoint*/ != 0)) {
            lVar2 = *(long *)(*(long *)(this + 0x50) /*guard*/ + 0x18);
            UnityEngine_Transform__get_position(*(long *)(this + 0x60) /*guardEndpoint*/,0);
            if (lVar2 != 0) {
              World_Character_CharacterPathingController__MoveToPoint(lVar2,0,0,0);
              if ((*(long *)(this + 0x48) /*doorInteraction*/ != 0) &&
                 (lVar2 = *(long *)(*(long *)(this + 0x48) /*doorInteraction*/ + 0x18), lVar2 != 0)) {
                uVar3 = UnityEngine_GameObject__get_transform(lVar2,0);
                (**(code **)(*(long *)this + 0x210))
                          (this,uVar3,*(undefined8 *)(*(long *)this + 0x218));
                    /* WARNING: Could not recover jumptable at 0x008df644. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(*(long *)this + 0x250))
                          (this,*(undefined8 *)(*(long *)this + 600));
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008df64c  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Courtyard$$OnConversationEnd
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Courtyard__OnConversationEnd (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Courtyard_o* this, System_String_o* title, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Courtyard__OnConversationEnd
               (long this,long title,long method)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  
  if ((bRam0000000001ad7154 & 1) == 0) {
    func_0x00876ab4(0x1129);
    bRam0000000001ad7154 = 1;
  }
  Scoutible_Game_CastleQuest_WorldController__OnConversationEnd(this,title,method);
  uVar1 = System_String__op_Equality(title,_STR_Beggar_Harass,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  if ((*(long *)(this + 0x40) /*beggarInteraction*/ == 0) ||
     (lVar2 = *(long *)(*(long *)(this + 0x40) /*beggarInteraction*/ + 0x18), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_GameObject__SetActive(lVar2,0,0);
  if ((bRam0000000001ad711b & 1) == 0) {
    func_0x00876ab4(0xdf3);
    bRam0000000001ad711b = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = _STR_castle_interact_beggar;
  if ((bRam0000000001ad891f & 1) == 0) {
    func_0x00876ab4(0x3eb1,1,0,0);
    bRam0000000001ad891f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar2,lVar3);
  UnityEngine_PlayerPrefs__SetInt(lVar2,1,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar2,1);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 008df6f4  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Courtyard$$OnLeavingScene
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Courtyard__OnLeavingScene (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Courtyard_o* this, System_String_o* nextSceneName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Courtyard__OnLeavingScene
               (long this,long nextSceneName,long method)

{
  long *__this_00;
  long __this_01;
  ulong uVar1;
  long lVar2;
  long method_00;
  long extraout_x1;
  long method_01;
  undefined1 auVar3 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  lVar2 = nextSceneName;
  if ((bRam0000000001ad7155 & 1) == 0) {
    func_0x00876ab4(0x112a);
    bRam0000000001ad7155 = 1;
    lVar2 = extraout_x1;
  }
  Scoutible_Game_CastleQuest_WorldController__OnLeavingScene(this,lVar2,method);
  (**(code **)(*(long *)this + 0x260))(this,*(undefined8 *)(*(long *)this + 0x268));
  auVar3 = System_String__op_Equality(nextSceneName,_STR_Castle_WaitingRoom,0);
  if ((auVar3._0_8_ & 1) == 0) {
    return;
  }
  Scoutible_Game_CastleQuest_CastleProgress__set_completedCourtyard(true,auVar3._8_8_);
  if (cRam0000000001ad7240 == '\0') {
    func_0x00876ab4(0x249a);
    cRam0000000001ad7240 = '\x01';
  }
  lVar2 = _STR_TraverseCourtyard;
  if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0) ||
     (__this_01 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8)
                           + 0x28), __this_01 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  method_01 = 0;
  if ((bRam0000000001ad8872 & 1) == 0) {
    func_0x00876ab4(0x3a07);
    bRam0000000001ad8872 = 1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = PixelCrushers_DialogueSystem_QuestLog__IsQuestTrackingAvailable(lVar2,0);
  if ((uVar1 & 1) == 0) {
    Quest_QuestManager__CompleteSecondaryQuest(uVar1,lVar2,method_01);
  }
  else {
    Quest_QuestManager__CompletePrimaryQuest(__this_01,lVar2,method_01);
  }
  if (cRam0000000001ad7240 == '\0') {
    func_0x00876ab4(0x2499);
    cRam0000000001ad7240 = '\x01';
  }
  lVar2 = **(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad712c & 1) == 0) {
    func_0x00876ab4(0x248e,0);
    bRam0000000001ad712c = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)__this_00,0);
  lVar2 = *(long *)(lVar2 + 0x28);
  if ((lVar2 == 0) || (lVar2 = Quest_QuestManager__GetAllQuests(lVar2,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_48,lVar2,_Method_System_Collections_Generic_List_string__GetEnumerator__);
  while( true ) {
    do {
      uVar1 = func_0x00c1f8f4(&uStack_48,
                              _Method_System_Collections_Generic_List_Enumerator_string__MoveNext__)
      ;
      lVar2 = lStack_38;
      if ((uVar1 & 1) == 0) {
        func_0x00c1f8f0(&uStack_48,
                        _Method_System_Collections_Generic_List_Enumerator_string__Dispose__);
        Scoutible_Game_CastleQuest_CastleProgress__set_questsCompleted((long)__this_00,method_00);
        return;
      }
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar1 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(lVar2,0);
    } while ((uVar1 & 1) == 0);
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
    if (__this_00 == (long *)0x0) break;
    (**(code **)(*__this_00 + 0x1f0))(__this_00,lVar2,*(undefined8 *)(*__this_00 + 0x1f8));
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(lVar2,lVar2);
}



// 008df7e8  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Courtyard$$.ctor
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Courtyard___ctor (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Courtyard_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Courtyard___ctor
               (long this,long method)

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



