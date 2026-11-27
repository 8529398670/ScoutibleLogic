// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Ending

// 008df7f0  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Ending$$Start
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Ending__Start (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Ending_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Ending__Start
               (long this,long method)

{
  undefined8 uVar1;
  long *plVar2;
  long extraout_x1;
  long lVar3;
  
  if ((bRam0000000001ad7156 & 1) == 0) {
    func_0x00876ab4(0x112e);
    bRam0000000001ad7156 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x18) /*_exitButton*/ != 0) {
    lVar3 = *(long *)(*(long *)(this + 0x18) /*_exitButton*/ + 0xf8);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo,method);
    UnityEngine_Events_UnityAction___ctor
              (uVar1,this,
               _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Ending_ExitButton_OnClick__
               ,0);
    if (lVar3 != 0) {
      UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar1,0);
      if (cRam0000000001ad7240 == '\0') {
        func_0x00876ab4(0x249a);
        cRam0000000001ad7240 = '\x01';
      }
      if (((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
          (lVar3 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8)
                            + 0x38), lVar3 != 0)) &&
         (plVar2 = *(long **)(lVar3 + 0x18), plVar2 != (long *)0x0)) {
        (**(code **)(*plVar2 + 0x230))(plVar2,*(undefined8 *)(*plVar2 + 0x238));
        if (cRam0000000001ad7240 == '\0') {
          func_0x00876ab4(0x249a);
          cRam0000000001ad7240 = '\x01';
        }
        if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
           (plVar2 = *(long **)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo +
                                           0xb8) + 0x40), plVar2 != (long *)0x0)) {
          (**(code **)(*plVar2 + 0x230))(plVar2,*(undefined8 *)(*plVar2 + 0x238));
          if (cRam0000000001ad7240 == '\0') {
            func_0x00876ab4(0x249a);
            cRam0000000001ad7240 = '\x01';
          }
          if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
             (plVar2 = *(long **)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo +
                                             0xb8) + 0x48), plVar2 != (long *)0x0)) {
            (**(code **)(*plVar2 + 0x230))(plVar2,*(undefined8 *)(*plVar2 + 0x238));
            lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            if (lVar3 != 0) {
              Scoutible_Engine_Audio_SoundManager__PlayMusic
                        (lVar3,_STR_CastleQuest_Audio_Castle_Bar_Music,0,0);
              lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
              if (lVar3 != 0) {
                Scoutible_Engine_Audio_SoundManager__FadeMusic(lVar3,1.0,0.0,0);
                lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                if ((lVar3 != 0) && (lVar3 = *(long *)(lVar3 + 0x18), lVar3 != 0)) {
                  if (pcRam0000000001adf618 == (code *)0x0) {
                    pcRam0000000001adf618 = (code *)func_0x00876a68(&UNK_0149f65c);
                  }
                    /* WARNING: Could not recover jumptable at 0x01326364. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam0000000001adf618)(0x40000000,lVar3);
                  return;
                }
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



// 008df9d0  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Ending$$ExitButton_OnClick
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Ending__ExitButton_OnClick (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Ending_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Ending__ExitButton_OnClick
               (long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  auVar4._8_8_ = method;
  auVar4._0_8_ = this;
  if ((bRam0000000001ad7157 & 1) == 0) {
    auVar4 = func_0x00876ab4(0x112d);
    bRam0000000001ad7157 = 1;
  }
  lVar2 = auVar4._0_8_;
  if (cRam0000000001ad723f == '\0') {
    lVar2 = func_0x00876ab4(0x1ece,auVar4._8_8_);
    cRam0000000001ad723f = '\x01';
  }
  lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  lVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(lVar2);
  if (lVar3 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent
              (lVar3,_STR_interact_ui,lVar2,_STR_button_exit,0,0);
    if ((*(long *)(this + 0x18) /*_exitButton*/ != 0) &&
       (lVar2 = *(long *)(*(long *)(this + 0x18) /*_exitButton*/ + 0xf8), lVar2 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar2,0);
      if (cRam0000000001ad7240 == '\0') {
        func_0x00876ab4(0x249a);
        cRam0000000001ad7240 = '\x01';
      }
      lVar2 = **(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8);
      if (lVar2 != 0) {
        if ((bRam0000000001ad712a & 1) == 0) {
          func_0x00876ab4(0x2487);
          bRam0000000001ad712a = 1;
        }
        if (*(long *)(lVar2 + 0x30) != 0) {
          lVar3 = *(long *)(*(long *)(lVar2 + 0x30) + 0xf8);
          uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
          UnityEngine_Events_UnityAction___ctor
                    (uVar1,lVar2,
                     _Method_Scoutible_Game_CastleQuest_GameController_ExitButton_OnClick__,0);
          if (lVar3 != 0) {
            UnityEngine_Events_UnityEvent__RemoveListener(lVar3,uVar1,0);
            uVar1 = func_0x00876b7c(_PixelCrushers_DialogueSystem_LuaChangedDelegate_TypeInfo);
            PixelCrushers_DialogueSystem_LuaChangedDelegate___ctor
                      (uVar1,lVar2,
                       _Method_Scoutible_Game_CastleQuest_GameController_DialogueManager_OnLostDaggerChanged__
                       ,0);
            if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1
                 ) != 0) &&
               (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            PixelCrushers_DialogueSystem_DialogueManager__RemoveLuaObserver
                      (_STR_Variable__LostDagger__,1,uVar1,0);
            if (*(long *)(lVar2 + 0x28) != 0) {
              Quest_QuestManager__ClearQuestStates(*(long *)(lVar2 + 0x28),0);
              if (*(long *)(lVar2 + 0x50) != 0) {
                Player__Unload(*(long *)(lVar2 + 0x50),0);
                lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                if (lVar2 != 0) {
                  Scoutible_Engine_Audio_SoundManager__StopMusic(lVar2,0);
                  lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                  if (lVar2 != 0) {
                    Scoutible_Engine_Audio_SoundManager__StopAmbience(lVar2,0);
                    lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                    if ((lVar2 != 0) && (*(long *)(lVar2 + 0x18) != 0)) {
                      UnityEngine_AudioSource__set_pitch(0x3f800000,*(long *)(lVar2 + 0x18),0);
                      UnityEngine_Screen__set_autorotateToPortrait(1,0);
                      UnityEngine_Screen__set_autorotateToLandscapeLeft(0,0);
                      UnityEngine_Screen__set_autorotateToLandscapeRight(0,0);
                      lVar2 = UnityEngine_Screen__get_orientation(0);
                      if ((int)lVar2 != 1) {
                        UnityEngine_Screen__set_orientation(1,0);
                        lVar2 = UnityEngine_Screen__set_orientation(5,0);
                      }
                      Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene(lVar2);
                      if (**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) !=
                          0) {
                        uVar1 = UnityEngine_Component__get_gameObject
                                          (**(long **)(
                                                  _Scoutible_Game_CastleQuest_GameController_TypeInfo
                                                  + 0xb8),0);
                        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                          func_0x00876b60(_UnityEngine_Object_TypeInfo);
                        }
                        UnityEngine_Object__Destroy(uVar1,0);
                        **(undefined8 **)
                          (_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) = 0;
                        return;
                      }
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dfad4  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Ending$$.ctor
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Ending___ctor (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Ending_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Ending___ctor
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



