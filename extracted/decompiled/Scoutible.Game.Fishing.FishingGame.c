// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Fishing.FishingGame

// 00981aac  Scoutible.Game.Fishing.FishingGame$$get_tension
//   float Scoutible_Game_Fishing_FishingGame__get_tension (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Game_Fishing_FishingGame__get_tension(long this,long method)

{
  return *(float *)(this + 0xa0) /*_tension*/;
}



// 00981ab4  Scoutible.Game.Fishing.FishingGame$$set_tension
//   void Scoutible_Game_Fishing_FishingGame__set_tension (Scoutible_Game_Fishing_FishingGame_o* this, float value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00981da8) */
/* WARNING: Removing unreachable block (ram,0x00981dcc) */
/* WARNING: Removing unreachable block (ram,0x00981e24) */
/* WARNING: Removing unreachable block (ram,0x00981e34) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__set_tension(long this,float value,long method)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long extraout_x1;
  long method_00;
  long method_01;
  float tension;
  undefined4 in_register_00005004;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_24 [4];
  
  if ((bRam0000000001ad774c & 1) == 0) {
    func_0x00876ab4(0x2236);
    bRam0000000001ad774c = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Mathf_TypeInfo,method);
  }
  tension = (float)UnityEngine_Mathf__Clamp01(CONCAT44(in_register_00005004,value),0);
  *(float *)(this + 0xa0) /*_tension*/ = tension;
  if (*(long *)(this + 0x90) /*_line*/ != 0) {
    Scoutible_Game_Fishing_FishingLine__SetTension(*(long *)(this + 0x90) /*_line*/,tension,method_00);
    plVar1 = *(long **)(this + 0x18) /*_tensionBar*/;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x180))
                (*(undefined4 *)(this + 0xa0) /*_tension*/,plVar1,*(undefined8 *)(*plVar1 + 0x188));
      if (*(float *)(this + 0xa0) /*_tension*/ < 1.0) {
        return;
      }
      if ((bRam0000000001ad7753 & 1) == 0) {
        func_0x00876ab4(0x222f);
        bRam0000000001ad7753 = 1;
      }
      if (*(char *)(this + 0x98) /*_gameOver*/ != '\0') {
        return;
      }
      plVar1 = *(long **)(this + 0x40) /*_messageText*/;
      UnityEngine_Color__get_red(0);
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 0x2a0))(plVar1,*(undefined8 *)(*plVar1 + 0x2a8));
        if ((*(long *)(this + 0x90) /*_line*/ != 0) &&
           (lVar2 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x90) /*_line*/,0), lVar2 != 0))
        {
          UnityEngine_GameObject__SetActive(lVar2,0,0);
          lVar2 = func_0x00876ac4(_Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___TypeInfo
                                  ,1);
          if (*(long *)(this + 0x40) /*_messageText*/ != 0) {
            TMPro_TMP_Text__set_text(*(long *)(this + 0x40) /*_messageText*/,_STR_LINE_SNAPPED,0);
            lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            if (lVar3 != 0) {
              method_01 = 0;
              Scoutible_Engine_Audio_SoundManager__PlayOneshot
                        (lVar3,_STR_FishingGame_Audio_Fish_Line_Snap,0,0);
              Scoutible_Game_Fishing_FishingGame__LogEventEnd(this,_STR_failure,method_01);
              uStack_48 = 0;
              uStack_50 = 0;
              uStack_38 = 0;
              uStack_40 = 0;
              lVar3 = _STR_Break;
              func_0x00979bc8(&uStack_50,_STR_Failure_Cause);
              if (lVar2 != 0) {
                if (*(int *)(lVar2 + 0x18) == 0) {
                  uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                  FUN_00876b50(uVar4,0);
                }
                *(undefined8 *)(lVar2 + 0x28) = uStack_48;
                *(undefined8 *)(lVar2 + 0x20) = uStack_50;
                *(undefined8 *)(lVar2 + 0x38) = uStack_38;
                *(undefined8 *)(lVar2 + 0x30) = uStack_40;
                if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 &
                     1) != 0) &&
                   (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60();
                }
                Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent
                          (_STR_Game_Fishing_Level_Failure,lVar2,lVar3);
                if ((bRam0000000001ad7754 & 1) == 0) {
                  func_0x00876ab4(0x2227);
                  bRam0000000001ad7754 = 1;
                }
                if (*(char *)(this + 0x98) /*_gameOver*/ != '\0') {
                  return;
                }
                if (*(long *)(this + 0x30) /*_reelButton*/ != 0) {
                  UnityEngine_UI_Selectable__set_interactable(*(long *)(this + 0x30) /*_reelButton*/,0,0);
                  if ((*(long *)(this + 0x88) /*_fish*/ != 0) &&
                     (lVar2 = *(long *)(*(long *)(this + 0x88) /*_fish*/ + 0x18), lVar2 != 0)) {
                    UnityEngine_Animator__set_speed(0,lVar2,0);
                    *(undefined1 *)(this + 0x98) /*_gameOver*/ = 1;
                    auStack_24[0] = 0;
                    uVar4 = func_0x00876b70(_bool_TypeInfo,auStack_24);
                    UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_GameOverRoutine,uVar4,0);
                    return;
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00981c50  Scoutible.Game.Fishing.FishingGame$$Lose
//   void Scoutible_Game_Fishing_FishingGame__Lose (Scoutible_Game_Fishing_FishingGame_o* this, bool lineBroke, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__Lose(long this,bool lineBroke,long method)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_24 [4];
  
  if ((bRam0000000001ad7753 & 1) == 0) {
    func_0x00876ab4(0x222f);
    bRam0000000001ad7753 = 1;
  }
  if (*(char *)(this + 0x98) /*_gameOver*/ != '\0') {
    return;
  }
  plVar6 = *(long **)(this + 0x40) /*_messageText*/;
  UnityEngine_Color__get_red(0);
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0x2a0))(plVar6,*(undefined8 *)(*plVar6 + 0x2a8));
    if ((*(long *)(this + 0x90) /*_line*/ != 0) &&
       (lVar2 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x90) /*_line*/,0), lVar2 != 0)) {
      UnityEngine_GameObject__SetActive(lVar2,0,0);
      lVar2 = func_0x00876ac4(_Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___TypeInfo,1
                             );
      lVar5 = *(long *)(this + 0x40) /*_messageText*/;
      if (lVar5 != 0) {
        if (lineBroke) {
          TMPro_TMP_Text__set_text(lVar5,_STR_LINE_SNAPPED,0);
          lVar5 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar5 != 0) {
            lVar4 = 0;
            Scoutible_Engine_Audio_SoundManager__PlayOneshot
                      (lVar5,_STR_FishingGame_Audio_Fish_Line_Snap,0,0);
            Scoutible_Game_Fishing_FishingGame__LogEventEnd(this,_STR_failure,lVar4);
            uStack_48 = 0;
            uStack_50 = 0;
            uStack_38 = 0;
            uStack_40 = 0;
            lVar5 = _STR_Break;
            func_0x00979bc8(&uStack_50,_STR_Failure_Cause);
            if (lVar2 != 0) {
              iVar1 = *(int *)(lVar2 + 0x18);
joined_r0x00981e30:
              if (iVar1 == 0) {
                uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                FUN_00876b50(uVar3,0);
              }
              *(undefined8 *)(lVar2 + 0x28) = uStack_48;
              *(undefined8 *)(lVar2 + 0x20) = uStack_50;
              *(undefined8 *)(lVar2 + 0x38) = uStack_38;
              *(undefined8 *)(lVar2 + 0x30) = uStack_40;
              if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1
                   ) != 0) &&
                 (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60();
              }
              Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent
                        (_STR_Game_Fishing_Level_Failure,lVar2,lVar5);
              if ((bRam0000000001ad7754 & 1) == 0) {
                func_0x00876ab4(0x2227);
                bRam0000000001ad7754 = 1;
              }
              if (*(char *)(this + 0x98) /*_gameOver*/ != '\0') {
                return;
              }
              if (*(long *)(this + 0x30) /*_reelButton*/ != 0) {
                UnityEngine_UI_Selectable__set_interactable(*(long *)(this + 0x30) /*_reelButton*/,0,0);
                if ((*(long *)(this + 0x88) /*_fish*/ != 0) &&
                   (lVar2 = *(long *)(*(long *)(this + 0x88) /*_fish*/ + 0x18), lVar2 != 0)) {
                  UnityEngine_Animator__set_speed(0,lVar2,0);
                  *(undefined1 *)(this + 0x98) /*_gameOver*/ = 1;
                  auStack_24[0] = 0;
                  uVar3 = func_0x00876b70(_bool_TypeInfo,auStack_24);
                  UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_GameOverRoutine,uVar3,0);
                  return;
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
          }
        }
        else {
          TMPro_TMP_Text__set_text(lVar5,_STR_FISH_ESCAPED,0);
          lVar5 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar5 != 0) {
            lVar4 = 0;
            Scoutible_Engine_Audio_SoundManager__PlayOneshot
                      (lVar5,_STR_FishingGame_Audio_Fish_Escape,0,0);
            Scoutible_Game_Fishing_FishingGame__LogEventEnd(this,_STR_failure,lVar4);
            uStack_48 = 0;
            uStack_50 = 0;
            uStack_38 = 0;
            uStack_40 = 0;
            lVar5 = _STR_Escape;
            func_0x00979bc8(&uStack_50,_STR_Failure_Cause);
            if (lVar2 != 0) {
              iVar1 = *(int *)(lVar2 + 0x18);
              goto joined_r0x00981e30;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00981e9c  Scoutible.Game.Fishing.FishingGame$$Awake
//   void Scoutible_Game_Fishing_FishingGame__Awake (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__Awake(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  if ((bRam0000000001ad774d & 1) == 0) {
    func_0x00876ab4(0x2224);
    bRam0000000001ad774d = 1;
  }
  if (*(long *)(this + 0x40) /*_messageText*/ != 0) {
    TMPro_TMP_Text__set_text(*(long *)(this + 0x40) /*_messageText*/,_STR_,0);
    if (*(long *)(this + 0x30) /*_reelButton*/ != 0) {
      lVar3 = *(long *)(*(long *)(this + 0x30) /*_reelButton*/ + 0xf8);
      uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor
                (uVar2,this,_Method_Scoutible_Game_Fishing_FishingGame_ReelButton_OnClick__,0);
      if (lVar3 != 0) {
        auVar4 = UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar2,0);
        lVar3 = Scoutible_Game_Fishing_FishingGame__GetRandomFish(auVar4._0_8_,auVar4._8_8_);
        *(long *)(this + 0x88) /*_fish*/ = lVar3;
        lVar3 = Scoutible_Game_Fishing_FishingLine__Create(lVar3);
        *(long *)(this + 0x90) /*_line*/ = lVar3;
        if (*(long *)(this + 0x88) /*_fish*/ != 0) {
          lVar3 = UnityEngine_Component__get_transform(*(long *)(this + 0x88) /*_fish*/,0);
          if ((*(long *)(this + 0x20) /*_fishMount*/ != 0) &&
             (UnityEngine_Transform__get_position(*(long *)(this + 0x20) /*_fishMount*/,0), lVar3 != 0)) {
            UnityEngine_Transform__set_position(lVar3,0);
            lVar3 = *(long *)(this + 0x88) /*_fish*/;
            if (lVar3 != 0) {
              if ((*(long *)(this + 0x90) /*_line*/ == 0) ||
                 (lVar1 = UnityEngine_Component__get_transform(*(long *)(this + 0x90) /*_line*/,0),
                 lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              uVar2 = *(undefined8 *)(lVar3 + 0x20);
              if (pcRam0000000001added0 == (code *)0x0) {
                pcRam0000000001added0 = (code *)func_0x00876a68(&UNK_0148258a);
              }
                    /* WARNING: Could not recover jumptable at 0x012998dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam0000000001added0)(lVar1,uVar2,0);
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



// 00981fa8  Scoutible.Game.Fishing.FishingGame$$GetRandomFish
//   Scoutible_Game_Fishing_Fish_o* Scoutible_Game_Fishing_FishingGame__GetRandomFish (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Fishing_FishingGame__GetRandomFish(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long extraout_x1;
  undefined8 *puVar3;
  float fVar4;
  
  if ((bRam0000000001ad7751 & 1) == 0) {
    func_0x00876ab4(0x2228);
    bRam0000000001ad7751 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Fishing_FishingGame_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Fishing_FishingGame_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Fishing_FishingGame_TypeInfo,method);
  }
  if (*(char *)(*(long *)(_Scoutible_Game_Fishing_FishingGame_TypeInfo + 0xb8) + 8) == '\0') {
    fVar4 = (float)UnityEngine_Random__get_value(0);
    if (((*(byte *)(_Scoutible_Game_Fishing_FishingGame_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Game_Fishing_FishingGame_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    fVar4 = fVar4 - *(float *)(*(long *)(_Scoutible_Game_Fishing_FishingGame_TypeInfo + 0xb8) + 0xc)
    ;
    if (0.05 <= fVar4) {
      puVar3 = (undefined8 *)&STR_Rare;
      if (0.35 <= fVar4) {
        puVar3 = (undefined8 *)&STR_Common;
      }
    }
    else {
      puVar3 = (undefined8 *)&STR_UltraRare;
    }
  }
  else {
    puVar3 = (undefined8 *)&STR_Tutorial;
  }
  uVar2 = *puVar3;
  if ((bRam0000000001ad774b & 1) == 0) {
    func_0x00876ab4(0x221f);
    bRam0000000001ad774b = 1;
  }
  lVar1 = System_String__Concat(_STR_FishingGame_Prefabs_Fish_,uVar2,0);
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab_object_
                    (lVar1,0,
                     _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_Fish___);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(undefined8 *)(lVar1 + 0x60) = uVar2;
  return lVar1;
}



// 009820f4  Scoutible.Game.Fishing.FishingGame$$Start
//   void Scoutible_Game_Fishing_FishingGame__Start (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__Start(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long method_00;
  long method_01;
  long lVar2;
  
  if ((bRam0000000001ad774e & 1) == 0) {
    func_0x00876ab4(0x2232);
    bRam0000000001ad774e = 1;
    method = extraout_x1;
  }
  Scoutible_Game_Fishing_FishingGame__LogEventStart(this,method);
  Scoutible_Game_Fishing_FishingGame__LogEventStateChange(this,method_00);
  Scoutible_Game_Fishing_FishingGame__ScheduleNextFightChange(this,method_01);
  if (*(long *)(this + 0x38) /*_exitButton*/ != 0) {
    lVar2 = *(long *)(*(long *)(this + 0x38) /*_exitButton*/ + 0xf8);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor
              (uVar1,this,_Method_Scoutible_Game_Fishing_FishingGame_ExitButton_OnClick__,0);
    if (lVar2 != 0) {
      uVar1 = UnityEngine_Events_UnityEvent__GetDelegate(uVar1,uVar1,0);
      lVar2 = *(long *)(lVar2 + 0x10);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if ((bRam0000000001adb098 & 1) == 0) {
        func_0x00876ab4(0x292e);
        bRam0000000001adb098 = 1;
      }
      if (*(long *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (*(long *)(lVar2 + 0x18),uVar1,
                 _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
      *(undefined1 *)(lVar2 + 0x28) = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009821a0  Scoutible.Game.Fishing.FishingGame$$LogEventStart
//   void Scoutible_Game_Fishing_FishingGame__LogEventStart (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__LogEventStart(long this,long method)

{
  long *__this_00;
  long *plVar1;
  long lVar2;
  long extraout_x1;
  long in_x5;
  long __this_01;
  long lVar3;
  undefined4 uStack_34;
  
  if ((bRam0000000001ad7759 & 1) == 0) {
    func_0x00876ab4(0x222c);
    bRam0000000001ad7759 = 1;
    method = extraout_x1;
  }
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo,
                                      method);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
  if (__this_00 != (long *)0x0) {
    plVar1 = (long *)(**(code **)(*__this_00 + 0x1a0))
                               (__this_00,_STR_fish_rarity,*(undefined8 *)(*__this_00 + 0x1a8));
    if ((*(long *)(this + 0x88) /*_fish*/ != 0) && (plVar1 != (long *)0x0)) {
      (**(code **)(*plVar1 + 0x290))
                (plVar1,*(undefined4 *)(*(long *)(this + 0x88) /*_fish*/ + 0x30),
                 *(undefined8 *)(*plVar1 + 0x298));
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecf);
        cRam0000000001ad723f = '\x01';
      }
      lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      lVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
      if (lVar3 != 0) {
        Scoutible_Game_Common_Net_EventLogger__LogEvent
                  (lVar3,_STR_parameters_scene,lVar2,(long)__this_00,0,in_x5);
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecf);
          cRam0000000001ad723f = '\x01';
        }
        __this_01 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        uStack_34 = 0;
        lVar3 = func_0x00876b70(_float_TypeInfo,&uStack_34);
        if (__this_01 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (__this_01,_STR_progress_scene,lVar2,lVar3,0,in_x5);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00982328  Scoutible.Game.Fishing.FishingGame$$LogEventStateChange
//   void Scoutible_Game_Fishing_FishingGame__LogEventStateChange (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__LogEventStateChange(long this,long method)

{
  long *plVar1;
  bool bVar2;
  long lVar3;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  long method_01;
  long in_x5;
  long lVar4;
  
  if ((bRam0000000001ad775c & 1) == 0) {
    func_0x00876ab4(0x222d);
    bRam0000000001ad775c = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
    method = extraout_x1_00;
  }
  lVar4 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  if (lVar4 != 0) {
    lVar3 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar4,method);
    *(long *)(lVar4 + 0x68) = lVar3;
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecf);
      cRam0000000001ad723f = '\x01';
    }
    lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar4 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    if ((*(long *)(this + 0x88) /*_fish*/ != 0) &&
       (bVar2 = Scoutible_Game_Fishing_Fish__get_isFighting(*(long *)(this + 0x88) /*_fish*/,method_00),
       lVar3 != 0)) {
      plVar1 = (long *)&STR_swim;
      if (!bVar2) {
        plVar1 = (long *)&STR_rest;
      }
      Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
                (lVar3,_STR_change_phase,_STR_fish_phase,lVar4,*plVar1,in_x5);
      Scoutible_Game_Fishing_FishingGame__LogGameState(this,method_01);
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecf);
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) + 0x68)
             = 0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0098248c  Scoutible.Game.Fishing.FishingGame$$ScheduleNextFightChange
//   void Scoutible_Game_Fishing_FishingGame__ScheduleNextFightChange (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__ScheduleNextFightChange(long this,long method)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  undefined4 uVar5;
  
  if (*(long *)(this + 0x88) /*_fish*/ != 0) {
    bVar3 = Scoutible_Game_Fishing_Fish__get_isFighting(*(long *)(this + 0x88) /*_fish*/,method);
    lVar4 = *(long *)(this + 0x88) /*_fish*/;
    if (lVar4 != 0) {
      lVar1 = 0x5c;
      if (!bVar3) {
        lVar1 = 0x54;
      }
      lVar2 = 0x58;
      if (!bVar3) {
        lVar2 = 0x50;
      }
      uVar5 = UnityEngine_Random__Range
                        (*(undefined4 *)(lVar4 + lVar2),*(undefined4 *)(lVar4 + lVar1),0);
      *(undefined4 *)(this + 0xa4) /*_nextFightChange*/ = uVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009824f0  Scoutible.Game.Fishing.FishingGame$$Update
//   void Scoutible_Game_Fishing_FishingGame__Update (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__Update(long this,long method)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  long method_00;
  long method_01;
  long method_02;
  long method_03;
  long method_04;
  long method_05;
  long method_06;
  long in_x2;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 in_d1;
  float fVar9;
  ulong uStack_38;
  
  if ((bRam0000000001ad774f & 1) == 0) {
    func_0x00876ab4(0x2233);
    bRam0000000001ad774f = 1;
  }
  if (*(char *)(this + 0x98) /*_gameOver*/ != '\0') {
    return;
  }
  if ((*(long *)(this + 0x28) /*_waterRenderer*/ != 0) &&
     (lVar2 = UnityEngine_Renderer__get_material(*(long *)(this + 0x28) /*_waterRenderer*/,0), lVar2 != 0)) {
    uVar6 = UnityEngine_Material__get_mainTextureOffset(lVar2,0);
    uStack_38 = 0;
    func_0x0129bc74(0xbdcccccd,0x3d4ccccd,&uStack_38,0);
    uVar7 = UnityEngine_Time__get_deltaTime(0);
    if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar3 = uStack_38 >> 0x20;
    uVar7 = UnityEngine_Vector2__op_Multiply(uStack_38 & 0xffffffff,uVar3,uVar7,0);
    UnityEngine_Vector2__op_Addition(uVar6,in_d1,uVar7,uVar3,0);
    UnityEngine_Material__set_mainTextureOffset(lVar2,0);
    fVar9 = *(float *)(this + 0x80) /*_winProgress*/;
    fVar4 = (float)UnityEngine_Time__get_deltaTime(0);
    if (*(long *)(this + 0x88) /*_fish*/ != 0) {
      bVar1 = Scoutible_Game_Fishing_Fish__get_isFighting(*(long *)(this + 0x88) /*_fish*/,method_00);
      lVar2 = *(long *)(this + 0x88) /*_fish*/;
      if (bVar1) {
        if (lVar2 == 0) goto LAB_00982760;
        fVar5 = *(float *)(this + 0x6c) /*_moveSpeedFight*/;
        fVar8 = *(float *)(lVar2 + 0x4c);
      }
      else {
        if (lVar2 == 0) goto LAB_00982760;
        fVar5 = *(float *)(this + 0x68) /*_moveSpeedCalm*/;
        fVar8 = *(float *)(lVar2 + 0x48);
      }
      fVar9 = fVar9 - fVar4 * fVar5 * fVar8;
      *(float *)(this + 0x80) /*_winProgress*/ = fVar9;
      if (0.0 <= fVar9) {
        if (1.0 <= fVar9) {
          Scoutible_Game_Fishing_FishingGame__Win(this,method_01);
        }
        else {
          if (*(float *)(this + 0x9c) /*_reelDurationRemaining*/ <= 0.0) {
            if (*(char *)(this + 0x99) /*_isReelQueued*/ == '\0') {
              uVar3 = UnityEngine_Input__GetMouseButtonDown(0,0);
              if (((uVar3 & 1) == 0) ||
                 (bVar1 = Scoutible_Engine_Utilities_ObjectUtilities__IsPointerOverCanvas(0), bVar1)
                 ) {
                fVar9 = *(float *)(this + 0xa0) /*_tension*/;
                fVar4 = (float)UnityEngine_Time__get_deltaTime(0);
                if (*(long *)(this + 0x88) /*_fish*/ == 0) goto LAB_00982760;
                bVar1 = Scoutible_Game_Fishing_Fish__get_isFighting
                                  (*(long *)(this + 0x88) /*_fish*/,method_02);
                lVar2 = *(long *)(this + 0x88) /*_fish*/;
                if (bVar1) {
                  if (lVar2 == 0) goto LAB_00982760;
                  fVar5 = *(float *)(this + 0x74) /*_tensionPerSecFight*/;
                  fVar8 = *(float *)(lVar2 + 0x38);
                }
                else {
                  if (lVar2 == 0) goto LAB_00982760;
                  fVar5 = *(float *)(this + 0x70) /*_tensionPerSecCalm*/;
                  fVar8 = *(float *)(lVar2 + 0x34);
                }
                Scoutible_Game_Fishing_FishingGame__set_tension
                          (this,fVar9 + fVar4 * fVar5 * fVar8,method_03);
              }
              else if (*(char *)(this + 0x98) /*_gameOver*/ == '\0') {
                *(undefined1 *)(this + 0x99) /*_isReelQueued*/ = 1;
              }
            }
            else {
              Scoutible_Game_Fishing_FishingGame__Reel(this,method_01);
            }
          }
          fVar9 = *(float *)(this + 0xa4) /*_nextFightChange*/;
          fVar4 = (float)UnityEngine_Time__get_deltaTime(0);
          fVar9 = fVar9 - fVar4;
          *(float *)(this + 0xa4) /*_nextFightChange*/ = fVar9;
          if (fVar9 <= 0.0) {
            lVar2 = *(long *)(this + 0x88) /*_fish*/;
            if (lVar2 == 0) goto LAB_00982760;
            bVar1 = Scoutible_Game_Fishing_Fish__get_isFighting(lVar2,method_04);
            Scoutible_Game_Fishing_Fish__set_isFighting(lVar2,(bool)(~bVar1 & 1),in_x2);
            Scoutible_Game_Fishing_FishingGame__LogEventStateChange(this,method_05);
            Scoutible_Game_Fishing_FishingGame__ScheduleNextFightChange(this,method_06);
          }
        }
      }
      else {
        Scoutible_Game_Fishing_FishingGame__Lose(this,false,in_x2);
      }
      return;
    }
  }
LAB_00982760:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00982764  Scoutible.Game.Fishing.FishingGame$$Win
//   void Scoutible_Game_Fishing_FishingGame__Win (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__Win(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long extraout_x1;
  long method_00;
  long extraout_x1_00;
  long extraout_x1_01;
  long *plVar3;
  long lVar4;
  undefined1 auStack_24 [4];
  
  if ((bRam0000000001ad7752 & 1) == 0) {
    func_0x00876ab4(0x2234);
    bRam0000000001ad7752 = 1;
    method = extraout_x1;
  }
  if (*(char *)(this + 0x98) /*_gameOver*/ != '\0') {
    return;
  }
  plVar3 = *(long **)(this + 0x40) /*_messageText*/;
  UnityEngine_Color__get_blue(0,method);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x2a0))(plVar3,*(undefined8 *)(*plVar3 + 0x2a8));
    if (*(long *)(this + 0x88) /*_fish*/ != 0) {
      lVar4 = *(long *)(this + 0x40) /*_messageText*/;
      lVar1 = Scoutible_Game_Fishing_Fish__get_rarityName(*(long *)(this + 0x88) /*_fish*/,method_00);
      if (lVar1 != 0) {
        uVar2 = System_String__ToUpper(lVar1,0);
        uVar2 = System_String__Concat(_STR_FISH_CAUGHT__,uVar2,_STR__,0);
        if (lVar4 != 0) {
          TMPro_TMP_Text__set_text(lVar4,uVar2,0);
          lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar1 != 0) {
            lVar4 = 0;
            Scoutible_Engine_Audio_SoundManager__PlayOneshot
                      (lVar1,_STR_FishingGame_Audio_Fish_Caught,0,0);
            Progression__set_completedFishing(true,0);
            Scoutible_Game_Fishing_FishingGame__LogEventEnd(this,_STR_success,lVar4);
            lVar1 = extraout_x1_00;
            if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1)
                 != 0) &&
               (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
              lVar1 = extraout_x1_01;
            }
            Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent
                      (_STR_Game_Fishing_Level_Complete,lVar1);
            if ((bRam0000000001ad7754 & 1) == 0) {
              func_0x00876ab4(0x2227);
              bRam0000000001ad7754 = 1;
            }
            if (*(char *)(this + 0x98) /*_gameOver*/ != '\0') {
              return;
            }
            if (*(long *)(this + 0x30) /*_reelButton*/ != 0) {
              UnityEngine_UI_Selectable__set_interactable(*(long *)(this + 0x30) /*_reelButton*/,0,0);
              if ((*(long *)(this + 0x88) /*_fish*/ != 0) &&
                 (lVar1 = *(long *)(*(long *)(this + 0x88) /*_fish*/ + 0x18), lVar1 != 0)) {
                UnityEngine_Animator__set_speed(0,lVar1,0);
                *(undefined1 *)(this + 0x98) /*_gameOver*/ = 1;
                auStack_24[0] = 1;
                uVar2 = func_0x00876b70(_bool_TypeInfo,auStack_24);
                UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_GameOverRoutine,uVar2,0);
                return;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009828b4  Scoutible.Game.Fishing.FishingGame$$Reel
//   void Scoutible_Game_Fishing_FishingGame__Reel (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__Reel(long this,long method)

{
  bool bVar1;
  ulong uVar2;
  undefined8 uVar3;
  long extraout_x1;
  long method_00;
  long method_01;
  long lVar4;
  float fVar5;
  float fVar6;
  
  if ((bRam0000000001ad7756 & 1) == 0) {
    func_0x00876ab4(0x2231);
    bRam0000000001ad7756 = 1;
    method = extraout_x1;
  }
  *(undefined1 *)(this + 0x99) /*_isReelQueued*/ = 0;
  if (*(char *)(this + 0x98) /*_gameOver*/ != '\0') {
    return;
  }
  *(undefined4 *)(this + 0x9c) /*_reelDurationRemaining*/ = *(undefined4 *)(this + 0x60) /*_reelDuration*/;
  Scoutible_Game_Fishing_FishingGame__LogEventReel(this,method);
  if (*(long *)(this + 0x88) /*_fish*/ != 0) {
    bVar1 = Scoutible_Game_Fishing_Fish__get_isFighting(*(long *)(this + 0x88) /*_fish*/,method_00);
    lVar4 = *(long *)(this + 0x88) /*_fish*/;
    if (bVar1) {
      if (lVar4 == 0) goto LAB_00982998;
      fVar5 = *(float *)(this + 0x7c) /*_reelTensionFight*/;
      fVar6 = *(float *)(lVar4 + 0x40);
    }
    else {
      if (lVar4 == 0) goto LAB_00982998;
      fVar5 = *(float *)(this + 0x78) /*_reelTensionCalm*/;
      fVar6 = *(float *)(lVar4 + 0x3c);
    }
    Scoutible_Game_Fishing_FishingGame__set_tension
              (this,*(float *)(this + 0xa0) /*_tension*/ + fVar5 * fVar6,method_01);
    lVar4 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (lVar4 != 0) {
      Scoutible_Engine_Audio_SoundManager__PlayOneshot
                (lVar4,_STR_FishingGame_Audio_Reel_Fish_In,0,0);
      uVar3 = _STR_ReelRoutine;
      if ((bRam0000000001adbab9 & 1) == 0) {
        func_0x00876ab4(0x324e);
        bRam0000000001adbab9 = 1;
      }
      uVar2 = System_String__IsNullOrEmpty(uVar3,0);
      if ((uVar2 & 1) == 0) {
        if (pcRam0000000001adbb10 == (code *)0x0) {
          pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
        }
        uVar2 = (*pcRam0000000001adbb10)(this);
        if ((uVar2 & 1) != 0) {
          if (pcRam0000000001adbb18 == (code *)0x0) {
            pcRam0000000001adbb18 = (code *)func_0x00876a68(&UNK_0146b775);
          }
                    /* WARNING: Could not recover jumptable at 0x00f4bb00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000001adbb18)(this,uVar3,0);
          return;
        }
        uVar3 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
        System_ArgumentException___ctor
                  (uVar3,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
      }
      else {
        uVar3 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
        System_NullReferenceException___ctor(uVar3,_STR_methodName_is_null_or_empty,0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar3,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    }
  }
LAB_00982998:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0098299c  Scoutible.Game.Fishing.FishingGame$$QueueReel
//   void Scoutible_Game_Fishing_FishingGame__QueueReel (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__QueueReel(long this,long method)

{
  if (*(char *)(this + 0x98) /*_gameOver*/ == '\0') {
    *(undefined1 *)(this + 0x99) /*_isReelQueued*/ = 1;
    return;
  }
  return;
}



// 009829b4  Scoutible.Game.Fishing.FishingGame$$LateUpdate
//   void Scoutible_Game_Fishing_FishingGame__LateUpdate (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__LateUpdate(long this,long method)

{
  long lVar1;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 in_d1;
  undefined8 uVar4;
  undefined8 in_d2;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_58 [8];
  
  if ((bRam0000000001ad7750 & 1) == 0) {
    func_0x00876ab4(0x2229);
    bRam0000000001ad7750 = 1;
    method = extraout_x1;
  }
  if (*(char *)(this + 0x98) /*_gameOver*/ != '\0') {
    return;
  }
  if (*(long *)(this + 0x50) /*_positionMarkerLose*/ != 0) {
    uVar2 = UnityEngine_Transform__get_position(*(long *)(this + 0x50) /*_positionMarkerLose*/,0);
    method = extraout_x1_00;
    if (*(long *)(this + 0x48) /*_positionMarkerWin*/ != 0) {
      uVar4 = in_d1;
      uVar5 = in_d2;
      uVar3 = UnityEngine_Transform__get_position(*(long *)(this + 0x48) /*_positionMarkerWin*/,0);
      uVar6 = *(undefined4 *)(this + 0x80) /*_winProgress*/;
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar2 = UnityEngine_Vector3__Lerp(uVar2,in_d1,in_d2,uVar3,uVar4,uVar5,uVar6,0);
      method = extraout_x1_01;
      if ((*(long *)(this + 0x88) /*_fish*/ != 0) &&
         (auVar7 = UnityEngine_Component__get_transform(*(long *)(this + 0x88) /*_fish*/,0),
         method = auVar7._8_8_, auVar7._0_8_ != 0)) {
        UnityEngine_Transform__set_position(uVar2,in_d1,in_d2,auVar7._0_8_,0);
        lVar1 = *(long *)(this + 0x58) /*_positionMarkerCurrent*/;
        method = extraout_x1_02;
        if (lVar1 != 0) {
          if (pcRam0000000001addf48 == (code *)0x0) {
            pcRam0000000001addf48 = (code *)func_0x00876a68(&UNK_0148281c,0);
          }
          (*pcRam0000000001addf48)(lVar1,auStack_58 + 0x28);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 00982b08  Scoutible.Game.Fishing.FishingGame$$LogEventEnd
//   void Scoutible_Game_Fishing_FishingGame__LogEventEnd (Scoutible_Game_Fishing_FishingGame_o* this, System_String_o* reason, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__LogEventEnd(long this,long reason,long method)

{
  long lVar1;
  long *__this_00;
  ulong uVar2;
  long primaryArg;
  undefined8 uVar3;
  long lVar4;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  long in_x5;
  undefined8 *puVar5;
  long lVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  lVar1 = reason;
  if ((bRam0000000001ad775a & 1) == 0) {
    func_0x00876ab4(0x222a);
    bRam0000000001ad775a = 1;
    lVar1 = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
    lVar1 = extraout_x1_00;
  }
  lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  if (lVar6 == 0) goto LAB_00982edc;
  lVar1 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar6,lVar1);
  *(long *)(lVar6 + 0x68) = lVar1;
  Scoutible_Game_Fishing_FishingGame__LogGameState(this,method_00);
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
  uVar2 = System_String__op_Equality(reason,_STR_fish_escape,0);
  if (((uVar2 & 1) == 0) &&
     (uVar2 = System_String__op_Equality(reason,_STR_fish_break,0), (uVar2 & 1) == 0)) {
    uVar2 = System_String__op_Equality(reason,_STR_success,0);
    if ((uVar2 & 1) == 0) {
      uVar2 = System_String__op_Equality(reason,_STR_abort,0);
      if ((uVar2 & 1) != 0) {
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecf);
          cRam0000000001ad723f = '\x01';
        }
        lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        if (lVar6 == 0) goto LAB_00982edc;
        lVar4 = _STR_interact_ui;
        primaryArg = _STR_abort_button;
        goto LAB_00982d48;
      }
    }
    else {
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecf);
        cRam0000000001ad723f = '\x01';
      }
      lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      lVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
      uStack_44 = 0x3f800000;
      primaryArg = func_0x00876b70(_float_TypeInfo,&uStack_44);
      if (lVar6 == 0) goto LAB_00982edc;
      lVar4 = _STR_progress_scene;
LAB_00982d48:
      Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar6,lVar4,lVar1,primaryArg,0,in_x5);
    }
    lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(reason,0);
    if (__this_00 == (long *)0x0) goto LAB_00982edc;
    lVar6 = *__this_00;
    puVar5 = (undefined8 *)&STR_outcome;
  }
  else {
    lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(_STR_failure,0);
    if (__this_00 == (long *)0x0) goto LAB_00982edc;
    (**(code **)(*__this_00 + 0x1b0))
              (__this_00,_STR_outcome,lVar1,*(undefined8 *)(*__this_00 + 0x1b8));
    lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(reason,0);
    lVar6 = *__this_00;
    puVar5 = (undefined8 *)&STR_reason;
  }
  (**(code **)(lVar6 + 0x1b0))(__this_00,*puVar5,lVar1,*(undefined8 *)(lVar6 + 0x1b8));
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
  }
  lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  lVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
  if (lVar6 == 0) goto LAB_00982edc;
  Scoutible_Game_Common_Net_EventLogger__LogEvent
            (lVar6,_STR_end_scene,lVar1,(long)__this_00,0,in_x5);
  uVar2 = System_String__op_Equality(reason,_STR_success,0);
  if ((uVar2 & 1) != 0) {
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecf);
      cRam0000000001ad723f = '\x01';
    }
    lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    if (*(long *)(this + 0x88) /*_fish*/ == 0) goto LAB_00982edc;
    uStack_48 = *(undefined4 *)(*(long *)(this + 0x88) /*_fish*/ + 0x30);
    uVar3 = func_0x00876b70(_int_TypeInfo,&uStack_48);
    lVar4 = System_String__Concat(_STR_fish_,uVar3,0);
    if (lVar6 == 0) goto LAB_00982edc;
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar6,_STR_item_acquire,lVar1,lVar4,0,in_x5);
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
    *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) + 0x68) = 0;
    return;
  }
LAB_00982edc:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00982ee0  Scoutible.Game.Fishing.FishingGame$$GameOver
//   void Scoutible_Game_Fishing_FishingGame__GameOver (Scoutible_Game_Fishing_FishingGame_o* this, bool success, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__GameOver(long this,bool success,long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_24 [4];
  
  if ((bRam0000000001ad7754 & 1) == 0) {
    func_0x00876ab4(0x2227);
    bRam0000000001ad7754 = 1;
  }
  if (*(char *)(this + 0x98) /*_gameOver*/ != '\0') {
    return;
  }
  if (*(long *)(this + 0x30) /*_reelButton*/ != 0) {
    UnityEngine_UI_Selectable__set_interactable(*(long *)(this + 0x30) /*_reelButton*/,0,0);
    if ((*(long *)(this + 0x88) /*_fish*/ != 0) &&
       (lVar1 = *(long *)(*(long *)(this + 0x88) /*_fish*/ + 0x18), lVar1 != 0)) {
      UnityEngine_Animator__set_speed(0,lVar1,0);
      *(undefined1 *)(this + 0x98) /*_gameOver*/ = 1;
      auStack_24[0] = success;
      uVar2 = func_0x00876b70(_bool_TypeInfo,auStack_24);
      UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_GameOverRoutine,uVar2,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00982fa8  Scoutible.Game.Fishing.FishingGame$$GameOverRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_Fishing_FishingGame__GameOverRoutine (Scoutible_Game_Fishing_FishingGame_o* this, bool success, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Fishing_FishingGame__GameOverRoutine(long this,bool success,long method)

{
  long lVar1;
  
  if ((bRam0000000001ad7755 & 1) == 0) {
    func_0x00876ab4(0x2226);
    bRam0000000001ad7755 = 1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_Fishing_FishingGame__GameOverRoutine_d__39_TypeInfo);
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(bool *)(lVar1 + 0x20) = success;
  return lVar1;
}



// 00983048  Scoutible.Game.Fishing.FishingGame$$LogEventReel
//   void Scoutible_Game_Fishing_FishingGame__LogEventReel (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__LogEventReel(long this,long method)

{
  long *plVar1;
  undefined8 uVar2;
  bool bVar3;
  long lVar4;
  long *__this_00;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  long method_01;
  long in_x5;
  long lVar5;
  
  if ((bRam0000000001ad775b & 1) == 0) {
    func_0x00876ab4(0x222b);
    bRam0000000001ad775b = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
    method = extraout_x1_00;
  }
  lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  if (lVar5 != 0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar5,method);
    *(long *)(lVar5 + 0x68) = lVar4;
    __this_00 = (long *)func_0x00876b7c(
                                       _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                       );
    Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
    if (*(long *)(this + 0x88) /*_fish*/ != 0) {
      bVar3 = Scoutible_Game_Fishing_Fish__get_isFighting(*(long *)(this + 0x88) /*_fish*/,method_00);
      uVar2 = _STR_phase;
      plVar1 = (long *)&STR_swim;
      if (!bVar3) {
        plVar1 = (long *)&STR_rest;
      }
      lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(*plVar1,0);
      if (__this_00 != (long *)0x0) {
        (**(code **)(*__this_00 + 0x1b0))(__this_00,uVar2,lVar5,*(undefined8 *)(*__this_00 + 0x1b8))
        ;
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecf);
          cRam0000000001ad723f = '\x01';
        }
        lVar4 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar5 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        if (lVar4 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (lVar4,_STR_interact_ui,lVar5,_STR_fish_reel,(long)__this_00,in_x5);
          Scoutible_Game_Fishing_FishingGame__LogGameState(this,method_01);
          if (cRam0000000001ad723f == '\0') {
            func_0x00876ab4(0x1ecf);
            cRam0000000001ad723f = '\x01';
          }
          if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
            *(undefined8 *)
             (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) + 0x68) = 0;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009831f4  Scoutible.Game.Fishing.FishingGame$$ReelRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_Fishing_FishingGame__ReelRoutine (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Fishing_FishingGame__ReelRoutine(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7757 & 1) == 0) {
    func_0x00876ab4(0x2230);
    bRam0000000001ad7757 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_Fishing_FishingGame__ReelRoutine_d__42_TypeInfo,method);
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  return lVar1;
}



// 00983290  Scoutible.Game.Fishing.FishingGame$$GetSceneName
//   System_String_o* Scoutible_Game_Fishing_FishingGame__GetSceneName (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Fishing_FishingGame__GetSceneName(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  long *plVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad716e & 1) == 0) {
    func_0x00876ab4(0x2b3);
    bRam0000000001ad716e = 1;
    method = extraout_x1;
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    plVar2 = (long *)&STR_UNKNOWN_SCENE;
  }
  else {
    if (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    plVar2 = (long *)(**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo +
                                 0xb8) + 0x40);
  }
  return *plVar2;
}



// 00983298  Scoutible.Game.Fishing.FishingGame$$ReelButton_OnClick
//   void Scoutible_Game_Fishing_FishingGame__ReelButton_OnClick (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__ReelButton_OnClick(long this,long method)

{
  if ((*(char *)(this + 0x98) /*_gameOver*/ == '\0') && (*(float *)(this + 0x9c) /*_reelDurationRemaining*/ <= 0.0)) {
    *(undefined1 *)(this + 0x99) /*_isReelQueued*/ = 1;
  }
  return;
}



// 009832b8  Scoutible.Game.Fishing.FishingGame$$ExitButton_OnClick
//   void Scoutible_Game_Fishing_FishingGame__ExitButton_OnClick (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__ExitButton_OnClick(long this,long method)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long in_x5;
  
  if ((bRam0000000001ad7758 & 1) == 0) {
    func_0x00876ab4(0x2225);
    bRam0000000001ad7758 = 1;
  }
  if ((*(long *)(this + 0x38) /*_exitButton*/ != 0) &&
     (lVar1 = *(long *)(*(long *)(this + 0x38) /*_exitButton*/ + 0xf8), lVar1 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
    if (*(long *)(this + 0x30) /*_reelButton*/ != 0) {
      lVar1 = 0;
      UnityEngine_UI_Selectable__set_interactable(*(long *)(this + 0x30) /*_reelButton*/,0);
      if ((*(long *)(this + 0x88) /*_fish*/ != 0) &&
         (lVar2 = *(long *)(*(long *)(this + 0x88) /*_fish*/ + 0x18), lVar2 != 0)) {
        UnityEngine_Animator__set_speed(0,lVar2,0);
        *(undefined1 *)(this + 0x98) /*_gameOver*/ = 1;
        Scoutible_Game_Fishing_FishingGame__LogEventEnd(this,_STR_abort,lVar1);
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecf);
          cRam0000000001ad723f = '\x01';
        }
        lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        if (lVar2 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (lVar2,_STR_interact_ui,lVar1,_STR_button_module_exit,0,in_x5);
          if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) !=
               0) && (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          Scoutible_Game_Common_Net_AnalyticsWrapper__LogModuleEvent
                    (_STR_Game_Module_Abort,_STR_Fishing,lVar1);
          lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar1 != 0) {
            Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click,0,0);
            if (cRam0000000001ad77c4 == '\0') {
              func_0x00876ab4(0x249c);
              cRam0000000001ad77c4 = '\x01';
            }
            if (**(long **)(_Scoutible_Game_Fishing_GameController_TypeInfo + 0xb8) != 0) {
              if ((bRam0000000001ad7767 & 1) == 0) {
                func_0x00876ab4(0x2486);
                bRam0000000001ad7767 = 1;
              }
              Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene(0);
              if (**(long **)(_Scoutible_Game_Fishing_GameController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              uVar3 = UnityEngine_Component__get_gameObject
                                (**(long **)(_Scoutible_Game_Fishing_GameController_TypeInfo + 0xb8)
                                 ,0);
              if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                 (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60(_UnityEngine_Object_TypeInfo);
              }
              UnityEngine_Object__Destroy(uVar3,0);
              **(undefined8 **)(_Scoutible_Game_Fishing_GameController_TypeInfo + 0xb8) = 0;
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



// 0098350c  Scoutible.Game.Fishing.FishingGame$$LogGameState
//   void Scoutible_Game_Fishing_FishingGame__LogGameState (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame__LogGameState(long this,long method)

{
  long lVar1;
  long lVar2;
  long extraout_x1;
  long in_x5;
  long lVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if ((bRam0000000001ad775d & 1) == 0) {
    func_0x00876ab4(0x222e);
    bRam0000000001ad775d = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf,method);
    cRam0000000001ad723f = '\x01';
  }
  lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  lVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
  uStack_44 = *(undefined4 *)(this + 0x80) /*_winProgress*/;
  lVar2 = func_0x00876b70(_float_TypeInfo,&uStack_44);
  if (lVar3 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
              (lVar3,_STR_change_state,_STR_fish_position,lVar1,lVar2,in_x5);
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecf);
      cRam0000000001ad723f = '\x01';
    }
    lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    uStack_48 = *(undefined4 *)(this + 0xa0) /*_tension*/;
    lVar2 = func_0x00876b70(_float_TypeInfo,&uStack_48);
    if (lVar3 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
                (lVar3,_STR_change_state,_STR_line_tension,lVar1,lVar2,in_x5);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00983664  Scoutible.Game.Fishing.FishingGame$$.ctor
//   void Scoutible_Game_Fishing_FishingGame___ctor (Scoutible_Game_Fishing_FishingGame_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x80) /*_winProgress*/ = 0x3f000000;
  *(undefined8 *)(this + 0x68) /*_moveSpeedCalm*/ = 0x3e4ccccd3dcccccd;
  *(undefined8 *)(this + 0x60) /*_reelDuration*/ = 0xbe4ccccd3e4ccccd;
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



// 00983680  Scoutible.Game.Fishing.FishingGame$$.cctor
//   void Scoutible_Game_Fishing_FishingGame___cctor (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Fishing_FishingGame___cctor(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad775e & 1) == 0) {
    func_0x00876ab4(0x2235);
    bRam0000000001ad775e = 1;
  }
  **(undefined8 **)(_Scoutible_Game_Fishing_FishingGame_TypeInfo + 0xb8) = _STR_fishing;
  lVar1 = _Scoutible_Game_Fishing_FishingGame_TypeInfo;
  *(undefined1 *)(*(long *)(_Scoutible_Game_Fishing_FishingGame_TypeInfo + 0xb8) + 8) = 0;
  *(undefined4 *)(*(long *)(lVar1 + 0xb8) + 0xc) = 0;
  return;
}



// 009836f4  Scoutible.Game.Fishing.FishingGame.<GameOverRoutine>d__39$$MoveNext
//   bool Scoutible_Game_Fishing_FishingGame__GameOverRoutine_d__39__MoveNext (Scoutible_Game_Fishing_FishingGame__GameOverRoutine_d__39_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Fishing_FishingGame__GameOverRoutine_d__39__MoveNext(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long extraout_x1_00;
  undefined1 auVar2 [16];
  
  if ((bRam0000000001ad775f & 1) == 0) {
    func_0x00876ab4(0x4d8a);
    bRam0000000001ad775f = 1;
    method = extraout_x1;
  }
  if (*(int *)(this + 0x10) /*<>1__state*/ == 1) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (((*(byte *)(_Scoutible_Game_Fishing_FishingGame_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Game_Fishing_FishingGame_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
      method = extraout_x1_00;
    }
    auVar2._8_8_ = method;
    auVar2._0_8_ = _Scoutible_Game_Fishing_FishingGame_TypeInfo;
    if ((*(char *)(*(long *)(_Scoutible_Game_Fishing_FishingGame_TypeInfo + 0xb8) + 8) == '\0') ||
       (*(char *)(this + 0x20) /*success*/ != '\0')) {
      if (cRam0000000001ad77c4 == '\0') {
        auVar2 = func_0x00876ab4(0x249c);
        cRam0000000001ad77c4 = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Fishing_GameController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      Scoutible_Game_Fishing_GameController__ExitModule(auVar2._0_8_,auVar2._8_8_);
    }
    else {
      Scoutible_Game_Common_Controllers_AppStateController__ReloadScene(0,0);
    }
  }
  else if (*(int *)(this + 0x10) /*<>1__state*/ == 0) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    uVar1 = func_0x00876b7c(_UnityEngine_WaitForSeconds_TypeInfo);
    UnityEngine_WaitForSeconds___ctor(0x3f800000,uVar1,0);
    *(undefined8 *)(this + 0x18) /*<>2__current*/ = uVar1;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
    return true;
  }
  return false;
}



// 00983888  Scoutible.Game.Fishing.FishingGame.<ReelRoutine>d__42$$MoveNext
//   bool Scoutible_Game_Fishing_FishingGame__ReelRoutine_d__42__MoveNext (Scoutible_Game_Fishing_FishingGame__ReelRoutine_d__42_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Fishing_FishingGame__ReelRoutine_d__42__MoveNext(long this,long method)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (*(int *)(this + 0x10) /*<>1__state*/ == 1) {
    lVar1 = *(long *)(this + 0x20) /*<>4__this*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (lVar1 == 0) {
LAB_009839ac:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if (*(char *)(lVar1 + 0x98) == '\0') {
      fVar4 = *(float *)(lVar1 + 0x9c);
      fVar2 = (float)UnityEngine_Time__get_deltaTime(0);
      if (fVar2 <= fVar4) {
        fVar4 = *(float *)(lVar1 + 0x9c);
        fVar2 = (float)UnityEngine_Time__get_deltaTime(0);
        *(float *)(lVar1 + 0x9c) = fVar4 - fVar2;
        fVar4 = *(float *)(this + 0x2c) /*<oldInterpolant>5__3*/;
        fVar2 = (float)UnityEngine_Time__get_deltaTime(0);
        fVar4 = fVar4 + fVar2 / *(float *)(lVar1 + 0x60);
        fVar2 = Scoutible_Engine_Utilities_MathUtilities__EaseOutInterpolant(fVar4,0);
      }
      else {
        fVar4 = 1.0;
        *(undefined4 *)(lVar1 + 0x9c) = 0;
        fVar2 = 1.0;
      }
      if (*(long *)(lVar1 + 0x88) == 0) goto LAB_009839ac;
      fVar5 = *(float *)(lVar1 + 0x9c);
      *(float *)(lVar1 + 0x80) =
           *(float *)(lVar1 + 0x80) +
           *(float *)(lVar1 + 100) * *(float *)(*(long *)(lVar1 + 0x88) + 0x44) *
           (fVar2 - *(float *)(this + 0x28) /*<oldInterpolantEased>5__2*/);
      fVar3 = (float)UnityEngine_Time__get_deltaTime(0);
      *(float *)(lVar1 + 0x9c) = fVar5 - fVar3;
      *(float *)(this + 0x28) /*<oldInterpolantEased>5__2*/ = fVar2;
      *(float *)(this + 0x2c) /*<oldInterpolant>5__3*/ = fVar4;
      if (0.0 < *(float *)(lVar1 + 0x9c)) goto LAB_009838bc;
    }
  }
  else if (*(int *)(this + 0x10) /*<>1__state*/ == 0) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    *(undefined8 *)(this + 0x28) /*<oldInterpolantEased>5__2*/ = 0;
LAB_009838bc:
    *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
    return true;
  }
  return false;
}



