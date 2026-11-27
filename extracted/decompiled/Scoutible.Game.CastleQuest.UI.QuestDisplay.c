// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.CastleQuest.UI.QuestDisplay

// 008db3ac  Scoutible.Game.CastleQuest.UI.QuestDisplay$$InitializeQuest
//   void Scoutible_Game_CastleQuest_UI_QuestDisplay__InitializeQuest (Scoutible_Game_CastleQuest_UI_QuestDisplay_o* this, System_String_o* primaryText, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_UI_QuestDisplay__InitializeQuest
               (long this,long primaryText,long method)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  code *pcVar4;
  
  uVar1 = System_String__IsNullOrEmpty(primaryText,0);
  if ((uVar1 & 1) == 0) {
    if (*(long *)(this + 0x28) /*_primaryQuestText*/ == 0) goto LAB_008db434;
    TMPro_TMP_Text__set_text(*(long *)(this + 0x28) /*_primaryQuestText*/,primaryText,0);
    plVar2 = *(long **)(this + 0x20) /*_primaryQuestHolder*/;
    if (plVar2 == (long *)0x0) goto LAB_008db434;
    pcVar4 = *(code **)(*plVar2 + 0x220);
    uVar3 = *(undefined8 *)(*plVar2 + 0x228);
  }
  else {
    plVar2 = *(long **)(this + 0x20) /*_primaryQuestHolder*/;
    if (plVar2 == (long *)0x0) goto LAB_008db434;
    pcVar4 = *(code **)(*plVar2 + 0x230);
    uVar3 = *(undefined8 *)(*plVar2 + 0x238);
  }
  (*pcVar4)(plVar2,uVar3);
  plVar2 = *(long **)(this + 0x30) /*_secondaryQuestHolder*/;
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008db430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x220))(plVar2,*(undefined8 *)(*plVar2 + 0x228));
    return;
  }
LAB_008db434:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dff54  Scoutible.Game.CastleQuest.UI.QuestDisplay$$CompleteQuest
//   void Scoutible_Game_CastleQuest_UI_QuestDisplay__CompleteQuest (Scoutible_Game_CastleQuest_UI_QuestDisplay_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_UI_QuestDisplay__CompleteQuest(long this,long method)

{
  long *plVar1;
  long __this_00;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  float duration;
  undefined1 auVar6 [16];
  
  if ((bRam0000000001ad7165 & 1) == 0) {
    func_0x00876ab4(0x39a7);
    bRam0000000001ad7165 = 1;
  }
  plVar1 = *(long **)(this + 0x20) /*_primaryQuestHolder*/;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
    __this_00 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    lVar2 = _STR_CastleQuest_Audio_QuestComplete;
    if (__this_00 != 0) {
      lVar5 = 0;
      if ((bRam0000000001ad88a7 & 1) == 0) {
        func_0x00876ab4(0x4368);
        bRam0000000001ad88a7 = 1;
      }
      lVar2 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(__this_00,lVar2,0,lVar5);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Object_TypeInfo);
      }
      auVar6 = UnityEngine_Object__op_Implicit(lVar2,0);
      if ((auVar6._0_8_ & 1) != 0) {
        lVar5 = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(__this_00,auVar6._8_8_);
        if (((lVar5 == 0) || (lVar3 = UnityEngine_Component__get_gameObject(lVar5,0), lVar2 == 0))
           || (uVar4 = UnityEngine_Object__get_name(lVar2,0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        UnityEngine_Object__set_name(lVar3,uVar4,0);
        lVar3 = 0;
        UnityEngine_AudioSource__set_clip(lVar5,lVar2);
        UnityEngine_AudioSource__Play(lVar5,0);
        duration = (float)UnityEngine_AudioClip__get_length(lVar2,0);
        Scoutible_Engine_Audio_SoundManager__AddActiveSource(__this_00,lVar5,duration,lVar3);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e0d80  Scoutible.Game.CastleQuest.UI.QuestDisplay$$get_panel
//   Scoutible_Engine_Animation_TogglingElement_o* Scoutible_Game_CastleQuest_UI_QuestDisplay__get_panel (Scoutible_Game_CastleQuest_UI_QuestDisplay_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_UI_QuestDisplay__get_panel(long this,long method)

{
  return *(long *)(this + 0x18) /*_panel*/;
}



// 008e0d88  Scoutible.Game.CastleQuest.UI.QuestDisplay$$ShowNewQuest
//   void Scoutible_Game_CastleQuest_UI_QuestDisplay__ShowNewQuest (Scoutible_Game_CastleQuest_UI_QuestDisplay_o* this, System_String_o* questText, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_UI_QuestDisplay__ShowNewQuest
               (long this,long questText,long method)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  float duration;
  undefined1 auVar8 [16];
  
  if ((bRam0000000001ad7164 & 1) == 0) {
    func_0x00876ab4(0x39a8);
    bRam0000000001ad7164 = 1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_CastleQuest_UI_QuestDisplay___c__DisplayClass7_0_TypeInfo)
  ;
  System_Object___ctor(lVar1,0);
  if (lVar1 != 0) {
    *(long *)(lVar1 + 0x10) = this;
    *(long *)(lVar1 + 0x18) = questText;
    plVar2 = *(long **)(this + 0x20) /*_primaryQuestHolder*/;
    if (plVar2 == (long *)0x0) goto LAB_008e0f04;
    lVar3 = (**(code **)(*plVar2 + 0x1a0))(plVar2,*(undefined8 *)(*plVar2 + 0x1a8));
    if (lVar3 == 0) goto LAB_008e0f04;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
    plVar2 = *(long **)(this + 0x20) /*_primaryQuestHolder*/;
    if (plVar2 == (long *)0x0) goto LAB_008e0f04;
    uVar4 = (**(code **)(*plVar2 + 0x1b0))(plVar2,*(undefined8 *)(*plVar2 + 0x1b8));
    if ((uVar4 & 1) == 0) {
      plVar2 = *(long **)(this + 0x20) /*_primaryQuestHolder*/;
      if (plVar2 == (long *)0x0) goto LAB_008e0f04;
      uVar4 = (**(code **)(*plVar2 + 0x1d0))(plVar2,*(undefined8 *)(*plVar2 + 0x1d8));
      if ((uVar4 & 1) == 0) {
        if (*(long *)(this + 0x28) /*_primaryQuestText*/ == 0) goto LAB_008e0f04;
        TMPro_TMP_Text__set_text(*(long *)(this + 0x28) /*_primaryQuestText*/,*(undefined8 *)(lVar1 + 0x18),0);
        plVar2 = *(long **)(this + 0x20) /*_primaryQuestHolder*/;
        if (plVar2 == (long *)0x0) goto LAB_008e0f04;
        (**(code **)(*plVar2 + 0x200))(plVar2,*(undefined8 *)(*plVar2 + 0x208));
        lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        if (lVar1 == 0) goto LAB_008e0f04;
        lVar3 = _STR_CastleQuest_Audio_QuestAccept;
        goto Scoutible_Engine_Audio_SoundManager__PlayOneshot;
      }
    }
    plVar2 = *(long **)(this + 0x20) /*_primaryQuestHolder*/;
    if (plVar2 != (long *)0x0) {
      lVar3 = (**(code **)(*plVar2 + 0x1a0))(plVar2,*(undefined8 *)(*plVar2 + 0x1a8));
      uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor
                (uVar5,lVar1,
                 _Method_Scoutible_Game_CastleQuest_UI_QuestDisplay___c__DisplayClass7_0__ShowNewQuest_b__0__
                 ,0);
      if (lVar3 != 0) {
        UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar5,0);
        if ((bRam0000000001ad7165 & 1) == 0) {
          func_0x00876ab4(0x39a7);
          bRam0000000001ad7165 = 1;
        }
        plVar2 = *(long **)(this + 0x20) /*_primaryQuestHolder*/;
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
          lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar1 != 0) {
            lVar3 = _STR_CastleQuest_Audio_QuestComplete;
Scoutible_Engine_Audio_SoundManager__PlayOneshot:
            lVar6 = 0;
            if ((bRam0000000001ad88a7 & 1) == 0) {
              func_0x00876ab4(0x4368);
              bRam0000000001ad88a7 = 1;
            }
            lVar3 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(lVar1,lVar3,0,lVar6);
            if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60(_UnityEngine_Object_TypeInfo);
            }
            auVar8 = UnityEngine_Object__op_Implicit(lVar3,0);
            if ((auVar8._0_8_ & 1) != 0) {
              lVar6 = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(lVar1,auVar8._8_8_);
              if (((lVar6 == 0) ||
                  (lVar7 = UnityEngine_Component__get_gameObject(lVar6,0), lVar3 == 0)) ||
                 (uVar5 = UnityEngine_Object__get_name(lVar3,0), lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              UnityEngine_Object__set_name(lVar7,uVar5,0);
              lVar7 = 0;
              UnityEngine_AudioSource__set_clip(lVar6,lVar3);
              UnityEngine_AudioSource__Play(lVar6,0);
              duration = (float)UnityEngine_AudioClip__get_length(lVar3,0);
              Scoutible_Engine_Audio_SoundManager__AddActiveSource(lVar1,lVar6,duration,lVar7);
            }
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
  }
LAB_008e0f04:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e0f10  Scoutible.Game.CastleQuest.UI.QuestDisplay$$.ctor
//   void Scoutible_Game_CastleQuest_UI_QuestDisplay___ctor (Scoutible_Game_CastleQuest_UI_QuestDisplay_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_UI_QuestDisplay___ctor(long this,long method)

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



// 008e0f18  Scoutible.Game.CastleQuest.UI.QuestDisplay.<>c__DisplayClass7_0$$<ShowNewQuest>b__0
//   void Scoutible_Game_CastleQuest_UI_QuestDisplay___c__DisplayClass7_0___ShowNewQuest_b__0 (Scoutible_Game_CastleQuest_UI_QuestDisplay___c__DisplayClass7_0_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_UI_QuestDisplay___c__DisplayClass7_0___ShowNewQuest_b__0
               (long this,long method)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  float duration;
  undefined1 auVar8 [16];
  
  lVar7 = *(long *)(this + 0x10) /*<>4__this*/;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar6 = *(undefined8 *)(this + 0x18) /*questText*/;
  if ((bRam0000000001ad7164 & 1) == 0) {
    func_0x00876ab4(0x39a8);
    bRam0000000001ad7164 = 1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_CastleQuest_UI_QuestDisplay___c__DisplayClass7_0_TypeInfo)
  ;
  System_Object___ctor(lVar1,0);
  if (lVar1 != 0) {
    *(long *)(lVar1 + 0x10) = lVar7;
    *(undefined8 *)(lVar1 + 0x18) = uVar6;
    plVar2 = *(long **)(lVar7 + 0x20);
    if (plVar2 == (long *)0x0) goto LAB_008e0f04;
    lVar3 = (**(code **)(*plVar2 + 0x1a0))(plVar2,*(undefined8 *)(*plVar2 + 0x1a8));
    if (lVar3 == 0) goto LAB_008e0f04;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
    plVar2 = *(long **)(lVar7 + 0x20);
    if (plVar2 == (long *)0x0) goto LAB_008e0f04;
    uVar4 = (**(code **)(*plVar2 + 0x1b0))(plVar2,*(undefined8 *)(*plVar2 + 0x1b8));
    if ((uVar4 & 1) == 0) {
      plVar2 = *(long **)(lVar7 + 0x20);
      if (plVar2 == (long *)0x0) goto LAB_008e0f04;
      uVar4 = (**(code **)(*plVar2 + 0x1d0))(plVar2,*(undefined8 *)(*plVar2 + 0x1d8));
      if ((uVar4 & 1) == 0) {
        if (*(long *)(lVar7 + 0x28) == 0) goto LAB_008e0f04;
        TMPro_TMP_Text__set_text(*(long *)(lVar7 + 0x28),*(undefined8 *)(lVar1 + 0x18),0);
        plVar2 = *(long **)(lVar7 + 0x20);
        if (plVar2 == (long *)0x0) goto LAB_008e0f04;
        (**(code **)(*plVar2 + 0x200))(plVar2,*(undefined8 *)(*plVar2 + 0x208));
        lVar7 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        if (lVar7 == 0) goto LAB_008e0f04;
        lVar1 = _STR_CastleQuest_Audio_QuestAccept;
        goto Scoutible_Engine_Audio_SoundManager__PlayOneshot;
      }
    }
    plVar2 = *(long **)(lVar7 + 0x20);
    if (plVar2 != (long *)0x0) {
      lVar3 = (**(code **)(*plVar2 + 0x1a0))(plVar2,*(undefined8 *)(*plVar2 + 0x1a8));
      uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor
                (uVar6,lVar1,
                 _Method_Scoutible_Game_CastleQuest_UI_QuestDisplay___c__DisplayClass7_0__ShowNewQuest_b__0__
                 ,0);
      if (lVar3 != 0) {
        UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar6,0);
        if ((bRam0000000001ad7165 & 1) == 0) {
          func_0x00876ab4(0x39a7);
          bRam0000000001ad7165 = 1;
        }
        plVar2 = *(long **)(lVar7 + 0x20);
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
          lVar7 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar7 != 0) {
            lVar1 = _STR_CastleQuest_Audio_QuestComplete;
Scoutible_Engine_Audio_SoundManager__PlayOneshot:
            lVar3 = 0;
            if ((bRam0000000001ad88a7 & 1) == 0) {
              func_0x00876ab4(0x4368);
              bRam0000000001ad88a7 = 1;
            }
            lVar1 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(lVar7,lVar1,0,lVar3);
            if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60(_UnityEngine_Object_TypeInfo);
            }
            auVar8 = UnityEngine_Object__op_Implicit(lVar1,0);
            if ((auVar8._0_8_ & 1) != 0) {
              lVar3 = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(lVar7,auVar8._8_8_);
              if (((lVar3 == 0) ||
                  (lVar5 = UnityEngine_Component__get_gameObject(lVar3,0), lVar1 == 0)) ||
                 (uVar6 = UnityEngine_Object__get_name(lVar1,0), lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              UnityEngine_Object__set_name(lVar5,uVar6,0);
              lVar5 = 0;
              UnityEngine_AudioSource__set_clip(lVar3,lVar1);
              UnityEngine_AudioSource__Play(lVar3,0);
              duration = (float)UnityEngine_AudioClip__get_length(lVar1,0);
              Scoutible_Engine_Audio_SoundManager__AddActiveSource(lVar7,lVar3,duration,lVar5);
            }
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
  }
LAB_008e0f04:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



