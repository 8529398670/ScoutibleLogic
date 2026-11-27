// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Quest.QuestManager

// 00b23ca8  Quest.QuestManager$$get_canShowUI
//   bool Quest_QuestManager__get_canShowUI (Quest_QuestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Quest_QuestManager__get_canShowUI(long this,long method)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long extraout_x1;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  if ((bRam0000000001ad8869 & 1) == 0) {
    func_0x00876ab4(0x3a11);
    bRam0000000001ad8869 = 1;
    method = extraout_x1;
  }
  if (((*(char *)(this + 0x61) /*_inConversation*/ == '\0') && (*(char *)(this + 0x62) /*_changingScenes*/ == '\0')) &&
     (*(char *)(this + 0x60) /*_inMenu*/ == '\0')) {
    if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
    }
    bVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_isLoggedIn(0);
    if (bVar1) {
      lVar2 = *(long *)(this + 0x28) /*_uiVisibleScenes*/;
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar6 = *(long *)(this + 0x48) /*_currentSceneName*/;
      if (lVar6 == 0) {
        if (0 < *(int *)(lVar2 + 0x18)) {
          lVar6 = *(long *)(lVar2 + 0x10);
          if (lVar6 == 0) {
LAB_0127c644:
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar7 = 0;
          do {
            if (*(uint *)(lVar6 + 0x18) <= (uint)lVar7) goto LAB_0127c648;
            if (*(long *)(lVar6 + 0x20 + lVar7 * 8) == 0) {
              return true;
            }
            lVar7 = lVar7 + 1;
          } while ((int)lVar7 < *(int *)(lVar2 + 0x18));
        }
      }
      else {
        plVar3 = (long *)(*(code *)**(undefined8 **)
                                     (*(long *)(*(long *)(
                                                  _Method_System_Collections_Generic_List_string__Contains__
                                                  + 0x18) + 0xc0) + 0x88))();
        if (0 < *(int *)(lVar2 + 0x18)) {
          uVar8 = 0;
          do {
            lVar7 = *(long *)(lVar2 + 0x10);
            if (lVar7 == 0) goto LAB_0127c644;
            if (*(uint *)(lVar7 + 0x18) <= uVar8) {
LAB_0127c648:
              uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
              FUN_00876b50(uVar5,0);
            }
            if (plVar3 == (long *)0x0) goto LAB_0127c644;
            uVar4 = (**(code **)(*plVar3 + 0x1b0))
                              (plVar3,*(undefined8 *)(lVar7 + uVar8 * 8 + 0x20),lVar6,
                               *(undefined8 *)(*plVar3 + 0x1b8));
            if ((uVar4 & 1) != 0) {
              return true;
            }
            uVar8 = uVar8 + 1;
          } while ((long)uVar8 < (long)*(int *)(lVar2 + 0x18));
        }
      }
      return false;
    }
  }
  return false;
}



// 00b23d58  Quest.QuestManager$$Start
//   void Quest_QuestManager__Start (Quest_QuestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__Start(long this,long method)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  ulong extraout_x1;
  undefined1 auVar4 [16];
  
  if ((bRam0000000001ad886a & 1) == 0) {
    func_0x00876ab4(0x3a0f);
    bRam0000000001ad886a = 1;
    method = extraout_x1;
  }
  plVar1 = *(long **)(this + 0x18) /*_questPanel*/;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = method;
  auVar4 = auVar4 << 0x40;
  if (plVar1 != (long *)0x0) {
    lVar2 = (**(code **)(*plVar1 + 0x1a0))(plVar1,*(undefined8 *)(*plVar1 + 0x1a8));
    uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    auVar4 = UnityEngine_Events_UnityAction___ctor
                       (uVar3,this,_Method_Quest_QuestManager_QuestPanel_OnInactive__,0);
    if (lVar2 != 0) {
      auVar4 = UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar3,0);
      if ((*(long *)(this + 0x18) /*_questPanel*/ != 0) &&
         (lVar2 = *(long *)(*(long *)(this + 0x18) /*_questPanel*/ + 0xa0), lVar2 != 0)) {
        lVar2 = *(long *)(lVar2 + 0xf8);
        uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        auVar4 = UnityEngine_Events_UnityAction___ctor
                           (uVar3,this,_Method_Quest_QuestManager_TravelButton_OnClick__,0);
        if (lVar2 != 0) {
          uVar3 = UnityEngine_Events_UnityEvent__GetDelegate(uVar3,uVar3,0);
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
                    (*(long *)(lVar2 + 0x18),uVar3,
                     _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
          *(undefined1 *)(lVar2 + 0x28) = 1;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar4._0_8_,auVar4._8_8_);
}



// 00b23e48  Quest.QuestManager$$GetAllQuests
//   System_Collections_Generic_List_string__o* Quest_QuestManager__GetAllQuests (Quest_QuestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Quest_QuestManager__GetAllQuests(long this,long method)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long extraout_x1;
  long lVar8;
  
  if ((bRam0000000001ad886b & 1) == 0) {
    func_0x00876ab4(0x3a09);
    bRam0000000001ad886b = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo,method);
  }
  lVar4 = PixelCrushers_DialogueSystem_DialogueManager__get_MasterDatabase(0);
  if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x48), lVar4 == 0)) {
LAB_00b23f68:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = *(undefined4 *)(lVar4 + 0x18);
  lVar5 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (lVar5,uVar1,_Method_System_Collections_Generic_List_string___ctor__);
  uVar2 = *(uint *)(lVar4 + 0x18);
  if (0 < (int)uVar2) {
    lVar8 = 0;
    uVar3 = uVar2;
    while( true ) {
      if (uVar3 <= (uint)lVar8) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar6 = *(long *)(*(long *)(lVar4 + 0x10) + lVar8 * 8 + 0x20);
      if ((lVar6 == 0) ||
         (uVar7 = PixelCrushers_DialogueSystem_Asset__get_Name(lVar6,0), lVar5 == 0))
      goto LAB_00b23f68;
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (lVar5,uVar7,_Method_System_Collections_Generic_List_string__Add__);
      if ((int)uVar2 <= (int)((uint)lVar8 + 1)) break;
      uVar3 = *(uint *)(lVar4 + 0x18);
      lVar8 = lVar8 + 1;
    }
  }
  return lVar5;
}



// 00b23f6c  Quest.QuestManager$$GetPrimaryQuests
//   System_Collections_Generic_List_string__o* Quest_QuestManager__GetPrimaryQuests (Quest_QuestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Quest_QuestManager__GetPrimaryQuests(long this,long method)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  int iVar6;
  undefined1 auVar7 [16];
  
  auVar7._8_8_ = method;
  auVar7._0_8_ = this;
  if ((bRam0000000001ad886c & 1) == 0) {
    auVar7 = func_0x00876ab4(0x3a0b);
    bRam0000000001ad886c = 1;
  }
  lVar2 = Quest_QuestManager__GetAllQuests(auVar7._0_8_,auVar7._8_8_);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = *(uint *)(lVar2 + 0x18);
  if (-1 < (int)(uVar1 - 1)) {
    uVar4 = (ulong)(int)(uVar1 - 1);
    iVar6 = uVar1 - 2;
    while( true ) {
      if (uVar1 <= uVar4) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar5 = *(undefined8 *)(*(long *)(lVar2 + 0x10) + uVar4 * 8 + 0x20);
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar3 = PixelCrushers_DialogueSystem_QuestLog__IsQuestTrackingAvailable(uVar5,0);
      if ((uVar3 & 1) == 0) {
        System_Collections_Generic_List_StencilMaterial_MatEntry___RemoveAt
                  (lVar2,uVar4 & 0xffffffff,
                   _Method_System_Collections_Generic_List_string__RemoveAt__);
      }
      if (iVar6 < 0) break;
      uVar1 = *(uint *)(lVar2 + 0x18);
      uVar4 = uVar4 - 1;
      iVar6 = iVar6 + -1;
    }
  }
  return lVar2;
}



// 00b24058  Quest.QuestManager$$ClearQuestStates
//   void Quest_QuestManager__ClearQuestStates (Quest_QuestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__ClearQuestStates(long this,long method)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  auVar6._8_8_ = method;
  auVar6._0_8_ = this;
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
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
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



// 00b24128  Quest.QuestManager$$RefreshActiveQuest
//   void Quest_QuestManager__RefreshActiveQuest (Quest_QuestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__RefreshActiveQuest(long this,long method)

{
  bool bVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_x1;
  long in_x2;
  long lVar5;
  long in_x3;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  long questName;
  undefined1 auVar9 [16];
  undefined1 auStack_48 [8];
  
  if ((bRam0000000001ad886e & 1) == 0) {
    func_0x00876ab4(0x3a0c);
    bRam0000000001ad886e = 1;
  }
  uVar2 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x40) /*_activeQuest*/,0);
  if ((uVar2 & 1) == 0) {
    uVar8 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(uVar8,0);
    if ((uVar2 & 1) == 0) goto LAB_00b241fc;
    auVar9 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x50) /*_targetSceneName*/,0);
    lVar4 = auVar9._8_8_;
    if ((((auVar9._0_8_ & 1) == 0) &&
        (auVar9 = System_String__op_Equality
                            (*(undefined8 *)(this + 0x50) /*_targetSceneName*/,*(undefined8 *)(this + 0x48) /*_currentSceneName*/,0),
        lVar4 = auVar9._8_8_, (auVar9._0_8_ & 1) != 0)) &&
       (auVar9 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x58) /*_targetObjectName*/,0),
       lVar4 = auVar9._8_8_, (auVar9._0_8_ & 1) != 0)) {
      uVar8 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
      if ((bRam0000000001ad8874 & 1) == 0) {
        func_0x00876ab4(0x3a06);
        bRam0000000001ad8874 = 1;
      }
      uVar3 = System_String__Concat(_STR_Complete_Primary_Quest__,uVar8,0);
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Debug_TypeInfo);
      }
      UnityEngine_Debug__Log(uVar3,0);
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      PixelCrushers_DialogueSystem_QuestLog__CompleteQuest(uVar8,0);
      uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(uVar8,0);
      if (((uVar2 & 1) != 0) &&
         (uVar2 = System_String__op_Equality(*(undefined8 *)(this + 0x40) /*_activeQuest*/,uVar8,0),
         (uVar2 & 1) != 0)) {
        uVar8 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
        if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar5 = 0;
        PixelCrushers_DialogueSystem_DialogueLua__GetQuestField(uVar8,_STR_NextQuest);
        lVar4 = func_0x00b417cc(auStack_48 + 8,0);
        plVar7 = *(long **)(this + 0x18) /*_questPanel*/;
        if (plVar7 == (long *)0x0) {
LAB_00b244a0:
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar2 = (**(code **)(*plVar7 + 0x1b0))(plVar7,*(undefined8 *)(*plVar7 + 0x1b8));
        if ((uVar2 & 1) != 0) {
          if (*(long *)(this + 0x18) /*_questPanel*/ == 0) goto LAB_00b244a0;
          UI_QuestPanel__ShowQuestComplete(*(long *)(this + 0x18) /*_questPanel*/,0);
        }
        *(undefined8 *)(this + 0x40) /*_activeQuest*/ = 0;
        *(undefined8 *)(this + 0x50) /*_targetSceneName*/ = 0;
        *(undefined8 *)(this + 0x58) /*_targetObjectName*/ = 0;
        auVar9 = System_String__IsNullOrEmpty(lVar4,0);
        if ((auVar9._0_8_ & 1) == 0) {
          Quest_QuestManager__BeginPrimaryQuest(this,lVar4,lVar5);
        }
        else {
          Quest_QuestManager__RefreshActiveQuest(this,auVar9._8_8_);
        }
      }
      return;
    }
  }
  else {
LAB_00b241fc:
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    auVar9 = PixelCrushers_DialogueSystem_QuestLog__GetAllQuests(0);
    lVar4 = auVar9._8_8_;
    lVar5 = auVar9._0_8_;
    *(undefined8 *)(this + 0x40) /*_activeQuest*/ = 0;
    *(undefined8 *)(this + 0x50) /*_targetSceneName*/ = 0;
    *(undefined8 *)(this + 0x58) /*_targetObjectName*/ = 0;
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar6 = (int)*(ulong *)(lVar5 + 0x18);
    if (0 < iVar6) {
      if ((*(ulong *)(lVar5 + 0x18) & 0xffffffff) != 0) {
        uVar2 = 0;
        do {
          questName = *(long *)(lVar5 + 0x20 + uVar2 * 8);
          if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0)
             && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          auVar9 = PixelCrushers_DialogueSystem_QuestLog__IsQuestTrackingAvailable(questName,0);
          lVar4 = auVar9._8_8_;
          if ((auVar9._0_8_ & 1) != 0) {
            if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0)
               && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            auVar9 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(questName,0);
            lVar4 = auVar9._8_8_;
            if ((auVar9._0_8_ & 1) != 0) {
              Quest_QuestManager__SetActiveQuest(this,questName,in_x2);
              lVar4 = extraout_x1;
              goto LAB_00b242d8;
            }
          }
          uVar2 = uVar2 + 1;
          if ((long)iVar6 <= (long)uVar2) goto LAB_00b242d8;
        } while (uVar2 < *(uint *)(lVar5 + 0x18));
      }
      uVar8 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar8,0);
    }
  }
LAB_00b242d8:
  Quest_QuestManager__RefreshQuestUI(this,lVar4);
  auVar9 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x40) /*_activeQuest*/,0);
  if (((auVar9._0_8_ & 1) == 0) &&
     (bVar1 = Quest_QuestManager__get_canShowUI(this,auVar9._8_8_), bVar1)) {
    Quest_QuestManager__GetCompassProperties
              (this,(long)(auStack_48 + 0x30),(long)(auStack_48 + 0x20),in_x3);
    if (*(long *)(this + 0x20) /*_compass*/ == 0) {
LAB_00b24698:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Quest_QuestCompass__Init(*(long *)(this + 0x20) /*_compass*/,0,0,in_x3);
  }
  else {
    plVar7 = *(long **)(this + 0x20) /*_compass*/;
    if (plVar7 == (long *)0x0) goto LAB_00b24698;
    plVar7[0x17] = 0;
    plVar7[0x18] = 0;
    (**(code **)(*plVar7 + 0x210))(plVar7,*(undefined8 *)(*plVar7 + 0x218));
  }
  return;
}



// 00b24300  Quest.QuestManager$$CompletePrimaryQuest
//   void Quest_QuestManager__CompletePrimaryQuest (Quest_QuestManager_o* this, System_String_o* questName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__CompletePrimaryQuest(long this,long questName,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long questName_00;
  long method_00;
  long *plVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_40 [16];
  
  if ((bRam0000000001ad8874 & 1) == 0) {
    func_0x00876ab4(0x3a06);
    bRam0000000001ad8874 = 1;
  }
  auStack_40._0_8_ = 0;
  auStack_40._8_8_ = 0;
  uVar1 = System_String__Concat(_STR_Complete_Primary_Quest__,questName,0);
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Debug_TypeInfo);
  }
  UnityEngine_Debug__Log(uVar1,0);
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  PixelCrushers_DialogueSystem_QuestLog__CompleteQuest(questName,0);
  uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(questName,0);
  if (((uVar2 & 1) != 0) &&
     (uVar2 = System_String__op_Equality(*(undefined8 *)(this + 0x40) /*_activeQuest*/,questName,0),
     (uVar2 & 1) != 0)) {
    uVar1 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
    if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    method_00 = 0;
    auStack_40 = PixelCrushers_DialogueSystem_DialogueLua__GetQuestField(uVar1,_STR_NextQuest);
    questName_00 = func_0x00b417cc(auStack_40,0);
    plVar3 = *(long **)(this + 0x18) /*_questPanel*/;
    if (plVar3 == (long *)0x0) {
LAB_00b244a0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar2 = (**(code **)(*plVar3 + 0x1b0))(plVar3,*(undefined8 *)(*plVar3 + 0x1b8));
    if ((uVar2 & 1) != 0) {
      if (*(long *)(this + 0x18) /*_questPanel*/ == 0) goto LAB_00b244a0;
      UI_QuestPanel__ShowQuestComplete(*(long *)(this + 0x18) /*_questPanel*/,0);
    }
    *(undefined8 *)(this + 0x40) /*_activeQuest*/ = 0;
    *(undefined8 *)(this + 0x50) /*_targetSceneName*/ = 0;
    *(undefined8 *)(this + 0x58) /*_targetObjectName*/ = 0;
    auVar4 = System_String__IsNullOrEmpty(questName_00,0);
    if ((auVar4._0_8_ & 1) == 0) {
      Quest_QuestManager__BeginPrimaryQuest(this,questName_00,method_00);
    }
    else {
      Quest_QuestManager__RefreshActiveQuest(this,auVar4._8_8_);
    }
  }
  return;
}



// 00b244a4  Quest.QuestManager$$RefreshQuestUI
//   void Quest_QuestManager__RefreshQuestUI (Quest_QuestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__RefreshQuestUI(long this,long method)

{
  bool bVar1;
  byte bVar2;
  ulong uVar3;
  long taskText;
  long *plVar4;
  code *pcVar5;
  undefined8 uVar6;
  long questID;
  long __this_00;
  undefined1 auVar7 [16];
  undefined1 auStack_40 [16];
  
  if ((bRam0000000001ad886f & 1) == 0) {
    func_0x00876ab4(0x3a0d);
    bRam0000000001ad886f = 1;
  }
  auStack_40._0_8_ = 0;
  auStack_40._8_8_ = 0;
  auVar7 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x40) /*_activeQuest*/,0);
  if (((auVar7._0_8_ & 1) == 0) &&
     (bVar1 = Quest_QuestManager__get_canShowUI(this,auVar7._8_8_), bVar1)) {
    uVar3 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x50) /*_targetSceneName*/,0);
    if (((uVar3 & 1) == 0) &&
       (uVar3 = System_String__op_Inequality
                          (*(undefined8 *)(this + 0x50) /*_targetSceneName*/,*(undefined8 *)(this + 0x48) /*_currentSceneName*/,0),
       (uVar3 & 1) != 0)) {
      uVar6 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      auStack_40 = PixelCrushers_DialogueSystem_DialogueLua__GetQuestField(uVar6,_STR_Teleport,0);
      bVar2 = func_0x00b417d0(auStack_40,0);
    }
    else {
      bVar2 = 0;
    }
    __this_00 = *(long *)(this + 0x18) /*_questPanel*/;
    questID = *(long *)(this + 0x40) /*_activeQuest*/;
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    taskText = PixelCrushers_DialogueSystem_QuestLog__GetQuestDescription(questID,0);
    if (__this_00 != 0) {
      UI_QuestPanel__Init(__this_00,questID,taskText,(bool)(bVar2 & 1),0);
      plVar4 = *(long **)(this + 0x18) /*_questPanel*/;
      if (plVar4 != (long *)0x0) {
        pcVar5 = *(code **)(*plVar4 + 0x200);
        uVar6 = *(undefined8 *)(*plVar4 + 0x208);
        goto LAB_00b245f4;
      }
    }
  }
  else {
    plVar4 = *(long **)(this + 0x18) /*_questPanel*/;
    if (plVar4 != (long *)0x0) {
      pcVar5 = *(code **)(*plVar4 + 0x210);
      uVar6 = *(undefined8 *)(*plVar4 + 0x218);
LAB_00b245f4:
      (*pcVar5)(plVar4,uVar6);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b24610  Quest.QuestManager$$RefreshCompass
//   void Quest_QuestManager__RefreshCompass (Quest_QuestManager_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__RefreshCompass(long this,long method)

{
  bool bVar1;
  long *plVar2;
  long in_x3;
  undefined1 auVar3 [16];
  long lStack_28;
  long lStack_18;
  
  lStack_28 = 0;
  lStack_18 = 0;
  auVar3 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x40) /*_activeQuest*/,0);
  if (((auVar3._0_8_ & 1) == 0) &&
     (bVar1 = Quest_QuestManager__get_canShowUI(this,auVar3._8_8_), bVar1)) {
    Quest_QuestManager__GetCompassProperties(this,(long)&lStack_18,(long)&lStack_28,in_x3);
    if (*(long *)(this + 0x20) /*_compass*/ == 0) {
LAB_00b24698:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Quest_QuestCompass__Init(*(long *)(this + 0x20) /*_compass*/,lStack_18,lStack_28,in_x3);
  }
  else {
    plVar2 = *(long **)(this + 0x20) /*_compass*/;
    if (plVar2 == (long *)0x0) goto LAB_00b24698;
    plVar2[0x17] = 0;
    plVar2[0x18] = 0;
    (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
  }
  return;
}



// 00b2469c  Quest.QuestManager$$ClearActiveQuest
//   void Quest_QuestManager__ClearActiveQuest (Quest_QuestManager_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__ClearActiveQuest(long this,long method)

{
  *(undefined8 *)(this + 0x40) /*_activeQuest*/ = 0;
  *(undefined8 *)(this + 0x50) /*_targetSceneName*/ = 0;
  *(undefined8 *)(this + 0x58) /*_targetObjectName*/ = 0;
  return;
}



// 00b246a8  Quest.QuestManager$$SetActiveQuest
//   void Quest_QuestManager__SetActiveQuest (Quest_QuestManager_o* this, System_String_o* questName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__SetActiveQuest(long this,long questName,long method)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auStack_40 [16];
  
  if ((bRam0000000001ad8877 & 1) == 0) {
    func_0x00876ab4(0x3a0e);
    bRam0000000001ad8877 = 1;
  }
  auStack_40._0_8_ = 0;
  auStack_40._8_8_ = 0;
  *(long *)(this + 0x40) /*_activeQuest*/ = questName;
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  auStack_40 = PixelCrushers_DialogueSystem_DialogueLua__GetQuestField(questName,_STR_Location,0);
  uVar1 = func_0x00b417cc(auStack_40,0);
  *(undefined8 *)(this + 0x50) /*_targetSceneName*/ = uVar1;
  auVar2 = PixelCrushers_DialogueSystem_DialogueLua__GetQuestField
                     (*(undefined8 *)(this + 0x40) /*_activeQuest*/,_STR_Target,0);
  auStack_40 = auVar2;
  uVar1 = func_0x00b417cc(auStack_40,0);
  *(undefined8 *)(this + 0x58) /*_targetObjectName*/ = uVar1;
  return;
}



// 00b2477c  Quest.QuestManager$$GetCompassProperties
//   void Quest_QuestManager__GetCompassProperties (Quest_QuestManager_o* this, UnityEngine_GameObject_o** player, UnityEngine_GameObject_o** target, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__GetCompassProperties(long this,long player,long target,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  
  if ((bRam0000000001ad8870 & 1) == 0) {
    func_0x00876ab4(0x3a0a);
    bRam0000000001ad8870 = 1;
  }
  uVar1 = UnityEngine_GameObject__FindWithTag(_STR_Player,0);
  *(undefined8 *)player = uVar1;
  *(undefined8 *)target = 0;
  uVar2 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x50) /*_targetSceneName*/,0);
  if ((((uVar2 & 1) == 0) &&
      (uVar2 = System_String__op_Equality
                         (*(undefined8 *)(this + 0x50) /*_targetSceneName*/,*(undefined8 *)(this + 0x48) /*_currentSceneName*/,0),
      (uVar2 & 1) != 0)) &&
     (uVar2 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x58) /*_targetObjectName*/,0), (uVar2 & 1) == 0)) {
    lVar3 = UnityEngine_GameObject__FindGameObjectsWithTag(_STR_QuestLocation,0);
    if (lVar3 == 0) {
LAB_00b248ac:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar5 = (int)*(undefined8 *)(lVar3 + 0x18);
    if (0 < iVar5) {
      if (iVar5 != 0) {
        uVar6 = 0;
        do {
          plVar7 = (long *)(lVar3 + (long)(int)uVar6 * 8 + 0x20);
          lVar4 = *plVar7;
          if (lVar4 == 0) goto LAB_00b248ac;
          uVar1 = UnityEngine_Object__get_name(lVar4,0);
          uVar2 = System_String__op_Equality(uVar1,*(undefined8 *)(this + 0x58) /*_targetObjectName*/,0);
          if ((uVar2 & 1) != 0) {
            if (*(uint *)(lVar3 + 0x18) <= uVar6) break;
            *(long *)target = *plVar7;
          }
          uVar6 = uVar6 + 1;
          if (iVar5 <= (int)uVar6) {
            return;
          }
        } while (uVar6 < *(uint *)(lVar3 + 0x18));
      }
      uVar1 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar1,0);
    }
  }
  return;
}



// 00b248b0  Quest.QuestManager$$BeginQuest
//   void Quest_QuestManager__BeginQuest (Quest_QuestManager_o* this, System_String_o* questName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__BeginQuest(long this,long questName,long method)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long method_00;
  long lVar9;
  long in_x3;
  long lVar10;
  long lVar11;
  long lVar12;
  ushort uVar13;
  int *piVar14;
  code *pcVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined8 uStack_68;
  
  if ((bRam0000000001ad8871 & 1) == 0) {
    func_0x00876ab4(0x3a03);
    bRam0000000001ad8871 = 1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar6 = PixelCrushers_DialogueSystem_QuestLog__IsQuestTrackingAvailable(questName,0);
  if ((uVar6 & 1) == 0) {
    if ((bRam0000000001ad8875 & 1) == 0) {
      func_0x00876ab4(0x3a04);
      bRam0000000001ad8875 = 1;
    }
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if ((bRam0000000001ad746a & 1) == 0) {
      func_0x00876ab4(0x39ff,0);
      bRam0000000001ad746a = 1;
    }
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if ((bRam0000000001ad745d & 1) == 0) {
      func_0x00876ab4(0x39fb);
      bRam0000000001ad745d = 1;
    }
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar9 = PixelCrushers_DialogueSystem_QuestLog__StateToString(2);
    if ((bRam0000000001ad745e & 1) == 0) {
      func_0x00876ab4(0x39fc);
      bRam0000000001ad745e = 1;
    }
    uVar13 = *(ushort *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12e);
    if ((uVar13 >> 9 & 1) == 0) {
      uVar13 = 0;
    }
    else {
      if (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0) {
        func_0x00876b60();
        uVar13 = *(ushort *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12e);
      }
      uVar13 = uVar13 & 0x200;
    }
    lVar10 = *(long *)(*(long *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xb8) + 0x10);
    if (lVar10 == 0) {
      if ((uVar13 != 0) && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0))
      {
        func_0x00876b60();
      }
      if ((bRam0000000001ad745f & 1) == 0) {
        func_0x00876ab4(0x39cd);
        bRam0000000001ad745f = 1;
      }
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar6 = PixelCrushers_DialogueSystem_DialogueLua__DoesTableElementExist
                        (_STR_Quest,questName,0);
      if ((uVar6 & 1) != 0) {
        if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        PixelCrushers_DialogueSystem_DialogueLua__SetQuestField(questName,_STR_State,lVar9,0);
        if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        PixelCrushers_DialogueSystem_QuestLog__SendUpdateTracker();
        if ((bRam0000000001ad7461 & 1) == 0) {
          func_0x00876ab4(0x39e6);
          bRam0000000001ad7461 = 1;
        }
        if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) !=
             0) && (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar9 = PixelCrushers_DialogueSystem_DialogueManager__get_instance(0);
        uVar7 = _STR_OnQuestStateChange;
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if (pcRam0000000001adafb0 == (code *)0x0) {
          pcRam0000000001adafb0 =
               (code *)func_0x00876a68(&UNK_0146855e,_STR_OnQuestStateChange,questName,1);
        }
                    /* WARNING: Could not recover jumptable at 0x00ea2a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adafb0)(lVar9,uVar7,questName,1);
        return;
      }
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0x12f) >> 1 & 1) != 0)
         && (*(int *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar6 = PixelCrushers_DialogueSystem_DialogueDebug__get_logWarnings(0);
      if ((uVar6 & 1) == 0) {
        return;
      }
      uVar7 = System_String__Concat
                        (_STR_Dialogue_System__Quest__,questName,
                         _STR___doesn_t_exist__Can_t_set_state_to_,lVar9,0);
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
      plVar5 = (long *)UnityEngine_Debug__get_unityLogger();
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar9 = *plVar5;
      if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
        uVar6 = 0;
        piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == _UnityEngine_ILogger_TypeInfo) {
            puVar8 = (undefined8 *)(lVar9 + (ulong)(*piVar14 + 1) * 0x10 + 0x130);
            goto LAB_00ea4978;
          }
          uVar6 = uVar6 + 1;
          piVar14 = piVar14 + 4;
        } while (uVar6 < *(ushort *)(lVar9 + 0x126));
      }
      puVar8 = (undefined8 *)func_0x00828490(plVar5,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar8)(plVar5,2,uVar7,puVar8[1]);
      return;
    }
    if ((uVar13 != 0) && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
      lVar10 = *(long *)(*(long *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xb8) + 0x10);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
    uStack_68 = lVar10;
    lVar11 = *(long *)(lVar10 + 0x68);
    if (lVar11 == 0) {
      puVar8 = &uStack_68;
      lVar16 = 1;
    }
    else {
      lVar16 = *(long *)(lVar11 + 0x18);
      if (lVar16 == 0) {
        return;
      }
      puVar8 = (undefined8 *)(lVar11 + 0x20);
    }
    lVar11 = 0;
    do {
      lVar12 = puVar8[lVar11];
      plVar5 = *(long **)(lVar12 + 0x20);
      lVar2 = *(long *)(lVar12 + 0x28);
      pcVar15 = *(code **)(lVar12 + 0x10);
      if (*(short *)(lVar2 + 0x48) == -1) {
        func_0x00876b68(lVar2);
      }
      uVar6 = func_0x00876adc(lVar2);
      bVar1 = *(char *)(lVar2 + 0x4a) == '\x02';
      if ((uVar6 & 1) == 0) {
        if (bVar1) {
          if (plVar5 == (long *)0x0) {
            func_0x00876ad8(lVar2);
            uVar6 = func_0x00876d38();
            if ((uVar6 & 1) != 0) {
              (*pcVar15)(questName + -0x10,lVar9,lVar2);
            }
LAB_00a6c164:
            (*pcVar15)(questName,lVar9,lVar2);
          }
          else {
            if (((*(short *)(lVar2 + 0x48) == -1) || ((*(byte *)(*plVar5 + 0x111) & 1) != 0)) ||
               (*(long *)(lVar10 + 0x18) == 0)) goto LAB_00a6c004;
            uVar6 = func_0x00876ad4(lVar2);
            uVar4 = func_0x00876d20(lVar2);
            if ((uVar6 & 1) == 0) {
              uVar13 = *(ushort *)(lVar2 + 0x48);
              if ((uVar4 & 1) == 0) {
                lVar2 = *plVar5 + (ulong)uVar13 * 0x10;
                (**(code **)(lVar2 + 0x130))(plVar5,questName,lVar9,*(undefined8 *)(lVar2 + 0x138));
                goto LAB_00a6c174;
              }
              lVar2 = func_0x00876ad8(lVar2);
              lVar12 = *plVar5;
              if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
                uVar6 = 0;
                piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == lVar2) {
                    puVar3 = (undefined8 *)
                             (lVar12 + (ulong)(*piVar14 + (uint)uVar13) * 0x10 + 0x130);
                    goto LAB_00a6bfb4;
                  }
                  uVar6 = uVar6 + 1;
                  piVar14 = piVar14 + 4;
                } while (uVar6 < *(ushort *)(lVar12 + 0x126));
              }
              puVar3 = (undefined8 *)func_0x00828490(plVar5,lVar2,(ulong)uVar13);
LAB_00a6bfb4:
              pcVar15 = (code *)*puVar3;
              puVar3 = (undefined8 *)puVar3[1];
            }
            else {
              if ((uVar4 & 1) == 0) {
                uVar7 = *(undefined8 *)(*plVar5 + (ulong)*(ushort *)(lVar2 + 0x48) * 0x10 + 0x138);
              }
              else {
                lVar12 = *plVar5;
                if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
                  uVar6 = 0;
                  piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar14 + -2) == *(long *)(lVar2 + 0x18)) {
                      lVar12 = lVar12 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar2 + 0x48)) * 0x10 +
                               0x130;
                      goto LAB_00a6bf8c;
                    }
                    uVar6 = uVar6 + 1;
                    piVar14 = piVar14 + 4;
                  } while (uVar6 < *(ushort *)(lVar12 + 0x126));
                }
                lVar12 = func_0x00828490(plVar5);
LAB_00a6bf8c:
                uVar7 = *(undefined8 *)(lVar12 + 8);
              }
              puVar3 = (undefined8 *)func_0x00876b5c(uVar7,lVar2);
              pcVar15 = (code *)*puVar3;
            }
            (*pcVar15)(plVar5,questName,lVar9,puVar3);
          }
        }
        else {
          if ((*(short *)(lVar2 + 0x48) == -1) || (*(long *)(lVar10 + 0x18) == 0)) {
            if (plVar5 == (long *)0x0) {
              func_0x00876ad8(lVar2);
              uVar6 = func_0x00876d38();
              if ((uVar6 & 1) != 0) {
                (*pcVar15)(lVar9 + -0x10,lVar2);
              }
            }
            goto LAB_00a6c164;
          }
          uVar6 = func_0x00876ad4(lVar2);
          uVar4 = func_0x00876d20(lVar2);
          if ((uVar6 & 1) == 0) {
            uVar13 = *(ushort *)(lVar2 + 0x48);
            if ((uVar4 & 1) == 0) {
              lVar2 = *(long *)questName + (ulong)uVar13 * 0x10;
              (**(code **)(lVar2 + 0x130))(questName,lVar9,*(undefined8 *)(lVar2 + 0x138));
              goto LAB_00a6c174;
            }
            lVar2 = func_0x00876ad8(lVar2);
            lVar12 = *(long *)questName;
            if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
              uVar6 = 0;
              piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == lVar2) {
                  puVar3 = (undefined8 *)(lVar12 + (ulong)(*piVar14 + (uint)uVar13) * 0x10 + 0x130);
                  goto LAB_00a6bf48;
                }
                uVar6 = uVar6 + 1;
                piVar14 = piVar14 + 4;
              } while (uVar6 < *(ushort *)(lVar12 + 0x126));
            }
            puVar3 = (undefined8 *)func_0x00828490(questName,lVar2,(ulong)uVar13);
LAB_00a6bf48:
            pcVar15 = (code *)*puVar3;
            puVar3 = (undefined8 *)puVar3[1];
          }
          else {
            if ((uVar4 & 1) == 0) {
              uVar7 = *(undefined8 *)
                       (*(long *)questName + (ulong)*(ushort *)(lVar2 + 0x48) * 0x10 + 0x138);
            }
            else {
              lVar12 = *(long *)questName;
              if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
                uVar6 = 0;
                piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == *(long *)(lVar2 + 0x18)) {
                    lVar12 = lVar12 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar2 + 0x48)) * 0x10 +
                             0x130;
                    goto LAB_00a6bf20;
                  }
                  uVar6 = uVar6 + 1;
                  piVar14 = piVar14 + 4;
                } while (uVar6 < *(ushort *)(lVar12 + 0x126));
              }
              lVar12 = func_0x00828490(questName);
LAB_00a6bf20:
              uVar7 = *(undefined8 *)(lVar12 + 8);
            }
            puVar3 = (undefined8 *)func_0x00876b5c(uVar7,lVar2);
            pcVar15 = (code *)*puVar3;
          }
          (*pcVar15)(questName,lVar9,puVar3);
        }
      }
      else {
        if (bVar1) goto LAB_00a6c164;
LAB_00a6c004:
        (*pcVar15)(plVar5,questName,lVar9,lVar2);
      }
LAB_00a6c174:
      lVar11 = lVar11 + 1;
      if (lVar11 == lVar16) {
        return;
      }
    } while( true );
  }
  if ((bRam0000000001ad8873 & 1) == 0) {
    func_0x00876ab4(0x3a02);
    bRam0000000001ad8873 = 1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar6 = PixelCrushers_DialogueSystem_QuestLog__IsQuestUnassigned(questName,0);
  if ((uVar6 & 1) == 0) {
    return;
  }
  lVar9 = 0;
  uVar7 = System_String__Concat(_STR_Begin_Primary_Quest__,questName);
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Debug_TypeInfo);
  }
  UnityEngine_Debug__Log(uVar7,0);
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  PixelCrushers_DialogueSystem_QuestLog__StartQuest(questName,0);
  Quest_QuestManager__SetActiveQuest(this,questName,lVar9);
  Quest_QuestManager__RefreshQuestUI(this,method_00);
  auVar17 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x40) /*_activeQuest*/,0);
  if (((auVar17._0_8_ & 1) == 0) &&
     (bVar1 = Quest_QuestManager__get_canShowUI(this,auVar17._8_8_), bVar1)) {
    Quest_QuestManager__GetCompassProperties
              (this,(long)register0x00000008 + -0x18,(long)register0x00000008 + -0x28,in_x3);
    if (*(long *)(this + 0x20) /*_compass*/ == 0) {
LAB_00b24698:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Quest_QuestCompass__Init(*(long *)(this + 0x20) /*_compass*/,0,0,in_x3);
  }
  else {
    plVar5 = *(long **)(this + 0x20) /*_compass*/;
    if (plVar5 == (long *)0x0) goto LAB_00b24698;
    plVar5[0x17] = 0;
    plVar5[0x18] = 0;
    (**(code **)(*plVar5 + 0x210))(plVar5,*(undefined8 *)(*plVar5 + 0x218));
  }
  return;
}



// 00b24948  Quest.QuestManager$$BeginPrimaryQuest
//   void Quest_QuestManager__BeginPrimaryQuest (Quest_QuestManager_o* this, System_String_o* questName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__BeginPrimaryQuest(long this,long questName,long method)

{
  bool bVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  long method_00;
  long method_01;
  long in_x3;
  undefined1 auVar5 [16];
  undefined1 auStack_b0 [128];
  
  if ((bRam0000000001ad8873 & 1) == 0) {
    func_0x00876ab4(0x3a02);
    bRam0000000001ad8873 = 1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = PixelCrushers_DialogueSystem_QuestLog__IsQuestUnassigned(questName,0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  method_01 = 0;
  uVar4 = System_String__Concat(_STR_Begin_Primary_Quest__,questName);
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Debug_TypeInfo);
  }
  UnityEngine_Debug__Log(uVar4,0);
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  PixelCrushers_DialogueSystem_QuestLog__StartQuest(questName,0);
  Quest_QuestManager__SetActiveQuest(this,questName,method_01);
  Quest_QuestManager__RefreshQuestUI(this,method_00);
  auVar5 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x40) /*_activeQuest*/,0);
  if (((auVar5._0_8_ & 1) == 0) &&
     (bVar1 = Quest_QuestManager__get_canShowUI(this,auVar5._8_8_), bVar1)) {
    Quest_QuestManager__GetCompassProperties
              (this,(long)(auStack_b0 + 0x98),(long)(auStack_b0 + 0x88),in_x3);
    if (*(long *)(this + 0x20) /*_compass*/ == 0) {
LAB_00b24698:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Quest_QuestCompass__Init(*(long *)(this + 0x20) /*_compass*/,0,0,in_x3);
  }
  else {
    plVar2 = *(long **)(this + 0x20) /*_compass*/;
    if (plVar2 == (long *)0x0) goto LAB_00b24698;
    plVar2[0x17] = 0;
    plVar2[0x18] = 0;
    (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
  }
  return;
}



// 00b24a5c  Quest.QuestManager$$BeginSecondaryQuest
//   void Quest_QuestManager__BeginSecondaryQuest (Quest_QuestManager_o* this, System_String_o* questName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__BeginSecondaryQuest(long this,long questName,long method)

{
  long *plVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ushort uVar13;
  int *piVar14;
  code *pcVar15;
  long lVar16;
  long lStack_68;
  
  if ((bRam0000000001ad8875 & 1) == 0) {
    func_0x00876ab4(0x3a04);
    bRam0000000001ad8875 = 1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad746a & 1) == 0) {
    func_0x00876ab4(0x39ff,0);
    bRam0000000001ad746a = 1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad745d & 1) == 0) {
    func_0x00876ab4(0x39fb);
    bRam0000000001ad745d = 1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = PixelCrushers_DialogueSystem_QuestLog__StateToString(2);
  if ((bRam0000000001ad745e & 1) == 0) {
    func_0x00876ab4(0x39fc);
    bRam0000000001ad745e = 1;
  }
  uVar13 = *(ushort *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12e);
  if ((uVar13 >> 9 & 1) == 0) {
    uVar13 = 0;
  }
  else {
    if (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0) {
      func_0x00876b60();
      uVar13 = *(ushort *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12e);
    }
    uVar13 = uVar13 & 0x200;
  }
  lVar10 = *(long *)(*(long *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xb8) + 0x10);
  if (lVar10 == 0) {
    if ((uVar13 != 0) && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if ((bRam0000000001ad745f & 1) == 0) {
      func_0x00876ab4(0x39cd);
      bRam0000000001ad745f = 1;
    }
    if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar7 = PixelCrushers_DialogueSystem_DialogueLua__DoesTableElementExist(_STR_Quest,questName,0);
    if ((uVar7 & 1) != 0) {
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      PixelCrushers_DialogueSystem_DialogueLua__SetQuestField(questName,_STR_State,lVar3,0);
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      PixelCrushers_DialogueSystem_QuestLog__SendUpdateTracker();
      if ((bRam0000000001ad7461 & 1) == 0) {
        func_0x00876ab4(0x39e6);
        bRam0000000001ad7461 = 1;
      }
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0
          ) && (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar3 = PixelCrushers_DialogueSystem_DialogueManager__get_instance(0);
      uVar5 = _STR_OnQuestStateChange;
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (pcRam0000000001adafb0 == (code *)0x0) {
        pcRam0000000001adafb0 =
             (code *)func_0x00876a68(&UNK_0146855e,_STR_OnQuestStateChange,questName,1);
      }
                    /* WARNING: Could not recover jumptable at 0x00ea2a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adafb0)(lVar3,uVar5,questName,1);
      return;
    }
    if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar7 = PixelCrushers_DialogueSystem_DialogueDebug__get_logWarnings(0);
    if ((uVar7 & 1) == 0) {
      return;
    }
    uVar5 = System_String__Concat
                      (_STR_Dialogue_System__Quest__,questName,
                       _STR___doesn_t_exist__Can_t_set_state_to_,lVar3,0);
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
    plVar9 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar3 = *plVar9;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar7 = 0;
      piVar14 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar6 = (undefined8 *)(lVar3 + (ulong)(*piVar14 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar7 = uVar7 + 1;
        piVar14 = piVar14 + 4;
      } while (uVar7 < *(ushort *)(lVar3 + 0x126));
    }
    puVar6 = (undefined8 *)func_0x00828490(plVar9,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar6)(plVar9,2,uVar5,puVar6[1]);
    return;
  }
  if ((uVar13 != 0) && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    lVar10 = *(long *)(*(long *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xb8) + 0x10);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  lStack_68 = lVar10;
  lVar11 = *(long *)(lVar10 + 0x68);
  if (lVar11 == 0) {
    plVar9 = &lStack_68;
    lVar16 = 1;
  }
  else {
    lVar16 = *(long *)(lVar11 + 0x18);
    if (lVar16 == 0) {
      return;
    }
    plVar9 = (long *)(lVar11 + 0x20);
  }
  lVar11 = 0;
  do {
    lVar12 = plVar9[lVar11];
    plVar1 = *(long **)(lVar12 + 0x20);
    lVar4 = *(long *)(lVar12 + 0x28);
    pcVar15 = *(code **)(lVar12 + 0x10);
    if (*(short *)(lVar4 + 0x48) == -1) {
      func_0x00876b68(lVar4);
    }
    uVar7 = func_0x00876adc(lVar4);
    bVar2 = *(char *)(lVar4 + 0x4a) == '\x02';
    if ((uVar7 & 1) == 0) {
      if (bVar2) {
        if (plVar1 == (long *)0x0) {
          func_0x00876ad8(lVar4);
          uVar7 = func_0x00876d38();
          if ((uVar7 & 1) != 0) {
            (*pcVar15)(questName + -0x10,lVar3,lVar4);
          }
LAB_00a6c164:
          (*pcVar15)(questName,lVar3,lVar4);
        }
        else {
          if (((*(short *)(lVar4 + 0x48) == -1) || ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) ||
             (*(long *)(lVar10 + 0x18) == 0)) goto LAB_00a6c004;
          uVar7 = func_0x00876ad4(lVar4);
          uVar8 = func_0x00876d20(lVar4);
          if ((uVar7 & 1) == 0) {
            uVar13 = *(ushort *)(lVar4 + 0x48);
            if ((uVar8 & 1) == 0) {
              lVar4 = *plVar1 + (ulong)uVar13 * 0x10;
              (**(code **)(lVar4 + 0x130))(plVar1,questName,lVar3,*(undefined8 *)(lVar4 + 0x138));
              goto LAB_00a6c174;
            }
            lVar4 = func_0x00876ad8(lVar4);
            lVar12 = *plVar1;
            if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
              uVar7 = 0;
              piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == lVar4) {
                  puVar6 = (undefined8 *)(lVar12 + (ulong)(*piVar14 + (uint)uVar13) * 0x10 + 0x130);
                  goto LAB_00a6bfb4;
                }
                uVar7 = uVar7 + 1;
                piVar14 = piVar14 + 4;
              } while (uVar7 < *(ushort *)(lVar12 + 0x126));
            }
            puVar6 = (undefined8 *)func_0x00828490(plVar1,lVar4,(ulong)uVar13);
LAB_00a6bfb4:
            pcVar15 = (code *)*puVar6;
            puVar6 = (undefined8 *)puVar6[1];
          }
          else {
            if ((uVar8 & 1) == 0) {
              uVar5 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar4 + 0x48) * 0x10 + 0x138);
            }
            else {
              lVar12 = *plVar1;
              if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
                uVar7 = 0;
                piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == *(long *)(lVar4 + 0x18)) {
                    lVar12 = lVar12 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar4 + 0x48)) * 0x10 +
                             0x130;
                    goto LAB_00a6bf8c;
                  }
                  uVar7 = uVar7 + 1;
                  piVar14 = piVar14 + 4;
                } while (uVar7 < *(ushort *)(lVar12 + 0x126));
              }
              lVar12 = func_0x00828490(plVar1);
LAB_00a6bf8c:
              uVar5 = *(undefined8 *)(lVar12 + 8);
            }
            puVar6 = (undefined8 *)func_0x00876b5c(uVar5,lVar4);
            pcVar15 = (code *)*puVar6;
          }
          (*pcVar15)(plVar1,questName,lVar3,puVar6);
        }
      }
      else {
        if ((*(short *)(lVar4 + 0x48) == -1) || (*(long *)(lVar10 + 0x18) == 0)) {
          if (plVar1 == (long *)0x0) {
            func_0x00876ad8(lVar4);
            uVar7 = func_0x00876d38();
            if ((uVar7 & 1) != 0) {
              (*pcVar15)(lVar3 + -0x10,lVar4);
            }
          }
          goto LAB_00a6c164;
        }
        uVar7 = func_0x00876ad4(lVar4);
        uVar8 = func_0x00876d20(lVar4);
        if ((uVar7 & 1) == 0) {
          uVar13 = *(ushort *)(lVar4 + 0x48);
          if ((uVar8 & 1) == 0) {
            lVar4 = *(long *)questName + (ulong)uVar13 * 0x10;
            (**(code **)(lVar4 + 0x130))(questName,lVar3,*(undefined8 *)(lVar4 + 0x138));
            goto LAB_00a6c174;
          }
          lVar4 = func_0x00876ad8(lVar4);
          lVar12 = *(long *)questName;
          if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
            uVar7 = 0;
            piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == lVar4) {
                puVar6 = (undefined8 *)(lVar12 + (ulong)(*piVar14 + (uint)uVar13) * 0x10 + 0x130);
                goto LAB_00a6bf48;
              }
              uVar7 = uVar7 + 1;
              piVar14 = piVar14 + 4;
            } while (uVar7 < *(ushort *)(lVar12 + 0x126));
          }
          puVar6 = (undefined8 *)func_0x00828490(questName,lVar4,(ulong)uVar13);
LAB_00a6bf48:
          pcVar15 = (code *)*puVar6;
          puVar6 = (undefined8 *)puVar6[1];
        }
        else {
          if ((uVar8 & 1) == 0) {
            uVar5 = *(undefined8 *)
                     (*(long *)questName + (ulong)*(ushort *)(lVar4 + 0x48) * 0x10 + 0x138);
          }
          else {
            lVar12 = *(long *)questName;
            if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
              uVar7 = 0;
              piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == *(long *)(lVar4 + 0x18)) {
                  lVar12 = lVar12 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar4 + 0x48)) * 0x10 +
                           0x130;
                  goto LAB_00a6bf20;
                }
                uVar7 = uVar7 + 1;
                piVar14 = piVar14 + 4;
              } while (uVar7 < *(ushort *)(lVar12 + 0x126));
            }
            lVar12 = func_0x00828490(questName);
LAB_00a6bf20:
            uVar5 = *(undefined8 *)(lVar12 + 8);
          }
          puVar6 = (undefined8 *)func_0x00876b5c(uVar5,lVar4);
          pcVar15 = (code *)*puVar6;
        }
        (*pcVar15)(questName,lVar3,puVar6);
      }
    }
    else {
      if (bVar2) goto LAB_00a6c164;
LAB_00a6c004:
      (*pcVar15)(plVar1,questName,lVar3,lVar4);
    }
LAB_00a6c174:
    lVar11 = lVar11 + 1;
    if (lVar11 == lVar16) {
      return;
    }
  } while( true );
}



// 00b24ac4  Quest.QuestManager$$CompleteQuest
//   void Quest_QuestManager__CompleteQuest (Quest_QuestManager_o* this, System_String_o* questName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__CompleteQuest(long this,long questName,long method)

{
  long *__this_00;
  ulong uVar1;
  long lVar2;
  long method_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam0000000001ad8872 & 1) == 0) {
    func_0x00876ab4(0x3a07);
    bRam0000000001ad8872 = 1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = PixelCrushers_DialogueSystem_QuestLog__IsQuestTrackingAvailable(questName,0);
  if ((uVar1 & 1) == 0) {
    Quest_QuestManager__CompleteSecondaryQuest(uVar1,questName,method);
  }
  else {
    Quest_QuestManager__CompletePrimaryQuest(this,questName,method);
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



// 00b24b9c  Quest.QuestManager$$CompleteSecondaryQuest
//   void Quest_QuestManager__CompleteSecondaryQuest (Quest_QuestManager_o* this, System_String_o* questName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__CompleteSecondaryQuest(long this,long questName,long method)

{
  long *plVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ushort uVar13;
  int *piVar14;
  code *pcVar15;
  long lVar16;
  long lStack_68;
  
  if ((bRam0000000001ad8876 & 1) == 0) {
    func_0x00876ab4(0x3a08);
    bRam0000000001ad8876 = 1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad746b & 1) == 0) {
    func_0x00876ab4(0x39c7,0);
    bRam0000000001ad746b = 1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad745d & 1) == 0) {
    func_0x00876ab4(0x39fb);
    bRam0000000001ad745d = 1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = PixelCrushers_DialogueSystem_QuestLog__StateToString(4);
  if ((bRam0000000001ad745e & 1) == 0) {
    func_0x00876ab4(0x39fc);
    bRam0000000001ad745e = 1;
  }
  uVar13 = *(ushort *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12e);
  if ((uVar13 >> 9 & 1) == 0) {
    uVar13 = 0;
  }
  else {
    if (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0) {
      func_0x00876b60();
      uVar13 = *(ushort *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12e);
    }
    uVar13 = uVar13 & 0x200;
  }
  lVar10 = *(long *)(*(long *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xb8) + 0x10);
  if (lVar10 == 0) {
    if ((uVar13 != 0) && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if ((bRam0000000001ad745f & 1) == 0) {
      func_0x00876ab4(0x39cd);
      bRam0000000001ad745f = 1;
    }
    if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar7 = PixelCrushers_DialogueSystem_DialogueLua__DoesTableElementExist(_STR_Quest,questName,0);
    if ((uVar7 & 1) != 0) {
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      PixelCrushers_DialogueSystem_DialogueLua__SetQuestField(questName,_STR_State,lVar3,0);
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      PixelCrushers_DialogueSystem_QuestLog__SendUpdateTracker();
      if ((bRam0000000001ad7461 & 1) == 0) {
        func_0x00876ab4(0x39e6);
        bRam0000000001ad7461 = 1;
      }
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0
          ) && (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar3 = PixelCrushers_DialogueSystem_DialogueManager__get_instance(0);
      uVar5 = _STR_OnQuestStateChange;
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (pcRam0000000001adafb0 == (code *)0x0) {
        pcRam0000000001adafb0 =
             (code *)func_0x00876a68(&UNK_0146855e,_STR_OnQuestStateChange,questName,1);
      }
                    /* WARNING: Could not recover jumptable at 0x00ea2a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adafb0)(lVar3,uVar5,questName,1);
      return;
    }
    if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar7 = PixelCrushers_DialogueSystem_DialogueDebug__get_logWarnings(0);
    if ((uVar7 & 1) == 0) {
      return;
    }
    uVar5 = System_String__Concat
                      (_STR_Dialogue_System__Quest__,questName,
                       _STR___doesn_t_exist__Can_t_set_state_to_,lVar3,0);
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
    plVar9 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar3 = *plVar9;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar7 = 0;
      piVar14 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar6 = (undefined8 *)(lVar3 + (ulong)(*piVar14 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar7 = uVar7 + 1;
        piVar14 = piVar14 + 4;
      } while (uVar7 < *(ushort *)(lVar3 + 0x126));
    }
    puVar6 = (undefined8 *)func_0x00828490(plVar9,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar6)(plVar9,2,uVar5,puVar6[1]);
    return;
  }
  if ((uVar13 != 0) && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    lVar10 = *(long *)(*(long *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xb8) + 0x10);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  lStack_68 = lVar10;
  lVar11 = *(long *)(lVar10 + 0x68);
  if (lVar11 == 0) {
    plVar9 = &lStack_68;
    lVar16 = 1;
  }
  else {
    lVar16 = *(long *)(lVar11 + 0x18);
    if (lVar16 == 0) {
      return;
    }
    plVar9 = (long *)(lVar11 + 0x20);
  }
  lVar11 = 0;
  do {
    lVar12 = plVar9[lVar11];
    plVar1 = *(long **)(lVar12 + 0x20);
    lVar4 = *(long *)(lVar12 + 0x28);
    pcVar15 = *(code **)(lVar12 + 0x10);
    if (*(short *)(lVar4 + 0x48) == -1) {
      func_0x00876b68(lVar4);
    }
    uVar7 = func_0x00876adc(lVar4);
    bVar2 = *(char *)(lVar4 + 0x4a) == '\x02';
    if ((uVar7 & 1) == 0) {
      if (bVar2) {
        if (plVar1 == (long *)0x0) {
          func_0x00876ad8(lVar4);
          uVar7 = func_0x00876d38();
          if ((uVar7 & 1) != 0) {
            (*pcVar15)(questName + -0x10,lVar3,lVar4);
          }
LAB_00a6c164:
          (*pcVar15)(questName,lVar3,lVar4);
        }
        else {
          if (((*(short *)(lVar4 + 0x48) == -1) || ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) ||
             (*(long *)(lVar10 + 0x18) == 0)) goto LAB_00a6c004;
          uVar7 = func_0x00876ad4(lVar4);
          uVar8 = func_0x00876d20(lVar4);
          if ((uVar7 & 1) == 0) {
            uVar13 = *(ushort *)(lVar4 + 0x48);
            if ((uVar8 & 1) == 0) {
              lVar4 = *plVar1 + (ulong)uVar13 * 0x10;
              (**(code **)(lVar4 + 0x130))(plVar1,questName,lVar3,*(undefined8 *)(lVar4 + 0x138));
              goto LAB_00a6c174;
            }
            lVar4 = func_0x00876ad8(lVar4);
            lVar12 = *plVar1;
            if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
              uVar7 = 0;
              piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == lVar4) {
                  puVar6 = (undefined8 *)(lVar12 + (ulong)(*piVar14 + (uint)uVar13) * 0x10 + 0x130);
                  goto LAB_00a6bfb4;
                }
                uVar7 = uVar7 + 1;
                piVar14 = piVar14 + 4;
              } while (uVar7 < *(ushort *)(lVar12 + 0x126));
            }
            puVar6 = (undefined8 *)func_0x00828490(plVar1,lVar4,(ulong)uVar13);
LAB_00a6bfb4:
            pcVar15 = (code *)*puVar6;
            puVar6 = (undefined8 *)puVar6[1];
          }
          else {
            if ((uVar8 & 1) == 0) {
              uVar5 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar4 + 0x48) * 0x10 + 0x138);
            }
            else {
              lVar12 = *plVar1;
              if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
                uVar7 = 0;
                piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == *(long *)(lVar4 + 0x18)) {
                    lVar12 = lVar12 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar4 + 0x48)) * 0x10 +
                             0x130;
                    goto LAB_00a6bf8c;
                  }
                  uVar7 = uVar7 + 1;
                  piVar14 = piVar14 + 4;
                } while (uVar7 < *(ushort *)(lVar12 + 0x126));
              }
              lVar12 = func_0x00828490(plVar1);
LAB_00a6bf8c:
              uVar5 = *(undefined8 *)(lVar12 + 8);
            }
            puVar6 = (undefined8 *)func_0x00876b5c(uVar5,lVar4);
            pcVar15 = (code *)*puVar6;
          }
          (*pcVar15)(plVar1,questName,lVar3,puVar6);
        }
      }
      else {
        if ((*(short *)(lVar4 + 0x48) == -1) || (*(long *)(lVar10 + 0x18) == 0)) {
          if (plVar1 == (long *)0x0) {
            func_0x00876ad8(lVar4);
            uVar7 = func_0x00876d38();
            if ((uVar7 & 1) != 0) {
              (*pcVar15)(lVar3 + -0x10,lVar4);
            }
          }
          goto LAB_00a6c164;
        }
        uVar7 = func_0x00876ad4(lVar4);
        uVar8 = func_0x00876d20(lVar4);
        if ((uVar7 & 1) == 0) {
          uVar13 = *(ushort *)(lVar4 + 0x48);
          if ((uVar8 & 1) == 0) {
            lVar4 = *(long *)questName + (ulong)uVar13 * 0x10;
            (**(code **)(lVar4 + 0x130))(questName,lVar3,*(undefined8 *)(lVar4 + 0x138));
            goto LAB_00a6c174;
          }
          lVar4 = func_0x00876ad8(lVar4);
          lVar12 = *(long *)questName;
          if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
            uVar7 = 0;
            piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == lVar4) {
                puVar6 = (undefined8 *)(lVar12 + (ulong)(*piVar14 + (uint)uVar13) * 0x10 + 0x130);
                goto LAB_00a6bf48;
              }
              uVar7 = uVar7 + 1;
              piVar14 = piVar14 + 4;
            } while (uVar7 < *(ushort *)(lVar12 + 0x126));
          }
          puVar6 = (undefined8 *)func_0x00828490(questName,lVar4,(ulong)uVar13);
LAB_00a6bf48:
          pcVar15 = (code *)*puVar6;
          puVar6 = (undefined8 *)puVar6[1];
        }
        else {
          if ((uVar8 & 1) == 0) {
            uVar5 = *(undefined8 *)
                     (*(long *)questName + (ulong)*(ushort *)(lVar4 + 0x48) * 0x10 + 0x138);
          }
          else {
            lVar12 = *(long *)questName;
            if ((ulong)*(ushort *)(lVar12 + 0x126) != 0) {
              uVar7 = 0;
              piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == *(long *)(lVar4 + 0x18)) {
                  lVar12 = lVar12 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar4 + 0x48)) * 0x10 +
                           0x130;
                  goto LAB_00a6bf20;
                }
                uVar7 = uVar7 + 1;
                piVar14 = piVar14 + 4;
              } while (uVar7 < *(ushort *)(lVar12 + 0x126));
            }
            lVar12 = func_0x00828490(questName);
LAB_00a6bf20:
            uVar5 = *(undefined8 *)(lVar12 + 8);
          }
          puVar6 = (undefined8 *)func_0x00876b5c(uVar5,lVar4);
          pcVar15 = (code *)*puVar6;
        }
        (*pcVar15)(questName,lVar3,puVar6);
      }
    }
    else {
      if (bVar2) goto LAB_00a6c164;
LAB_00a6c004:
      (*pcVar15)(plVar1,questName,lVar3,lVar4);
    }
LAB_00a6c174:
    lVar11 = lVar11 + 1;
    if (lVar11 == lVar16) {
      return;
    }
  } while( true );
}



// 00b24c04  Quest.QuestManager$$OnSceneExit
//   void Quest_QuestManager__OnSceneExit (Quest_QuestManager_o* this, System_String_o* sceneName, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__OnSceneExit(long this,long sceneName,long method)

{
  long *plVar1;
  long extraout_x1;
  
  plVar1 = *(long **)(this + 0x18) /*_questPanel*/;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
    plVar1 = *(long **)(this + 0x20) /*_compass*/;
    sceneName = extraout_x1;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
      *(undefined1 *)(this + 0x62) /*_changingScenes*/ = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,sceneName);
}



// 00b24c5c  Quest.QuestManager$$OnSceneEnter
//   void Quest_QuestManager__OnSceneEnter (Quest_QuestManager_o* this, System_String_o* sceneName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__OnSceneEnter(long this,long sceneName,long method)

{
  bool bVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_x1;
  long lVar5;
  long in_x3;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  long questName;
  undefined1 auVar9 [16];
  undefined1 auStack_48 [8];
  
  *(long *)(this + 0x48) /*_currentSceneName*/ = sceneName;
  *(undefined1 *)(this + 0x62) /*_changingScenes*/ = 0;
  if ((bRam0000000001ad886e & 1) == 0) {
    func_0x00876ab4(0x3a0c);
    bRam0000000001ad886e = 1;
  }
  uVar2 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x40) /*_activeQuest*/,0);
  if ((uVar2 & 1) == 0) {
    uVar8 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(uVar8,0);
    if ((uVar2 & 1) == 0) goto LAB_00b241fc;
    auVar9 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x50) /*_targetSceneName*/,0);
    lVar4 = auVar9._8_8_;
    if ((((auVar9._0_8_ & 1) == 0) &&
        (auVar9 = System_String__op_Equality
                            (*(undefined8 *)(this + 0x50) /*_targetSceneName*/,*(undefined8 *)(this + 0x48) /*_currentSceneName*/,0),
        lVar4 = auVar9._8_8_, (auVar9._0_8_ & 1) != 0)) &&
       (auVar9 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x58) /*_targetObjectName*/,0),
       lVar4 = auVar9._8_8_, (auVar9._0_8_ & 1) != 0)) {
      uVar8 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
      if ((bRam0000000001ad8874 & 1) == 0) {
        func_0x00876ab4(0x3a06);
        bRam0000000001ad8874 = 1;
      }
      uVar3 = System_String__Concat(_STR_Complete_Primary_Quest__,uVar8,0);
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Debug_TypeInfo);
      }
      UnityEngine_Debug__Log(uVar3,0);
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      PixelCrushers_DialogueSystem_QuestLog__CompleteQuest(uVar8,0);
      uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(uVar8,0);
      if (((uVar2 & 1) != 0) &&
         (uVar2 = System_String__op_Equality(*(undefined8 *)(this + 0x40) /*_activeQuest*/,uVar8,0),
         (uVar2 & 1) != 0)) {
        uVar8 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
        if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar5 = 0;
        PixelCrushers_DialogueSystem_DialogueLua__GetQuestField(uVar8,_STR_NextQuest);
        lVar4 = func_0x00b417cc(auStack_48 + 8,0);
        plVar7 = *(long **)(this + 0x18) /*_questPanel*/;
        if (plVar7 == (long *)0x0) {
LAB_00b244a0:
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar2 = (**(code **)(*plVar7 + 0x1b0))(plVar7,*(undefined8 *)(*plVar7 + 0x1b8));
        if ((uVar2 & 1) != 0) {
          if (*(long *)(this + 0x18) /*_questPanel*/ == 0) goto LAB_00b244a0;
          UI_QuestPanel__ShowQuestComplete(*(long *)(this + 0x18) /*_questPanel*/,0);
        }
        *(undefined8 *)(this + 0x40) /*_activeQuest*/ = 0;
        *(undefined8 *)(this + 0x50) /*_targetSceneName*/ = 0;
        *(undefined8 *)(this + 0x58) /*_targetObjectName*/ = 0;
        auVar9 = System_String__IsNullOrEmpty(lVar4,0);
        if ((auVar9._0_8_ & 1) == 0) {
          Quest_QuestManager__BeginPrimaryQuest(this,lVar4,lVar5);
        }
        else {
          Quest_QuestManager__RefreshActiveQuest(this,auVar9._8_8_);
        }
      }
      return;
    }
  }
  else {
LAB_00b241fc:
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    auVar9 = PixelCrushers_DialogueSystem_QuestLog__GetAllQuests(0);
    lVar4 = auVar9._8_8_;
    lVar5 = auVar9._0_8_;
    *(undefined8 *)(this + 0x40) /*_activeQuest*/ = 0;
    *(undefined8 *)(this + 0x50) /*_targetSceneName*/ = 0;
    *(undefined8 *)(this + 0x58) /*_targetObjectName*/ = 0;
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar6 = (int)*(ulong *)(lVar5 + 0x18);
    if (0 < iVar6) {
      if ((*(ulong *)(lVar5 + 0x18) & 0xffffffff) != 0) {
        uVar2 = 0;
        do {
          questName = *(long *)(lVar5 + 0x20 + uVar2 * 8);
          if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0)
             && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          auVar9 = PixelCrushers_DialogueSystem_QuestLog__IsQuestTrackingAvailable(questName,0);
          lVar4 = auVar9._8_8_;
          if ((auVar9._0_8_ & 1) != 0) {
            if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0)
               && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            auVar9 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(questName,0);
            lVar4 = auVar9._8_8_;
            if ((auVar9._0_8_ & 1) != 0) {
              Quest_QuestManager__SetActiveQuest(this,questName,method);
              lVar4 = extraout_x1;
              goto LAB_00b242d8;
            }
          }
          uVar2 = uVar2 + 1;
          if ((long)iVar6 <= (long)uVar2) goto LAB_00b242d8;
        } while (uVar2 < *(uint *)(lVar5 + 0x18));
      }
      uVar8 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar8,0);
    }
  }
LAB_00b242d8:
  Quest_QuestManager__RefreshQuestUI(this,lVar4);
  auVar9 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x40) /*_activeQuest*/,0);
  if (((auVar9._0_8_ & 1) == 0) &&
     (bVar1 = Quest_QuestManager__get_canShowUI(this,auVar9._8_8_), bVar1)) {
    Quest_QuestManager__GetCompassProperties
              (this,(long)(auStack_48 + 0x30),(long)(auStack_48 + 0x20),in_x3);
    if (*(long *)(this + 0x20) /*_compass*/ == 0) {
LAB_00b24698:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Quest_QuestCompass__Init(*(long *)(this + 0x20) /*_compass*/,0,0,in_x3);
  }
  else {
    plVar7 = *(long **)(this + 0x20) /*_compass*/;
    if (plVar7 == (long *)0x0) goto LAB_00b24698;
    plVar7[0x17] = 0;
    plVar7[0x18] = 0;
    (**(code **)(*plVar7 + 0x210))(plVar7,*(undefined8 *)(*plVar7 + 0x218));
  }
  return;
}



// 00b24c68  Quest.QuestManager$$OnConversationStart
//   void Quest_QuestManager__OnConversationStart (Quest_QuestManager_o* this, System_String_o* title, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__OnConversationStart(long this,long title,long method)

{
  long *plVar1;
  long extraout_x1;
  
  plVar1 = *(long **)(this + 0x18) /*_questPanel*/;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
    plVar1 = *(long **)(this + 0x20) /*_compass*/;
    title = extraout_x1;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
      *(undefined1 *)(this + 0x61) /*_inConversation*/ = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,title);
}



// 00b24cc0  Quest.QuestManager$$OnConversationEnd
//   void Quest_QuestManager__OnConversationEnd (Quest_QuestManager_o* this, System_String_o* title, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__OnConversationEnd(long this,long title,long method)

{
  bool bVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_x1;
  long lVar5;
  long in_x3;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  long questName;
  undefined1 auVar9 [16];
  undefined1 auStack_48 [8];
  
  *(undefined1 *)(this + 0x61) /*_inConversation*/ = 0;
  if ((bRam0000000001ad886e & 1) == 0) {
    func_0x00876ab4(0x3a0c);
    bRam0000000001ad886e = 1;
  }
  uVar2 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x40) /*_activeQuest*/,0);
  if ((uVar2 & 1) == 0) {
    uVar8 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(uVar8,0);
    if ((uVar2 & 1) == 0) goto LAB_00b241fc;
    auVar9 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x50) /*_targetSceneName*/,0);
    lVar4 = auVar9._8_8_;
    if ((((auVar9._0_8_ & 1) == 0) &&
        (auVar9 = System_String__op_Equality
                            (*(undefined8 *)(this + 0x50) /*_targetSceneName*/,*(undefined8 *)(this + 0x48) /*_currentSceneName*/,0),
        lVar4 = auVar9._8_8_, (auVar9._0_8_ & 1) != 0)) &&
       (auVar9 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x58) /*_targetObjectName*/,0),
       lVar4 = auVar9._8_8_, (auVar9._0_8_ & 1) != 0)) {
      uVar8 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
      if ((bRam0000000001ad8874 & 1) == 0) {
        func_0x00876ab4(0x3a06);
        bRam0000000001ad8874 = 1;
      }
      uVar3 = System_String__Concat(_STR_Complete_Primary_Quest__,uVar8,0);
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Debug_TypeInfo);
      }
      UnityEngine_Debug__Log(uVar3,0);
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      PixelCrushers_DialogueSystem_QuestLog__CompleteQuest(uVar8,0);
      uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(uVar8,0);
      if (((uVar2 & 1) != 0) &&
         (uVar2 = System_String__op_Equality(*(undefined8 *)(this + 0x40) /*_activeQuest*/,uVar8,0),
         (uVar2 & 1) != 0)) {
        uVar8 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
        if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar5 = 0;
        PixelCrushers_DialogueSystem_DialogueLua__GetQuestField(uVar8,_STR_NextQuest);
        lVar4 = func_0x00b417cc(auStack_48 + 8,0);
        plVar7 = *(long **)(this + 0x18) /*_questPanel*/;
        if (plVar7 == (long *)0x0) {
LAB_00b244a0:
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar2 = (**(code **)(*plVar7 + 0x1b0))(plVar7,*(undefined8 *)(*plVar7 + 0x1b8));
        if ((uVar2 & 1) != 0) {
          if (*(long *)(this + 0x18) /*_questPanel*/ == 0) goto LAB_00b244a0;
          UI_QuestPanel__ShowQuestComplete(*(long *)(this + 0x18) /*_questPanel*/,0);
        }
        *(undefined8 *)(this + 0x40) /*_activeQuest*/ = 0;
        *(undefined8 *)(this + 0x50) /*_targetSceneName*/ = 0;
        *(undefined8 *)(this + 0x58) /*_targetObjectName*/ = 0;
        auVar9 = System_String__IsNullOrEmpty(lVar4,0);
        if ((auVar9._0_8_ & 1) == 0) {
          Quest_QuestManager__BeginPrimaryQuest(this,lVar4,lVar5);
        }
        else {
          Quest_QuestManager__RefreshActiveQuest(this,auVar9._8_8_);
        }
      }
      return;
    }
  }
  else {
LAB_00b241fc:
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    auVar9 = PixelCrushers_DialogueSystem_QuestLog__GetAllQuests(0);
    lVar4 = auVar9._8_8_;
    lVar5 = auVar9._0_8_;
    *(undefined8 *)(this + 0x40) /*_activeQuest*/ = 0;
    *(undefined8 *)(this + 0x50) /*_targetSceneName*/ = 0;
    *(undefined8 *)(this + 0x58) /*_targetObjectName*/ = 0;
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar6 = (int)*(ulong *)(lVar5 + 0x18);
    if (0 < iVar6) {
      if ((*(ulong *)(lVar5 + 0x18) & 0xffffffff) != 0) {
        uVar2 = 0;
        do {
          questName = *(long *)(lVar5 + 0x20 + uVar2 * 8);
          if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0)
             && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          auVar9 = PixelCrushers_DialogueSystem_QuestLog__IsQuestTrackingAvailable(questName,0);
          lVar4 = auVar9._8_8_;
          if ((auVar9._0_8_ & 1) != 0) {
            if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0)
               && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            auVar9 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(questName,0);
            lVar4 = auVar9._8_8_;
            if ((auVar9._0_8_ & 1) != 0) {
              Quest_QuestManager__SetActiveQuest(this,questName,method);
              lVar4 = extraout_x1;
              goto LAB_00b242d8;
            }
          }
          uVar2 = uVar2 + 1;
          if ((long)iVar6 <= (long)uVar2) goto LAB_00b242d8;
        } while (uVar2 < *(uint *)(lVar5 + 0x18));
      }
      uVar8 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar8,0);
    }
  }
LAB_00b242d8:
  Quest_QuestManager__RefreshQuestUI(this,lVar4);
  auVar9 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x40) /*_activeQuest*/,0);
  if (((auVar9._0_8_ & 1) == 0) &&
     (bVar1 = Quest_QuestManager__get_canShowUI(this,auVar9._8_8_), bVar1)) {
    Quest_QuestManager__GetCompassProperties
              (this,(long)(auStack_48 + 0x30),(long)(auStack_48 + 0x20),in_x3);
    if (*(long *)(this + 0x20) /*_compass*/ == 0) {
LAB_00b24698:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Quest_QuestCompass__Init(*(long *)(this + 0x20) /*_compass*/,0,0,in_x3);
  }
  else {
    plVar7 = *(long **)(this + 0x20) /*_compass*/;
    if (plVar7 == (long *)0x0) goto LAB_00b24698;
    plVar7[0x17] = 0;
    plVar7[0x18] = 0;
    (**(code **)(*plVar7 + 0x210))(plVar7,*(undefined8 *)(*plVar7 + 0x218));
  }
  return;
}



// 00b24cc8  Quest.QuestManager$$OnMenuOpen
//   void Quest_QuestManager__OnMenuOpen (Quest_QuestManager_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__OnMenuOpen(long this,long method)

{
  long *plVar1;
  long extraout_x1;
  
  plVar1 = *(long **)(this + 0x18) /*_questPanel*/;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x230))(plVar1,*(undefined8 *)(*plVar1 + 0x238));
    plVar1 = *(long **)(this + 0x20) /*_compass*/;
    method = extraout_x1;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
      *(undefined1 *)(this + 0x60) /*_inMenu*/ = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 00b24d20  Quest.QuestManager$$OnMenuClose
//   void Quest_QuestManager__OnMenuClose (Quest_QuestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__OnMenuClose(long this,long method)

{
  bool bVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_x1;
  long lVar5;
  long in_x2;
  long in_x3;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  long questName;
  undefined1 auVar9 [16];
  undefined1 auStack_48 [8];
  
  *(undefined1 *)(this + 0x60) /*_inMenu*/ = 0;
  if ((bRam0000000001ad886e & 1) == 0) {
    func_0x00876ab4(0x3a0c);
    bRam0000000001ad886e = 1;
  }
  uVar2 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x40) /*_activeQuest*/,0);
  if ((uVar2 & 1) == 0) {
    uVar8 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(uVar8,0);
    if ((uVar2 & 1) == 0) goto LAB_00b241fc;
    auVar9 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x50) /*_targetSceneName*/,0);
    lVar4 = auVar9._8_8_;
    if ((((auVar9._0_8_ & 1) == 0) &&
        (auVar9 = System_String__op_Equality
                            (*(undefined8 *)(this + 0x50) /*_targetSceneName*/,*(undefined8 *)(this + 0x48) /*_currentSceneName*/,0),
        lVar4 = auVar9._8_8_, (auVar9._0_8_ & 1) != 0)) &&
       (auVar9 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x58) /*_targetObjectName*/,0),
       lVar4 = auVar9._8_8_, (auVar9._0_8_ & 1) != 0)) {
      uVar8 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
      if ((bRam0000000001ad8874 & 1) == 0) {
        func_0x00876ab4(0x3a06);
        bRam0000000001ad8874 = 1;
      }
      uVar3 = System_String__Concat(_STR_Complete_Primary_Quest__,uVar8,0);
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Debug_TypeInfo);
      }
      UnityEngine_Debug__Log(uVar3,0);
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      PixelCrushers_DialogueSystem_QuestLog__CompleteQuest(uVar8,0);
      uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(uVar8,0);
      if (((uVar2 & 1) != 0) &&
         (uVar2 = System_String__op_Equality(*(undefined8 *)(this + 0x40) /*_activeQuest*/,uVar8,0),
         (uVar2 & 1) != 0)) {
        uVar8 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
        if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar5 = 0;
        PixelCrushers_DialogueSystem_DialogueLua__GetQuestField(uVar8,_STR_NextQuest);
        lVar4 = func_0x00b417cc(auStack_48 + 8,0);
        plVar7 = *(long **)(this + 0x18) /*_questPanel*/;
        if (plVar7 == (long *)0x0) {
LAB_00b244a0:
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar2 = (**(code **)(*plVar7 + 0x1b0))(plVar7,*(undefined8 *)(*plVar7 + 0x1b8));
        if ((uVar2 & 1) != 0) {
          if (*(long *)(this + 0x18) /*_questPanel*/ == 0) goto LAB_00b244a0;
          UI_QuestPanel__ShowQuestComplete(*(long *)(this + 0x18) /*_questPanel*/,0);
        }
        *(undefined8 *)(this + 0x40) /*_activeQuest*/ = 0;
        *(undefined8 *)(this + 0x50) /*_targetSceneName*/ = 0;
        *(undefined8 *)(this + 0x58) /*_targetObjectName*/ = 0;
        auVar9 = System_String__IsNullOrEmpty(lVar4,0);
        if ((auVar9._0_8_ & 1) == 0) {
          Quest_QuestManager__BeginPrimaryQuest(this,lVar4,lVar5);
        }
        else {
          Quest_QuestManager__RefreshActiveQuest(this,auVar9._8_8_);
        }
      }
      return;
    }
  }
  else {
LAB_00b241fc:
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    auVar9 = PixelCrushers_DialogueSystem_QuestLog__GetAllQuests(0);
    lVar4 = auVar9._8_8_;
    lVar5 = auVar9._0_8_;
    *(undefined8 *)(this + 0x40) /*_activeQuest*/ = 0;
    *(undefined8 *)(this + 0x50) /*_targetSceneName*/ = 0;
    *(undefined8 *)(this + 0x58) /*_targetObjectName*/ = 0;
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar6 = (int)*(ulong *)(lVar5 + 0x18);
    if (0 < iVar6) {
      if ((*(ulong *)(lVar5 + 0x18) & 0xffffffff) != 0) {
        uVar2 = 0;
        do {
          questName = *(long *)(lVar5 + 0x20 + uVar2 * 8);
          if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0)
             && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          auVar9 = PixelCrushers_DialogueSystem_QuestLog__IsQuestTrackingAvailable(questName,0);
          lVar4 = auVar9._8_8_;
          if ((auVar9._0_8_ & 1) != 0) {
            if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0)
               && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            auVar9 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(questName,0);
            lVar4 = auVar9._8_8_;
            if ((auVar9._0_8_ & 1) != 0) {
              Quest_QuestManager__SetActiveQuest(this,questName,in_x2);
              lVar4 = extraout_x1;
              goto LAB_00b242d8;
            }
          }
          uVar2 = uVar2 + 1;
          if ((long)iVar6 <= (long)uVar2) goto LAB_00b242d8;
        } while (uVar2 < *(uint *)(lVar5 + 0x18));
      }
      uVar8 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar8,0);
    }
  }
LAB_00b242d8:
  Quest_QuestManager__RefreshQuestUI(this,lVar4);
  auVar9 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x40) /*_activeQuest*/,0);
  if (((auVar9._0_8_ & 1) == 0) &&
     (bVar1 = Quest_QuestManager__get_canShowUI(this,auVar9._8_8_), bVar1)) {
    Quest_QuestManager__GetCompassProperties
              (this,(long)(auStack_48 + 0x30),(long)(auStack_48 + 0x20),in_x3);
    if (*(long *)(this + 0x20) /*_compass*/ == 0) {
LAB_00b24698:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Quest_QuestCompass__Init(*(long *)(this + 0x20) /*_compass*/,0,0,in_x3);
  }
  else {
    plVar7 = *(long **)(this + 0x20) /*_compass*/;
    if (plVar7 == (long *)0x0) goto LAB_00b24698;
    plVar7[0x17] = 0;
    plVar7[0x18] = 0;
    (**(code **)(*plVar7 + 0x210))(plVar7,*(undefined8 *)(*plVar7 + 0x218));
  }
  return;
}



// 00b24d28  Quest.QuestManager$$QuestPanel_OnInactive
//   void Quest_QuestManager__QuestPanel_OnInactive (Quest_QuestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__QuestPanel_OnInactive(long this,long method)

{
  bool bVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_x1;
  long lVar5;
  long in_x2;
  long in_x3;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  long questName;
  undefined1 auVar9 [16];
  undefined1 auStack_48 [8];
  
  if ((bRam0000000001ad886e & 1) == 0) {
    func_0x00876ab4(0x3a0c);
    bRam0000000001ad886e = 1;
  }
  uVar2 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x40) /*_activeQuest*/,0);
  if ((uVar2 & 1) == 0) {
    uVar8 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(uVar8,0);
    if ((uVar2 & 1) == 0) goto LAB_00b241fc;
    auVar9 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x50) /*_targetSceneName*/,0);
    lVar4 = auVar9._8_8_;
    if ((((auVar9._0_8_ & 1) == 0) &&
        (auVar9 = System_String__op_Equality
                            (*(undefined8 *)(this + 0x50) /*_targetSceneName*/,*(undefined8 *)(this + 0x48) /*_currentSceneName*/,0),
        lVar4 = auVar9._8_8_, (auVar9._0_8_ & 1) != 0)) &&
       (auVar9 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x58) /*_targetObjectName*/,0),
       lVar4 = auVar9._8_8_, (auVar9._0_8_ & 1) != 0)) {
      uVar8 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
      if ((bRam0000000001ad8874 & 1) == 0) {
        func_0x00876ab4(0x3a06);
        bRam0000000001ad8874 = 1;
      }
      uVar3 = System_String__Concat(_STR_Complete_Primary_Quest__,uVar8,0);
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Debug_TypeInfo);
      }
      UnityEngine_Debug__Log(uVar3,0);
      if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      PixelCrushers_DialogueSystem_QuestLog__CompleteQuest(uVar8,0);
      uVar2 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(uVar8,0);
      if (((uVar2 & 1) != 0) &&
         (uVar2 = System_String__op_Equality(*(undefined8 *)(this + 0x40) /*_activeQuest*/,uVar8,0),
         (uVar2 & 1) != 0)) {
        uVar8 = *(undefined8 *)(this + 0x40) /*_activeQuest*/;
        if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_PixelCrushers_DialogueSystem_DialogueLua_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar5 = 0;
        PixelCrushers_DialogueSystem_DialogueLua__GetQuestField(uVar8,_STR_NextQuest);
        lVar4 = func_0x00b417cc(auStack_48 + 8,0);
        plVar7 = *(long **)(this + 0x18) /*_questPanel*/;
        if (plVar7 == (long *)0x0) {
LAB_00b244a0:
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar2 = (**(code **)(*plVar7 + 0x1b0))(plVar7,*(undefined8 *)(*plVar7 + 0x1b8));
        if ((uVar2 & 1) != 0) {
          if (*(long *)(this + 0x18) /*_questPanel*/ == 0) goto LAB_00b244a0;
          UI_QuestPanel__ShowQuestComplete(*(long *)(this + 0x18) /*_questPanel*/,0);
        }
        *(undefined8 *)(this + 0x40) /*_activeQuest*/ = 0;
        *(undefined8 *)(this + 0x50) /*_targetSceneName*/ = 0;
        *(undefined8 *)(this + 0x58) /*_targetObjectName*/ = 0;
        auVar9 = System_String__IsNullOrEmpty(lVar4,0);
        if ((auVar9._0_8_ & 1) == 0) {
          Quest_QuestManager__BeginPrimaryQuest(this,lVar4,lVar5);
        }
        else {
          Quest_QuestManager__RefreshActiveQuest(this,auVar9._8_8_);
        }
      }
      return;
    }
  }
  else {
LAB_00b241fc:
    if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    auVar9 = PixelCrushers_DialogueSystem_QuestLog__GetAllQuests(0);
    lVar4 = auVar9._8_8_;
    lVar5 = auVar9._0_8_;
    *(undefined8 *)(this + 0x40) /*_activeQuest*/ = 0;
    *(undefined8 *)(this + 0x50) /*_targetSceneName*/ = 0;
    *(undefined8 *)(this + 0x58) /*_targetObjectName*/ = 0;
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar6 = (int)*(ulong *)(lVar5 + 0x18);
    if (0 < iVar6) {
      if ((*(ulong *)(lVar5 + 0x18) & 0xffffffff) != 0) {
        uVar2 = 0;
        do {
          questName = *(long *)(lVar5 + 0x20 + uVar2 * 8);
          if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0)
             && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          auVar9 = PixelCrushers_DialogueSystem_QuestLog__IsQuestTrackingAvailable(questName,0);
          lVar4 = auVar9._8_8_;
          if ((auVar9._0_8_ & 1) != 0) {
            if (((*(byte *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0x12f) >> 1 & 1) != 0)
               && (*(int *)(_PixelCrushers_DialogueSystem_QuestLog_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            auVar9 = PixelCrushers_DialogueSystem_QuestLog__IsQuestActive(questName,0);
            lVar4 = auVar9._8_8_;
            if ((auVar9._0_8_ & 1) != 0) {
              Quest_QuestManager__SetActiveQuest(this,questName,in_x2);
              lVar4 = extraout_x1;
              goto LAB_00b242d8;
            }
          }
          uVar2 = uVar2 + 1;
          if ((long)iVar6 <= (long)uVar2) goto LAB_00b242d8;
        } while (uVar2 < *(uint *)(lVar5 + 0x18));
      }
      uVar8 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar8,0);
    }
  }
LAB_00b242d8:
  Quest_QuestManager__RefreshQuestUI(this,lVar4);
  auVar9 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x40) /*_activeQuest*/,0);
  if (((auVar9._0_8_ & 1) == 0) &&
     (bVar1 = Quest_QuestManager__get_canShowUI(this,auVar9._8_8_), bVar1)) {
    Quest_QuestManager__GetCompassProperties
              (this,(long)(auStack_48 + 0x30),(long)(auStack_48 + 0x20),in_x3);
    if (*(long *)(this + 0x20) /*_compass*/ == 0) {
LAB_00b24698:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Quest_QuestCompass__Init(*(long *)(this + 0x20) /*_compass*/,0,0,in_x3);
  }
  else {
    plVar7 = *(long **)(this + 0x20) /*_compass*/;
    if (plVar7 == (long *)0x0) goto LAB_00b24698;
    plVar7[0x17] = 0;
    plVar7[0x18] = 0;
    (**(code **)(*plVar7 + 0x210))(plVar7,*(undefined8 *)(*plVar7 + 0x218));
  }
  return;
}



// 00b24d2c  Quest.QuestManager$$TravelButton_OnClick
//   void Quest_QuestManager__TravelButton_OnClick (Quest_QuestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager__TravelButton_OnClick(long this,long method)

{
  long *plVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  code *pcVar15;
  long lVar16;
  long *plVar17;
  undefined1 auVar18 [16];
  long lStack_58;
  
  auVar18._8_8_ = method;
  auVar18._0_8_ = this;
  if ((bRam0000000001ad8878 & 1) == 0) {
    auVar18 = func_0x00876ab4(0x3a10);
    bRam0000000001ad8878 = 1;
  }
  if ((*(long *)(this + 0x18) /*_questPanel*/ == 0) ||
     (lVar11 = *(long *)(*(long *)(this + 0x18) /*_questPanel*/ + 0xa0), lVar11 == 0)) {
LAB_00b24dc0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar18._0_8_,auVar18._8_8_);
  }
  if ((*(char *)(lVar11 + 0xd0) != '\0') && (*(long *)(this + 0x68) /*onTeleport*/ != 0)) {
    auVar18 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x50) /*_targetSceneName*/,0);
    if ((auVar18._0_8_ & 1) == 0) {
      lVar11 = *(long *)(this + 0x68) /*onTeleport*/;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = auVar18._8_8_;
      auVar18 = auVar3 << 0x40;
      if (lVar11 != 0) {
        plVar10 = *(long **)(this + 0x50) /*_targetSceneName*/;
        lStack_58 = lVar11;
        lVar12 = *(long *)(lVar11 + 0x68);
        if (lVar12 == 0) {
          plVar17 = &lStack_58;
          lVar16 = 1;
        }
        else {
          lVar16 = *(long *)(lVar12 + 0x18);
          if (lVar16 == 0) {
            return;
          }
          plVar17 = (long *)(lVar12 + 0x20);
        }
        lVar12 = 0;
        do {
          lVar13 = plVar17[lVar12];
          plVar1 = *(long **)(lVar13 + 0x20);
          lVar5 = *(long *)(lVar13 + 0x28);
          pcVar15 = *(code **)(lVar13 + 0x10);
          if (*(short *)(lVar5 + 0x48) == -1) {
            func_0x00876b68(lVar5);
          }
          uVar8 = func_0x00876adc(lVar5);
          bVar4 = *(char *)(lVar5 + 0x4a) == '\x01';
          if ((uVar8 & 1) == 0) {
            if (bVar4) {
              if (plVar1 == (long *)0x0) {
                func_0x00876ad8(lVar5);
                uVar8 = func_0x00876d38();
                if ((uVar8 & 1) != 0) {
                  (*pcVar15)(plVar10 + -2,lVar5);
                }
LAB_00fcbae0:
                (*pcVar15)(plVar10,lVar5);
              }
              else {
                if (((*(short *)(lVar5 + 0x48) == -1) || ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) ||
                   (*(long *)(lVar11 + 0x18) == 0)) goto LAB_00fcb9ac;
                uVar8 = func_0x00876ad4(lVar5);
                uVar9 = func_0x00876d20(lVar5);
                if ((uVar8 & 1) == 0) {
                  uVar2 = *(ushort *)(lVar5 + 0x48);
                  if ((uVar9 & 1) == 0) {
                    lVar5 = *plVar1 + (ulong)uVar2 * 0x10;
                    (**(code **)(lVar5 + 0x130))(plVar1,plVar10,*(undefined8 *)(lVar5 + 0x138));
                    goto LAB_00fcbaec;
                  }
                  lVar5 = func_0x00876ad8(lVar5);
                  lVar13 = *plVar1;
                  if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
                    uVar8 = 0;
                    piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar14 + -2) == lVar5) {
                        puVar7 = (undefined8 *)
                                 (lVar13 + (ulong)(*piVar14 + (uint)uVar2) * 0x10 + 0x130);
                        goto LAB_00fcb960;
                      }
                      uVar8 = uVar8 + 1;
                      piVar14 = piVar14 + 4;
                    } while (uVar8 < *(ushort *)(lVar13 + 0x126));
                  }
                  puVar7 = (undefined8 *)func_0x00828490(plVar1,lVar5,(ulong)uVar2);
LAB_00fcb960:
                  pcVar15 = (code *)*puVar7;
                  puVar7 = (undefined8 *)puVar7[1];
                }
                else {
                  if ((uVar9 & 1) == 0) {
                    uVar6 = *(undefined8 *)
                             (*plVar1 + (ulong)*(ushort *)(lVar5 + 0x48) * 0x10 + 0x138);
                  }
                  else {
                    lVar13 = *plVar1;
                    if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
                      uVar8 = 0;
                      piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar14 + -2) == *(long *)(lVar5 + 0x18)) {
                          lVar13 = lVar13 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar5 + 0x48)) *
                                            0x10 + 0x130;
                          goto LAB_00fcb938;
                        }
                        uVar8 = uVar8 + 1;
                        piVar14 = piVar14 + 4;
                      } while (uVar8 < *(ushort *)(lVar13 + 0x126));
                    }
                    lVar13 = func_0x00828490(plVar1);
LAB_00fcb938:
                    uVar6 = *(undefined8 *)(lVar13 + 8);
                  }
                  puVar7 = (undefined8 *)func_0x00876b5c(uVar6,lVar5);
                  pcVar15 = (code *)*puVar7;
                }
                (*pcVar15)(plVar1,plVar10,puVar7);
              }
            }
            else {
              if ((*(short *)(lVar5 + 0x48) == -1) || (*(long *)(lVar11 + 0x18) == 0))
              goto LAB_00fcbae0;
              uVar8 = func_0x00876ad4(lVar5);
              uVar9 = func_0x00876d20(lVar5);
              if ((uVar8 & 1) == 0) {
                uVar2 = *(ushort *)(lVar5 + 0x48);
                if ((uVar9 & 1) == 0) {
                  lVar5 = *plVar10 + (ulong)uVar2 * 0x10;
                  (**(code **)(lVar5 + 0x130))(plVar10,*(undefined8 *)(lVar5 + 0x138));
                  goto LAB_00fcbaec;
                }
                lVar5 = func_0x00876ad8(lVar5);
                lVar13 = *plVar10;
                if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
                  uVar8 = 0;
                  piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar14 + -2) == lVar5) {
                      puVar7 = (undefined8 *)
                               (lVar13 + (ulong)(*piVar14 + (uint)uVar2) * 0x10 + 0x130);
                      goto LAB_00fcb8fc;
                    }
                    uVar8 = uVar8 + 1;
                    piVar14 = piVar14 + 4;
                  } while (uVar8 < *(ushort *)(lVar13 + 0x126));
                }
                puVar7 = (undefined8 *)func_0x00828490(plVar10,lVar5,(ulong)uVar2);
LAB_00fcb8fc:
                pcVar15 = (code *)*puVar7;
                puVar7 = (undefined8 *)puVar7[1];
              }
              else {
                if ((uVar9 & 1) == 0) {
                  uVar6 = *(undefined8 *)
                           (*plVar10 + (ulong)*(ushort *)(lVar5 + 0x48) * 0x10 + 0x138);
                }
                else {
                  lVar13 = *plVar10;
                  if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
                    uVar8 = 0;
                    piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar14 + -2) == *(long *)(lVar5 + 0x18)) {
                        lVar13 = lVar13 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar5 + 0x48)) * 0x10
                                 + 0x130;
                        goto LAB_00fcb8d4;
                      }
                      uVar8 = uVar8 + 1;
                      piVar14 = piVar14 + 4;
                    } while (uVar8 < *(ushort *)(lVar13 + 0x126));
                  }
                  lVar13 = func_0x00828490(plVar10);
LAB_00fcb8d4:
                  uVar6 = *(undefined8 *)(lVar13 + 8);
                }
                puVar7 = (undefined8 *)func_0x00876b5c(uVar6,lVar5);
                pcVar15 = (code *)*puVar7;
              }
              (*pcVar15)(plVar10,puVar7);
            }
          }
          else {
            if (bVar4) goto LAB_00fcbae0;
LAB_00fcb9ac:
            (*pcVar15)(plVar1,plVar10,lVar5);
          }
LAB_00fcbaec:
          lVar12 = lVar12 + 1;
          if (lVar12 == lVar16) {
            return;
          }
        } while( true );
      }
      goto LAB_00b24dc0;
    }
  }
  return;
}



// 00b24dc4  Quest.QuestManager$$.ctor
//   void Quest_QuestManager___ctor (Quest_QuestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestManager___ctor(long this,long method)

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



