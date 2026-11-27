// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Bar

// 008db970  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Bar$$get_music
//   System_String_o* Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar__get_music (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar__get_music
               (long this,long method)

{
  if ((bRam0000000001ad7137 & 1) == 0) {
    func_0x00876ab4(0x1112);
    bRam0000000001ad7137 = 1;
  }
  return _STR_CastleQuest_Audio_Castle_Bar_Music;
}



// 008db9b8  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Bar$$get_ambience
//   System_String_o* Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar__get_ambience (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar__get_ambience
               (long this,long method)

{
  if ((bRam0000000001ad7138 & 1) == 0) {
    func_0x00876ab4(0x1111);
    bRam0000000001ad7138 = 1;
  }
  return _STR_CastleQuest_Audio_Castle_Bar_Ambience;
}



// 008dba00  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Bar$$Start
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar__Start (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x008dc090) */
/* WARNING: Removing unreachable block (ram,0x008dc0a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar__Start
               (long this,long method)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  long extraout_x1;
  int *piVar16;
  uint *puVar17;
  undefined1 auStack_d0 [24];
  long lStack_b8;
  undefined1 *puStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  undefined1 auStack_70 [16];
  
  if ((bRam0000000001ad7139 & 1) == 0) {
    func_0x00876ab4(0x1110);
    bRam0000000001ad7139 = 1;
    method = extraout_x1;
  }
  puStack_b0 = auStack_d0;
  auStack_70._0_8_ = 0;
  auStack_70._8_8_ = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  lStack_80 = 0;
  Scoutible_Game_CastleQuest_WorldController__Start(this,method);
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar9 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_BarTalk,0);
  auVar2._8_8_ = auStack_70._8_8_;
  auVar2._0_8_ = auStack_70._0_8_;
  if ((*(long *)(this + 0x40) /*barGuardInteraction*/ != 0) &&
     (lVar10 = *(long *)(*(long *)(this + 0x40) /*barGuardInteraction*/ + 0x18), auStack_70 = auVar2, lVar10 != 0)) {
    if ((uVar9 & 1) == 0) {
      UnityEngine_GameObject__SetActive(lVar10,0,0);
      auVar6._8_8_ = auStack_70._8_8_;
      auVar6._0_8_ = auStack_70._0_8_;
      if ((*(long *)(this + 0x48) /*doorInteraction*/ == 0) ||
         (lVar10 = *(long *)(*(long *)(this + 0x48) /*doorInteraction*/ + 0x18), auStack_70 = auVar6, lVar10 == 0))
      goto LAB_008dc0a0;
      UnityEngine_GameObject__SetActive(lVar10,0,0);
      auVar7._8_8_ = auStack_70._8_8_;
      auVar7._0_8_ = auStack_70._0_8_;
      if ((*(long *)(this + 0x58) /*cornerGuyInteraction*/ == 0) ||
         (lVar10 = *(long *)(*(long *)(this + 0x58) /*cornerGuyInteraction*/ + 0x18), auStack_70 = auVar7, lVar10 == 0))
      goto LAB_008dc0a0;
      UnityEngine_GameObject__SetActive(lVar10,0,0);
      lVar10 = *(long *)(this + 0x50) /*playerDrinkItem*/;
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      auStack_70 = PixelCrushers_DialogueSystem_DialogueLua__GetVariable(_STR_BarPatronTalkCount,0);
      iVar8 = func_0x00b417d8(auStack_70,0);
      if (lVar10 == 0) goto LAB_008dc0a0;
      UnityEngine_GameObject__SetActive(lVar10,3 < iVar8,0);
      if (*(long *)(this + 0x60) /*bartender*/ == 0) goto LAB_008dc0a0;
      lVar10 = UnityEngine_GameObject__SetActive(*(long *)(this + 0x60) /*bartender*/,0,0);
    }
    else {
      UnityEngine_GameObject__SetActive(lVar10,1,0);
      auVar3._8_8_ = auStack_70._8_8_;
      auVar3._0_8_ = auStack_70._0_8_;
      if ((*(long *)(this + 0x48) /*doorInteraction*/ == 0) ||
         (lVar10 = *(long *)(*(long *)(this + 0x48) /*doorInteraction*/ + 0x18), auStack_70 = auVar3, lVar10 == 0))
      goto LAB_008dc0a0;
      UnityEngine_GameObject__SetActive(lVar10,0,0);
      auVar4._8_8_ = auStack_70._8_8_;
      auVar4._0_8_ = auStack_70._0_8_;
      if ((*(long *)(this + 0x58) /*cornerGuyInteraction*/ == 0) ||
         (lVar10 = *(long *)(*(long *)(this + 0x58) /*cornerGuyInteraction*/ + 0x18), auStack_70 = auVar4, lVar10 == 0))
      goto LAB_008dc0a0;
      UnityEngine_GameObject__SetActive(lVar10,1,0);
      if (*(long *)(this + 0x50) /*playerDrinkItem*/ == 0) goto LAB_008dc0a0;
      UnityEngine_GameObject__SetActive(*(long *)(this + 0x50) /*playerDrinkItem*/,1,0);
      if (*(long *)(this + 0x60) /*bartender*/ == 0) goto LAB_008dc0a0;
      UnityEngine_GameObject__SetActive(*(long *)(this + 0x60) /*bartender*/,1,0);
      auVar5._8_8_ = auStack_70._8_8_;
      auVar5._0_8_ = auStack_70._0_8_;
      if ((*(long *)(this + 0x48) /*doorInteraction*/ == 0) ||
         (lVar10 = *(long *)(*(long *)(this + 0x48) /*doorInteraction*/ + 0x18), auStack_70 = auVar5, lVar10 == 0))
      goto LAB_008dc0a0;
      uVar11 = UnityEngine_GameObject__get_transform(lVar10,0);
      lVar10 = (**(code **)(*(long *)this + 0x210))
                         (this,uVar11,*(undefined8 *)(*(long *)this + 0x218));
    }
    lVar10 = Scoutible_Game_CastleQuest_CastleProgress__get_disabledInteractions(lVar10);
    if (lVar10 != 0) {
      plVar12 = (long *)Scoutible_Engine_Serialization_SimpleJSON_JSONArray__GetEnumerator(lVar10,0)
      ;
      if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      iVar8 = -1;
      do {
        lVar10 = *plVar12;
        if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
          uVar9 = 0;
          puVar17 = (uint *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(puVar17 + -2) == _System_Collections_IEnumerator_TypeInfo) {
              puVar13 = (undefined8 *)(lVar10 + (ulong)*puVar17 * 0x10 + 0x130);
              goto LAB_008dbca0;
            }
            uVar9 = uVar9 + 1;
            puVar17 = puVar17 + 4;
          } while (uVar9 < *(ushort *)(lVar10 + 0x126));
        }
        puVar13 = (undefined8 *)func_0x00828490(plVar12,_System_Collections_IEnumerator_TypeInfo,0);
LAB_008dbca0:
        uVar9 = (*(code *)*puVar13)(plVar12,puVar13[1]);
        if ((uVar9 & 1) == 0) {
          iVar8 = iVar8 + 1;
          *(undefined4 *)(puStack_b0 + (long)iVar8 * 4) = 0x166;
          plVar12 = (long *)func_0x00876b6c(plVar12,_System_IDisposable_TypeInfo);
          if (plVar12 == (long *)0x0) goto LAB_008dbf1c;
          lVar10 = *plVar12;
          if ((ulong)*(ushort *)(lVar10 + 0x126) == 0) goto LAB_008dbef4;
          uVar9 = 0;
          puVar17 = (uint *)(*(long *)(lVar10 + 0xb0) + 8);
          goto LAB_008dbed8;
        }
        lVar10 = *plVar12;
        if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
          uVar9 = 0;
          piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == _System_Collections_IEnumerator_TypeInfo) {
              puVar13 = (undefined8 *)(lVar10 + (ulong)(*piVar16 + 1) * 0x10 + 0x130);
              goto LAB_008dbd08;
            }
            uVar9 = uVar9 + 1;
            piVar16 = piVar16 + 4;
          } while (uVar9 < *(ushort *)(lVar10 + 0x126));
        }
        puVar13 = (undefined8 *)func_0x00828490(plVar12,_System_Collections_IEnumerator_TypeInfo,1);
LAB_008dbd08:
        plVar14 = (long *)(*(code *)*puVar13)(plVar12,puVar13[1]);
        if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if ((*(byte *)(*plVar14 + 0x128) <
             *(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_TypeInfo + 0x128)) ||
           (*(long *)(*(long *)(*plVar14 + 200) +
                      (ulong)*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_TypeInfo
                                      + 0x128) * 8 + -8) !=
            _Scoutible_Engine_Serialization_SimpleJSON_JSONNode_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_00876cc0();
        }
        lVar10 = *plVar14;
        if ((*(byte *)(lVar10 + 0x128) <
             *(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_TypeInfo + 0x128)) ||
           (*(long *)(*(long *)(lVar10 + 200) +
                      (ulong)*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_TypeInfo
                                      + 0x128) * 8 + -8) !=
            _Scoutible_Engine_Serialization_SimpleJSON_JSONNode_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_00876cc0();
        }
        uVar11 = (**(code **)(lVar10 + 0x1c0))(plVar14,*(undefined8 *)(lVar10 + 0x1c8));
        if (*(long *)(this + 0x68) /*talkInteractions*/ == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                  (&uStack_a8,*(long *)(this + 0x68) /*talkInteractions*/,
                   _Method_System_Collections_Generic_List_TalkInteraction__GetEnumerator__);
        lStack_80 = lStack_98;
        uStack_88 = uStack_a0;
        uStack_90 = uStack_a8;
        do {
          uVar9 = func_0x00c1f8f4(&uStack_90,
                                  _Method_System_Collections_Generic_List_Enumerator_TalkInteraction__MoveNext__
                                 );
          lVar10 = lStack_80;
          if ((uVar9 & 1) == 0) goto LAB_008dbdec;
          if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          if (*(long *)(lStack_80 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          uVar9 = System_String__op_Equality
                            (*(undefined8 *)(*(long *)(lStack_80 + 0x58) + 0x48),uVar11,0);
        } while ((uVar9 & 1) == 0);
        if (*(long *)(lVar10 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        UnityEngine_GameObject__SetActive(*(long *)(lVar10 + 0x18),0,0);
LAB_008dbdec:
        iVar1 = iVar8 + 1;
        *(undefined4 *)(puStack_b0 + (long)iVar1 * 4) = 0x148;
        func_0x00c1f8f0(&uStack_90,
                        _Method_System_Collections_Generic_List_Enumerator_TalkInteraction__Dispose__
                       );
        iVar8 = -1;
        if ((iVar1 != -1) && (iVar8 = iVar1, *(int *)(puStack_b0 + (long)iVar1 * 4) == 0x148)) {
          iVar8 = iVar1 + (iVar1 >> 0x1f ^ 0xffffffffU);
        }
      } while( true );
    }
  }
  goto LAB_008dc0a0;
  while( true ) {
    uVar9 = uVar9 + 1;
    puVar17 = puVar17 + 4;
    if (*(ushort *)(lVar10 + 0x126) <= uVar9) break;
LAB_008dbed8:
    if (*(long *)(puVar17 + -2) == _System_IDisposable_TypeInfo) {
      puVar13 = (undefined8 *)(lVar10 + (ulong)*puVar17 * 0x10 + 0x130);
      goto LAB_008dbf10;
    }
  }
LAB_008dbef4:
  puVar13 = (undefined8 *)func_0x00828490(plVar12,_System_IDisposable_TypeInfo,0);
LAB_008dbf10:
  (*(code *)*puVar13)(plVar12,puVar13[1]);
LAB_008dbf1c:
  if (iVar8 == -1) {
    lStack_b8 = 0;
  }
  else {
    lStack_b8 = (long)(int)((iVar8 - (uint)(-1 < iVar8 &&
                                           *(int *)(puStack_b0 + (long)iVar8 * 4) == 0x166)) + 1);
  }
  if (*(long *)(this + 0x68) /*talkInteractions*/ != 0) {
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_a8,*(long *)(this + 0x68) /*talkInteractions*/,
               _Method_System_Collections_Generic_List_TalkInteraction__GetEnumerator__);
    lStack_80 = lStack_98;
    uStack_88 = uStack_a0;
    uStack_90 = uStack_a8;
    while( true ) {
      uVar9 = func_0x00c1f8f4(&uStack_90,
                              _Method_System_Collections_Generic_List_Enumerator_TalkInteraction__MoveNext__
                             );
      lVar10 = lStack_80;
      uVar11 = _Method_System_Collections_Generic_List_Enumerator_TalkInteraction__Dispose__;
      if ((uVar9 & 1) == 0) {
        *(undefined4 *)(puStack_b0 + lStack_b8 * 4) = 0x1c7;
        func_0x00c1f8f0(&uStack_90,uVar11);
        (**(code **)(*(long *)this + 0x250))(this,*(undefined8 *)(*(long *)this + 600));
        return;
      }
      lVar15 = func_0x00876b7c(
                              _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar___c__DisplayClass11_0_TypeInfo
                              );
      System_Object___ctor(lVar15,0);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      *(long *)(lVar15 + 0x10) = lVar10;
      *(long *)(lVar15 + 0x18) = this;
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar10 = *(long *)(lVar10 + 0x38);
      uVar11 = func_0x00876b7c(_UnityEngine_Events_UnityAction_GameCharacter__TypeInfo);
      UnityEngine_Events_UnityAction_GameCharacter____ctor
                (uVar11,lVar15,
                 _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar___c__DisplayClass11_0__Start_b__0__
                 ,_Method_UnityEngine_Events_UnityAction_GameCharacter___ctor__);
      if (lVar10 == 0) break;
      UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                (lVar10,uVar11,_Method_UnityEngine_Events_UnityEvent_GameCharacter__AddListener__);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
LAB_008dc0a0:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dc360  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Bar$$FadeInMusic
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar__FadeInMusic (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b28d4c) */
/* WARNING: Removing unreachable block (ram,0x00b28d54) */
/* WARNING: Removing unreachable block (ram,0x013262ec) */
/* WARNING: Removing unreachable block (ram,0x01326300) */
/* WARNING: Removing unreachable block (ram,0x00b28d60) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar__FadeInMusic
               (long this,long method)

{
  long lVar1;
  
  Scoutible_Game_CastleQuest_WorldController__FadeInMusic(this,method);
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(undefined4 *)(lVar1 + 0x4c) = 0x3f000000;
  *(undefined4 *)(lVar1 + 0x54) = 0x40000000;
  return;
}



// 008dc4d4  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Bar$$OnConversationEnd
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar__OnConversationEnd (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar_o* this, System_String_o* title, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x008dcbc4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar__OnConversationEnd
               (long this,long title,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *a;
  long method_00;
  long lVar10;
  int *piVar11;
  uint *puVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_60 [16];
  
  if ((bRam0000000001ad713a & 1) == 0) {
    func_0x00876ab4(0x110e);
    bRam0000000001ad713a = 1;
  }
  auStack_60._0_8_ = 0;
  auStack_60._8_8_ = 0;
  Scoutible_Game_CastleQuest_WorldController__OnConversationEnd(this,title,method);
  auVar14 = System_String__op_Equality(title,_STR_BarGuard_BuyYourDrink,0);
  if ((auVar14._0_8_ & 1) == 0) {
    uVar7 = System_String__op_Equality(title,_STR_BarTalk,0);
    if ((uVar7 & 1) != 0) {
      if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      iVar5 = Scoutible_Game_Common_Net_ScoutibleUser__get_appVariant(0);
      if (iVar5 == 3) {
        if (cRam0000000001ad7240 == '\0') {
          func_0x00876ab4(0x249a);
          cRam0000000001ad7240 = '\x01';
        }
        auVar14._8_8_ = auStack_60._8_8_;
        auVar14._0_8_ = auStack_60._0_8_;
        if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0) ||
           (lVar10 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo +
                                          0xb8) + 0x28), auStack_60 = auVar14, lVar10 == 0))
        goto LAB_008dcbbc;
        Quest_QuestManager__CompleteQuest(lVar10,_STR_BarTalk,0);
        if (cRam0000000001ad7240 == '\0') {
          func_0x00876ab4(0x249a);
          cRam0000000001ad7240 = '\x01';
        }
        auVar2._8_8_ = auStack_60._8_8_;
        auVar2._0_8_ = auStack_60._0_8_;
        if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0) ||
           (lVar10 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo +
                                          0xb8) + 0x28), auStack_60 = auVar2, lVar10 == 0))
        goto LAB_008dcbbc;
        Quest_QuestManager__BeginQuest(lVar10,_STR_GainCourtyardAccess,0);
        auVar3._8_8_ = auStack_60._8_8_;
        auVar3._0_8_ = auStack_60._0_8_;
        if (*(long *)(this + 0x48) /*doorInteraction*/ == 0) goto LAB_008dcbbc;
        lVar10 = *(long *)(*(long *)(this + 0x48) /*doorInteraction*/ + 0x18);
        auStack_60 = auVar3;
joined_r0x008dc924:
        if (lVar10 == 0) goto LAB_008dcbbc;
        UnityEngine_GameObject__SetActive(lVar10,1,0);
      }
      else {
        if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        auStack_60 = PixelCrushers_DialogueSystem_DialogueLua__GetVariable
                               (_STR_BarPatronTalkCount,0);
        iVar5 = func_0x00b417d8(auStack_60,0);
        if (iVar5 == 5) {
          if (cRam0000000001ad7240 == '\0') {
            func_0x00876ab4(0x249a);
            cRam0000000001ad7240 = '\x01';
          }
          if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0) ||
             (lVar10 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo +
                                            0xb8) + 0x28), lVar10 == 0)) goto LAB_008dcbbc;
          Quest_QuestManager__CompleteQuest(lVar10,_STR_BarTalk,0);
          if (cRam0000000001ad7240 == '\0') {
            func_0x00876ab4(0x249a);
            cRam0000000001ad7240 = '\x01';
          }
          if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0) ||
             (lVar10 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo +
                                            0xb8) + 0x28), lVar10 == 0)) goto LAB_008dcbbc;
          Quest_QuestManager__BeginQuest(lVar10,_STR_GainCourtyardAccess,0);
          if ((*(long *)(this + 0x40) /*barGuardInteraction*/ == 0) ||
             (lVar10 = *(long *)(*(long *)(this + 0x40) /*barGuardInteraction*/ + 0x18), lVar10 == 0)) goto LAB_008dcbbc;
          UnityEngine_GameObject__SetActive(lVar10,1,0);
          if ((*(long *)(this + 0x58) /*cornerGuyInteraction*/ == 0) ||
             (lVar10 = *(long *)(*(long *)(this + 0x58) /*cornerGuyInteraction*/ + 0x18), lVar10 == 0)) goto LAB_008dcbbc;
          UnityEngine_GameObject__SetActive(lVar10,1,0);
          if (*(long *)(this + 0x60) /*bartender*/ == 0) goto LAB_008dcbbc;
          UnityEngine_GameObject__SetActive(*(long *)(this + 0x60) /*bartender*/,1,0);
          if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 &
               1) != 0) &&
             (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          lVar10 = Scoutible_Game_Localization_LocalizationManager__GetLocalizedText
                             (_STR_castle_quest_deliver_info,0);
          (**(code **)(*(long *)this + 0x230))
                    (this,lVar10,*(undefined8 *)(*(long *)this + 0x238));
          if ((*(long *)(this + 0x48) /*doorInteraction*/ == 0) ||
             (lVar10 = *(long *)(*(long *)(this + 0x48) /*doorInteraction*/ + 0x18), lVar10 == 0)) goto LAB_008dcbbc;
          uVar13 = UnityEngine_GameObject__get_transform(lVar10,0);
          (**(code **)(*(long *)this + 0x210))
                    (this,uVar13,*(undefined8 *)(*(long *)this + 0x218));
        }
        else {
          if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0
              ) && (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          auVar14 = PixelCrushers_DialogueSystem_DialogueLua__GetVariable(_STR_BarPatronTalkCount,0)
          ;
          auStack_60 = auVar14;
          iVar5 = func_0x00b417d8(auStack_60,0);
          if (iVar5 == 4) {
            if (cRam0000000001ad7240 == '\0') {
              func_0x00876ab4(0x249a);
              cRam0000000001ad7240 = '\x01';
            }
            if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0) ||
               (plVar6 = *(long **)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo
                                               + 0xb8) + 0x48), plVar6 == (long *)0x0))
            goto LAB_008dcbbc;
            (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
            lVar10 = *(long *)(this + 0x50) /*playerDrinkItem*/;
            goto joined_r0x008dc924;
          }
        }
      }
    }
  }
  else {
    Scoutible_Game_CastleQuest_CastleProgress__set_completedBar(true,auVar14._8_8_);
    if (cRam0000000001ad7240 == '\0') {
      func_0x00876ab4(0x249a);
      cRam0000000001ad7240 = '\x01';
    }
    auVar1._8_8_ = auStack_60._8_8_;
    auVar1._0_8_ = auStack_60._0_8_;
    if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0) ||
       (plVar6 = *(long **)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8)
                           + 0x48), auStack_60 = auVar1, plVar6 == (long *)0x0)) goto LAB_008dcbbc;
    (**(code **)(*plVar6 + 0x210))(plVar6,*(undefined8 *)(*plVar6 + 0x218));
    if (*(long *)(this + 0x50) /*playerDrinkItem*/ == 0) goto LAB_008dcbbc;
    lVar10 = 0;
    UnityEngine_GameObject__SetActive(*(long *)(this + 0x50) /*playerDrinkItem*/,0);
    Scoutible_Game_Common_Controllers_AppStateController__GoToScene
              (_STR_Castle_City,_STR_EntryPoint_Bar,lVar10);
  }
  uVar13 = *(undefined8 *)(this + 0x70) /*_lastHitTalkInteraction*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar7 = UnityEngine_Object__op_Implicit(uVar13,0);
  if ((uVar7 & 1) != 0) {
    plVar6 = (long *)Scoutible_Game_CastleQuest_CastleProgress__get_disabledInteractions(uVar7);
    if (plVar6 == (long *)0x0) {
LAB_008dcbbc:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    plVar8 = (long *)Scoutible_Engine_Serialization_SimpleJSON_JSONArray__GetEnumerator
                               ((long)plVar6,0);
    if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    do {
      lVar10 = *plVar8;
      if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
        uVar7 = 0;
        puVar12 = (uint *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(puVar12 + -2) == _System_Collections_IEnumerator_TypeInfo) {
            puVar9 = (undefined8 *)(lVar10 + (ulong)*puVar12 * 0x10 + 0x130);
            goto LAB_008dc9e8;
          }
          uVar7 = uVar7 + 1;
          puVar12 = puVar12 + 4;
        } while (uVar7 < *(ushort *)(lVar10 + 0x126));
      }
      puVar9 = (undefined8 *)func_0x00828490(plVar8,_System_Collections_IEnumerator_TypeInfo,0);
LAB_008dc9e8:
      uVar7 = (*(code *)*puVar9)(plVar8,puVar9[1]);
      if ((uVar7 & 1) == 0) {
        iVar5 = 0x1bd;
        goto LAB_008dcab8;
      }
      lVar10 = *plVar8;
      if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
        uVar7 = 0;
        piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == _System_Collections_IEnumerator_TypeInfo) {
            puVar9 = (undefined8 *)(lVar10 + (ulong)(*piVar11 + 1) * 0x10 + 0x130);
            goto LAB_008dca50;
          }
          uVar7 = uVar7 + 1;
          piVar11 = piVar11 + 4;
        } while (uVar7 < *(ushort *)(lVar10 + 0x126));
      }
      puVar9 = (undefined8 *)func_0x00828490(plVar8,_System_Collections_IEnumerator_TypeInfo,1);
LAB_008dca50:
      a = (long *)(*(code *)*puVar9)(plVar8,puVar9[1]);
      if (*(long *)(this + 0x70) /*_lastHitTalkInteraction*/ == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar10 = *(long *)(*(long *)(this + 0x70) /*_lastHitTalkInteraction*/ + 0x58);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (a != (long *)0x0) {
        if ((*(byte *)(*a + 0x128) <
             *(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_TypeInfo + 0x128)) ||
           (*(long *)(*(long *)(*a + 200) +
                      (ulong)*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_TypeInfo
                                      + 0x128) * 8 + -8) !=
            _Scoutible_Engine_Serialization_SimpleJSON_JSONNode_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_00876cc0(a,_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_TypeInfo);
        }
      }
      bVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality
                        ((long)a,*(long *)(lVar10 + 0x48),0);
    } while (!bVar4);
    iVar5 = 0x1de;
LAB_008dcab8:
    plVar8 = (long *)func_0x00876b6c(plVar8,_System_IDisposable_TypeInfo);
    if (plVar8 != (long *)0x0) {
      lVar10 = *plVar8;
      if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
        uVar7 = 0;
        puVar12 = (uint *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(puVar12 + -2) == _System_IDisposable_TypeInfo) {
            puVar9 = (undefined8 *)(lVar10 + (ulong)*puVar12 * 0x10 + 0x130);
            goto LAB_008dcb34;
          }
          uVar7 = uVar7 + 1;
          puVar12 = puVar12 + 4;
        } while (uVar7 < *(ushort *)(lVar10 + 0x126));
      }
      puVar9 = (undefined8 *)func_0x00828490(plVar8,_System_IDisposable_TypeInfo,0);
LAB_008dcb34:
      (*(code *)*puVar9)(plVar8,puVar9[1]);
    }
    if (iVar5 != 0x1de) {
      if ((*(long *)(this + 0x70) /*_lastHitTalkInteraction*/ == 0) ||
         (lVar10 = *(long *)(*(long *)(this + 0x70) /*_lastHitTalkInteraction*/ + 0x58), lVar10 == 0)) goto LAB_008dcbbc;
      lVar10 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                         (*(long *)(lVar10 + 0x48),0);
      (**(code **)(*plVar6 + 0x1f0))(plVar6,lVar10,*(undefined8 *)(*plVar6 + 0x1f8));
      Scoutible_Game_CastleQuest_CastleProgress__set_disabledInteractions((long)plVar6,method_00);
    }
  }
  return;
}



// 008dcce8  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Bar$$OnLeavingScene
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar__OnLeavingScene (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar_o* this, System_String_o* nextSceneName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar__OnLeavingScene
               (long this,long nextSceneName,long method)

{
  ulong uVar1;
  long extraout_x1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if ((bRam0000000001ad713b & 1) == 0) {
    func_0x00876ab4(0x110f);
    bRam0000000001ad713b = 1;
    nextSceneName = extraout_x1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  Scoutible_Game_CastleQuest_WorldController__OnLeavingScene(this,nextSceneName,method);
  *(undefined8 *)(this + 0x70) /*_lastHitTalkInteraction*/ = 0;
  if (*(long *)(this + 0x68) /*talkInteractions*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_38,*(long *)(this + 0x68) /*talkInteractions*/,
             _Method_System_Collections_Generic_List_TalkInteraction__GetEnumerator__);
  while( true ) {
    uVar1 = func_0x00c1f8f4(&uStack_38,
                            _Method_System_Collections_Generic_List_Enumerator_TalkInteraction__MoveNext__
                           );
    if ((uVar1 & 1) == 0) {
      func_0x00c1f8f0(&uStack_38,
                      _Method_System_Collections_Generic_List_Enumerator_TalkInteraction__Dispose__)
      ;
      (**(code **)(*(long *)this + 0x220))(this,*(undefined8 *)(*(long *)this + 0x228));
      (**(code **)(*(long *)this + 0x260))(this,*(undefined8 *)(*(long *)this + 0x268));
      return;
    }
    if (lStack_28 == 0) break;
    if (*(long *)(lStack_28 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(lStack_28 + 0x38),0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dce8c  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Bar$$TalkInteraction_OnInteract
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar__TalkInteraction_OnInteract (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar_o* this, World_Interactions_TalkInteraction_o* interaction, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar__TalkInteraction_OnInteract
               (long this,long interaction,long method)

{
  *(long *)(this + 0x70) /*_lastHitTalkInteraction*/ = interaction;
  return;
}



// 008dce94  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Bar$$.ctor
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar___ctor (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar___ctor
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



// 008dcea4  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Bar.<>c__DisplayClass11_0$$<Start>b__0
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar___c__DisplayClass11_0___Start_b__0 (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar___c__DisplayClass11_0_o* this, World_Character_GameCharacter_o* c, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Bar___c__DisplayClass11_0___Start_b__0
               (long this,long c,long method)

{
  if (*(long *)(this + 0x18) /*<>4__this*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(undefined8 *)(*(long *)(this + 0x18) /*<>4__this*/ + 0x70) = *(undefined8 *)(this + 0x10) /*localInteraction*/;
  return;
}



