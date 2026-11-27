// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom

// 008dcec4  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$get_music
//   System_String_o* Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__get_music (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__get_music
               (long this,long method)

{
  if ((bRam0000000001ad713c & 1) == 0) {
    func_0x00876ab4(0x111b);
    bRam0000000001ad713c = 1;
  }
  return _STR_CastleQuest_Audio_Castle_Interior_Music;
}



// 008dcf0c  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$Start
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__Start (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b28e64) */
/* WARNING: Removing unreachable block (ram,0x00b28e6c) */
/* WARNING: Removing unreachable block (ram,0x013262ec) */
/* WARNING: Removing unreachable block (ram,0x01326300) */
/* WARNING: Removing unreachable block (ram,0x00b28e78) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__Start
               (long this,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  auVar4._8_8_ = method;
  auVar4._0_8_ = this;
  if ((bRam0000000001ad713d & 1) == 0) {
    auVar4 = func_0x00876ab4(0x111a);
    bRam0000000001ad713d = 1;
  }
  lVar1 = auVar4._0_8_;
  if (cRam0000000001ad7240 == '\0') {
    lVar1 = func_0x00876ab4(0x249a,auVar4._8_8_);
    cRam0000000001ad7240 = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
     (lVar2 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) +
                       0x28), lVar1 = 0, lVar2 != 0)) {
    Quest_QuestManager__BeginQuest(lVar2,_STR_ChangeClothes,0);
    if (((*(byte *)(
                   _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                   + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(
                _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                + 0xe0) == 0)) {
      func_0x00876b60();
    }
    **(undefined4 **)
      (_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo + 0xb8)
         = 0xffffffff;
    lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    lVar1 = 0;
    if ((lVar2 != 0) && (lVar1 = 0, *(long *)(lVar2 + 0x18) != 0)) {
      uVar3 = UnityEngine_AudioSource__get_isPlaying(*(long *)(lVar2 + 0x18),0);
      if ((uVar3 & 1) != 0) {
        return;
      }
      lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      lVar1 = 0;
      if ((lVar2 != 0) && (lVar1 = 0, *(long *)(lVar2 + 0x18) != 0)) {
        UnityEngine_AudioSource__set_volume(0,*(long *)(lVar2 + 0x18),0);
        lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        lVar1 = lVar2;
        if ((bRam0000000001ad713c & 1) == 0) {
          lVar1 = func_0x00876ab4(0x111b);
          bRam0000000001ad713c = 1;
        }
        if (lVar2 != 0) {
          Scoutible_Engine_Audio_SoundManager__PlayMusic
                    (lVar2,_STR_CastleQuest_Audio_Castle_Interior_Music,0,0);
          lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          lVar1 = 0;
          if (lVar2 != 0) {
            *(undefined4 *)(lVar2 + 0x48) = 0x3f800000;
            *(undefined4 *)(lVar2 + 0x50) = 0x3f800000;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(lVar1);
}



// 008dd088  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$OnEnable
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__OnEnable (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__OnEnable
               (long this,long method)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long extraout_x1;
  long extraout_x1_00;
  long lVar4;
  long lVar5;
  
  if ((bRam0000000001ad713e & 1) == 0) {
    func_0x00876ab4(0x1117);
    bRam0000000001ad713e = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x20) /*_optionButtons*/ != 0) {
    iVar1 = *(int *)(*(long *)(this + 0x20) /*_optionButtons*/ + 0x18);
    if (0 < iVar1) {
      lVar5 = 0;
      do {
        lVar2 = func_0x00876b7c(_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom___c__DisplayClass12_0_TypeInfo
                                ,method);
        System_Object___ctor(lVar2,0);
        if (lVar2 == 0) goto LAB_008dd230;
        *(long *)(lVar2 + 0x18) = this;
        *(uint *)(lVar2 + 0x10) = (uint)lVar5;
        lVar4 = *(long *)(this + 0x20) /*_optionButtons*/;
        if (lVar4 == 0) goto LAB_008dd230;
        if (*(uint *)(lVar4 + 0x18) <= (uint)lVar5) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + lVar5 * 8 + 0x20);
        if (lVar4 == 0) goto LAB_008dd230;
        lVar4 = *(long *)(lVar4 + 0xf8);
        uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar3,lVar2,
                   _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom___c__DisplayClass12_0__OnEnable_b__0__
                   ,0);
        if (lVar4 == 0) goto LAB_008dd230;
        UnityEngine_Events_UnityEvent__AddListener(lVar4,uVar3,0);
        lVar5 = lVar5 + 1;
        method = extraout_x1_00;
      } while ((int)lVar5 < iVar1);
    }
    if (*(long *)(this + 0x50) /*_cancelButton*/ != 0) {
      lVar5 = *(long *)(*(long *)(this + 0x50) /*_cancelButton*/ + 0xf8);
      uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo,method);
      UnityEngine_Events_UnityAction___ctor
                (uVar3,this,
                 _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_CancelButton_OnClick__
                 ,0);
      if (lVar5 != 0) {
        UnityEngine_Events_UnityEvent__AddListener(lVar5,uVar3,0);
        if (*(long *)(this + 0x48) /*_confirmButton*/ != 0) {
          lVar5 = *(long *)(*(long *)(this + 0x48) /*_confirmButton*/ + 0xf8);
          uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
          UnityEngine_Events_UnityAction___ctor
                    (uVar3,this,
                     _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_ConfirmButton_OnClick__
                     ,0);
          if (lVar5 != 0) {
            uVar3 = UnityEngine_Events_UnityEvent__GetDelegate(uVar3,uVar3,0);
            lVar5 = *(long *)(lVar5 + 0x10);
            if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            if ((bRam0000000001adb098 & 1) == 0) {
              func_0x00876ab4(0x292e);
              bRam0000000001adb098 = 1;
            }
            if (*(long *)(lVar5 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            System_Collections_Generic_List_PersistentQueueOperation___Add
                      (*(long *)(lVar5 + 0x18),uVar3,
                       _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
            *(undefined1 *)(lVar5 + 0x28) = 1;
            return;
          }
        }
      }
    }
  }
LAB_008dd230:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dd23c  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$OnDisable
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__OnDisable (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__OnDisable
               (long this,long method)

{
  int iVar1;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 uVar2;
  undefined8 extraout_x1_01;
  uint uVar3;
  long lVar4;
  
  if ((bRam0000000001ad713f & 1) == 0) {
    func_0x00876ab4(0x1116);
    bRam0000000001ad713f = 1;
    method = extraout_x1;
  }
  lVar4 = *(long *)(this + 0x20) /*_optionButtons*/;
  if (lVar4 != 0) {
    iVar1 = *(int *)(lVar4 + 0x18);
    if (iVar1 < 1) {
LAB_008dd2d8:
      if ((*(long *)(this + 0x50) /*_cancelButton*/ != 0) &&
         (lVar4 = *(long *)(*(long *)(this + 0x50) /*_cancelButton*/ + 0xf8), lVar4 != 0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar4,0);
        if ((*(long *)(this + 0x48) /*_confirmButton*/ != 0) &&
           (lVar4 = *(long *)(*(long *)(this + 0x48) /*_confirmButton*/ + 0xf8), lVar4 != 0)) {
          uVar2 = 0;
          lVar4 = *(long *)(lVar4 + 0x10);
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84(0,0);
          }
          if ((bRam0000000001adb09a & 1) == 0) {
            func_0x00876ab4(0x2931);
            bRam0000000001adb09a = 1;
            uVar2 = extraout_x1_01;
          }
          if (*(long *)(lVar4 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84(0,uVar2);
          }
          System_Collections_Generic_List_PersistentQueueOperation___Clear
                    (*(long *)(lVar4 + 0x18),
                     _Method_System_Collections_Generic_List_BaseInvokableCall__Clear__);
          *(undefined1 *)(lVar4 + 0x28) = 1;
          return;
        }
      }
    }
    else {
      uVar3 = 0;
      do {
        if (*(uint *)(lVar4 + 0x18) <= uVar3) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0,method);
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (long)(int)uVar3 * 8 + 0x20);
        if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0xf8), lVar4 == 0)) break;
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar4,0);
        uVar3 = uVar3 + 1;
        if (iVar1 <= (int)uVar3) goto LAB_008dd2d8;
        lVar4 = *(long *)(this + 0x20) /*_optionButtons*/;
        method = extraout_x1_00;
      } while (lVar4 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dd318  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$ShowConfirmation
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__ShowConfirmation (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_o* this, int32_t index, bool isFirstTime, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__ShowConfirmation
               (long this,int index,bool isFirstTime,long method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  int iStack_34;
  
  iStack_34 = index;
  if ((bRam0000000001ad7140 & 1) == 0) {
    func_0x00876ab4(0x1119);
    bRam0000000001ad7140 = 1;
  }
  if (*(long *)(this + 0x18) /*_optionsGroup*/ != 0) {
    UnityEngine_CanvasGroup__set_interactable(*(long *)(this + 0x18) /*_optionsGroup*/,0,0);
    uVar1 = _STR_castle_clothing_prompt_;
    plVar4 = *(long **)(this + 0x40) /*_confirmText*/;
    if (isFirstTime) {
      uVar2 = func_0x00cf1bd0(&iStack_34,0);
    }
    else {
      uVar2 = _STR_final;
    }
    lVar3 = System_String__Concat(uVar1,uVar2,0);
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_Scoutible_Game_Localization_LocalizationManager_TypeInfo);
    }
    lVar3 = Scoutible_Game_Localization_LocalizationManager__GetLocalizedText(lVar3,0);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x5e0))(plVar4,lVar3,*(undefined8 *)(*plVar4 + 0x5e8));
      plVar4 = *(long **)(this + 0x38) /*_confirmPanel*/;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x200))(plVar4,*(undefined8 *)(*plVar4 + 0x208));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dd430  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$GetEventColorName
//   System_String_o* Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__GetEventColorName (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__GetEventColorName
               (long this,int index,long method)

{
  long *plVar1;
  
  if ((bRam0000000001ad7141 & 1) == 0) {
    func_0x00876ab4(0x1115);
    bRam0000000001ad7141 = 1;
  }
  if ((uint)index < 3) {
    plVar1 = *(long **)((long)index * 8 + 0x19480c0);
  }
  else {
    plVar1 = (long *)&STR_unknown;
  }
  return *plVar1;
}



// 008dd494  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$OptionButton_OnClick
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__OptionButton_OnClick (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__OptionButton_OnClick
               (long this,int index,long method)

{
  int iVar1;
  long lVar2;
  long *__this_00;
  long extraout_x0;
  undefined8 uVar3;
  long lVar4;
  long extraout_x0_00;
  long lVar5;
  int iStack_54;
  
  if ((bRam0000000001ad7142 & 1) == 0) {
    func_0x00876ab4(0x1118);
    bRam0000000001ad7142 = 1;
  }
  lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar2 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar2,_STR_click,0,0);
    if (((*(byte *)(
                   _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                   + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(
                _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                + 0xe0) == 0)) {
      func_0x00876b60();
    }
    iVar1 = **(int **)(
                      _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                      + 0xb8);
    **(int **)(_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
              + 0xb8) = index;
    __this_00 = (long *)func_0x00876b7c(
                                       _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                       );
    Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(_STR_outfit_color,0);
    if (__this_00 != (long *)0x0) {
      (**(code **)(*__this_00 + 0x1b0))
                (__this_00,_STR_type,lVar2,*(undefined8 *)(*__this_00 + 0x1b8));
      lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(_STR_castle_outfit,0);
      (**(code **)(*__this_00 + 0x1b0))
                (__this_00,_STR_object_id,lVar2,*(undefined8 *)(*__this_00 + 0x1b8));
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ece);
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        Scoutible_Game_Common_Net_EventLogger__StartTransaction
                  (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
        lVar2 = extraout_x0;
        if (cRam0000000001ad723f == '\0') {
          lVar2 = func_0x00876ab4(0x1ece);
          cRam0000000001ad723f = '\x01';
        }
        lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(lVar2);
        iStack_54 = index;
        uVar3 = func_0x00876b70(_int_TypeInfo,&iStack_54);
        lVar4 = System_String__Concat(_STR_clothing_button_,uVar3,0);
        if (lVar5 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar5,_STR_interact_ui,lVar2,lVar4,0,0);
          lVar4 = extraout_x0_00;
          if (cRam0000000001ad723f == '\0') {
            lVar4 = func_0x00876ab4(0x1ece);
            cRam0000000001ad723f = '\x01';
          }
          lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
          lVar4 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(lVar4);
          lVar2 = Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__GetEventColorName
                            (lVar4,index,lVar2);
          if (lVar5 != 0) {
            Scoutible_Game_Common_Net_EventLogger__LogEvent
                      (lVar5,_STR_player_appearance_apparel,lVar4,lVar2,(long)__this_00,0);
            if (cRam0000000001ad723f == '\0') {
              func_0x00876ab4(0x1ece);
              cRam0000000001ad723f = '\x01';
            }
            if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
              Scoutible_Game_Common_Net_EventLogger__EndTransaction
                        (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
              Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__ShowConfirmation
                        (this,index,iVar1 == -1,lVar2);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dd760  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$CancelButton_OnClick
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__CancelButton_OnClick (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__CancelButton_OnClick
               (long this,long method)

{
  long lVar1;
  long __this_00;
  
  if ((bRam0000000001ad7143 & 1) == 0) {
    func_0x00876ab4(0x1113);
    bRam0000000001ad7143 = 1;
  }
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 != 0) {
    lVar1 = Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click,0,0);
    if (cRam0000000001ad723f == '\0') {
      lVar1 = func_0x00876ab4(0x1ece);
      cRam0000000001ad723f = '\x01';
    }
    __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(lVar1);
    if (__this_00 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogEvent
                (__this_00,_STR_interact_ui,lVar1,_STR_clothing_cancel,0,0);
      lVar1 = *(long *)(this + 0x18) /*_optionsGroup*/;
      if (lVar1 != 0) {
        if (pcRam0000000001adf258 == (code *)0x0) {
          pcRam0000000001adf258 = (code *)func_0x00876a68(&UNK_0149ca30);
        }
                    /* WARNING: Could not recover jumptable at 0x01315834. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adf258)(lVar1,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dd844  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$ConfirmButton_OnClick
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__ConfirmButton_OnClick (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b28e64) */
/* WARNING: Removing unreachable block (ram,0x00b28e6c) */
/* WARNING: Removing unreachable block (ram,0x013262ec) */
/* WARNING: Removing unreachable block (ram,0x01326300) */
/* WARNING: Removing unreachable block (ram,0x00b28e78) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__ConfirmButton_OnClick
               (long this,long method)

{
  long lVar1;
  long extraout_x1;
  long extraout_x1_00;
  long lVar2;
  
  if ((bRam0000000001ad7144 & 1) == 0) {
    func_0x00876ab4(0x1114);
    bRam0000000001ad7144 = 1;
  }
  if ((*(long *)(this + 0x50) /*_cancelButton*/ != 0) &&
     (lVar1 = *(long *)(*(long *)(this + 0x50) /*_cancelButton*/ + 0xf8), lVar1 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
    if ((*(long *)(this + 0x48) /*_confirmButton*/ != 0) &&
       (lVar1 = *(long *)(*(long *)(this + 0x48) /*_confirmButton*/ + 0xf8), lVar1 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
      lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      if (lVar1 != 0) {
        lVar1 = Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click2,0,0);
        if (cRam0000000001ad723f == '\0') {
          lVar1 = func_0x00876ab4(0x1ece);
          cRam0000000001ad723f = '\x01';
        }
        lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(lVar1);
        if (lVar2 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (lVar2,_STR_interact_ui,lVar1,_STR_clothing_confirm,0,0);
          lVar1 = extraout_x1;
          if (((*(byte *)(
                         _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                         + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(
                      _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                      + 0xe0) == 0)) {
            func_0x00876b60();
            lVar1 = extraout_x1_00;
          }
          Scoutible_Game_CastleQuest_CastleProgress__set_selectedClothingIndex
                    (**(int **)(
                               _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                               + 0xb8),lVar1);
          if (cRam0000000001ad7240 == '\0') {
            func_0x00876ab4(0x249a);
            cRam0000000001ad7240 = '\x01';
          }
          if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
             (lVar1 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo +
                                           0xb8) + 0x28), lVar1 != 0)) {
            lVar2 = 0;
            Quest_QuestManager__CompleteQuest(lVar1,_STR_ChangeClothes,0);
            Scoutible_Game_Common_Controllers_AppStateController__GoToScene
                      (_STR_Castle_ThroneRoom,_STR_,lVar2);
            lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            if (lVar1 != 0) {
              *(undefined4 *)(lVar1 + 0x48) = 0;
              *(undefined4 *)(lVar1 + 0x50) = 0x3f800000;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dda04  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$.ctor
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom___ctor (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom___ctor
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



// 008dda0c  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$.cctor
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom___cctor (const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom___cctor(long method)

{
  return;
}



// 008dda10  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom.<>c__DisplayClass12_0$$<OnEnable>b__0
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom___c__DisplayClass12_0___OnEnable_b__0 (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom___c__DisplayClass12_0_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom___c__DisplayClass12_0___OnEnable_b__0
               (long this,long method)

{
  int iVar1;
  int index;
  long lVar2;
  long *__this_00;
  long extraout_x0;
  undefined8 uVar3;
  long lVar4;
  long extraout_x0_00;
  long __this_01;
  long lVar5;
  int iStack_54;
  
  __this_01 = *(long *)(this + 0x18) /*<>4__this*/;
  if (__this_01 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  index = *(int *)(this + 0x10) /*localI*/;
  if ((bRam0000000001ad7142 & 1) == 0) {
    func_0x00876ab4(0x1118);
    bRam0000000001ad7142 = 1;
  }
  lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar2 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar2,_STR_click,0,0);
    if (((*(byte *)(
                   _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                   + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(
                _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                + 0xe0) == 0)) {
      func_0x00876b60();
    }
    iVar1 = **(int **)(
                      _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                      + 0xb8);
    **(int **)(_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
              + 0xb8) = index;
    __this_00 = (long *)func_0x00876b7c(
                                       _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                       );
    Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(_STR_outfit_color,0);
    if (__this_00 != (long *)0x0) {
      (**(code **)(*__this_00 + 0x1b0))
                (__this_00,_STR_type,lVar2,*(undefined8 *)(*__this_00 + 0x1b8));
      lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(_STR_castle_outfit,0);
      (**(code **)(*__this_00 + 0x1b0))
                (__this_00,_STR_object_id,lVar2,*(undefined8 *)(*__this_00 + 0x1b8));
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ece);
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        Scoutible_Game_Common_Net_EventLogger__StartTransaction
                  (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
        lVar2 = extraout_x0;
        if (cRam0000000001ad723f == '\0') {
          lVar2 = func_0x00876ab4(0x1ece);
          cRam0000000001ad723f = '\x01';
        }
        lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(lVar2);
        iStack_54 = index;
        uVar3 = func_0x00876b70(_int_TypeInfo,&iStack_54);
        lVar4 = System_String__Concat(_STR_clothing_button_,uVar3,0);
        if (lVar5 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar5,_STR_interact_ui,lVar2,lVar4,0,0);
          lVar4 = extraout_x0_00;
          if (cRam0000000001ad723f == '\0') {
            lVar4 = func_0x00876ab4(0x1ece);
            cRam0000000001ad723f = '\x01';
          }
          lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
          lVar4 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(lVar4);
          lVar2 = Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__GetEventColorName
                            (lVar4,index,lVar2);
          if (lVar5 != 0) {
            Scoutible_Game_Common_Net_EventLogger__LogEvent
                      (lVar5,_STR_player_appearance_apparel,lVar4,lVar2,(long)__this_00,0);
            if (cRam0000000001ad723f == '\0') {
              func_0x00876ab4(0x1ece);
              cRam0000000001ad723f = '\x01';
            }
            if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
              Scoutible_Game_Common_Net_EventLogger__EndTransaction
                        (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
              Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__ShowConfirmation
                        (__this_01,index,iVar1 == -1,lVar2);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



