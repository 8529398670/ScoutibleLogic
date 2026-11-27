// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Launcher.ScoutibleLauncher

// 00987100  Scoutible.Game.Launcher.ScoutibleLauncher$$get_instance
//   Scoutible_Game_Launcher_ScoutibleLauncher_o* Scoutible_Game_Launcher_ScoutibleLauncher__get_instance (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Launcher_ScoutibleLauncher__get_instance(long method)

{
  if ((bRam0000000001ad7790 & 1) == 0) {
    func_0x00876ab4(0x3f84);
    bRam0000000001ad7790 = 1;
  }
  return **(long **)(_Scoutible_Game_Launcher_ScoutibleLauncher_TypeInfo + 0xb8);
}



// 00987150  Scoutible.Game.Launcher.ScoutibleLauncher$$get_onFirebaseReady
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Game_Launcher_ScoutibleLauncher__get_onFirebaseReady (Scoutible_Game_Launcher_ScoutibleLauncher_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Launcher_ScoutibleLauncher__get_onFirebaseReady(long this,long method)

{
  return *(long *)(this + 0x20) /*<onFirebaseReady>k__BackingField*/;
}



// 00987158  Scoutible.Game.Launcher.ScoutibleLauncher$$get_onFacebookReady
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Game_Launcher_ScoutibleLauncher__get_onFacebookReady (Scoutible_Game_Launcher_ScoutibleLauncher_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Launcher_ScoutibleLauncher__get_onFacebookReady(long this,long method)

{
  return *(long *)(this + 0x28) /*<onFacebookReady>k__BackingField*/;
}



// 00987160  Scoutible.Game.Launcher.ScoutibleLauncher$$Awake
//   void Scoutible_Game_Launcher_ScoutibleLauncher__Awake (Scoutible_Game_Launcher_ScoutibleLauncher_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ScoutibleLauncher__Awake(long this,long method)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad7791 & 1) == 0) {
    func_0x00876ab4(0x3f7b);
    bRam0000000001ad7791 = 1;
  }
  **(long **)(_Scoutible_Game_Launcher_ScoutibleLauncher_TypeInfo + 0xb8) = this;
  uVar6 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  UnityEngine_Object__DontDestroyOnLoad(uVar6,0);
  if (((*(byte *)(_Facebook_Unity_FB_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Facebook_Unity_FB_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad8c35 & 1) == 0) {
    func_0x00876ab4(0x206f,0,0,0);
    bRam0000000001ad8c35 = 1;
  }
  if (((*(byte *)(_Facebook_Unity_Settings_FacebookSettings_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Facebook_Unity_Settings_FacebookSettings_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar6 = Facebook_Unity_Settings_FacebookSettings__get_AppId(0);
  uVar7 = Facebook_Unity_Settings_FacebookSettings__get_ClientToken(0);
  uVar1 = Facebook_Unity_Settings_FacebookSettings__get_Cookie(0);
  uVar2 = Facebook_Unity_Settings_FacebookSettings__get_Logging(0);
  uVar3 = Facebook_Unity_Settings_FacebookSettings__get_Status(0);
  uVar4 = Facebook_Unity_Settings_FacebookSettings__get_Xfbml(0);
  uVar5 = Facebook_Unity_Settings_FacebookSettings__get_FrictionlessRequests(0);
  if (((*(byte *)(_Facebook_Unity_FB_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Facebook_Unity_FB_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Facebook_Unity_FB_TypeInfo);
  }
  Facebook_Unity_FB__Init
            (uVar6,uVar7,uVar1 & 1,uVar2 & 1,uVar3 & 1,uVar4 & 1,uVar5 & 1,0,_STR_en_US,0,0);
  return;
}



// 00987224  Scoutible.Game.Launcher.ScoutibleLauncher$$Start
//   void Scoutible_Game_Launcher_ScoutibleLauncher__Start (Scoutible_Game_Launcher_ScoutibleLauncher_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ScoutibleLauncher__Start(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long method_00;
  long method_01;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  if ((bRam0000000001ad7792 & 1) == 0) {
    func_0x00876ab4(0x3f80);
    bRam0000000001ad7792 = 1;
  }
  UnityEngine_Screen__set_sleepTimeout(0xffffffff,0);
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
    if ((bRam0000000001ad76cb & 1) == 0) {
      func_0x00876ab4(0x1eb6);
      bRam0000000001ad76cb = 1;
    }
    Firebase_Crashlytics_Crashlytics__SetCustomKey(_STR_build_version,_STR_2_0_3,0);
    if (cRam0000000001ad7242 == '\0') {
      func_0x00876ab4(0x3c7c);
      cRam0000000001ad7242 = '\x01';
    }
    lVar8 = **(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8);
    if (lVar8 != 0) {
      uVar6 = *(undefined8 *)(lVar8 + 0x18);
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecf);
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        if ((bRam0000000001ad76cb & 1) == 0) {
          func_0x00876ab4(0x1eb6);
          bRam0000000001ad76cb = 1;
        }
        uVar6 = System_String__Concat(uVar6,_STR_enterprise_,_STR_2_0_3,_STR__,0);
        *(undefined8 *)(lVar8 + 0x18) = uVar6;
        auVar9 = Firebase_Crashlytics_Crashlytics__SetCustomKey(_STR_build_domain,_STR_enterprise,0)
        ;
        Scoutible_Game_Launcher_ScoutibleLauncher__MapAudio(auVar9._0_8_,auVar9._8_8_);
        Scoutible_Game_Launcher_ScoutibleLauncher__InitFirebase(this,method_00);
        Scoutible_Game_Launcher_ScoutibleLauncher__InitFacebook(this,method_01);
        uVar6 = _STR_527032664416_crav6sk8o37d8cfdbcgc0f4475ovjgsm_apps_googleuse;
        lVar8 = func_0x00876b7c(_Google_GoogleSignInConfiguration_TypeInfo);
        Google_GoogleSignInConfiguration___ctor(lVar8,0);
        if (lVar8 != 0) {
          *(undefined8 *)(lVar8 + 0x18) = uVar6;
          *(undefined1 *)(lVar8 + 0x10) = 0;
          *(undefined2 *)(lVar8 + 0x22) = 0x101;
          *(undefined1 *)(lVar8 + 0x20) = 1;
          *(undefined1 *)(lVar8 + 0x24) = 1;
          if (((*(byte *)(_Google_GoogleSignIn_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_Google_GoogleSignIn_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          Google_GoogleSignIn__set_Configuration(lVar8,0);
          uVar6 = 0;
          if ((bRam0000000001ad7173 & 1) == 0) {
            uVar6 = func_0x00876ab4(0x2ae);
            bRam0000000001ad7173 = 1;
          }
          uVar1 = _STR_;
          if (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) ==
              0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84(uVar6);
          }
          lVar8 = *(long *)(**(long **)(
                                       _Scoutible_Game_Common_Controllers_AppStateController_TypeInfo
                                       + 0xb8) + 0x20);
          if ((bRam0000000001ad7175 & 1) == 0) {
            func_0x00876ab4(0x2a3);
            bRam0000000001ad7175 = 1;
          }
          lVar2 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8)
          ;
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
          *(long *)(lVar2 + 0x48) = lVar8;
          *(undefined8 *)(lVar2 + 0x50) = uVar1;
          *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(lVar2 + 0x40);
          if (*(long *)(lVar2 + 0x30) != 0) {
            UnityEngine_Events_UnityEvent_GameCharacter___Invoke
                      (*(long *)(lVar2 + 0x30),lVar8,
                       _Method_UnityEngine_Events_UnityEvent_string__Invoke__);
            if ((*(long *)(lVar2 + 0x18) != 0) &&
               (lVar4 = UnityEngine_Component__get_gameObject(*(long *)(lVar2 + 0x18),0), lVar4 != 0
               )) {
              UnityEngine_GameObject__SetActive(lVar4,1,0);
              plVar7 = *(long **)(lVar2 + 0x18);
              lVar4 = func_0x00876b7c(_System_Action_TypeInfo);
              System_Action___ctor
                        (lVar4,lVar2,
                         _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__
                         ,0);
              lVar5 = func_0x00876b7c(_System_Action_TypeInfo);
              System_Action___ctor
                        (lVar5,lVar2,
                         _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__
                         ,0);
              if (plVar7 != (long *)0x0) {
                plVar7[0x16] = lVar8;
                plVar7[0x17] = lVar4;
                plVar7[0x18] = lVar5;
                (**(code **)(*plVar7 + 0x2e0))(0,plVar7,0,*(undefined8 *)(*plVar7 + 0x2e8),lVar5,0);
                    /* WARNING: Could not recover jumptable at 0x009ebfc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(*plVar7 + 0x200))(plVar7,*(undefined8 *)(*plVar7 + 0x208));
                return;
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00987474  Scoutible.Game.Launcher.ScoutibleLauncher$$MapAudio
//   void Scoutible_Game_Launcher_ScoutibleLauncher__MapAudio (Scoutible_Game_Launcher_ScoutibleLauncher_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ScoutibleLauncher__MapAudio(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  
  if ((bRam0000000001ad7793 & 1) == 0) {
    func_0x00876ab4(0x3f7f);
    bRam0000000001ad7793 = 1;
  }
  lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar2 != 0) {
    Scoutible_Engine_Audio_SoundManager__RegisterClip
              (lVar2,_STR_click,_STR_Audio_Button_Click_1,0,0);
    lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    uVar1 = _STR_click2;
    lVar2 = _STR_Audio_Button_Click_2;
    if (lVar3 != 0) {
      if ((bRam0000000001ad88a5 & 1) == 0) {
        func_0x00876ab4(0x4369);
        bRam0000000001ad88a5 = 1;
      }
      lVar2 = Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_
                        (lVar2,0,
                         _Method_Scoutible_Engine_Utilities_AssetUtilities_LoadAsset_AudioClip___);
      if ((bRam0000000001ad88a6 & 1) == 0) {
        func_0x00876ab4(0x436a);
        bRam0000000001ad88a6 = 1;
      }
      if (*(long *)(lVar3 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (*(long *)(lVar3 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(0,uVar1,lVar2);
      }
                    /* WARNING: Could not recover jumptable at 0x0115e460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)**(undefined8 **)
                  (*(long *)(*(long *)(
                                      _Method_System_Collections_Generic_Dictionary_string__AudioClip__Add__
                                      + 0x18) + 0xc0) + 0x90))();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00987510  Scoutible.Game.Launcher.ScoutibleLauncher$$InitFirebase
//   void Scoutible_Game_Launcher_ScoutibleLauncher__InitFirebase (Scoutible_Game_Launcher_ScoutibleLauncher_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ScoutibleLauncher__InitFirebase(long this,long method)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long extraout_x1;
  undefined4 uStack_34;
  
  if ((bRam0000000001ad7794 & 1) == 0) {
    func_0x00876ab4(0x3f7e);
    bRam0000000001ad7794 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Firebase_FirebaseApp_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Firebase_FirebaseApp_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Firebase_FirebaseApp_TypeInfo,method);
  }
  lVar2 = Firebase_FirebaseApp__CheckAndFixDependenciesAsync(0);
  uVar3 = func_0x00876b7c(_System_Action_Task_DependencyStatus___TypeInfo);
  System_Action_GameCharacter____ctor
            (uVar3,this,_Method_Scoutible_Game_Launcher_ScoutibleLauncher__InitFirebase_b__13_0__,
             _Method_System_Action_Task_DependencyStatus____ctor__);
  lVar1 = _Method_System_Threading_Tasks_Task_DependencyStatus__ContinueWith__;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001add46d & 1) == 0) {
    func_0x00876ab4(0x4883);
    bRam0000000001add46d = 1;
  }
  uStack_34 = 1;
  if (((*(byte *)(_System_Threading_Tasks_TaskScheduler_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Threading_Tasks_TaskScheduler_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar4 = System_Threading_Tasks_TaskScheduler__get_Current(0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x80))
            (lVar2,uVar3,uVar4,0,0,&uStack_34);
  return;
}



// 009875d8  Scoutible.Game.Launcher.ScoutibleLauncher$$InitFacebook
//   void Scoutible_Game_Launcher_ScoutibleLauncher__InitFacebook (Scoutible_Game_Launcher_ScoutibleLauncher_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ScoutibleLauncher__InitFacebook(long this,long method)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long extraout_x1;
  
  if ((bRam0000000001ad7795 & 1) == 0) {
    func_0x00876ab4(0x3f7d);
    bRam0000000001ad7795 = 1;
    method = extraout_x1;
  }
  uVar6 = func_0x00876b7c(_Facebook_Unity_InitDelegate_TypeInfo,method);
  Facebook_Unity_InitDelegate___ctor
            (uVar6,this,_Method_Scoutible_Game_Launcher_ScoutibleLauncher_Facebook_OnInitialized__
             ,0);
  uVar7 = func_0x00876b7c(_Facebook_Unity_HideUnityDelegate_TypeInfo);
  Facebook_Unity_HideUnityDelegate___ctor
            (uVar7,this,_Method_Scoutible_Game_Launcher_ScoutibleLauncher_Facebook_OnHideUnity__,0
            );
  if (((*(byte *)(_Facebook_Unity_FB_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Facebook_Unity_FB_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad8c35 & 1) == 0) {
    func_0x00876ab4(0x206f,uVar7,0,0);
    bRam0000000001ad8c35 = 1;
  }
  if (((*(byte *)(_Facebook_Unity_Settings_FacebookSettings_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Facebook_Unity_Settings_FacebookSettings_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar8 = Facebook_Unity_Settings_FacebookSettings__get_AppId(0);
  uVar9 = Facebook_Unity_Settings_FacebookSettings__get_ClientToken(0);
  uVar1 = Facebook_Unity_Settings_FacebookSettings__get_Cookie(0);
  uVar2 = Facebook_Unity_Settings_FacebookSettings__get_Logging(0);
  uVar3 = Facebook_Unity_Settings_FacebookSettings__get_Status(0);
  uVar4 = Facebook_Unity_Settings_FacebookSettings__get_Xfbml(0);
  uVar5 = Facebook_Unity_Settings_FacebookSettings__get_FrictionlessRequests(0);
  if (((*(byte *)(_Facebook_Unity_FB_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Facebook_Unity_FB_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Facebook_Unity_FB_TypeInfo);
  }
  Facebook_Unity_FB__Init
            (uVar8,uVar9,uVar1 & 1,uVar2 & 1,uVar3 & 1,uVar4 & 1,uVar5 & 1,0,_STR_en_US,uVar7,uVar6)
  ;
  return;
}



// 009876a8  Scoutible.Game.Launcher.ScoutibleLauncher$$Facebook_OnInitialized
//   void Scoutible_Game_Launcher_ScoutibleLauncher__Facebook_OnInitialized (Scoutible_Game_Launcher_ScoutibleLauncher_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ScoutibleLauncher__Facebook_OnInitialized(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long extraout_x1;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  if ((bRam0000000001ad7796 & 1) == 0) {
    func_0x00876ab4(0x3f7c);
    bRam0000000001ad7796 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Facebook_Unity_FB_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Facebook_Unity_FB_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Facebook_Unity_FB_TypeInfo,method);
  }
  uVar1 = Facebook_Unity_FB__get_IsInitialized(0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  if (((*(byte *)(_Facebook_Unity_FB_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Facebook_Unity_FB_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Facebook_Unity_FB__ActivateApp(0);
  lVar2 = *(long *)(this + 0x28) /*<onFacebookReady>k__BackingField*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adb0a9 & 1) == 0) {
    func_0x00876ab4(0x51b7,0);
    bRam0000000001adb0a9 = 1;
  }
  auVar8 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar2);
  auVar8._0_8_ = auVar8._0_8_;
  if (auVar8._0_8_ == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar8._0_8_,auVar8._8_8_);
  }
  uVar1 = (ulong)*(uint *)(auVar8._0_8_ + 0x18);
  if (0 < (int)*(uint *)(auVar8._0_8_ + 0x18)) {
    lVar6 = 4;
    lVar3 = auVar8._0_8_;
    do {
      uVar7 = lVar6 - 4;
      if ((uVar1 & 0xffffffff) <= uVar7) {
        lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
      if (plVar5 == (long *)0x0) {
LAB_00ea79e4:
        if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
          lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
        }
        if (plVar5 != (long *)0x0) {
          if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
               *(byte *)(*plVar5 + 0x128)) &&
             (*(long *)(*(long *)(*plVar5 + 200) +
                        (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                       -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
        }
        if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
          lVar3 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
        }
        lVar4 = *(long *)(lVar2 + 0x28);
        if (*(long *)(lVar2 + 0x28) == 0) {
          lVar3 = func_0x00876ac4(_object___TypeInfo);
          *(long *)(lVar2 + 0x28) = lVar3;
          lVar4 = lVar3;
        }
        auVar8._8_8_ = lVar4;
        auVar8._0_8_ = lVar3;
        if (plVar5 == (long *)0x0) goto LAB_00ea7ab0;
        lVar3 = (**(code **)(*plVar5 + 0x170))(plVar5,lVar4,*(undefined8 *)(*plVar5 + 0x178));
      }
      else {
        if ((*(byte *)(*plVar5 + 0x128) <
             *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
           (*(long *)(*(long *)(*plVar5 + 200) +
                      (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 + -8)
            != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
        lVar3 = UnityEngine_Events_InvokableCall__Invoke(plVar5);
      }
      uVar1 = (ulong)*(int *)(auVar8._0_8_ + 0x18);
      lVar4 = lVar6 + -3;
      lVar6 = lVar6 + 1;
    } while (lVar4 < (long)uVar1);
  }
  return;
}



// 00987750  Scoutible.Game.Launcher.ScoutibleLauncher$$Facebook_OnHideUnity
//   void Scoutible_Game_Launcher_ScoutibleLauncher__Facebook_OnHideUnity (Scoutible_Game_Launcher_ScoutibleLauncher_o* this, bool isGameShown, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ScoutibleLauncher__Facebook_OnHideUnity
               (long this,bool isGameShown,long method)

{
  return;
}



// 00987754  Scoutible.Game.Launcher.ScoutibleLauncher$$.ctor
//   void Scoutible_Game_Launcher_ScoutibleLauncher___ctor (Scoutible_Game_Launcher_ScoutibleLauncher_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ScoutibleLauncher___ctor(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7797 & 1) == 0) {
    func_0x00876ab4(0x3f82);
    bRam0000000001ad7797 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo,method);
  Scoutible_Engine_Events_SimpleEvent___ctor(lVar1,0);
  *(long *)(this + 0x20) /*<onFirebaseReady>k__BackingField*/ = lVar1;
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  Scoutible_Engine_Events_SimpleEvent___ctor(lVar1,0);
  *(long *)(this + 0x28) /*<onFacebookReady>k__BackingField*/ = lVar1;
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



// 009877dc  Scoutible.Game.Launcher.ScoutibleLauncher$$<InitFirebase>b__13_0
//   void Scoutible_Game_Launcher_ScoutibleLauncher___InitFirebase_b__13_0 (Scoutible_Game_Launcher_ScoutibleLauncher_o* this, System_Threading_Tasks_Task_DependencyStatus__o* task, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ScoutibleLauncher___InitFirebase_b__13_0
               (long this,long task,long method)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  if ((bRam0000000001ad7798 & 1) == 0) {
    func_0x00876ab4(0x3f81);
    bRam0000000001ad7798 = 1;
  }
  if (task != 0) {
    iVar1 = System_Threading_Tasks_Task_Int32Enum___get_Result
                      (task,_Method_System_Threading_Tasks_Task_DependencyStatus__get_Result__);
    if (iVar1 != 0) {
      return;
    }
    if (((*(byte *)(_Firebase_FirebaseApp_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Firebase_FirebaseApp_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar2 = Firebase_FirebaseApp__get_DefaultInstance(0);
    *(undefined8 *)(this + 0x18) /*_firebaseApp*/ = uVar2;
    if (((*(byte *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    Firebase_Analytics_FirebaseAnalytics__SetAnalyticsCollectionEnabled(1,0);
    lVar3 = *(long *)(this + 0x20) /*<onFirebaseReady>k__BackingField*/;
    if (lVar3 != 0) {
      if ((bRam0000000001adb0a9 & 1) == 0) {
        func_0x00876ab4(0x51b7,0);
        bRam0000000001adb0a9 = 1;
      }
      auVar10 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar3);
      auVar10._0_8_ = auVar10._0_8_;
      if (auVar10._0_8_ == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(auVar10._0_8_,auVar10._8_8_);
      }
      uVar5 = (ulong)*(uint *)(auVar10._0_8_ + 0x18);
      if (0 < (int)*(uint *)(auVar10._0_8_ + 0x18)) {
        lVar8 = 4;
        lVar4 = auVar10._0_8_;
        do {
          uVar9 = lVar8 - 4;
          if ((uVar5 & 0xffffffff) <= uVar9) {
            lVar4 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar7 = *(long **)(*(long *)(auVar10._0_8_ + 0x10) + lVar8 * 8);
          if (plVar7 == (long *)0x0) {
LAB_00ea79e4:
            if (*(uint *)(auVar10._0_8_ + 0x18) <= uVar9) {
              lVar4 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar7 = *(long **)(*(long *)(auVar10._0_8_ + 0x10) + lVar8 * 8);
            }
            if (plVar7 != (long *)0x0) {
              if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                   *(byte *)(*plVar7 + 0x128)) &&
                 (*(long *)(*(long *)(*plVar7 + 200) +
                            (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8
                           + -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
            }
            if (*(uint *)(auVar10._0_8_ + 0x18) <= uVar9) {
              lVar4 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              plVar7 = *(long **)(*(long *)(auVar10._0_8_ + 0x10) + lVar8 * 8);
            }
            lVar6 = *(long *)(lVar3 + 0x28);
            if (*(long *)(lVar3 + 0x28) == 0) {
              lVar4 = func_0x00876ac4(_object___TypeInfo);
              *(long *)(lVar3 + 0x28) = lVar4;
              lVar6 = lVar4;
            }
            auVar10._8_8_ = lVar6;
            auVar10._0_8_ = lVar4;
            if (plVar7 == (long *)0x0) goto LAB_00ea7ab0;
            lVar4 = (**(code **)(*plVar7 + 0x170))(plVar7,lVar6,*(undefined8 *)(*plVar7 + 0x178));
          }
          else {
            if ((*(byte *)(*plVar7 + 0x128) <
                 *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
               (*(long *)(*(long *)(*plVar7 + 200) +
                          (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                         -8) != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
            lVar4 = UnityEngine_Events_InvokableCall__Invoke(plVar7);
          }
          uVar5 = (ulong)*(int *)(auVar10._0_8_ + 0x18);
          lVar6 = lVar8 + -3;
          lVar8 = lVar8 + 1;
        } while (lVar6 < (long)uVar5);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



