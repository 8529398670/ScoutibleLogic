// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Launcher.MainMenuController

// 009857c0  Scoutible.Game.Launcher.MainMenuController$$get_currentUnlockDisplay
//   Scoutible_Engine_Animation_TogglingElement_o* Scoutible_Game_Launcher_MainMenuController__get_currentUnlockDisplay (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Launcher_MainMenuController__get_currentUnlockDisplay(long this,long method)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  auVar3._8_8_ = method;
  auVar3._0_8_ = this;
  if ((bRam0000000001ad777a & 1) == 0) {
    auVar3 = func_0x00876ab4(0x2f38);
    bRam0000000001ad777a = 1;
  }
  lVar2 = *(long *)(this + 0x70) /*_introUnlockDisplays*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar3._0_8_,auVar3._8_8_);
  }
  uVar1 = *(int *)(this + 0x98) /*_selectedGameIndex*/ - 1;
  if (*(uint *)(lVar2 + 0x18) <= uVar1) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  return *(long *)(*(long *)(lVar2 + 0x10) + (long)(int)uVar1 * 8 + 0x20);
}



// 00985834  Scoutible.Game.Launcher.MainMenuController$$Awake
//   void Scoutible_Game_Launcher_MainMenuController__Awake (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__Awake(long this,long method)

{
  return;
}



// 00985838  Scoutible.Game.Launcher.MainMenuController$$Start
//   void Scoutible_Game_Launcher_MainMenuController__Start (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__Start(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x00985840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1e0))(this,*(undefined8 *)(*(long *)this + 0x1e8));
  return;
}



// 00985844  Scoutible.Game.Launcher.MainMenuController$$OnEnable
//   void Scoutible_Game_Launcher_MainMenuController__OnEnable (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__OnEnable(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x0098584c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1c0))(this,*(undefined8 *)(*(long *)this + 0x1c8));
  return;
}



// 00985850  Scoutible.Game.Launcher.MainMenuController$$OnDisable
//   void Scoutible_Game_Launcher_MainMenuController__OnDisable (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__OnDisable(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x00985858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
  return;
}



// 0098585c  Scoutible.Game.Launcher.MainMenuController$$AddListeners
//   void Scoutible_Game_Launcher_MainMenuController__AddListeners (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__AddListeners(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad777b & 1) == 0) {
    func_0x00876ab4(0x2f28);
    bRam0000000001ad777b = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x20) /*_exitButton*/ != 0) {
    lVar2 = *(long *)(*(long *)(this + 0x20) /*_exitButton*/ + 0xf8);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo,method);
    UnityEngine_Events_UnityAction___ctor
              (uVar1,this,_Method_Scoutible_Game_Launcher_MainMenuController_ExitButton_OnClick__,
               0);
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



// 009858f0  Scoutible.Game.Launcher.MainMenuController$$RemoveListeners
//   void Scoutible_Game_Launcher_MainMenuController__RemoveListeners (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__RemoveListeners(long this,long method)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined1 auVar4 [16];
  
  lVar2 = this;
  if ((*(long *)(this + 0x90) /*_generalConfirmButton*/ != 0) &&
     (lVar1 = *(long *)(*(long *)(this + 0x90) /*_generalConfirmButton*/ + 0xf8), lVar2 = 0, lVar1 != 0)) {
    auVar4 = UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
    method = auVar4._8_8_;
    lVar2 = auVar4._0_8_;
    if ((*(long *)(this + 0x20) /*_exitButton*/ != 0) &&
       (lVar1 = *(long *)(*(long *)(this + 0x20) /*_exitButton*/ + 0xf8), lVar2 = 0, lVar1 != 0)) {
      uVar3 = 0;
      lVar2 = *(long *)(lVar1 + 0x10);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(0,0);
      }
      if ((bRam0000000001adb09a & 1) == 0) {
        func_0x00876ab4(0x2931);
        bRam0000000001adb09a = 1;
        uVar3 = extraout_x1;
      }
      if (*(long *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(0,uVar3);
      }
      System_Collections_Generic_List_PersistentQueueOperation___Clear
                (*(long *)(lVar2 + 0x18),
                 _Method_System_Collections_Generic_List_BaseInvokableCall__Clear__);
      *(undefined1 *)(lVar2 + 0x28) = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(lVar2,method);
}



// 0098593c  Scoutible.Game.Launcher.MainMenuController$$ShowMenu
//   void Scoutible_Game_Launcher_MainMenuController__ShowMenu (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__ShowMenu(long this,long method)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long in_x5;
  code *pcVar6;
  long __this_00;
  undefined4 uStack_24;
  
  if ((bRam0000000001ad777c & 1) == 0) {
    func_0x00876ab4(0x2f34);
    bRam0000000001ad777c = 1;
  }
  if ((*(long *)(this + 0x90) /*_generalConfirmButton*/ != 0) &&
     (lVar2 = *(long *)(*(long *)(this + 0x90) /*_generalConfirmButton*/ + 0xf8), lVar2 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar2,0);
    plVar3 = *(long **)(this + 0x80) /*_generalConfirmPanel*/;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x230))(plVar3,*(undefined8 *)(*plVar3 + 0x238));
      bVar1 = Progression__get_completedMinefield(0);
      if (bVar1) {
        uVar4 = func_0x00876b7c(_UnityEngine_UnityException_TypeInfo);
        UnityEngine_UnityException___ctor
                  (uVar4,_STR_The_app_should_not_return_to_MainMenu_in_this_state_,0);
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar4,_Method_Scoutible_Game_Launcher_MainMenuController_ShowMenu__);
      }
      bVar1 = Progression__get_completedCastle(0);
      if (bVar1) {
        uVar4 = 2;
      }
      else {
        uVar4 = 1;
      }
      (**(code **)(*(long *)this + 0x230))(this,uVar4,*(undefined8 *)(*(long *)this + 0x238));
      bVar1 = Progression__get_needsUnlockNotification(0);
      lVar2 = *(long *)this;
      if ((bVar1) && (0 < *(int *)(this + 0x98) /*_selectedGameIndex*/)) {
        lVar5 = *(long *)(lVar2 + 0x208);
        (**(code **)(lVar2 + 0x200))(this);
        *(undefined1 *)(this + 0x9c) /*_unlockedThisVisit*/ = 1;
        if (*(long *)(this + 0x78) /*_introConstellation*/ == 0) goto LAB_00985c14;
        Scoutible_Game_Launcher_ConstellationDisplay__SetPhase
                  (*(long *)(this + 0x78) /*_introConstellation*/,*(int *)(this + 0x98) /*_selectedGameIndex*/ + -1,lVar5);
        plVar3 = (long *)(**(code **)(*(long *)this + 0x170))
                                   (this,*(undefined8 *)(*(long *)this + 0x178));
        if (plVar3 == (long *)0x0) goto LAB_00985c14;
        lVar2 = (**(code **)(*plVar3 + 400))(plVar3,*(undefined8 *)(*plVar3 + 0x198));
        uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar4,this,
                   _Method_Scoutible_Game_Launcher_MainMenuController_IntroUnlockPanel_OnActive__,0)
        ;
        if (lVar2 == 0) goto LAB_00985c14;
        UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar4,0);
        plVar3 = (long *)(**(code **)(*(long *)this + 0x170))
                                   (this,*(undefined8 *)(*(long *)this + 0x178));
        if (plVar3 == (long *)0x0) goto LAB_00985c14;
        (**(code **)(*plVar3 + 0x200))(plVar3,*(undefined8 *)(*plVar3 + 0x208));
        plVar3 = *(long **)(this + 0x68) /*_introUnlockPanel*/;
        if (plVar3 == (long *)0x0) goto LAB_00985c14;
        pcVar6 = *(code **)(*plVar3 + 0x220);
        uVar4 = *(undefined8 *)(*plVar3 + 0x228);
      }
      else {
        lVar5 = *(long *)(lVar2 + 0x218);
        (**(code **)(lVar2 + 0x210))(this);
        plVar3 = *(long **)(this + 0x18) /*_topMenuPanel*/;
        if (plVar3 == (long *)0x0) goto LAB_00985c14;
        (**(code **)(*plVar3 + 0x220))(plVar3,*(undefined8 *)(*plVar3 + 0x228));
        *(undefined1 *)(this + 0x9c) /*_unlockedThisVisit*/ = 0;
        if (*(long *)(this + 0x78) /*_introConstellation*/ == 0) goto LAB_00985c14;
        Scoutible_Game_Launcher_ConstellationDisplay__SetPhase
                  (*(long *)(this + 0x78) /*_introConstellation*/,*(int *)(this + 0x98) /*_selectedGameIndex*/,lVar5);
        plVar3 = *(long **)(this + 0x48) /*_introMenuPanel*/;
        if (plVar3 == (long *)0x0) goto LAB_00985c14;
        lVar2 = (**(code **)(*plVar3 + 400))(plVar3,*(undefined8 *)(*plVar3 + 0x198));
        uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar4,this,
                   _Method_Scoutible_Game_Launcher_MainMenuController_IntroMenuPanel_OnActive__,0);
        if (lVar2 == 0) goto LAB_00985c14;
        UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar4,0);
        plVar3 = *(long **)(this + 0x48) /*_introMenuPanel*/;
        if (plVar3 == (long *)0x0) goto LAB_00985c14;
        pcVar6 = *(code **)(*plVar3 + 0x200);
        uVar4 = *(undefined8 *)(*plVar3 + 0x208);
      }
      (*pcVar6)(plVar3,uVar4);
      bVar1 = Progression__get_completedCastle(0);
      if (!bVar1) {
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecf);
          cRam0000000001ad723f = '\x01';
        }
        __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        uStack_24 = 0;
        lVar5 = func_0x00876b70(_float_TypeInfo,&uStack_24);
        if (__this_00 == 0) goto LAB_00985c14;
        Scoutible_Game_Common_Net_EventLogger__LogEvent
                  (__this_00,_STR_progress_game,lVar2,lVar5,0,in_x5);
      }
      return;
    }
  }
LAB_00985c14:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00985c54  Scoutible.Game.Launcher.MainMenuController$$SetGameButtonComplete
//   void Scoutible_Game_Launcher_MainMenuController__SetGameButtonComplete (Scoutible_Game_Launcher_MainMenuController_o* this, UnityEngine_UI_Toggle_o* toggle, bool completed, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__SetGameButtonComplete
               (long this,long toggle,bool completed,long method)

{
  long lVar1;
  long lVar2;
  
  if ((bRam0000000001ad777d & 1) == 0) {
    this = func_0x00876ab4(0x2f31);
    bRam0000000001ad777d = 1;
  }
  if (((toggle != 0) &&
      (lVar1 = UnityEngine_Component__get_transform(toggle,0), this = 0, lVar1 != 0)) &&
     (lVar1 = UnityEngine_Transform__Find(lVar1,_STR_Status,0), this = 0, lVar1 != 0)) {
    lVar2 = UnityEngine_Transform__Find(lVar1,_STR_New,0);
    lVar1 = UnityEngine_Transform__Find(lVar1,_STR_Replay,0);
    this = lVar1;
    if ((lVar2 != 0) &&
       (lVar2 = UnityEngine_Component__get_gameObject(lVar2,0), this = 0, lVar2 != 0)) {
      this = UnityEngine_GameObject__SetActive(lVar2,~completed & 1,0);
      if ((lVar1 != 0) &&
         (lVar1 = UnityEngine_Component__get_gameObject(lVar1,0), this = 0, lVar1 != 0)) {
        if (pcRam0000000001adb168 == (code *)0x0) {
          pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
        }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adb168)(lVar1,completed);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(this);
}



// 00985d48  Scoutible.Game.Launcher.MainMenuController$$ShowUnlockBackground
//   void Scoutible_Game_Launcher_MainMenuController__ShowUnlockBackground (Scoutible_Game_Launcher_MainMenuController_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__ShowUnlockBackground
               (long this,int index,long method)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  
  if ((bRam0000000001ad777e & 1) == 0) {
    func_0x00876ab4(0x2f36);
    bRam0000000001ad777e = 1;
  }
  lVar4 = *(long *)(this + 0x40) /*_backgroundModuleDisplays*/;
  if (lVar4 != 0) {
    iVar1 = *(int *)(lVar4 + 0x18);
    if (iVar1 < 1) {
LAB_00985de8:
      lVar4 = *(long *)(this + 0x38) /*_backgroundUnlockDisplays*/;
      if (lVar4 != 0) {
        iVar1 = *(int *)(lVar4 + 0x18);
        if (iVar1 < 1) {
LAB_00985e4c:
          if (*(long *)(this + 0x30) /*_backgroundDefaultDisplay*/ != 0) {
            UnityEngine_GameObject__SetActive(*(long *)(this + 0x30) /*_backgroundDefaultDisplay*/,index == -1,0);
            plVar2 = *(long **)(this + 0x28) /*_backgroundPanel*/;
            if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00985e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar2 + 0x200))(plVar2,*(undefined8 *)(*plVar2 + 0x208));
              return;
            }
          }
        }
        else {
          uVar3 = 0;
          do {
            if (*(uint *)(lVar4 + 0x18) <= uVar3) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (long)(int)uVar3 * 8 + 0x20);
            if (lVar4 == 0) break;
            UnityEngine_GameObject__SetActive(lVar4,index == uVar3,0);
            uVar3 = uVar3 + 1;
            if (iVar1 <= (int)uVar3) goto LAB_00985e4c;
            lVar4 = *(long *)(this + 0x38) /*_backgroundUnlockDisplays*/;
          } while (lVar4 != 0);
        }
      }
    }
    else {
      uVar3 = 0;
      do {
        if (*(uint *)(lVar4 + 0x18) <= uVar3) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (long)(int)uVar3 * 8 + 0x20);
        if (lVar4 == 0) break;
        UnityEngine_GameObject__SetActive(lVar4,0,0);
        uVar3 = uVar3 + 1;
        if (iVar1 <= (int)uVar3) goto LAB_00985de8;
        lVar4 = *(long *)(this + 0x40) /*_backgroundModuleDisplays*/;
      } while (lVar4 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00985e90  Scoutible.Game.Launcher.MainMenuController$$ShowModuleBackground
//   void Scoutible_Game_Launcher_MainMenuController__ShowModuleBackground (Scoutible_Game_Launcher_MainMenuController_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__ShowModuleBackground
               (long this,int index,long method)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  
  if ((bRam0000000001ad777f & 1) == 0) {
    func_0x00876ab4(0x2f35);
    bRam0000000001ad777f = 1;
  }
  lVar4 = *(long *)(this + 0x38) /*_backgroundUnlockDisplays*/;
  if (lVar4 != 0) {
    iVar1 = *(int *)(lVar4 + 0x18);
    if (iVar1 < 1) {
LAB_00985f30:
      lVar4 = *(long *)(this + 0x40) /*_backgroundModuleDisplays*/;
      if (lVar4 != 0) {
        iVar1 = *(int *)(lVar4 + 0x18);
        if (iVar1 < 1) {
LAB_00985f94:
          if (*(long *)(this + 0x30) /*_backgroundDefaultDisplay*/ != 0) {
            UnityEngine_GameObject__SetActive(*(long *)(this + 0x30) /*_backgroundDefaultDisplay*/,index == -1,0);
            plVar2 = *(long **)(this + 0x28) /*_backgroundPanel*/;
            if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00985fd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
              return;
            }
          }
        }
        else {
          uVar3 = 0;
          do {
            if (*(uint *)(lVar4 + 0x18) <= uVar3) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (long)(int)uVar3 * 8 + 0x20);
            if (lVar4 == 0) break;
            UnityEngine_GameObject__SetActive(lVar4,index == uVar3,0);
            uVar3 = uVar3 + 1;
            if (iVar1 <= (int)uVar3) goto LAB_00985f94;
            lVar4 = *(long *)(this + 0x40) /*_backgroundModuleDisplays*/;
          } while (lVar4 != 0);
        }
      }
    }
    else {
      uVar3 = 0;
      do {
        if (*(uint *)(lVar4 + 0x18) <= uVar3) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (long)(int)uVar3 * 8 + 0x20);
        if (lVar4 == 0) break;
        UnityEngine_GameObject__SetActive(lVar4,0,0);
        uVar3 = uVar3 + 1;
        if (iVar1 <= (int)uVar3) goto LAB_00985f30;
        lVar4 = *(long *)(this + 0x38) /*_backgroundUnlockDisplays*/;
      } while (lVar4 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00985fd8  Scoutible.Game.Launcher.MainMenuController$$ShowDefaultBackground
//   void Scoutible_Game_Launcher_MainMenuController__ShowDefaultBackground (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__ShowDefaultBackground(long this,long method)

{
  int iVar1;
  long *plVar2;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  uint uVar3;
  long lVar4;
  
  if ((bRam0000000001ad7780 & 1) == 0) {
    func_0x00876ab4(0x2f33);
    bRam0000000001ad7780 = 1;
    method = extraout_x1;
  }
  lVar4 = *(long *)(this + 0x40) /*_backgroundModuleDisplays*/;
  if (lVar4 != 0) {
    iVar1 = *(int *)(lVar4 + 0x18);
    if (iVar1 < 1) {
LAB_00986070:
      lVar4 = *(long *)(this + 0x38) /*_backgroundUnlockDisplays*/;
      if (lVar4 != 0) {
        iVar1 = *(int *)(lVar4 + 0x18);
        if (iVar1 < 1) {
LAB_009860d0:
          if (*(long *)(this + 0x30) /*_backgroundDefaultDisplay*/ != 0) {
            UnityEngine_GameObject__SetActive(*(long *)(this + 0x30) /*_backgroundDefaultDisplay*/,1,0);
            plVar2 = *(long **)(this + 0x28) /*_backgroundPanel*/;
            if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00986104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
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
            if (lVar4 == 0) break;
            UnityEngine_GameObject__SetActive(lVar4,0,0);
            uVar3 = uVar3 + 1;
            if (iVar1 <= (int)uVar3) goto LAB_009860d0;
            lVar4 = *(long *)(this + 0x38) /*_backgroundUnlockDisplays*/;
            method = extraout_x1_01;
          } while (lVar4 != 0);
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
        if (lVar4 == 0) break;
        UnityEngine_GameObject__SetActive(lVar4,0,0);
        uVar3 = uVar3 + 1;
        method = extraout_x1_00;
        if (iVar1 <= (int)uVar3) goto LAB_00986070;
        lVar4 = *(long *)(this + 0x40) /*_backgroundModuleDisplays*/;
      } while (lVar4 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0098610c  Scoutible.Game.Launcher.MainMenuController$$IntroUnlockPanel_OnActive
//   void Scoutible_Game_Launcher_MainMenuController__IntroUnlockPanel_OnActive (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__IntroUnlockPanel_OnActive(long this,long method)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam0000000001ad7781 & 1) == 0) {
    func_0x00876ab4(0x2f2f);
    bRam0000000001ad7781 = 1;
  }
  plVar1 = (long *)(**(code **)(*(long *)this + 0x170))
                             (this,*(undefined8 *)(*(long *)this + 0x178));
  if (plVar1 != (long *)0x0) {
    lVar2 = (**(code **)(*plVar1 + 400))(plVar1,*(undefined8 *)(*plVar1 + 0x198));
    uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor
              (uVar3,this,
               _Method_Scoutible_Game_Launcher_MainMenuController_IntroUnlockPanel_OnActive__,0);
    if (lVar2 != 0) {
      UnityEngine_Events_UnityEvent__RemoveListener(lVar2,uVar3,0);
      lVar2 = *(long *)(this + 0x88) /*_generalConfirmLabel*/;
      if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1)
           != 0) &&
         (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar4 = Scoutible_Game_Localization_LocalizationManager__GetLocalizedText
                        (_STR_mainmenu_button_confirm_unlock,0);
      if (lVar2 != 0) {
        TMPro_TMP_Text__set_text(lVar2,lVar4,0);
        if (*(long *)(this + 0x90) /*_generalConfirmButton*/ != 0) {
          lVar2 = *(long *)(*(long *)(this + 0x90) /*_generalConfirmButton*/ + 0xf8);
          uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
          UnityEngine_Events_UnityAction___ctor
                    (uVar3,this,
                     _Method_Scoutible_Game_Launcher_MainMenuController_UnlockConfirmButton_OnClick__
                     ,0);
          if (lVar2 != 0) {
            UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar3,0);
            plVar1 = *(long **)(this + 0x80) /*_generalConfirmPanel*/;
            if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0098625c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar1 + 0x200))(plVar1,*(undefined8 *)(*plVar1 + 0x208));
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



// 00986264  Scoutible.Game.Launcher.MainMenuController$$UnlockConfirmButton_OnClick
//   void Scoutible_Game_Launcher_MainMenuController__UnlockConfirmButton_OnClick (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__UnlockConfirmButton_OnClick
               (long this,long method)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long extraout_x1;
  long lVar4;
  
  if ((bRam0000000001ad7782 & 1) == 0) {
    func_0x00876ab4(0x2f37);
    bRam0000000001ad7782 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x90) /*_generalConfirmButton*/ != 0) {
    lVar4 = *(long *)(*(long *)(this + 0x90) /*_generalConfirmButton*/ + 0xf8);
    uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo,method);
    UnityEngine_Events_UnityAction___ctor
              (uVar2,this,
               _Method_Scoutible_Game_Launcher_MainMenuController_UnlockConfirmButton_OnClick__,0);
    if (lVar4 != 0) {
      UnityEngine_Events_UnityEvent__RemoveListener(lVar4,uVar2,0);
      plVar3 = *(long **)(this + 0x80) /*_generalConfirmPanel*/;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x210))(plVar3,*(undefined8 *)(*plVar3 + 0x218));
        lVar4 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        if (lVar4 != 0) {
          Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar4,_STR_click,0,0);
          Progression__set_needsUnlockNotification(false,0);
          iVar1 = *(int *)(this + 0x98) /*_selectedGameIndex*/;
          if (iVar1 < 4) {
            if (iVar1 != 3) {
              (**(code **)(*(long *)this + 0x210))
                        (this,iVar1,*(undefined8 *)(*(long *)this + 0x218));
            }
          }
          else {
            (**(code **)(*(long *)this + 0x220))(this,*(undefined8 *)(*(long *)this + 0x228));
          }
          plVar3 = (long *)(**(code **)(*(long *)this + 0x170))
                                     (this,*(undefined8 *)(*(long *)this + 0x178));
          if (plVar3 != (long *)0x0) {
            lVar4 = (**(code **)(*plVar3 + 0x1a0))(plVar3,*(undefined8 *)(*plVar3 + 0x1a8));
            uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
            UnityEngine_Events_UnityAction___ctor
                      (uVar2,this,
                       _Method_Scoutible_Game_Launcher_MainMenuController_IntroUnlockPanel_OnInactive__
                       ,0);
            if (lVar4 != 0) {
              UnityEngine_Events_UnityEvent__AddListener(lVar4,uVar2,0);
              plVar3 = (long *)(**(code **)(*(long *)this + 0x170))
                                         (this,*(undefined8 *)(*(long *)this + 0x178));
              if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009863fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(*plVar3 + 0x210))(plVar3,*(undefined8 *)(*plVar3 + 0x218));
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



// 00986404  Scoutible.Game.Launcher.MainMenuController$$IntroUnlockPanel_OnInactive
//   void Scoutible_Game_Launcher_MainMenuController__IntroUnlockPanel_OnInactive (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__IntroUnlockPanel_OnInactive
               (long this,long method)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam0000000001ad7783 & 1) == 0) {
    func_0x00876ab4(0x2f30);
    bRam0000000001ad7783 = 1;
  }
  plVar2 = (long *)(**(code **)(*(long *)this + 0x170))
                             (this,*(undefined8 *)(*(long *)this + 0x178));
  if (plVar2 != (long *)0x0) {
    lVar3 = (**(code **)(*plVar2 + 0x1a0))(plVar2,*(undefined8 *)(*plVar2 + 0x1a8));
    uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor
              (uVar4,this,
               _Method_Scoutible_Game_Launcher_MainMenuController_IntroUnlockPanel_OnInactive__,0);
    if (lVar3 != 0) {
      UnityEngine_Events_UnityEvent__RemoveListener(lVar3,uVar4,0);
      iVar1 = *(int *)(this + 0x98) /*_selectedGameIndex*/;
      if (iVar1 == 3) {
        *(undefined4 *)(this + 0x98) /*_selectedGameIndex*/ = 4;
        plVar2 = (long *)(**(code **)(*(long *)this + 0x170))
                                   (this,*(undefined8 *)(*(long *)this + 0x178));
        if (plVar2 == (long *)0x0) goto LAB_00986620;
        lVar3 = (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
        uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar4,this,
                   _Method_Scoutible_Game_Launcher_MainMenuController_IntroUnlockPanel_OnActive__,0)
        ;
        if (lVar3 == 0) goto LAB_00986620;
        UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar4,0);
        plVar2 = (long *)(**(code **)(*(long *)this + 0x170))
                                   (this,*(undefined8 *)(*(long *)this + 0x178));
      }
      else {
        plVar2 = *(long **)(this + 0x68) /*_introUnlockPanel*/;
        if (plVar2 == (long *)0x0) goto LAB_00986620;
        (**(code **)(*plVar2 + 0x230))(plVar2,*(undefined8 *)(*plVar2 + 0x238));
        plVar2 = *(long **)(this + 0x18) /*_topMenuPanel*/;
        if (plVar2 == (long *)0x0) goto LAB_00986620;
        (**(code **)(*plVar2 + 0x200))(plVar2,*(undefined8 *)(*plVar2 + 0x208));
        if (3 < iVar1) {
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar4 = _STR_This_is_not_a_valid_MainMenu_state_;
          if ((bRam0000000001adb030 & 1) == 0) {
            func_0x00876ab4(0x1565,0);
            bRam0000000001adb030 = 1;
          }
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          plVar2 = (long *)UnityEngine_Debug__get_unityLogger();
          if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar3 = *plVar2;
          if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
            uVar6 = 0;
            piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _UnityEngine_ILogger_TypeInfo) {
                puVar5 = (undefined8 *)(lVar3 + (ulong)(*piVar7 + 1) * 0x10 + 0x130);
                goto LAB_00ea44d8;
              }
              uVar6 = uVar6 + 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 < *(ushort *)(lVar3 + 0x126));
          }
          puVar5 = (undefined8 *)func_0x00828490(plVar2,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea44d8:
                    /* WARNING: Could not recover jumptable at 0x00ea44f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar5)(plVar2,0,uVar4,puVar5[1]);
          return;
        }
        plVar2 = *(long **)(this + 0x48) /*_introMenuPanel*/;
        if (plVar2 == (long *)0x0) goto LAB_00986620;
        lVar3 = (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
        uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar4,this,
                   _Method_Scoutible_Game_Launcher_MainMenuController_IntroMenuPanel_OnActive__,0);
        if (lVar3 == 0) goto LAB_00986620;
        UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar4,0);
        plVar2 = *(long **)(this + 0x48) /*_introMenuPanel*/;
      }
      if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0098661c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar2 + 0x200))(plVar2,*(undefined8 *)(*plVar2 + 0x208));
        return;
      }
    }
  }
LAB_00986620:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00986624  Scoutible.Game.Launcher.MainMenuController$$IntroMenuPanel_OnActive
//   void Scoutible_Game_Launcher_MainMenuController__IntroMenuPanel_OnActive (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__IntroMenuPanel_OnActive(long this,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  long lVar6;
  undefined1 auVar7 [16];
  
  if ((bRam0000000001ad7784 & 1) == 0) {
    func_0x00876ab4(0x2f2e);
    bRam0000000001ad7784 = 1;
    method = extraout_x1;
  }
  plVar3 = *(long **)(this + 0x68) /*_introUnlockPanel*/;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = method;
  auVar7 = auVar7 << 0x40;
  if (plVar3 != (long *)0x0) {
    lVar4 = (**(code **)(*plVar3 + 400))(plVar3,*(undefined8 *)(*plVar3 + 0x198));
    uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    auVar7 = UnityEngine_Events_UnityAction___ctor
                       (uVar5,this,
                        _Method_Scoutible_Game_Launcher_MainMenuController_IntroMenuPanel_OnActive__
                        ,0);
    if (lVar4 != 0) {
      lVar6 = 0;
      UnityEngine_Events_UnityEvent__RemoveListener(lVar4,uVar5);
      if (*(char *)(this + 0x9c) /*_unlockedThisVisit*/ != '\0') {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = extraout_x1_00;
        auVar7 = auVar1 << 0x40;
        if (*(long *)(this + 0x78) /*_introConstellation*/ == 0) goto LAB_009867bc;
        Scoutible_Game_Launcher_ConstellationDisplay__AnimateToPhase
                  (*(long *)(this + 0x78) /*_introConstellation*/,*(int *)(this + 0x98) /*_selectedGameIndex*/,lVar6);
        *(undefined1 *)(this + 0x9c) /*_unlockedThisVisit*/ = 0;
      }
      lVar4 = *(long *)(this + 0x88) /*_generalConfirmLabel*/;
      if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1)
           != 0) &&
         (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar6 = Scoutible_Game_Localization_LocalizationManager__GetLocalizedText
                        (_STR_mainmenu_button_confirm_play,0);
      uVar5 = (**(code **)(*(long *)this + 0x250))
                        (this,*(undefined4 *)(this + 0x98) /*_selectedGameIndex*/,
                         *(undefined8 *)(*(long *)this + 600));
      auVar7 = System_String__Concat(lVar6,_STR__,uVar5,0);
      if (lVar4 != 0) {
        auVar7 = TMPro_TMP_Text__set_text(lVar4,auVar7._0_8_,0);
        if (*(long *)(this + 0x90) /*_generalConfirmButton*/ != 0) {
          lVar4 = *(long *)(*(long *)(this + 0x90) /*_generalConfirmButton*/ + 0xf8);
          uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
          auVar7 = UnityEngine_Events_UnityAction___ctor
                             (uVar5,this,*(undefined8 *)(*(long *)this + 0x278),0);
          if (lVar4 != 0) {
            UnityEngine_Events_UnityEvent__AddListener(lVar4,uVar5,0);
            plVar3 = *(long **)(this + 0x80) /*_generalConfirmPanel*/;
            auVar2._8_8_ = 0;
            auVar2._0_8_ = extraout_x1_01;
            auVar7 = auVar2 << 0x40;
            if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009867b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar3 + 0x200))(plVar3,*(undefined8 *)(*plVar3 + 0x208));
              return;
            }
          }
        }
      }
    }
  }
LAB_009867bc:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar7._0_8_,auVar7._8_8_);
}



// 009867c0  Scoutible.Game.Launcher.MainMenuController$$SetIntroGameIndex
//   void Scoutible_Game_Launcher_MainMenuController__SetIntroGameIndex (Scoutible_Game_Launcher_MainMenuController_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__SetIntroGameIndex
               (long this,int index,long method)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  if ((bRam0000000001ad7785 & 1) == 0) {
    func_0x00876ab4(0x2f32);
    bRam0000000001ad7785 = 1;
  }
  lVar7 = *(long *)(this + 0x60) /*_introIconAnims*/;
  if (lVar7 != 0) {
    iVar1 = *(int *)(lVar7 + 0x18);
    if (iVar1 < 1) {
LAB_009868c8:
      lVar7 = *(long *)(this + 0x58) /*_introTooltips*/;
      if (lVar7 != 0) {
        iVar1 = *(int *)(lVar7 + 0x18);
        if (0 < iVar1) {
          lVar6 = 0;
          do {
            if (lVar7 == 0) goto LAB_00986998;
            if (*(uint *)(lVar7 + 0x18) <= (uint)lVar6) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar7 = *(long *)(*(long *)(lVar7 + 0x10) + lVar6 * 8 + 0x20);
            if (lVar7 == 0) goto LAB_00986998;
            UnityEngine_GameObject__SetActive(lVar7,index == (uint)lVar6,0);
            lVar7 = *(long *)(this + 0x58) /*_introTooltips*/;
            lVar6 = lVar6 + 1;
          } while ((int)lVar6 < iVar1);
          if (lVar7 == 0) goto LAB_00986998;
        }
        plVar4 = *(long **)(this + 0x50) /*_introTooltipHolder*/;
        if (plVar4 != (long *)0x0) {
          lVar6 = 0;
          (**(code **)(*plVar4 + 0x240))
                    (plVar4,index < *(int *)(lVar7 + 0x18),0,*(undefined8 *)(*plVar4 + 0x248));
          lVar7 = *(long *)(this + 0x78) /*_introConstellation*/;
          bVar3 = Progression__get_needsUnlockNotification(0);
          if (lVar7 != 0) {
            Scoutible_Game_Launcher_ConstellationDisplay__SetPhase(lVar7,index - (uint)bVar3,lVar6);
            *(int *)(this + 0x98) /*_selectedGameIndex*/ = index;
            return;
          }
        }
      }
    }
    else {
      iVar5 = 1;
      do {
        uVar2 = iVar5 - 1;
        if (*(uint *)(lVar7 + 0x18) <= uVar2) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = *(long *)(*(long *)(lVar7 + 0x10) + (long)(int)uVar2 * 8 + 0x20);
        if (lVar7 == 0) break;
        UnityEngine_Animator__SetBool(lVar7,_STR_Locked,index < (int)uVar2,0);
        lVar7 = *(long *)(this + 0x60) /*_introIconAnims*/;
        if (lVar7 == 0) break;
        if (*(uint *)(lVar7 + 0x18) <= uVar2) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = *(long *)(*(long *)(lVar7 + 0x10) + (long)(int)uVar2 * 8 + 0x20);
        if (lVar7 == 0) break;
        UnityEngine_Animator__SetBool(lVar7,_STR_Completed,(int)uVar2 < index,0);
        if (iVar1 <= iVar5) goto LAB_009868c8;
        lVar7 = *(long *)(this + 0x60) /*_introIconAnims*/;
        iVar5 = iVar5 + 1;
      } while (lVar7 != 0);
    }
  }
LAB_00986998:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0098699c  Scoutible.Game.Launcher.MainMenuController$$EnterModule
//   void Scoutible_Game_Launcher_MainMenuController__EnterModule (Scoutible_Game_Launcher_MainMenuController_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__EnterModule(long this,int index,long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined4 uStack_28;
  int iStack_24;
  
  if ((bRam0000000001ad7786 & 1) == 0) {
    func_0x00876ab4(0x2f2a);
    bRam0000000001ad7786 = 1;
  }
  (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
  if (index != 2) {
    if (index != 1) {
      _uStack_28 = CONCAT44(index,uStack_28);
      uVar2 = func_0x00876b70(_int_TypeInfo,&iStack_24);
      uVar2 = System_String__Concat(_STR_Unknown_game_index__,uVar2,0);
      uVar3 = func_0x00876b7c(_UnityEngine_UnityException_TypeInfo);
      UnityEngine_UnityException___ctor(uVar3,uVar2,0);
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar3,_Method_Scoutible_Game_Launcher_MainMenuController_EnterModule__);
    }
    if ((bRam0000000001ad7136 & 1) == 0) {
      func_0x00876ab4(0x247b);
      bRam0000000001ad7136 = 1;
    }
    lVar4 = _STR_CastleQuest_Prefabs_GameController;
    lVar1 = _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_GameController___;
    if ((bRam0000000001ad8639 & 1) == 0) {
      func_0x00876ab4(0xa30);
      bRam0000000001ad8639 = 1;
    }
    lVar4 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(lVar4,0,0);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    uVar5 = UnityEngine_Object__op_Implicit(lVar4,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)**(undefined8 **)(lVar1 + 0x30))(lVar4,1);
    return;
  }
  if ((bRam0000000001ad7916 & 1) == 0) {
    func_0x00876ab4(0x247c);
    bRam0000000001ad7916 = 1;
  }
  lVar1 = _Method_Scoutible_Engine_Utilities_ObjectUtilities_CreateObject_GameController___;
  uVar2 = 0;
  if ((bRam0000000001ad863e & 1) == 0) {
    func_0x00876ab4(0x3503);
    bRam0000000001ad863e = 1;
  }
  uVar5 = System_String__IsNullOrEmpty(0,0);
  if ((uVar5 & 1) != 0) {
    uVar2 = **(undefined8 **)(lVar1 + 0x30);
    if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar6 = (long *)System_Type__GetTypeFromHandle(uVar2,0);
    if (plVar6 == (long *)0x0) goto LAB_00af0754;
    uVar2 = (**(code **)(*plVar6 + 0x1b0))(plVar6,*(undefined8 *)(*plVar6 + 0x1b8));
  }
  lVar4 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(lVar4,uVar2,0);
  if (lVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00af0750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)(*(long *)(lVar1 + 0x30) + 8))(lVar4);
    return;
  }
LAB_00af0754:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00986a90  Scoutible.Game.Launcher.MainMenuController$$GetModuleName
//   System_String_o* Scoutible_Game_Launcher_MainMenuController__GetModuleName (Scoutible_Game_Launcher_MainMenuController_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Launcher_MainMenuController__GetModuleName(long this,int index,long method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  int iStack_24;
  
  if ((bRam0000000001ad7787 & 1) == 0) {
    func_0x00876ab4(0x2f2d);
    bRam0000000001ad7787 = 1;
  }
  if (index == 2) {
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar8 = (long *)&STR_module_title_minefield;
  }
  else {
    if (index != 1) {
      iStack_24 = index;
      uVar4 = func_0x00876b70(_int_TypeInfo,&iStack_24);
      uVar4 = System_String__Concat(_STR_Unknown_game_index__,uVar4,0);
      uVar5 = func_0x00876b7c(_UnityEngine_UnityException_TypeInfo);
      UnityEngine_UnityException___ctor(uVar5,uVar4,0);
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar5,_Method_Scoutible_Game_Launcher_MainMenuController_GetModuleName__);
    }
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar8 = (long *)&STR_module_title_castle;
  }
  lVar3 = *plVar8;
  if ((bRam0000000001ad78fb & 1) == 0) {
    func_0x00876ab4(0x2cfd,0);
    bRam0000000001ad78fb = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) != 0) {
    lVar9 = *(long *)(**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8)
                     + 0x38);
    lVar6 = Scoutible_Game_Localization_LocalizationManager__get_activeLanguage
                      (_Scoutible_Game_Localization_LocalizationManager_TypeInfo);
    if (lVar9 != 0) {
      uVar2 = PixelCrushers_TextTable__GetLanguageID(lVar9,lVar6,lVar6,0);
      uVar1 = PixelCrushers_TextTable__GetFieldID();
      lVar6 = PixelCrushers_TextTable__GetField(lVar9,uVar1);
      if (lVar6 != 0) {
        uVar7 = PixelCrushers_TextTableField__HasTextForLanguage(lVar6,uVar2);
        if ((uVar7 & 1) != 0) {
          if ((bRam0000000001adac74 & 1) == 0) {
            func_0x00876ab4(0x49ec);
            bRam0000000001adac74 = 1;
          }
          if (*(long *)(lVar6 + 0x18) == 0) {
LAB_00e94470:
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          uVar7 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                            (*(long *)(lVar6 + 0x18),uVar2,
                             _Method_System_Collections_Generic_Dictionary_int__string__ContainsKey__
                            );
          if ((uVar7 & 1) == 0) {
            lVar3 = **(long **)(_string_TypeInfo + 0xb8);
          }
          else {
            if (*(long *)(lVar6 + 0x18) == 0) goto LAB_00e94470;
            lVar3 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                              (*(long *)(lVar6 + 0x18),uVar2,
                               _Method_System_Collections_Generic_Dictionary_int__string__get_Item__
                              );
          }
          return lVar3;
        }
        lVar6 = PixelCrushers_TextTableField__GetTextForLanguage(lVar6,0);
        uVar7 = System_String__IsNullOrEmpty(lVar6,0);
        if ((uVar7 & 1) == 0) {
          lVar3 = lVar6;
        }
      }
      return lVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00986bb4  Scoutible.Game.Launcher.MainMenuController$$GameButton_OnSelect
//   void Scoutible_Game_Launcher_MainMenuController__GameButton_OnSelect (Scoutible_Game_Launcher_MainMenuController_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__GameButton_OnSelect
               (long this,int index,long method)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  
  if ((bRam0000000001ad7788 & 1) == 0) {
    func_0x00876ab4(0x2f2c);
    bRam0000000001ad7788 = 1;
  }
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click,0,0);
    *(int *)(this + 0x98) /*_selectedGameIndex*/ = index;
    (**(code **)(*(long *)this + 0x210))(this,index,*(undefined8 *)(*(long *)this + 0x218));
    lVar1 = *(long *)(this + 0x88) /*_generalConfirmLabel*/;
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar2 = Scoutible_Game_Localization_LocalizationManager__GetLocalizedText
                      (_STR_mainmenu_button_confirm_play,0);
    uVar3 = (**(code **)(*(long *)this + 0x250))
                      (this,index,*(undefined8 *)(*(long *)this + 600));
    uVar3 = System_String__Concat(lVar2,_STR__,uVar3,0);
    if (lVar1 != 0) {
      TMPro_TMP_Text__set_text(lVar1,uVar3,0);
      plVar4 = *(long **)(this + 0x80) /*_generalConfirmPanel*/;
      if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00986cd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 0x200))(plVar4,*(undefined8 *)(*plVar4 + 0x208));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00986cdc  Scoutible.Game.Launcher.MainMenuController$$EnterModuleButton_OnClick
//   void Scoutible_Game_Launcher_MainMenuController__EnterModuleButton_OnClick (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__EnterModuleButton_OnClick(long this,long method)

{
  long __this_00;
  
  if ((bRam0000000001ad7789 & 1) == 0) {
    func_0x00876ab4(0x2f29);
    bRam0000000001ad7789 = 1;
  }
  __this_00 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  Scoutible_Engine_Audio_SoundManager__PlayOneshot(__this_00,_STR_click2,0,0);
  if (*(int *)(this + 0x98) /*_selectedGameIndex*/ == -1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00986d58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x240))
            (this,*(int *)(this + 0x98) /*_selectedGameIndex*/,*(undefined8 *)(*(long *)this + 0x248));
  return;
}



// 00986d6c  Scoutible.Game.Launcher.MainMenuController$$ExitButton_OnClick
//   void Scoutible_Game_Launcher_MainMenuController__ExitButton_OnClick (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController__ExitButton_OnClick(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  
  if ((bRam0000000001ad778a & 1) == 0) {
    func_0x00876ab4(0x2f2b);
    bRam0000000001ad778a = 1;
  }
  lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar6,_STR_click2,0,0);
  (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
  uVar7 = 0;
  if ((bRam0000000001ad7173 & 1) == 0) {
    uVar7 = func_0x00876ab4(0x2ae);
    bRam0000000001ad7173 = 1;
  }
  uVar1 = _STR_;
  if (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(uVar7);
  }
  lVar6 = *(long *)(**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo +
                               0xb8) + 0x20);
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
  *(long *)(lVar2 + 0x48) = lVar6;
  *(undefined8 *)(lVar2 + 0x50) = uVar1;
  *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(lVar2 + 0x40);
  if (*(long *)(lVar2 + 0x30) != 0) {
    UnityEngine_Events_UnityEvent_GameCharacter___Invoke
              (*(long *)(lVar2 + 0x30),lVar6,_Method_UnityEngine_Events_UnityEvent_string__Invoke__)
    ;
    if ((*(long *)(lVar2 + 0x18) != 0) &&
       (lVar4 = UnityEngine_Component__get_gameObject(*(long *)(lVar2 + 0x18),0), lVar4 != 0)) {
      UnityEngine_GameObject__SetActive(lVar4,1,0);
      plVar8 = *(long **)(lVar2 + 0x18);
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
      if (plVar8 != (long *)0x0) {
        plVar8[0x16] = lVar6;
        plVar8[0x17] = lVar4;
        plVar8[0x18] = lVar5;
        (**(code **)(*plVar8 + 0x2e0))(0,plVar8,0,*(undefined8 *)(*plVar8 + 0x2e8),lVar5,0);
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



// 00986de8  Scoutible.Game.Launcher.MainMenuController$$.ctor
//   void Scoutible_Game_Launcher_MainMenuController___ctor (Scoutible_Game_Launcher_MainMenuController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_MainMenuController___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x98) /*_selectedGameIndex*/ = 0xffffffff;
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



