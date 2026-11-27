// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.CastleQuest.GameController

// 008d9e70  Scoutible.Game.CastleQuest.GameController$$get_instance
//   Scoutible_Game_CastleQuest_GameController_o* Scoutible_Game_CastleQuest_GameController__get_instance (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_GameController__get_instance(long method)

{
  if ((bRam0000000001ad7127 & 1) == 0) {
    func_0x00876ab4(0x249b);
    bRam0000000001ad7127 = 1;
  }
  return **(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8);
}



// 008d9ec0  Scoutible.Game.CastleQuest.GameController$$get_questManager
//   Quest_QuestManager_o* Scoutible_Game_CastleQuest_GameController__get_questManager (Scoutible_Game_CastleQuest_GameController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_GameController__get_questManager(long this,long method)

{
  return *(long *)(this + 0x28) /*_questManager*/;
}



// 008d9ec8  Scoutible.Game.CastleQuest.GameController$$get_player
//   Player_o* Scoutible_Game_CastleQuest_GameController__get_player (Scoutible_Game_CastleQuest_GameController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_GameController__get_player(long this,long method)

{
  return *(long *)(this + 0x50) /*_player*/;
}



// 008d9ed0  Scoutible.Game.CastleQuest.GameController$$get_questDisplay
//   Scoutible_Game_CastleQuest_UI_QuestDisplay_o* Scoutible_Game_CastleQuest_GameController__get_questDisplay (Scoutible_Game_CastleQuest_GameController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_GameController__get_questDisplay(long this,long method)

{
  return *(long *)(this + 0x38) /*_questDisplay*/;
}



// 008d9ed8  Scoutible.Game.CastleQuest.GameController$$get_itemDisplayDagger
//   Scoutible_Engine_Animation_TogglingElement_o* Scoutible_Game_CastleQuest_GameController__get_itemDisplayDagger (Scoutible_Game_CastleQuest_GameController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_GameController__get_itemDisplayDagger(long this,long method)

{
  return *(long *)(this + 0x40) /*_itemDisplayDagger*/;
}



// 008d9ee0  Scoutible.Game.CastleQuest.GameController$$get_itemDisplayMug
//   Scoutible_Engine_Animation_TogglingElement_o* Scoutible_Game_CastleQuest_GameController__get_itemDisplayMug (Scoutible_Game_CastleQuest_GameController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_GameController__get_itemDisplayMug(long this,long method)

{
  return *(long *)(this + 0x48) /*_itemDisplayMug*/;
}



// 008d9ee8  Scoutible.Game.CastleQuest.GameController$$Awake
//   void Scoutible_Game_CastleQuest_GameController__Awake (Scoutible_Game_CastleQuest_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_GameController__Awake(long this,long method)

{
  ulong uVar1;
  long __this_00;
  long extraout_x1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad7128 & 1) == 0) {
    func_0x00876ab4(0x2477);
    bRam0000000001ad7128 = 1;
    method = extraout_x1;
  }
  uVar2 = **(undefined8 **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
  if ((uVar1 & 1) != 0) {
    uVar2 = func_0x00876b7c(_UnityEngine_UnityException_TypeInfo);
    UnityEngine_UnityException___ctor
              (uVar2,_STR_Multiple_GameController_instances_exist__This_is_not_support,0);
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar2,_Method_Scoutible_Game_CastleQuest_GameController_Awake__);
  }
  **(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) = this;
  uVar2 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  UnityEngine_Object__DontDestroyOnLoad(uVar2,0);
  __this_00 = func_0x00876b7c(_Player_TypeInfo);
  Player___ctor(__this_00,0);
  *(long *)(this + 0x50) /*_player*/ = __this_00;
  return;
}



// 008da014  Scoutible.Game.CastleQuest.GameController$$Start
//   void Scoutible_Game_CastleQuest_GameController__Start (Scoutible_Game_CastleQuest_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_GameController__Start(long this,long method)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long userID;
  long extraout_x1;
  long method_00;
  long method_01;
  undefined8 uVar4;
  long lVar5;
  int iStack_34;
  
  if ((bRam0000000001ad7129 & 1) == 0) {
    func_0x00876ab4(0x2493);
    bRam0000000001ad7129 = 1;
    method = extraout_x1;
  }
  lVar5 = *(long *)(this + 0x28) /*_questManager*/;
  if (lVar5 != 0) {
    uVar4 = *(undefined8 *)(lVar5 + 0x68);
    uVar2 = func_0x00876b7c(_System_Action_string__TypeInfo,method);
    System_Action_GameCharacter____ctor
              (uVar2,this,
               _Method_Scoutible_Game_CastleQuest_GameController_QuestManager_OnTeleport__,
               _Method_System_Action_string___ctor__);
    plVar3 = (long *)System_Delegate__Combine(uVar4,uVar2,0);
    if (plVar3 != (long *)0x0) {
      if (*plVar3 != _System_Action_string__TypeInfo) {
                    /* WARNING: Subroutine does not return */
        FUN_00876cc0();
      }
    }
    *(long **)(lVar5 + 0x68) = plVar3;
    if (*(long *)(this + 0x28) /*_questManager*/ != 0) {
      Quest_QuestManager__OnMenuClose(*(long *)(this + 0x28) /*_questManager*/,0);
      lVar5 = *(long *)(this + 0x50) /*_player*/;
      if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      userID = Scoutible_Game_Common_Net_ScoutibleUser__get_id(0);
      if (lVar5 != 0) {
        Player__Load(lVar5,userID,0);
        if (*(long *)(this + 0x28) /*_questManager*/ != 0) {
          Quest_QuestManager__ClearQuestStates(*(long *)(this + 0x28) /*_questManager*/,0);
          Scoutible_Game_CastleQuest_GameController__LoadProgress(this,method_00);
          UnityEngine_Screen__set_autorotateToLandscapeLeft(1,0);
          UnityEngine_Screen__set_autorotateToLandscapeRight(1,0);
          UnityEngine_Screen__set_autorotateToPortrait(0,0);
          iVar1 = UnityEngine_Screen__get_orientation(0);
          if (iVar1 == 1) {
            UnityEngine_Screen__set_orientation(3,0);
            UnityEngine_Screen__set_orientation(5,0);
          }
          if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0)
             && (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          iStack_34 = Scoutible_Game_Common_Net_ScoutibleUser__get_appVariant(0);
          uVar2 = func_0x00876b70(_int_TypeInfo,&iStack_34);
          if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0
              ) && (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo);
          }
          PixelCrushers_DialogueSystem_DialogueLua__SetVariable(_STR_GameVariant,uVar2,0);
          uVar2 = func_0x00876b7c(_PixelCrushers_DialogueSystem_LuaChangedDelegate_TypeInfo);
          PixelCrushers_DialogueSystem_LuaChangedDelegate___ctor
                    (uVar2,this,
                     _Method_Scoutible_Game_CastleQuest_GameController_DialogueManager_OnLostDaggerChanged__
                     ,0);
          if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1)
               != 0) &&
             (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          PixelCrushers_DialogueSystem_DialogueManager__AddLuaObserver
                    (_STR_Variable__LostDagger__,1,uVar2,0);
          if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 &
               1) != 0) &&
             (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          lVar5 = Scoutible_Game_Localization_LocalizationManager__get_activeLanguage(0);
          PixelCrushers_DialogueSystem_DialogueManager__SetLanguage(lVar5,0);
          Scoutible_Game_CastleQuest_GameController__ToStartScene(this,method_01);
          if (*(long *)(this + 0x30) /*_exitButton*/ != 0) {
            lVar5 = *(long *)(*(long *)(this + 0x30) /*_exitButton*/ + 0xf8);
            uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
            UnityEngine_Events_UnityAction___ctor
                      (uVar2,this,
                       _Method_Scoutible_Game_CastleQuest_GameController_ExitButton_OnClick__,0);
            if (lVar5 != 0) {
              UnityEngine_Events_UnityEvent__AddListener(lVar5,uVar2,0);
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



// 008da2f0  Scoutible.Game.CastleQuest.GameController$$LoadProgress
//   void Scoutible_Game_CastleQuest_GameController__LoadProgress (Scoutible_Game_CastleQuest_GameController_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x008daae0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_GameController__LoadProgress(long this,long method)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long extraout_x1;
  long in_x2;
  uint *puVar11;
  long lVar12;
  undefined1 auVar13 [16];
  uint uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  long lStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  if ((bRam0000000001ad712d & 1) == 0) {
    func_0x00876ab4(0x2488);
    bRam0000000001ad712d = 1;
    method = extraout_x1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  auStack_80._0_8_ = 0;
  auStack_80._8_8_ = 0;
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo,method);
  }
  lVar4 = PixelCrushers_DialogueSystem_DialogueManager__get_MasterDatabase(0);
  if (lVar4 != 0) {
    lVar12 = *(long *)(lVar4 + 0x58);
    plVar5 = (long *)Scoutible_Game_CastleQuest_CastleProgress__get_questVariables(lVar4);
    if (lVar12 != 0) {
      System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                (&uStack_98,lVar12,_Method_System_Collections_Generic_List_Variable__GetEnumerator__
                );
      uStack_70 = CONCAT44(uStack_94,uStack_98);
      lStack_60 = lStack_88;
      uStack_68 = uStack_90;
      while (uVar6 = func_0x00c1f8f4(&uStack_70,
                                     _Method_System_Collections_Generic_List_Enumerator_Variable__MoveNext__
                                    ), lVar4 = lStack_60, (uVar6 & 1) != 0) {
        if (lStack_60 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar7 = PixelCrushers_DialogueSystem_Asset__get_Name(lStack_60,0);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84(uVar7,uVar7);
        }
        lVar12 = (**(code **)(*plVar5 + 0x1a0))(plVar5,uVar7,*(undefined8 *)(*plVar5 + 0x1a8));
        in_x2 = 0;
        bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Inequality(lVar12,0,0);
        if (bVar1) {
          iVar3 = PixelCrushers_DialogueSystem_Variable__get_Type(lVar4,0);
          if (iVar3 == 1) {
            uVar7 = PixelCrushers_DialogueSystem_Asset__get_Name(lVar4,0);
            uVar8 = PixelCrushers_DialogueSystem_Asset__get_Name(lVar4,0);
            plVar9 = (long *)(**(code **)(*plVar5 + 0x1a0))
                                       (plVar5,uVar8,*(undefined8 *)(*plVar5 + 0x1a8));
            if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            uStack_98 = (**(code **)(*plVar9 + 0x2a0))(plVar9,*(undefined8 *)(*plVar9 + 0x2a8));
            uVar8 = func_0x00876b70(_float_TypeInfo,&uStack_98);
            if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) !=
                 0) && (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            in_x2 = 0;
            PixelCrushers_DialogueSystem_DialogueLua__SetVariable(uVar7,uVar8);
          }
          else {
            iVar3 = PixelCrushers_DialogueSystem_Variable__get_Type(lVar4,0);
            if (iVar3 == 2) {
              uVar7 = PixelCrushers_DialogueSystem_Asset__get_Name(lVar4,0);
              uVar8 = PixelCrushers_DialogueSystem_Asset__get_Name(lVar4,0);
              plVar9 = (long *)(**(code **)(*plVar5 + 0x1a0))
                                         (plVar5,uVar8,*(undefined8 *)(*plVar5 + 0x1a8));
              if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              uVar2 = (**(code **)(*plVar9 + 0x2e0))(plVar9,*(undefined8 *)(*plVar9 + 0x2e8));
              uStack_98 = CONCAT31(uStack_98._1_3_,uVar2) & 0xffffff01;
              uVar8 = func_0x00876b70(_bool_TypeInfo,&uStack_98);
              if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1)
                   != 0) &&
                 (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60();
              }
              in_x2 = 0;
              PixelCrushers_DialogueSystem_DialogueLua__SetVariable(uVar7,uVar8);
            }
            else {
              uVar7 = PixelCrushers_DialogueSystem_Asset__get_Name(lVar4,0);
              uVar8 = PixelCrushers_DialogueSystem_Asset__get_Name(lVar4,0);
              plVar9 = (long *)(**(code **)(*plVar5 + 0x1a0))
                                         (plVar5,uVar8,*(undefined8 *)(*plVar5 + 0x1a8));
              if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              uVar8 = (**(code **)(*plVar9 + 0x1c0))(plVar9,*(undefined8 *)(*plVar9 + 0x1c8));
              if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1)
                   != 0) &&
                 (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60();
              }
              in_x2 = 0;
              PixelCrushers_DialogueSystem_DialogueLua__SetVariable(uVar7,uVar8);
            }
          }
        }
      }
      lVar4 = func_0x00c1f8f0(&uStack_70,
                              _Method_System_Collections_Generic_List_Enumerator_Variable__Dispose__
                             );
      plVar5 = (long *)Scoutible_Game_CastleQuest_CastleProgress__get_questsCompleted(lVar4);
      if (plVar5 != (long *)0x0) {
        plVar5 = (long *)(**(code **)(*plVar5 + 0x230))(plVar5,*(undefined8 *)(*plVar5 + 0x238));
        if (plVar5 != (long *)0x0) {
          lVar4 = *plVar5;
          if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
            uVar6 = 0;
            puVar11 = (uint *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(puVar11 + -2) ==
                  _System_Collections_Generic_IEnumerable_JSONNode__TypeInfo) {
                puVar10 = (undefined8 *)(lVar4 + (ulong)*puVar11 * 0x10 + 0x130);
                goto LAB_008da648;
              }
              uVar6 = uVar6 + 1;
              puVar11 = puVar11 + 4;
            } while (uVar6 < *(ushort *)(lVar4 + 0x126));
          }
          in_x2 = 0;
          puVar10 = (undefined8 *)func_0x00828490(plVar5);
LAB_008da648:
          plVar5 = (long *)(*(code *)*puVar10)(plVar5,puVar10[1]);
          if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          do {
            lVar4 = *plVar5;
            if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
              uVar6 = 0;
              puVar11 = (uint *)(*(long *)(lVar4 + 0xb0) + 8);
              do {
                if (*(long *)(puVar11 + -2) == _System_Collections_IEnumerator_TypeInfo) {
                  puVar10 = (undefined8 *)(lVar4 + (ulong)*puVar11 * 0x10 + 0x130);
                  goto LAB_008da6c8;
                }
                uVar6 = uVar6 + 1;
                puVar11 = puVar11 + 4;
              } while (uVar6 < *(ushort *)(lVar4 + 0x126));
            }
            in_x2 = 0;
            puVar10 = (undefined8 *)func_0x00828490(plVar5);
LAB_008da6c8:
            uVar6 = (*(code *)*puVar10)(plVar5,puVar10[1]);
            if ((uVar6 & 1) == 0) goto LAB_008da76c;
            lVar4 = *plVar5;
            if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
              uVar6 = 0;
              puVar11 = (uint *)(*(long *)(lVar4 + 0xb0) + 8);
              do {
                if (*(long *)(puVar11 + -2) ==
                    _System_Collections_Generic_IEnumerator_JSONNode__TypeInfo) {
                  puVar10 = (undefined8 *)(lVar4 + (ulong)*puVar11 * 0x10 + 0x130);
                  goto LAB_008da72c;
                }
                uVar6 = uVar6 + 1;
                puVar11 = puVar11 + 4;
              } while (uVar6 < *(ushort *)(lVar4 + 0x126));
            }
            in_x2 = 0;
            puVar10 = (undefined8 *)func_0x00828490(plVar5);
LAB_008da72c:
            lVar4 = (*(code *)*puVar10)(plVar5,puVar10[1]);
            lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar4,0);
            if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0)
               && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            PixelCrushers_DialogueSystem_QuestLog__CompleteQuest(lVar4,0);
          } while( true );
        }
      }
    }
  }
  goto LAB_008daad0;
LAB_008da76c:
  if (plVar5 != (long *)0x0) {
    lVar4 = *plVar5;
    if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
      uVar6 = 0;
      puVar11 = (uint *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(puVar11 + -2) == _System_IDisposable_TypeInfo) {
          puVar10 = (undefined8 *)(lVar4 + (ulong)*puVar11 * 0x10 + 0x130);
          goto LAB_008da7d0;
        }
        uVar6 = uVar6 + 1;
        puVar11 = puVar11 + 4;
      } while (uVar6 < *(ushort *)(lVar4 + 0x126));
    }
    in_x2 = 0;
    puVar10 = (undefined8 *)func_0x00828490(plVar5);
LAB_008da7d0:
    (*(code *)*puVar10)(plVar5,puVar10[1]);
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar6 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_WarnKing,0);
  if ((uVar6 & 1) == 0) {
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar6 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_GetGirlMessage,0);
    if ((uVar6 & 1) == 0) goto LAB_008da90c;
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar6 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_GainCourtyardAccess,0);
    if ((uVar6 & 1) == 0) {
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar6 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_GetGuardRequest,0);
      if ((uVar6 & 1) == 0) goto LAB_008da924;
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar6 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_BarTalk,0);
      lVar4 = *(long *)(this + 0x38) /*_questDisplay*/;
      if ((uVar6 & 1) == 0) {
        if (((*(ushort *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12e) >> 9 &
             1) != 0) &&
           (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60(_Scoutible_Game_Localization_LocalizationManager_TypeInfo);
        }
        plVar5 = (long *)&STR_castle_quest_gather_info;
      }
      else {
        if (((*(ushort *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12e) >> 9 &
             1) != 0) &&
           (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60(_Scoutible_Game_Localization_LocalizationManager_TypeInfo);
        }
        plVar5 = (long *)&STR_castle_quest_deliver_info;
      }
    }
    else {
LAB_008da924:
      lVar4 = *(long *)(this + 0x38) /*_questDisplay*/;
      if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1)
           != 0) &&
         (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      plVar5 = (long *)&STR_castle_quest_warn_king;
    }
    lVar12 = Scoutible_Game_Localization_LocalizationManager__GetLocalizedText(*plVar5,0);
    if (lVar4 == 0) goto LAB_008daad0;
  }
  else {
LAB_008da90c:
    lVar4 = *(long *)(this + 0x38) /*_questDisplay*/;
    if (lVar4 == 0) goto LAB_008daad0;
    lVar12 = _STR_;
  }
  Scoutible_Game_CastleQuest_UI_QuestDisplay__InitializeQuest(lVar4,lVar12,in_x2);
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar6 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_GetGirlMessage,0);
  if ((uVar6 & 1) != 0) {
    if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    auStack_80 = PixelCrushers_DialogueSystem_DialogueLua__GetVariable(_STR_LostDagger,0);
    uVar6 = func_0x00b417d0(auStack_80,0);
    if ((uVar6 & 1) == 0) {
      plVar5 = *(long **)(this + 0x40) /*_itemDisplayDagger*/;
      if (plVar5 == (long *)0x0) goto LAB_008daad0;
      (**(code **)(*plVar5 + 0x220))(plVar5,*(undefined8 *)(*plVar5 + 0x228));
    }
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar6 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_GoToBar,0);
  if ((uVar6 & 1) != 0) {
    bVar1 = Scoutible_Game_CastleQuest_CastleProgress__get_completedBar(uVar6);
    if (!bVar1) {
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      auVar13 = PixelCrushers_DialogueSystem_DialogueLua__GetVariable(_STR_BarPatronTalkCount,0);
      auStack_80 = auVar13;
      iVar3 = func_0x00b417d8(auStack_80,0);
      if (3 < iVar3) {
        plVar5 = *(long **)(this + 0x48) /*_itemDisplayMug*/;
        if (plVar5 == (long *)0x0) {
LAB_008daad0:
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        (**(code **)(*plVar5 + 0x220))(plVar5,*(undefined8 *)(*plVar5 + 0x228));
      }
    }
  }
  return;
}



// 008dabc8  Scoutible.Game.CastleQuest.GameController$$ToStartScene
//   void Scoutible_Game_CastleQuest_GameController__ToStartScene (Scoutible_Game_CastleQuest_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_GameController__ToStartScene(long this,long method)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long extraout_x1;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  
  if ((bRam0000000001ad7134 & 1) == 0) {
    func_0x00876ab4(0x2496);
    bRam0000000001ad7134 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo,method);
  }
  uVar3 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_WarnKing,0);
  if ((uVar3 & 1) == 0) {
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar3 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_ChangeClothes,0);
    if ((uVar3 & 1) != 0) {
      plVar8 = (long *)&STR_Castle_ThroneRoom;
      goto LAB_008dad18;
    }
    bVar1 = Scoutible_Game_CastleQuest_CastleProgress__get_completedWaiting(uVar3);
    if (bVar1) {
      plVar8 = (long *)&STR_Castle_ChangingRoom;
      goto LAB_008dad18;
    }
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar3 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_InterruptAttendant,0);
    if ((uVar3 & 1) != 0) {
      plVar8 = (long *)&STR_Castle_WaitingRoom2;
      goto LAB_008dad18;
    }
    bVar1 = Scoutible_Game_CastleQuest_CastleProgress__get_completedCourtyard(uVar3);
    if (bVar1) {
      plVar8 = (long *)&STR_Castle_WaitingRoom;
      goto LAB_008dad18;
    }
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar3 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_GainCourtyardAccess,0);
    if ((uVar3 & 1) != 0) {
      plVar8 = (long *)&STR_Castle_Courtyard;
      goto LAB_008dad18;
    }
    bVar1 = Scoutible_Game_CastleQuest_CastleProgress__get_completedBar(uVar3);
    if (bVar1) {
      plVar8 = (long *)&STR_Castle_City;
      puVar9 = (undefined8 *)&STR_EntryPoint_Bar;
    }
    else {
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar3 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_GoToBar,0);
      if ((uVar3 & 1) != 0) {
        plVar8 = (long *)&STR_Castle_Bar;
        goto LAB_008dad18;
      }
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar3 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_GetGuardRequest,0);
      if ((uVar3 & 1) == 0) {
        if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar3 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_GetGirlMessage,0);
        if ((uVar3 & 1) == 0) {
          lVar4 = *(long *)(this + 0x18) /*_startSceneName*/;
          uVar7 = *(undefined8 *)(this + 0x20) /*_startEntryPoint*/;
          goto Scoutible_Game_Common_Controllers_AppStateController__GoToScene;
        }
        plVar8 = (long *)&STR_Castle_City;
        puVar9 = (undefined8 *)&STR_NavPoint_Player_Intro;
      }
      else {
        plVar8 = (long *)&STR_Castle_City;
        puVar9 = (undefined8 *)&STR_NavPoint_CastleGuard;
      }
    }
  }
  else {
    plVar8 = (long *)&STR_Castle_Ending;
LAB_008dad18:
    puVar9 = (undefined8 *)&STR_;
  }
  lVar4 = *plVar8;
  uVar7 = *puVar9;
Scoutible_Game_Common_Controllers_AppStateController__GoToScene:
  if ((bRam0000000001ad7175 & 1) == 0) {
    func_0x00876ab4(0x2a3);
    bRam0000000001ad7175 = 1;
  }
  lVar2 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad717f & 1) == 0) {
    func_0x00876ab4(0x2a2);
    bRam0000000001ad717f = 1;
  }
  uVar3 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar2 + 0x48),0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  *(long *)(lVar2 + 0x48) = lVar4;
  *(undefined8 *)(lVar2 + 0x50) = uVar7;
  *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(lVar2 + 0x40);
  if (*(long *)(lVar2 + 0x30) != 0) {
    UnityEngine_Events_UnityEvent_GameCharacter___Invoke
              (*(long *)(lVar2 + 0x30),lVar4,_Method_UnityEngine_Events_UnityEvent_string__Invoke__)
    ;
    if ((*(long *)(lVar2 + 0x18) != 0) &&
       (lVar5 = UnityEngine_Component__get_gameObject(*(long *)(lVar2 + 0x18),0), lVar5 != 0)) {
      UnityEngine_GameObject__SetActive(lVar5,1,0);
      plVar8 = *(long **)(lVar2 + 0x18);
      lVar5 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar5,lVar2,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__,
                 0);
      lVar6 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar6,lVar2,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__,0)
      ;
      if (plVar8 != (long *)0x0) {
        plVar8[0x16] = lVar4;
        plVar8[0x17] = lVar5;
        plVar8[0x18] = lVar6;
        (**(code **)(*plVar8 + 0x2e0))(0,plVar8,0,*(undefined8 *)(*plVar8 + 0x2e8),lVar6,0);
                    /* WARNING: Could not recover jumptable at 0x009ebfc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar8 + 0x200))(plVar8,*(undefined8 *)(*plVar8 + 0x208));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dae1c  Scoutible.Game.CastleQuest.GameController$$ExitModule
//   void Scoutible_Game_CastleQuest_GameController__ExitModule (Scoutible_Game_CastleQuest_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_GameController__ExitModule(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad712a & 1) == 0) {
    func_0x00876ab4(0x2487);
    bRam0000000001ad712a = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x30) /*_exitButton*/ != 0) {
    lVar2 = *(long *)(*(long *)(this + 0x30) /*_exitButton*/ + 0xf8);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo,method);
    UnityEngine_Events_UnityAction___ctor
              (uVar1,this,_Method_Scoutible_Game_CastleQuest_GameController_ExitButton_OnClick__,0
              );
    if (lVar2 != 0) {
      UnityEngine_Events_UnityEvent__RemoveListener(lVar2,uVar1,0);
      uVar1 = func_0x00876b7c(_PixelCrushers_DialogueSystem_LuaChangedDelegate_TypeInfo);
      PixelCrushers_DialogueSystem_LuaChangedDelegate___ctor
                (uVar1,this,
                 _Method_Scoutible_Game_CastleQuest_GameController_DialogueManager_OnLostDaggerChanged__
                 ,0);
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0
          ) && (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      PixelCrushers_DialogueSystem_DialogueManager__RemoveLuaObserver
                (_STR_Variable__LostDagger__,1,uVar1,0);
      if (*(long *)(this + 0x28) /*_questManager*/ != 0) {
        Quest_QuestManager__ClearQuestStates(*(long *)(this + 0x28) /*_questManager*/,0);
        if (*(long *)(this + 0x50) /*_player*/ != 0) {
          Player__Unload(*(long *)(this + 0x50) /*_player*/,0);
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
                if (**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) {
                  uVar1 = UnityEngine_Component__get_gameObject
                                    (**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo
                                                + 0xb8),0);
                  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                    func_0x00876b60(_UnityEngine_Object_TypeInfo);
                  }
                  UnityEngine_Object__Destroy(uVar1,0);
                  **(undefined8 **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) = 0;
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



// 008db034  Scoutible.Game.CastleQuest.GameController$$SaveQuestVariables
//   void Scoutible_Game_CastleQuest_GameController__SaveQuestVariables (Scoutible_Game_CastleQuest_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_GameController__SaveQuestVariables(long this,long method)

{
  long *__this_00;
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long extraout_x1;
  long method_00;
  undefined1 auVar5 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  if ((bRam0000000001ad712b & 1) == 0) {
    func_0x00876ab4(0x248f);
    bRam0000000001ad712b = 1;
    method = extraout_x1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  auStack_70._0_8_ = 0;
  auStack_70._8_8_ = 0;
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo,
                                      method);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = PixelCrushers_DialogueSystem_DialogueManager__get_MasterDatabase(0);
  if ((lVar1 == 0) || (*(long *)(lVar1 + 0x58) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_88,*(long *)(lVar1 + 0x58),
             _Method_System_Collections_Generic_List_Variable__GetEnumerator__);
  lStack_50 = lStack_78;
  uStack_58 = uStack_80;
  uStack_60 = uStack_88;
  while( true ) {
    uVar2 = func_0x00c1f8f4(&uStack_60,
                            _Method_System_Collections_Generic_List_Enumerator_Variable__MoveNext__)
    ;
    lVar1 = lStack_50;
    if ((uVar2 & 1) == 0) {
      func_0x00c1f8f0(&uStack_60,
                      _Method_System_Collections_Generic_List_Enumerator_Variable__Dispose__);
      Scoutible_Game_CastleQuest_CastleProgress__set_questVariables((long)__this_00,method_00);
      return;
    }
    if (lStack_50 == 0) break;
    uVar3 = PixelCrushers_DialogueSystem_Asset__get_Name(lStack_50,0);
    uVar4 = PixelCrushers_DialogueSystem_Asset__get_Name(lVar1,0);
    if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    auVar5 = PixelCrushers_DialogueSystem_DialogueLua__GetVariable(uVar4,0);
    auStack_70 = auVar5;
    lVar1 = func_0x00b417cc(auStack_70,0);
    lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar1,0);
    if (__this_00 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*__this_00 + 0x1b0))(__this_00,uVar3,lVar1,*(undefined8 *)(*__this_00 + 0x1b8));
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008db22c  Scoutible.Game.CastleQuest.GameController$$SaveQuestProgress
//   void Scoutible_Game_CastleQuest_GameController__SaveQuestProgress (Scoutible_Game_CastleQuest_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_GameController__SaveQuestProgress(long this,long method)

{
  long *__this_00;
  long lVar1;
  ulong uVar2;
  long extraout_x1;
  long method_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam0000000001ad712c & 1) == 0) {
    func_0x00876ab4(0x248e);
    bRam0000000001ad712c = 1;
    method = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo,
                                      method);
  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)__this_00,0);
  if ((*(long *)(this + 0x28) /*_questManager*/ == 0) ||
     (lVar1 = Quest_QuestManager__GetAllQuests(*(long *)(this + 0x28) /*_questManager*/,0), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_48,lVar1,_Method_System_Collections_Generic_List_string__GetEnumerator__);
  while( true ) {
    do {
      uVar2 = func_0x00c1f8f4(&uStack_48,
                              _Method_System_Collections_Generic_List_Enumerator_string__MoveNext__)
      ;
      lVar1 = lStack_38;
      if ((uVar2 & 1) == 0) {
        func_0x00c1f8f0(&uStack_48,
                        _Method_System_Collections_Generic_List_Enumerator_string__Dispose__);
        Scoutible_Game_CastleQuest_CastleProgress__set_questsCompleted((long)__this_00,method_00);
        return;
      }
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(lVar1,0);
    } while ((uVar2 & 1) == 0);
    lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar1,0);
    if (__this_00 == (long *)0x0) break;
    (**(code **)(*__this_00 + 0x1f0))(__this_00,lVar1,*(undefined8 *)(*__this_00 + 0x1f8));
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(lVar1,lVar1);
}



// 008db438  Scoutible.Game.CastleQuest.GameController$$ResetProgress
//   void Scoutible_Game_CastleQuest_GameController__ResetProgress (Scoutible_Game_CastleQuest_GameController_o* this, System_String_o* username, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_GameController__ResetProgress(long this,long username,long method)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  if (*(long *)(this + 0x50) /*_player*/ != 0) {
    *(long *)(*(long *)(this + 0x50) /*_player*/ + 0x18) = username;
    if (*(long *)(this + 0x50) /*_player*/ != 0) {
      Player__ClearStoryProgress(*(long *)(this + 0x50) /*_player*/,0);
      if (*(ulong *)(this + 0x28) /*_questManager*/ != 0) {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = *(ulong *)(this + 0x28) /*_questManager*/;
        if ((bRam0000000001ad886d & 1) == 0) {
          auVar6 = func_0x00876ab4(0x3a05);
          bRam0000000001ad886d = 1;
        }
        lVar1 = Quest_QuestManager__GetAllQuests(auVar6._0_8_,auVar6._8_8_);
        if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar2 = (ulong)*(uint *)(lVar1 + 0x18);
        if (0 < (int)*(uint *)(lVar1 + 0x18)) {
          uVar4 = 0;
          uVar5 = uVar2 - 1;
          while( true ) {
            if (uVar2 <= uVar4) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            uVar3 = *(undefined8 *)(*(long *)(lVar1 + 0x10) + uVar4 * 8 + 0x20);
            if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0)
               && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            PixelCrushers_DialogueSystem_QuestLog__SetQuestState(uVar3,1,0);
            if (uVar5 == uVar4) break;
            uVar2 = (ulong)*(uint *)(lVar1 + 0x18);
            uVar4 = uVar4 + 1;
          }
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008db480  Scoutible.Game.CastleQuest.GameController$$NotifyConversationStart
//   void Scoutible_Game_CastleQuest_GameController__NotifyConversationStart (Scoutible_Game_CastleQuest_GameController_o* this, System_String_o* title, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_GameController__NotifyConversationStart
               (long this,long title,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  
  if ((bRam0000000001ad712e & 1) == 0) {
    func_0x00876ab4(0x248c);
    bRam0000000001ad712e = 1;
  }
  lVar1 = _Method_UnityEngine_Events_UnityEvent_string__Invoke__;
  lVar2 = *(long *)(this + 0x58) /*onConversationStart*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adca82 & 1) == 0) {
    func_0x00876ab4(0x51a9);
    bRam0000000001adca82 = 1;
  }
  if ((lVar2 == 0) ||
     (lVar3 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar2,0), lVar3 == 0)) {
LAB_0100f380:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar5 = (ulong)*(uint *)(lVar3 + 0x18);
  if (0 < (int)*(uint *)(lVar3 + 0x18)) {
    lVar10 = 4;
    do {
      uVar11 = lVar10 - 4;
      if ((uVar5 & 0xffffffff) <= uVar11) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar7 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x18);
      uVar9 = *(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar10 * 8);
      if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar7);
      }
      plVar4 = (long *)func_0x00876b6c(uVar9,lVar7);
      if (plVar4 == (long *)0x0) {
        if (*(uint *)(lVar3 + 0x18) <= uVar11) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar10 * 8),
                                _UnityEngine_Events_InvokableCall_TypeInfo);
        if (lVar7 == 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar11) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar8 = *(long **)(lVar2 + 0x28);
          plVar4 = *(long **)(*(long *)(lVar3 + 0x10) + lVar10 * 8);
          if (plVar8 == (long *)0x0) {
            plVar8 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar2 + 0x28) = plVar8;
            if (plVar8 == (long *)0x0) goto LAB_0100f380;
          }
          if ((title != 0) &&
             (lVar7 = func_0x00876b6c(title,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
            uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          if ((int)plVar8[3] == 0) {
            uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar9,0);
          }
          plVar8[4] = title;
          if (plVar4 != (long *)0x0) {
            lVar7 = *(long *)(lVar2 + 0x28);
            pcVar6 = *(code **)(*plVar4 + 0x170);
            uVar9 = *(undefined8 *)(*plVar4 + 0x178);
            goto LAB_0100f318;
          }
          goto LAB_0100f380;
        }
        UnityEngine_Events_InvokableCall__Invoke(lVar7,0);
      }
      else {
        pcVar6 = *(code **)(*plVar4 + 400);
        uVar9 = *(undefined8 *)(*plVar4 + 0x198);
        lVar7 = title;
LAB_0100f318:
        (*pcVar6)(plVar4,lVar7,uVar9);
      }
      uVar5 = (ulong)*(int *)(lVar3 + 0x18);
      lVar7 = lVar10 + -3;
      lVar10 = lVar10 + 1;
    } while (lVar7 < (long)uVar5);
  }
  return;
}



// 008db4e8  Scoutible.Game.CastleQuest.GameController$$NotifyConversationEnd
//   void Scoutible_Game_CastleQuest_GameController__NotifyConversationEnd (Scoutible_Game_CastleQuest_GameController_o* this, System_String_o* title, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_GameController__NotifyConversationEnd
               (long this,long title,long method)

{
  long *__this_00;
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long method_00;
  undefined1 auVar5 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  if ((bRam0000000001ad712f & 1) == 0) {
    func_0x00876ab4(0x248a);
    bRam0000000001ad712f = 1;
  }
  if (*(long *)(this + 0x60) /*onConversationEnd*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Events_UnityEvent_GameCharacter___Invoke
            (*(long *)(this + 0x60) /*onConversationEnd*/,title,_Method_UnityEngine_Events_UnityEvent_string__Invoke__);
  if ((bRam0000000001ad712b & 1) == 0) {
    func_0x00876ab4(0x248f);
    bRam0000000001ad712b = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  auStack_70._0_8_ = 0;
  auStack_70._8_8_ = 0;
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = PixelCrushers_DialogueSystem_DialogueManager__get_MasterDatabase(0);
  if ((lVar1 == 0) || (*(long *)(lVar1 + 0x58) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_88,*(long *)(lVar1 + 0x58),
             _Method_System_Collections_Generic_List_Variable__GetEnumerator__);
  lStack_50 = lStack_78;
  uStack_58 = uStack_80;
  uStack_60 = uStack_88;
  while( true ) {
    uVar2 = func_0x00c1f8f4(&uStack_60,
                            _Method_System_Collections_Generic_List_Enumerator_Variable__MoveNext__)
    ;
    lVar1 = lStack_50;
    if ((uVar2 & 1) == 0) {
      func_0x00c1f8f0(&uStack_60,
                      _Method_System_Collections_Generic_List_Enumerator_Variable__Dispose__);
      Scoutible_Game_CastleQuest_CastleProgress__set_questVariables((long)__this_00,method_00);
      return;
    }
    if (lStack_50 == 0) break;
    uVar3 = PixelCrushers_DialogueSystem_Asset__get_Name(lStack_50,0);
    uVar4 = PixelCrushers_DialogueSystem_Asset__get_Name(lVar1,0);
    if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    auVar5 = PixelCrushers_DialogueSystem_DialogueLua__GetVariable(uVar4,0);
    auStack_70 = auVar5;
    lVar1 = func_0x00b417cc(auStack_70,0);
    lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar1,0);
    if (__this_00 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*__this_00 + 0x1b0))(__this_00,uVar3,lVar1,*(undefined8 *)(*__this_00 + 0x1b8));
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008db554  Scoutible.Game.CastleQuest.GameController$$NotifyConversationLineSkipped
//   void Scoutible_Game_CastleQuest_GameController__NotifyConversationLineSkipped (Scoutible_Game_CastleQuest_GameController_o* this, PixelCrushers_DialogueSystem_Subtitle_o* line, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_GameController__NotifyConversationLineSkipped
               (long this,long line,long method)

{
  long __this_00;
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  float duration;
  undefined1 auVar5 [16];
  
  if ((bRam0000000001ad7130 & 1) == 0) {
    func_0x00876ab4(0x248b);
    bRam0000000001ad7130 = 1;
  }
  __this_00 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  lVar1 = _STR_click;
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar4 = 0;
  if ((bRam0000000001ad88a7 & 1) == 0) {
    func_0x00876ab4(0x4368);
    bRam0000000001ad88a7 = 1;
  }
  lVar1 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(__this_00,lVar1,0,lVar4);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  auVar5 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((auVar5._0_8_ & 1) != 0) {
    lVar4 = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(__this_00,auVar5._8_8_);
    if (((lVar4 == 0) || (lVar2 = UnityEngine_Component__get_gameObject(lVar4,0), lVar1 == 0)) ||
       (uVar3 = UnityEngine_Object__get_name(lVar1,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_Object__set_name(lVar2,uVar3,0);
    lVar2 = 0;
    UnityEngine_AudioSource__set_clip(lVar4,lVar1);
    UnityEngine_AudioSource__Play(lVar4,0);
    duration = (float)UnityEngine_AudioClip__get_length(lVar1,0);
    Scoutible_Engine_Audio_SoundManager__AddActiveSource(__this_00,lVar4,duration,lVar2);
  }
  return;
}



// 008db5b4  Scoutible.Game.CastleQuest.GameController$$LogEventDisplayQuest
//   void Scoutible_Game_CastleQuest_GameController__LogEventDisplayQuest (Scoutible_Game_CastleQuest_GameController_o* this, System_String_o* questID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_GameController__LogEventDisplayQuest
               (long this,long questID,long method)

{
  long categoryID;
  long sceneName;
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long method_00;
  ulong uVar7;
  int *piVar8;
  long __this_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  if ((bRam0000000001ad7131 & 1) == 0) {
    this = func_0x00876ab4(0x2489);
    bRam0000000001ad7131 = 1;
  }
  if (cRam0000000001ad723f == '\0') {
    this = func_0x00876ab4(0x1ece);
    cRam0000000001ad723f = '\x01';
  }
  __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  sceneName = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(this);
  categoryID = _STR_animation_event;
  lVar4 = _STR_quest_panel;
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad76c2 & 1) == 0) {
    func_0x00876ab4(0x1ec0);
    bRam0000000001ad76c2 = 1;
  }
  plVar3 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar3,0);
  lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar4,0);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*plVar3 + 0x1b0))(plVar3,_STR_type,lVar4,*(undefined8 *)(*plVar3 + 0x1b8));
  lVar4 = __this_00;
  method_00 = questID;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    lVar4 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (lVar4,categoryID,sceneName,method_00);
  plVar2 = plVar1;
  if (questID != 0) {
    sceneName = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar1,questID,sceneName);
    if (plVar1 == (long *)0x0) goto LAB_009789c0;
    plVar2 = (long *)(**(code **)(*plVar1 + 0x1b0))
                               (plVar1,_STR_value,sceneName,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if (plVar3 != (long *)0x0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar2,(long)plVar3,sceneName)
    ;
    if (plVar1 == (long *)0x0) {
LAB_009789c0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_aux,lVar4,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar10 = System_String__op_Equality(*(undefined8 *)(__this_00 + 0x20),_STR_,0);
  if ((auVar10._0_8_ & 1) == 0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_00,auVar10._8_8_);
    lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar4,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar4,*(undefined8 *)(*plVar1 + 0x1b8));
      if (*(long *)(__this_00 + 0x50) != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(__this_00 + 0x50),plVar1,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(__this_00 + 0x50) != 0) {
          if (*(int *)(*(long *)(__this_00 + 0x50) + 0x18) < *(int *)(__this_00 + 0x30)) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(__this_00 + 0x50) != 0) {
            if (*(int *)(*(long *)(__this_00 + 0x50) + 0x18) == 0) {
              return;
            }
            plVar3 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar3,0);
            lVar4 = *(long *)(__this_00 + 0x50);
            if (lVar4 != 0) {
              uVar7 = 0;
              do {
                if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar7) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar4,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar2,0);
                  lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_00 + 0x20),0);
                  if (plVar2 != (long *)0x0) {
                    (**(code **)(*plVar2 + 0x1b0))
                              (plVar2,_STR_user_id,lVar4,*(undefined8 *)(*plVar2 + 0x1b8));
                    plVar1 = (long *)(**(code **)(*plVar2 + 0x1a0))
                                               (plVar2,_STR_message_id,
                                                *(undefined8 *)(*plVar2 + 0x1a8));
                    if (plVar1 != (long *)0x0) {
                      (**(code **)(*plVar1 + 0x290))
                                (plVar1,*(undefined4 *)(__this_00 + 0x60),
                                 *(undefined8 *)(*plVar1 + 0x298));
                      (**(code **)(*plVar2 + 0x1b0))
                                (plVar2,_STR_events,plVar3,*(undefined8 *)(*plVar2 + 0x1b8));
                      *(int *)(__this_00 + 0x60) = *(int *)(__this_00 + 0x60) + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(__this_00 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(__this_00 + 0x58),plVar2,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar3 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar3,0);
                      lVar4 = *(long *)(__this_00 + 0x58);
                      if (lVar4 == 0) goto LAB_0097b758;
                      uVar7 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar4 + 0x18) <= uVar7) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar3 == (long *)0x0) break;
                (**(code **)(*plVar3 + 0x1f0))
                          (plVar3,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar7 * 8 + 0x20),
                           *(undefined8 *)(*plVar3 + 0x1f8));
                lVar4 = *(long *)(__this_00 + 0x50);
                uVar7 = uVar7 + 1;
              } while (lVar4 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar1 != (long *)0x0) {
    lVar4 = (**(code **)(*plVar1 + 0x1a0))(plVar1,_STR_event_type,*(undefined8 *)(*plVar1 + 0x1a8));
    lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar4,0);
    uVar5 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar4,0);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo);
    }
    if ((bRam0000000001adb036 & 1) == 0) {
      func_0x00876ab4(0x156c,0);
      bRam0000000001adb036 = 1;
    }
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar3 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar4 = *plVar3;
    if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
      uVar7 = 0;
      piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar6 = (undefined8 *)(lVar4 + (ulong)(*piVar8 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 < *(ushort *)(lVar4 + 0x126));
    }
    puVar6 = (undefined8 *)func_0x00828490(plVar3,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar6)(plVar3,2,uVar5,puVar6[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar4 + 0x18) <= uVar7) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar3 == (long *)0x0) break;
    (**(code **)(*plVar3 + 0x1f0))
              (plVar3,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar7 * 8 + 0x20),
               *(undefined8 *)(*plVar3 + 0x1f8));
    lVar4 = *(long *)(__this_00 + 0x58);
    uVar7 = uVar7 + 1;
    if (lVar4 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar7) {
      if (plVar3 != (long *)0x0) {
        uVar9 = *(undefined8 *)(__this_00 + 0x38);
        uVar5 = (**(code **)(*plVar3 + 0x160))(plVar3,*(undefined8 *)(*plVar3 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar9,uVar5,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(__this_00 + 0x40),*(undefined4 *)(__this_00 + 0x60),0);
        if (pcRam0000000001adbe38 == (code *)0x0) {
          pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
        }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adbe38)();
        return;
      }
      break;
    }
  }
LAB_0097b758:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008db708  Scoutible.Game.CastleQuest.GameController$$QuestManager_OnTeleport
//   void Scoutible_Game_CastleQuest_GameController__QuestManager_OnTeleport (Scoutible_Game_CastleQuest_GameController_o* this, System_String_o* destinationScene, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_GameController__QuestManager_OnTeleport
               (long this,long destinationScene,long method)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  if ((bRam0000000001ad7132 & 1) == 0) {
    func_0x00876ab4(0x248d);
    bRam0000000001ad7132 = 1;
  }
  uVar1 = _STR_;
  if ((bRam0000000001ad7175 & 1) == 0) {
    func_0x00876ab4(0x2a3);
    bRam0000000001ad7175 = 1;
  }
  lVar2 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad717f & 1) == 0) {
    func_0x00876ab4(0x2a2);
    bRam0000000001ad717f = 1;
  }
  uVar3 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar2 + 0x48),0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  *(long *)(lVar2 + 0x48) = destinationScene;
  *(undefined8 *)(lVar2 + 0x50) = uVar1;
  *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(lVar2 + 0x40);
  if (*(long *)(lVar2 + 0x30) != 0) {
    UnityEngine_Events_UnityEvent_GameCharacter___Invoke
              (*(long *)(lVar2 + 0x30),destinationScene,
               _Method_UnityEngine_Events_UnityEvent_string__Invoke__);
    if ((*(long *)(lVar2 + 0x18) != 0) &&
       (lVar4 = UnityEngine_Component__get_gameObject(*(long *)(lVar2 + 0x18),0), lVar4 != 0)) {
      UnityEngine_GameObject__SetActive(lVar4,1,0);
      plVar6 = *(long **)(lVar2 + 0x18);
      lVar4 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar4,lVar2,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__,
                 0);
      lVar5 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar5,lVar2,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__,0)
      ;
      if (plVar6 != (long *)0x0) {
        plVar6[0x16] = destinationScene;
        plVar6[0x17] = lVar4;
        plVar6[0x18] = lVar5;
        (**(code **)(*plVar6 + 0x2e0))(0,plVar6,0,*(undefined8 *)(*plVar6 + 0x2e8),lVar5,0);
                    /* WARNING: Could not recover jumptable at 0x009ebfc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008db758  Scoutible.Game.CastleQuest.GameController$$DialogueManager_OnLostDaggerChanged
//   void Scoutible_Game_CastleQuest_GameController__DialogueManager_OnLostDaggerChanged (Scoutible_Game_CastleQuest_GameController_o* __this, PixelCrushers_DialogueSystem_LuaWatchItem_o* watcher, PixelCrushers_DialogueSystem_Lua_Result_o newValue, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Game_CastleQuest_GameController__DialogueManager_OnLostDaggerChanged
               (long this,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  long *plVar2;
  long __this;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = param_3;
  uStack_28 = param_4;
  if ((bRam0000000001ad7133 & 1) == 0) {
    func_0x00876ab4(0x2480);
    bRam0000000001ad7133 = 1;
  }
  uVar1 = func_0x00b417d0(&uStack_30,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  plVar2 = *(long **)(this + 0x40) /*_itemDisplayDagger*/;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
    __this = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (__this != 0) {
      Scoutible_Engine_Audio_SoundManager__PlayOneshot
                (__this,_STR_CastleQuest_Audio_DaggerEquip,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008db7f4  Scoutible.Game.CastleQuest.GameController$$ExitButton_OnClick
//   void Scoutible_Game_CastleQuest_GameController__ExitButton_OnClick (Scoutible_Game_CastleQuest_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_GameController__ExitButton_OnClick(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  long __this_00;
  undefined1 auVar3 [16];
  
  auVar3._8_8_ = method;
  auVar3._0_8_ = this;
  if ((bRam0000000001ad7135 & 1) == 0) {
    auVar3 = func_0x00876ab4(0x2481);
    bRam0000000001ad7135 = 1;
  }
  lVar2 = auVar3._0_8_;
  if (cRam0000000001ad723f == '\0') {
    lVar2 = func_0x00876ab4(0x1ece,auVar3._8_8_);
    cRam0000000001ad723f = '\x01';
  }
  __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  lVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(lVar2);
  if (__this_00 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent
              (__this_00,_STR_interact_ui,lVar2,_STR_button_module_exit,0,0);
    if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    Scoutible_Game_Common_Net_AnalyticsWrapper__LogModuleEvent
              (_STR_Game_Module_Abort,_STR_CastleQuest,0);
    lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (lVar2 != 0) {
      Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar2,_STR_click,0,0);
      if ((bRam0000000001ad712a & 1) == 0) {
        func_0x00876ab4(0x2487);
        bRam0000000001ad712a = 1;
      }
      if (*(long *)(this + 0x30) /*_exitButton*/ != 0) {
        lVar2 = *(long *)(*(long *)(this + 0x30) /*_exitButton*/ + 0xf8);
        uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar1,this,
                   _Method_Scoutible_Game_CastleQuest_GameController_ExitButton_OnClick__,0);
        if (lVar2 != 0) {
          UnityEngine_Events_UnityEvent__RemoveListener(lVar2,uVar1,0);
          uVar1 = func_0x00876b7c(_PixelCrushers_DialogueSystem_LuaChangedDelegate_TypeInfo);
          PixelCrushers_DialogueSystem_LuaChangedDelegate___ctor
                    (uVar1,this,
                     _Method_Scoutible_Game_CastleQuest_GameController_DialogueManager_OnLostDaggerChanged__
                     ,0);
          if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1)
               != 0) &&
             (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          PixelCrushers_DialogueSystem_DialogueManager__RemoveLuaObserver
                    (_STR_Variable__LostDagger__,1,uVar1,0);
          if (*(long *)(this + 0x28) /*_questManager*/ != 0) {
            Quest_QuestManager__ClearQuestStates(*(long *)(this + 0x28) /*_questManager*/,0);
            if (*(long *)(this + 0x50) /*_player*/ != 0) {
              Player__Unload(*(long *)(this + 0x50) /*_player*/,0);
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
                    if (**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0
                       ) {
                      uVar1 = UnityEngine_Component__get_gameObject
                                        (**(long **)(
                                                  _Scoutible_Game_CastleQuest_GameController_TypeInfo
                                                  + 0xb8),0);
                      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                        func_0x00876b60(_UnityEngine_Object_TypeInfo);
                      }
                      UnityEngine_Object__Destroy(uVar1,0);
                      **(undefined8 **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8)
                           = 0;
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
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008db90c  Scoutible.Game.CastleQuest.GameController$$Initialize
//   void Scoutible_Game_CastleQuest_GameController__Initialize (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_GameController__Initialize(long method)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  if ((bRam0000000001ad7136 & 1) == 0) {
    func_0x00876ab4(0x247b);
    bRam0000000001ad7136 = 1;
  }
  lVar1 = _STR_CastleQuest_Prefabs_GameController;
  lVar3 = _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_GameController___;
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(lVar1,0,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar3 = (**(code **)**(undefined8 **)(lVar3 + 0x30))(lVar1,1);
  return lVar3;
}



// 008db910  Scoutible.Game.CastleQuest.GameController$$Create
//   Scoutible_Game_CastleQuest_GameController_o* Scoutible_Game_CastleQuest_GameController__Create (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_GameController__Create(long method)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  if ((bRam0000000001ad7136 & 1) == 0) {
    func_0x00876ab4(0x247b);
    bRam0000000001ad7136 = 1;
  }
  lVar1 = _STR_CastleQuest_Prefabs_GameController;
  lVar3 = _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_GameController___;
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(lVar1,0,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar3 = (**(code **)**(undefined8 **)(lVar3 + 0x30))(lVar1,1);
  return lVar3;
}



// 008db968  Scoutible.Game.CastleQuest.GameController$$.ctor
//   void Scoutible_Game_CastleQuest_GameController___ctor (Scoutible_Game_CastleQuest_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_GameController___ctor(long this,long method)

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



