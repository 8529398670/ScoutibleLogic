// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom

// 008dfadc  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom$$get_music
//   System_String_o* Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom__get_music (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom__get_music
               (long this,long method)

{
  if ((bRam0000000001ad7158 & 1) == 0) {
    func_0x00876ab4(0x1131);
    bRam0000000001ad7158 = 1;
  }
  return _STR_CastleQuest_Audio_Castle_ThroneRoom_Music;
}



// 008dfb24  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom$$Start
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom__Start (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom__Start
               (long this,long method)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long extraout_x1;
  int iVar7;
  uint uVar8;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam0000000001ad7159 & 1) == 0) {
    func_0x00876ab4(0x1130);
    bRam0000000001ad7159 = 1;
    method = extraout_x1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  Scoutible_Game_CastleQuest_WorldController__Start(this,method);
  lVar4 = func_0x00876b7c(_System_Collections_Generic_List_List_GameObject___TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (lVar4,_Method_System_Collections_Generic_List_List_GameObject____ctor__);
  if (lVar4 != 0) {
    System_Collections_Generic_List_PersistentQueueOperation___Add
              (lVar4,*(undefined8 *)(this + 0x40) /*clothingElements0*/,
               _Method_System_Collections_Generic_List_List_GameObject___Add__);
    System_Collections_Generic_List_PersistentQueueOperation___Add
              (lVar4,*(undefined8 *)(this + 0x48) /*clothingElements1*/,
               _Method_System_Collections_Generic_List_List_GameObject___Add__);
    lVar5 = System_Collections_Generic_List_PersistentQueueOperation___Add
                      (lVar4,*(undefined8 *)(this + 0x50) /*clothingElements2*/,
                       _Method_System_Collections_Generic_List_List_GameObject___Add__);
    uVar3 = Scoutible_Game_CastleQuest_CastleProgress__get_selectedClothingIndex(lVar5);
    uVar1 = *(uint *)(lVar4 + 0x18);
    if (0 < (int)uVar1) {
      uVar8 = 0;
      iVar7 = -1;
      uVar2 = uVar1;
      while( true ) {
        if (uVar2 <= uVar8) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar5 = *(long *)(*(long *)(lVar4 + 0x10) + (long)(int)uVar8 * 8 + 0x20);
        if (lVar5 == 0) goto LAB_008dfd9c;
        System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                  (&uStack_98,lVar5,
                   _Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
        lStack_70 = lStack_88;
        uStack_78 = uStack_90;
        uStack_80 = uStack_98;
        while (uVar6 = func_0x00c1f8f4(&uStack_80,
                                       _Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__
                                      ), (uVar6 & 1) != 0) {
          if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          UnityEngine_GameObject__SetActive(lStack_70,uVar8 == uVar3,0);
        }
        iVar7 = iVar7 + 1;
        func_0x00c1f8f0(&uStack_80,
                        _Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
        if (iVar7 != -1) {
          iVar7 = iVar7 + (iVar7 >> 0x1f ^ 0xffffffffU);
        }
        uVar8 = uVar8 + 1;
        if ((int)uVar1 <= (int)uVar8) break;
        uVar2 = *(uint *)(lVar4 + 0x18);
      }
    }
    if (cRam0000000001ad7240 == '\0') {
      func_0x00876ab4(0x249a);
      cRam0000000001ad7240 = '\x01';
    }
    if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
       (lVar4 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) +
                         0x28), lVar4 != 0)) {
      Quest_QuestManager__BeginQuest(lVar4,_STR_WarnKing,0);
      (**(code **)(*(long *)this + 0x210))
                (this,*(undefined8 *)(this + 0x58) /*kingLocation*/,*(undefined8 *)(*(long *)this + 0x218));
      (**(code **)(*(long *)this + 0x250))(this,*(undefined8 *)(*(long *)this + 600));
      return;
    }
  }
LAB_008dfd9c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dfda4  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom$$OnConversationEnd
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom__OnConversationEnd (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom_o* this, System_String_o* title, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom__OnConversationEnd
               (long this,long title,long method)

{
  long extraout_x0;
  long lVar1;
  long lVar2;
  long extraout_x1;
  long extraout_x1_00;
  long lVar3;
  undefined4 uStack_24;
  
  if ((bRam0000000001ad715a & 1) == 0) {
    func_0x00876ab4(0x112f);
    bRam0000000001ad715a = 1;
  }
  Scoutible_Game_CastleQuest_WorldController__OnConversationEnd(this,title,method);
  lVar1 = extraout_x0;
  if (cRam0000000001ad723f == '\0') {
    lVar1 = func_0x00876ab4(0x1ece);
    cRam0000000001ad723f = '\x01';
  }
  lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  lVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(lVar1);
  uStack_24 = 0x3f800000;
  lVar2 = func_0x00876b70(_float_TypeInfo,&uStack_24);
  if (lVar3 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar3,_STR_progress_scene,lVar1,lVar2,0,0);
    Progression__set_completedCastle(true,0);
    (**(code **)(*(long *)this + 0x220))(this,*(undefined8 *)(*(long *)this + 0x228));
    if (cRam0000000001ad7240 == '\0') {
      func_0x00876ab4(0x249a);
      cRam0000000001ad7240 = '\x01';
    }
    if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
       (lVar1 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) +
                         0x28), lVar1 != 0)) {
      lVar2 = 0;
      Quest_QuestManager__CompleteQuest(lVar1,_STR_WarnKing,0);
      lVar1 = extraout_x1;
      if (cRam0000000001ad7240 == '\0') {
        func_0x00876ab4(0x249a);
        cRam0000000001ad7240 = '\x01';
        lVar1 = extraout_x1_00;
      }
      if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
         (lVar3 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8)
                           + 0x38), lVar3 != 0)) {
        Scoutible_Game_CastleQuest_UI_QuestDisplay__CompleteQuest(lVar3,lVar1);
        Scoutible_Game_Common_Controllers_AppStateController__GoToScene
                  (_STR_Castle_Ending,_STR_,lVar2);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dffd0  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom$$OnLeavingScene
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom__OnLeavingScene (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom_o* this, System_String_o* nextSceneName, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom__OnLeavingScene
               (long this,long nextSceneName,long method)

{
  Scoutible_Game_CastleQuest_WorldController__OnLeavingScene(this,nextSceneName,method);
                    /* WARNING: Could not recover jumptable at 0x008dfffc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x260))(this,*(undefined8 *)(*(long *)this + 0x268));
  return;
}



// 008e0000  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom$$.ctor
//   void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom___ctor (Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom___ctor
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



