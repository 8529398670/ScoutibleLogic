// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.AvatarBuilder.ClothingSelectController

// 008d7d30  Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass103_0$$<ShowItemPanel>b__0
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0___ShowItemPanel_b__0 (Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0_o* this, bool isOn, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0___ShowItemPanel_b__0
               (long this,bool isOn,long method)

{
  int category;
  long *plVar1;
  int *piVar2;
  undefined8 uVar3;
  long lVar4;
  long method_00;
  long __this_00;
  int iStack_24;
  
  if (!isOn) {
    return;
  }
  __this_00 = *(long *)(this + 0x18) /*<>4__this*/;
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  category = *(int *)(this + 0x10) /*localKey*/;
  lVar4 = 0;
  iStack_24 = category;
  if ((bRam0000000001ad7be6 & 1) == 0) {
    func_0x00876ab4(0xee0);
    bRam0000000001ad7be6 = 1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
            (__this_00,_STR_SelectNextTab,lVar4);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
            (__this_00,_STR_SelectPrevTab,lVar4);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectCategory(__this_00,category,lVar4);
  lVar4 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar4 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar4,_STR_click2,0,0);
    plVar1 = (long *)func_0x00876b70(_Scoutible_Game_AvatarBuilder_AvatarContent_Category_TypeInfo,
                                     &iStack_24);
    if (plVar1 != (long *)0x0) {
      lVar4 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
      piVar2 = (int *)func_0x00876b74(plVar1);
      iStack_24 = *piVar2;
      if (lVar4 != 0) {
        uVar3 = System_String__ToLower(lVar4,0);
        method_00 = 0;
        lVar4 = System_String__Concat(_STR_category_,uVar3);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                  (__this_00,lVar4,method_00);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008d7d64  Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass107_0$$<ShowFacePanel>b__0
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0___ShowFacePanel_b__0 (Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0_o* this, bool isOn, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0___ShowFacePanel_b__0
               (long this,bool isOn,long method)

{
  int category;
  long *plVar1;
  int *piVar2;
  undefined8 uVar3;
  long lVar4;
  long method_00;
  long __this_00;
  int iStack_24;
  
  if (!isOn) {
    return;
  }
  __this_00 = *(long *)(this + 0x18) /*<>4__this*/;
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  category = *(int *)(this + 0x10) /*localKey*/;
  lVar4 = 0;
  iStack_24 = category;
  if ((bRam0000000001ad7bea & 1) == 0) {
    func_0x00876ab4(0xee7);
    bRam0000000001ad7bea = 1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectFaceCategory
            (__this_00,category,lVar4);
  lVar4 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar4 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar4,_STR_click2,0,0);
    plVar1 = (long *)func_0x00876b70(_Scoutible_Game_AvatarBuilder_AvatarContent_FaceCategory_TypeInfo
                                     ,&iStack_24);
    if (plVar1 != (long *)0x0) {
      lVar4 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
      piVar2 = (int *)func_0x00876b74(plVar1);
      iStack_24 = *piVar2;
      if (lVar4 != 0) {
        uVar3 = System_String__ToLower(lVar4,0);
        method_00 = 0;
        lVar4 = System_String__Concat(_STR_face_category_,uVar3);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                  (__this_00,lVar4,method_00);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008d7d98  Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass132_0$$<RefreshPoseOptions>b__0
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass132_0___RefreshPoseOptions_b__0 (Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass132_0_o* this, bool v, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass132_0___RefreshPoseOptions_b__0
               (long this,bool v,long method)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  int gender;
  int gender_00;
  long lVar4;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  long lVar5;
  long lVar6;
  long method_01;
  long __this_00;
  
  if (!v) {
    return;
  }
  __this_00 = *(long *)(this + 0x18) /*<>4__this*/;
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar4 = *(long *)(this + 0x10) /*localID*/;
  lVar5 = 0;
  if ((bRam0000000001ad7be9 & 1) == 0) {
    func_0x00876ab4(0xf00);
    bRam0000000001ad7be9 = 1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectPose(__this_00,lVar4,lVar5);
  plVar1 = *(long **)(__this_00 + 0x118);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x200))(plVar1,*(undefined8 *)(*plVar1 + 0x208));
    Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(__this_00,gender,lVar5);
    lVar5 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (lVar5 != 0) {
      lVar6 = 0;
      method_01 = 0;
      Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar5,_STR_click,0,0);
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecd);
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        Scoutible_Game_Common_Net_EventLogger__StartTransaction
                  (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                  (__this_00,_STR_pose_select,lVar6);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogPoseSelection
                  (__this_00,gender_00,lVar4,method_01);
        lVar4 = extraout_x1;
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecd);
          cRam0000000001ad723f = '\x01';
          lVar4 = extraout_x1_00;
        }
        lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar4 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(__this_00,lVar4)
        ;
        lVar5 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON
                          (lVar4,0.0,0.0,method_00);
        if (lVar6 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar6,_STR_camera_angle,lVar4,lVar5,0,0);
          if (cRam0000000001ad723f == '\0') {
            func_0x00876ab4(0x1ecd);
            cRam0000000001ad723f = '\x01';
          }
          if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
            Scoutible_Game_Common_Net_EventLogger__EndTransaction
                      (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
            UnityEngine_MonoBehaviour__StopCoroutine(__this_00,_STR_ResetAngleRoutine,0);
            uVar3 = _STR_ResetAngleRoutine;
            if ((bRam0000000001adbab9 & 1) == 0) {
              func_0x00876ab4(0x324e);
              bRam0000000001adbab9 = 1;
            }
            uVar2 = System_String__IsNullOrEmpty(uVar3,0);
            if ((uVar2 & 1) == 0) {
              if (pcRam0000000001adbb10 == (code *)0x0) {
                pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
              }
              uVar2 = (*pcRam0000000001adbb10)(__this_00);
              if ((uVar2 & 1) != 0) {
                if (pcRam0000000001adbb18 == (code *)0x0) {
                  pcRam0000000001adbb18 = (code *)func_0x00876a68(&UNK_0146b775);
                }
                    /* WARNING: Could not recover jumptable at 0x00f4bb00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam0000000001adbb18)(__this_00,uVar3,0);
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
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008d7dcc  Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass134_0$$<RefreshEyesOptions>b__0
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass134_0___RefreshEyesOptions_b__0 (Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass134_0_o* this, bool v, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass134_0___RefreshEyesOptions_b__0
               (long this,bool v,long method)

{
  uint uVar1;
  int iVar2;
  long __this_00;
  int gender;
  int gender_00;
  long id;
  long method_00;
  long lVar3;
  long method_01;
  long method_02;
  long __this_01;
  
  if (!v) {
    return;
  }
  __this_01 = *(long *)(this + 0x18) /*<>4__this*/;
  if (__this_01 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  id = *(long *)(this + 0x10) /*localID*/;
  lVar3 = 0;
  if ((bRam0000000001ad7beb & 1) == 0) {
    func_0x00876ab4(0xee6);
    bRam0000000001ad7beb = 1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectEyes(__this_01,id,lVar3);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(__this_01,gender,lVar3);
  uVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetFaceCategoryIndex
                    (__this_00,*(int *)(__this_01 + 0x268),lVar3);
  iVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedFaceCategories((ulong)uVar1);
  if (iVar2 <= (int)uVar1) {
    Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedFaceCategories(uVar1 + 1,method_00);
    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedFaceCategories
              (__this_01,true,lVar3);
  }
  lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar3 != 0) {
    method_01 = 0;
    method_02 = 0;
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar3,_STR_click,0,0);
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecd);
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      Scoutible_Game_Common_Net_EventLogger__StartTransaction
                (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                (__this_01,_STR_eyes_select,method_01);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogEyesSelection
                (__this_01,gender_00,id,method_02);
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecd);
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



// 008d7e00  Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass135_0$$<RefreshMouthOptions>b__0
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass135_0___RefreshMouthOptions_b__0 (Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass135_0_o* this, bool v, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass135_0___RefreshMouthOptions_b__0
               (long this,bool v,long method)

{
  uint uVar1;
  int iVar2;
  long __this_00;
  int gender;
  int gender_00;
  long id;
  long method_00;
  long lVar3;
  long method_01;
  long method_02;
  long __this_01;
  
  if (!v) {
    return;
  }
  __this_01 = *(long *)(this + 0x18) /*<>4__this*/;
  if (__this_01 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  id = *(long *)(this + 0x10) /*localID*/;
  lVar3 = 0;
  if ((bRam0000000001ad7bec & 1) == 0) {
    func_0x00876ab4(0xefe);
    bRam0000000001ad7bec = 1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectMouth(__this_01,id,lVar3);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(__this_01,gender,lVar3);
  uVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetFaceCategoryIndex
                    (__this_00,*(int *)(__this_01 + 0x268),lVar3);
  iVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedFaceCategories((ulong)uVar1);
  if (iVar2 <= (int)uVar1) {
    Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedFaceCategories(uVar1 + 1,method_00);
    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedFaceCategories
              (__this_01,true,lVar3);
  }
  lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar3 != 0) {
    method_01 = 0;
    method_02 = 0;
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar3,_STR_click,0,0);
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecd);
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      Scoutible_Game_Common_Net_EventLogger__StartTransaction
                (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                (__this_01,_STR_mouth_select,method_01);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogMouthSelection
                (__this_01,gender_00,id,method_02);
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecd);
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



// 008d7e34  Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass137_0$$<RefreshItemOptions>b__0
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass137_0___RefreshItemOptions_b__0 (Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass137_0_o* this, bool v, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass137_0___RefreshItemOptions_b__0
               (long this,bool v,long method)

{
  long *plVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int gender;
  int gender_00;
  int gender_01;
  long id;
  long method_00;
  long method_01;
  long lVar5;
  long method_02;
  long in_x4;
  long in_x5;
  long __this_00;
  
  if (!v) {
    return;
  }
  __this_00 = *(long *)(this + 0x18) /*<>4__this*/;
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  id = *(long *)(this + 0x10) /*localID*/;
  lVar5 = 0;
  if ((bRam0000000001ad7be7 & 1) == 0) {
    func_0x00876ab4(0xef4);
    bRam0000000001ad7be7 = 1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectItem(__this_00,id,lVar5);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(__this_00,gender,lVar5);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
            (__this_00,_STR_SelectItem,lVar5);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
            (__this_00,_STR_SelectPrevTab,lVar5);
  bVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                    (__this_00,_STR_SelectColor,lVar5);
  if (!bVar2) {
    uVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetCategoryIndex
                      (0,*(int *)(__this_00 + 0x264),lVar5);
    iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedCategories((ulong)uVar3);
    if (iVar4 <= (int)uVar3) {
      Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedCategories(uVar3 + 1,method_00);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedCategories
                (__this_00,true,lVar5);
    }
    Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
              (__this_00,_STR_SelectNextTab,lVar5);
  }
  lVar5 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar5 != 0) {
    method_02 = 0;
    plVar1 = (long *)&STR_click;
    if (*(int *)(__this_00 + 0x264) != 0) {
      plVar1 = (long *)&STR_AvatarBuilder_Audio_SelectClothing;
    }
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar5,*plVar1,0,0);
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecd);
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      Scoutible_Game_Common_Net_EventLogger__StartTransaction
                (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                (__this_00,_STR_item_select,method_02);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogItemSelection
                (__this_00,gender_00,*(int *)(__this_00 + 0x264),id,in_x4);
      iVar4 = *(int *)(__this_00 + 0x264);
      lVar5 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedItem
                        (__this_00,method_01);
      if (lVar5 != 0) {
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogColorSelection
                  (__this_00,gender_01,iVar4,id,*(int *)(lVar5 + 0x18),in_x5);
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecd);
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
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008d7e68  Scoutible.Game.AvatarBuilder.ClothingSelectController.<>c__DisplayClass138_0$$<RefreshColorOptions>b__0
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass138_0___RefreshColorOptions_b__0 (Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass138_0_o* this, bool isOn, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass138_0___RefreshColorOptions_b__0
               (long this,bool isOn,long method)

{
  int index;
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  int gender;
  int gender_00;
  long method_00;
  long method_01;
  long lVar5;
  long method_02;
  long in_x5;
  long __this_00;
  int iStack_34;
  
  if (!isOn) {
    return;
  }
  __this_00 = *(long *)(this + 0x18) /*<>4__this*/;
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  index = *(int *)(this + 0x10) /*localI*/;
  lVar5 = 0;
  if ((bRam0000000001ad7be8 & 1) == 0) {
    func_0x00876ab4(0xee2);
    bRam0000000001ad7be8 = 1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectColorAt(__this_00,index,lVar5);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(__this_00,gender,lVar5);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
            (__this_00,_STR_SelectColor,lVar5);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
            (__this_00,_STR_SelectPrevTab,lVar5);
  bVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                    (__this_00,_STR_SelectNextTab,lVar5);
  uVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetCategoryIndex
                    ((ulong)bVar1,*(int *)(__this_00 + 0x264),lVar5);
  iVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedCategories((ulong)uVar2);
  if (iVar3 <= (int)uVar2) {
    Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedCategories(uVar2 + 1,method_00);
    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedCategories
              (__this_00,true,lVar5);
  }
  lVar5 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar5 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar5,_STR_AvatarBuilder_Audio_SelectColor,0,0)
    ;
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecd);
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      Scoutible_Game_Common_Net_EventLogger__StartTransaction
                (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
      iStack_34 = index;
      uVar4 = func_0x00876b70(_int_TypeInfo,&iStack_34);
      method_02 = 0;
      lVar5 = System_String__Concat(_STR_color_,uVar4);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                (__this_00,lVar5,method_02);
      iVar3 = *(int *)(__this_00 + 0x264);
      lVar5 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedItem
                        (__this_00,method_01);
      if (lVar5 != 0) {
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogColorSelection
                  (__this_00,gender_00,iVar3,*(long *)(lVar5 + 0x10),index,in_x5);
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecd);
          cRam0000000001ad723f = '\x01';
        }
        if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
          Scoutible_Game_Common_Net_EventLogger__EndTransaction
                    (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008d7ec4  Scoutible.Game.AvatarBuilder.ClothingSelectController.<CompleteRoutine>d__184$$MoveNext
//   bool Scoutible_Game_AvatarBuilder_ClothingSelectController__CompleteRoutine_d__184__MoveNext (Scoutible_Game_AvatarBuilder_ClothingSelectController__CompleteRoutine_d__184_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_AvatarBuilder_ClothingSelectController__CompleteRoutine_d__184__MoveNext
               (long this,long method)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 in_s1;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_58;
  
  auVar12._8_8_ = method;
  auVar12._0_8_ = this;
  if ((bRam0000000001ad70fc & 1) == 0) {
    auVar12 = func_0x00876ab4(0x4d62);
    bRam0000000001ad70fc = 1;
  }
  iVar1 = *(int *)(this + 0x10) /*<>1__state*/;
  if (iVar1 == 2) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (cRam0000000001ad723e == '\0') {
      auVar12 = func_0x00876ab4(0x249f);
      cRam0000000001ad723e = '\x01';
    }
    if (**(long **)(_Scoutible_Game_AvatarBuilder_GameController_TypeInfo + 0xb8) == 0)
    goto LAB_008d8108;
    Scoutible_Game_AvatarBuilder_GameController__ExitModule(auVar12._0_8_,auVar12._8_8_);
LAB_008d80e8:
    bVar2 = false;
  }
  else {
    if (iVar1 == 1) {
      fVar8 = *(float *)(this + 0x3c) /*<elapsed>5__6*/;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
      fVar7 = (float)UnityEngine_Time__get_deltaTime(0);
      plVar4 = *(long **)(this + 0x20) /*<cam>5__2*/;
      fVar8 = fVar8 + fVar7;
      *(float *)(this + 0x3c) /*<elapsed>5__6*/ = fVar8;
      uVar11 = *(undefined4 *)(this + 0x28) /*<startValue>5__3*/;
      uVar10 = *(undefined4 *)(this + 0x2c);
      uVar9 = *(undefined4 *)(this + 0x30) /*<endValue>5__4*/;
      uVar6 = *(undefined4 *)(this + 0x34);
      fVar7 = *(float *)(this + 0x38) /*<duration>5__5*/;
      if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      fVar7 = (float)UnityEngine_Mathf__Clamp01(fVar8 / fVar7,0);
      fVar7 = Scoutible_Engine_Utilities_MathUtilities__EaseInterpolant(fVar7,0);
      if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Vector2__Lerp(uVar11,uVar10,uVar9,uVar6,fVar7,0);
      if (plVar4 == (long *)0x0) goto LAB_008d8108;
      (**(code **)(*plVar4 + 0x180))(plVar4,*(undefined8 *)(*plVar4 + 0x188));
      if (*(float *)(this + 0x38) /*<duration>5__5*/ <= *(float *)(this + 0x3c) /*<elapsed>5__6*/) {
        uVar5 = func_0x00876b7c(_UnityEngine_WaitForSeconds_TypeInfo);
        UnityEngine_WaitForSeconds___ctor(0x3fc00000,uVar5,0);
        *(undefined8 *)(this + 0x18) /*<>2__current*/ = uVar5;
        *(undefined4 *)(this + 0x10) /*<>1__state*/ = 2;
        return true;
      }
    }
    else {
      if (iVar1 != 0) goto LAB_008d80e8;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
      lVar3 = UnityEngine_Camera__get_main(0);
      if (lVar3 == 0) {
LAB_008d8108:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      plVar4 = (long *)UnityEngine_Component__GetComponent_object_
                                 (lVar3,_Method_UnityEngine_Component_GetComponent_ObliqueCamera___)
      ;
      *(long **)(this + 0x20) /*<cam>5__2*/ = plVar4;
      if (plVar4 == (long *)0x0) goto LAB_008d8108;
      uVar6 = (**(code **)(*plVar4 + 0x170))(plVar4,*(undefined8 *)(*plVar4 + 0x178));
      plVar4 = *(long **)(this + 0x20) /*<cam>5__2*/;
      *(undefined4 *)(this + 0x28) /*<startValue>5__3*/ = uVar6;
      *(undefined4 *)(this + 0x2c) = in_s1;
      if (plVar4 == (long *)0x0) goto LAB_008d8108;
      (**(code **)(*plVar4 + 0x170))(plVar4,*(undefined8 *)(*plVar4 + 0x178));
      uStack_58 = 0;
      func_0x0129bc74(0,&uStack_58,0);
      *(undefined8 *)(this + 0x30) /*<endValue>5__4*/ = uStack_58;
      *(undefined8 *)(this + 0x38) /*<duration>5__5*/ = 0x40000000;
    }
    bVar2 = true;
    *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
  }
  return bVar2;
}



// 008d8250  Scoutible.Game.AvatarBuilder.ClothingSelectController.<ResetAngleRoutine>d__169$$MoveNext
//   bool Scoutible_Game_AvatarBuilder_ClothingSelectController__ResetAngleRoutine_d__169__MoveNext (Scoutible_Game_AvatarBuilder_ClothingSelectController__ResetAngleRoutine_d__169_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_AvatarBuilder_ClothingSelectController__ResetAngleRoutine_d__169__MoveNext
               (long this,long method)

{
  long lVar1;
  long extraout_x1;
  long __this_00;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  float in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam0000000001ad70fe & 1) == 0) {
    func_0x00876ab4(0x4e00);
    bRam0000000001ad70fe = 1;
    method = extraout_x1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  __this_00 = *(long *)(this + 0x20) /*<>4__this*/;
  if (*(int *)(this + 0x10) /*<>1__state*/ == 1) {
    fVar6 = *(float *)(this + 0x3c) /*<interpolant>5__7*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    fVar3 = (float)UnityEngine_Time__get_deltaTime(0,method);
    fVar7 = *(float *)(this + 0x38) /*<duration>5__6*/;
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    fVar3 = (float)UnityEngine_Mathf__Clamp01(fVar6 + fVar3 / fVar7,0);
    *(float *)(this + 0x3c) /*<interpolant>5__7*/ = fVar3;
    fVar3 = Scoutible_Engine_Utilities_MathUtilities__EaseOutInterpolant(fVar3,0);
    fVar6 = (float)UnityEngine_Mathf__Lerp
                             (*(undefined4 *)(this + 0x28) /*<startRotation>5__2*/,*(undefined4 *)(this + 0x2c) /*<endRotation>5__3*/,fVar3,0)
    ;
    if (__this_00 != 0) {
      Scoutible_Game_AvatarBuilder_ClothingSelectController__SetRotation(__this_00,fVar6,0);
      fVar3 = (float)UnityEngine_Mathf__Lerp
                               (*(undefined4 *)(this + 0x30) /*<startAngle>5__4*/,*(undefined4 *)(this + 0x34) /*<endAngle>5__5*/,fVar3,
                                0);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__SetAttackAngle(__this_00,fVar3,0);
      if (1.0 <= *(float *)(this + 0x3c) /*<interpolant>5__7*/) {
        *(undefined1 *)(__this_00 + 0x1fa) = 0;
        return false;
      }
LAB_008d8418:
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
      return true;
    }
  }
  else {
    if (*(int *)(this + 0x10) /*<>1__state*/ != 0) {
      return false;
    }
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (__this_00 != 0) {
      *(undefined1 *)(__this_00 + 0x1fa) = 1;
      lVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedAvatar(__this_00,0)
      ;
      if (lVar1 != 0) {
        uVar2 = UnityEngine_Transform__get_localRotation(lVar1,0);
        uStack_50 = CONCAT44(in_s1,uVar2);
        uStack_48 = CONCAT44(in_s3,in_s2);
        func_0x00f54d88(&uStack_50,0);
        uVar2 = 0xc3340000;
        uVar5 = 0x43340000;
        fVar3 = Scoutible_Engine_Utilities_MathUtilities__WrapValue(in_s1,-180.0,180.0,0);
        *(float *)(this + 0x28) /*<startRotation>5__2*/ = fVar3;
        *(undefined4 *)(this + 0x2c) /*<endRotation>5__3*/ = 0;
        if (*(long *)(__this_00 + 0x58) != 0) {
          uVar4 = UnityEngine_Transform__get_localRotation(*(long *)(__this_00 + 0x58),0);
          uStack_50 = CONCAT44(uVar2,uVar4);
          uStack_48 = CONCAT44(in_s3,uVar5);
          fVar3 = (float)func_0x00f54d88(&uStack_50,0);
          fVar3 = Scoutible_Engine_Utilities_MathUtilities__WrapValue(fVar3,-180.0,180.0,0);
          *(float *)(this + 0x30) /*<startAngle>5__4*/ = fVar3;
          *(undefined4 *)(this + 0x3c) /*<interpolant>5__7*/ = 0;
          *(undefined8 *)(this + 0x34) /*<endAngle>5__5*/ = 0x3f00000000000000;
          goto LAB_008d8418;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f3d74  Scoutible.Game.AvatarBuilder.ClothingSelectController$$get_selectedAvatar
//   UnityEngine_Transform_o* Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedAvatar (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedAvatar
               (long this,long method)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  long extraout_x1;
  long lVar5;
  
  if ((bRam0000000001ad7ba2 & 1) == 0) {
    func_0x00876ab4(0xf23);
    bRam0000000001ad7ba2 = 1;
    method = extraout_x1;
  }
  lVar5 = _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Transform__get_Item__;
  lVar3 = *(long *)(this + 0x250) /*_avatarDisplays*/;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  uVar1 = *(undefined4 *)(this + 0x260) /*_selectedGender*/;
  if ((bRam0000000001add7b6 & 1) == 0) {
    func_0x00876ab4(0x196a);
    bRam0000000001add7b6 = 1;
  }
  if (lVar3 != 0) {
    uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar5 + 0x18) + 0xc0) + 0x88))
                      (lVar3,uVar1);
    if ((int)uVar2 < 0) {
      uVar4 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
      System_Collections_Generic_KeyNotFoundException___ctor(uVar4,0);
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar4,_Method_System_Collections_Generic_Dictionary_Int32Enum__object__get_Item__
                  );
    }
    lVar5 = *(long *)(lVar3 + 0x18);
    if (lVar5 != 0) {
      if (*(uint *)(lVar5 + 0x18) <= uVar2) {
        uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar4,0);
      }
      return *(long *)(lVar5 + (long)(int)uVar2 * 0x18 + 0x30);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f3dd0  Scoutible.Game.AvatarBuilder.ClothingSelectController$$get_selectedItem
//   Scoutible_Game_AvatarBuilder_AvatarSelection_ItemSelection_o* Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedItem (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedItem
               (long this,long method)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  long extraout_x1;
  long lVar5;
  undefined1 auVar6 [16];
  
  if ((bRam0000000001ad7ba3 & 1) == 0) {
    func_0x00876ab4(0xf24);
    bRam0000000001ad7ba3 = 1;
    method = extraout_x1;
  }
  if ((*(long *)(this + 0x270) /*_selections*/ == 0) ||
     (auVar6 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                         (*(long *)(this + 0x270) /*_selections*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                          _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                         ), method = auVar6._8_8_, auVar6._0_8_ == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  uVar1 = *(undefined4 *)(this + 0x264) /*_selectedCategory*/;
  if ((bRam0000000001ad7b9a & 1) == 0) {
    func_0x00876ab4(0xb33);
    bRam0000000001ad7b9a = 1;
  }
  lVar5 = 
  _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__AvatarSelection_ItemSelection__get_Item__
  ;
  lVar3 = *(long *)(auVar6._0_8_ + 0x18);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001add7b6 & 1) == 0) {
    func_0x00876ab4(0x196a);
    bRam0000000001add7b6 = 1;
  }
  if (lVar3 != 0) {
    uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar5 + 0x18) + 0xc0) + 0x88))
                      (lVar3,uVar1);
    if ((int)uVar2 < 0) {
      uVar4 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
      System_Collections_Generic_KeyNotFoundException___ctor(uVar4,0);
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar4,_Method_System_Collections_Generic_Dictionary_Int32Enum__object__get_Item__
                  );
    }
    lVar5 = *(long *)(lVar3 + 0x18);
    if (lVar5 != 0) {
      if (*(uint *)(lVar5 + 0x18) <= uVar2) {
        uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar4,0);
      }
      return *(long *)(lVar5 + (long)(int)uVar2 * 0x18 + 0x30);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f3e38  Scoutible.Game.AvatarBuilder.ClothingSelectController$$Awake
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__Awake (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x009f45c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__Awake(long this,long method)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long method_00;
  long method_01;
  long method_02;
  long method_03;
  long method_04;
  long method_05;
  long method_06;
  long method_07;
  long lVar7;
  int iVar8;
  long lVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 in_d1;
  undefined8 uVar12;
  undefined8 in_d2;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  int aiStack_1f0 [18];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  long lStack_198;
  long lStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  long lStack_160;
  long lStack_158;
  undefined8 uStack_150;
  undefined8 uStack_140;
  undefined8 uStack_138;
  long lStack_130;
  undefined8 uStack_120;
  undefined8 uStack_118;
  long lStack_110;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long lStack_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long lStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  
  if ((bRam0000000001ad7ba4 & 1) == 0) {
    func_0x00876ab4(0xed6);
    bRam0000000001ad7ba4 = 1;
  }
  uStack_a0 = 0;
  lStack_d0 = 0;
  lStack_f0 = 0;
  lStack_110 = 0;
  lStack_130 = 0;
  uStack_150 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  lStack_a8 = 0;
  lStack_b0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  lStack_158 = 0;
  lStack_160 = 0;
  auVar14 = UnityEngine_Resources__Load_object_
                      (_STR_AvatarBuilder_AvatarContent,
                       _Method_UnityEngine_Resources_Load_AvatarContent___);
  lVar3 = auVar14._0_8_;
  *(long *)(this + 0x228) /*_content*/ = lVar3;
  if (lVar3 != 0) {
    lVar3 = Scoutible_Game_AvatarBuilder_AvatarContent__CategorizePoses(lVar3,auVar14._8_8_);
    *(long *)(this + 0x230) /*_categorizedPoses*/ = lVar3;
    if (*(long *)(this + 0x228) /*_content*/ != 0) {
      lVar3 = Scoutible_Game_AvatarBuilder_AvatarContent__CategorizeEyes
                        (*(long *)(this + 0x228) /*_content*/,method_01);
      *(long *)(this + 0x238) /*_categorizedEyes*/ = lVar3;
      if (*(long *)(this + 0x228) /*_content*/ != 0) {
        lVar3 = Scoutible_Game_AvatarBuilder_AvatarContent__CategorizeMouths
                          (*(long *)(this + 0x228) /*_content*/,method_02);
        *(long *)(this + 0x240) /*_categorizedMouths*/ = lVar3;
        if (*(long *)(this + 0x228) /*_content*/ != 0) {
          lVar3 = Scoutible_Game_AvatarBuilder_AvatarContent__CategorizeItems
                            (*(long *)(this + 0x228) /*_content*/,method_03);
          *(long *)(this + 0x248) /*_categorizedItems*/ = lVar3;
          lVar3 = func_0x00876b7c(
                                 _System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__TypeInfo
                                 );
          System_Collections_Generic_Dictionary_Int32Enum__object____ctor
                    (lVar3,
                     _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection___ctor__
                    );
          *(long *)(this + 0x270) /*_selections*/ = lVar3;
          lVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__LoadAvatarSelection(1,method_04);
          if (lVar3 != 0) {
            System_Collections_Generic_Dictionary_Int32Enum__object___Add
                      (lVar3,1,lVar4,
                       _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__Add__
                      );
            lVar4 = *(long *)(this + 0x270) /*_selections*/;
            lVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__LoadAvatarSelection(2,method_05);
            if (lVar4 != 0) {
              System_Collections_Generic_Dictionary_Int32Enum__object___Add
                        (lVar4,2,lVar3,
                         _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__Add__
                        );
              lVar3 = func_0x00876b7c(
                                     _System_Collections_Generic_Dictionary_AvatarContent_Gender__Transform__TypeInfo
                                     );
              System_Collections_Generic_Dictionary_Int32Enum__object____ctor
                        (lVar3,
                         _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Transform___ctor__
                        );
              *(long *)(this + 0x250) /*_avatarDisplays*/ = lVar3;
              if (lVar3 != 0) {
                System_Collections_Generic_Dictionary_Int32Enum__object___Add
                          (lVar3,1,*(undefined8 *)(this + 0x18) /*_avatarFemale*/,
                           _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Transform__Add__
                          );
                if (*(long *)(this + 0x250) /*_avatarDisplays*/ != 0) {
                  System_Collections_Generic_Dictionary_Int32Enum__object___Add
                            (*(long *)(this + 0x250) /*_avatarDisplays*/,2,*(undefined8 *)(this + 0x20) /*_avatarMale*/,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Transform__Add__
                            );
                  lVar3 = func_0x00876b7c(
                                         _System_Collections_Generic_Dictionary_AvatarContent_Gender__RuntimeAnimatorController__TypeInfo
                                         );
                  System_Collections_Generic_Dictionary_Int32Enum__object____ctor
                            (lVar3,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__RuntimeAnimatorController___ctor__
                            );
                  *(long *)(this + 600) = lVar3;
                  if (((*(long *)(this + 0x18) /*_avatarFemale*/ != 0) &&
                      (lVar4 = UnityEngine_Component__GetComponent_object_
                                         (*(long *)(this + 0x18) /*_avatarFemale*/,
                                          _Method_UnityEngine_Component_GetComponent_Animator___),
                      lVar4 != 0)) &&
                     (uVar5 = UnityEngine_Animator__get_runtimeAnimatorController(lVar4,0),
                     lVar3 != 0)) {
                    System_Collections_Generic_Dictionary_Int32Enum__object___Add
                              (lVar3,1,uVar5,
                               _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__RuntimeAnimatorController__Add__
                              );
                    if (*(long *)(this + 0x20) /*_avatarMale*/ != 0) {
                      lVar4 = *(long *)(this + 600);
                      lVar3 = UnityEngine_Component__GetComponent_object_
                                        (*(long *)(this + 0x20) /*_avatarMale*/,
                                         _Method_UnityEngine_Component_GetComponent_Animator___);
                      if ((lVar3 != 0) &&
                         (uVar5 = UnityEngine_Animator__get_runtimeAnimatorController(lVar3,0),
                         lVar4 != 0)) {
                        System_Collections_Generic_Dictionary_Int32Enum__object___Add
                                  (lVar4,2,uVar5,
                                   _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__RuntimeAnimatorController__Add__
                                  );
                        lVar3 = UnityEngine_Camera__get_main(0);
                        if ((lVar3 != 0) &&
                           (lVar3 = UnityEngine_Component__get_transform(lVar3,0), lVar3 != 0)) {
                          uVar5 = UnityEngine_Transform__get_forward(lVar3,0);
                          if (*(long *)(this + 0x20) /*_avatarMale*/ != 0) {
                            uVar12 = in_d1;
                            uVar13 = in_d2;
                            uVar11 = UnityEngine_Transform__get_position(*(long *)(this + 0x20) /*_avatarMale*/,0)
                            ;
                            uStack_180 = 0;
                            uStack_178 = 0;
                            func_0x00f4f0b0(uVar5,in_d1,in_d2,uVar11,uVar12,uVar13,&uStack_180,0);
                            *(undefined8 *)(this + 0x1ec) = uStack_178;
                            *(undefined8 *)(this + 0x1e4) /*_rotationTargetPlane*/ = uStack_180;
                            uVar5 = func_0x00876b7c(
                                                  _System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__TypeInfo
                                                  );
                            System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
                                      (uVar5,
                                       _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial___ctor__
                                      );
                            *(undefined8 *)(this + 0x278) /*_tutorialLookup*/ = uVar5;
                            lVar4 = *(long *)(this + 0x128) /*_tutorialAnimatorItems*/;
                            lVar7 = *(long *)(this + 0x140) /*_tutorialMessageSelectItem*/;
                            lVar3 = func_0x00876b7c(
                                                  _Scoutible_Game_AvatarBuilder_ClothingSelectController_Tutorial_TypeInfo
                                                  );
                            Scoutible_Game_AvatarBuilder_ClothingSelectController_Tutorial___ctor
                                      (lVar3,_STR_SelectItem,lVar4,_STR_TutorialSelectPants,lVar7,0)
                            ;
                            Scoutible_Game_AvatarBuilder_ClothingSelectController__AddTutorial
                                      (this,lVar3,lVar4);
                            lVar4 = *(long *)(this + 0x128) /*_tutorialAnimatorItems*/;
                            lVar7 = *(long *)(this + 0x148) /*_tutorialMessageSelectColor*/;
                            lVar3 = func_0x00876b7c(
                                                  _Scoutible_Game_AvatarBuilder_ClothingSelectController_Tutorial_TypeInfo
                                                  );
                            Scoutible_Game_AvatarBuilder_ClothingSelectController_Tutorial___ctor
                                      (lVar3,_STR_SelectColor,lVar4,_STR_TutorialSelectColor,lVar7,0
                                      );
                            Scoutible_Game_AvatarBuilder_ClothingSelectController__AddTutorial
                                      (this,lVar3,lVar4);
                            lVar4 = *(long *)(this + 0x128) /*_tutorialAnimatorItems*/;
                            lVar7 = *(long *)(this + 0x150) /*_tutorialMessageUnlockItemTab*/;
                            lVar3 = func_0x00876b7c(
                                                  _Scoutible_Game_AvatarBuilder_ClothingSelectController_Tutorial_TypeInfo
                                                  );
                            Scoutible_Game_AvatarBuilder_ClothingSelectController_Tutorial___ctor
                                      (lVar3,_STR_SelectNextTab,lVar4,_STR_TutorialUnlocked,lVar7,0)
                            ;
                            Scoutible_Game_AvatarBuilder_ClothingSelectController__AddTutorial
                                      (this,lVar3,lVar4);
                            lVar4 = *(long *)(this + 0x128) /*_tutorialAnimatorItems*/;
                            lVar7 = *(long *)(this + 0x158) /*_tutorialMessageBackToTab*/;
                            lVar3 = func_0x00876b7c(
                                                  _Scoutible_Game_AvatarBuilder_ClothingSelectController_Tutorial_TypeInfo
                                                  );
                            Scoutible_Game_AvatarBuilder_ClothingSelectController_Tutorial___ctor
                                      (lVar3,_STR_SelectPrevTab,lVar4,_STR_TutorialSelectBack,lVar7,
                                       0);
                            Scoutible_Game_AvatarBuilder_ClothingSelectController__AddTutorial
                                      (this,lVar3,lVar4);
                            lVar4 = *(long *)(this + 0x130) /*_tutorialAnimatorPoses*/;
                            lVar7 = *(long *)(this + 0x160) /*_tutorialMessageRotateCamera*/;
                            lVar3 = func_0x00876b7c(
                                                  _Scoutible_Game_AvatarBuilder_ClothingSelectController_Tutorial_TypeInfo
                                                  );
                            Scoutible_Game_AvatarBuilder_ClothingSelectController_Tutorial___ctor
                                      (lVar3,_STR_RotateCamera,lVar4,_STR_TutorialCamera,lVar7,0);
                            Scoutible_Game_AvatarBuilder_ClothingSelectController__AddTutorial
                                      (this,lVar3,lVar4);
                            lVar4 = *(long *)(this + 0x138) /*_tutorialAnimatorFace*/;
                            lVar7 = *(long *)(this + 0x168) /*_tutorialMessageGaze*/;
                            lVar3 = func_0x00876b7c(
                                                  _Scoutible_Game_AvatarBuilder_ClothingSelectController_Tutorial_TypeInfo
                                                  );
                            Scoutible_Game_AvatarBuilder_ClothingSelectController_Tutorial___ctor
                                      (lVar3,_STR_SelectGaze,lVar4,_STR_TutorialGaze,lVar7,0);
                            Scoutible_Game_AvatarBuilder_ClothingSelectController__AddTutorial
                                      (this,lVar3,lVar4);
                            if (*(long *)(this + 0x250) /*_avatarDisplays*/ != 0) {
                              System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                                        (&uStack_1a8,*(long *)(this + 0x250) /*_avatarDisplays*/,
                                         _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Transform__GetEnumerator__
                                        );
                              uStack_a0 = uStack_188;
                              uStack_b8 = uStack_1a0;
                              uStack_c0 = uStack_1a8;
                              lStack_a8 = lStack_190;
                              lStack_b0 = lStack_198;
                              while (uVar6 = func_0x00d5c5e4(&uStack_c0,
                                                                                                                          
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Gender__Transform__MoveNext__
                                                  ), lVar3 = lStack_a8, (uVar6 & 1) != 0) {
                                if (lStack_a8 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_00876b84();
                                }
                                iVar1 = UnityEngine_Transform__get_childCount(lStack_a8,0);
                                if (0 < iVar1) {
                                  iVar8 = 0;
                                  do {
                                    lVar4 = UnityEngine_Transform__GetChild(lVar3,iVar8,0);
                                    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_00876b84();
                                    }
                                    lVar7 = UnityEngine_Component__get_gameObject(lVar4,0);
                                    lVar9 = *(long *)(this + 0x1c8) /*_alwaysActivePartNames*/;
                                    uVar5 = UnityEngine_Object__get_name(lVar4,0);
                                    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_00876b84(uVar5,uVar5);
                                    }
                                    uVar2 = System_Collections_Generic_List_Value___Contains
                                                      (lVar9,uVar5,
                                                                                                              
                                                  _Method_System_Collections_Generic_List_string__Contains__
                                                  );
                                    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_00876b84();
                                    }
                                    UnityEngine_GameObject__SetActive(lVar7,uVar2 & 1,0);
                                    iVar8 = iVar8 + 1;
                                  } while (iVar8 < iVar1);
                                }
                              }
                              aiStack_1f0[0] = 0x262;
                              func_0x00d5c760(&uStack_c0,
                                              _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Gender__Transform__Dispose__
                                             );
                              if ((*(long *)(this + 0x228) /*_content*/ != 0) &&
                                 (lVar3 = *(long *)(*(long *)(this + 0x228) /*_content*/ + 0x30), lVar3 != 0))
                              {
                                System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                                          (&uStack_1a8,lVar3,
                                           _Method_System_Collections_Generic_List_AvatarContent_Item__GetEnumerator__
                                          );
                                lStack_d0 = lStack_198;
                                uStack_d8 = uStack_1a0;
                                uStack_e0 = uStack_1a8;
                                while (uVar6 = func_0x00c1f8f4(&uStack_e0,
                                                                                                                              
                                                  _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Item__MoveNext__
                                                  ), lVar3 = lStack_d0, (uVar6 & 1) != 0) {
                                  if (lStack_d0 == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_00876b84();
                                  }
                                  if ((*(byte *)(lStack_d0 + 0x24) & 1) != 0) {
                                    if (*(long *)(this + 0x270) /*_selections*/ == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_00876b84();
                                    }
                                    lVar4 = 
                                    _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                    ;
                                    lVar7 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                      (*(long *)(this + 0x270) /*_selections*/,1);
                                    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_00876b84();
                                    }
                                    lVar4 = Scoutible_Game_AvatarBuilder_AvatarSelection__get_Item
                                                      (lVar7,*(int *)(lVar3 + 0x20),lVar4);
                                    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_00876b84();
                                    }
                                    uVar6 = System_String__IsNullOrEmpty
                                                      (*(undefined8 *)(lVar4 + 0x10),0);
                                    if ((uVar6 & 1) != 0) {
                                      uVar5 = *(undefined8 *)(lVar3 + 0x10);
                                      *(undefined4 *)(lVar4 + 0x18) = 0;
                                      *(undefined8 *)(lVar4 + 0x10) = uVar5;
                                      lVar4 = *(long *)(lVar3 + 0x28);
                                      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_00876b84();
                                      }
                                      if (*(int *)(lVar4 + 0x18) < 1) {
                                        uVar6 = UnityEngine_Color__get_white(0);
                                      }
                                      else {
                                        uVar6 = (ulong)*(uint *)(*(long *)(lVar4 + 0x10) + 0x20);
                                      }
                                      Scoutible_Game_AvatarBuilder_ClothingSelectController__ActivateAvatarClothing
                                                (uVar6,this,uVar5,*(undefined8 *)(this + 0x18) /*_avatarFemale*/);
                                    }
                                  }
                                  if ((*(byte *)(lVar3 + 0x24) >> 1 & 1) != 0) {
                                    if (*(long *)(this + 0x270) /*_selections*/ == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_00876b84();
                                    }
                                    lVar4 = 
                                    _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                    ;
                                    lVar7 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                      (*(long *)(this + 0x270) /*_selections*/,2);
                                    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_00876b84();
                                    }
                                    lVar4 = Scoutible_Game_AvatarBuilder_AvatarSelection__get_Item
                                                      (lVar7,*(int *)(lVar3 + 0x20),lVar4);
                                    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_00876b84();
                                    }
                                    uVar6 = System_String__IsNullOrEmpty
                                                      (*(undefined8 *)(lVar4 + 0x10),0);
                                    if ((uVar6 & 1) != 0) {
                                      uVar5 = *(undefined8 *)(lVar3 + 0x10);
                                      *(undefined4 *)(lVar4 + 0x18) = 0;
                                      *(undefined8 *)(lVar4 + 0x10) = uVar5;
                                      lVar3 = *(long *)(lVar3 + 0x28);
                                      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_00876b84();
                                      }
                                      if (*(int *)(lVar3 + 0x18) < 1) {
                                        uVar6 = UnityEngine_Color__get_white(0);
                                      }
                                      else {
                                        uVar6 = (ulong)*(uint *)(*(long *)(lVar3 + 0x10) + 0x20);
                                      }
                                      Scoutible_Game_AvatarBuilder_ClothingSelectController__ActivateAvatarClothing
                                                (uVar6,this,uVar5,*(undefined8 *)(this + 0x20) /*_avatarMale*/);
                                    }
                                  }
                                }
                                aiStack_1f0[0] = 0x3a6;
                                func_0x00c1f8f0(&uStack_e0,
                                                _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Item__Dispose__
                                               );
                                iVar1 = -(uint)(aiStack_1f0[0] == 0x3a6);
                                if ((*(long *)(this + 0x270) /*_selections*/ != 0) &&
                                   (lVar3 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                      (*(long *)(this + 0x270) /*_selections*/,1,
                                                                                                              
                                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                                  ), lVar3 != 0)) {
                                  uVar6 = System_String__IsNullOrEmpty
                                                    (*(undefined8 *)(lVar3 + 0x20),0);
                                  if ((uVar6 & 1) != 0) {
                                    if ((*(long *)(this + 0x228) /*_content*/ == 0) ||
                                       (lVar3 = *(long *)(*(long *)(this + 0x228) /*_content*/ + 0x18),
                                       lVar3 == 0)) goto LAB_009f4dcc;
                                    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                                              (&uStack_1a8,lVar3,
                                               _Method_System_Collections_Generic_List_AvatarContent_Pose__GetEnumerator__
                                              );
                                    lStack_f0 = lStack_198;
                                    uStack_f8 = uStack_1a0;
                                    uStack_100 = uStack_1a8;
                                    do {
                                      uVar6 = func_0x00c1f8f4(&uStack_100,
                                                                                                                            
                                                  _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Pose__MoveNext__
                                                  );
                                      lVar3 = lStack_f0;
                                      if ((uVar6 & 1) == 0) goto LAB_009f4668;
                                      if (lStack_f0 == 0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_00876b84();
                                      }
                                    } while ((*(byte *)(lStack_f0 + 0x20) & 1) == 0);
                                    if (*(long *)(this + 0x270) /*_selections*/ == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_00876b84();
                                    }
                                    lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                      (*(long *)(this + 0x270) /*_selections*/,1,
                                                                                                              
                                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                                  );
                                    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_00876b84();
                                    }
                                    *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(lVar3 + 0x10);
LAB_009f4668:
                                    uVar5 = 
                                    _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Pose__Dispose__
                                    ;
                                    aiStack_1f0[(long)iVar1 + 1] = 0x419;
                                    func_0x00c1f8f0(&uStack_100,uVar5);
                                    iVar1 = (int)((long)iVar1 + 1);
                                    if (iVar1 == -1) {
                                      iVar1 = -1;
                                    }
                                    else {
                                      iVar1 = iVar1 - (uint)(-1 < iVar1 &&
                                                            aiStack_1f0[iVar1] == 0x419);
                                    }
                                  }
                                  if ((*(long *)(this + 0x270) /*_selections*/ != 0) &&
                                     (lVar3 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                        (*(long *)(this + 0x270) /*_selections*/,2,
                                                                                                                  
                                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                                  ), lVar3 != 0)) {
                                    uVar6 = System_String__IsNullOrEmpty
                                                      (*(undefined8 *)(lVar3 + 0x20),0);
                                    if ((uVar6 & 1) != 0) {
                                      if ((*(long *)(this + 0x228) /*_content*/ == 0) ||
                                         (lVar3 = *(long *)(*(long *)(this + 0x228) /*_content*/ + 0x18),
                                         lVar3 == 0)) goto LAB_009f4dcc;
                                      System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                                                (&uStack_1a8,lVar3,
                                                 _Method_System_Collections_Generic_List_AvatarContent_Pose__GetEnumerator__
                                                );
                                      lStack_f0 = lStack_198;
                                      uStack_f8 = uStack_1a0;
                                      uStack_100 = uStack_1a8;
                                      do {
                                        uVar6 = func_0x00c1f8f4(&uStack_100,
                                                                                                                                
                                                  _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Pose__MoveNext__
                                                  );
                                        lVar3 = lStack_f0;
                                        if ((uVar6 & 1) == 0) goto LAB_009f475c;
                                        if (lStack_f0 == 0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_00876b84();
                                        }
                                      } while ((*(byte *)(lStack_f0 + 0x20) >> 1 & 1) == 0);
                                      if (*(long *)(this + 0x270) /*_selections*/ == 0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_00876b84();
                                      }
                                      lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                        (*(long *)(this + 0x270) /*_selections*/,2,
                                                                                                                  
                                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                                  );
                                      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_00876b84();
                                      }
                                      *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(lVar3 + 0x10);
LAB_009f475c:
                                      uVar5 = 
                                      _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Pose__Dispose__
                                      ;
                                      iVar1 = iVar1 + 1;
                                      aiStack_1f0[iVar1] = 0x48c;
                                      func_0x00c1f8f0(&uStack_100,uVar5);
                                      if (iVar1 == -1) {
                                        iVar1 = -1;
                                      }
                                      else {
                                        iVar1 = iVar1 - (uint)(-1 < iVar1 &&
                                                              aiStack_1f0[iVar1] == 0x48c);
                                      }
                                    }
                                    if ((*(long *)(this + 0x270) /*_selections*/ != 0) &&
                                       (lVar3 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                          (*(long *)(this + 0x270) /*_selections*/,2,
                                                                                                                      
                                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                                  ), lVar3 != 0)) {
                                      uVar6 = System_String__IsNullOrEmpty
                                                        (*(undefined8 *)(lVar3 + 0x28),0);
                                      if ((uVar6 & 1) != 0) {
                                        if ((*(long *)(this + 0x228) /*_content*/ == 0) ||
                                           (lVar3 = *(long *)(*(long *)(this + 0x228) /*_content*/ + 0x20),
                                           lVar3 == 0)) goto LAB_009f4dcc;
                                        System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                                                  (&uStack_1a8,lVar3,
                                                                                                      
                                                  _Method_System_Collections_Generic_List_AvatarContent_Eyes__GetEnumerator__
                                                  );
                                        lStack_110 = lStack_198;
                                        uStack_118 = uStack_1a0;
                                        uStack_120 = uStack_1a8;
                                        do {
                                          uVar6 = func_0x00c1f8f4(&uStack_120,
                                                                                                                                    
                                                  _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Eyes__MoveNext__
                                                  );
                                          lVar3 = lStack_110;
                                          if ((uVar6 & 1) == 0) goto LAB_009f484c;
                                          if (lStack_110 == 0) {
                    /* WARNING: Subroutine does not return */
                                            FUN_00876b84();
                                          }
                                        } while ((*(byte *)(lStack_110 + 0x20) >> 1 & 1) == 0);
                                        if (*(long *)(this + 0x270) /*_selections*/ == 0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_00876b84();
                                        }
                                        lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                          (*(long *)(this + 0x270) /*_selections*/,2,
                                                                                                                      
                                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                                  );
                                        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_00876b84();
                                        }
                                        *(undefined8 *)(lVar4 + 0x28) =
                                             *(undefined8 *)(lVar3 + 0x10);
LAB_009f484c:
                                        uVar5 = 
                                        _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Eyes__Dispose__
                                        ;
                                        iVar1 = iVar1 + 1;
                                        aiStack_1f0[iVar1] = 0x4ff;
                                        func_0x00c1f8f0(&uStack_120,uVar5);
                                        if (iVar1 == -1) {
                                          iVar1 = -1;
                                        }
                                        else {
                                          iVar1 = iVar1 - (uint)(-1 < iVar1 &&
                                                                aiStack_1f0[iVar1] == 0x4ff);
                                        }
                                      }
                                      if ((*(long *)(this + 0x270) /*_selections*/ != 0) &&
                                         (lVar3 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                            (*(long *)(this + 0x270) /*_selections*/,1,
                                                                                                                          
                                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                                  ), lVar3 != 0)) {
                                        uVar6 = System_String__IsNullOrEmpty
                                                          (*(undefined8 *)(lVar3 + 0x28),0);
                                        if ((uVar6 & 1) != 0) {
                                          if ((*(long *)(this + 0x228) /*_content*/ == 0) ||
                                             (lVar3 = *(long *)(*(long *)(this + 0x228) /*_content*/ + 0x20),
                                             lVar3 == 0)) goto LAB_009f4dcc;
                                          System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                                                    (&uStack_1a8,lVar3,
                                                                                                          
                                                  _Method_System_Collections_Generic_List_AvatarContent_Eyes__GetEnumerator__
                                                  );
                                          lStack_110 = lStack_198;
                                          uStack_118 = uStack_1a0;
                                          uStack_120 = uStack_1a8;
                                          do {
                                            uVar6 = func_0x00c1f8f4(&uStack_120,
                                                                                                                                        
                                                  _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Eyes__MoveNext__
                                                  );
                                            lVar3 = lStack_110;
                                            if ((uVar6 & 1) == 0) goto LAB_009f493c;
                                            if (lStack_110 == 0) {
                    /* WARNING: Subroutine does not return */
                                              FUN_00876b84();
                                            }
                                          } while ((*(byte *)(lStack_110 + 0x20) & 1) == 0);
                                          if (*(long *)(this + 0x270) /*_selections*/ == 0) {
                    /* WARNING: Subroutine does not return */
                                            FUN_00876b84();
                                          }
                                          lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                            (*(long *)(this + 0x270) /*_selections*/,1,
                                                                                                                          
                                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                                  );
                                          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                                            FUN_00876b84();
                                          }
                                          *(undefined8 *)(lVar4 + 0x28) =
                                               *(undefined8 *)(lVar3 + 0x10);
LAB_009f493c:
                                          uVar5 = 
                                          _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Eyes__Dispose__
                                          ;
                                          iVar1 = iVar1 + 1;
                                          aiStack_1f0[iVar1] = 0x572;
                                          func_0x00c1f8f0(&uStack_120,uVar5);
                                          if (iVar1 == -1) {
                                            iVar1 = -1;
                                          }
                                          else {
                                            iVar1 = iVar1 - (uint)(-1 < iVar1 &&
                                                                  aiStack_1f0[iVar1] == 0x572);
                                          }
                                        }
                                        if ((*(long *)(this + 0x270) /*_selections*/ != 0) &&
                                           (lVar3 = 
                                                  System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                            (*(long *)(this + 0x270) /*_selections*/,1,
                                                                                                                          
                                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                                  ), lVar3 != 0)) {
                                          uVar6 = System_String__IsNullOrEmpty
                                                            (*(undefined8 *)(lVar3 + 0x30),0);
                                          if ((uVar6 & 1) != 0) {
                                            if ((*(long *)(this + 0x228) /*_content*/ == 0) ||
                                               (lVar3 = *(long *)(*(long *)(this + 0x228) /*_content*/ + 0x28),
                                               lVar3 == 0)) goto LAB_009f4dcc;
                                            System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                                                      (&uStack_1a8,lVar3,
                                                                                                              
                                                  _Method_System_Collections_Generic_List_AvatarContent_Mouth__GetEnumerator__
                                                  );
                                            lStack_130 = lStack_198;
                                            uStack_138 = uStack_1a0;
                                            uStack_140 = uStack_1a8;
                                            do {
                                              uVar6 = func_0x00c1f8f4(&uStack_140,
                                                                                                                                            
                                                  _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Mouth__MoveNext__
                                                  );
                                              lVar3 = lStack_130;
                                              if ((uVar6 & 1) == 0) goto LAB_009f4a2c;
                                              if (lStack_130 == 0) {
                    /* WARNING: Subroutine does not return */
                                                FUN_00876b84();
                                              }
                                            } while ((*(byte *)(lStack_130 + 0x20) & 1) == 0);
                                            if (*(long *)(this + 0x270) /*_selections*/ == 0) {
                    /* WARNING: Subroutine does not return */
                                              FUN_00876b84();
                                            }
                                            lVar4 = 
                                                  System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                            (*(long *)(this + 0x270) /*_selections*/,1,
                                                                                                                          
                                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                                  );
                                            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                                              FUN_00876b84();
                                            }
                                            *(undefined8 *)(lVar4 + 0x30) =
                                                 *(undefined8 *)(lVar3 + 0x10);
LAB_009f4a2c:
                                            uVar5 = 
                                            _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Mouth__Dispose__
                                            ;
                                            iVar1 = iVar1 + 1;
                                            aiStack_1f0[iVar1] = 0x5e5;
                                            func_0x00c1f8f0(&uStack_140,uVar5);
                                            if (iVar1 == -1) {
                                              iVar1 = -1;
                                            }
                                            else {
                                              iVar1 = iVar1 - (uint)(-1 < iVar1 &&
                                                                    aiStack_1f0[iVar1] == 0x5e5);
                                            }
                                          }
                                          if ((*(long *)(this + 0x270) /*_selections*/ != 0) &&
                                             (lVar3 = 
                                                  System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                            (*(long *)(this + 0x270) /*_selections*/,2,
                                                                                                                          
                                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                                  ), lVar3 != 0)) {
                                            uVar6 = System_String__IsNullOrEmpty
                                                              (*(undefined8 *)(lVar3 + 0x30),0);
                                            if ((uVar6 & 1) != 0) {
                                              if ((*(long *)(this + 0x228) /*_content*/ == 0) ||
                                                 (lVar3 = *(long *)(*(long *)(this + 0x228) /*_content*/ + 0x28
                                                                   ), lVar3 == 0))
                                              goto LAB_009f4dcc;
                                              System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                                                        (&uStack_1a8,lVar3,
                                                                                                                  
                                                  _Method_System_Collections_Generic_List_AvatarContent_Mouth__GetEnumerator__
                                                  );
                                              lStack_130 = lStack_198;
                                              uStack_138 = uStack_1a0;
                                              uStack_140 = uStack_1a8;
                                              do {
                                                uVar6 = func_0x00c1f8f4(&uStack_140,
                                                                                                                                                
                                                  _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Mouth__MoveNext__
                                                  );
                                                lVar3 = lStack_130;
                                                if ((uVar6 & 1) == 0) goto LAB_009f4b1c;
                                                if (lStack_130 == 0) {
                    /* WARNING: Subroutine does not return */
                                                  FUN_00876b84();
                                                }
                                              } while ((*(byte *)(lStack_130 + 0x20) >> 1 & 1) == 0)
                                              ;
                                              if (*(long *)(this + 0x270) /*_selections*/ == 0) {
                    /* WARNING: Subroutine does not return */
                                                FUN_00876b84();
                                              }
                                              lVar4 = 
                                                  System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                            (*(long *)(this + 0x270) /*_selections*/,2,
                                                                                                                          
                                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                                  );
                                              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                                                FUN_00876b84();
                                              }
                                              *(undefined8 *)(lVar4 + 0x30) =
                                                   *(undefined8 *)(lVar3 + 0x10);
LAB_009f4b1c:
                                              uVar5 = 
                                              _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Mouth__Dispose__
                                              ;
                                              iVar1 = iVar1 + 1;
                                              aiStack_1f0[iVar1] = 0x658;
                                              func_0x00c1f8f0(&uStack_140,uVar5);
                                              if (iVar1 == -1) {
                                                iVar1 = -1;
                                              }
                                              else {
                                                iVar1 = iVar1 - (uint)(-1 < iVar1 &&
                                                                      aiStack_1f0[iVar1] == 0x658);
                                              }
                                            }
                                            if (*(long *)(this + 0x270) /*_selections*/ != 0) {
                                              lVar3 = 
                                              _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                              ;
                                              lVar4 = 
                                                  System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                            (*(long *)(this + 0x270) /*_selections*/,1);
                                              if ((lVar4 != 0) && (*(long *)(lVar4 + 0x18) != 0)) {
                                                System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                                                          (&uStack_1a8,*(long *)(lVar4 + 0x18),
                                                                                                                      
                                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__AvatarSelection_ItemSelection__GetEnumerator__
                                                  );
                                                uStack_150 = uStack_188;
                                                uStack_168 = uStack_1a0;
                                                uStack_170 = uStack_1a8;
                                                lStack_158 = lStack_190;
                                                lStack_160 = lStack_198;
                                                while (uVar6 = func_0x00d5c5e4(&uStack_170,
                                                                                                                                                              
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__MoveNext_
                                                  ), lVar4 = lStack_158,
                                                  uVar5 = 
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__Dispose__
                                                  , (uVar6 & 1) != 0) {
                                                  if (lStack_158 == 0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_00876b84();
                                                  }
                                                  if (*(long *)(this + 0x228) /*_content*/ == 0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_00876b84();
                                                  }
                                                  lVar3 = 
                                                  Scoutible_Game_AvatarBuilder_AvatarContent__GetItem
                                                            (*(long *)(this + 0x228) /*_content*/,
                                                             *(long *)(lStack_158 + 0x10),lVar3);
                                                  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_00876b84();
                                                  }
                                                  lVar3 = *(long *)(lVar3 + 0x28);
                                                  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_00876b84();
                                                  }
                                                  uVar2 = *(uint *)(lVar4 + 0x18);
                                                  uVar5 = *(undefined8 *)(lVar4 + 0x10);
                                                  if ((int)uVar2 < (int)*(uint *)(lVar3 + 0x18)) {
                                                    if (*(uint *)(lVar3 + 0x18) <= uVar2) {
                                                                                                            
                                                  System_ThrowHelper__ThrowArgumentOutOfRangeException
                                                            (0);
                                                  }
                                                  uVar6 = (ulong)*(uint *)(*(long *)(lVar3 + 0x10) +
                                                                           (long)(int)uVar2 * 0x10 +
                                                                          0x20);
                                                  }
                                                  else {
                                                    uVar6 = UnityEngine_Color__get_white(0);
                                                  }
                                                  lVar3 = *(long *)(this + 0x18) /*_avatarFemale*/;
                                                  Scoutible_Game_AvatarBuilder_ClothingSelectController__ActivateAvatarClothing
                                                            (uVar6,this,uVar5);
                                                }
                                                iVar1 = iVar1 + 1;
                                                aiStack_1f0[iVar1] = 0x6ee;
                                                func_0x00d5c760(&uStack_170,uVar5);
                                                if (iVar1 == -1) {
                                                  lVar3 = 0;
                                                }
                                                else {
                                                  lVar3 = (long)(int)((iVar1 - (uint)(-1 < iVar1 &&
                                                                                     aiStack_1f0
                                                                                     [iVar1] ==
                                                                                     0x6ee)) + 1);
                                                }
                                                if (*(long *)(this + 0x270) /*_selections*/ != 0) {
                                                  lVar4 = 
                                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                                  ;
                                                  lVar7 = 
                                                  System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                                            (*(long *)(this + 0x270) /*_selections*/,2);
                                                  if ((lVar7 != 0) && (*(long *)(lVar7 + 0x18) != 0)
                                                     ) {
                                                                                                        
                                                  System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                                                            (&uStack_1a8,*(long *)(lVar7 + 0x18),
                                                                                                                          
                                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__AvatarSelection_ItemSelection__GetEnumerator__
                                                  );
                                                  uStack_150 = uStack_188;
                                                  uStack_168 = uStack_1a0;
                                                  uStack_170 = uStack_1a8;
                                                  lStack_158 = lStack_190;
                                                  lStack_160 = lStack_198;
                                                  while( true ) {
                                                    uVar6 = func_0x00d5c5e4(&uStack_170,
                                                                                                                                                        
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__MoveNext_
                                                  );
                                                  lVar7 = lStack_158;
                                                  uVar5 = 
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__Dispose__
                                                  ;
                                                  if ((uVar6 & 1) == 0) {
                                                    aiStack_1f0[lVar3] = 0x784;
                                                    lVar3 = func_0x00d5c760(&uStack_170,uVar5);
                                                    fVar10 = 
                                                  Scoutible_Game_AvatarBuilder_AvatarProgress__get_rotationX
                                                            (lVar3);
                                                  *(float *)(this + 0x21c) /*_lastReportedRotation*/ = fVar10;
                                                  Scoutible_Game_AvatarBuilder_ClothingSelectController__SetRotation
                                                            (this,fVar10,method_06);
                                                  fVar10 = 
                                                  Scoutible_Game_AvatarBuilder_AvatarProgress__get_rotationY
                                                            (method_00);
                                                  *(float *)(this + 0x220) /*_lastReportedVerticalAngle*/ = fVar10;
                                                  Scoutible_Game_AvatarBuilder_ClothingSelectController__SetAttackAngle
                                                            (this,fVar10,method_07);
                                                  return;
                                                  }
                                                  if (lStack_158 == 0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_00876b84();
                                                  }
                                                  if (*(long *)(this + 0x228) /*_content*/ == 0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_00876b84();
                                                  }
                                                  lVar4 = 
                                                  Scoutible_Game_AvatarBuilder_AvatarContent__GetItem
                                                            (*(long *)(this + 0x228) /*_content*/,
                                                             *(long *)(lStack_158 + 0x10),lVar4);
                                                  if (lVar4 == 0) break;
                                                  lVar4 = *(long *)(lVar4 + 0x28);
                                                  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_00876b84();
                                                  }
                                                  uVar2 = *(uint *)(lVar7 + 0x18);
                                                  uVar5 = *(undefined8 *)(lVar7 + 0x10);
                                                  if ((int)uVar2 < (int)*(uint *)(lVar4 + 0x18)) {
                                                    if (*(uint *)(lVar4 + 0x18) <= uVar2) {
                                                                                                            
                                                  System_ThrowHelper__ThrowArgumentOutOfRangeException
                                                            (0);
                                                  }
                                                  uVar6 = (ulong)*(uint *)(*(long *)(lVar4 + 0x10) +
                                                                           (long)(int)uVar2 * 0x10 +
                                                                          0x20);
                                                  }
                                                  else {
                                                    uVar6 = UnityEngine_Color__get_white(0);
                                                  }
                                                  lVar4 = *(long *)(this + 0x20) /*_avatarMale*/;
                                                  Scoutible_Game_AvatarBuilder_ClothingSelectController__ActivateAvatarClothing
                                                            (uVar6,this,uVar5);
                                                  }
                    /* WARNING: Subroutine does not return */
                                                  FUN_00876b84();
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_009f4dcc:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f5198  Scoutible.Game.AvatarBuilder.ClothingSelectController$$AddTutorial
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__AddTutorial (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, Scoutible_Game_AvatarBuilder_ClothingSelectController_Tutorial_o* tutorial, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__AddTutorial
               (long this,long tutorial,long method)

{
  if ((bRam0000000001ad7bb0 & 1) == 0) {
    func_0x00876ab4(0xed5);
    bRam0000000001ad7bb0 = 1;
  }
  if ((tutorial == 0) || (*(long *)(this + 0x278) /*_tutorialLookup*/ == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(long *)(this + 0x278) /*_tutorialLookup*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,*(undefined8 *)(tutorial + 0x10),tutorial);
  }
                    /* WARNING: Could not recover jumptable at 0x0115e438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009f5208  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ActivateAvatarClothing
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ActivateAvatarClothing (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* __this, System_String_o* id, UnityEngine_Color_o color, UnityEngine_Transform_o* avatar, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ActivateAvatarClothing
               (undefined8 this,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long param_5,undefined8 param_6,long param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined4 uVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 uVar13;
  uint uVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long lStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  
  if ((bRam0000000001ad7bc7 & 1) == 0) {
    func_0x00876ab4(0xed4);
    bRam0000000001ad7bc7 = 1;
  }
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  lStack_98 = 0;
  uStack_a0 = 0;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  auVar17 = UnityEngine_Object__op_Implicit(param_7,0);
  if ((auVar17._0_8_ & 1) == 0) {
    param_7 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedAvatar
                        (param_5,auVar17._8_8_);
  }
  uVar13 = *(undefined8 *)(param_5 + 0x20);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar4 = UnityEngine_Object__op_Equality(param_7,uVar13,0);
  uVar10 = 1;
  if ((uVar4 & 1) != 0) {
    uVar10 = 2;
  }
  if (param_7 != 0) {
    lVar5 = UnityEngine_Transform__Find(param_7,param_6,0);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    uVar4 = UnityEngine_Object__op_Implicit(lVar5,0);
    if ((uVar4 & 1) == 0) {
      return;
    }
    if ((lVar5 != 0) &&
       (lVar6 = UnityEngine_Component__GetComponentsInChildren_object_
                          (lVar5,_Method_UnityEngine_Component_GetComponentsInChildren_Renderer___),
       lVar6 != 0)) {
      uVar11 = *(uint *)(lVar6 + 0x18);
      if (0 < (int)uVar11) {
        uVar14 = 0;
        do {
          if (uVar11 <= uVar14) goto LAB_009f59cc;
          lVar7 = *(long *)(lVar6 + (long)(int)uVar14 * 8 + 0x20);
          if ((lVar7 == 0) || (lVar7 = UnityEngine_Renderer__get_material(lVar7,0), lVar7 == 0))
          goto LAB_009f5a00;
          UnityEngine_Material__set_color(this,param_2,param_3,param_4,lVar7,0);
          uVar11 = *(uint *)(lVar6 + 0x18);
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 < (int)uVar11);
      }
      lVar6 = UnityEngine_Component__get_gameObject(lVar5,0);
      if (lVar6 != 0) {
        UnityEngine_GameObject__SetActive(lVar6,1,0);
        lVar5 = UnityEngine_Component__GetComponentsInChildren_object_
                          (lVar5,
                           _Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___
                          );
        if (lVar5 != 0) {
          lVar6 = func_0x00876b7c(_System_Collections_Generic_List_List_bool___TypeInfo);
          System_Collections_Generic_List_PersistentQueueOperation____ctor
                    (lVar6,*(undefined4 *)(lVar5 + 0x18),
                     _Method_System_Collections_Generic_List_List_bool____ctor__);
          uVar11 = *(uint *)(lVar5 + 0x18);
          if (0 < (int)uVar11) {
            uVar14 = 0;
            do {
              if (uVar11 <= uVar14) goto LAB_009f59cc;
              lVar7 = *(long *)(lVar5 + (long)(int)uVar14 * 8 + 0x20);
              if (lVar7 == 0) goto LAB_009f5a00;
              lVar7 = UnityEngine_SkinnedMeshRenderer__get_sharedMesh(lVar7,0);
              if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                 (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60(_UnityEngine_Object_TypeInfo);
              }
              uVar4 = UnityEngine_Object__op_Implicit(lVar7,0);
              if ((uVar4 & 1) == 0) {
                uVar13 = func_0x00876b7c(_System_Collections_Generic_List_bool__TypeInfo);
                System_Collections_Generic_List_bool____ctor
                          (uVar13,_Method_System_Collections_Generic_List_bool___ctor__);
                if (lVar6 == 0) goto LAB_009f5a00;
                System_Collections_Generic_List_PersistentQueueOperation___Add
                          (lVar6,uVar13,_Method_System_Collections_Generic_List_List_bool___Add__);
              }
              else {
                if (lVar7 == 0) goto LAB_009f5a00;
                uVar1 = UnityEngine_Mesh__get_blendShapeCount(lVar7,0);
                lVar8 = func_0x00876b7c(_System_Collections_Generic_List_bool__TypeInfo);
                System_Collections_Generic_List_bool____ctor
                          (lVar8,uVar1,_Method_System_Collections_Generic_List_bool___ctor__);
                iVar2 = UnityEngine_Mesh__get_blendShapeCount(lVar7,0);
                if (0 < iVar2) {
                  if (lVar8 == 0) goto LAB_009f5a00;
                  do {
                    System_Collections_Generic_List_bool___Add
                              (lVar8,0,_Method_System_Collections_Generic_List_bool__Add__);
                    iVar2 = iVar2 + -1;
                  } while (iVar2 != 0);
                }
                if (lVar6 == 0) goto LAB_009f5a00;
                System_Collections_Generic_List_PersistentQueueOperation___Add
                          (lVar6,lVar8,_Method_System_Collections_Generic_List_List_bool___Add__);
              }
              uVar11 = *(uint *)(lVar5 + 0x18);
              uVar14 = uVar14 + 1;
            } while ((int)uVar14 < (int)uVar11);
          }
          if (((*(long *)(param_5 + 0x270) != 0) &&
              (lVar7 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                 (*(long *)(param_5 + 0x270),uVar10,
                                  _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                 ), lVar7 != 0)) && (*(long *)(lVar7 + 0x18) != 0)) {
            System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                      (&uStack_d8,*(long *)(lVar7 + 0x18),
                       _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__AvatarSelection_ItemSelection__GetEnumerator__
                      );
            uStack_90 = uStack_b8;
            uStack_a8 = uStack_d0;
            uStack_b0 = uStack_d8;
            lStack_98 = lStack_c0;
            uStack_a0 = uStack_c8;
            while (uVar4 = func_0x00d5c5e4(&uStack_b0,
                                           _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__MoveNext_
                                          ), (uVar4 & 1) != 0) {
              if (lStack_98 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              uVar13 = *(undefined8 *)(lStack_98 + 0x10);
              uVar4 = System_String__IsNullOrEmpty(uVar13,0);
              if ((uVar4 & 1) == 0) {
                lVar7 = UnityEngine_Transform__Find(param_7,uVar13,0);
                if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60();
                }
                uVar4 = UnityEngine_Object__op_Implicit(lVar7,0);
                if ((uVar4 & 1) != 0) {
                  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  }
                  lVar7 = UnityEngine_Component__GetComponentsInChildren_object_
                                    (lVar7,
                                     _Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___
                                    );
                  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  }
                  if (0 < (int)*(ulong *)(lVar7 + 0x18)) {
                    uVar4 = 0;
                    uVar12 = *(ulong *)(lVar7 + 0x18) & 0xffffffff;
                    do {
                      if (uVar12 <= uVar4) {
                        uVar13 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                        FUN_00876b50(uVar13,0);
                      }
                      lVar8 = *(long *)(lVar7 + 0x20 + uVar4 * 8);
                      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                        func_0x00876b60();
                      }
                      uVar12 = UnityEngine_Object__op_Implicit(lVar8,0);
                      if ((uVar12 & 1) == 0) {
                        lVar9 = 0;
                      }
                      else {
                        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_00876b84();
                        }
                        lVar9 = UnityEngine_SkinnedMeshRenderer__get_sharedMesh(lVar8,0);
                      }
                      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                        func_0x00876b60();
                      }
                      uVar12 = UnityEngine_Object__op_Implicit(lVar9,0);
                      if ((uVar12 & 1) != 0) {
                        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_00876b84();
                        }
                        iVar2 = UnityEngine_Mesh__GetBlendShapeIndex(lVar9,param_6,0);
                        if (iVar2 != -1) {
                          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          UnityEngine_SkinnedMeshRenderer__SetBlendShapeWeight
                                    (0x42c80000,lVar8,iVar2,0);
                        }
                      }
                      uVar12 = (ulong)*(uint *)(lVar7 + 0x18);
                      uVar4 = uVar4 + 1;
                    } while ((long)uVar4 < (long)(int)*(uint *)(lVar7 + 0x18));
                  }
                }
                iVar2 = (int)*(undefined8 *)(lVar5 + 0x18);
                if (0 < iVar2) {
                  if (iVar2 == 0) {
LAB_009f57f0:
                    uVar13 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                    FUN_00876b50(uVar13,0);
                  }
                  lVar7 = 4;
                  while( true ) {
                    lVar8 = *(long *)(lVar5 + lVar7 * 8);
                    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    lVar8 = UnityEngine_SkinnedMeshRenderer__get_sharedMesh(lVar8,0);
                    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                      func_0x00876b60();
                    }
                    uVar4 = UnityEngine_Object__op_Implicit(lVar8,0);
                    if ((uVar4 & 1) != 0) {
                      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      iVar3 = UnityEngine_Mesh__GetBlendShapeIndex(lVar8,uVar13,0);
                      if (iVar3 != -1) {
                        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_00876b84();
                        }
                        if (*(uint *)(lVar6 + 0x18) <= (int)lVar7 - 4U) {
                          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                        }
                        lVar8 = *(long *)(*(long *)(lVar6 + 0x10) + lVar7 * 8);
                        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_00876b84();
                        }
                        System_Collections_Generic_List_bool___set_Item
                                  (lVar8,iVar3,1,
                                   _Method_System_Collections_Generic_List_bool__set_Item__);
                      }
                    }
                    if (iVar2 <= (int)lVar7 + -3) break;
                    lVar7 = lVar7 + 1;
                    if (*(uint *)(lVar5 + 0x18) <= (int)lVar7 - 4U) goto LAB_009f57f0;
                  }
                }
              }
            }
            func_0x00d5c760(&uStack_b0,
                            _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__Dispose__
                           );
            if ((*(long *)(param_5 + 0x270) != 0) &&
               (lVar7 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                  (*(long *)(param_5 + 0x270),uVar10,
                                   _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                  ), lVar7 != 0)) {
              iVar2 = (int)*(undefined8 *)(lVar5 + 0x18);
              if (iVar2 < 1) {
                return;
              }
              if (iVar2 != 0) {
                uVar13 = *(undefined8 *)(lVar7 + 0x20);
                lVar7 = 0;
                do {
                  plVar15 = (long *)(lVar5 + lVar7 * 8 + 0x20);
                  lVar8 = *plVar15;
                  if (lVar8 == 0) goto LAB_009f5a00;
                  lVar8 = UnityEngine_SkinnedMeshRenderer__get_sharedMesh(lVar8,0);
                  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                    func_0x00876b60(_UnityEngine_Object_TypeInfo);
                  }
                  uVar4 = UnityEngine_Object__op_Implicit(lVar8,0);
                  uVar11 = (uint)lVar7;
                  if ((uVar4 & 1) == 0) {
LAB_009f58fc:
                    if (lVar6 == 0) goto LAB_009f5a00;
                  }
                  else {
                    if (lVar8 == 0) goto LAB_009f5a00;
                    iVar3 = UnityEngine_Mesh__GetBlendShapeIndex(lVar8,uVar13,0);
                    if (iVar3 == -1) goto LAB_009f58fc;
                    if (lVar6 == 0) goto LAB_009f5a00;
                    if (*(uint *)(lVar6 + 0x18) <= uVar11) {
                      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                    }
                    lVar8 = *(long *)(*(long *)(lVar6 + 0x10) + lVar7 * 8 + 0x20);
                    if (lVar8 == 0) goto LAB_009f5a00;
                    System_Collections_Generic_List_bool___set_Item
                              (lVar8,iVar3,1,
                               _Method_System_Collections_Generic_List_bool__set_Item__);
                  }
                  if (*(uint *)(lVar6 + 0x18) <= uVar11) {
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  lVar8 = *(long *)(*(long *)(lVar6 + 0x10) + lVar7 * 8 + 0x20);
                  if (lVar8 == 0) goto LAB_009f5a00;
                  iVar3 = *(int *)(lVar8 + 0x18);
                  if (0 < iVar3) {
                    uVar4 = 0;
                    do {
                      if (*(uint *)(lVar5 + 0x18) <= uVar11) goto LAB_009f59cc;
                      lVar8 = *plVar15;
                      if (*(uint *)(lVar6 + 0x18) <= uVar11) {
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      lVar9 = *(long *)(*(long *)(lVar6 + 0x10) + lVar7 * 8 + 0x20);
                      if (lVar9 == 0) goto LAB_009f5a00;
                      if (*(uint *)(lVar9 + 0x18) <= uVar4) {
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      if (lVar8 == 0) goto LAB_009f5a00;
                      uVar16 = 0;
                      if (*(char *)(*(long *)(lVar9 + 0x10) + uVar4 + 0x20) != '\0') {
                        uVar16 = 0x42c80000;
                      }
                      UnityEngine_SkinnedMeshRenderer__SetBlendShapeWeight
                                (uVar16,lVar8,uVar4 & 0xffffffff,0);
                      uVar4 = uVar4 + 1;
                    } while ((long)uVar4 < (long)iVar3);
                  }
                  uVar11 = uVar11 + 1;
                  if (iVar2 <= (int)uVar11) {
                    return;
                  }
                  lVar7 = (long)(int)uVar11;
                } while (uVar11 < *(uint *)(lVar5 + 0x18));
              }
LAB_009f59cc:
              uVar13 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
              FUN_00876b50(uVar13,0);
            }
          }
        }
      }
    }
  }
LAB_009f5a00:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f5af0  Scoutible.Game.AvatarBuilder.ClothingSelectController$$SetRotation
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__SetRotation (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, float degrees, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__SetRotation
               (long this,float degrees,long method)

{
  long lVar1;
  long lVar2;
  long extraout_x1;
  undefined1 auStack_c0 [128];
  
  if ((bRam0000000001ad7be4 & 1) == 0) {
    func_0x00876ab4(0xf19);
    bRam0000000001ad7be4 = 1;
    method = extraout_x1;
  }
  lVar1 = *(long *)(this + 0x18) /*_avatarFemale*/;
  lVar2 = *(long *)(this + 0x20) /*_avatarMale*/;
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Quaternion_TypeInfo,method);
  }
  UnityEngine_Quaternion__Euler(0,0);
  if ((lVar1 == 0) || (UnityEngine_Transform__set_localRotation(lVar1,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001addf78 == (code *)0x0) {
    pcRam0000000001addf78 = (code *)func_0x00876a68(&UNK_014829c6,0);
  }
  (*pcRam0000000001addf78)(lVar2,auStack_c0 + 0x90);
  return;
}



// 009f5bbc  Scoutible.Game.AvatarBuilder.ClothingSelectController$$SetAttackAngle
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__SetAttackAngle (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, float degrees, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__SetAttackAngle
               (long this,float degrees,long method)

{
  long extraout_x1;
  long lVar1;
  undefined4 in_register_00005004;
  undefined1 auStack_b0 [128];
  
  if ((bRam0000000001ad7be5 & 1) == 0) {
    func_0x00876ab4(0xf16);
    bRam0000000001ad7be5 = 1;
    method = extraout_x1;
  }
  lVar1 = *(long *)(this + 0x58) /*_cameraHolder*/;
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Quaternion_TypeInfo,method);
  }
  UnityEngine_Quaternion__Euler(CONCAT44(in_register_00005004,degrees),0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001addf78 == (code *)0x0) {
    pcRam0000000001addf78 = (code *)func_0x00876a68(&UNK_014829c6,0);
  }
  (*pcRam0000000001addf78)(lVar1,auStack_b0 + 0x80);
  return;
}



// 009f5c50  Scoutible.Game.AvatarBuilder.ClothingSelectController$$Start
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__Start (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__Start(long this,long method)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long extraout_x1;
  long method_00;
  long method_01;
  long in_x2;
  undefined4 uVar5;
  undefined4 extraout_s0;
  undefined4 in_s1;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad7ba5 & 1) == 0) {
    func_0x00876ab4(0xf21);
    bRam0000000001ad7ba5 = 1;
    method = extraout_x1;
  }
  lVar3 = UnityEngine_Camera__get_main(0,method);
  if ((lVar3 != 0) &&
     (plVar4 = (long *)UnityEngine_Component__GetComponent_object_
                                 (lVar3,_Method_UnityEngine_Component_GetComponent_ObliqueCamera___)
     , plVar4 != (long *)0x0)) {
    uVar5 = (**(code **)(*plVar4 + 0x170))(plVar4,*(undefined8 *)(*plVar4 + 0x178));
    *(undefined4 *)(this + 0x20c) = in_s1;
    *(undefined4 *)(this + 0x208) /*_obliquenessNonFace*/ = uVar5;
    uStack_28 = 0;
    func_0x0129bc74(0,0xbdcccccd,&uStack_28,0);
    *(undefined8 *)(this + 0x210) /*_obliquenessFace*/ = uStack_28;
    lVar3 = UnityEngine_Camera__get_main(0);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Camera__get_fieldOfView(lVar3,0);
      *(undefined4 *)(this + 0x218) /*_cameraFOVNonFace*/ = extraout_s0;
      uVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_selectedGender(lVar3);
      *(uint *)(this + 0x260) /*_selectedGender*/ = uVar1;
      uVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedCategoryIndex
                        ((ulong)uVar1);
      uVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetCategoryAt
                        ((ulong)uVar1,uVar1,in_x2);
      *(uint *)(this + 0x264) /*_selectedCategory*/ = uVar1;
      uVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedFaceCategory
                        ((ulong)uVar1);
      iVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetFaceCategoryAt
                        ((ulong)uVar1,uVar1,in_x2);
      *(int *)(this + 0x268) /*_selectedFaceCategory*/ = iVar2;
      if ((*(long *)(this + 0x180) /*_categoryToggles*/ != 0) &&
         (lVar3 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (*(long *)(this + 0x180) /*_categoryToggles*/,*(undefined4 *)(this + 0x264) /*_selectedCategory*/,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Toggle__get_Item__
                            ), lVar3 != 0)) {
        UnityEngine_UI_Toggle__set_isOn(lVar3,1,0);
        if ((*(long *)(this + 0x188) /*_faceCategoryToggles*/ != 0) &&
           (lVar3 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                              (*(long *)(this + 0x188) /*_faceCategoryToggles*/,*(undefined4 *)(this + 0x268) /*_selectedFaceCategory*/,
                               _Method_System_Collections_Generic_Dictionary_AvatarContent_FaceCategory__Toggle__get_Item__
                              ), lVar3 != 0)) {
          UnityEngine_UI_Toggle__set_isOn(lVar3,1,0);
          Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshAvatar(this,method_00);
          Scoutible_Game_AvatarBuilder_ClothingSelectController__InitProgressState(this,method_01)
          ;
          lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if ((lVar3 != 0) && (*(long *)(lVar3 + 0x18) != 0)) {
            UnityEngine_AudioSource__set_volume(0,*(long *)(lVar3 + 0x18),0);
            lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            if (lVar3 != 0) {
              Scoutible_Engine_Audio_SoundManager__PlayMusic
                        (lVar3,_STR_AvatarBuilder_Audio_AvatarBuilder_Music,0,0);
              lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
              if (lVar3 != 0) {
                Scoutible_Engine_Audio_SoundManager__FadeMusic(lVar3,1.0,1.0,0);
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



// 009f5e00  Scoutible.Game.AvatarBuilder.ClothingSelectController$$GetCategoryAt
//   int32_t Scoutible_Game_AvatarBuilder_ClothingSelectController__GetCategoryAt (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_AvatarBuilder_ClothingSelectController__GetCategoryAt
              (long this,int index,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7bcb & 1) == 0) {
    func_0x00876ab4(0xee8);
    bRam0000000001ad7bcb = 1;
  }
  if (3 < (uint)index) {
    uVar1 = func_0x00876b7c(_UnityEngine_UnityException_TypeInfo);
    UnityEngine_UnityException___ctor(uVar1,_STR_Unknown_category_index,0);
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar1,_Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_GetCategoryAt__
                );
  }
  return *(int *)(&UNK_01463bd4 + (long)index * 4);
}



// 009f5e90  Scoutible.Game.AvatarBuilder.ClothingSelectController$$GetFaceCategoryAt
//   int32_t Scoutible_Game_AvatarBuilder_ClothingSelectController__GetFaceCategoryAt (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_AvatarBuilder_ClothingSelectController__GetFaceCategoryAt
              (long this,int index,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7bcd & 1) == 0) {
    func_0x00876ab4(0xeeb);
    bRam0000000001ad7bcd = 1;
  }
  if (2 < (uint)index) {
    uVar1 = func_0x00876b7c(_UnityEngine_UnityException_TypeInfo);
    UnityEngine_UnityException___ctor(uVar1,_STR_Unknown_category_index,0);
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar1,
                 _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_GetFaceCategoryAt__);
  }
  return index;
}



// 009f5f18  Scoutible.Game.AvatarBuilder.ClothingSelectController$$RefreshAvatar
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshAvatar (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshAvatar(long this,long method)

{
  long lVar1;
  long extraout_x1;
  long method_00;
  long method_01;
  long method_02;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 in_d3;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_c0 [128];
  
  if (*(long *)(this + 0x18) /*_avatarFemale*/ != 0) {
    auVar9 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x18) /*_avatarFemale*/,0);
    method = auVar9._8_8_;
    if (auVar9._0_8_ != 0) {
      UnityEngine_GameObject__SetActive(auVar9._0_8_,*(int *)(this + 0x260) /*_selectedGender*/ == 1,0);
      method = extraout_x1;
      if (*(long *)(this + 0x20) /*_avatarMale*/ != 0) {
        auVar9 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x20) /*_avatarMale*/,0);
        method = auVar9._8_8_;
        if (auVar9._0_8_ != 0) {
          UnityEngine_GameObject__SetActive(auVar9._0_8_,*(int *)(this + 0x260) /*_selectedGender*/ == 2,0);
          Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPose(this,method_00);
          Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshEyes(this,method_01);
          Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshMouth(this,method_02);
          if ((bRam0000000001ad7bbe & 1) == 0) {
            func_0x00876ab4(0xf04);
            bRam0000000001ad7bbe = 1;
          }
          if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
            return;
          }
          if ((*(long *)(this + 0x270) /*_selections*/ != 0) &&
             (lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                (*(long *)(this + 0x270) /*_selections*/,*(int *)(this + 0x260) /*_selectedGender*/,
                                 _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                ), lVar1 != 0)) {
            fVar5 = *(float *)(lVar1 + 0x38);
            fVar6 = *(float *)(lVar1 + 0x3c);
            fVar7 = *(float *)(this + 0x1d4);
            fVar8 = *(float *)(this + 0x1d0) /*_eyeRotationMax*/;
            if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            uVar4 = (ulong)(uint)(-180.0 - fVar5 * fVar8);
            uVar3 = 0x42b40000;
            uVar2 = UnityEngine_Quaternion__Euler(fVar6 * fVar7,0);
            if (*(int *)(this + 0x260) /*_selectedGender*/ == 1) {
              if (*(long *)(this + 0x38) /*_eyeFemaleLeft*/ == 0) goto LAB_009f9490;
              UnityEngine_Transform__set_localRotation
                        (uVar2,uVar3,uVar4,in_d3,*(long *)(this + 0x38) /*_eyeFemaleLeft*/,0);
              lVar1 = *(long *)(this + 0x40) /*_eyeFemaleRight*/;
            }
            else {
              if (*(long *)(this + 0x48) /*_eyeMaleLeft*/ == 0) goto LAB_009f9490;
              UnityEngine_Transform__set_localRotation
                        (uVar2,uVar3,uVar4,in_d3,*(long *)(this + 0x48) /*_eyeMaleLeft*/,0);
              lVar1 = *(long *)(this + 0x50) /*_eyeMaleRight*/;
            }
            if (lVar1 != 0) {
              if (pcRam0000000001addf78 == (code *)0x0) {
                pcRam0000000001addf78 = (code *)func_0x00876a68(&UNK_014829c6,0);
              }
              (*pcRam0000000001addf78)(lVar1,auStack_c0 + 0x90);
              return;
            }
          }
LAB_009f9490:
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 009f5fa4  Scoutible.Game.AvatarBuilder.ClothingSelectController$$InitProgressState
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__InitProgressState (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__InitProgressState
               (long this,long method)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long method_00;
  long method_01;
  long extraout_x1;
  long lVar6;
  undefined4 uStack_44;
  
  lVar2 = this;
  if ((bRam0000000001ad7ba6 & 1) == 0) {
    lVar2 = func_0x00876ab4(0xef3);
    bRam0000000001ad7ba6 = 1;
  }
  iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_currentStepIndex(lVar2);
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecd);
    cRam0000000001ad723f = '\x01';
  }
  lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  lVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
  lVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,method_00);
  if (lVar6 == 0) goto LAB_009f64dc;
  Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar6,_STR_change_scene,lVar2,lVar3,0,0);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedCategories
            (this,false,lVar2);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedFaceCategories
            (this,false,lVar2);
  switch(iVar1) {
  case 0:
    if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
      lVar2 = method_01;
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecd);
        cRam0000000001ad723f = '\x01';
        lVar2 = extraout_x1;
      }
      lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      lVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar2);
      uStack_44 = 0;
      lVar3 = func_0x00876b70(_float_TypeInfo,&uStack_44);
      if (lVar6 == 0) goto LAB_009f64dc;
      Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar6,_STR_progress_scene,lVar2,lVar3,0,0);
    }
    plVar4 = *(long **)(this + 0x70) /*_introPanel*/;
    if (plVar4 == (long *)0x0) goto LAB_009f64dc;
    (**(code **)(*plVar4 + 0x200))(plVar4,*(undefined8 *)(*plVar4 + 0x208));
    break;
  case 1:
    Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowGenderPanel(this,method_01);
    break;
  case 2:
    Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowItemPanel(this,method_01);
    break;
  case 3:
    Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowPosePanel(this,method_01);
    break;
  case 4:
    Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowFacePanel(this,method_01);
    break;
  case 5:
    Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowEndingPanel(this,method_01);
    break;
  case 6:
    Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowGameOverPanel(this,method_01);
    goto code_r0x009f6194;
  }
  *(bool *)(this + 0x1f8) /*_rotatingEnabled*/ = *(int *)(this + 0x260) /*_selectedGender*/ != 0;
  if (*(long *)(this + 0x60) /*_rotationIndicator*/ != 0) {
    UnityEngine_GameObject__SetActive(*(long *)(this + 0x60) /*_rotationIndicator*/,*(int *)(this + 0x260) /*_selectedGender*/ != 0,0);
code_r0x009f6194:
    if (*(long *)(this + 0xa8) /*_buttonIntroNext*/ != 0) {
      lVar2 = *(long *)(*(long *)(this + 0xa8) /*_buttonIntroNext*/ + 0xf8);
      uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor
                (uVar5,this,
                 _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionNext_OnClick__
                 ,0);
      if (lVar2 != 0) {
        UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar5,0);
        if (*(long *)(this + 0xb8) /*_buttonItemsNext*/ != 0) {
          lVar2 = *(long *)(*(long *)(this + 0xb8) /*_buttonItemsNext*/ + 0xf8);
          uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
          UnityEngine_Events_UnityAction___ctor
                    (uVar5,this,
                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionNext_OnClick__
                     ,0);
          if (lVar2 != 0) {
            UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar5,0);
            if (*(long *)(this + 200) != 0) {
              lVar2 = *(long *)(*(long *)(this + 200) + 0xf8);
              uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
              UnityEngine_Events_UnityAction___ctor
                        (uVar5,this,
                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionNext_OnClick__
                         ,0);
              if (lVar2 != 0) {
                UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar5,0);
                if (*(long *)(this + 0xd8) /*_buttonFaceNext*/ != 0) {
                  lVar2 = *(long *)(*(long *)(this + 0xd8) /*_buttonFaceNext*/ + 0xf8);
                  uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                  UnityEngine_Events_UnityAction___ctor
                            (uVar5,this,
                             _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionNext_OnClick__
                             ,0);
                  if (lVar2 != 0) {
                    UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar5,0);
                    if (*(long *)(this + 0xb0) /*_buttonItemsBack*/ != 0) {
                      lVar2 = *(long *)(*(long *)(this + 0xb0) /*_buttonItemsBack*/ + 0xf8);
                      uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                      UnityEngine_Events_UnityAction___ctor
                                (uVar5,this,
                                 _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionPrev_OnClick__
                                 ,0);
                      if (lVar2 != 0) {
                        UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar5,0);
                        if (*(long *)(this + 0xc0) /*_buttonPoseBack*/ != 0) {
                          lVar2 = *(long *)(*(long *)(this + 0xc0) /*_buttonPoseBack*/ + 0xf8);
                          uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                          UnityEngine_Events_UnityAction___ctor
                                    (uVar5,this,
                                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionPrev_OnClick__
                                     ,0);
                          if (lVar2 != 0) {
                            UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar5,0);
                            if (*(long *)(this + 0xd0) /*_buttonFaceBack*/ != 0) {
                              lVar2 = *(long *)(*(long *)(this + 0xd0) /*_buttonFaceBack*/ + 0xf8);
                              uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                              UnityEngine_Events_UnityAction___ctor
                                        (uVar5,this,
                                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionPrev_OnClick__
                                         ,0);
                              if (lVar2 != 0) {
                                UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar5,0);
                                if (*(long *)(this + 0xe0) /*_buttonEndingBack*/ != 0) {
                                  lVar2 = *(long *)(*(long *)(this + 0xe0) /*_buttonEndingBack*/ + 0xf8);
                                  uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                                  UnityEngine_Events_UnityAction___ctor
                                            (uVar5,this,
                                             _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionPrev_OnClick__
                                             ,0);
                                  if (lVar2 != 0) {
                                    UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar5,0);
                                    if (*(long *)(this + 0x100) /*_buttonCompleteConfirm*/ != 0) {
                                      lVar2 = *(long *)(*(long *)(this + 0x100) /*_buttonCompleteConfirm*/ + 0xf8);
                                      uVar5 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                      UnityEngine_Events_UnityAction___ctor
                                                (uVar5,this,
                                                 _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonCompleteConfirm_OnClick__
                                                 ,0);
                                      if (lVar2 != 0) {
                                        UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar5,0);
                                        if (*(long *)(this + 0x108) /*_buttonCompleteCancel*/ != 0) {
                                          lVar2 = *(long *)(*(long *)(this + 0x108) /*_buttonCompleteCancel*/ + 0xf8);
                                          uVar5 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                          UnityEngine_Events_UnityAction___ctor
                                                    (uVar5,this,
                                                                                                          
                                                  _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonCompleteCancel_OnClick__
                                                  ,0);
                                          if (lVar2 != 0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (lVar2,uVar5,0);
                                            if (*(long *)(this + 0xf0) /*_buttonRestart*/ != 0) {
                                              lVar2 = *(long *)(*(long *)(this + 0xf0) /*_buttonRestart*/ + 0xf8);
                                              uVar5 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                              UnityEngine_Events_UnityAction___ctor
                                                        (uVar5,this,
                                                                                                                  
                                                  _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonRestart_OnClick__
                                                  ,0);
                                              if (lVar2 != 0) {
                                                UnityEngine_Events_UnityEvent__AddListener
                                                          (lVar2,uVar5,0);
                                                if (*(long *)(this + 0xf8) /*_buttonExit*/ != 0) {
                                                  lVar2 = *(long *)(*(long *)(this + 0xf8) /*_buttonExit*/ + 0xf8)
                                                  ;
                                                  uVar5 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                                  UnityEngine_Events_UnityAction___ctor
                                                            (uVar5,this,
                                                                                                                          
                                                  _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonExit_OnClick__
                                                  ,0);
                                                  if (lVar2 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar2,uVar5,0);
                                                    if (*(long *)(this + 0x68) /*_avatarPlaceholder*/ != 0) {
                                                      UnityEngine_GameObject__SetActive
                                                                (*(long *)(this + 0x68) /*_avatarPlaceholder*/,
                                                                 *(int *)(this + 0x260) /*_selectedGender*/ == 0,0);
                                                      return;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_009f64dc:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f64e0  Scoutible.Game.AvatarBuilder.ClothingSelectController$$GetSceneName
//   System_String_o* Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(long this,long method)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  uint state;
  long method_00;
  long lVar4;
  long lVar5;
  long in_x2;
  
  method_00 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
  state = Scoutible_Game_AvatarBuilder_AvatarProgress__get_currentStepIndex(method_00);
  lVar4 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetStateSceneSuffix
                    ((ulong)state,state,in_x2);
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,lVar4,0);
    bRam0000000001ada92b = 1;
  }
  if (method_00 == 0) {
    bVar2 = true;
  }
  else {
    bVar2 = *(int *)(method_00 + 0x10) == 0;
  }
  if (lVar4 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar4 + 0x10) == 0;
  }
  if (bVar2) {
    lVar5 = lVar4;
    if (bVar3) {
      lVar5 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar3) {
    lVar5 = method_00;
  }
  else {
    if ((method_00 == 0) || (lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(method_00 + 0x10);
    lVar5 = func_0x0081c794(*(int *)(lVar4 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar5,0,method_00);
    System_String__FillStringChecked(lVar5,iVar1,lVar4);
  }
  return lVar5;
}



// 009f651c  Scoutible.Game.AvatarBuilder.ClothingSelectController$$RefreshUnlockedCategories
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedCategories (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, bool playUnlockSound, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedCategories
               (long this,bool playUnlockSound,long method)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong method_00;
  bool bVar6;
  ulong method_01;
  long in_x4;
  long *plVar7;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  undefined8 uStack_48;
  
  lVar5 = this;
  if ((bRam0000000001ad7bce & 1) == 0) {
    lVar5 = func_0x00876ab4(0xf0d);
    bRam0000000001ad7bce = 1;
  }
  uStack_48 = 0;
  lStack_50 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_68 = 0;
  plVar7 = *(long **)(this + 0x110) /*_nextButtonHolderItems*/;
  uVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedCategories(lVar5);
  if ((int)uVar2 < 4) {
    iVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex((ulong)uVar2);
    bVar6 = 2 < iVar3;
  }
  else {
    bVar6 = true;
  }
  if (plVar7 != (long *)0x0) {
    method_01 = *(ulong *)(*plVar7 + 0x1c8);
    (**(code **)(*plVar7 + 0x1c0))(plVar7,bVar6);
    if (*(long *)(this + 0x180) /*_categoryToggles*/ != 0) {
      System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                (&uStack_68,*(long *)(this + 0x180) /*_categoryToggles*/,
                 _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Toggle__GetEnumerator__
                );
      while (method_00 = func_0x00d5c5e4(&uStack_68,
                                         _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__MoveNext__
                                        ), lVar5 = lStack_50, uVar1 = uStack_58,
            (method_00 & 1) != 0) {
        uVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedCategories(method_00);
        uVar4 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetCategoryIndex
                          ((ulong)uVar2,(int)uVar1,method_01);
        method_01 = (ulong)((int)uVar4 <= (int)uVar2);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__SetTabUnlocked
                  ((ulong)uVar4,lVar5,(int)uVar4 <= (int)uVar2,playUnlockSound,in_x4);
      }
      func_0x00d5c760(&uStack_68,
                      _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__Dispose__
                     );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f6688  Scoutible.Game.AvatarBuilder.ClothingSelectController$$RefreshUnlockedFaceCategories
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedFaceCategories (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, bool playUnlockSound, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedFaceCategories
               (long this,bool playUnlockSound,long method)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong method_00;
  bool bVar6;
  ulong method_01;
  long in_x4;
  long *plVar7;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  undefined8 uStack_48;
  
  lVar5 = this;
  if ((bRam0000000001ad7bcf & 1) == 0) {
    lVar5 = func_0x00876ab4(0xf0e);
    bRam0000000001ad7bcf = 1;
  }
  uStack_48 = 0;
  lStack_50 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_68 = 0;
  plVar7 = *(long **)(this + 0x120) /*_nextButtonHolderFace*/;
  uVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedFaceCategories(lVar5);
  if ((int)uVar2 < 3) {
    iVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex((ulong)uVar2);
    bVar6 = 4 < iVar3;
  }
  else {
    bVar6 = true;
  }
  if (plVar7 != (long *)0x0) {
    method_01 = *(ulong *)(*plVar7 + 0x1c8);
    (**(code **)(*plVar7 + 0x1c0))(plVar7,bVar6);
    if (*(long *)(this + 0x188) /*_faceCategoryToggles*/ != 0) {
      System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                (&uStack_68,*(long *)(this + 0x188) /*_faceCategoryToggles*/,
                 _Method_System_Collections_Generic_Dictionary_AvatarContent_FaceCategory__Toggle__GetEnumerator__
                );
      while (method_00 = func_0x00d5c5e4(&uStack_68,
                                         _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__MoveNext__
                                        ), lVar5 = lStack_50, uVar1 = uStack_58,
            (method_00 & 1) != 0) {
        uVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedFaceCategories(method_00);
        uVar4 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetFaceCategoryIndex
                          ((ulong)uVar2,(int)uVar1,method_01);
        method_01 = (ulong)((int)uVar4 <= (int)uVar2);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__SetTabUnlocked
                  ((ulong)uVar4,lVar5,(int)uVar4 <= (int)uVar2,playUnlockSound,in_x4);
      }
      func_0x00d5c760(&uStack_68,
                      _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__Dispose__
                     );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f67f4  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ShowIntroPanel
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowIntroPanel (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowIntroPanel(long this,long method)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x70) /*_introPanel*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x009f6808. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x200))(plVar1,*(undefined8 *)(*plVar1 + 0x208));
  return;
}



// 009f6818  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ShowGenderPanel
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowGenderPanel (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowGenderPanel(long this,long method)

{
  long *plVar1;
  undefined8 uVar2;
  ulong extraout_x1;
  long lVar3;
  undefined1 auVar4 [16];
  
  if ((bRam0000000001ad7ba8 & 1) == 0) {
    func_0x00876ab4(0xf1d);
    bRam0000000001ad7ba8 = 1;
    method = extraout_x1;
  }
  plVar1 = *(long **)(this + 0x78) /*_genderPanel*/;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = method;
  auVar4 = auVar4 << 0x40;
  if (plVar1 != (long *)0x0) {
    auVar4 = (**(code **)(*plVar1 + 0x200))(plVar1,*(undefined8 *)(*plVar1 + 0x208));
    if (*(long *)(this + 0x170) /*_buttonFemale*/ != 0) {
      lVar3 = *(long *)(*(long *)(this + 0x170) /*_buttonFemale*/ + 0xf8);
      uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      auVar4 = UnityEngine_Events_UnityAction___ctor
                         (uVar2,this,
                          _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonFemale_OnClick__
                          ,0);
      if (lVar3 != 0) {
        auVar4 = UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar2,0);
        if (*(long *)(this + 0x178) /*_buttonMale*/ != 0) {
          lVar3 = *(long *)(*(long *)(this + 0x178) /*_buttonMale*/ + 0xf8);
          uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
          auVar4 = UnityEngine_Events_UnityAction___ctor
                             (uVar2,this,
                              _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonMale_OnClick__
                              ,0);
          if (lVar3 != 0) {
            uVar2 = UnityEngine_Events_UnityEvent__GetDelegate(uVar2,uVar2,0);
            lVar3 = *(long *)(lVar3 + 0x10);
            if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            if ((bRam0000000001adb098 & 1) == 0) {
              func_0x00876ab4(0x292e);
              bRam0000000001adb098 = 1;
            }
            if (*(long *)(lVar3 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            System_Collections_Generic_List_PersistentQueueOperation___Add
                      (*(long *)(lVar3 + 0x18),uVar2,
                       _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
            *(undefined1 *)(lVar3 + 0x28) = 1;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar4._0_8_,auVar4._8_8_);
}



// 009f6908  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ShowItemPanel
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowItemPanel (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowItemPanel(long this,long method)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long extraout_x1;
  long in_x2;
  long lVar9;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  
  if ((bRam0000000001ad7ba9 & 1) == 0) {
    func_0x00876ab4(0xf1e);
    bRam0000000001ad7ba9 = 1;
    method = extraout_x1;
  }
  uStack_68 = 0;
  lStack_70 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshItemOptions(this,method);
  plVar5 = *(long **)(this + 0x90) /*_itemPanel*/;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
    bVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                      (this,_STR_SelectItem,in_x2);
    uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex((ulong)bVar2);
    if ((2 < (int)uVar3) ||
       (iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedCategoryIndex
                          ((ulong)uVar3), 2 < iVar4)) {
      plVar5 = *(long **)(this + 0x110) /*_nextButtonHolderItems*/;
      if (plVar5 == (long *)0x0) goto LAB_009f6ac4;
      (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
    }
    if (*(long *)(this + 0x180) /*_categoryToggles*/ != 0) {
      System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                (&uStack_88,*(long *)(this + 0x180) /*_categoryToggles*/,
                 _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Toggle__GetEnumerator__
                );
      while( true ) {
        uVar6 = func_0x00d5c5e4(&uStack_88,
                                _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__MoveNext__
                               );
        lVar9 = lStack_70;
        if ((uVar6 & 1) == 0) {
          func_0x00d5c760(&uStack_88,
                          _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__Dispose__
                         );
          return;
        }
        uVar1 = (undefined4)uStack_78;
        lVar7 = func_0x00876b7c(
                               _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0_TypeInfo
                               );
        Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0___ctor(lVar7,0)
        ;
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        *(long *)(lVar7 + 0x18) = this;
        *(undefined4 *)(lVar7 + 0x10) = uVar1;
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar9 = *(long *)(lVar9 + 0x110);
        uVar8 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
        UnityEngine_Events_UnityAction_bool____ctor
                  (uVar8,lVar7,
                   _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0__ShowItemPanel_b__0__
                   ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
        if (lVar9 == 0) break;
        UnityEngine_Events_UnityEvent_bool___AddListener
                  (lVar9,uVar8,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_009f6ac4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f6b18  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ShowPosePanel
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowPosePanel (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowPosePanel(long this,long method)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  undefined8 uVar6;
  
  if ((bRam0000000001ad7bab & 1) == 0) {
    func_0x00876ab4(0xf1f);
    bRam0000000001ad7bab = 1;
    method = extraout_x1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPoseOptions(this,method);
  plVar3 = *(long **)(this + 0x80) /*_posePanel*/;
  if (plVar3 == (long *)0x0) {
LAB_009f6bac:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar4 = (**(code **)(*plVar3 + 0x200))(plVar3,*(undefined8 *)(*plVar3 + 0x208));
  iVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex(lVar4);
  if (3 < iVar2) {
    plVar3 = *(long **)(this + 0x118) /*_nextButtonHolderPose*/;
    if (plVar3 == (long *)0x0) goto LAB_009f6bac;
    (**(code **)(*plVar3 + 0x200))(plVar3,*(undefined8 *)(*plVar3 + 0x208));
  }
  lVar4 = _STR_RotateCamera;
  method_00 = _STR_RotateCamera;
  if ((bRam0000000001ad7bb1 & 1) == 0) {
    func_0x00876ab4(0xf20);
    bRam0000000001ad7bb1 = 1;
    method_00 = extraout_x1_00;
  }
  bVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(lVar4,method_00);
  if (bVar1) {
    return;
  }
  if (((*(long *)(this + 0x278) /*_tutorialLookup*/ != 0) &&
      (lVar4 = System_Collections_Generic_Dictionary_string__string___get_Item
                         (*(long *)(this + 0x278) /*_tutorialLookup*/,lVar4,
                          _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__get_Item__
                         ), lVar4 != 0)) && (*(long *)(lVar4 + 0x18) != 0)) {
    UnityEngine_Animator__SetBool(*(long *)(lVar4 + 0x18),*(undefined8 *)(lVar4 + 0x20),1,0);
    uVar6 = *(undefined8 *)(lVar4 + 0x28);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar5 = UnityEngine_Object__op_Implicit(uVar6,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
    plVar3 = *(long **)(lVar4 + 0x28);
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x200))(plVar3,*(undefined8 *)(*plVar3 + 0x208));
      lVar4 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      if (lVar4 != 0) {
        Scoutible_Engine_Audio_SoundManager__PlayOneshot
                  (lVar4,_STR_AvatarBuilder_Audio_TutorialOpen,0,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f6bb0  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ShowFacePanel
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowFacePanel (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowFacePanel(long this,long method)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long extraout_x1;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  
  if ((bRam0000000001ad7bad & 1) == 0) {
    func_0x00876ab4(0xf1c);
    bRam0000000001ad7bad = 1;
    method = extraout_x1;
  }
  uStack_68 = 0;
  lStack_70 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshFaceOptions(this,method);
  lVar4 = UnityEngine_Camera__get_main(0);
  if (lVar4 != 0) {
    UnityEngine_Camera__set_fieldOfView(*(undefined4 *)(this + 0x1e0) /*_cameraFOVFace*/,lVar4,0);
    lVar4 = UnityEngine_Camera__get_main(0);
    if ((lVar4 != 0) &&
       (plVar5 = (long *)UnityEngine_Component__GetComponent_object_
                                   (lVar4,
                                    _Method_UnityEngine_Component_GetComponent_ObliqueCamera___),
       plVar5 != (long *)0x0)) {
      (**(code **)(*plVar5 + 0x180))
                (*(undefined4 *)(this + 0x210) /*_obliquenessFace*/,*(undefined4 *)(this + 0x214),plVar5,
                 *(undefined8 *)(*plVar5 + 0x188));
      plVar5 = *(long **)(this + 0x88) /*_facePanel*/;
      if (plVar5 != (long *)0x0) {
        lVar4 = (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
        uVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex(lVar4);
        if ((4 < (int)uVar2) ||
           (iVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedFaceCategory
                              ((ulong)uVar2), 1 < iVar3)) {
          plVar5 = *(long **)(this + 0x120) /*_nextButtonHolderFace*/;
          if (plVar5 == (long *)0x0) goto LAB_009f6da4;
          (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
        }
        if (*(long *)(this + 0x188) /*_faceCategoryToggles*/ != 0) {
          System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                    (&uStack_88,*(long *)(this + 0x188) /*_faceCategoryToggles*/,
                     _Method_System_Collections_Generic_Dictionary_AvatarContent_FaceCategory__Toggle__GetEnumerator__
                    );
          while( true ) {
            uVar6 = func_0x00d5c5e4(&uStack_88,
                                    _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__MoveNext__
                                   );
            lVar4 = lStack_70;
            if ((uVar6 & 1) == 0) {
              func_0x00d5c760(&uStack_88,
                              _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__Dispose__
                             );
              return;
            }
            uVar1 = (undefined4)uStack_78;
            lVar7 = func_0x00876b7c(
                                   _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0_TypeInfo
                                   );
            Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0___ctor
                      (lVar7,0);
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            *(long *)(lVar7 + 0x18) = this;
            *(undefined4 *)(lVar7 + 0x10) = uVar1;
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            lVar4 = *(long *)(lVar4 + 0x110);
            uVar8 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
            UnityEngine_Events_UnityAction_bool____ctor
                      (uVar8,lVar7,
                       _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0__ShowFacePanel_b__0__
                       ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
            if (lVar4 == 0) break;
            UnityEngine_Events_UnityEvent_bool___AddListener
                      (lVar4,uVar8,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
LAB_009f6da4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f6df8  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ShowEndingPanel
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowEndingPanel (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowEndingPanel(long this,long method)

{
  long *plVar1;
  undefined8 uVar2;
  ulong extraout_x1;
  long lVar3;
  undefined1 auVar4 [16];
  
  if ((bRam0000000001ad7baf & 1) == 0) {
    func_0x00876ab4(0xf1b);
    bRam0000000001ad7baf = 1;
    method = extraout_x1;
  }
  plVar1 = *(long **)(this + 0x98) /*_endingPanel*/;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = method;
  auVar4 = auVar4 << 0x40;
  if (plVar1 != (long *)0x0) {
    auVar4 = (**(code **)(*plVar1 + 0x200))(plVar1,*(undefined8 *)(*plVar1 + 0x208));
    if (*(long *)(this + 0xe8) /*_buttonComplete*/ != 0) {
      lVar3 = *(long *)(*(long *)(this + 0xe8) /*_buttonComplete*/ + 0xf8);
      uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      auVar4 = UnityEngine_Events_UnityAction___ctor
                         (uVar2,this,
                          _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonComplete_OnClick__
                          ,0);
      if (lVar3 != 0) {
        uVar2 = UnityEngine_Events_UnityEvent__GetDelegate(uVar2,uVar2,0);
        lVar3 = *(long *)(lVar3 + 0x10);
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if ((bRam0000000001adb098 & 1) == 0) {
          func_0x00876ab4(0x292e);
          bRam0000000001adb098 = 1;
        }
        if (*(long *)(lVar3 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(lVar3 + 0x18),uVar2,
                   _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
        *(undefined1 *)(lVar3 + 0x28) = 1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar4._0_8_,auVar4._8_8_);
}



// 009f6ea4  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ShowGameOverPanel
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowGameOverPanel (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowGameOverPanel
               (long this,long method)

{
  long *plVar1;
  long extraout_x1;
  
  if (*(long *)(this + 0x60) /*_rotationIndicator*/ != 0) {
    UnityEngine_GameObject__SetActive(*(long *)(this + 0x60) /*_rotationIndicator*/,0,0);
    plVar1 = *(long **)(this + 0xa0) /*_gameOverPanel*/;
    method = extraout_x1;
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009f6ee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x200))(plVar1,*(undefined8 *)(*plVar1 + 0x208));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 009f6eec  Scoutible.Game.AvatarBuilder.ClothingSelectController$$Update
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__Update (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__Update(long this,long method)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  long method_00;
  long lVar4;
  long method_01;
  long extraout_x1;
  long extraout_x1_00;
  long method_02;
  long extraout_x1_01;
  long method_03;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long method_04;
  long lVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  ulong in_d1;
  undefined4 in_s2;
  undefined4 uVar12;
  undefined4 in_s3;
  undefined4 uVar13;
  undefined1 auVar14 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam0000000001ad7ba7 & 1) == 0) {
    func_0x00876ab4(0xf22);
    bRam0000000001ad7ba7 = 1;
  }
  uVar6 = (undefined4)in_d1;
  uStack_70 = 0;
  uStack_68 = 0;
  if (*(char *)(this + 0x1f9) /*_rotatingAvatar*/ == '\0') {
    if (*(char *)(this + 0x1f8) /*_rotatingEnabled*/ == '\0') {
      return;
    }
    auVar14 = UnityEngine_Input__GetMouseButtonDown(0,0);
    lVar3 = auVar14._8_8_;
    if ((auVar14._0_8_ & 1) == 0) {
      return;
    }
    if (((*(byte *)(_Scoutible_Engine_UI_PointerOverNotifier_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_UI_PointerOverNotifier_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
      lVar3 = extraout_x1_01;
    }
    bVar1 = Scoutible_Engine_UI_PointerOverNotifier__IsPointerOverGroup(_STR_BlockRotation,lVar3);
    if (bVar1) {
      return;
    }
    UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_ResetAngleRoutine,0);
    *(undefined2 *)(this + 0x1f9) /*_rotatingAvatar*/ = 1;
    uVar12 = UnityEngine_Input__get_mousePosition(0);
    *(undefined4 *)(this + 0x1fc) /*_lastMousePosition*/ = uVar12;
    *(undefined4 *)(this + 0x200) = uVar6;
    *(undefined4 *)(this + 0x204) = in_s2;
    return;
  }
  if (((*(char *)(this + 0x1f8) /*_rotatingEnabled*/ == '\0') || (*(char *)(this + 0x1fa) /*_resettingRotation*/ != '\0')) ||
     (uVar2 = UnityEngine_Input__GetMouseButtonUp(0,0), (uVar2 & 1) != 0)) {
    *(undefined1 *)(this + 0x1f9) /*_rotatingAvatar*/ = 0;
    if (*(long *)(this + 0x58) /*_cameraHolder*/ != 0) {
      uVar6 = UnityEngine_Transform__get_localRotation(*(long *)(this + 0x58) /*_cameraHolder*/,0);
      uStack_70 = CONCAT44((int)in_d1,uVar6);
      uStack_68 = CONCAT44(in_s3,in_s2);
      fVar7 = (float)func_0x00f54d88(&uStack_70,0);
      if (fVar7 < -180.0) {
        in_d1 = 0x43b40000;
        do {
          fVar7 = fVar7 + 360.0;
        } while (fVar7 < -180.0);
      }
      if (180.0 <= fVar7) {
        in_d1 = 0xc3b40000;
        do {
          fVar7 = fVar7 + -360.0;
        } while (180.0 <= fVar7);
      }
      *(float *)(this + 0x220) /*_lastReportedVerticalAngle*/ = fVar7;
      lVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedAvatar
                        (this,method_01);
      if (lVar3 != 0) {
        uVar6 = UnityEngine_Transform__get_localRotation(lVar3,0);
        uStack_70 = CONCAT44((int)in_d1,uVar6);
        uStack_68 = CONCAT44(in_s3,in_s2);
        lVar3 = func_0x00f54d88(&uStack_70,0);
        fVar7 = (float)in_d1;
        while (fVar8 = (float)in_d1, fVar7 < -180.0) {
          fVar7 = fVar8 + 360.0;
          in_d1 = (ulong)(uint)fVar7;
        }
        while (180.0 <= fVar8) {
          fVar8 = (float)in_d1 + -360.0;
          in_d1 = (ulong)(uint)fVar8;
        }
        *(float *)(this + 0x21c) /*_lastReportedRotation*/ = fVar8;
        Scoutible_Game_AvatarBuilder_AvatarProgress__set_rotationX(fVar8,lVar3);
        Scoutible_Game_AvatarBuilder_AvatarProgress__set_rotationY
                  (*(float *)(this + 0x220) /*_lastReportedVerticalAngle*/,method_00);
        lVar3 = extraout_x1;
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecd);
          cRam0000000001ad723f = '\x01';
          lVar3 = extraout_x1_00;
        }
        lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar3);
        lVar4 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON
                          (lVar3,*(float *)(this + 0x21c) /*_lastReportedRotation*/,*(float *)(this + 0x220) /*_lastReportedVerticalAngle*/,method_02);
        if (lVar5 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar5,_STR_camera_angle,lVar3,lVar4,0,0);
          return;
        }
      }
    }
    goto LAB_009f74a4;
  }
  fVar10 = *(float *)(this + 0x200);
  uVar12 = *(undefined4 *)(this + 0x204);
  fVar8 = (float)Scoutible_Engine_Utilities_MathUtilities__ScreenToPlanePoint
                           (*(undefined4 *)(this + 0x1fc) /*_lastMousePosition*/,fVar10,uVar12,
                            *(undefined4 *)(this + 0x1e4) /*_rotationTargetPlane*/,*(undefined4 *)(this + 0x1e8),
                            *(undefined4 *)(this + 0x1ec),*(undefined4 *)(this + 0x1f0),0);
  fVar7 = fVar10;
  uVar6 = UnityEngine_Input__get_mousePosition(0);
  uVar13 = *(undefined4 *)(this + 0x1e4) /*_rotationTargetPlane*/;
  *(undefined4 *)(this + 0x1fc) /*_lastMousePosition*/ = uVar6;
  *(float *)(this + 0x200) = fVar7;
  *(undefined4 *)(this + 0x204) = uVar12;
  fVar9 = (float)Scoutible_Engine_Utilities_MathUtilities__ScreenToPlanePoint(0);
  if (*(long *)(this + 0x20) /*_avatarMale*/ == 0) goto LAB_009f74a4;
  fVar8 = ((fVar8 - fVar9) * 360.0) / *(float *)(this + 500);
  UnityEngine_Transform__Rotate(0,fVar8,0,*(long *)(this + 0x20) /*_avatarMale*/,0);
  if (*(long *)(this + 0x18) /*_avatarFemale*/ == 0) goto LAB_009f74a4;
  uVar6 = 0;
  UnityEngine_Transform__Rotate(0,fVar8,*(long *)(this + 0x18) /*_avatarFemale*/,0);
  lVar3 = this + 0x1d8 /*_camAngleVerticalRange*/;
  fVar8 = (float)func_0x00b2cfbc(lVar3,0);
  if (*(long *)(this + 0x58) /*_cameraHolder*/ == 0) goto LAB_009f74a4;
  uVar11 = 0x3f000000;
  uVar12 = UnityEngine_Transform__get_localRotation(*(long *)(this + 0x58) /*_cameraHolder*/,0);
  uStack_70 = CONCAT44(uVar11,uVar12);
  uStack_68 = CONCAT44(uVar13,uVar6);
  for (fVar9 = (float)func_0x00f54d88(&uStack_70,0); fVar9 < -180.0; fVar9 = fVar9 + 360.0) {
  }
  fVar8 = (fVar10 - fVar7) * 0.5 * fVar8;
  for (; 180.0 <= fVar9; fVar9 = fVar9 + -360.0) {
  }
  fVar7 = (float)func_0x00b27fdc(lVar3,0);
  if (fVar8 + fVar9 <= fVar7) {
    fVar7 = (float)func_0x00b27fcc(lVar3,0);
    if (fVar8 + fVar9 < fVar7) {
      fVar8 = (float)func_0x00b27fcc(lVar3,0);
      goto LAB_009f72c8;
    }
  }
  else {
    fVar8 = (float)func_0x00b27fdc(lVar3,0);
LAB_009f72c8:
    fVar8 = fVar8 - fVar9;
  }
  if (*(long *)(this + 0x58) /*_cameraHolder*/ != 0) {
    uVar2 = 0;
    uVar6 = 0;
    UnityEngine_Transform__Rotate(fVar8,*(long *)(this + 0x58) /*_cameraHolder*/,0);
    if (*(long *)(this + 0x58) /*_cameraHolder*/ != 0) {
      uVar12 = UnityEngine_Transform__get_localRotation(*(long *)(this + 0x58) /*_cameraHolder*/,0);
      uStack_70 = CONCAT44((int)uVar2,uVar12);
      uStack_68 = CONCAT44(uVar13,uVar6);
      for (fVar7 = (float)func_0x00f54d88(&uStack_70,0); fVar7 < -180.0; fVar7 = fVar7 + 360.0) {
      }
      for (; 180.0 <= fVar7; fVar7 = fVar7 + -360.0) {
      }
      lVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedAvatar
                        (this,method_03);
      if (lVar3 != 0) {
        UnityEngine_Transform__get_localRotation(lVar3,0);
        fVar8 = (float)uVar2;
        while (fVar9 = (float)uVar2, fVar8 < -180.0) {
          fVar8 = fVar9 + 360.0;
          uVar2 = (ulong)(uint)fVar8;
        }
        while (180.0 <= fVar9) {
          fVar9 = (float)uVar2 + -360.0;
          uVar2 = (ulong)(uint)fVar9;
        }
        fVar8 = *(float *)(this + 0x220) /*_lastReportedVerticalAngle*/;
        lVar3 = extraout_x1_02;
        if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
          lVar3 = extraout_x1_03;
        }
        fVar8 = ABS(fVar7 - fVar8);
        if (((1.0 <= fVar8) && (fVar8 <= 359.0)) ||
           ((fVar8 = ABS(fVar9 - *(float *)(this + 0x21c) /*_lastReportedRotation*/), 5.0 <= fVar8 && (fVar8 <= 355.0)))) {
          *(float *)(this + 0x220) /*_lastReportedVerticalAngle*/ = fVar7;
          *(float *)(this + 0x21c) /*_lastReportedRotation*/ = fVar9;
          if (cRam0000000001ad723f == '\0') {
            func_0x00876ab4(0x1ecd);
            cRam0000000001ad723f = '\x01';
            lVar3 = extraout_x1_04;
          }
          lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
          lVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar3);
          lVar4 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON
                            (lVar3,*(float *)(this + 0x21c) /*_lastReportedRotation*/,*(float *)(this + 0x220) /*_lastReportedVerticalAngle*/,method_04);
          if (lVar5 == 0) goto LAB_009f74a4;
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar5,_STR_camera_angle,lVar3,lVar4,0,0);
          Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
                    (this,_STR_RotateCamera,lVar3);
        }
        return;
      }
    }
  }
LAB_009f74a4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f74a8  Scoutible.Game.AvatarBuilder.ClothingSelectController$$GetRotationJSON
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, float x, float y, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON
               (long this,float x,float y,long method)

{
  long *__this_00;
  long *plVar1;
  long extraout_x1;
  undefined4 in_register_00005004;
  undefined4 in_register_00005024;
  
  if ((bRam0000000001ad7bd2 & 1) == 0) {
    func_0x00876ab4(0xeed);
    bRam0000000001ad7bd2 = 1;
    method = extraout_x1;
  }
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo,
                                      method);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
  if (__this_00 != (long *)0x0) {
    plVar1 = (long *)(**(code **)(*__this_00 + 0x1a0))
                               (__this_00,_STR_x,*(undefined8 *)(*__this_00 + 0x1a8));
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x2b0))
                (CONCAT44(in_register_00005004,x),plVar1,*(undefined8 *)(*plVar1 + 0x2b8));
      plVar1 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                 (__this_00,_STR_y,*(undefined8 *)(*__this_00 + 0x1a8));
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 0x2b0))
                  (CONCAT44(in_register_00005024,y),plVar1,*(undefined8 *)(*plVar1 + 0x2b8));
        return (long)__this_00;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f7584  Scoutible.Game.AvatarBuilder.ClothingSelectController$$HideTutorial
//   bool Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, System_String_o* tutorialID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
               (long this,long tutorialID,long method)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  lVar2 = tutorialID;
  if ((bRam0000000001ad7bb2 & 1) == 0) {
    func_0x00876ab4(0xef2);
    bRam0000000001ad7bb2 = 1;
    lVar2 = extraout_x1;
  }
  bVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(tutorialID,lVar2);
  if (bVar1) {
    return false;
  }
  if (((*(long *)(this + 0x278) /*_tutorialLookup*/ != 0) &&
      (lVar2 = System_Collections_Generic_Dictionary_string__string___get_Item
                         (*(long *)(this + 0x278) /*_tutorialLookup*/,tutorialID,
                          _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__get_Item__
                         ), lVar2 != 0)) && (*(long *)(lVar2 + 0x18) != 0)) {
    uVar3 = UnityEngine_Animator__GetBool(*(long *)(lVar2 + 0x18),*(undefined8 *)(lVar2 + 0x20),0);
    if ((uVar3 & 1) == 0) {
      return false;
    }
    if (*(long *)(lVar2 + 0x18) != 0) {
      UnityEngine_Animator__SetBool(*(long *)(lVar2 + 0x18),*(undefined8 *)(lVar2 + 0x20),0,0);
      uVar5 = *(undefined8 *)(lVar2 + 0x28);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      auVar6 = UnityEngine_Object__op_Implicit(uVar5,0);
      method_00 = auVar6._8_8_;
      if ((auVar6._0_8_ & 1) == 0) {
LAB_009f7690:
        Scoutible_Game_AvatarBuilder_AvatarProgress__SetTutorialSeen(tutorialID,method_00);
        return true;
      }
      plVar4 = *(long **)(lVar2 + 0x28);
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x210))(plVar4,*(undefined8 *)(*plVar4 + 0x218));
        lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        if (lVar2 != 0) {
          Scoutible_Engine_Audio_SoundManager__PlayOneshot
                    (lVar2,_STR_AvatarBuilder_Audio_TutorialClose,0,0);
          method_00 = extraout_x1_00;
          goto LAB_009f7690;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f76b8  Scoutible.Game.AvatarBuilder.ClothingSelectController$$HideIntroPanel
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__HideIntroPanel (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__HideIntroPanel(long this,long method)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x70) /*_introPanel*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x009f76cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
  return;
}



// 009f76dc  Scoutible.Game.AvatarBuilder.ClothingSelectController$$HideGenderPanel
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGenderPanel (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGenderPanel(long this,long method)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long extraout_x1;
  undefined1 auVar4 [16];
  
  lVar3 = this;
  if ((*(long *)(this + 0x170) /*_buttonFemale*/ != 0) &&
     (lVar1 = *(long *)(*(long *)(this + 0x170) /*_buttonFemale*/ + 0xf8), lVar3 = 0, lVar1 != 0)) {
    auVar4 = UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
    method = auVar4._8_8_;
    lVar3 = auVar4._0_8_;
    if ((*(long *)(this + 0x178) /*_buttonMale*/ != 0) &&
       (lVar1 = *(long *)(*(long *)(this + 0x178) /*_buttonMale*/ + 0xf8), lVar3 = 0, lVar1 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
      plVar2 = *(long **)(this + 0x78) /*_genderPanel*/;
      lVar3 = 0;
      method = extraout_x1;
      if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009f7738. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(lVar3,method);
}



// 009f7740  Scoutible.Game.AvatarBuilder.ClothingSelectController$$RefreshItemOptions
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshItemOptions (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshItemOptions
               (long this,long method)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long in_x2;
  long *plVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam0000000001ad7bc4 & 1) == 0) {
    func_0x00876ab4(0xf08);
    bRam0000000001ad7bc4 = 1;
  }
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  if (*(int *)(this + 0x260) /*_selectedGender*/ != 0) {
    if ((*(long *)(this + 0x270) /*_selections*/ != 0) &&
       (lVar5 = 
        _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
       , lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item(), lVar4 != 0))
    {
      lVar5 = Scoutible_Game_AvatarBuilder_AvatarSelection__get_Item
                        (lVar4,*(int *)(this + 0x264) /*_selectedCategory*/,lVar5);
      if ((lVar5 != 0) && (*(long *)(this + 0x248) /*_categorizedItems*/ != 0)) {
        uVar11 = *(undefined8 *)(lVar5 + 0x10);
        lVar5 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                          (*(long *)(this + 0x248) /*_categorizedItems*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                           _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Dictionary_AvatarContent_Category__Dictionary_string_
                          );
        if ((lVar5 != 0) &&
           (in_x2 = 
            _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Dictionary_string__AvatarContent_Item___get_Item__
           , lVar5 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                               (lVar5,*(int *)(this + 0x264) /*_selectedCategory*/), lVar5 != 0)) {
          System_Collections_Generic_Dictionary_string__string___GetEnumerator
                    (&uStack_b8,lVar5,
                     _Method_System_Collections_Generic_Dictionary_string__AvatarContent_Item__GetEnumerator__
                    );
          uStack_78 = uStack_a0;
          uStack_80 = uStack_a8;
          uStack_70 = uStack_98;
          uStack_88 = uStack_b0;
          uStack_90 = uStack_b8;
          uVar12 = 0;
          while (uVar9 = func_0x00d5f0a0(&uStack_90,
                                         _Method_System_Collections_Generic_Dictionary_Enumerator_string__AvatarContent_Item__MoveNext__
                                        ), uVar8 = uStack_80, (uVar9 & 1) != 0) {
            lVar5 = func_0x00876b7c(
                                   _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass137_0_TypeInfo
                                   );
            Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass137_0___ctor
                      (lVar5,0);
            if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            *(long *)(lVar5 + 0x18) = this;
            lVar4 = *(long *)(this + 0x198) /*_itemToggles*/;
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            if ((int)*(uint *)(lVar4 + 0x18) <= (int)uVar12) break;
            if (*(uint *)(lVar4 + 0x18) <= uVar12) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (long)(int)uVar12 * 8 + 0x20);
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            if (*(long *)(lVar4 + 0x110) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(lVar4 + 0x110),0);
            lVar6 = UnityEngine_Component__get_gameObject(lVar4,0);
            if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            UnityEngine_GameObject__SetActive(lVar6,1,0);
            uVar3 = System_String__op_Equality(uVar8,uVar11,0);
            UnityEngine_UI_Toggle__set_isOn(lVar4,uVar3 & 1,0);
            lVar6 = UnityEngine_Component__get_transform(lVar4,0);
            if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            lVar6 = UnityEngine_Transform__GetChild(lVar6,1,0);
            if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            lVar6 = UnityEngine_Component__GetComponent_object_
                              (lVar6,_Method_UnityEngine_Component_GetComponent_Image___);
            lVar7 = System_String__Concat(_STR_AvatarBuilder_Icons_Clothing_,uVar8,0);
            lVar7 = Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_
                              (lVar7,0,
                               _Method_Scoutible_Engine_Utilities_AssetUtilities_LoadAsset_Sprite___
                              );
            if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84(lVar7,lVar7);
            }
            UnityEngine_UI_Image__set_sprite(lVar6,lVar7,0);
            *(undefined8 *)(lVar5 + 0x10) = uVar8;
            lVar4 = *(long *)(lVar4 + 0x110);
            uVar8 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
            UnityEngine_Events_UnityAction_bool____ctor
                      (uVar8,lVar5,
                       _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass137_0__RefreshItemOptions_b__0__
                       ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            in_x2 = _Method_UnityEngine_Events_UnityEvent_bool__AddListener__;
            UnityEngine_Events_UnityEvent_bool___AddListener(lVar4,uVar8);
            uVar12 = uVar12 + 1;
          }
          func_0x00d5f218(&uStack_90,
                          _Method_System_Collections_Generic_Dictionary_Enumerator_string__AvatarContent_Item__Dispose__
                         );
          lVar5 = extraout_x1;
          while (lVar4 = *(long *)(this + 0x198) /*_itemToggles*/, lVar4 != 0) {
            if (*(int *)(lVar4 + 0x18) <= (int)uVar12) goto LAB_009f7b80;
            if (lVar4 == 0) break;
            if (*(uint *)(lVar4 + 0x18) <= uVar12) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar5 = *(long *)(*(long *)(lVar4 + 0x10) + (long)(int)uVar12 * 8 + 0x20);
            if ((lVar5 == 0) || (lVar5 = *(long *)(lVar5 + 0x110), lVar5 == 0)) break;
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar5,0);
            lVar5 = *(long *)(this + 0x198) /*_itemToggles*/;
            if (lVar5 == 0) break;
            if (*(uint *)(lVar5 + 0x18) <= uVar12) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + (long)(int)uVar12 * 8 + 0x20);
            if (lVar5 == 0) break;
            UnityEngine_UI_Toggle__set_isOn(lVar5,0,0);
            lVar5 = *(long *)(this + 0x198) /*_itemToggles*/;
            if (lVar5 == 0) break;
            if (*(uint *)(lVar5 + 0x18) <= uVar12) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + (long)(int)uVar12 * 8 + 0x20);
            if ((lVar5 == 0) || (lVar5 = UnityEngine_Component__get_gameObject(lVar5,0), lVar5 == 0)
               ) break;
            in_x2 = 0;
            UnityEngine_GameObject__SetActive(lVar5,0);
            uVar12 = uVar12 + 1;
            lVar5 = extraout_x1_00;
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar5 = 0;
LAB_009f7b80:
  iVar1 = *(int *)(this + 0x264) /*_selectedCategory*/;
  if ((bRam0000000001ad7bcb & 1) == 0) {
    func_0x00876ab4(0xee8);
    bRam0000000001ad7bcb = 1;
    lVar5 = extraout_x1_01;
  }
  if (iVar1 == 2) {
    bVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(_STR_SelectColor,lVar5);
    lVar5 = extraout_x1_02;
    if (!bVar2) goto LAB_009f7be4;
    plVar10 = (long *)&STR_SelectNextTab;
  }
  else {
    plVar10 = (long *)&STR_SelectPrevTab;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial(this,*plVar10,in_x2);
  lVar5 = extraout_x1_03;
LAB_009f7be4:
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshColorOptions(this,lVar5);
  return;
}



// 009f7c10  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ShowTutorial
//   bool Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, System_String_o* tutorialID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
               (long this,long tutorialID,long method)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long extraout_x1;
  undefined8 uVar5;
  
  lVar2 = tutorialID;
  if ((bRam0000000001ad7bb1 & 1) == 0) {
    func_0x00876ab4(0xf20);
    bRam0000000001ad7bb1 = 1;
    lVar2 = extraout_x1;
  }
  bVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(tutorialID,lVar2);
  if (bVar1) {
    bVar1 = false;
  }
  else {
    if (((*(long *)(this + 0x278) /*_tutorialLookup*/ == 0) ||
        (lVar2 = System_Collections_Generic_Dictionary_string__string___get_Item
                           (*(long *)(this + 0x278) /*_tutorialLookup*/,tutorialID,
                            _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__get_Item__
                           ), lVar2 == 0)) || (*(long *)(lVar2 + 0x18) == 0)) goto LAB_009f7d20;
    UnityEngine_Animator__SetBool(*(long *)(lVar2 + 0x18),*(undefined8 *)(lVar2 + 0x20),1,0);
    uVar5 = *(undefined8 *)(lVar2 + 0x28);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar3 = UnityEngine_Object__op_Implicit(uVar5,0);
    if ((uVar3 & 1) != 0) {
      plVar4 = *(long **)(lVar2 + 0x28);
      if (plVar4 == (long *)0x0) {
LAB_009f7d20:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      (**(code **)(*plVar4 + 0x200))(plVar4,*(undefined8 *)(*plVar4 + 0x208));
      lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      if (lVar2 == 0) goto LAB_009f7d20;
      Scoutible_Engine_Audio_SoundManager__PlayOneshot
                (lVar2,_STR_AvatarBuilder_Audio_TutorialOpen,0,0);
    }
    bVar1 = true;
  }
  return bVar1;
}



// 009f7d24  Scoutible.Game.AvatarBuilder.ClothingSelectController$$HideItemPanel
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__HideItemPanel (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__HideItemPanel(long this,long method)

{
  ulong uVar1;
  long *plVar2;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long lStack_30;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad7baa & 1) == 0) {
    func_0x00876ab4(0xef0);
    bRam0000000001ad7baa = 1;
    method = extraout_x1;
  }
  uStack_28 = 0;
  lStack_30 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_48 = 0;
  if (*(long *)(this + 0x180) /*_categoryToggles*/ != 0) {
    System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
              (&uStack_48,*(long *)(this + 0x180) /*_categoryToggles*/,
               _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Toggle__GetEnumerator__
              );
    while (uVar1 = func_0x00d5c5e4(&uStack_48,
                                   _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__MoveNext__
                                  ), (uVar1 & 1) != 0) {
      if (lStack_30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (*(long *)(lStack_30 + 0x110) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(lStack_30 + 0x110),0);
    }
    func_0x00d5c760(&uStack_48,
                    _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__Dispose__
                   );
    plVar2 = *(long **)(this + 0x90) /*_itemPanel*/;
    method = extraout_x1_00;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
      plVar2 = *(long **)(this + 0x110) /*_nextButtonHolderItems*/;
      method = extraout_x1_01;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 009f7e64  Scoutible.Game.AvatarBuilder.ClothingSelectController$$RefreshPoseOptions
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPoseOptions (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPoseOptions
               (long this,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam0000000001ad7bbf & 1) == 0) {
    func_0x00876ab4(0xf0b);
    bRam0000000001ad7bbf = 1;
  }
  uStack_78 = 0;
  lStack_70 = 0;
  uStack_80 = 0;
  if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
    return;
  }
  if (((*(long *)(this + 0x270) /*_selections*/ != 0) &&
      (lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                         (*(long *)(this + 0x270) /*_selections*/,*(int *)(this + 0x260) /*_selectedGender*/,
                          _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                         ), lVar1 != 0)) && (*(long *)(this + 0x230) /*_categorizedPoses*/ != 0)) {
    uVar6 = *(undefined8 *)(lVar1 + 0x20);
    lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                      (*(long *)(this + 0x230) /*_categorizedPoses*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                       _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Pose___get_Item__
                      );
    if (lVar1 != 0) {
      System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                (&uStack_98,lVar1,
                 _Method_System_Collections_Generic_List_AvatarContent_Pose__GetEnumerator__);
      lStack_70 = lStack_88;
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      uVar9 = 0;
      while (uVar5 = func_0x00c1f8f4(&uStack_80,
                                     _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Pose__MoveNext__
                                    ), lVar1 = lStack_70, (uVar5 & 1) != 0) {
        lVar2 = func_0x00876b7c(
                               _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass132_0_TypeInfo
                               );
        Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass132_0___ctor(lVar2,0)
        ;
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        *(long *)(lVar2 + 0x18) = this;
        lVar7 = *(long *)(this + 0x1a8) /*_poseToggles*/;
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if ((int)*(uint *)(lVar7 + 0x18) <= (int)uVar9) break;
        if (*(uint *)(lVar7 + 0x18) <= uVar9) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = *(long *)(*(long *)(lVar7 + 0x10) + (long)(int)uVar9 * 8 + 0x20);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if (*(long *)(lVar7 + 0x110) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(lVar7 + 0x110),0);
        if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar5 = System_String__op_Equality(*(undefined8 *)(lVar1 + 0x10),uVar6,0);
        if ((uVar5 & 1) != 0) {
          UnityEngine_UI_Toggle__set_isOn(lVar7,1,0);
        }
        lVar8 = *(long *)(this + 0x1a8) /*_poseToggles*/;
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if (*(uint *)(lVar8 + 0x18) <= uVar9) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar8 = *(long *)(*(long *)(lVar8 + 0x10) + (long)(int)uVar9 * 8 + 0x20);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar8 = UnityEngine_Component__get_gameObject(lVar8,0);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        UnityEngine_GameObject__SetActive(lVar8,1,0);
        lVar8 = UnityEngine_Component__get_transform(lVar7,0);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar8 = UnityEngine_Transform__GetChild(lVar8,1,0);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar8 = UnityEngine_Component__GetComponent_object_
                          (lVar8,_Method_UnityEngine_Component_GetComponent_Image___);
        lVar3 = System_String__Concat
                          (_STR_AvatarBuilder_Icons_Poses_,*(undefined8 *)(lVar1 + 0x10),0);
        lVar3 = Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_
                          (lVar3,0,
                           _Method_Scoutible_Engine_Utilities_AssetUtilities_LoadAsset_Sprite___);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84(lVar3,lVar3);
        }
        UnityEngine_UI_Image__set_sprite(lVar8,lVar3,0);
        *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(lVar1 + 0x10);
        lVar1 = *(long *)(lVar7 + 0x110);
        uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
        UnityEngine_Events_UnityAction_bool____ctor
                  (uVar4,lVar2,
                   _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass132_0__RefreshPoseOptions_b__0__
                   ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
        if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        UnityEngine_Events_UnityEvent_bool___AddListener
                  (lVar1,uVar4,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
        uVar9 = uVar9 + 1;
      }
      func_0x00c1f8f0(&uStack_80,
                      _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Pose__Dispose__
                     );
      while (lVar1 = *(long *)(this + 0x1a8) /*_poseToggles*/, lVar1 != 0) {
        if (*(int *)(lVar1 + 0x18) <= (int)uVar9) {
          return;
        }
        if (lVar1 == 0) break;
        if (*(uint *)(lVar1 + 0x18) <= uVar9) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar1 = *(long *)(*(long *)(lVar1 + 0x10) + (long)(int)uVar9 * 8 + 0x20);
        if ((lVar1 == 0) || (lVar1 = *(long *)(lVar1 + 0x110), lVar1 == 0)) break;
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
        lVar1 = *(long *)(this + 0x1a8) /*_poseToggles*/;
        if (lVar1 == 0) break;
        if (*(uint *)(lVar1 + 0x18) <= uVar9) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar1 = *(long *)(*(long *)(lVar1 + 0x10) + (long)(int)uVar9 * 8 + 0x20);
        if ((lVar1 == 0) || (lVar1 = UnityEngine_Component__get_gameObject(lVar1,0), lVar1 == 0))
        break;
        UnityEngine_GameObject__SetActive(lVar1,0,0);
        uVar9 = uVar9 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f82a4  Scoutible.Game.AvatarBuilder.ClothingSelectController$$HidePosePanel
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__HidePosePanel (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__HidePosePanel(long this,long method)

{
  long *plVar1;
  long in_x2;
  
  if ((bRam0000000001ad7bac & 1) == 0) {
    func_0x00876ab4(0xef1);
    bRam0000000001ad7bac = 1;
  }
  plVar1 = *(long **)(this + 0x80) /*_posePanel*/;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
              (this,_STR_RotateCamera,in_x2);
    plVar1 = *(long **)(this + 0x118) /*_nextButtonHolderPose*/;
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009f8320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f8328  Scoutible.Game.AvatarBuilder.ClothingSelectController$$RefreshFaceOptions
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshFaceOptions (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshFaceOptions
               (long this,long method)

{
  int iVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long method_00;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam0000000001ad7bc0 & 1) == 0) {
    func_0x00876ab4(0xf07);
    bRam0000000001ad7bc0 = 1;
    method = extraout_x1_00;
  }
  iVar1 = *(int *)(this + 0x268) /*_selectedFaceCategory*/;
  if (iVar1 == 2) {
    if (*(long *)(this + 0x1b8) /*_faceOptionsDisplay*/ != 0) {
      UnityEngine_GameObject__SetActive(*(long *)(this + 0x1b8) /*_faceOptionsDisplay*/,0,0);
      method = extraout_x1_03;
      if (*(long *)(this + 0x1c0) /*_gazeDisplay*/ != 0) {
        UnityEngine_GameObject__SetActive(*(long *)(this + 0x1c0) /*_gazeDisplay*/,1,0);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshEyeLookUI(this,method_00);
        lVar4 = _STR_SelectGaze;
        lVar5 = _STR_SelectGaze;
        if ((bRam0000000001ad7bb1 & 1) == 0) {
          func_0x00876ab4(0xf20);
          bRam0000000001ad7bb1 = 1;
          lVar5 = extraout_x1;
        }
        bVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(lVar4,lVar5);
        if (bVar2) {
          return;
        }
        if (((*(long *)(this + 0x278) /*_tutorialLookup*/ != 0) &&
            (lVar4 = System_Collections_Generic_Dictionary_string__string___get_Item
                               (*(long *)(this + 0x278) /*_tutorialLookup*/,lVar4,
                                _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__get_Item__
                               ), lVar4 != 0)) && (*(long *)(lVar4 + 0x18) != 0)) {
          UnityEngine_Animator__SetBool(*(long *)(lVar4 + 0x18),*(undefined8 *)(lVar4 + 0x20),1,0);
          uVar9 = *(undefined8 *)(lVar4 + 0x28);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar8 = UnityEngine_Object__op_Implicit(uVar9,0);
          if ((uVar8 & 1) == 0) {
            return;
          }
          plVar3 = *(long **)(lVar4 + 0x28);
          if (plVar3 != (long *)0x0) {
            (**(code **)(*plVar3 + 0x200))(plVar3,*(undefined8 *)(*plVar3 + 0x208));
            lVar4 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            if (lVar4 != 0) {
              Scoutible_Engine_Audio_SoundManager__PlayOneshot
                        (lVar4,_STR_AvatarBuilder_Audio_TutorialOpen,0,0);
              return;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
  }
  else if (iVar1 == 1) {
    if (*(long *)(this + 0x1b8) /*_faceOptionsDisplay*/ != 0) {
      UnityEngine_GameObject__SetActive(*(long *)(this + 0x1b8) /*_faceOptionsDisplay*/,1,0);
      method = extraout_x1_02;
      if (*(long *)(this + 0x1c0) /*_gazeDisplay*/ != 0) {
        UnityEngine_GameObject__SetActive(*(long *)(this + 0x1c0) /*_gazeDisplay*/,0,0);
        if ((bRam0000000001ad7bc2 & 1) == 0) {
          func_0x00876ab4(0xf09);
          bRam0000000001ad7bc2 = 1;
        }
        uStack_78 = 0;
        lStack_70 = 0;
        uStack_80 = 0;
        if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
          return;
        }
        if (((*(long *)(this + 0x270) /*_selections*/ != 0) &&
            (lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                               (*(long *)(this + 0x270) /*_selections*/,*(int *)(this + 0x260) /*_selectedGender*/,
                                _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                               ), lVar4 != 0)) && (*(long *)(this + 0x240) /*_categorizedMouths*/ != 0)) {
          uVar9 = *(undefined8 *)(lVar4 + 0x30);
          lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (*(long *)(this + 0x240) /*_categorizedMouths*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Mouth___get_Item__
                            );
          if (lVar4 != 0) {
            System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                      (&uStack_98,lVar4,
                       _Method_System_Collections_Generic_List_AvatarContent_Mouth__GetEnumerator__)
            ;
            lStack_70 = lStack_88;
            uStack_78 = uStack_90;
            uStack_80 = uStack_98;
            uVar12 = 0;
            while (uVar8 = func_0x00c1f8f4(&uStack_80,
                                           _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Mouth__MoveNext__
                                          ), lVar4 = lStack_70, (uVar8 & 1) != 0) {
              lVar5 = func_0x00876b7c(
                                     _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass135_0_TypeInfo
                                     );
              Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass135_0___ctor
                        (lVar5,0);
              if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              *(long *)(lVar5 + 0x18) = this;
              lVar10 = *(long *)(this + 0x1b0) /*_faceToggles*/;
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              if ((int)*(uint *)(lVar10 + 0x18) <= (int)uVar12) break;
              if (*(uint *)(lVar10 + 0x18) <= uVar12) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar10 = *(long *)(*(long *)(lVar10 + 0x10) + (long)(int)uVar12 * 8 + 0x20);
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              if (*(long *)(lVar10 + 0x110) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(lVar10 + 0x110),0);
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              uVar8 = System_String__op_Equality(*(undefined8 *)(lVar4 + 0x10),uVar9,0);
              if ((uVar8 & 1) != 0) {
                UnityEngine_UI_Toggle__set_isOn(lVar10,1,0);
              }
              lVar11 = *(long *)(this + 0x1b0) /*_faceToggles*/;
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              if (*(uint *)(lVar11 + 0x18) <= uVar12) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar11 = *(long *)(*(long *)(lVar11 + 0x10) + (long)(int)uVar12 * 8 + 0x20);
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              lVar11 = UnityEngine_Component__get_gameObject(lVar11,0);
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              UnityEngine_GameObject__SetActive(lVar11,1,0);
              lVar11 = UnityEngine_Component__get_transform(lVar10,0);
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              lVar11 = UnityEngine_Transform__GetChild(lVar11,1,0);
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              lVar11 = UnityEngine_Component__GetComponent_object_
                                 (lVar11,_Method_UnityEngine_Component_GetComponent_Image___);
              lVar6 = System_String__Concat
                                (_STR_AvatarBuilder_Icons_Mouths_,*(undefined8 *)(lVar4 + 0x10),0);
              lVar6 = Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_
                                (lVar6,0,
                                 _Method_Scoutible_Engine_Utilities_AssetUtilities_LoadAsset_Sprite___
                                );
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84(lVar6,lVar6);
              }
              UnityEngine_UI_Image__set_sprite(lVar11,lVar6,0);
              *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(lVar4 + 0x10);
              lVar4 = *(long *)(lVar10 + 0x110);
              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
              UnityEngine_Events_UnityAction_bool____ctor
                        (uVar7,lVar5,
                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass135_0__RefreshMouthOptions_b__0__
                         ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              UnityEngine_Events_UnityEvent_bool___AddListener
                        (lVar4,uVar7,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
              uVar12 = uVar12 + 1;
            }
            func_0x00c1f8f0(&uStack_80,
                            _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Mouth__Dispose__
                           );
            while (lVar4 = *(long *)(this + 0x1b0) /*_faceToggles*/, lVar4 != 0) {
              if (*(int *)(lVar4 + 0x18) <= (int)uVar12) {
                return;
              }
              if (lVar4 == 0) break;
              if (*(uint *)(lVar4 + 0x18) <= uVar12) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (long)(int)uVar12 * 8 + 0x20);
              if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x110), lVar4 == 0)) break;
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar4,0);
              lVar4 = *(long *)(this + 0x1b0) /*_faceToggles*/;
              if (lVar4 == 0) break;
              if (*(uint *)(lVar4 + 0x18) <= uVar12) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (long)(int)uVar12 * 8 + 0x20);
              if ((lVar4 == 0) ||
                 (lVar4 = UnityEngine_Component__get_gameObject(lVar4,0), lVar4 == 0)) break;
              UnityEngine_GameObject__SetActive(lVar4,0,0);
              uVar12 = uVar12 + 1;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
  }
  else {
    if (iVar1 != 0) {
      return;
    }
    if (*(long *)(this + 0x1b8) /*_faceOptionsDisplay*/ != 0) {
      UnityEngine_GameObject__SetActive(*(long *)(this + 0x1b8) /*_faceOptionsDisplay*/,1,0);
      method = extraout_x1_01;
      if (*(long *)(this + 0x1c0) /*_gazeDisplay*/ != 0) {
        UnityEngine_GameObject__SetActive(*(long *)(this + 0x1c0) /*_gazeDisplay*/,0,0);
        if ((bRam0000000001ad7bc1 & 1) == 0) {
          func_0x00876ab4(0xf05);
          bRam0000000001ad7bc1 = 1;
        }
        uStack_78 = 0;
        lStack_70 = 0;
        uStack_80 = 0;
        if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
          return;
        }
        if (((*(long *)(this + 0x270) /*_selections*/ != 0) &&
            (lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                               (*(long *)(this + 0x270) /*_selections*/,*(int *)(this + 0x260) /*_selectedGender*/,
                                _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                               ), lVar4 != 0)) && (*(long *)(this + 0x238) /*_categorizedEyes*/ != 0)) {
          uVar9 = *(undefined8 *)(lVar4 + 0x28);
          lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (*(long *)(this + 0x238) /*_categorizedEyes*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Eyes___get_Item__
                            );
          if (lVar4 != 0) {
            System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                      (&uStack_98,lVar4,
                       _Method_System_Collections_Generic_List_AvatarContent_Eyes__GetEnumerator__);
            lStack_70 = lStack_88;
            uStack_78 = uStack_90;
            uStack_80 = uStack_98;
            uVar12 = 0;
            while (uVar8 = func_0x00c1f8f4(&uStack_80,
                                           _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Eyes__MoveNext__
                                          ), lVar4 = lStack_70, (uVar8 & 1) != 0) {
              lVar5 = func_0x00876b7c(
                                     _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass134_0_TypeInfo
                                     );
              Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass134_0___ctor
                        (lVar5,0);
              if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              *(long *)(lVar5 + 0x18) = this;
              lVar10 = *(long *)(this + 0x1b0) /*_faceToggles*/;
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              if ((int)*(uint *)(lVar10 + 0x18) <= (int)uVar12) break;
              if (*(uint *)(lVar10 + 0x18) <= uVar12) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar10 = *(long *)(*(long *)(lVar10 + 0x10) + (long)(int)uVar12 * 8 + 0x20);
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              if (*(long *)(lVar10 + 0x110) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(lVar10 + 0x110),0);
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              uVar8 = System_String__op_Equality(*(undefined8 *)(lVar4 + 0x10),uVar9,0);
              if ((uVar8 & 1) != 0) {
                UnityEngine_UI_Toggle__set_isOn(lVar10,1,0);
              }
              lVar11 = *(long *)(this + 0x1b0) /*_faceToggles*/;
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              if (*(uint *)(lVar11 + 0x18) <= uVar12) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar11 = *(long *)(*(long *)(lVar11 + 0x10) + (long)(int)uVar12 * 8 + 0x20);
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              lVar11 = UnityEngine_Component__get_gameObject(lVar11,0);
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              UnityEngine_GameObject__SetActive(lVar11,1,0);
              lVar11 = UnityEngine_Component__get_transform(lVar10,0);
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              lVar11 = UnityEngine_Transform__GetChild(lVar11,1,0);
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              lVar11 = UnityEngine_Component__GetComponent_object_
                                 (lVar11,_Method_UnityEngine_Component_GetComponent_Image___);
              lVar6 = System_String__Concat
                                (_STR_AvatarBuilder_Icons_Eyes_,*(undefined8 *)(lVar4 + 0x10),0);
              lVar6 = Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_
                                (lVar6,0,
                                 _Method_Scoutible_Engine_Utilities_AssetUtilities_LoadAsset_Sprite___
                                );
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84(lVar6,lVar6);
              }
              UnityEngine_UI_Image__set_sprite(lVar11,lVar6,0);
              *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(lVar4 + 0x10);
              lVar4 = *(long *)(lVar10 + 0x110);
              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
              UnityEngine_Events_UnityAction_bool____ctor
                        (uVar7,lVar5,
                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass134_0__RefreshEyesOptions_b__0__
                         ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              UnityEngine_Events_UnityEvent_bool___AddListener
                        (lVar4,uVar7,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
              uVar12 = uVar12 + 1;
            }
            func_0x00c1f8f0(&uStack_80,
                            _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Eyes__Dispose__
                           );
            while (lVar4 = *(long *)(this + 0x1b0) /*_faceToggles*/, lVar4 != 0) {
              if (*(int *)(lVar4 + 0x18) <= (int)uVar12) {
                return;
              }
              if (lVar4 == 0) break;
              if (*(uint *)(lVar4 + 0x18) <= uVar12) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (long)(int)uVar12 * 8 + 0x20);
              if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x110), lVar4 == 0)) break;
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar4,0);
              lVar4 = *(long *)(this + 0x1b0) /*_faceToggles*/;
              if (lVar4 == 0) break;
              if (*(uint *)(lVar4 + 0x18) <= uVar12) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (long)(int)uVar12 * 8 + 0x20);
              if ((lVar4 == 0) ||
                 (lVar4 = UnityEngine_Component__get_gameObject(lVar4,0), lVar4 == 0)) break;
              UnityEngine_GameObject__SetActive(lVar4,0,0);
              uVar12 = uVar12 + 1;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 009f8440  Scoutible.Game.AvatarBuilder.ClothingSelectController$$HideFacePanel
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__HideFacePanel (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__HideFacePanel(long this,long method)

{
  ulong uVar1;
  long *plVar2;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  undefined1 auVar3 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long lStack_30;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad7bae & 1) == 0) {
    func_0x00876ab4(0xeef);
    bRam0000000001ad7bae = 1;
    method = extraout_x1;
  }
  uStack_28 = 0;
  lStack_30 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_48 = 0;
  if (*(long *)(this + 0x188) /*_faceCategoryToggles*/ != 0) {
    System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
              (&uStack_48,*(long *)(this + 0x188) /*_faceCategoryToggles*/,
               _Method_System_Collections_Generic_Dictionary_AvatarContent_FaceCategory__Toggle__GetEnumerator__
              );
    while (uVar1 = func_0x00d5c5e4(&uStack_48,
                                   _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__MoveNext__
                                  ), (uVar1 & 1) != 0) {
      if (lStack_30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (*(long *)(lStack_30 + 0x110) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(lStack_30 + 0x110),0);
    }
    func_0x00d5c760(&uStack_48,
                    _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__Dispose__
                   );
    auVar3 = UnityEngine_Camera__get_main(0);
    method = auVar3._8_8_;
    if (auVar3._0_8_ != 0) {
      UnityEngine_Camera__set_fieldOfView(*(undefined4 *)(this + 0x218) /*_cameraFOVNonFace*/,auVar3._0_8_,0);
      auVar3 = UnityEngine_Camera__get_main(0);
      method = auVar3._8_8_;
      if ((auVar3._0_8_ != 0) &&
         (auVar3 = UnityEngine_Component__GetComponent_object_
                             (auVar3._0_8_,
                              _Method_UnityEngine_Component_GetComponent_ObliqueCamera___),
         method = auVar3._8_8_, plVar2 = auVar3._0_8_, plVar2 != (long *)0x0)) {
        (**(code **)(*plVar2 + 0x180))
                  (*(undefined4 *)(this + 0x208) /*_obliquenessNonFace*/,*(undefined4 *)(this + 0x20c),plVar2,
                   *(undefined8 *)(*plVar2 + 0x188));
        plVar2 = *(long **)(this + 0x88) /*_facePanel*/;
        method = extraout_x1_00;
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
          plVar2 = *(long **)(this + 0x120) /*_nextButtonHolderFace*/;
          method = extraout_x1_01;
          if (plVar2 != (long *)0x0) {
            (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 009f85cc  Scoutible.Game.AvatarBuilder.ClothingSelectController$$HideEndingPanel
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__HideEndingPanel (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__HideEndingPanel(long this,long method)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined1 auVar4 [16];
  
  plVar1 = *(long **)(this + 0x98) /*_endingPanel*/;
  uVar3 = 0;
  if (plVar1 != (long *)0x0) {
    auVar4 = (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
    method = auVar4._8_8_;
    uVar3 = auVar4._0_8_;
    if ((*(long *)(this + 0xe8) /*_buttonComplete*/ != 0) &&
       (lVar2 = *(long *)(*(long *)(this + 0xe8) /*_buttonComplete*/ + 0xf8), uVar3 = 0, lVar2 != 0)) {
      uVar3 = 0;
      lVar2 = *(long *)(lVar2 + 0x10);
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
  FUN_00876b84(uVar3,method);
}



// 009f8618  Scoutible.Game.AvatarBuilder.ClothingSelectController$$HideGameOverPanel
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGameOverPanel (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGameOverPanel
               (long this,long method)

{
  long *plVar1;
  long extraout_x1;
  
  if (*(long *)(this + 0x60) /*_rotationIndicator*/ != 0) {
    UnityEngine_GameObject__SetActive(*(long *)(this + 0x60) /*_rotationIndicator*/,1,0);
    plVar1 = *(long **)(this + 0xa0) /*_gameOverPanel*/;
    method = extraout_x1;
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009f8658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(0,method);
}



// 009f8660  Scoutible.Game.AvatarBuilder.ClothingSelectController$$SetTabUnlocked
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__SetTabUnlocked (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, UnityEngine_UI_Toggle_o* tab, bool unlocked, bool playUnlockSound, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__SetTabUnlocked
               (long this,long tab,bool unlocked,bool playUnlockSound,long method)

{
  long lVar1;
  ulong uVar2;
  long __this_00;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  
  if ((bRam0000000001ad7bb3 & 1) == 0) {
    this = func_0x00876ab4(0xf1a);
    bRam0000000001ad7bb3 = 1;
  }
  if (tab == 0) {
LAB_009f874c:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(this);
  }
  lVar1 = UnityEngine_Component__GetComponent_object_
                    (tab,_Method_UnityEngine_Component_GetComponent_Animator___);
  this = lVar1;
  if ((unlocked) && (playUnlockSound)) {
    if (lVar1 == 0) goto LAB_009f874c;
    uVar2 = UnityEngine_Animator__GetBool(lVar1,_STR_Locked,0);
    if ((uVar2 & 1) != 0) {
      __this_00 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      this = 0;
      if (__this_00 == 0) goto LAB_009f874c;
      Scoutible_Engine_Audio_SoundManager__PlayOneshot
                (__this_00,_STR_AvatarBuilder_Audio_UnlockTab,0,0);
    }
  }
  else if (lVar1 == 0) goto LAB_009f874c;
  UnityEngine_Animator__SetBool(lVar1,_STR_Locked,~unlocked & 1,0);
  if ((bRam0000000001ada518 & 1) == 0) {
    func_0x00876ab4(0x4069,unlocked,0);
    bRam0000000001ada518 = 1;
  }
  uVar2 = UnityEngine_UI_SetPropertyUtility__SetStruct_bool_
                    ((char *)(tab + 0xd0),unlocked,
                     _Method_UnityEngine_UI_SetPropertyUtility_SetStruct_bool___);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (*(char *)(tab + 0xd0) == '\0') {
    if (((*(byte *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar3 = UnityEngine_EventSystems_EventSystem__get_current(0);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    uVar2 = UnityEngine_Object__op_Inequality(uVar3,0,0);
    if ((uVar2 & 1) != 0) {
      if (((*(byte *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar1 = UnityEngine_EventSystems_EventSystem__get_current(0);
      if (lVar1 == 0) {
LAB_00defcbc:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar5 = *(undefined8 *)(lVar1 + 0x38);
      uVar3 = UnityEngine_Component__get_gameObject(tab,0);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Object_TypeInfo);
      }
      uVar2 = UnityEngine_Object__op_Equality(uVar5,uVar3,0);
      if ((uVar2 & 1) != 0) {
        if (((*(byte *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar1 = UnityEngine_EventSystems_EventSystem__get_current(0);
        if (lVar1 == 0) goto LAB_00defcbc;
        UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(lVar1,0,0);
      }
    }
  }
  uVar2 = (**(code **)(*(long *)tab + 0x2b0))(tab,*(undefined8 *)(*(long *)tab + 0x2b8));
  if ((uVar2 & 1) == 0) {
    uVar4 = 4;
  }
  else if (*(char *)(tab + 0xe9) == '\0') {
    if (*(char *)(tab + 0xea) == '\0') {
      uVar4 = *(undefined1 *)(tab + 0xe8);
    }
    else {
      uVar4 = 3;
    }
  }
  else {
    uVar4 = 2;
  }
                    /* WARNING: Could not recover jumptable at 0x00def840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)tab + 0x2d0))(tab,uVar4,0,*(undefined8 *)(*(long *)tab + 0x2d8));
  return;
}



// 009f8750  Scoutible.Game.AvatarBuilder.ClothingSelectController$$SaveSelections
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t gender, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b22c20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections
               (long this,int gender,long method)

{
  int iVar1;
  long *plVar2;
  long __this_00;
  undefined8 uVar3;
  long extraout_x1;
  long lVar4;
  long key;
  
  if ((bRam0000000001ad7bb4 & 1) == 0) {
    func_0x00876ab4(0xf10,gender);
    bRam0000000001ad7bb4 = 1;
  }
  if (*(long *)(this + 0x270) /*_selections*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar1 = *(int *)(this + 0x260) /*_selectedGender*/;
  __this_00 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                        (*(long *)(this + 0x270) /*_selections*/,iVar1,
                         _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                        );
  lVar4 = __this_00;
  if ((bRam0000000001ad7b95 & 1) == 0) {
    func_0x00876ab4(0xb1a);
    bRam0000000001ad7b95 = 1;
    lVar4 = extraout_x1;
  }
  plVar2 = (long *)&STR_avatar_selections_male;
  if (iVar1 != 2) {
    plVar2 = (long *)&STR_avatar_selections_female;
  }
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  key = *plVar2;
  plVar2 = (long *)Scoutible_Game_AvatarBuilder_AvatarSelection__ToJSON(__this_00,lVar4);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo);
  }
  lVar4 = 0;
  if ((bRam0000000001ad8917 & 1) == 0) {
    func_0x00876ab4(0x3eb5,plVar2,0,0);
    bRam0000000001ad8917 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar4 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),key,lVar4);
  if (plVar2 == (long *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
  }
  UnityEngine_PlayerPrefs__SetString(lVar4,uVar3,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar4,plVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x0115e438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__JSONNode__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009f87bc  Scoutible.Game.AvatarBuilder.ClothingSelectController$$SelectGender
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectGender (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t gender, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectGender
               (long this,int gender,long method)

{
  long lVar1;
  long lVar2;
  
  *(int *)(this + 0x260) /*_selectedGender*/ = gender;
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshAvatar(this,(ulong)(uint)gender);
  if ((bRam0000000001ad7b87 & 1) == 0) {
    func_0x00876ab4(0xb2d);
    bRam0000000001ad7b87 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = _STR_avatar_gender;
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4,gender,0,0);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,gender,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,gender);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009f87e4  Scoutible.Game.AvatarBuilder.ClothingSelectController$$SelectPose
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectPose (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, System_String_o* id, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x009f8d60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectPose
               (long this,long id,long method)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long method_00;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  undefined1 auVar11 [16];
  int aiStack_110 [6];
  long lStack_f8;
  long lStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  long lStack_d8;
  long lStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  long lStack_88;
  undefined8 uStack_80;
  
  if ((bRam0000000001ad7bb5 & 1) == 0) {
    func_0x00876ab4(0xf15);
    bRam0000000001ad7bb5 = 1;
  }
  if ((*(long *)(this + 0x270) /*_selections*/ == 0) ||
     (lVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                        (*(long *)(this + 0x270) /*_selections*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                         _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                        ), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar2 + 0x20) = id;
  if ((bRam0000000001ad7bbb & 1) == 0) {
    func_0x00876ab4(0xf0c);
    bRam0000000001ad7bbb = 1;
  }
  uStack_80 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  lStack_88 = 0;
  lStack_90 = 0;
  lStack_b0 = 0;
  if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
    return;
  }
  if (((*(long *)(this + 0x270) /*_selections*/ != 0) &&
      (lVar2 = 
       _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
      , lVar3 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item(), lVar3 != 0))
     && (*(long *)(this + 0x228) /*_content*/ != 0)) {
    lVar3 = *(long *)(lVar3 + 0x20);
    lStack_f8 = Scoutible_Game_AvatarBuilder_AvatarContent__GetPose
                          (*(long *)(this + 0x228) /*_content*/,lVar3,lVar2);
    if (lStack_f8 == 0) {
      uVar8 = System_String__Format(_STR_Pose___0___does_not_exist_,lVar3,0);
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Debug_TypeInfo);
      }
      UnityEngine_Debug__LogWarning(uVar8,0);
      return;
    }
    if (((*(long *)(this + 0x270) /*_selections*/ != 0) &&
        (lVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                           (*(long *)(this + 0x270) /*_selections*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                            _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                           ), lVar2 != 0)) && (*(long *)(lVar2 + 0x18) != 0)) {
      System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                (&uStack_e8,*(long *)(lVar2 + 0x18),
                 _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__AvatarSelection_ItemSelection__GetEnumerator__
                );
      iVar10 = -1;
      uStack_98 = uStack_e0;
      uStack_a0 = uStack_e8;
      lStack_88 = lStack_d0;
      lStack_90 = lStack_d8;
      uStack_80 = uStack_c8;
      lStack_f0 = this;
      while (uVar4 = func_0x00d5c5e4(&uStack_a0,
                                     _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__MoveNext_
                                    ),
            uVar8 = 
            _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__Dispose__
            , (uVar4 & 1) != 0) {
        if (lStack_88 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar8 = *(undefined8 *)(lStack_88 + 0x10);
        auVar11 = System_String__IsNullOrEmpty(uVar8,0);
        if ((auVar11._0_8_ & 1) == 0) {
          lVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedAvatar
                            (this,auVar11._8_8_);
          if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar2 = UnityEngine_Transform__Find(lVar2,uVar8,0);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar4 = UnityEngine_Object__op_Implicit(lVar2,0);
          if ((uVar4 & 1) != 0) {
            if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            lVar2 = UnityEngine_Component__GetComponentsInChildren_object_
                              (lVar2,
                               _Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___
                              );
            if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            if (0 < (int)*(ulong *)(lVar2 + 0x18)) {
              uVar4 = 0;
              uVar7 = *(ulong *)(lVar2 + 0x18) & 0xffffffff;
              do {
                if (uVar7 <= uVar4) {
                  uVar8 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                  FUN_00876b50(uVar8,0);
                }
                lVar9 = *(long *)(lVar2 + uVar4 * 8 + 0x20);
                if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60();
                }
                uVar7 = UnityEngine_Object__op_Implicit(lVar9,0);
                if ((uVar7 & 1) == 0) {
                  lVar5 = 0;
                }
                else {
                  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  }
                  lVar5 = UnityEngine_SkinnedMeshRenderer__get_sharedMesh(lVar9,0);
                }
                if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60();
                }
                uVar7 = UnityEngine_Object__op_Implicit(lVar5,0);
                if ((uVar7 & 1) != 0) {
                  if (*(long *)(this + 0x228) /*_content*/ == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  }
                  lVar6 = *(long *)(*(long *)(this + 0x228) /*_content*/ + 0x18);
                  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  }
                  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                            (&uStack_e8,lVar6,
                             _Method_System_Collections_Generic_List_AvatarContent_Pose__GetEnumerator__
                            );
                  lStack_b0 = lStack_d8;
                  uStack_b8 = uStack_e0;
                  uStack_c0 = uStack_e8;
                  while (uVar7 = func_0x00c1f8f4(&uStack_c0,
                                                 _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Pose__MoveNext__
                                                ), lVar6 = lStack_b0, (uVar7 & 1) != 0) {
                    if (lStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    iVar1 = UnityEngine_Mesh__GetBlendShapeIndex
                                      (lVar5,*(undefined8 *)(lStack_b0 + 0x10),0);
                    if (iVar1 != -1) {
                      uVar7 = System_String__op_Equality(*(undefined8 *)(lVar6 + 0x10),lVar3,0);
                      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      uVar8 = 0x42c80000;
                      if ((uVar7 & 1) == 0) {
                        uVar8 = 0;
                      }
                      UnityEngine_SkinnedMeshRenderer__SetBlendShapeWeight(uVar8,lVar9,iVar1,0);
                    }
                  }
                  iVar10 = iVar10 + 1;
                  aiStack_110[iVar10] = 0x145;
                  this = lStack_f0;
                  func_0x00c1f8f0(&uStack_c0,
                                  _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Pose__Dispose__
                                 );
                  if (iVar10 != -1) {
                    iVar10 = iVar10 - (uint)(-1 < iVar10 && aiStack_110[iVar10] == 0x145);
                  }
                }
                uVar7 = (ulong)*(uint *)(lVar2 + 0x18);
                uVar4 = uVar4 + 1;
              } while ((long)uVar4 < (long)(int)*(uint *)(lVar2 + 0x18));
            }
          }
        }
      }
      aiStack_110[iVar10 + 1] = 0x172;
      func_0x00d5c760(&uStack_a0,uVar8);
      lVar2 = func_0x00876b7c(_UnityEngine_AnimatorOverrideController_TypeInfo);
      UnityEngine_AnimatorOverrideController___ctor(lVar2,0);
      if ((*(long *)(this + 600) != 0) &&
         (uVar8 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (*(long *)(this + 600),*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__RuntimeAnimatorController__get_Item__
                            ), lVar2 != 0)) {
        UnityEngine_AnimatorOverrideController__set_runtimeAnimatorController(lVar2,uVar8,0);
        UnityEngine_AnimatorOverrideController__set_Item
                  (lVar2,_STR_HumanoidIdle,*(undefined8 *)(lStack_f8 + 0x18),0);
        lVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedAvatar
                          (this,method_00);
        if ((lVar3 != 0) &&
           (lVar3 = UnityEngine_Component__GetComponent_object_
                              (lVar3,_Method_UnityEngine_Component_GetComponent_Animator___),
           lVar3 != 0)) {
          UnityEngine_Animator__set_runtimeAnimatorController(lVar3,lVar2,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f885c  Scoutible.Game.AvatarBuilder.ClothingSelectController$$RefreshPose
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPose (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x009f8d60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPose(long this,long method)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long method_00;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  undefined1 auVar11 [16];
  int aiStack_110 [6];
  long lStack_f8;
  long lStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  long lStack_d8;
  long lStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  long lStack_88;
  undefined8 uStack_80;
  
  if ((bRam0000000001ad7bbb & 1) == 0) {
    func_0x00876ab4(0xf0c);
    bRam0000000001ad7bbb = 1;
  }
  uStack_80 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  lStack_88 = 0;
  lStack_90 = 0;
  lStack_b0 = 0;
  if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
    return;
  }
  if (((*(long *)(this + 0x270) /*_selections*/ != 0) &&
      (lVar3 = 
       _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
      , lVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item(), lVar2 != 0))
     && (*(long *)(this + 0x228) /*_content*/ != 0)) {
    lVar2 = *(long *)(lVar2 + 0x20);
    lStack_f8 = Scoutible_Game_AvatarBuilder_AvatarContent__GetPose
                          (*(long *)(this + 0x228) /*_content*/,lVar2,lVar3);
    if (lStack_f8 == 0) {
      uVar8 = System_String__Format(_STR_Pose___0___does_not_exist_,lVar2,0);
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Debug_TypeInfo);
      }
      UnityEngine_Debug__LogWarning(uVar8,0);
      return;
    }
    if (((*(long *)(this + 0x270) /*_selections*/ != 0) &&
        (lVar3 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                           (*(long *)(this + 0x270) /*_selections*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                            _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                           ), lVar3 != 0)) && (*(long *)(lVar3 + 0x18) != 0)) {
      System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                (&uStack_e8,*(long *)(lVar3 + 0x18),
                 _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__AvatarSelection_ItemSelection__GetEnumerator__
                );
      iVar10 = -1;
      uStack_98 = uStack_e0;
      uStack_a0 = uStack_e8;
      lStack_88 = lStack_d0;
      lStack_90 = lStack_d8;
      uStack_80 = uStack_c8;
      lStack_f0 = this;
      while (uVar4 = func_0x00d5c5e4(&uStack_a0,
                                     _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__MoveNext_
                                    ),
            uVar8 = 
            _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__Dispose__
            , (uVar4 & 1) != 0) {
        if (lStack_88 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar8 = *(undefined8 *)(lStack_88 + 0x10);
        auVar11 = System_String__IsNullOrEmpty(uVar8,0);
        if ((auVar11._0_8_ & 1) == 0) {
          lVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedAvatar
                            (this,auVar11._8_8_);
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar3 = UnityEngine_Transform__Find(lVar3,uVar8,0);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar4 = UnityEngine_Object__op_Implicit(lVar3,0);
          if ((uVar4 & 1) != 0) {
            if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            lVar3 = UnityEngine_Component__GetComponentsInChildren_object_
                              (lVar3,
                               _Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___
                              );
            if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
            if (0 < (int)*(ulong *)(lVar3 + 0x18)) {
              uVar4 = 0;
              uVar7 = *(ulong *)(lVar3 + 0x18) & 0xffffffff;
              do {
                if (uVar7 <= uVar4) {
                  uVar8 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                  FUN_00876b50(uVar8,0);
                }
                lVar9 = *(long *)(lVar3 + uVar4 * 8 + 0x20);
                if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60();
                }
                uVar7 = UnityEngine_Object__op_Implicit(lVar9,0);
                if ((uVar7 & 1) == 0) {
                  lVar5 = 0;
                }
                else {
                  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  }
                  lVar5 = UnityEngine_SkinnedMeshRenderer__get_sharedMesh(lVar9,0);
                }
                if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60();
                }
                uVar7 = UnityEngine_Object__op_Implicit(lVar5,0);
                if ((uVar7 & 1) != 0) {
                  if (*(long *)(this + 0x228) /*_content*/ == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  }
                  lVar6 = *(long *)(*(long *)(this + 0x228) /*_content*/ + 0x18);
                  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  }
                  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                            (&uStack_e8,lVar6,
                             _Method_System_Collections_Generic_List_AvatarContent_Pose__GetEnumerator__
                            );
                  lStack_b0 = lStack_d8;
                  uStack_b8 = uStack_e0;
                  uStack_c0 = uStack_e8;
                  while (uVar7 = func_0x00c1f8f4(&uStack_c0,
                                                 _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Pose__MoveNext__
                                                ), lVar6 = lStack_b0, (uVar7 & 1) != 0) {
                    if (lStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    iVar1 = UnityEngine_Mesh__GetBlendShapeIndex
                                      (lVar5,*(undefined8 *)(lStack_b0 + 0x10),0);
                    if (iVar1 != -1) {
                      uVar7 = System_String__op_Equality(*(undefined8 *)(lVar6 + 0x10),lVar2,0);
                      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      uVar8 = 0x42c80000;
                      if ((uVar7 & 1) == 0) {
                        uVar8 = 0;
                      }
                      UnityEngine_SkinnedMeshRenderer__SetBlendShapeWeight(uVar8,lVar9,iVar1,0);
                    }
                  }
                  iVar10 = iVar10 + 1;
                  aiStack_110[iVar10] = 0x145;
                  this = lStack_f0;
                  func_0x00c1f8f0(&uStack_c0,
                                  _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Pose__Dispose__
                                 );
                  if (iVar10 != -1) {
                    iVar10 = iVar10 - (uint)(-1 < iVar10 && aiStack_110[iVar10] == 0x145);
                  }
                }
                uVar7 = (ulong)*(uint *)(lVar3 + 0x18);
                uVar4 = uVar4 + 1;
              } while ((long)uVar4 < (long)(int)*(uint *)(lVar3 + 0x18));
            }
          }
        }
      }
      aiStack_110[iVar10 + 1] = 0x172;
      func_0x00d5c760(&uStack_a0,uVar8);
      lVar3 = func_0x00876b7c(_UnityEngine_AnimatorOverrideController_TypeInfo);
      UnityEngine_AnimatorOverrideController___ctor(lVar3,0);
      if ((*(long *)(this + 600) != 0) &&
         (uVar8 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (*(long *)(this + 600),*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__RuntimeAnimatorController__get_Item__
                            ), lVar3 != 0)) {
        UnityEngine_AnimatorOverrideController__set_runtimeAnimatorController(lVar3,uVar8,0);
        UnityEngine_AnimatorOverrideController__set_Item
                  (lVar3,_STR_HumanoidIdle,*(undefined8 *)(lStack_f8 + 0x18),0);
        lVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedAvatar
                          (this,method_00);
        if ((lVar2 != 0) &&
           (lVar2 = UnityEngine_Component__GetComponent_object_
                              (lVar2,_Method_UnityEngine_Component_GetComponent_Animator___),
           lVar2 != 0)) {
          UnityEngine_Animator__set_runtimeAnimatorController(lVar2,lVar3,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f8e0c  Scoutible.Game.AvatarBuilder.ClothingSelectController$$SelectEyes
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectEyes (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectEyes
               (long this,long id,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long in_x3;
  float value;
  undefined1 auVar5 [12];
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam0000000001ad7bb6 & 1) == 0) {
    func_0x00876ab4(0xf12);
    bRam0000000001ad7bb6 = 1;
  }
  if ((*(long *)(this + 0x270) /*_selections*/ == 0) ||
     (lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                        (*(long *)(this + 0x270) /*_selections*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                         _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                        ), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x28) = id;
  if ((bRam0000000001ad7bbc & 1) == 0) {
    func_0x00876ab4(0xf06);
    bRam0000000001ad7bbc = 1;
  }
  uStack_50 = 0;
  lStack_48 = 0;
  uStack_58 = 0;
  if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
    return;
  }
  if (((*(long *)(this + 0x270) /*_selections*/ == 0) ||
      (lVar1 = 
       _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
      , lVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item(), lVar2 == 0))
     || (*(long *)(this + 0x228) /*_content*/ == 0)) {
LAB_009f9014:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar2 = *(long *)(lVar2 + 0x28);
  lVar1 = Scoutible_Game_AvatarBuilder_AvatarContent__GetEyes(*(long *)(this + 0x228) /*_content*/,lVar2,lVar1)
  ;
  if (lVar1 == 0) {
    uVar4 = System_String__Format(_STR_Eye_shape___0___does_not_exist_,lVar2,0);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo);
    }
    UnityEngine_Debug__LogWarning(uVar4,0);
  }
  else {
    if ((*(long *)(this + 0x238) /*_categorizedEyes*/ == 0) ||
       (lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                          (*(long *)(this + 0x238) /*_categorizedEyes*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                           _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Eyes___get_Item__
                          ), lVar1 == 0)) goto LAB_009f9014;
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_58,lVar1,
               _Method_System_Collections_Generic_List_AvatarContent_Eyes__GetEnumerator__);
    while (uVar3 = func_0x00c1f8f4(&uStack_58,
                                   _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Eyes__MoveNext__
                                  ), (uVar3 & 1) != 0) {
      if (lStack_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar1 = *(long *)(lStack_48 + 0x18);
      auVar5 = System_String__op_Equality(*(undefined8 *)(lStack_48 + 0x10),lVar2,0);
      value = 100.0;
      if ((auVar5._0_8_ & 1) == 0) {
        value = 0.0;
      }
      Scoutible_Game_AvatarBuilder_ClothingSelectController__SetFaceBlendShape
                (this,auVar5._8_4_,lVar1,value,in_x3);
    }
    func_0x00c1f8f0(&uStack_58,
                    _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Eyes__Dispose__
                   );
  }
  return;
}



// 009f8e84  Scoutible.Game.AvatarBuilder.ClothingSelectController$$RefreshEyes
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshEyes (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshEyes(long this,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long in_x3;
  float value;
  undefined1 auVar5 [12];
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam0000000001ad7bbc & 1) == 0) {
    func_0x00876ab4(0xf06);
    bRam0000000001ad7bbc = 1;
  }
  uStack_50 = 0;
  lStack_48 = 0;
  uStack_58 = 0;
  if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
    return;
  }
  if (((*(long *)(this + 0x270) /*_selections*/ == 0) ||
      (lVar2 = 
       _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
      , lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item(), lVar1 == 0))
     || (*(long *)(this + 0x228) /*_content*/ == 0)) {
LAB_009f9014:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar1 = *(long *)(lVar1 + 0x28);
  lVar2 = Scoutible_Game_AvatarBuilder_AvatarContent__GetEyes(*(long *)(this + 0x228) /*_content*/,lVar1,lVar2)
  ;
  if (lVar2 == 0) {
    uVar4 = System_String__Format(_STR_Eye_shape___0___does_not_exist_,lVar1,0);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo);
    }
    UnityEngine_Debug__LogWarning(uVar4,0);
  }
  else {
    if ((*(long *)(this + 0x238) /*_categorizedEyes*/ == 0) ||
       (lVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                          (*(long *)(this + 0x238) /*_categorizedEyes*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                           _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Eyes___get_Item__
                          ), lVar2 == 0)) goto LAB_009f9014;
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_58,lVar2,
               _Method_System_Collections_Generic_List_AvatarContent_Eyes__GetEnumerator__);
    while (uVar3 = func_0x00c1f8f4(&uStack_58,
                                   _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Eyes__MoveNext__
                                  ), (uVar3 & 1) != 0) {
      if (lStack_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar2 = *(long *)(lStack_48 + 0x18);
      auVar5 = System_String__op_Equality(*(undefined8 *)(lStack_48 + 0x10),lVar1,0);
      value = 100.0;
      if ((auVar5._0_8_ & 1) == 0) {
        value = 0.0;
      }
      Scoutible_Game_AvatarBuilder_ClothingSelectController__SetFaceBlendShape
                (this,auVar5._8_4_,lVar2,value,in_x3);
    }
    func_0x00c1f8f0(&uStack_58,
                    _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Eyes__Dispose__
                   );
  }
  return;
}



// 009f9060  Scoutible.Game.AvatarBuilder.ClothingSelectController$$SelectMouth
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectMouth (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectMouth
               (long this,long id,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long in_x3;
  float value;
  undefined1 auVar5 [12];
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam0000000001ad7bb7 & 1) == 0) {
    func_0x00876ab4(0xf14);
    bRam0000000001ad7bb7 = 1;
  }
  if ((*(long *)(this + 0x270) /*_selections*/ == 0) ||
     (lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                        (*(long *)(this + 0x270) /*_selections*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                         _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                        ), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x30) = id;
  if ((bRam0000000001ad7bbd & 1) == 0) {
    func_0x00876ab4(0xf0a);
    bRam0000000001ad7bbd = 1;
  }
  uStack_50 = 0;
  lStack_48 = 0;
  uStack_58 = 0;
  if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
    return;
  }
  if (((*(long *)(this + 0x270) /*_selections*/ == 0) ||
      (lVar1 = 
       _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
      , lVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item(), lVar2 == 0))
     || (*(long *)(this + 0x228) /*_content*/ == 0)) {
LAB_009f9268:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar2 = *(long *)(lVar2 + 0x30);
  lVar1 = Scoutible_Game_AvatarBuilder_AvatarContent__GetMouth
                    (*(long *)(this + 0x228) /*_content*/,lVar2,lVar1);
  if (lVar1 == 0) {
    uVar4 = System_String__Format(_STR_Mouth_shape___0___does_not_exist_,lVar2,0);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo);
    }
    UnityEngine_Debug__LogWarning(uVar4,0);
  }
  else {
    if ((*(long *)(this + 0x240) /*_categorizedMouths*/ == 0) ||
       (lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                          (*(long *)(this + 0x240) /*_categorizedMouths*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                           _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Mouth___get_Item__
                          ), lVar1 == 0)) goto LAB_009f9268;
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_58,lVar1,
               _Method_System_Collections_Generic_List_AvatarContent_Mouth__GetEnumerator__);
    while (uVar3 = func_0x00c1f8f4(&uStack_58,
                                   _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Mouth__MoveNext__
                                  ), (uVar3 & 1) != 0) {
      if (lStack_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar1 = *(long *)(lStack_48 + 0x18);
      auVar5 = System_String__op_Equality(*(undefined8 *)(lStack_48 + 0x10),lVar2,0);
      value = 100.0;
      if ((auVar5._0_8_ & 1) == 0) {
        value = 0.0;
      }
      Scoutible_Game_AvatarBuilder_ClothingSelectController__SetFaceBlendShape
                (this,auVar5._8_4_,lVar1,value,in_x3);
    }
    func_0x00c1f8f0(&uStack_58,
                    _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Mouth__Dispose__
                   );
  }
  return;
}



// 009f90d8  Scoutible.Game.AvatarBuilder.ClothingSelectController$$RefreshMouth
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshMouth (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshMouth(long this,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long in_x3;
  float value;
  undefined1 auVar5 [12];
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam0000000001ad7bbd & 1) == 0) {
    func_0x00876ab4(0xf0a);
    bRam0000000001ad7bbd = 1;
  }
  uStack_50 = 0;
  lStack_48 = 0;
  uStack_58 = 0;
  if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
    return;
  }
  if (((*(long *)(this + 0x270) /*_selections*/ == 0) ||
      (lVar2 = 
       _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
      , lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item(), lVar1 == 0))
     || (*(long *)(this + 0x228) /*_content*/ == 0)) {
LAB_009f9268:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar1 = *(long *)(lVar1 + 0x30);
  lVar2 = Scoutible_Game_AvatarBuilder_AvatarContent__GetMouth
                    (*(long *)(this + 0x228) /*_content*/,lVar1,lVar2);
  if (lVar2 == 0) {
    uVar4 = System_String__Format(_STR_Mouth_shape___0___does_not_exist_,lVar1,0);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo);
    }
    UnityEngine_Debug__LogWarning(uVar4,0);
  }
  else {
    if ((*(long *)(this + 0x240) /*_categorizedMouths*/ == 0) ||
       (lVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                          (*(long *)(this + 0x240) /*_categorizedMouths*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                           _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Mouth___get_Item__
                          ), lVar2 == 0)) goto LAB_009f9268;
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_58,lVar2,
               _Method_System_Collections_Generic_List_AvatarContent_Mouth__GetEnumerator__);
    while (uVar3 = func_0x00c1f8f4(&uStack_58,
                                   _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Mouth__MoveNext__
                                  ), (uVar3 & 1) != 0) {
      if (lStack_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar2 = *(long *)(lStack_48 + 0x18);
      auVar5 = System_String__op_Equality(*(undefined8 *)(lStack_48 + 0x10),lVar1,0);
      value = 100.0;
      if ((auVar5._0_8_ & 1) == 0) {
        value = 0.0;
      }
      Scoutible_Game_AvatarBuilder_ClothingSelectController__SetFaceBlendShape
                (this,auVar5._8_4_,lVar2,value,in_x3);
    }
    func_0x00c1f8f0(&uStack_58,
                    _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Mouth__Dispose__
                   );
  }
  return;
}



// 009f92b4  Scoutible.Game.AvatarBuilder.ClothingSelectController$$SetEyeRotation
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__SetEyeRotation (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* __this, UnityEngine_Vector2_o position, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__SetEyeRotation
               (undefined4 this,undefined4 param_2,undefined1 param_3 [16],undefined8 param_4,
               long param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auStack_c0 [128];
  
  if ((bRam0000000001ad7bb8 & 1) == 0) {
    func_0x00876ab4(0xf17);
    bRam0000000001ad7bb8 = 1;
  }
  if ((*(long *)(param_5 + 0x270) == 0) ||
     (lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                        (*(long *)(param_5 + 0x270),*(undefined4 *)(param_5 + 0x260),
                         _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                        ), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(undefined4 *)(lVar1 + 0x38) = this;
  *(undefined4 *)(lVar1 + 0x3c) = param_2;
  if ((bRam0000000001ad7bbe & 1) == 0) {
    func_0x00876ab4(0xf04);
    bRam0000000001ad7bbe = 1;
  }
  if (*(int *)(param_5 + 0x260) == 0) {
    return;
  }
  if ((*(long *)(param_5 + 0x270) != 0) &&
     (lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                        (*(long *)(param_5 + 0x270),*(int *)(param_5 + 0x260),
                         _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                        ), lVar1 != 0)) {
    fVar5 = *(float *)(lVar1 + 0x38);
    fVar6 = *(float *)(lVar1 + 0x3c);
    fVar7 = *(float *)(param_5 + 0x1d4);
    fVar8 = *(float *)(param_5 + 0x1d0);
    if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar4 = (ulong)(uint)(-180.0 - fVar5 * fVar8);
    uVar3 = 0x42b40000;
    uVar2 = UnityEngine_Quaternion__Euler(fVar6 * fVar7,0);
    if (*(int *)(param_5 + 0x260) == 1) {
      if (*(long *)(param_5 + 0x38) == 0) goto LAB_009f9490;
      UnityEngine_Transform__set_localRotation
                (uVar2,uVar3,uVar4,param_4,*(long *)(param_5 + 0x38),0);
      lVar1 = *(long *)(param_5 + 0x40);
    }
    else {
      if (*(long *)(param_5 + 0x48) == 0) goto LAB_009f9490;
      UnityEngine_Transform__set_localRotation
                (uVar2,uVar3,uVar4,param_4,*(long *)(param_5 + 0x48),0);
      lVar1 = *(long *)(param_5 + 0x50);
    }
    if (lVar1 != 0) {
      if (pcRam0000000001addf78 == (code *)0x0) {
        pcRam0000000001addf78 = (code *)func_0x00876a68(&UNK_014829c6,0);
      }
      (*pcRam0000000001addf78)(lVar1,auStack_c0 + 0x90);
      return;
    }
  }
LAB_009f9490:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f9330  Scoutible.Game.AvatarBuilder.ClothingSelectController$$RefreshEyeLook
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshEyeLook (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshEyeLook(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 in_d3;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auStack_c0 [128];
  
  if ((bRam0000000001ad7bbe & 1) == 0) {
    func_0x00876ab4(0xf04);
    bRam0000000001ad7bbe = 1;
  }
  if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
    return;
  }
  if ((*(long *)(this + 0x270) /*_selections*/ != 0) &&
     (lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                        (*(long *)(this + 0x270) /*_selections*/,*(int *)(this + 0x260) /*_selectedGender*/,
                         _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                        ), lVar1 != 0)) {
    fVar5 = *(float *)(lVar1 + 0x38);
    fVar6 = *(float *)(lVar1 + 0x3c);
    fVar7 = *(float *)(this + 0x1d4);
    fVar8 = *(float *)(this + 0x1d0) /*_eyeRotationMax*/;
    if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar4 = (ulong)(uint)(-180.0 - fVar5 * fVar8);
    uVar3 = 0x42b40000;
    uVar2 = UnityEngine_Quaternion__Euler(fVar6 * fVar7,0);
    if (*(int *)(this + 0x260) /*_selectedGender*/ == 1) {
      if (*(long *)(this + 0x38) /*_eyeFemaleLeft*/ == 0) goto LAB_009f9490;
      UnityEngine_Transform__set_localRotation(uVar2,uVar3,uVar4,in_d3,*(long *)(this + 0x38) /*_eyeFemaleLeft*/,0);
      lVar1 = *(long *)(this + 0x40) /*_eyeFemaleRight*/;
    }
    else {
      if (*(long *)(this + 0x48) /*_eyeMaleLeft*/ == 0) goto LAB_009f9490;
      UnityEngine_Transform__set_localRotation(uVar2,uVar3,uVar4,in_d3,*(long *)(this + 0x48) /*_eyeMaleLeft*/,0);
      lVar1 = *(long *)(this + 0x50) /*_eyeMaleRight*/;
    }
    if (lVar1 != 0) {
      if (pcRam0000000001addf78 == (code *)0x0) {
        pcRam0000000001addf78 = (code *)func_0x00876a68(&UNK_014829c6,0);
      }
      (*pcRam0000000001addf78)(lVar1,auStack_c0 + 0x90);
      return;
    }
  }
LAB_009f9490:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f9494  Scoutible.Game.AvatarBuilder.ClothingSelectController$$SelectCategory
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectCategory (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t category, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectCategory
               (long this,int category,long method)

{
  int iVar1;
  long __this_00;
  long lVar2;
  long lVar3;
  
  *(int *)(this + 0x264) /*_selectedCategory*/ = category;
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshItemOptions
            (this,(ulong)(uint)category);
  iVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetCategoryIndex
                    (__this_00,category,method);
  if ((bRam0000000001ad7b89 & 1) == 0) {
    func_0x00876ab4(0xb29);
    bRam0000000001ad7b89 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = _STR_avatar_category;
  lVar3 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4,iVar1,0,0);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar2,lVar3);
  UnityEngine_PlayerPrefs__SetInt(lVar2,iVar1,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar2,iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009f94c0  Scoutible.Game.AvatarBuilder.ClothingSelectController$$GetCategoryIndex
//   int32_t Scoutible_Game_AvatarBuilder_ClothingSelectController__GetCategoryIndex (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t category, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_AvatarBuilder_ClothingSelectController__GetCategoryIndex
              (long this,int category,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7bca & 1) == 0) {
    func_0x00876ab4(0xee9);
    bRam0000000001ad7bca = 1;
  }
  if (3 < (uint)category) {
    uVar1 = func_0x00876b7c(_UnityEngine_UnityException_TypeInfo);
    UnityEngine_UnityException___ctor(uVar1,_STR_Unknown_category,0);
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar1,
                 _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_GetCategoryIndex__);
  }
  return *(int *)(&UNK_01463bc4 + (long)category * 4);
}



// 009f9550  Scoutible.Game.AvatarBuilder.ClothingSelectController$$SelectFaceCategory
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectFaceCategory (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t category, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectFaceCategory
               (long this,int category,long method)

{
  int iVar1;
  long __this_00;
  long lVar2;
  long lVar3;
  
  *(int *)(this + 0x268) /*_selectedFaceCategory*/ = category;
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshFaceOptions
            (this,(ulong)(uint)category);
  iVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetFaceCategoryIndex
                    (__this_00,category,method);
  if ((bRam0000000001ad7b8d & 1) == 0) {
    func_0x00876ab4(0xb2a);
    bRam0000000001ad7b8d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = _STR_avatar_category_face;
  lVar3 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4,iVar1,0,0);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar2,lVar3);
  UnityEngine_PlayerPrefs__SetInt(lVar2,iVar1,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar2,iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009f957c  Scoutible.Game.AvatarBuilder.ClothingSelectController$$GetFaceCategoryIndex
//   int32_t Scoutible_Game_AvatarBuilder_ClothingSelectController__GetFaceCategoryIndex (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t category, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_AvatarBuilder_ClothingSelectController__GetFaceCategoryIndex
              (long this,int category,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7bcc & 1) == 0) {
    func_0x00876ab4(0xeec);
    bRam0000000001ad7bcc = 1;
  }
  if (2 < (uint)category) {
    uVar1 = func_0x00876b7c(_UnityEngine_UnityException_TypeInfo);
    UnityEngine_UnityException___ctor(uVar1,_STR_Unknown_category,0);
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar1,
                 _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_GetFaceCategoryIndex__
                );
  }
  return category;
}



// 009f9604  Scoutible.Game.AvatarBuilder.ClothingSelectController$$SelectItem
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectItem (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectItem
               (long this,long id,long method)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long method_00;
  long lVar8;
  long in_x3;
  uint uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  if ((bRam0000000001ad7bb9 & 1) == 0) {
    func_0x00876ab4(0xf13);
    bRam0000000001ad7bb9 = 1;
  }
  if (((*(long *)(this + 0x270) /*_selections*/ == 0) ||
      (lVar8 = 
       _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
      , lVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                          (*(long *)(this + 0x270) /*_selections*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/), lVar2 == 0))
     || (lVar2 = Scoutible_Game_AvatarBuilder_AvatarSelection__get_Item
                           (lVar2,*(int *)(this + 0x264) /*_selectedCategory*/,lVar8), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar2 + 0x10),0);
  if ((uVar3 & 1) == 0) {
    lVar8 = 0;
    Scoutible_Game_AvatarBuilder_ClothingSelectController__DeactivateAvatarClothing
              (this,*(long *)(lVar2 + 0x10),0,in_x3);
  }
  *(long *)(lVar2 + 0x10) = id;
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectColorAt
            (this,*(int *)(lVar2 + 0x18),lVar8);
  if ((bRam0000000001ad7bc5 & 1) == 0) {
    func_0x00876ab4(0xf02);
    bRam0000000001ad7bc5 = 1;
  }
  lVar8 = *(long *)(this + 0x1a0) /*_colorToggles*/;
  if (lVar8 != 0) {
    iVar1 = *(int *)(lVar8 + 0x18);
    if (iVar1 < 1) {
LAB_009f9c24:
      if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
        return;
      }
      if ((*(long *)(this + 0x248) /*_categorizedItems*/ != 0) &&
         (lVar8 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (*(long *)(this + 0x248) /*_categorizedItems*/,*(int *)(this + 0x260) /*_selectedGender*/,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Dictionary_AvatarContent_Category__Dictionary_string_
                            ), lVar8 != 0)) {
        auVar11 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (lVar8,*(undefined4 *)(this + 0x264) /*_selectedCategory*/,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Dictionary_string__AvatarContent_Item___get_Item__
                            );
        lVar8 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedItem
                          (this,auVar11._8_8_);
        if ((lVar8 != 0) && (auVar11._0_8_ != 0)) {
          lVar8 = System_Collections_Generic_Dictionary_string__string___get_Item
                            (auVar11._0_8_,*(undefined8 *)(lVar8 + 0x10),
                             _Method_System_Collections_Generic_Dictionary_string__AvatarContent_Item__get_Item__
                            );
          if (*(long *)(this + 0x1a0) /*_colorToggles*/ != 0) {
            iVar1 = *(int *)(*(long *)(this + 0x1a0) /*_colorToggles*/ + 0x18);
            if (0 < iVar1) {
              if (lVar8 == 0) goto LAB_009f9e78;
              lVar2 = 0;
              uVar3 = 0;
              do {
                if (*(long *)(lVar8 + 0x28) == 0) goto LAB_009f9e78;
                if ((long)uVar3 < (long)*(int *)(*(long *)(lVar8 + 0x28) + 0x18)) {
                  lVar4 = func_0x00876b7c(
                                         _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass138_0_TypeInfo
                                         );
                  Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass138_0___ctor
                            (lVar4,0);
                  if (lVar4 == 0) goto LAB_009f9e78;
                  *(long *)(lVar4 + 0x18) = this;
                  *(int *)(lVar4 + 0x10) = (int)uVar3;
                  lVar10 = *(long *)(this + 0x1a0) /*_colorToggles*/;
                  if (lVar10 == 0) goto LAB_009f9e78;
                  if (*(uint *)(lVar10 + 0x18) <= uVar3) {
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  lVar10 = *(long *)(*(long *)(lVar10 + 0x10) + uVar3 * 8 + 0x20);
                  if ((lVar10 == 0) ||
                     (lVar5 = UnityEngine_Component__get_gameObject(lVar10,0), lVar5 == 0))
                  goto LAB_009f9e78;
                  UnityEngine_GameObject__SetActive(lVar5,1,0);
                  lVar5 = *(long *)(lVar8 + 0x28);
                  if (lVar5 == 0) goto LAB_009f9e78;
                  if (*(uint *)(lVar5 + 0x18) <= uVar3) {
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  lVar5 = *(long *)(lVar5 + 0x10) + lVar2;
                  Scoutible_Game_AvatarBuilder_ColorToggle__set_color
                            (*(undefined4 *)(lVar5 + 0x20),*(undefined4 *)(lVar5 + 0x24),
                             *(undefined4 *)(lVar5 + 0x28),*(undefined4 *)(lVar5 + 0x2c),lVar10,0);
                  lVar5 = Scoutible_Game_AvatarBuilder_ColorToggle__get_button(lVar10,0);
                  lVar6 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedItem
                                    (this,method_00);
                  if ((lVar6 == 0) || (lVar5 == 0)) goto LAB_009f9e78;
                  UnityEngine_UI_Toggle__set_isOn(lVar5,uVar3 == *(uint *)(lVar6 + 0x18),0);
                  lVar10 = Scoutible_Game_AvatarBuilder_ColorToggle__get_button(lVar10,0);
                  if (lVar10 == 0) goto LAB_009f9e78;
                  lVar10 = *(long *)(lVar10 + 0x110);
                  uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
                  UnityEngine_Events_UnityAction_bool____ctor
                            (uVar7,lVar4,
                             _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass138_0__RefreshColorOptions_b__0__
                             ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                  if (lVar10 == 0) goto LAB_009f9e78;
                  UnityEngine_Events_UnityEvent_bool___AddListener
                            (lVar10,uVar7,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__)
                  ;
                }
                else {
                  lVar4 = *(long *)(this + 0x1a0) /*_colorToggles*/;
                  if (lVar4 == 0) goto LAB_009f9e78;
                  if (*(uint *)(lVar4 + 0x18) <= uVar3) {
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + uVar3 * 8 + 0x20);
                  if ((lVar4 == 0) ||
                     (lVar4 = UnityEngine_Component__get_gameObject(lVar4,0), lVar4 == 0))
                  goto LAB_009f9e78;
                  UnityEngine_GameObject__SetActive(lVar4,0,0);
                }
                uVar3 = uVar3 + 1;
                lVar2 = lVar2 + 0x10;
              } while ((long)uVar3 < (long)iVar1);
            }
            return;
          }
        }
      }
    }
    else {
      uVar9 = 0;
      do {
        if (*(uint *)(lVar8 + 0x18) <= uVar9) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar8 = *(long *)(*(long *)(lVar8 + 0x10) + (long)(int)uVar9 * 8 + 0x20);
        if (((lVar8 == 0) ||
            (lVar8 = Scoutible_Game_AvatarBuilder_ColorToggle__get_button(lVar8,0), lVar8 == 0)) ||
           (*(long *)(lVar8 + 0x110) == 0)) break;
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(lVar8 + 0x110),0);
        uVar9 = uVar9 + 1;
        if (iVar1 <= (int)uVar9) goto LAB_009f9c24;
        lVar8 = *(long *)(this + 0x1a0) /*_colorToggles*/;
      } while (lVar8 != 0);
    }
  }
LAB_009f9e78:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f96b8  Scoutible.Game.AvatarBuilder.ClothingSelectController$$DeactivateAvatarClothing
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__DeactivateAvatarClothing (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, System_String_o* id, UnityEngine_Transform_o* avatar, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__DeactivateAvatarClothing
               (long this,long id,long avatar,long method)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  
  if ((bRam0000000001ad7bc8 & 1) == 0) {
    func_0x00876ab4(0xee4);
    bRam0000000001ad7bc8 = 1;
  }
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  lStack_68 = 0;
  uStack_70 = 0;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  auVar7 = UnityEngine_Object__op_Implicit(avatar,0);
  if ((auVar7._0_8_ & 1) == 0) {
    avatar = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedAvatar
                       (this,auVar7._8_8_);
  }
  if (avatar != 0) {
    lVar2 = UnityEngine_Transform__Find(avatar,id,0);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    uVar3 = UnityEngine_Object__op_Implicit(lVar2,0);
    if ((uVar3 & 1) == 0) {
      return;
    }
    if (lVar2 != 0) {
      lVar4 = UnityEngine_Component__GetComponent_object_
                        (lVar2,_Method_UnityEngine_Component_GetComponent_SkinnedMeshRenderer___);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Object_TypeInfo);
      }
      uVar3 = UnityEngine_Object__op_Implicit(lVar4,0);
      if ((uVar3 & 1) != 0) {
        if (lVar4 == 0) goto LAB_009f99ac;
        UnityEngine_SkinnedMeshRenderer__get_sharedMesh(lVar4,0);
      }
      if (((*(long *)(this + 0x270) /*_selections*/ != 0) &&
          (lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                             (*(long *)(this + 0x270) /*_selections*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                              _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                             ), lVar4 != 0)) && (*(long *)(lVar4 + 0x18) != 0)) {
        System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                  (&uStack_a8,*(long *)(lVar4 + 0x18),
                   _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__AvatarSelection_ItemSelection__GetEnumerator__
                  );
        uStack_60 = uStack_88;
        uStack_78 = uStack_a0;
        uStack_80 = uStack_a8;
        lStack_68 = lStack_90;
        uStack_70 = uStack_98;
        while (uVar3 = func_0x00d5c5e4(&uStack_80,
                                       _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__MoveNext_
                                      ), (uVar3 & 1) != 0) {
          if (lStack_68 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          uVar6 = *(undefined8 *)(lStack_68 + 0x10);
          uVar3 = System_String__IsNullOrEmpty(uVar6,0);
          if ((uVar3 & 1) == 0) {
            uVar6 = UnityEngine_Transform__Find(avatar,uVar6,0);
            if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            uVar3 = UnityEngine_Object__op_Implicit(uVar6,0);
            if ((uVar3 & 1) != 0) {
              lVar4 = UnityEngine_Component__GetComponent_object_
                                (lVar2,
                                 _Method_UnityEngine_Component_GetComponent_SkinnedMeshRenderer___);
              if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                 (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60();
              }
              uVar3 = UnityEngine_Object__op_Implicit(lVar4,0);
              if ((uVar3 & 1) == 0) {
                lVar5 = 0;
              }
              else {
                if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00876b84();
                }
                lVar5 = UnityEngine_SkinnedMeshRenderer__get_sharedMesh(lVar4,0);
              }
              if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                 (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60();
              }
              uVar3 = UnityEngine_Object__op_Implicit(lVar5,0);
              if ((uVar3 & 1) != 0) {
                if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00876b84();
                }
                iVar1 = UnityEngine_Mesh__GetBlendShapeIndex(lVar5,id,0);
                if (iVar1 != -1) {
                  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  }
                  UnityEngine_SkinnedMeshRenderer__SetBlendShapeWeight(0,lVar4,iVar1,0);
                }
              }
            }
          }
        }
        func_0x00d5c760(&uStack_80,
                        _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__Dispose__
                       );
        lVar2 = UnityEngine_Component__get_gameObject(lVar2,0);
        if (lVar2 != 0) {
          UnityEngine_GameObject__SetActive(lVar2,0,0);
          return;
        }
      }
    }
  }
LAB_009f99ac:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f9a34  Scoutible.Game.AvatarBuilder.ClothingSelectController$$SelectColorAt
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectColorAt (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectColorAt
               (long this,int index,long method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined8 uVar16;
  long *plVar17;
  ulong in_d1;
  ulong in_d2;
  ulong in_d3;
  undefined1 auVar18 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long lStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  
  if ((bRam0000000001ad7bba & 1) == 0) {
    func_0x00876ab4(0xf11);
    bRam0000000001ad7bba = 1;
  }
  if (*(long *)(this + 0x270) /*_selections*/ != 0) {
    lVar11 = 
    _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__;
    lVar10 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                       (*(long *)(this + 0x270) /*_selections*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/);
    if (lVar10 != 0) {
      lVar11 = Scoutible_Game_AvatarBuilder_AvatarSelection__get_Item
                         (lVar10,*(int *)(this + 0x264) /*_selectedCategory*/,lVar11);
      if (((((*(long *)(this + 0x248) /*_categorizedItems*/ != 0) &&
            (lVar10 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                (*(long *)(this + 0x248) /*_categorizedItems*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                                 _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Dictionary_AvatarContent_Category__Dictionary_string_
                                ), lVar10 != 0)) &&
           (lVar10 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                               (lVar10,*(undefined4 *)(this + 0x264) /*_selectedCategory*/,
                                _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Dictionary_string__AvatarContent_Item___get_Item__
                               ), lVar11 != 0)) &&
          ((lVar10 != 0 &&
           (lVar10 = System_Collections_Generic_Dictionary_string__string___get_Item
                               (lVar10,*(undefined8 *)(lVar11 + 0x10),
                                _Method_System_Collections_Generic_Dictionary_string__AvatarContent_Item__get_Item__
                               ), lVar10 != 0)))) &&
         (lVar10 = *(long *)(lVar10 + 0x28), lVar10 != 0)) {
        if (index < *(int *)(lVar10 + 0x18)) {
          *(int *)(lVar11 + 0x18) = index;
          uVar16 = *(undefined8 *)(lVar11 + 0x10);
          if (*(uint *)(lVar10 + 0x18) <= (uint)index) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar11 = *(long *)(lVar10 + 0x10) + (long)index * 0x10;
          uVar7 = (ulong)*(uint *)(lVar11 + 0x20);
          in_d1 = (ulong)*(uint *)(lVar11 + 0x24);
          in_d2 = (ulong)*(uint *)(lVar11 + 0x28);
          in_d3 = (ulong)*(uint *)(lVar11 + 0x2c);
        }
        else {
          uVar16 = *(undefined8 *)(lVar11 + 0x10);
          *(undefined4 *)(lVar11 + 0x18) = 0;
          uVar7 = UnityEngine_Color__get_white(0);
        }
        lVar11 = 0;
        if ((bRam0000000001ad7bc7 & 1) == 0) {
          func_0x00876ab4(0xed4);
          bRam0000000001ad7bc7 = 1;
        }
        uStack_90 = 0;
        uStack_a8 = 0;
        uStack_b0 = 0;
        lStack_98 = 0;
        uStack_a0 = 0;
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        auVar18 = UnityEngine_Object__op_Implicit(0,0);
        if ((auVar18._0_8_ & 1) == 0) {
          lVar11 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedAvatar
                             (this,auVar18._8_8_);
        }
        uVar14 = *(undefined8 *)(this + 0x20) /*_avatarMale*/;
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar4 = UnityEngine_Object__op_Equality(lVar11,uVar14,0);
        uVar12 = 1;
        if ((uVar4 & 1) != 0) {
          uVar12 = 2;
        }
        if (lVar11 != 0) {
          lVar10 = UnityEngine_Transform__Find(lVar11,uVar16,0);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Object_TypeInfo);
          }
          uVar4 = UnityEngine_Object__op_Implicit(lVar10,0);
          if ((uVar4 & 1) == 0) {
            return;
          }
          if ((lVar10 != 0) &&
             (lVar5 = UnityEngine_Component__GetComponentsInChildren_object_
                                (lVar10,
                                 _Method_UnityEngine_Component_GetComponentsInChildren_Renderer___),
             lVar5 != 0)) {
            uVar13 = *(uint *)(lVar5 + 0x18);
            if (0 < (int)uVar13) {
              uVar15 = 0;
              do {
                if (uVar13 <= uVar15) goto LAB_009f59cc;
                lVar6 = *(long *)(lVar5 + (long)(int)uVar15 * 8 + 0x20);
                if ((lVar6 == 0) ||
                   (lVar6 = UnityEngine_Renderer__get_material(lVar6,0), lVar6 == 0))
                goto LAB_009f5a00;
                UnityEngine_Material__set_color(uVar7,in_d1,in_d2,in_d3,lVar6,0);
                uVar13 = *(uint *)(lVar5 + 0x18);
                uVar15 = uVar15 + 1;
              } while ((int)uVar15 < (int)uVar13);
            }
            lVar5 = UnityEngine_Component__get_gameObject(lVar10,0);
            if (lVar5 != 0) {
              UnityEngine_GameObject__SetActive(lVar5,1,0);
              lVar10 = UnityEngine_Component__GetComponentsInChildren_object_
                                 (lVar10,
                                  _Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___
                                 );
              if (lVar10 != 0) {
                lVar5 = func_0x00876b7c(_System_Collections_Generic_List_List_bool___TypeInfo);
                System_Collections_Generic_List_PersistentQueueOperation____ctor
                          (lVar5,*(undefined4 *)(lVar10 + 0x18),
                           _Method_System_Collections_Generic_List_List_bool____ctor__);
                uVar13 = *(uint *)(lVar10 + 0x18);
                if (0 < (int)uVar13) {
                  uVar15 = 0;
                  do {
                    if (uVar13 <= uVar15) goto LAB_009f59cc;
                    lVar6 = *(long *)(lVar10 + (long)(int)uVar15 * 8 + 0x20);
                    if (lVar6 == 0) goto LAB_009f5a00;
                    lVar6 = UnityEngine_SkinnedMeshRenderer__get_sharedMesh(lVar6,0);
                    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                      func_0x00876b60(_UnityEngine_Object_TypeInfo);
                    }
                    uVar7 = UnityEngine_Object__op_Implicit(lVar6,0);
                    if ((uVar7 & 1) == 0) {
                      uVar14 = func_0x00876b7c(_System_Collections_Generic_List_bool__TypeInfo);
                      System_Collections_Generic_List_bool____ctor
                                (uVar14,_Method_System_Collections_Generic_List_bool___ctor__);
                      if (lVar5 == 0) goto LAB_009f5a00;
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (lVar5,uVar14,
                                 _Method_System_Collections_Generic_List_List_bool___Add__);
                    }
                    else {
                      if (lVar6 == 0) goto LAB_009f5a00;
                      uVar1 = UnityEngine_Mesh__get_blendShapeCount(lVar6,0);
                      lVar8 = func_0x00876b7c(_System_Collections_Generic_List_bool__TypeInfo);
                      System_Collections_Generic_List_bool____ctor
                                (lVar8,uVar1,_Method_System_Collections_Generic_List_bool___ctor__);
                      iVar2 = UnityEngine_Mesh__get_blendShapeCount(lVar6,0);
                      if (0 < iVar2) {
                        if (lVar8 == 0) goto LAB_009f5a00;
                        do {
                          System_Collections_Generic_List_bool___Add
                                    (lVar8,0,_Method_System_Collections_Generic_List_bool__Add__);
                          iVar2 = iVar2 + -1;
                        } while (iVar2 != 0);
                      }
                      if (lVar5 == 0) goto LAB_009f5a00;
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (lVar5,lVar8,
                                 _Method_System_Collections_Generic_List_List_bool___Add__);
                    }
                    uVar13 = *(uint *)(lVar10 + 0x18);
                    uVar15 = uVar15 + 1;
                  } while ((int)uVar15 < (int)uVar13);
                }
                if (((*(long *)(this + 0x270) /*_selections*/ != 0) &&
                    (lVar6 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                       (*(long *)(this + 0x270) /*_selections*/,uVar12,
                                        _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                       ), lVar6 != 0)) && (*(long *)(lVar6 + 0x18) != 0)) {
                  System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                            (&uStack_d8,*(long *)(lVar6 + 0x18),
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__AvatarSelection_ItemSelection__GetEnumerator__
                            );
                  uStack_90 = uStack_b8;
                  uStack_a8 = uStack_d0;
                  uStack_b0 = uStack_d8;
                  lStack_98 = lStack_c0;
                  uStack_a0 = uStack_c8;
                  while (uVar7 = func_0x00d5c5e4(&uStack_b0,
                                                 _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__MoveNext_
                                                ), (uVar7 & 1) != 0) {
                    if (lStack_98 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    uVar14 = *(undefined8 *)(lStack_98 + 0x10);
                    uVar7 = System_String__IsNullOrEmpty(uVar14,0);
                    if ((uVar7 & 1) == 0) {
                      lVar6 = UnityEngine_Transform__Find(lVar11,uVar14,0);
                      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                        func_0x00876b60();
                      }
                      uVar7 = UnityEngine_Object__op_Implicit(lVar6,0);
                      if ((uVar7 & 1) != 0) {
                        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_00876b84();
                        }
                        lVar6 = UnityEngine_Component__GetComponentsInChildren_object_
                                          (lVar6,
                                           _Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___
                                          );
                        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_00876b84();
                        }
                        if (0 < (int)*(ulong *)(lVar6 + 0x18)) {
                          uVar7 = 0;
                          uVar4 = *(ulong *)(lVar6 + 0x18) & 0xffffffff;
                          do {
                            if (uVar4 <= uVar7) {
                              uVar16 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                              FUN_00876b50(uVar16,0);
                            }
                            lVar8 = *(long *)(lVar6 + 0x20 + uVar7 * 8);
                            if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                               (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                              func_0x00876b60();
                            }
                            uVar4 = UnityEngine_Object__op_Implicit(lVar8,0);
                            if ((uVar4 & 1) == 0) {
                              lVar9 = 0;
                            }
                            else {
                              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_00876b84();
                              }
                              lVar9 = UnityEngine_SkinnedMeshRenderer__get_sharedMesh(lVar8,0);
                            }
                            if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                               (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                              func_0x00876b60();
                            }
                            uVar4 = UnityEngine_Object__op_Implicit(lVar9,0);
                            if ((uVar4 & 1) != 0) {
                              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_00876b84();
                              }
                              iVar2 = UnityEngine_Mesh__GetBlendShapeIndex(lVar9,uVar16,0);
                              if (iVar2 != -1) {
                                if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_00876b84();
                                }
                                UnityEngine_SkinnedMeshRenderer__SetBlendShapeWeight
                                          (0x42c80000,lVar8,iVar2,0);
                              }
                            }
                            uVar4 = (ulong)*(uint *)(lVar6 + 0x18);
                            uVar7 = uVar7 + 1;
                          } while ((long)uVar7 < (long)(int)*(uint *)(lVar6 + 0x18));
                        }
                      }
                      iVar2 = (int)*(undefined8 *)(lVar10 + 0x18);
                      if (0 < iVar2) {
                        if (iVar2 == 0) {
LAB_009f57f0:
                          uVar16 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                          FUN_00876b50(uVar16,0);
                        }
                        lVar6 = 4;
                        while( true ) {
                          lVar8 = *(long *)(lVar10 + lVar6 * 8);
                          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          lVar8 = UnityEngine_SkinnedMeshRenderer__get_sharedMesh(lVar8,0);
                          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                            func_0x00876b60();
                          }
                          uVar7 = UnityEngine_Object__op_Implicit(lVar8,0);
                          if ((uVar7 & 1) != 0) {
                            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                              FUN_00876b84();
                            }
                            iVar3 = UnityEngine_Mesh__GetBlendShapeIndex(lVar8,uVar14,0);
                            if (iVar3 != -1) {
                              if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_00876b84();
                              }
                              if (*(uint *)(lVar5 + 0x18) <= (int)lVar6 - 4U) {
                                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                              }
                              lVar8 = *(long *)(*(long *)(lVar5 + 0x10) + lVar6 * 8);
                              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_00876b84();
                              }
                              System_Collections_Generic_List_bool___set_Item
                                        (lVar8,iVar3,1,
                                         _Method_System_Collections_Generic_List_bool__set_Item__);
                            }
                          }
                          if (iVar2 <= (int)lVar6 + -3) break;
                          lVar6 = lVar6 + 1;
                          if (*(uint *)(lVar10 + 0x18) <= (int)lVar6 - 4U) goto LAB_009f57f0;
                        }
                      }
                    }
                  }
                  func_0x00d5c760(&uStack_b0,
                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__Dispose__
                                 );
                  if ((*(long *)(this + 0x270) /*_selections*/ != 0) &&
                     (lVar11 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                         (*(long *)(this + 0x270) /*_selections*/,uVar12,
                                          _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                         ), lVar11 != 0)) {
                    iVar2 = (int)*(undefined8 *)(lVar10 + 0x18);
                    if (iVar2 < 1) {
                      return;
                    }
                    if (iVar2 != 0) {
                      uVar16 = *(undefined8 *)(lVar11 + 0x20);
                      lVar11 = 0;
                      do {
                        plVar17 = (long *)(lVar10 + lVar11 * 8 + 0x20);
                        lVar6 = *plVar17;
                        if (lVar6 == 0) goto LAB_009f5a00;
                        lVar6 = UnityEngine_SkinnedMeshRenderer__get_sharedMesh(lVar6,0);
                        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                          func_0x00876b60(_UnityEngine_Object_TypeInfo);
                        }
                        uVar7 = UnityEngine_Object__op_Implicit(lVar6,0);
                        uVar13 = (uint)lVar11;
                        if ((uVar7 & 1) == 0) {
LAB_009f58fc:
                          if (lVar5 == 0) goto LAB_009f5a00;
                        }
                        else {
                          if (lVar6 == 0) goto LAB_009f5a00;
                          iVar3 = UnityEngine_Mesh__GetBlendShapeIndex(lVar6,uVar16,0);
                          if (iVar3 == -1) goto LAB_009f58fc;
                          if (lVar5 == 0) goto LAB_009f5a00;
                          if (*(uint *)(lVar5 + 0x18) <= uVar13) {
                            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                          }
                          lVar6 = *(long *)(*(long *)(lVar5 + 0x10) + lVar11 * 8 + 0x20);
                          if (lVar6 == 0) goto LAB_009f5a00;
                          System_Collections_Generic_List_bool___set_Item
                                    (lVar6,iVar3,1,
                                     _Method_System_Collections_Generic_List_bool__set_Item__);
                        }
                        if (*(uint *)(lVar5 + 0x18) <= uVar13) {
                          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                        }
                        lVar6 = *(long *)(*(long *)(lVar5 + 0x10) + lVar11 * 8 + 0x20);
                        if (lVar6 == 0) goto LAB_009f5a00;
                        iVar3 = *(int *)(lVar6 + 0x18);
                        if (0 < iVar3) {
                          uVar7 = 0;
                          do {
                            if (*(uint *)(lVar10 + 0x18) <= uVar13) goto LAB_009f59cc;
                            lVar6 = *plVar17;
                            if (*(uint *)(lVar5 + 0x18) <= uVar13) {
                              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                            }
                            lVar8 = *(long *)(*(long *)(lVar5 + 0x10) + lVar11 * 8 + 0x20);
                            if (lVar8 == 0) goto LAB_009f5a00;
                            if (*(uint *)(lVar8 + 0x18) <= uVar7) {
                              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                            }
                            if (lVar6 == 0) goto LAB_009f5a00;
                            uVar14 = 0;
                            if (*(char *)(*(long *)(lVar8 + 0x10) + uVar7 + 0x20) != '\0') {
                              uVar14 = 0x42c80000;
                            }
                            UnityEngine_SkinnedMeshRenderer__SetBlendShapeWeight
                                      (uVar14,lVar6,uVar7 & 0xffffffff,0);
                            uVar7 = uVar7 + 1;
                          } while ((long)uVar7 < (long)iVar3);
                        }
                        uVar13 = uVar13 + 1;
                        if (iVar2 <= (int)uVar13) {
                          return;
                        }
                        lVar11 = (long)(int)uVar13;
                      } while (uVar13 < *(uint *)(lVar10 + 0x18));
                    }
LAB_009f59cc:
                    uVar16 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                    FUN_00876b50(uVar16,0);
                  }
                }
              }
            }
          }
        }
LAB_009f5a00:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f9b70  Scoutible.Game.AvatarBuilder.ClothingSelectController$$RefreshColorOptions
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshColorOptions (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshColorOptions
               (long this,long method)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  
  if ((bRam0000000001ad7bc5 & 1) == 0) {
    func_0x00876ab4(0xf02);
    bRam0000000001ad7bc5 = 1;
    method = extraout_x1;
  }
  lVar7 = *(long *)(this + 0x1a0) /*_colorToggles*/;
  if (lVar7 != 0) {
    iVar1 = *(int *)(lVar7 + 0x18);
    if (iVar1 < 1) {
LAB_009f9c24:
      if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
        return;
      }
      if ((*(long *)(this + 0x248) /*_categorizedItems*/ != 0) &&
         (lVar7 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (*(long *)(this + 0x248) /*_categorizedItems*/,*(int *)(this + 0x260) /*_selectedGender*/,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Dictionary_AvatarContent_Category__Dictionary_string_
                            ), lVar7 != 0)) {
        auVar11 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (lVar7,*(undefined4 *)(this + 0x264) /*_selectedCategory*/,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Dictionary_string__AvatarContent_Item___get_Item__
                            );
        lVar7 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedItem
                          (this,auVar11._8_8_);
        if ((lVar7 != 0) && (auVar11._0_8_ != 0)) {
          lVar7 = System_Collections_Generic_Dictionary_string__string___get_Item
                            (auVar11._0_8_,*(undefined8 *)(lVar7 + 0x10),
                             _Method_System_Collections_Generic_Dictionary_string__AvatarContent_Item__get_Item__
                            );
          if (*(long *)(this + 0x1a0) /*_colorToggles*/ != 0) {
            iVar1 = *(int *)(*(long *)(this + 0x1a0) /*_colorToggles*/ + 0x18);
            if (0 < iVar1) {
              if (lVar7 == 0) goto LAB_009f9e78;
              lVar9 = 0;
              uVar10 = 0;
              do {
                if (*(long *)(lVar7 + 0x28) == 0) goto LAB_009f9e78;
                if ((long)uVar10 < (long)*(int *)(*(long *)(lVar7 + 0x28) + 0x18)) {
                  lVar2 = func_0x00876b7c(
                                         _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass138_0_TypeInfo
                                         );
                  Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass138_0___ctor
                            (lVar2,0);
                  if (lVar2 == 0) goto LAB_009f9e78;
                  *(long *)(lVar2 + 0x18) = this;
                  *(int *)(lVar2 + 0x10) = (int)uVar10;
                  lVar8 = *(long *)(this + 0x1a0) /*_colorToggles*/;
                  if (lVar8 == 0) goto LAB_009f9e78;
                  if (*(uint *)(lVar8 + 0x18) <= uVar10) {
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  lVar8 = *(long *)(*(long *)(lVar8 + 0x10) + uVar10 * 8 + 0x20);
                  if ((lVar8 == 0) ||
                     (lVar3 = UnityEngine_Component__get_gameObject(lVar8,0), lVar3 == 0))
                  goto LAB_009f9e78;
                  UnityEngine_GameObject__SetActive(lVar3,1,0);
                  lVar3 = *(long *)(lVar7 + 0x28);
                  if (lVar3 == 0) goto LAB_009f9e78;
                  if (*(uint *)(lVar3 + 0x18) <= uVar10) {
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  lVar3 = *(long *)(lVar3 + 0x10) + lVar9;
                  Scoutible_Game_AvatarBuilder_ColorToggle__set_color
                            (*(undefined4 *)(lVar3 + 0x20),*(undefined4 *)(lVar3 + 0x24),
                             *(undefined4 *)(lVar3 + 0x28),*(undefined4 *)(lVar3 + 0x2c),lVar8,0);
                  lVar3 = Scoutible_Game_AvatarBuilder_ColorToggle__get_button(lVar8,0);
                  lVar4 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedItem
                                    (this,method_00);
                  if ((lVar4 == 0) || (lVar3 == 0)) goto LAB_009f9e78;
                  UnityEngine_UI_Toggle__set_isOn(lVar3,uVar10 == *(uint *)(lVar4 + 0x18),0);
                  lVar8 = Scoutible_Game_AvatarBuilder_ColorToggle__get_button(lVar8,0);
                  if (lVar8 == 0) goto LAB_009f9e78;
                  lVar8 = *(long *)(lVar8 + 0x110);
                  uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
                  UnityEngine_Events_UnityAction_bool____ctor
                            (uVar5,lVar2,
                             _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass138_0__RefreshColorOptions_b__0__
                             ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                  if (lVar8 == 0) goto LAB_009f9e78;
                  UnityEngine_Events_UnityEvent_bool___AddListener
                            (lVar8,uVar5,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                }
                else {
                  lVar2 = *(long *)(this + 0x1a0) /*_colorToggles*/;
                  if (lVar2 == 0) goto LAB_009f9e78;
                  if (*(uint *)(lVar2 + 0x18) <= uVar10) {
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  lVar2 = *(long *)(*(long *)(lVar2 + 0x10) + uVar10 * 8 + 0x20);
                  if ((lVar2 == 0) ||
                     (lVar2 = UnityEngine_Component__get_gameObject(lVar2,0), lVar2 == 0))
                  goto LAB_009f9e78;
                  UnityEngine_GameObject__SetActive(lVar2,0,0);
                }
                uVar10 = uVar10 + 1;
                lVar9 = lVar9 + 0x10;
              } while ((long)uVar10 < (long)iVar1);
            }
            return;
          }
        }
      }
    }
    else {
      uVar6 = 0;
      do {
        if (*(uint *)(lVar7 + 0x18) <= uVar6) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0,method);
        }
        lVar7 = *(long *)(*(long *)(lVar7 + 0x10) + (long)(int)uVar6 * 8 + 0x20);
        if (((lVar7 == 0) ||
            (lVar7 = Scoutible_Game_AvatarBuilder_ColorToggle__get_button(lVar7,0), lVar7 == 0)) ||
           (*(long *)(lVar7 + 0x110) == 0)) break;
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(lVar7 + 0x110),0);
        uVar6 = uVar6 + 1;
        if (iVar1 <= (int)uVar6) goto LAB_009f9c24;
        lVar7 = *(long *)(this + 0x1a0) /*_colorToggles*/;
        method = extraout_x1_00;
      } while (lVar7 != 0);
    }
  }
LAB_009f9e78:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f9e7c  Scoutible.Game.AvatarBuilder.ClothingSelectController$$SetFaceBlendShape
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__SetFaceBlendShape (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t gender, System_String_o* name, float value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__SetFaceBlendShape
               (long this,int gender,long name,float value,long method)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  int *piVar7;
  long lVar8;
  undefined4 in_register_00005004;
  
  if ((bRam0000000001ad7bc6 & 1) == 0) {
    func_0x00876ab4(0xf18,gender);
    bRam0000000001ad7bc6 = 1;
  }
  lVar8 = 0x30;
  if (*(int *)(this + 0x260) /*_selectedGender*/ != 2) {
    lVar8 = 0x28;
  }
  lVar8 = *(long *)(this + lVar8);
  if (lVar8 != 0) {
    lVar2 = UnityEngine_SkinnedMeshRenderer__get_sharedMesh(lVar8,0);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    uVar3 = UnityEngine_Object__op_Implicit(lVar2,0);
    if ((uVar3 & 1) == 0) {
      uVar4 = UnityEngine_Object__get_name(lVar8,0);
      uVar4 = System_String__Concat(uVar4,_STR__has_no_shared_mesh_for_blend_shapes_,0);
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Debug_TypeInfo);
      }
      if ((bRam0000000001adb030 & 1) == 0) {
        func_0x00876ab4(0x1565,0);
        bRam0000000001adb030 = 1;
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
      lVar8 = *plVar5;
      if ((ulong)*(ushort *)(lVar8 + 0x126) != 0) {
        uVar3 = 0;
        piVar7 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == _UnityEngine_ILogger_TypeInfo) {
            puVar6 = (undefined8 *)(lVar8 + (ulong)(*piVar7 + 1) * 0x10 + 0x130);
            goto LAB_00ea44d8;
          }
          uVar3 = uVar3 + 1;
          piVar7 = piVar7 + 4;
        } while (uVar3 < *(ushort *)(lVar8 + 0x126));
      }
      puVar6 = (undefined8 *)func_0x00828490(plVar5,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea44d8:
                    /* WARNING: Could not recover jumptable at 0x00ea44f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar6)(plVar5,0,uVar4,puVar6[1]);
      return;
    }
    if (lVar2 != 0) {
      iVar1 = UnityEngine_Mesh__GetBlendShapeIndex(lVar2,name,0);
      if (iVar1 == -1) {
        return;
      }
      if (pcRam0000000001adc2c0 == (code *)0x0) {
        pcRam0000000001adc2c0 = (code *)func_0x00876a68(&UNK_0146f2ec);
      }
                    /* WARNING: Could not recover jumptable at 0x00f5f334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adc2c0)(CONCAT44(in_register_00005004,value),lVar8,iVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f9fdc  Scoutible.Game.AvatarBuilder.ClothingSelectController$$RefreshEyesOptions
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshEyesOptions (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshEyesOptions
               (long this,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam0000000001ad7bc1 & 1) == 0) {
    func_0x00876ab4(0xf05);
    bRam0000000001ad7bc1 = 1;
  }
  uStack_78 = 0;
  lStack_70 = 0;
  uStack_80 = 0;
  if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
    return;
  }
  if (((*(long *)(this + 0x270) /*_selections*/ != 0) &&
      (lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                         (*(long *)(this + 0x270) /*_selections*/,*(int *)(this + 0x260) /*_selectedGender*/,
                          _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                         ), lVar1 != 0)) && (*(long *)(this + 0x238) /*_categorizedEyes*/ != 0)) {
    uVar6 = *(undefined8 *)(lVar1 + 0x28);
    lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                      (*(long *)(this + 0x238) /*_categorizedEyes*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                       _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Eyes___get_Item__
                      );
    if (lVar1 != 0) {
      System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                (&uStack_98,lVar1,
                 _Method_System_Collections_Generic_List_AvatarContent_Eyes__GetEnumerator__);
      lStack_70 = lStack_88;
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      uVar9 = 0;
      while (uVar5 = func_0x00c1f8f4(&uStack_80,
                                     _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Eyes__MoveNext__
                                    ), lVar1 = lStack_70, (uVar5 & 1) != 0) {
        lVar2 = func_0x00876b7c(
                               _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass134_0_TypeInfo
                               );
        Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass134_0___ctor(lVar2,0)
        ;
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        *(long *)(lVar2 + 0x18) = this;
        lVar7 = *(long *)(this + 0x1b0) /*_faceToggles*/;
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if ((int)*(uint *)(lVar7 + 0x18) <= (int)uVar9) break;
        if (*(uint *)(lVar7 + 0x18) <= uVar9) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = *(long *)(*(long *)(lVar7 + 0x10) + (long)(int)uVar9 * 8 + 0x20);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if (*(long *)(lVar7 + 0x110) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(lVar7 + 0x110),0);
        if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar5 = System_String__op_Equality(*(undefined8 *)(lVar1 + 0x10),uVar6,0);
        if ((uVar5 & 1) != 0) {
          UnityEngine_UI_Toggle__set_isOn(lVar7,1,0);
        }
        lVar8 = *(long *)(this + 0x1b0) /*_faceToggles*/;
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if (*(uint *)(lVar8 + 0x18) <= uVar9) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar8 = *(long *)(*(long *)(lVar8 + 0x10) + (long)(int)uVar9 * 8 + 0x20);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar8 = UnityEngine_Component__get_gameObject(lVar8,0);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        UnityEngine_GameObject__SetActive(lVar8,1,0);
        lVar8 = UnityEngine_Component__get_transform(lVar7,0);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar8 = UnityEngine_Transform__GetChild(lVar8,1,0);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar8 = UnityEngine_Component__GetComponent_object_
                          (lVar8,_Method_UnityEngine_Component_GetComponent_Image___);
        lVar3 = System_String__Concat
                          (_STR_AvatarBuilder_Icons_Eyes_,*(undefined8 *)(lVar1 + 0x10),0);
        lVar3 = Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_
                          (lVar3,0,
                           _Method_Scoutible_Engine_Utilities_AssetUtilities_LoadAsset_Sprite___);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84(lVar3,lVar3);
        }
        UnityEngine_UI_Image__set_sprite(lVar8,lVar3,0);
        *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(lVar1 + 0x10);
        lVar1 = *(long *)(lVar7 + 0x110);
        uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
        UnityEngine_Events_UnityAction_bool____ctor
                  (uVar4,lVar2,
                   _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass134_0__RefreshEyesOptions_b__0__
                   ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
        if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        UnityEngine_Events_UnityEvent_bool___AddListener
                  (lVar1,uVar4,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
        uVar9 = uVar9 + 1;
      }
      func_0x00c1f8f0(&uStack_80,
                      _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Eyes__Dispose__
                     );
      while (lVar1 = *(long *)(this + 0x1b0) /*_faceToggles*/, lVar1 != 0) {
        if (*(int *)(lVar1 + 0x18) <= (int)uVar9) {
          return;
        }
        if (lVar1 == 0) break;
        if (*(uint *)(lVar1 + 0x18) <= uVar9) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar1 = *(long *)(*(long *)(lVar1 + 0x10) + (long)(int)uVar9 * 8 + 0x20);
        if ((lVar1 == 0) || (lVar1 = *(long *)(lVar1 + 0x110), lVar1 == 0)) break;
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
        lVar1 = *(long *)(this + 0x1b0) /*_faceToggles*/;
        if (lVar1 == 0) break;
        if (*(uint *)(lVar1 + 0x18) <= uVar9) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar1 = *(long *)(*(long *)(lVar1 + 0x10) + (long)(int)uVar9 * 8 + 0x20);
        if ((lVar1 == 0) || (lVar1 = UnityEngine_Component__get_gameObject(lVar1,0), lVar1 == 0))
        break;
        UnityEngine_GameObject__SetActive(lVar1,0,0);
        uVar9 = uVar9 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fa41c  Scoutible.Game.AvatarBuilder.ClothingSelectController$$RefreshMouthOptions
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshMouthOptions (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshMouthOptions
               (long this,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam0000000001ad7bc2 & 1) == 0) {
    func_0x00876ab4(0xf09);
    bRam0000000001ad7bc2 = 1;
  }
  uStack_78 = 0;
  lStack_70 = 0;
  uStack_80 = 0;
  if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
    return;
  }
  if (((*(long *)(this + 0x270) /*_selections*/ != 0) &&
      (lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                         (*(long *)(this + 0x270) /*_selections*/,*(int *)(this + 0x260) /*_selectedGender*/,
                          _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                         ), lVar1 != 0)) && (*(long *)(this + 0x240) /*_categorizedMouths*/ != 0)) {
    uVar6 = *(undefined8 *)(lVar1 + 0x30);
    lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                      (*(long *)(this + 0x240) /*_categorizedMouths*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                       _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Mouth___get_Item__
                      );
    if (lVar1 != 0) {
      System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                (&uStack_98,lVar1,
                 _Method_System_Collections_Generic_List_AvatarContent_Mouth__GetEnumerator__);
      lStack_70 = lStack_88;
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      uVar9 = 0;
      while (uVar5 = func_0x00c1f8f4(&uStack_80,
                                     _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Mouth__MoveNext__
                                    ), lVar1 = lStack_70, (uVar5 & 1) != 0) {
        lVar2 = func_0x00876b7c(
                               _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass135_0_TypeInfo
                               );
        Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass135_0___ctor(lVar2,0)
        ;
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        *(long *)(lVar2 + 0x18) = this;
        lVar7 = *(long *)(this + 0x1b0) /*_faceToggles*/;
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if ((int)*(uint *)(lVar7 + 0x18) <= (int)uVar9) break;
        if (*(uint *)(lVar7 + 0x18) <= uVar9) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = *(long *)(*(long *)(lVar7 + 0x10) + (long)(int)uVar9 * 8 + 0x20);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if (*(long *)(lVar7 + 0x110) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(lVar7 + 0x110),0);
        if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar5 = System_String__op_Equality(*(undefined8 *)(lVar1 + 0x10),uVar6,0);
        if ((uVar5 & 1) != 0) {
          UnityEngine_UI_Toggle__set_isOn(lVar7,1,0);
        }
        lVar8 = *(long *)(this + 0x1b0) /*_faceToggles*/;
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if (*(uint *)(lVar8 + 0x18) <= uVar9) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar8 = *(long *)(*(long *)(lVar8 + 0x10) + (long)(int)uVar9 * 8 + 0x20);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar8 = UnityEngine_Component__get_gameObject(lVar8,0);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        UnityEngine_GameObject__SetActive(lVar8,1,0);
        lVar8 = UnityEngine_Component__get_transform(lVar7,0);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar8 = UnityEngine_Transform__GetChild(lVar8,1,0);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar8 = UnityEngine_Component__GetComponent_object_
                          (lVar8,_Method_UnityEngine_Component_GetComponent_Image___);
        lVar3 = System_String__Concat
                          (_STR_AvatarBuilder_Icons_Mouths_,*(undefined8 *)(lVar1 + 0x10),0);
        lVar3 = Scoutible_Engine_Utilities_AssetUtilities__LoadAsset_Sprite_
                          (lVar3,0,
                           _Method_Scoutible_Engine_Utilities_AssetUtilities_LoadAsset_Sprite___);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84(lVar3,lVar3);
        }
        UnityEngine_UI_Image__set_sprite(lVar8,lVar3,0);
        *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(lVar1 + 0x10);
        lVar1 = *(long *)(lVar7 + 0x110);
        uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
        UnityEngine_Events_UnityAction_bool____ctor
                  (uVar4,lVar2,
                   _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass135_0__RefreshMouthOptions_b__0__
                   ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
        if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        UnityEngine_Events_UnityEvent_bool___AddListener
                  (lVar1,uVar4,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
        uVar9 = uVar9 + 1;
      }
      func_0x00c1f8f0(&uStack_80,
                      _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Mouth__Dispose__
                     );
      while (lVar1 = *(long *)(this + 0x1b0) /*_faceToggles*/, lVar1 != 0) {
        if (*(int *)(lVar1 + 0x18) <= (int)uVar9) {
          return;
        }
        if (lVar1 == 0) break;
        if (*(uint *)(lVar1 + 0x18) <= uVar9) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar1 = *(long *)(*(long *)(lVar1 + 0x10) + (long)(int)uVar9 * 8 + 0x20);
        if ((lVar1 == 0) || (lVar1 = *(long *)(lVar1 + 0x110), lVar1 == 0)) break;
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
        lVar1 = *(long *)(this + 0x1b0) /*_faceToggles*/;
        if (lVar1 == 0) break;
        if (*(uint *)(lVar1 + 0x18) <= uVar9) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar1 = *(long *)(*(long *)(lVar1 + 0x10) + (long)(int)uVar9 * 8 + 0x20);
        if ((lVar1 == 0) || (lVar1 = UnityEngine_Component__get_gameObject(lVar1,0), lVar1 == 0))
        break;
        UnityEngine_GameObject__SetActive(lVar1,0,0);
        uVar9 = uVar9 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fa85c  Scoutible.Game.AvatarBuilder.ClothingSelectController$$RefreshEyeLookUI
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshEyeLookUI (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshEyeLookUI
               (long this,long method)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  auVar7._8_8_ = method;
  auVar7._0_8_ = this;
  if ((bRam0000000001ad7bc3 & 1) == 0) {
    auVar7 = func_0x00876ab4(0xf03);
    bRam0000000001ad7bc3 = 1;
  }
  if ((*(long *)(this + 400) == 0) ||
     (lVar4 = *(long *)(*(long *)(this + 400) + 0x40), auVar2._8_8_ = 0,
     auVar2._0_8_ = auVar7._8_8_, auVar7 = auVar2 << 0x40, lVar4 == 0)) goto LAB_009fa940;
  uVar5 = UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar4,0);
  uVar1 = *(uint *)(this + 0x260) /*_selectedGender*/;
  auVar7._8_4_ = uVar1;
  auVar7._0_8_ = uVar5;
  auVar7._12_4_ = 0;
  if (uVar1 != 0) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = CONCAT44(0,uVar1);
    auVar7 = auVar3 << 0x40;
    if (*(long *)(this + 0x270) /*_selections*/ == 0) goto LAB_009fa940;
    lVar6 = *(long *)(this + 400);
    auVar7 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                       (*(long *)(this + 0x270) /*_selections*/,CONCAT44(0,uVar1),
                        _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                       );
    lVar4 = auVar7._0_8_;
    if ((lVar4 == 0) || (lVar6 == 0)) goto LAB_009fa940;
    auVar7 = Scoutible_Game_AvatarBuilder_LookAngleCtrl__set_value
                       (*(undefined4 *)(lVar4 + 0x38),*(undefined4 *)(lVar4 + 0x3c),lVar6,0);
  }
  if (*(long *)(this + 400) != 0) {
    lVar4 = *(long *)(*(long *)(this + 400) + 0x40);
    uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    auVar7 = UnityEngine_Events_UnityAction___ctor
                       (uVar5,this,
                        _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_EyeLookUI_OnValueChanged__
                        ,0);
    if (lVar4 != 0) {
      uVar5 = UnityEngine_Events_UnityEvent__GetDelegate(uVar5,uVar5,0);
      lVar4 = *(long *)(lVar4 + 0x10);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if ((bRam0000000001adb098 & 1) == 0) {
        func_0x00876ab4(0x292e);
        bRam0000000001adb098 = 1;
      }
      if (*(long *)(lVar4 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (*(long *)(lVar4 + 0x18),uVar5,
                 _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
      *(undefined1 *)(lVar4 + 0x28) = 1;
      return;
    }
  }
LAB_009fa940:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar7._0_8_,auVar7._8_8_);
}



// 009fa944  Scoutible.Game.AvatarBuilder.ClothingSelectController$$RefreshClothing
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshClothing (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, UnityEngine_Transform_o* avatar, System_Collections_Generic_List_string__o* selectionNames, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshClothing
               (long this,long avatar,long selectionNames,long method)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  
  if ((bRam0000000001ad7bc9 & 1) == 0) {
    func_0x00876ab4(0xf01);
    bRam0000000001ad7bc9 = 1;
  }
  if ((avatar == 0) || (lVar3 = UnityEngine_Transform__GetChild(avatar,0,0), lVar3 == 0)) {
LAB_009faa80:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar1 = UnityEngine_Transform__get_childCount(lVar3,0);
  if (0 < iVar1) {
    iVar8 = 0;
    do {
      lVar4 = UnityEngine_Transform__GetChild(lVar3,iVar8,0);
      if (lVar4 == 0) goto LAB_009faa80;
      lVar5 = UnityEngine_Component__get_gameObject(lVar4,0);
      lVar9 = *(long *)(this + 0x1c8) /*_alwaysActivePartNames*/;
      uVar6 = UnityEngine_Object__get_name(lVar4,0);
      if (lVar9 == 0) goto LAB_009faa80;
      uVar7 = System_Collections_Generic_List_Value___Contains
                        (lVar9,uVar6,_Method_System_Collections_Generic_List_string__Contains__);
      if ((uVar7 & 1) == 0) {
        uVar6 = UnityEngine_Object__get_name(lVar4,0);
        if (selectionNames == 0) goto LAB_009faa80;
        uVar2 = System_Collections_Generic_List_Value___Contains
                          (selectionNames,uVar6,
                           _Method_System_Collections_Generic_List_string__Contains__);
        uVar2 = uVar2 & 1;
      }
      else {
        uVar2 = 1;
      }
      if (lVar5 == 0) goto LAB_009faa80;
      UnityEngine_GameObject__SetActive(lVar5,uVar2,0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar1);
  }
  return;
}



// 009faa84  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ChangeSection
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t newState, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
               (long this,int newState,long method)

{
  long categoryID;
  long __this_00;
  long *plVar1;
  long *__this_01;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long obj;
  long __this_02;
  undefined8 *puVar5;
  ulong extraout_x1;
  long method_00;
  long method_01;
  long method_02;
  ulong uVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  uVar6 = (ulong)(uint)newState;
  if ((bRam0000000001ad7bd0 & 1) == 0) {
    func_0x00876ab4(0xee1);
    bRam0000000001ad7bd0 = 1;
    uVar6 = extraout_x1;
  }
  lVar4 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,uVar6);
  Scoutible_Game_AvatarBuilder_AvatarProgress__set_currentStepIndex(newState,method_00);
  obj = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,method_01);
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecd);
    cRam0000000001ad723f = '\x01';
  }
  categoryID = _STR_change_scene;
  __this_02 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  if (__this_02 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  __this_00 = __this_02;
  method_02 = obj;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    __this_00 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (__this_00,categoryID,lVar4,method_02);
  if (obj != 0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar1,obj,lVar4);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_value,lVar4,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar9 = System_String__op_Equality(*(undefined8 *)(__this_02 + 0x20),_STR_,0);
  if ((auVar9._0_8_ & 1) == 0) {
    lVar4 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_02,auVar9._8_8_);
    lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar4,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar4,*(undefined8 *)(*plVar1 + 0x1b8));
      if (*(long *)(__this_02 + 0x50) != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(__this_02 + 0x50),plVar1,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(__this_02 + 0x50) != 0) {
          if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) < *(int *)(__this_02 + 0x30)) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(__this_02 + 0x50) != 0) {
            if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) == 0) {
              return;
            }
            plVar1 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
            lVar4 = *(long *)(__this_02 + 0x50);
            if (lVar4 != 0) {
              uVar6 = 0;
              do {
                if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar6) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar4,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  __this_01 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_01,0);
                  lVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_02 + 0x20),0);
                  if (__this_01 != (long *)0x0) {
                    (**(code **)(*__this_01 + 0x1b0))
                              (__this_01,_STR_user_id,lVar4,*(undefined8 *)(*__this_01 + 0x1b8));
                    plVar2 = (long *)(**(code **)(*__this_01 + 0x1a0))
                                               (__this_01,_STR_message_id,
                                                *(undefined8 *)(*__this_01 + 0x1a8));
                    if (plVar2 != (long *)0x0) {
                      (**(code **)(*plVar2 + 0x290))
                                (plVar2,*(undefined4 *)(__this_02 + 0x60),
                                 *(undefined8 *)(*plVar2 + 0x298));
                      (**(code **)(*__this_01 + 0x1b0))
                                (__this_01,_STR_events,plVar1,*(undefined8 *)(*__this_01 + 0x1b8));
                      *(int *)(__this_02 + 0x60) = *(int *)(__this_02 + 0x60) + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(__this_02 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(__this_02 + 0x58),__this_01,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar1 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
                      lVar4 = *(long *)(__this_02 + 0x58);
                      if (lVar4 == 0) goto LAB_0097b758;
                      uVar6 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar4 + 0x18) <= uVar6) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar1 == (long *)0x0) break;
                (**(code **)(*plVar1 + 0x1f0))
                          (plVar1,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar6 * 8 + 0x20),
                           *(undefined8 *)(*plVar1 + 0x1f8));
                lVar4 = *(long *)(__this_02 + 0x50);
                uVar6 = uVar6 + 1;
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
    uVar3 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar4,0);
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
    plVar1 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar4 = *plVar1;
    if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
      uVar6 = 0;
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar5 = (undefined8 *)(lVar4 + (ulong)(*piVar7 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar6 = uVar6 + 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar4 + 0x126));
    }
    puVar5 = (undefined8 *)func_0x00828490(plVar1,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar5)(plVar1,2,uVar3,puVar5[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar4 + 0x18) <= uVar6) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar1 == (long *)0x0) break;
    (**(code **)(*plVar1 + 0x1f0))
              (plVar1,*(undefined8 *)(*(long *)(lVar4 + 0x10) + uVar6 * 8 + 0x20),
               *(undefined8 *)(*plVar1 + 0x1f8));
    lVar4 = *(long *)(__this_02 + 0x58);
    uVar6 = uVar6 + 1;
    if (lVar4 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar6) {
      if (plVar1 != (long *)0x0) {
        uVar8 = *(undefined8 *)(__this_02 + 0x38);
        uVar3 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar8,uVar3,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(__this_02 + 0x40),*(undefined4 *)(__this_02 + 0x60),0);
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



// 009fab4c  Scoutible.Game.AvatarBuilder.ClothingSelectController$$GetStateSceneSuffix
//   System_String_o* Scoutible_Game_AvatarBuilder_ClothingSelectController__GetStateSceneSuffix (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t state, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_ClothingSelectController__GetStateSceneSuffix
               (long this,int state,long method)

{
  long *plVar1;
  
  if ((bRam0000000001ad7bd1 & 1) == 0) {
    func_0x00876ab4(0xeee);
    bRam0000000001ad7bd1 = 1;
  }
  if ((uint)state < 7) {
    plVar1 = *(long **)((long)state * 8 + 0x1968200);
  }
  else {
    plVar1 = (long *)&STR_;
  }
  return *plVar1;
}



// 009fabb0  Scoutible.Game.AvatarBuilder.ClothingSelectController$$GetColorJSON
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Game_AvatarBuilder_ClothingSelectController__GetColorJSON (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, System_String_o* itemID, int32_t colorIndex, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_ClothingSelectController__GetColorJSON
               (long this,long itemID,int colorIndex,long method)

{
  long lVar1;
  long *__this_00;
  ulong method_00;
  undefined4 uVar2;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  undefined1 auVar3 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  method_00 = (ulong)(uint)colorIndex;
  if ((bRam0000000001ad7bd3 & 1) == 0) {
    func_0x00876ab4(0xeea);
    bRam0000000001ad7bd3 = 1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  if (*(long *)(this + 0x228) /*_content*/ == 0) goto LAB_009fad3c;
  lVar1 = Scoutible_Game_AvatarBuilder_AvatarContent__GetItem
                    (*(long *)(this + 0x228) /*_content*/,itemID,method_00);
  if (lVar1 == 0) {
LAB_009fac40:
    uVar2 = UnityEngine_Color__get_white(0);
  }
  else {
    lVar1 = *(long *)(lVar1 + 0x28);
    if (lVar1 == 0) goto LAB_009fad3c;
    if ((int)*(uint *)(lVar1 + 0x18) <= colorIndex) goto LAB_009fac40;
    if (*(uint *)(lVar1 + 0x18) <= (uint)colorIndex) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar1 = *(long *)(lVar1 + 0x10) + (long)colorIndex * 0x10;
    uVar2 = *(undefined4 *)(lVar1 + 0x20);
    in_s1 = *(undefined4 *)(lVar1 + 0x24);
    in_s2 = *(undefined4 *)(lVar1 + 0x28);
    in_s3 = *(undefined4 *)(lVar1 + 0x2c);
  }
  uStack_40 = CONCAT44(in_s1,uVar2);
  uStack_38 = CONCAT44(in_s3,in_s2);
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
  auVar3 = func_0x00e41534(&uStack_40,_STR______,0);
  lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(auVar3._0_8_,auVar3._8_8_)
  ;
  if (__this_00 != (long *)0x0) {
    (**(code **)(*__this_00 + 0x1b0))(__this_00,_STR_r,lVar1,*(undefined8 *)(*__this_00 + 0x1b8));
    auVar3 = func_0x00e41534((ulong)&uStack_40 | 4,_STR______,0);
    lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                      (auVar3._0_8_,auVar3._8_8_);
    (**(code **)(*__this_00 + 0x1b0))(__this_00,_STR_g,lVar1,*(undefined8 *)(*__this_00 + 0x1b8));
    auVar3 = func_0x00e41534(&uStack_38,_STR______,0);
    lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                      (auVar3._0_8_,auVar3._8_8_);
    (**(code **)(*__this_00 + 0x1b0))(__this_00,_STR_b,lVar1,*(undefined8 *)(*__this_00 + 0x1b8));
    return (long)__this_00;
  }
LAB_009fad3c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fad40  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogInteraction
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, System_String_o* elementID, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
               (long this,long elementID,long method)

{
  long __this_00;
  long *plVar1;
  long lVar2;
  long *__this_01;
  long *plVar3;
  undefined8 uVar4;
  long sceneName;
  undefined8 *puVar5;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  ulong uVar6;
  int *piVar7;
  undefined8 uVar8;
  long __this_02;
  undefined1 auVar9 [16];
  
  lVar2 = elementID;
  if ((bRam0000000001ad7bd4 & 1) == 0) {
    func_0x00876ab4(0xefa);
    bRam0000000001ad7bd4 = 1;
    lVar2 = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecd);
    cRam0000000001ad723f = '\x01';
    lVar2 = extraout_x1_00;
  }
  __this_02 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  sceneName = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar2);
  lVar2 = _STR_interact_ui;
  if (__this_02 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  __this_00 = __this_02;
  method_00 = elementID;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    __this_00 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (__this_00,lVar2,sceneName,method_00);
  if (elementID != 0) {
    lVar2 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar1,elementID,sceneName);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_value,lVar2,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar9 = System_String__op_Equality(*(undefined8 *)(__this_02 + 0x20),_STR_,0);
  if ((auVar9._0_8_ & 1) == 0) {
    lVar2 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_02,auVar9._8_8_);
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar2,*(undefined8 *)(*plVar1 + 0x1b8));
      if (*(long *)(__this_02 + 0x50) != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(__this_02 + 0x50),plVar1,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(__this_02 + 0x50) != 0) {
          if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) < *(int *)(__this_02 + 0x30)) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(__this_02 + 0x50) != 0) {
            if (*(int *)(*(long *)(__this_02 + 0x50) + 0x18) == 0) {
              return;
            }
            plVar1 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
            lVar2 = *(long *)(__this_02 + 0x50);
            if (lVar2 != 0) {
              uVar6 = 0;
              do {
                if ((long)(int)*(uint *)(lVar2 + 0x18) <= (long)uVar6) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar2,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  __this_01 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_01,0);
                  lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_02 + 0x20),0);
                  if (__this_01 != (long *)0x0) {
                    (**(code **)(*__this_01 + 0x1b0))
                              (__this_01,_STR_user_id,lVar2,*(undefined8 *)(*__this_01 + 0x1b8));
                    plVar3 = (long *)(**(code **)(*__this_01 + 0x1a0))
                                               (__this_01,_STR_message_id,
                                                *(undefined8 *)(*__this_01 + 0x1a8));
                    if (plVar3 != (long *)0x0) {
                      (**(code **)(*plVar3 + 0x290))
                                (plVar3,*(undefined4 *)(__this_02 + 0x60),
                                 *(undefined8 *)(*plVar3 + 0x298));
                      (**(code **)(*__this_01 + 0x1b0))
                                (__this_01,_STR_events,plVar1,*(undefined8 *)(*__this_01 + 0x1b8));
                      *(int *)(__this_02 + 0x60) = *(int *)(__this_02 + 0x60) + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(__this_02 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(__this_02 + 0x58),__this_01,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar1 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar1,0);
                      lVar2 = *(long *)(__this_02 + 0x58);
                      if (lVar2 == 0) goto LAB_0097b758;
                      uVar6 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar2 + 0x18) <= uVar6) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar1 == (long *)0x0) break;
                (**(code **)(*plVar1 + 0x1f0))
                          (plVar1,*(undefined8 *)(*(long *)(lVar2 + 0x10) + uVar6 * 8 + 0x20),
                           *(undefined8 *)(*plVar1 + 0x1f8));
                lVar2 = *(long *)(__this_02 + 0x50);
                uVar6 = uVar6 + 1;
              } while (lVar2 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar1 != (long *)0x0) {
    lVar2 = (**(code **)(*plVar1 + 0x1a0))(plVar1,_STR_event_type,*(undefined8 *)(*plVar1 + 0x1a8));
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar2,0);
    uVar4 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar2,0);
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
    plVar1 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar2 = *plVar1;
    if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
      uVar6 = 0;
      piVar7 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar5 = (undefined8 *)(lVar2 + (ulong)(*piVar7 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar6 = uVar6 + 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar2 + 0x126));
    }
    puVar5 = (undefined8 *)func_0x00828490(plVar1,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar5)(plVar1,2,uVar4,puVar5[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar2 + 0x18) <= uVar6) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar1 == (long *)0x0) break;
    (**(code **)(*plVar1 + 0x1f0))
              (plVar1,*(undefined8 *)(*(long *)(lVar2 + 0x10) + uVar6 * 8 + 0x20),
               *(undefined8 *)(*plVar1 + 0x1f8));
    lVar2 = *(long *)(__this_02 + 0x58);
    uVar6 = uVar6 + 1;
    if (lVar2 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar2 + 0x18) <= (long)uVar6) {
      if (plVar1 != (long *)0x0) {
        uVar8 = *(undefined8 *)(__this_02 + 0x38);
        uVar4 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar8,uVar4,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(__this_02 + 0x40),*(undefined4 *)(__this_02 + 0x60),0);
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



// 009fadf4  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogGenderSelection
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogGenderSelection (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t gender, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogGenderSelection
               (long this,int gender,long method)

{
  long sceneName;
  long *plVar1;
  long lVar2;
  int *piVar3;
  ulong method_00;
  ulong extraout_x1;
  ulong extraout_x1_00;
  long __this_00;
  int iStack_34;
  
  method_00 = (ulong)(uint)gender;
  iStack_34 = gender;
  if ((bRam0000000001ad7bd5 & 1) == 0) {
    func_0x00876ab4(0xef9);
    bRam0000000001ad7bd5 = 1;
    method_00 = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecd);
    cRam0000000001ad723f = '\x01';
    method_00 = extraout_x1_00;
  }
  __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  sceneName = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,method_00);
  plVar1 = (long *)func_0x00876b70(_Scoutible_Game_AvatarBuilder_AvatarContent_Gender_TypeInfo,
                                   &iStack_34);
  if (plVar1 != (long *)0x0) {
    lVar2 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
    piVar3 = (int *)func_0x00876b74(plVar1);
    iStack_34 = *piVar3;
    if ((lVar2 != 0) && (lVar2 = System_String__ToLower(lVar2,0), __this_00 != 0)) {
      Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
                (__this_00,_STR_player_appearance_body,_STR_body_gender,sceneName,lVar2,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009faf10  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogPoseSelection
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogPoseSelection (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t gender, System_String_o* poseID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogPoseSelection
               (long this,int gender,long poseID,long method)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long sceneName;
  undefined8 *puVar7;
  ulong extraout_x1;
  ulong extraout_x1_00;
  long method_00;
  ulong uVar8;
  int *piVar9;
  undefined8 uVar10;
  long __this_00;
  undefined1 auVar11 [16];
  
  uVar8 = (ulong)(uint)gender;
  if ((bRam0000000001ad7bd6 & 1) == 0) {
    func_0x00876ab4(0xefd);
    bRam0000000001ad7bd6 = 1;
    uVar8 = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecd);
    cRam0000000001ad723f = '\x01';
    uVar8 = extraout_x1_00;
  }
  __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  sceneName = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,uVar8);
  lVar5 = _STR_body_pose;
  lVar3 = _STR_player_appearance_body;
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad76c2 & 1) == 0) {
    func_0x00876ab4(0x1ec0);
    bRam0000000001ad76c2 = 1;
  }
  plVar4 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar4,0);
  lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar5,0);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_type,lVar5,*(undefined8 *)(*plVar4 + 0x1b8));
  lVar5 = __this_00;
  method_00 = poseID;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    lVar5 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (lVar5,lVar3,sceneName,method_00);
  plVar2 = plVar1;
  if (poseID != 0) {
    sceneName = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar1,poseID,sceneName);
    if (plVar1 == (long *)0x0) goto LAB_009789c0;
    plVar2 = (long *)(**(code **)(*plVar1 + 0x1b0))
                               (plVar1,_STR_value,sceneName,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if (plVar4 != (long *)0x0) {
    lVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar2,(long)plVar4,sceneName)
    ;
    if (plVar1 == (long *)0x0) {
LAB_009789c0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_aux,lVar3,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar11 = System_String__op_Equality(*(undefined8 *)(__this_00 + 0x20),_STR_,0);
  if ((auVar11._0_8_ & 1) == 0) {
    lVar3 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_00,auVar11._8_8_);
    lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar3,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar3,*(undefined8 *)(*plVar1 + 0x1b8));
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
            plVar4 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar4,0);
            lVar3 = *(long *)(__this_00 + 0x50);
            if (lVar3 != 0) {
              uVar8 = 0;
              do {
                if ((long)(int)*(uint *)(lVar3 + 0x18) <= (long)uVar8) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar3,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar2,0);
                  lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_00 + 0x20),0);
                  if (plVar2 != (long *)0x0) {
                    (**(code **)(*plVar2 + 0x1b0))
                              (plVar2,_STR_user_id,lVar3,*(undefined8 *)(*plVar2 + 0x1b8));
                    plVar1 = (long *)(**(code **)(*plVar2 + 0x1a0))
                                               (plVar2,_STR_message_id,
                                                *(undefined8 *)(*plVar2 + 0x1a8));
                    if (plVar1 != (long *)0x0) {
                      (**(code **)(*plVar1 + 0x290))
                                (plVar1,*(undefined4 *)(__this_00 + 0x60),
                                 *(undefined8 *)(*plVar1 + 0x298));
                      (**(code **)(*plVar2 + 0x1b0))
                                (plVar2,_STR_events,plVar4,*(undefined8 *)(*plVar2 + 0x1b8));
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
                      plVar4 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar4,0);
                      lVar3 = *(long *)(__this_00 + 0x58);
                      if (lVar3 == 0) goto LAB_0097b758;
                      uVar8 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar3 + 0x18) <= uVar8) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar4 == (long *)0x0) break;
                (**(code **)(*plVar4 + 0x1f0))
                          (plVar4,*(undefined8 *)(*(long *)(lVar3 + 0x10) + uVar8 * 8 + 0x20),
                           *(undefined8 *)(*plVar4 + 0x1f8));
                lVar3 = *(long *)(__this_00 + 0x50);
                uVar8 = uVar8 + 1;
              } while (lVar3 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar1 != (long *)0x0) {
    lVar3 = (**(code **)(*plVar1 + 0x1a0))(plVar1,_STR_event_type,*(undefined8 *)(*plVar1 + 0x1a8));
    lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar3,0);
    uVar6 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar3,0);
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
    plVar4 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar3 = *plVar4;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar8 = 0;
      piVar9 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar7 = (undefined8 *)(lVar3 + (ulong)(*piVar9 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar8 = uVar8 + 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 < *(ushort *)(lVar3 + 0x126));
    }
    puVar7 = (undefined8 *)func_0x00828490(plVar4,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar7)(plVar4,2,uVar6,puVar7[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar3 + 0x18) <= uVar8) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar4 == (long *)0x0) break;
    (**(code **)(*plVar4 + 0x1f0))
              (plVar4,*(undefined8 *)(*(long *)(lVar3 + 0x10) + uVar8 * 8 + 0x20),
               *(undefined8 *)(*plVar4 + 0x1f8));
    lVar3 = *(long *)(__this_00 + 0x58);
    uVar8 = uVar8 + 1;
    if (lVar3 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar3 + 0x18) <= (long)uVar8) {
      if (plVar4 != (long *)0x0) {
        uVar10 = *(undefined8 *)(__this_00 + 0x38);
        uVar6 = (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar10,uVar6,0);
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



// 009fafcc  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogEyesSelection
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogEyesSelection (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t gender, System_String_o* eyesID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogEyesSelection
               (long this,int gender,long eyesID,long method)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long sceneName;
  undefined8 *puVar7;
  ulong extraout_x1;
  ulong extraout_x1_00;
  long method_00;
  ulong uVar8;
  int *piVar9;
  undefined8 uVar10;
  long __this_00;
  undefined1 auVar11 [16];
  
  uVar8 = (ulong)(uint)gender;
  if ((bRam0000000001ad7bd7 & 1) == 0) {
    func_0x00876ab4(0xef8);
    bRam0000000001ad7bd7 = 1;
    uVar8 = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecd);
    cRam0000000001ad723f = '\x01';
    uVar8 = extraout_x1_00;
  }
  __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  sceneName = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,uVar8);
  lVar5 = _STR_body_eyes;
  lVar3 = _STR_player_appearance_body;
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad76c2 & 1) == 0) {
    func_0x00876ab4(0x1ec0);
    bRam0000000001ad76c2 = 1;
  }
  plVar4 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar4,0);
  lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar5,0);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_type,lVar5,*(undefined8 *)(*plVar4 + 0x1b8));
  lVar5 = __this_00;
  method_00 = eyesID;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    lVar5 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (lVar5,lVar3,sceneName,method_00);
  plVar2 = plVar1;
  if (eyesID != 0) {
    sceneName = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar1,eyesID,sceneName);
    if (plVar1 == (long *)0x0) goto LAB_009789c0;
    plVar2 = (long *)(**(code **)(*plVar1 + 0x1b0))
                               (plVar1,_STR_value,sceneName,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if (plVar4 != (long *)0x0) {
    lVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar2,(long)plVar4,sceneName)
    ;
    if (plVar1 == (long *)0x0) {
LAB_009789c0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_aux,lVar3,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar11 = System_String__op_Equality(*(undefined8 *)(__this_00 + 0x20),_STR_,0);
  if ((auVar11._0_8_ & 1) == 0) {
    lVar3 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_00,auVar11._8_8_);
    lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar3,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar3,*(undefined8 *)(*plVar1 + 0x1b8));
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
            plVar4 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar4,0);
            lVar3 = *(long *)(__this_00 + 0x50);
            if (lVar3 != 0) {
              uVar8 = 0;
              do {
                if ((long)(int)*(uint *)(lVar3 + 0x18) <= (long)uVar8) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar3,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar2,0);
                  lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_00 + 0x20),0);
                  if (plVar2 != (long *)0x0) {
                    (**(code **)(*plVar2 + 0x1b0))
                              (plVar2,_STR_user_id,lVar3,*(undefined8 *)(*plVar2 + 0x1b8));
                    plVar1 = (long *)(**(code **)(*plVar2 + 0x1a0))
                                               (plVar2,_STR_message_id,
                                                *(undefined8 *)(*plVar2 + 0x1a8));
                    if (plVar1 != (long *)0x0) {
                      (**(code **)(*plVar1 + 0x290))
                                (plVar1,*(undefined4 *)(__this_00 + 0x60),
                                 *(undefined8 *)(*plVar1 + 0x298));
                      (**(code **)(*plVar2 + 0x1b0))
                                (plVar2,_STR_events,plVar4,*(undefined8 *)(*plVar2 + 0x1b8));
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
                      plVar4 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar4,0);
                      lVar3 = *(long *)(__this_00 + 0x58);
                      if (lVar3 == 0) goto LAB_0097b758;
                      uVar8 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar3 + 0x18) <= uVar8) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar4 == (long *)0x0) break;
                (**(code **)(*plVar4 + 0x1f0))
                          (plVar4,*(undefined8 *)(*(long *)(lVar3 + 0x10) + uVar8 * 8 + 0x20),
                           *(undefined8 *)(*plVar4 + 0x1f8));
                lVar3 = *(long *)(__this_00 + 0x50);
                uVar8 = uVar8 + 1;
              } while (lVar3 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar1 != (long *)0x0) {
    lVar3 = (**(code **)(*plVar1 + 0x1a0))(plVar1,_STR_event_type,*(undefined8 *)(*plVar1 + 0x1a8));
    lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar3,0);
    uVar6 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar3,0);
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
    plVar4 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar3 = *plVar4;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar8 = 0;
      piVar9 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar7 = (undefined8 *)(lVar3 + (ulong)(*piVar9 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar8 = uVar8 + 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 < *(ushort *)(lVar3 + 0x126));
    }
    puVar7 = (undefined8 *)func_0x00828490(plVar4,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar7)(plVar4,2,uVar6,puVar7[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar3 + 0x18) <= uVar8) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar4 == (long *)0x0) break;
    (**(code **)(*plVar4 + 0x1f0))
              (plVar4,*(undefined8 *)(*(long *)(lVar3 + 0x10) + uVar8 * 8 + 0x20),
               *(undefined8 *)(*plVar4 + 0x1f8));
    lVar3 = *(long *)(__this_00 + 0x58);
    uVar8 = uVar8 + 1;
    if (lVar3 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar3 + 0x18) <= (long)uVar8) {
      if (plVar4 != (long *)0x0) {
        uVar10 = *(undefined8 *)(__this_00 + 0x38);
        uVar6 = (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar10,uVar6,0);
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



// 009fb088  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogMouthSelection
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogMouthSelection (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t gender, System_String_o* mouthID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogMouthSelection
               (long this,int gender,long mouthID,long method)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long sceneName;
  undefined8 *puVar7;
  ulong extraout_x1;
  ulong extraout_x1_00;
  long method_00;
  ulong uVar8;
  int *piVar9;
  undefined8 uVar10;
  long __this_00;
  undefined1 auVar11 [16];
  
  uVar8 = (ulong)(uint)gender;
  if ((bRam0000000001ad7bd8 & 1) == 0) {
    func_0x00876ab4(0xefc);
    bRam0000000001ad7bd8 = 1;
    uVar8 = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecd);
    cRam0000000001ad723f = '\x01';
    uVar8 = extraout_x1_00;
  }
  __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  sceneName = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,uVar8);
  lVar5 = _STR_body_mouth;
  lVar3 = _STR_player_appearance_body;
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad76c2 & 1) == 0) {
    func_0x00876ab4(0x1ec0);
    bRam0000000001ad76c2 = 1;
  }
  plVar4 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar4,0);
  lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar5,0);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_type,lVar5,*(undefined8 *)(*plVar4 + 0x1b8));
  lVar5 = __this_00;
  method_00 = mouthID;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    lVar5 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (lVar5,lVar3,sceneName,method_00);
  plVar2 = plVar1;
  if (mouthID != 0) {
    sceneName = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar1,mouthID,sceneName);
    if (plVar1 == (long *)0x0) goto LAB_009789c0;
    plVar2 = (long *)(**(code **)(*plVar1 + 0x1b0))
                               (plVar1,_STR_value,sceneName,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if (plVar4 != (long *)0x0) {
    lVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar2,(long)plVar4,sceneName)
    ;
    if (plVar1 == (long *)0x0) {
LAB_009789c0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_aux,lVar3,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar11 = System_String__op_Equality(*(undefined8 *)(__this_00 + 0x20),_STR_,0);
  if ((auVar11._0_8_ & 1) == 0) {
    lVar3 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_00,auVar11._8_8_);
    lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar3,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar3,*(undefined8 *)(*plVar1 + 0x1b8));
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
            plVar4 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar4,0);
            lVar3 = *(long *)(__this_00 + 0x50);
            if (lVar3 != 0) {
              uVar8 = 0;
              do {
                if ((long)(int)*(uint *)(lVar3 + 0x18) <= (long)uVar8) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar3,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar2,0);
                  lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_00 + 0x20),0);
                  if (plVar2 != (long *)0x0) {
                    (**(code **)(*plVar2 + 0x1b0))
                              (plVar2,_STR_user_id,lVar3,*(undefined8 *)(*plVar2 + 0x1b8));
                    plVar1 = (long *)(**(code **)(*plVar2 + 0x1a0))
                                               (plVar2,_STR_message_id,
                                                *(undefined8 *)(*plVar2 + 0x1a8));
                    if (plVar1 != (long *)0x0) {
                      (**(code **)(*plVar1 + 0x290))
                                (plVar1,*(undefined4 *)(__this_00 + 0x60),
                                 *(undefined8 *)(*plVar1 + 0x298));
                      (**(code **)(*plVar2 + 0x1b0))
                                (plVar2,_STR_events,plVar4,*(undefined8 *)(*plVar2 + 0x1b8));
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
                      plVar4 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar4,0);
                      lVar3 = *(long *)(__this_00 + 0x58);
                      if (lVar3 == 0) goto LAB_0097b758;
                      uVar8 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar3 + 0x18) <= uVar8) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar4 == (long *)0x0) break;
                (**(code **)(*plVar4 + 0x1f0))
                          (plVar4,*(undefined8 *)(*(long *)(lVar3 + 0x10) + uVar8 * 8 + 0x20),
                           *(undefined8 *)(*plVar4 + 0x1f8));
                lVar3 = *(long *)(__this_00 + 0x50);
                uVar8 = uVar8 + 1;
              } while (lVar3 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar1 != (long *)0x0) {
    lVar3 = (**(code **)(*plVar1 + 0x1a0))(plVar1,_STR_event_type,*(undefined8 *)(*plVar1 + 0x1a8));
    lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar3,0);
    uVar6 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar3,0);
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
    plVar4 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar3 = *plVar4;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar8 = 0;
      piVar9 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar7 = (undefined8 *)(lVar3 + (ulong)(*piVar9 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar8 = uVar8 + 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 < *(ushort *)(lVar3 + 0x126));
    }
    puVar7 = (undefined8 *)func_0x00828490(plVar4,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar7)(plVar4,2,uVar6,puVar7[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar3 + 0x18) <= uVar8) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar4 == (long *)0x0) break;
    (**(code **)(*plVar4 + 0x1f0))
              (plVar4,*(undefined8 *)(*(long *)(lVar3 + 0x10) + uVar8 * 8 + 0x20),
               *(undefined8 *)(*plVar4 + 0x1f8));
    lVar3 = *(long *)(__this_00 + 0x58);
    uVar8 = uVar8 + 1;
    if (lVar3 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar3 + 0x18) <= (long)uVar8) {
      if (plVar4 != (long *)0x0) {
        uVar10 = *(undefined8 *)(__this_00 + 0x38);
        uVar6 = (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar10,uVar6,0);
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



// 009fb144  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogEyeRotation
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogEyeRotation (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* __this, int32_t gender, UnityEngine_Vector2_o position, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogEyeRotation
               (float this,float param_2,long param_3,long param_4)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long __this;
  long obj;
  undefined8 *puVar7;
  long extraout_x1;
  long extraout_x1_00;
  long method;
  long method_00;
  ulong uVar8;
  int *piVar9;
  long __this_00;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  
  if ((bRam0000000001ad7bd9 & 1) == 0) {
    func_0x00876ab4(0xef7);
    bRam0000000001ad7bd9 = 1;
    param_4 = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecd);
    cRam0000000001ad723f = '\x01';
    param_4 = extraout_x1_00;
  }
  __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  __this = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(param_3,param_4);
  obj = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON
                  (__this,this,param_2,method);
  lVar5 = _STR_gaze_direction;
  lVar3 = _STR_player_appearance_body;
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad76c2 & 1) == 0) {
    func_0x00876ab4(0x1ec0);
    bRam0000000001ad76c2 = 1;
  }
  plVar4 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar4,0);
  lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar5,0);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_type,lVar5,*(undefined8 *)(*plVar4 + 0x1b8));
  lVar5 = __this_00;
  method_00 = obj;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    lVar5 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar1 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar5,lVar3,__this,method_00)
  ;
  plVar2 = plVar1;
  if (obj != 0) {
    __this = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar1,obj,__this);
    if (plVar1 == (long *)0x0) goto LAB_009789c0;
    plVar2 = (long *)(**(code **)(*plVar1 + 0x1b0))
                               (plVar1,_STR_value,__this,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if (plVar4 != (long *)0x0) {
    lVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar2,(long)plVar4,__this);
    if (plVar1 == (long *)0x0) {
LAB_009789c0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_aux,lVar3,*(undefined8 *)(*plVar1 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar11 = System_String__op_Equality(*(undefined8 *)(__this_00 + 0x20),_STR_,0);
  if ((auVar11._0_8_ & 1) == 0) {
    lVar3 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_00,auVar11._8_8_);
    lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar3,0);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_timestamp,lVar3,*(undefined8 *)(*plVar1 + 0x1b8));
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
            plVar4 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar4,0);
            lVar3 = *(long *)(__this_00 + 0x50);
            if (lVar3 != 0) {
              uVar8 = 0;
              do {
                if ((long)(int)*(uint *)(lVar3 + 0x18) <= (long)uVar8) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar3,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar2,0);
                  lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_00 + 0x20),0);
                  if (plVar2 != (long *)0x0) {
                    (**(code **)(*plVar2 + 0x1b0))
                              (plVar2,_STR_user_id,lVar3,*(undefined8 *)(*plVar2 + 0x1b8));
                    plVar1 = (long *)(**(code **)(*plVar2 + 0x1a0))
                                               (plVar2,_STR_message_id,
                                                *(undefined8 *)(*plVar2 + 0x1a8));
                    if (plVar1 != (long *)0x0) {
                      (**(code **)(*plVar1 + 0x290))
                                (plVar1,*(undefined4 *)(__this_00 + 0x60),
                                 *(undefined8 *)(*plVar1 + 0x298));
                      (**(code **)(*plVar2 + 0x1b0))
                                (plVar2,_STR_events,plVar4,*(undefined8 *)(*plVar2 + 0x1b8));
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
                      plVar4 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar4,0);
                      lVar3 = *(long *)(__this_00 + 0x58);
                      if (lVar3 == 0) goto LAB_0097b758;
                      uVar8 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar3 + 0x18) <= uVar8) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar4 == (long *)0x0) break;
                (**(code **)(*plVar4 + 0x1f0))
                          (plVar4,*(undefined8 *)(*(long *)(lVar3 + 0x10) + uVar8 * 8 + 0x20),
                           *(undefined8 *)(*plVar4 + 0x1f8));
                lVar3 = *(long *)(__this_00 + 0x50);
                uVar8 = uVar8 + 1;
              } while (lVar3 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar1 != (long *)0x0) {
    lVar3 = (**(code **)(*plVar1 + 0x1a0))(plVar1,_STR_event_type,*(undefined8 *)(*plVar1 + 0x1a8));
    lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar3,0);
    uVar6 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar3,0);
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
    plVar4 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar3 = *plVar4;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar8 = 0;
      piVar9 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar7 = (undefined8 *)(lVar3 + (ulong)(*piVar9 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar8 = uVar8 + 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 < *(ushort *)(lVar3 + 0x126));
    }
    puVar7 = (undefined8 *)func_0x00828490(plVar4,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar7)(plVar4,2,uVar6,puVar7[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar3 + 0x18) <= uVar8) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar4 == (long *)0x0) break;
    (**(code **)(*plVar4 + 0x1f0))
              (plVar4,*(undefined8 *)(*(long *)(lVar3 + 0x10) + uVar8 * 8 + 0x20),
               *(undefined8 *)(*plVar4 + 0x1f8));
    lVar3 = *(long *)(__this_00 + 0x58);
    uVar8 = uVar8 + 1;
    if (lVar3 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar3 + 0x18) <= (long)uVar8) {
      if (plVar4 != (long *)0x0) {
        uVar10 = *(undefined8 *)(__this_00 + 0x38);
        uVar6 = (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar10,uVar6,0);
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



// 009fb214  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogAllItemSelections
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogAllItemSelections (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t gender, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogAllItemSelections
               (long this,int gender,long method)

{
  uint colorIndex;
  int category;
  long lVar1;
  int gender_00;
  long in_x3;
  ulong in_x4;
  long in_x5;
  undefined1 auVar2 [12];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad7bda & 1) == 0) {
    func_0x00876ab4(0xef5);
    bRam0000000001ad7bda = 1;
  }
  uStack_38 = 0;
  lStack_40 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_58 = 0;
  if (*(long *)(this + 0x270) /*_selections*/ != 0) {
    auVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                       (*(long *)(this + 0x270) /*_selections*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                        _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                       );
    if (auVar2._0_8_ != 0) {
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogPoseSelection
                (this,auVar2._8_4_,*(long *)(auVar2._0_8_ + 0x20),in_x3);
      if ((*(long *)(this + 0x270) /*_selections*/ != 0) &&
         (auVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                             (*(long *)(this + 0x270) /*_selections*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                              _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                             ), auVar2._0_8_ != 0)) {
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogEyesSelection
                  (this,auVar2._8_4_,*(long *)(auVar2._0_8_ + 0x28),in_x3);
        if ((*(long *)(this + 0x270) /*_selections*/ != 0) &&
           (auVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                               (*(long *)(this + 0x270) /*_selections*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                                _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                               ), auVar2._0_8_ != 0)) {
          Scoutible_Game_AvatarBuilder_ClothingSelectController__LogMouthSelection
                    (this,auVar2._8_4_,*(long *)(auVar2._0_8_ + 0x30),in_x3);
          if ((*(long *)(this + 0x270) /*_selections*/ != 0) &&
             (lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                (*(long *)(this + 0x270) /*_selections*/,*(undefined4 *)(this + 0x260) /*_selectedGender*/,
                                 _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                ), lVar1 != 0)) {
            Scoutible_Game_AvatarBuilder_ClothingSelectController__LogEyeRotation
                      (*(undefined4 *)(lVar1 + 0x38),*(undefined4 *)(lVar1 + 0x3c),this);
            if ((*(long *)(this + 0x270) /*_selections*/ != 0) &&
               ((lVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                   (*(long *)(this + 0x270) /*_selections*/,gender,
                                    _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__AvatarSelection__get_Item__
                                   ), lVar1 != 0 && (*(long *)(lVar1 + 0x18) != 0)))) {
              System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                        (&uStack_58,*(long *)(lVar1 + 0x18),
                         _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__AvatarSelection_ItemSelection__GetEnumerator__
                        );
              while( true ) {
                auVar2 = func_0x00d5c5e4(&uStack_58,
                                         _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__MoveNext_
                                        );
                lVar1 = lStack_40;
                if ((auVar2._0_8_ & 1) == 0) {
                  func_0x00d5c760(&uStack_58,
                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__Dispose__
                                 );
                  return;
                }
                if (lStack_40 == 0) break;
                category = (int)uStack_48;
                Scoutible_Game_AvatarBuilder_ClothingSelectController__LogItemSelection
                          (this,auVar2._8_4_,(int)uStack_48,*(long *)(lStack_40 + 0x10),in_x4);
                colorIndex = *(uint *)(lVar1 + 0x18);
                in_x4 = (ulong)colorIndex;
                Scoutible_Game_AvatarBuilder_ClothingSelectController__LogColorSelection
                          (this,gender_00,category,*(long *)(lVar1 + 0x10),colorIndex,in_x5);
              }
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fb3f4  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogItemSelection
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogItemSelection (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t gender, int32_t category, System_String_o* itemID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogItemSelection
               (long this,int gender,int category,long itemID,long method)

{
  long *plVar1;
  long lVar2;
  int *piVar3;
  ulong uVar4;
  ulong extraout_x1;
  long __this_00;
  undefined1 auVar5 [16];
  int iStack_34;
  
  uVar4 = (ulong)(uint)gender;
  iStack_34 = category;
  if ((bRam0000000001ad7bdb & 1) == 0) {
    func_0x00876ab4(0xefb,uVar4);
    bRam0000000001ad7bdb = 1;
    uVar4 = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecd,uVar4);
    cRam0000000001ad723f = '\x01';
  }
  __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  plVar1 = (long *)func_0x00876b70(_Scoutible_Game_AvatarBuilder_AvatarContent_Category_TypeInfo,
                                   &iStack_34);
  if (plVar1 != (long *)0x0) {
    lVar2 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
    piVar3 = (int *)func_0x00876b74(plVar1);
    iStack_34 = *piVar3;
    if (lVar2 != 0) {
      auVar5 = System_String__ToLower(lVar2,0);
      lVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName
                        (this,auVar5._8_8_);
      if (__this_00 != 0) {
        Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
                  (__this_00,_STR_player_appearance_apparel,auVar5._0_8_,lVar2,itemID,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fb508  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogColorSelection
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogColorSelection (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t gender, int32_t category, System_String_o* itemID, int32_t colorIndex, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogColorSelection
               (long this,int gender,int category,long itemID,int colorIndex,long method)

{
  long *__this_00;
  long *plVar1;
  long lVar2;
  int *piVar3;
  undefined8 uVar4;
  long lVar5;
  long method_00;
  long extraout_x1;
  long extraout_x1_00;
  long __this_01;
  undefined1 auVar6 [16];
  int iStack_44;
  
  iStack_44 = category;
  if ((bRam0000000001ad7bdc & 1) == 0) {
    func_0x00876ab4(0xef6,gender);
    bRam0000000001ad7bdc = 1;
  }
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
  plVar1 = (long *)func_0x00876b70(_Scoutible_Game_AvatarBuilder_AvatarContent_Category_TypeInfo,
                                   &iStack_44);
  if (plVar1 != (long *)0x0) {
    lVar2 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
    piVar3 = (int *)func_0x00876b74(plVar1);
    iStack_44 = *piVar3;
    if (lVar2 != 0) {
      uVar4 = System_String__ToLower(lVar2,0);
      auVar6 = System_String__Concat(uVar4,_STR__color,0);
      lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                        (auVar6._0_8_,auVar6._8_8_);
      if (__this_00 != (long *)0x0) {
        (**(code **)(*__this_00 + 0x1b0))
                  (__this_00,_STR_type,lVar2,*(undefined8 *)(*__this_00 + 0x1b8));
        lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(itemID,method_00);
        lVar2 = *(long *)(*__this_00 + 0x1b8);
        (**(code **)(*__this_00 + 0x1b0))(__this_00,_STR_object_id,lVar5);
        lVar5 = extraout_x1;
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecd);
          cRam0000000001ad723f = '\x01';
          lVar5 = extraout_x1_00;
        }
        __this_01 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar5 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar5);
        lVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetColorJSON
                          (this,itemID,colorIndex,lVar2);
        if (__this_01 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (__this_01,_STR_player_appearance_apparel,lVar5,lVar2,(long)__this_00,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fb6b8  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonSectionPrev_OnClick
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonSectionPrev_OnClick (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonSectionPrev_OnClick
               (long this,long method)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long method_00;
  long extraout_x1_05;
  long extraout_x1_06;
  long extraout_x1_07;
  long lVar9;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  
  lVar7 = this;
  if ((bRam0000000001ad7bdd & 1) == 0) {
    lVar7 = func_0x00876ab4(0xedf);
    bRam0000000001ad7bdd = 1;
  }
  iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_currentStepIndex(lVar7);
  lVar7 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar7 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar7,_STR_click2,0,0);
    lVar7 = extraout_x1_03;
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecd);
      cRam0000000001ad723f = '\x01';
      lVar7 = extraout_x1_04;
    }
    lVar9 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar7 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar7);
    if (lVar9 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogEvent
                (lVar9,_STR_interact_ui,lVar7,_STR_button_previous_phase,0,0);
      switch(iVar4) {
      case 1:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGenderPanel(this,method_00);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,0,lVar7);
        plVar8 = *(long **)(this + 0x70) /*_introPanel*/;
        if (plVar8 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009fb7e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar8 + 0x200))(plVar8,*(undefined8 *)(*plVar8 + 0x208));
          return;
        }
        break;
      case 2:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HideItemPanel(this,method_00);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,1,lVar7);
        if ((bRam0000000001ad7ba8 & 1) == 0) {
          func_0x00876ab4(0xf1d);
          bRam0000000001ad7ba8 = 1;
        }
        plVar8 = *(long **)(this + 0x78) /*_genderPanel*/;
        if (plVar8 != (long *)0x0) {
          (**(code **)(*plVar8 + 0x200))(plVar8,*(undefined8 *)(*plVar8 + 0x208));
          if (*(long *)(this + 0x170) /*_buttonFemale*/ != 0) {
            lVar7 = *(long *)(*(long *)(this + 0x170) /*_buttonFemale*/ + 0xf8);
            uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
            UnityEngine_Events_UnityAction___ctor
                      (uVar6,this,
                       _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonFemale_OnClick__
                       ,0);
            if (lVar7 != 0) {
              UnityEngine_Events_UnityEvent__AddListener(lVar7,uVar6,0);
              if (*(long *)(this + 0x178) /*_buttonMale*/ != 0) {
                lVar7 = *(long *)(*(long *)(this + 0x178) /*_buttonMale*/ + 0xf8);
                uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                UnityEngine_Events_UnityAction___ctor
                          (uVar6,this,
                           _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonMale_OnClick__
                           ,0);
                if (lVar7 != 0) {
                  uVar6 = UnityEngine_Events_UnityEvent__GetDelegate(uVar6,uVar6,0);
                  lVar7 = *(long *)(lVar7 + 0x10);
                  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  }
                  if ((bRam0000000001adb098 & 1) == 0) {
                    func_0x00876ab4(0x292e);
                    bRam0000000001adb098 = 1;
                  }
                  if (*(long *)(lVar7 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  }
                  System_Collections_Generic_List_PersistentQueueOperation___Add
                            (*(long *)(lVar7 + 0x18),uVar6,
                             _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
                  *(undefined1 *)(lVar7 + 0x28) = 1;
                  return;
                }
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      case 3:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HidePosePanel(this,method_00);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,2,lVar7);
        lVar9 = extraout_x1_06;
        if ((bRam0000000001ad7ba9 & 1) == 0) {
          func_0x00876ab4(0xf1e);
          bRam0000000001ad7ba9 = 1;
          lVar9 = extraout_x1;
        }
        uStack_68 = 0;
        lStack_70 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_88 = 0;
        Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshItemOptions(this,lVar9);
        plVar8 = *(long **)(this + 0x90) /*_itemPanel*/;
        if (plVar8 != (long *)0x0) {
          (**(code **)(*plVar8 + 0x200))(plVar8,*(undefined8 *)(*plVar8 + 0x208));
          bVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                            (this,_STR_SelectItem,lVar7);
          uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex((ulong)bVar2);
          if ((2 < (int)uVar3) ||
             (iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedCategoryIndex
                                ((ulong)uVar3), 2 < iVar4)) {
            plVar8 = *(long **)(this + 0x110) /*_nextButtonHolderItems*/;
            if (plVar8 == (long *)0x0) goto LAB_009f6ac4;
            (**(code **)(*plVar8 + 0x200))(plVar8,*(undefined8 *)(*plVar8 + 0x208));
          }
          if (*(long *)(this + 0x180) /*_categoryToggles*/ != 0) {
            System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                      (&uStack_88,*(long *)(this + 0x180) /*_categoryToggles*/,
                       _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Toggle__GetEnumerator__
                      );
            while( true ) {
              uVar5 = func_0x00d5c5e4(&uStack_88,
                                      _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__MoveNext__
                                     );
              lVar7 = lStack_70;
              if ((uVar5 & 1) == 0) {
                func_0x00d5c760(&uStack_88,
                                _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__Dispose__
                               );
                return;
              }
              uVar1 = (undefined4)uStack_78;
              lVar9 = func_0x00876b7c(
                                     _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0_TypeInfo
                                     );
              Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0___ctor
                        (lVar9,0);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              *(long *)(lVar9 + 0x18) = this;
              *(undefined4 *)(lVar9 + 0x10) = uVar1;
              if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              lVar7 = *(long *)(lVar7 + 0x110);
              uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
              UnityEngine_Events_UnityAction_bool____ctor
                        (uVar6,lVar9,
                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0__ShowItemPanel_b__0__
                         ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
              if (lVar7 == 0) break;
              UnityEngine_Events_UnityEvent_bool___AddListener
                        (lVar7,uVar6,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
            }
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
        }
LAB_009f6ac4:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      case 4:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HideFacePanel(this,method_00);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,3,lVar7);
        lVar7 = extraout_x1_07;
        if ((bRam0000000001ad7bab & 1) == 0) {
          func_0x00876ab4(0xf1f);
          bRam0000000001ad7bab = 1;
          lVar7 = extraout_x1_00;
        }
        Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPoseOptions(this,lVar7);
        plVar8 = *(long **)(this + 0x80) /*_posePanel*/;
        if (plVar8 == (long *)0x0) {
LAB_009f6bac:
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar7 = (**(code **)(*plVar8 + 0x200))(plVar8,*(undefined8 *)(*plVar8 + 0x208));
        iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex(lVar7);
        if (3 < iVar4) {
          plVar8 = *(long **)(this + 0x118) /*_nextButtonHolderPose*/;
          if (plVar8 == (long *)0x0) goto LAB_009f6bac;
          (**(code **)(*plVar8 + 0x200))(plVar8,*(undefined8 *)(*plVar8 + 0x208));
        }
        lVar7 = _STR_RotateCamera;
        lVar9 = _STR_RotateCamera;
        if ((bRam0000000001ad7bb1 & 1) == 0) {
          func_0x00876ab4(0xf20);
          bRam0000000001ad7bb1 = 1;
          lVar9 = extraout_x1_02;
        }
        bVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(lVar7,lVar9);
        if (bVar2) {
          return;
        }
        if (((*(long *)(this + 0x278) /*_tutorialLookup*/ != 0) &&
            (lVar7 = System_Collections_Generic_Dictionary_string__string___get_Item
                               (*(long *)(this + 0x278) /*_tutorialLookup*/,lVar7,
                                _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__get_Item__
                               ), lVar7 != 0)) && (*(long *)(lVar7 + 0x18) != 0)) {
          UnityEngine_Animator__SetBool(*(long *)(lVar7 + 0x18),*(undefined8 *)(lVar7 + 0x20),1,0);
          uVar6 = *(undefined8 *)(lVar7 + 0x28);
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar5 = UnityEngine_Object__op_Implicit(uVar6,0);
          if ((uVar5 & 1) == 0) {
            return;
          }
          plVar8 = *(long **)(lVar7 + 0x28);
          if (plVar8 != (long *)0x0) {
            (**(code **)(*plVar8 + 0x200))(plVar8,*(undefined8 *)(*plVar8 + 0x208));
            lVar7 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            if (lVar7 != 0) {
              Scoutible_Engine_Audio_SoundManager__PlayOneshot
                        (lVar7,_STR_AvatarBuilder_Audio_TutorialOpen,0,0);
              return;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      case 5:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HideEndingPanel(this,method_00);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,4,lVar7);
        lVar7 = UnityEngine_Camera__get_main(0);
        if ((lVar7 != 0) &&
           (plVar8 = (long *)UnityEngine_Component__GetComponent_object_
                                       (lVar7,
                                        _Method_UnityEngine_Component_GetComponent_ObliqueCamera___)
           , plVar8 != (long *)0x0)) {
          (**(code **)(*plVar8 + 0x180))
                    (*(undefined4 *)(this + 0x208) /*_obliquenessNonFace*/,*(undefined4 *)(this + 0x20c),plVar8,
                     *(undefined8 *)(*plVar8 + 0x188));
          lVar7 = extraout_x1_05;
          if ((bRam0000000001ad7bad & 1) == 0) {
            func_0x00876ab4(0xf1c);
            bRam0000000001ad7bad = 1;
            lVar7 = extraout_x1_01;
          }
          uStack_68 = 0;
          lStack_70 = 0;
          uStack_78 = 0;
          uStack_80 = 0;
          uStack_88 = 0;
          Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshFaceOptions(this,lVar7);
          lVar7 = UnityEngine_Camera__get_main(0);
          if (lVar7 != 0) {
            UnityEngine_Camera__set_fieldOfView(*(undefined4 *)(this + 0x1e0) /*_cameraFOVFace*/,lVar7,0);
            lVar7 = UnityEngine_Camera__get_main(0);
            if ((lVar7 != 0) &&
               (plVar8 = (long *)UnityEngine_Component__GetComponent_object_
                                           (lVar7,
                                            _Method_UnityEngine_Component_GetComponent_ObliqueCamera___
                                           ), plVar8 != (long *)0x0)) {
              (**(code **)(*plVar8 + 0x180))
                        (*(undefined4 *)(this + 0x210) /*_obliquenessFace*/,*(undefined4 *)(this + 0x214),plVar8,
                         *(undefined8 *)(*plVar8 + 0x188));
              plVar8 = *(long **)(this + 0x88) /*_facePanel*/;
              if (plVar8 != (long *)0x0) {
                lVar7 = (**(code **)(*plVar8 + 0x200))(plVar8,*(undefined8 *)(*plVar8 + 0x208));
                uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex(lVar7);
                if ((4 < (int)uVar3) ||
                   (iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedFaceCategory
                                      ((ulong)uVar3), 1 < iVar4)) {
                  plVar8 = *(long **)(this + 0x120) /*_nextButtonHolderFace*/;
                  if (plVar8 == (long *)0x0) goto LAB_009f6da4;
                  (**(code **)(*plVar8 + 0x200))(plVar8,*(undefined8 *)(*plVar8 + 0x208));
                }
                if (*(long *)(this + 0x188) /*_faceCategoryToggles*/ != 0) {
                  System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                            (&uStack_88,*(long *)(this + 0x188) /*_faceCategoryToggles*/,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_FaceCategory__Toggle__GetEnumerator__
                            );
                  while( true ) {
                    uVar5 = func_0x00d5c5e4(&uStack_88,
                                            _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__MoveNext__
                                           );
                    lVar7 = lStack_70;
                    if ((uVar5 & 1) == 0) {
                      func_0x00d5c760(&uStack_88,
                                      _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__Dispose__
                                     );
                      return;
                    }
                    uVar1 = (undefined4)uStack_78;
                    lVar9 = func_0x00876b7c(
                                           _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0_TypeInfo
                                           );
                    Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0___ctor
                              (lVar9,0);
                    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    *(long *)(lVar9 + 0x18) = this;
                    *(undefined4 *)(lVar9 + 0x10) = uVar1;
                    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    lVar7 = *(long *)(lVar7 + 0x110);
                    uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
                    UnityEngine_Events_UnityAction_bool____ctor
                              (uVar6,lVar9,
                               _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0__ShowFacePanel_b__0__
                               ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                    if (lVar7 == 0) break;
                    UnityEngine_Events_UnityEvent_bool___AddListener
                              (lVar7,uVar6,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__
                              );
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_00876b84();
                }
              }
            }
          }
LAB_009f6da4:
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        break;
      default:
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fb8cc  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonSectionNext_OnClick
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonSectionNext_OnClick (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonSectionNext_OnClick
               (long this,long method)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long method_00;
  long extraout_x1_05;
  long extraout_x1_06;
  long extraout_x1_07;
  long lVar9;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  
  lVar8 = this;
  if ((bRam0000000001ad7bde & 1) == 0) {
    lVar8 = func_0x00876ab4(0xede);
    bRam0000000001ad7bde = 1;
  }
  iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_currentStepIndex(lVar8);
  lVar8 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar8 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar8,_STR_click2,0,0);
    lVar8 = extraout_x1_03;
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecd);
      cRam0000000001ad723f = '\x01';
      lVar8 = extraout_x1_04;
    }
    lVar9 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar8 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar8);
    if (lVar9 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogEvent
                (lVar9,_STR_interact_ui,lVar8,_STR_button_next_phase,0,0);
      switch(iVar4) {
      case 0:
        plVar6 = *(long **)(this + 0x70) /*_introPanel*/;
        if (plVar6 != (long *)0x0) {
          (**(code **)(*plVar6 + 0x210))(plVar6,*(undefined8 *)(*plVar6 + 0x218));
          Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,1,lVar8);
          if ((bRam0000000001ad7ba8 & 1) == 0) {
            func_0x00876ab4(0xf1d);
            bRam0000000001ad7ba8 = 1;
          }
          plVar6 = *(long **)(this + 0x78) /*_genderPanel*/;
          if (plVar6 != (long *)0x0) {
            (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
            if (*(long *)(this + 0x170) /*_buttonFemale*/ != 0) {
              lVar8 = *(long *)(*(long *)(this + 0x170) /*_buttonFemale*/ + 0xf8);
              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
              UnityEngine_Events_UnityAction___ctor
                        (uVar7,this,
                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonFemale_OnClick__
                         ,0);
              if (lVar8 != 0) {
                UnityEngine_Events_UnityEvent__AddListener(lVar8,uVar7,0);
                if (*(long *)(this + 0x178) /*_buttonMale*/ != 0) {
                  lVar8 = *(long *)(*(long *)(this + 0x178) /*_buttonMale*/ + 0xf8);
                  uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                  UnityEngine_Events_UnityAction___ctor
                            (uVar7,this,
                             _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonMale_OnClick__
                             ,0);
                  if (lVar8 != 0) goto code_r0x00ea756c;
                }
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        break;
      case 1:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGenderPanel(this,method_00);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,2,lVar8);
        lVar9 = extraout_x1_06;
        if ((bRam0000000001ad7ba9 & 1) == 0) {
          func_0x00876ab4(0xf1e);
          bRam0000000001ad7ba9 = 1;
          lVar9 = extraout_x1;
        }
        uStack_68 = 0;
        lStack_70 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_88 = 0;
        Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshItemOptions(this,lVar9);
        plVar6 = *(long **)(this + 0x90) /*_itemPanel*/;
        if (plVar6 != (long *)0x0) {
          (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
          bVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                            (this,_STR_SelectItem,lVar8);
          uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex((ulong)bVar2);
          if ((2 < (int)uVar3) ||
             (iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedCategoryIndex
                                ((ulong)uVar3), 2 < iVar4)) {
            plVar6 = *(long **)(this + 0x110) /*_nextButtonHolderItems*/;
            if (plVar6 == (long *)0x0) goto LAB_009f6ac4;
            (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
          }
          if (*(long *)(this + 0x180) /*_categoryToggles*/ != 0) {
            System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                      (&uStack_88,*(long *)(this + 0x180) /*_categoryToggles*/,
                       _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Toggle__GetEnumerator__
                      );
            while( true ) {
              uVar5 = func_0x00d5c5e4(&uStack_88,
                                      _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__MoveNext__
                                     );
              lVar8 = lStack_70;
              if ((uVar5 & 1) == 0) {
                func_0x00d5c760(&uStack_88,
                                _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__Dispose__
                               );
                return;
              }
              uVar1 = (undefined4)uStack_78;
              lVar9 = func_0x00876b7c(
                                     _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0_TypeInfo
                                     );
              Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0___ctor
                        (lVar9,0);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              *(long *)(lVar9 + 0x18) = this;
              *(undefined4 *)(lVar9 + 0x10) = uVar1;
              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              lVar8 = *(long *)(lVar8 + 0x110);
              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
              UnityEngine_Events_UnityAction_bool____ctor
                        (uVar7,lVar9,
                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0__ShowItemPanel_b__0__
                         ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
              if (lVar8 == 0) break;
              UnityEngine_Events_UnityEvent_bool___AddListener
                        (lVar8,uVar7,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
            }
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
        }
LAB_009f6ac4:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      case 2:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HideItemPanel(this,method_00);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,3,lVar8);
        lVar8 = extraout_x1_05;
        if ((bRam0000000001ad7bab & 1) == 0) {
          func_0x00876ab4(0xf1f);
          bRam0000000001ad7bab = 1;
          lVar8 = extraout_x1_00;
        }
        Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPoseOptions(this,lVar8);
        plVar6 = *(long **)(this + 0x80) /*_posePanel*/;
        if (plVar6 == (long *)0x0) {
LAB_009f6bac:
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar8 = (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
        iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex(lVar8);
        if (3 < iVar4) {
          plVar6 = *(long **)(this + 0x118) /*_nextButtonHolderPose*/;
          if (plVar6 == (long *)0x0) goto LAB_009f6bac;
          (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
        }
        lVar8 = _STR_RotateCamera;
        lVar9 = _STR_RotateCamera;
        if ((bRam0000000001ad7bb1 & 1) == 0) {
          func_0x00876ab4(0xf20);
          bRam0000000001ad7bb1 = 1;
          lVar9 = extraout_x1_02;
        }
        bVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(lVar8,lVar9);
        if (!bVar2) {
          if (((*(long *)(this + 0x278) /*_tutorialLookup*/ != 0) &&
              (lVar8 = System_Collections_Generic_Dictionary_string__string___get_Item
                                 (*(long *)(this + 0x278) /*_tutorialLookup*/,lVar8,
                                  _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__get_Item__
                                 ), lVar8 != 0)) && (*(long *)(lVar8 + 0x18) != 0)) {
            UnityEngine_Animator__SetBool(*(long *)(lVar8 + 0x18),*(undefined8 *)(lVar8 + 0x20),1,0)
            ;
            uVar7 = *(undefined8 *)(lVar8 + 0x28);
            if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            uVar5 = UnityEngine_Object__op_Implicit(uVar7,0);
            if ((uVar5 & 1) == 0) {
              return;
            }
            plVar6 = *(long **)(lVar8 + 0x28);
            if (plVar6 != (long *)0x0) {
              (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
              lVar8 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
              if (lVar8 != 0) {
                Scoutible_Engine_Audio_SoundManager__PlayOneshot
                          (lVar8,_STR_AvatarBuilder_Audio_TutorialOpen,0,0);
                return;
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        return;
      case 3:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HidePosePanel(this,method_00);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,4,lVar8);
        lVar8 = extraout_x1_07;
        if ((bRam0000000001ad7bad & 1) == 0) {
          func_0x00876ab4(0xf1c);
          bRam0000000001ad7bad = 1;
          lVar8 = extraout_x1_01;
        }
        uStack_68 = 0;
        lStack_70 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_88 = 0;
        Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshFaceOptions(this,lVar8);
        lVar8 = UnityEngine_Camera__get_main(0);
        if (lVar8 != 0) {
          UnityEngine_Camera__set_fieldOfView(*(undefined4 *)(this + 0x1e0) /*_cameraFOVFace*/,lVar8,0);
          lVar8 = UnityEngine_Camera__get_main(0);
          if ((lVar8 != 0) &&
             (plVar6 = (long *)UnityEngine_Component__GetComponent_object_
                                         (lVar8,
                                          _Method_UnityEngine_Component_GetComponent_ObliqueCamera___
                                         ), plVar6 != (long *)0x0)) {
            (**(code **)(*plVar6 + 0x180))
                      (*(undefined4 *)(this + 0x210) /*_obliquenessFace*/,*(undefined4 *)(this + 0x214),plVar6,
                       *(undefined8 *)(*plVar6 + 0x188));
            plVar6 = *(long **)(this + 0x88) /*_facePanel*/;
            if (plVar6 != (long *)0x0) {
              lVar8 = (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
              uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex(lVar8);
              if ((4 < (int)uVar3) ||
                 (iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedFaceCategory
                                    ((ulong)uVar3), 1 < iVar4)) {
                plVar6 = *(long **)(this + 0x120) /*_nextButtonHolderFace*/;
                if (plVar6 == (long *)0x0) goto LAB_009f6da4;
                (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
              }
              if (*(long *)(this + 0x188) /*_faceCategoryToggles*/ != 0) {
                System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                          (&uStack_88,*(long *)(this + 0x188) /*_faceCategoryToggles*/,
                           _Method_System_Collections_Generic_Dictionary_AvatarContent_FaceCategory__Toggle__GetEnumerator__
                          );
                while( true ) {
                  uVar5 = func_0x00d5c5e4(&uStack_88,
                                          _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__MoveNext__
                                         );
                  lVar8 = lStack_70;
                  if ((uVar5 & 1) == 0) {
                    func_0x00d5c760(&uStack_88,
                                    _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__Dispose__
                                   );
                    return;
                  }
                  uVar1 = (undefined4)uStack_78;
                  lVar9 = func_0x00876b7c(
                                         _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0_TypeInfo
                                         );
                  Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0___ctor
                            (lVar9,0);
                  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  }
                  *(long *)(lVar9 + 0x18) = this;
                  *(undefined4 *)(lVar9 + 0x10) = uVar1;
                  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  }
                  lVar8 = *(long *)(lVar8 + 0x110);
                  uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
                  UnityEngine_Events_UnityAction_bool____ctor
                            (uVar7,lVar9,
                             _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0__ShowFacePanel_b__0__
                             ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                  if (lVar8 == 0) break;
                  UnityEngine_Events_UnityEvent_bool___AddListener
                            (lVar8,uVar7,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                }
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
            }
          }
        }
LAB_009f6da4:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      case 4:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HideFacePanel(this,method_00);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,5,lVar8);
        if ((bRam0000000001ad7baf & 1) == 0) {
          func_0x00876ab4(0xf1b);
          bRam0000000001ad7baf = 1;
        }
        plVar6 = *(long **)(this + 0x98) /*_endingPanel*/;
        if (plVar6 != (long *)0x0) {
          (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
          if (*(long *)(this + 0xe8) /*_buttonComplete*/ != 0) {
            lVar8 = *(long *)(*(long *)(this + 0xe8) /*_buttonComplete*/ + 0xf8);
            uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
            UnityEngine_Events_UnityAction___ctor
                      (uVar7,this,
                       _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonComplete_OnClick__
                       ,0);
            if (lVar8 != 0) {
code_r0x00ea756c:
              uVar7 = UnityEngine_Events_UnityEvent__GetDelegate(uVar7,uVar7,0);
              lVar8 = *(long *)(lVar8 + 0x10);
              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              if ((bRam0000000001adb098 & 1) == 0) {
                func_0x00876ab4(0x292e);
                bRam0000000001adb098 = 1;
              }
              if (*(long *)(lVar8 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              System_Collections_Generic_List_PersistentQueueOperation___Add
                        (*(long *)(lVar8 + 0x18),uVar7,
                         _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
              *(undefined1 *)(lVar8 + 0x28) = 1;
              return;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      default:
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fbaac  Scoutible.Game.AvatarBuilder.ClothingSelectController$$OnGenderButtonSelected
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__OnGenderButtonSelected (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, System_String_o* interactionID, int32_t gender, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__OnGenderButtonSelected
               (long this,long interactionID,int gender,long method)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long method_00;
  long extraout_x1_05;
  long extraout_x1_06;
  long extraout_x1_07;
  long extraout_x1_08;
  long method_01;
  long extraout_x1_09;
  long extraout_x1_10;
  long method_02;
  long __this_00;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  
  lVar8 = interactionID;
  if ((bRam0000000001ad7bdf & 1) == 0) {
    func_0x00876ab4(0xeff);
    bRam0000000001ad7bdf = 1;
    lVar8 = extraout_x1_08;
  }
  *(int *)(this + 0x260) /*_selectedGender*/ = gender;
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshAvatar(this,lVar8);
  Scoutible_Game_AvatarBuilder_AvatarProgress__set_selectedGender(gender,method_01);
  lVar8 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar8 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar8,_STR_click2,0,0);
    if (*(long *)(this + 0x60) /*_rotationIndicator*/ != 0) {
      lVar8 = 0;
      UnityEngine_GameObject__SetActive(*(long *)(this + 0x60) /*_rotationIndicator*/,1);
      *(undefined1 *)(this + 0x1f8) /*_rotatingEnabled*/ = 1;
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecd);
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        Scoutible_Game_Common_Net_EventLogger__StartTransaction
                  (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                  (this,interactionID,lVar8);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogGenderSelection
                  (this,gender,lVar8);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogAllItemSelections
                  (this,gender,lVar8);
        lVar8 = extraout_x1_09;
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecd);
          cRam0000000001ad723f = '\x01';
          lVar8 = extraout_x1_10;
        }
        __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar8 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar8);
        lVar9 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON
                          (lVar8,0.0,0.0,method_02);
        if (__this_00 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (__this_00,_STR_camera_angle,lVar8,lVar9,0,0);
          if (cRam0000000001ad723f == '\0') {
            func_0x00876ab4(0x1ecd);
            cRam0000000001ad723f = '\x01';
          }
          if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
            Scoutible_Game_Common_Net_EventLogger__EndTransaction
                      (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
            if (*(long *)(this + 0x68) /*_avatarPlaceholder*/ != 0) {
              UnityEngine_GameObject__SetActive(*(long *)(this + 0x68) /*_avatarPlaceholder*/,0,0);
              UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_ResetAngleRoutine,0);
              UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_ResetAngleRoutine,0);
              lVar8 = this;
              if ((bRam0000000001ad7bde & 1) == 0) {
                lVar8 = func_0x00876ab4(0xede);
                bRam0000000001ad7bde = 1;
              }
              iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_currentStepIndex(lVar8);
              lVar8 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
              if (lVar8 != 0) {
                Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar8,_STR_click2,0,0);
                lVar8 = extraout_x1_03;
                if (cRam0000000001ad723f == '\0') {
                  func_0x00876ab4(0x1ecd);
                  cRam0000000001ad723f = '\x01';
                  lVar8 = extraout_x1_04;
                }
                lVar9 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
                lVar8 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName
                                  (this,lVar8);
                if (lVar9 != 0) {
                  Scoutible_Game_Common_Net_EventLogger__LogEvent
                            (lVar9,_STR_interact_ui,lVar8,_STR_button_next_phase,0,0);
                  switch(iVar4) {
                  case 0:
                    plVar6 = *(long **)(this + 0x70) /*_introPanel*/;
                    if (plVar6 != (long *)0x0) {
                      (**(code **)(*plVar6 + 0x210))(plVar6,*(undefined8 *)(*plVar6 + 0x218));
                      Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                                (this,1,lVar8);
                      if ((bRam0000000001ad7ba8 & 1) == 0) {
                        func_0x00876ab4(0xf1d);
                        bRam0000000001ad7ba8 = 1;
                      }
                      plVar6 = *(long **)(this + 0x78) /*_genderPanel*/;
                      if (plVar6 != (long *)0x0) {
                        (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                        if (*(long *)(this + 0x170) /*_buttonFemale*/ != 0) {
                          lVar8 = *(long *)(*(long *)(this + 0x170) /*_buttonFemale*/ + 0xf8);
                          uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                          UnityEngine_Events_UnityAction___ctor
                                    (uVar7,this,
                                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonFemale_OnClick__
                                     ,0);
                          if (lVar8 != 0) {
                            UnityEngine_Events_UnityEvent__AddListener(lVar8,uVar7,0);
                            if (*(long *)(this + 0x178) /*_buttonMale*/ != 0) {
                              lVar8 = *(long *)(*(long *)(this + 0x178) /*_buttonMale*/ + 0xf8);
                              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                              UnityEngine_Events_UnityAction___ctor
                                        (uVar7,this,
                                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonMale_OnClick__
                                         ,0);
                              if (lVar8 != 0) goto code_r0x00ea756c;
                            }
                          }
                        }
                      }
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    break;
                  case 1:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGenderPanel
                              (this,method_00);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                              (this,2,lVar8);
                    lVar9 = extraout_x1_06;
                    if ((bRam0000000001ad7ba9 & 1) == 0) {
                      func_0x00876ab4(0xf1e);
                      bRam0000000001ad7ba9 = 1;
                      lVar9 = extraout_x1;
                    }
                    uStack_68 = 0;
                    lStack_70 = 0;
                    uStack_78 = 0;
                    uStack_80 = 0;
                    uStack_88 = 0;
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshItemOptions
                              (this,lVar9);
                    plVar6 = *(long **)(this + 0x90) /*_itemPanel*/;
                    if (plVar6 != (long *)0x0) {
                      (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                      bVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                                        (this,_STR_SelectItem,lVar8);
                      uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex
                                        ((ulong)bVar2);
                      if ((2 < (int)uVar3) ||
                         (iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedCategoryIndex
                                            ((ulong)uVar3), 2 < iVar4)) {
                        plVar6 = *(long **)(this + 0x110) /*_nextButtonHolderItems*/;
                        if (plVar6 == (long *)0x0) goto LAB_009f6ac4;
                        (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                      }
                      if (*(long *)(this + 0x180) /*_categoryToggles*/ != 0) {
                        System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                                  (&uStack_88,*(long *)(this + 0x180) /*_categoryToggles*/,
                                   _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Toggle__GetEnumerator__
                                  );
                        while( true ) {
                          uVar5 = func_0x00d5c5e4(&uStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__MoveNext__
                                                 );
                          lVar8 = lStack_70;
                          if ((uVar5 & 1) == 0) {
                            func_0x00d5c760(&uStack_88,
                                            _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__Dispose__
                                           );
                            return;
                          }
                          uVar1 = (undefined4)uStack_78;
                          lVar9 = func_0x00876b7c(
                                                 _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0_TypeInfo
                                                 );
                          Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0___ctor
                                    (lVar9,0);
                          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          *(long *)(lVar9 + 0x18) = this;
                          *(undefined4 *)(lVar9 + 0x10) = uVar1;
                          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          lVar8 = *(long *)(lVar8 + 0x110);
                          uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
                          UnityEngine_Events_UnityAction_bool____ctor
                                    (uVar7,lVar9,
                                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0__ShowItemPanel_b__0__
                                     ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                          if (lVar8 == 0) break;
                          UnityEngine_Events_UnityEvent_bool___AddListener
                                    (lVar8,uVar7,
                                     _Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                        }
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                    }
LAB_009f6ac4:
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  case 2:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideItemPanel
                              (this,method_00);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                              (this,3,lVar8);
                    lVar8 = extraout_x1_05;
                    if ((bRam0000000001ad7bab & 1) == 0) {
                      func_0x00876ab4(0xf1f);
                      bRam0000000001ad7bab = 1;
                      lVar8 = extraout_x1_00;
                    }
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPoseOptions
                              (this,lVar8);
                    plVar6 = *(long **)(this + 0x80) /*_posePanel*/;
                    if (plVar6 == (long *)0x0) {
LAB_009f6bac:
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    lVar8 = (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                    iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex(lVar8)
                    ;
                    if (3 < iVar4) {
                      plVar6 = *(long **)(this + 0x118) /*_nextButtonHolderPose*/;
                      if (plVar6 == (long *)0x0) goto LAB_009f6bac;
                      (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                    }
                    lVar8 = _STR_RotateCamera;
                    lVar9 = _STR_RotateCamera;
                    if ((bRam0000000001ad7bb1 & 1) == 0) {
                      func_0x00876ab4(0xf20);
                      bRam0000000001ad7bb1 = 1;
                      lVar9 = extraout_x1_02;
                    }
                    bVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(lVar8,lVar9)
                    ;
                    if (bVar2) {
                      return;
                    }
                    if (((*(long *)(this + 0x278) /*_tutorialLookup*/ != 0) &&
                        (lVar8 = System_Collections_Generic_Dictionary_string__string___get_Item
                                           (*(long *)(this + 0x278) /*_tutorialLookup*/,lVar8,
                                            _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__get_Item__
                                           ), lVar8 != 0)) && (*(long *)(lVar8 + 0x18) != 0)) {
                      UnityEngine_Animator__SetBool
                                (*(long *)(lVar8 + 0x18),*(undefined8 *)(lVar8 + 0x20),1,0);
                      uVar7 = *(undefined8 *)(lVar8 + 0x28);
                      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                        func_0x00876b60();
                      }
                      uVar5 = UnityEngine_Object__op_Implicit(uVar7,0);
                      if ((uVar5 & 1) == 0) {
                        return;
                      }
                      plVar6 = *(long **)(lVar8 + 0x28);
                      if (plVar6 != (long *)0x0) {
                        (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                        lVar8 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                        if (lVar8 != 0) {
                          Scoutible_Engine_Audio_SoundManager__PlayOneshot
                                    (lVar8,_STR_AvatarBuilder_Audio_TutorialOpen,0,0);
                          return;
                        }
                      }
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  case 3:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HidePosePanel
                              (this,method_00);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                              (this,4,lVar8);
                    lVar8 = extraout_x1_07;
                    if ((bRam0000000001ad7bad & 1) == 0) {
                      func_0x00876ab4(0xf1c);
                      bRam0000000001ad7bad = 1;
                      lVar8 = extraout_x1_01;
                    }
                    uStack_68 = 0;
                    lStack_70 = 0;
                    uStack_78 = 0;
                    uStack_80 = 0;
                    uStack_88 = 0;
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshFaceOptions
                              (this,lVar8);
                    lVar8 = UnityEngine_Camera__get_main(0);
                    if (lVar8 != 0) {
                      UnityEngine_Camera__set_fieldOfView(*(undefined4 *)(this + 0x1e0) /*_cameraFOVFace*/,lVar8,0);
                      lVar8 = UnityEngine_Camera__get_main(0);
                      if ((lVar8 != 0) &&
                         (plVar6 = (long *)UnityEngine_Component__GetComponent_object_
                                                     (lVar8,
                                                  _Method_UnityEngine_Component_GetComponent_ObliqueCamera___
                                                  ), plVar6 != (long *)0x0)) {
                        (**(code **)(*plVar6 + 0x180))
                                  (*(undefined4 *)(this + 0x210) /*_obliquenessFace*/,*(undefined4 *)(this + 0x214),
                                   plVar6,*(undefined8 *)(*plVar6 + 0x188));
                        plVar6 = *(long **)(this + 0x88) /*_facePanel*/;
                        if (plVar6 != (long *)0x0) {
                          lVar8 = (**(code **)(*plVar6 + 0x200))
                                            (plVar6,*(undefined8 *)(*plVar6 + 0x208));
                          uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex
                                            (lVar8);
                          if ((4 < (int)uVar3) ||
                             (iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedFaceCategory
                                                ((ulong)uVar3), 1 < iVar4)) {
                            plVar6 = *(long **)(this + 0x120) /*_nextButtonHolderFace*/;
                            if (plVar6 == (long *)0x0) goto LAB_009f6da4;
                            (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                          }
                          if (*(long *)(this + 0x188) /*_faceCategoryToggles*/ != 0) {
                            System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                                      (&uStack_88,*(long *)(this + 0x188) /*_faceCategoryToggles*/,
                                       _Method_System_Collections_Generic_Dictionary_AvatarContent_FaceCategory__Toggle__GetEnumerator__
                                      );
                            while( true ) {
                              uVar5 = func_0x00d5c5e4(&uStack_88,
                                                                                                            
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__MoveNext__
                                                  );
                              lVar8 = lStack_70;
                              if ((uVar5 & 1) == 0) {
                                func_0x00d5c760(&uStack_88,
                                                _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__Dispose__
                                               );
                                return;
                              }
                              uVar1 = (undefined4)uStack_78;
                              lVar9 = func_0x00876b7c(
                                                  _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0_TypeInfo
                                                  );
                              Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0___ctor
                                        (lVar9,0);
                              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_00876b84();
                              }
                              *(long *)(lVar9 + 0x18) = this;
                              *(undefined4 *)(lVar9 + 0x10) = uVar1;
                              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_00876b84();
                              }
                              lVar8 = *(long *)(lVar8 + 0x110);
                              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo
                                                     );
                              UnityEngine_Events_UnityAction_bool____ctor
                                        (uVar7,lVar9,
                                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0__ShowFacePanel_b__0__
                                         ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                              if (lVar8 == 0) break;
                              UnityEngine_Events_UnityEvent_bool___AddListener
                                        (lVar8,uVar7,
                                         _Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                            }
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                        }
                      }
                    }
LAB_009f6da4:
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  case 4:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideFacePanel
                              (this,method_00);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                              (this,5,lVar8);
                    if ((bRam0000000001ad7baf & 1) == 0) {
                      func_0x00876ab4(0xf1b);
                      bRam0000000001ad7baf = 1;
                    }
                    plVar6 = *(long **)(this + 0x98) /*_endingPanel*/;
                    if (plVar6 != (long *)0x0) {
                      (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                      if (*(long *)(this + 0xe8) /*_buttonComplete*/ != 0) {
                        lVar8 = *(long *)(*(long *)(this + 0xe8) /*_buttonComplete*/ + 0xf8);
                        uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                        UnityEngine_Events_UnityAction___ctor
                                  (uVar7,this,
                                   _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonComplete_OnClick__
                                   ,0);
                        if (lVar8 != 0) {
code_r0x00ea756c:
                          uVar7 = UnityEngine_Events_UnityEvent__GetDelegate(uVar7,uVar7,0);
                          lVar8 = *(long *)(lVar8 + 0x10);
                          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          if ((bRam0000000001adb098 & 1) == 0) {
                            func_0x00876ab4(0x292e);
                            bRam0000000001adb098 = 1;
                          }
                          if (*(long *)(lVar8 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          System_Collections_Generic_List_PersistentQueueOperation___Add
                                    (*(long *)(lVar8 + 0x18),uVar7,
                                     _Method_System_Collections_Generic_List_BaseInvokableCall__Add__
                                    );
                          *(undefined1 *)(lVar8 + 0x28) = 1;
                          return;
                        }
                      }
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  default:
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fbca4  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonMale_OnClick
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonMale_OnClick (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonMale_OnClick
               (long this,long method)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long method_00;
  long extraout_x1_05;
  long extraout_x1_06;
  long extraout_x1_07;
  long extraout_x1_08;
  long method_01;
  long extraout_x1_09;
  long extraout_x1_10;
  long method_02;
  long __this_00;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  
  if ((bRam0000000001ad7be0 & 1) == 0) {
    func_0x00876ab4(0xedc);
    bRam0000000001ad7be0 = 1;
  }
  lVar9 = _STR_gender_male;
  lVar8 = _STR_gender_male;
  if ((bRam0000000001ad7bdf & 1) == 0) {
    func_0x00876ab4(0xeff);
    bRam0000000001ad7bdf = 1;
    lVar8 = extraout_x1_08;
  }
  *(undefined4 *)(this + 0x260) /*_selectedGender*/ = 2;
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshAvatar(this,lVar8);
  Scoutible_Game_AvatarBuilder_AvatarProgress__set_selectedGender(2,method_01);
  lVar8 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar8 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar8,_STR_click2,0,0);
    if (*(long *)(this + 0x60) /*_rotationIndicator*/ != 0) {
      lVar8 = 0;
      UnityEngine_GameObject__SetActive(*(long *)(this + 0x60) /*_rotationIndicator*/,1);
      *(undefined1 *)(this + 0x1f8) /*_rotatingEnabled*/ = 1;
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecd);
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        Scoutible_Game_Common_Net_EventLogger__StartTransaction
                  (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction(this,lVar9,lVar8);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogGenderSelection(this,2,lVar8);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogAllItemSelections(this,2,lVar8);
        lVar9 = extraout_x1_09;
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecd);
          cRam0000000001ad723f = '\x01';
          lVar9 = extraout_x1_10;
        }
        __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar9 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar9);
        lVar8 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON
                          (lVar9,0.0,0.0,method_02);
        if (__this_00 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (__this_00,_STR_camera_angle,lVar9,lVar8,0,0);
          if (cRam0000000001ad723f == '\0') {
            func_0x00876ab4(0x1ecd);
            cRam0000000001ad723f = '\x01';
          }
          if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
            Scoutible_Game_Common_Net_EventLogger__EndTransaction
                      (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
            if (*(long *)(this + 0x68) /*_avatarPlaceholder*/ != 0) {
              UnityEngine_GameObject__SetActive(*(long *)(this + 0x68) /*_avatarPlaceholder*/,0,0);
              UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_ResetAngleRoutine,0);
              UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_ResetAngleRoutine,0);
              lVar9 = this;
              if ((bRam0000000001ad7bde & 1) == 0) {
                lVar9 = func_0x00876ab4(0xede);
                bRam0000000001ad7bde = 1;
              }
              iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_currentStepIndex(lVar9);
              lVar9 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
              if (lVar9 != 0) {
                Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar9,_STR_click2,0,0);
                lVar9 = extraout_x1_03;
                if (cRam0000000001ad723f == '\0') {
                  func_0x00876ab4(0x1ecd);
                  cRam0000000001ad723f = '\x01';
                  lVar9 = extraout_x1_04;
                }
                lVar8 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
                lVar9 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName
                                  (this,lVar9);
                if (lVar8 != 0) {
                  Scoutible_Game_Common_Net_EventLogger__LogEvent
                            (lVar8,_STR_interact_ui,lVar9,_STR_button_next_phase,0,0);
                  switch(iVar4) {
                  case 0:
                    plVar6 = *(long **)(this + 0x70) /*_introPanel*/;
                    if (plVar6 != (long *)0x0) {
                      (**(code **)(*plVar6 + 0x210))(plVar6,*(undefined8 *)(*plVar6 + 0x218));
                      Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                                (this,1,lVar9);
                      if ((bRam0000000001ad7ba8 & 1) == 0) {
                        func_0x00876ab4(0xf1d);
                        bRam0000000001ad7ba8 = 1;
                      }
                      plVar6 = *(long **)(this + 0x78) /*_genderPanel*/;
                      if (plVar6 != (long *)0x0) {
                        (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                        if (*(long *)(this + 0x170) /*_buttonFemale*/ != 0) {
                          lVar9 = *(long *)(*(long *)(this + 0x170) /*_buttonFemale*/ + 0xf8);
                          uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                          UnityEngine_Events_UnityAction___ctor
                                    (uVar7,this,
                                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonFemale_OnClick__
                                     ,0);
                          if (lVar9 != 0) {
                            UnityEngine_Events_UnityEvent__AddListener(lVar9,uVar7,0);
                            if (*(long *)(this + 0x178) /*_buttonMale*/ != 0) {
                              lVar9 = *(long *)(*(long *)(this + 0x178) /*_buttonMale*/ + 0xf8);
                              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                              UnityEngine_Events_UnityAction___ctor
                                        (uVar7,this,
                                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonMale_OnClick__
                                         ,0);
                              if (lVar9 != 0) goto code_r0x00ea756c;
                            }
                          }
                        }
                      }
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    break;
                  case 1:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGenderPanel
                              (this,method_00);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                              (this,2,lVar9);
                    lVar8 = extraout_x1_06;
                    if ((bRam0000000001ad7ba9 & 1) == 0) {
                      func_0x00876ab4(0xf1e);
                      bRam0000000001ad7ba9 = 1;
                      lVar8 = extraout_x1;
                    }
                    uStack_68 = 0;
                    lStack_70 = 0;
                    uStack_78 = 0;
                    uStack_80 = 0;
                    uStack_88 = 0;
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshItemOptions
                              (this,lVar8);
                    plVar6 = *(long **)(this + 0x90) /*_itemPanel*/;
                    if (plVar6 != (long *)0x0) {
                      (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                      bVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                                        (this,_STR_SelectItem,lVar9);
                      uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex
                                        ((ulong)bVar2);
                      if ((2 < (int)uVar3) ||
                         (iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedCategoryIndex
                                            ((ulong)uVar3), 2 < iVar4)) {
                        plVar6 = *(long **)(this + 0x110) /*_nextButtonHolderItems*/;
                        if (plVar6 == (long *)0x0) goto LAB_009f6ac4;
                        (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                      }
                      if (*(long *)(this + 0x180) /*_categoryToggles*/ != 0) {
                        System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                                  (&uStack_88,*(long *)(this + 0x180) /*_categoryToggles*/,
                                   _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Toggle__GetEnumerator__
                                  );
                        while( true ) {
                          uVar5 = func_0x00d5c5e4(&uStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__MoveNext__
                                                 );
                          lVar9 = lStack_70;
                          if ((uVar5 & 1) == 0) {
                            func_0x00d5c760(&uStack_88,
                                            _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__Dispose__
                                           );
                            return;
                          }
                          uVar1 = (undefined4)uStack_78;
                          lVar8 = func_0x00876b7c(
                                                 _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0_TypeInfo
                                                 );
                          Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0___ctor
                                    (lVar8,0);
                          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          *(long *)(lVar8 + 0x18) = this;
                          *(undefined4 *)(lVar8 + 0x10) = uVar1;
                          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          lVar9 = *(long *)(lVar9 + 0x110);
                          uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
                          UnityEngine_Events_UnityAction_bool____ctor
                                    (uVar7,lVar8,
                                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0__ShowItemPanel_b__0__
                                     ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                          if (lVar9 == 0) break;
                          UnityEngine_Events_UnityEvent_bool___AddListener
                                    (lVar9,uVar7,
                                     _Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                        }
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                    }
LAB_009f6ac4:
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  case 2:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideItemPanel
                              (this,method_00);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                              (this,3,lVar9);
                    lVar9 = extraout_x1_05;
                    if ((bRam0000000001ad7bab & 1) == 0) {
                      func_0x00876ab4(0xf1f);
                      bRam0000000001ad7bab = 1;
                      lVar9 = extraout_x1_00;
                    }
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPoseOptions
                              (this,lVar9);
                    plVar6 = *(long **)(this + 0x80) /*_posePanel*/;
                    if (plVar6 == (long *)0x0) {
LAB_009f6bac:
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    lVar9 = (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                    iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex(lVar9)
                    ;
                    if (3 < iVar4) {
                      plVar6 = *(long **)(this + 0x118) /*_nextButtonHolderPose*/;
                      if (plVar6 == (long *)0x0) goto LAB_009f6bac;
                      (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                    }
                    lVar9 = _STR_RotateCamera;
                    lVar8 = _STR_RotateCamera;
                    if ((bRam0000000001ad7bb1 & 1) == 0) {
                      func_0x00876ab4(0xf20);
                      bRam0000000001ad7bb1 = 1;
                      lVar8 = extraout_x1_02;
                    }
                    bVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(lVar9,lVar8)
                    ;
                    if (bVar2) {
                      return;
                    }
                    if (((*(long *)(this + 0x278) /*_tutorialLookup*/ != 0) &&
                        (lVar9 = System_Collections_Generic_Dictionary_string__string___get_Item
                                           (*(long *)(this + 0x278) /*_tutorialLookup*/,lVar9,
                                            _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__get_Item__
                                           ), lVar9 != 0)) && (*(long *)(lVar9 + 0x18) != 0)) {
                      UnityEngine_Animator__SetBool
                                (*(long *)(lVar9 + 0x18),*(undefined8 *)(lVar9 + 0x20),1,0);
                      uVar7 = *(undefined8 *)(lVar9 + 0x28);
                      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                        func_0x00876b60();
                      }
                      uVar5 = UnityEngine_Object__op_Implicit(uVar7,0);
                      if ((uVar5 & 1) == 0) {
                        return;
                      }
                      plVar6 = *(long **)(lVar9 + 0x28);
                      if (plVar6 != (long *)0x0) {
                        (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                        lVar9 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                        if (lVar9 != 0) {
                          Scoutible_Engine_Audio_SoundManager__PlayOneshot
                                    (lVar9,_STR_AvatarBuilder_Audio_TutorialOpen,0,0);
                          return;
                        }
                      }
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  case 3:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HidePosePanel
                              (this,method_00);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                              (this,4,lVar9);
                    lVar9 = extraout_x1_07;
                    if ((bRam0000000001ad7bad & 1) == 0) {
                      func_0x00876ab4(0xf1c);
                      bRam0000000001ad7bad = 1;
                      lVar9 = extraout_x1_01;
                    }
                    uStack_68 = 0;
                    lStack_70 = 0;
                    uStack_78 = 0;
                    uStack_80 = 0;
                    uStack_88 = 0;
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshFaceOptions
                              (this,lVar9);
                    lVar9 = UnityEngine_Camera__get_main(0);
                    if (lVar9 != 0) {
                      UnityEngine_Camera__set_fieldOfView(*(undefined4 *)(this + 0x1e0) /*_cameraFOVFace*/,lVar9,0);
                      lVar9 = UnityEngine_Camera__get_main(0);
                      if ((lVar9 != 0) &&
                         (plVar6 = (long *)UnityEngine_Component__GetComponent_object_
                                                     (lVar9,
                                                  _Method_UnityEngine_Component_GetComponent_ObliqueCamera___
                                                  ), plVar6 != (long *)0x0)) {
                        (**(code **)(*plVar6 + 0x180))
                                  (*(undefined4 *)(this + 0x210) /*_obliquenessFace*/,*(undefined4 *)(this + 0x214),
                                   plVar6,*(undefined8 *)(*plVar6 + 0x188));
                        plVar6 = *(long **)(this + 0x88) /*_facePanel*/;
                        if (plVar6 != (long *)0x0) {
                          lVar9 = (**(code **)(*plVar6 + 0x200))
                                            (plVar6,*(undefined8 *)(*plVar6 + 0x208));
                          uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex
                                            (lVar9);
                          if ((4 < (int)uVar3) ||
                             (iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedFaceCategory
                                                ((ulong)uVar3), 1 < iVar4)) {
                            plVar6 = *(long **)(this + 0x120) /*_nextButtonHolderFace*/;
                            if (plVar6 == (long *)0x0) goto LAB_009f6da4;
                            (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                          }
                          if (*(long *)(this + 0x188) /*_faceCategoryToggles*/ != 0) {
                            System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                                      (&uStack_88,*(long *)(this + 0x188) /*_faceCategoryToggles*/,
                                       _Method_System_Collections_Generic_Dictionary_AvatarContent_FaceCategory__Toggle__GetEnumerator__
                                      );
                            while( true ) {
                              uVar5 = func_0x00d5c5e4(&uStack_88,
                                                                                                            
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__MoveNext__
                                                  );
                              lVar9 = lStack_70;
                              if ((uVar5 & 1) == 0) {
                                func_0x00d5c760(&uStack_88,
                                                _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__Dispose__
                                               );
                                return;
                              }
                              uVar1 = (undefined4)uStack_78;
                              lVar8 = func_0x00876b7c(
                                                  _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0_TypeInfo
                                                  );
                              Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0___ctor
                                        (lVar8,0);
                              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_00876b84();
                              }
                              *(long *)(lVar8 + 0x18) = this;
                              *(undefined4 *)(lVar8 + 0x10) = uVar1;
                              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_00876b84();
                              }
                              lVar9 = *(long *)(lVar9 + 0x110);
                              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo
                                                     );
                              UnityEngine_Events_UnityAction_bool____ctor
                                        (uVar7,lVar8,
                                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0__ShowFacePanel_b__0__
                                         ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                              if (lVar9 == 0) break;
                              UnityEngine_Events_UnityEvent_bool___AddListener
                                        (lVar9,uVar7,
                                         _Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                            }
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                        }
                      }
                    }
LAB_009f6da4:
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  case 4:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideFacePanel
                              (this,method_00);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                              (this,5,lVar9);
                    if ((bRam0000000001ad7baf & 1) == 0) {
                      func_0x00876ab4(0xf1b);
                      bRam0000000001ad7baf = 1;
                    }
                    plVar6 = *(long **)(this + 0x98) /*_endingPanel*/;
                    if (plVar6 != (long *)0x0) {
                      (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                      if (*(long *)(this + 0xe8) /*_buttonComplete*/ != 0) {
                        lVar9 = *(long *)(*(long *)(this + 0xe8) /*_buttonComplete*/ + 0xf8);
                        uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                        UnityEngine_Events_UnityAction___ctor
                                  (uVar7,this,
                                   _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonComplete_OnClick__
                                   ,0);
                        if (lVar9 != 0) {
code_r0x00ea756c:
                          uVar7 = UnityEngine_Events_UnityEvent__GetDelegate(uVar7,uVar7,0);
                          lVar9 = *(long *)(lVar9 + 0x10);
                          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          if ((bRam0000000001adb098 & 1) == 0) {
                            func_0x00876ab4(0x292e);
                            bRam0000000001adb098 = 1;
                          }
                          if (*(long *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          System_Collections_Generic_List_PersistentQueueOperation___Add
                                    (*(long *)(lVar9 + 0x18),uVar7,
                                     _Method_System_Collections_Generic_List_BaseInvokableCall__Add__
                                    );
                          *(undefined1 *)(lVar9 + 0x28) = 1;
                          return;
                        }
                      }
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  default:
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fbcf8  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonFemale_OnClick
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonFemale_OnClick (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonFemale_OnClick
               (long this,long method)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long method_00;
  long extraout_x1_05;
  long extraout_x1_06;
  long extraout_x1_07;
  long extraout_x1_08;
  long method_01;
  long extraout_x1_09;
  long extraout_x1_10;
  long method_02;
  long __this_00;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  
  if ((bRam0000000001ad7be1 & 1) == 0) {
    func_0x00876ab4(0xedb);
    bRam0000000001ad7be1 = 1;
  }
  lVar9 = _STR_gender_female;
  lVar8 = _STR_gender_female;
  if ((bRam0000000001ad7bdf & 1) == 0) {
    func_0x00876ab4(0xeff);
    bRam0000000001ad7bdf = 1;
    lVar8 = extraout_x1_08;
  }
  *(undefined4 *)(this + 0x260) /*_selectedGender*/ = 1;
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshAvatar(this,lVar8);
  Scoutible_Game_AvatarBuilder_AvatarProgress__set_selectedGender(1,method_01);
  lVar8 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar8 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar8,_STR_click2,0,0);
    if (*(long *)(this + 0x60) /*_rotationIndicator*/ != 0) {
      lVar8 = 0;
      UnityEngine_GameObject__SetActive(*(long *)(this + 0x60) /*_rotationIndicator*/,1);
      *(undefined1 *)(this + 0x1f8) /*_rotatingEnabled*/ = 1;
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecd);
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        Scoutible_Game_Common_Net_EventLogger__StartTransaction
                  (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction(this,lVar9,lVar8);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogGenderSelection(this,1,lVar8);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogAllItemSelections(this,1,lVar8);
        lVar9 = extraout_x1_09;
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecd);
          cRam0000000001ad723f = '\x01';
          lVar9 = extraout_x1_10;
        }
        __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar9 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar9);
        lVar8 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON
                          (lVar9,0.0,0.0,method_02);
        if (__this_00 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (__this_00,_STR_camera_angle,lVar9,lVar8,0,0);
          if (cRam0000000001ad723f == '\0') {
            func_0x00876ab4(0x1ecd);
            cRam0000000001ad723f = '\x01';
          }
          if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
            Scoutible_Game_Common_Net_EventLogger__EndTransaction
                      (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
            if (*(long *)(this + 0x68) /*_avatarPlaceholder*/ != 0) {
              UnityEngine_GameObject__SetActive(*(long *)(this + 0x68) /*_avatarPlaceholder*/,0,0);
              UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_ResetAngleRoutine,0);
              UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_ResetAngleRoutine,0);
              lVar9 = this;
              if ((bRam0000000001ad7bde & 1) == 0) {
                lVar9 = func_0x00876ab4(0xede);
                bRam0000000001ad7bde = 1;
              }
              iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_currentStepIndex(lVar9);
              lVar9 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
              if (lVar9 != 0) {
                Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar9,_STR_click2,0,0);
                lVar9 = extraout_x1_03;
                if (cRam0000000001ad723f == '\0') {
                  func_0x00876ab4(0x1ecd);
                  cRam0000000001ad723f = '\x01';
                  lVar9 = extraout_x1_04;
                }
                lVar8 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
                lVar9 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName
                                  (this,lVar9);
                if (lVar8 != 0) {
                  Scoutible_Game_Common_Net_EventLogger__LogEvent
                            (lVar8,_STR_interact_ui,lVar9,_STR_button_next_phase,0,0);
                  switch(iVar4) {
                  case 0:
                    plVar6 = *(long **)(this + 0x70) /*_introPanel*/;
                    if (plVar6 != (long *)0x0) {
                      (**(code **)(*plVar6 + 0x210))(plVar6,*(undefined8 *)(*plVar6 + 0x218));
                      Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                                (this,1,lVar9);
                      if ((bRam0000000001ad7ba8 & 1) == 0) {
                        func_0x00876ab4(0xf1d);
                        bRam0000000001ad7ba8 = 1;
                      }
                      plVar6 = *(long **)(this + 0x78) /*_genderPanel*/;
                      if (plVar6 != (long *)0x0) {
                        (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                        if (*(long *)(this + 0x170) /*_buttonFemale*/ != 0) {
                          lVar9 = *(long *)(*(long *)(this + 0x170) /*_buttonFemale*/ + 0xf8);
                          uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                          UnityEngine_Events_UnityAction___ctor
                                    (uVar7,this,
                                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonFemale_OnClick__
                                     ,0);
                          if (lVar9 != 0) {
                            UnityEngine_Events_UnityEvent__AddListener(lVar9,uVar7,0);
                            if (*(long *)(this + 0x178) /*_buttonMale*/ != 0) {
                              lVar9 = *(long *)(*(long *)(this + 0x178) /*_buttonMale*/ + 0xf8);
                              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                              UnityEngine_Events_UnityAction___ctor
                                        (uVar7,this,
                                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonMale_OnClick__
                                         ,0);
                              if (lVar9 != 0) goto code_r0x00ea756c;
                            }
                          }
                        }
                      }
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    break;
                  case 1:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGenderPanel
                              (this,method_00);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                              (this,2,lVar9);
                    lVar8 = extraout_x1_06;
                    if ((bRam0000000001ad7ba9 & 1) == 0) {
                      func_0x00876ab4(0xf1e);
                      bRam0000000001ad7ba9 = 1;
                      lVar8 = extraout_x1;
                    }
                    uStack_68 = 0;
                    lStack_70 = 0;
                    uStack_78 = 0;
                    uStack_80 = 0;
                    uStack_88 = 0;
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshItemOptions
                              (this,lVar8);
                    plVar6 = *(long **)(this + 0x90) /*_itemPanel*/;
                    if (plVar6 != (long *)0x0) {
                      (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                      bVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                                        (this,_STR_SelectItem,lVar9);
                      uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex
                                        ((ulong)bVar2);
                      if ((2 < (int)uVar3) ||
                         (iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedCategoryIndex
                                            ((ulong)uVar3), 2 < iVar4)) {
                        plVar6 = *(long **)(this + 0x110) /*_nextButtonHolderItems*/;
                        if (plVar6 == (long *)0x0) goto LAB_009f6ac4;
                        (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                      }
                      if (*(long *)(this + 0x180) /*_categoryToggles*/ != 0) {
                        System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                                  (&uStack_88,*(long *)(this + 0x180) /*_categoryToggles*/,
                                   _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Toggle__GetEnumerator__
                                  );
                        while( true ) {
                          uVar5 = func_0x00d5c5e4(&uStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__MoveNext__
                                                 );
                          lVar9 = lStack_70;
                          if ((uVar5 & 1) == 0) {
                            func_0x00d5c760(&uStack_88,
                                            _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__Dispose__
                                           );
                            return;
                          }
                          uVar1 = (undefined4)uStack_78;
                          lVar8 = func_0x00876b7c(
                                                 _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0_TypeInfo
                                                 );
                          Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0___ctor
                                    (lVar8,0);
                          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          *(long *)(lVar8 + 0x18) = this;
                          *(undefined4 *)(lVar8 + 0x10) = uVar1;
                          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          lVar9 = *(long *)(lVar9 + 0x110);
                          uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
                          UnityEngine_Events_UnityAction_bool____ctor
                                    (uVar7,lVar8,
                                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0__ShowItemPanel_b__0__
                                     ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                          if (lVar9 == 0) break;
                          UnityEngine_Events_UnityEvent_bool___AddListener
                                    (lVar9,uVar7,
                                     _Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                        }
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                    }
LAB_009f6ac4:
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  case 2:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideItemPanel
                              (this,method_00);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                              (this,3,lVar9);
                    lVar9 = extraout_x1_05;
                    if ((bRam0000000001ad7bab & 1) == 0) {
                      func_0x00876ab4(0xf1f);
                      bRam0000000001ad7bab = 1;
                      lVar9 = extraout_x1_00;
                    }
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPoseOptions
                              (this,lVar9);
                    plVar6 = *(long **)(this + 0x80) /*_posePanel*/;
                    if (plVar6 == (long *)0x0) {
LAB_009f6bac:
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    lVar9 = (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                    iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex(lVar9)
                    ;
                    if (3 < iVar4) {
                      plVar6 = *(long **)(this + 0x118) /*_nextButtonHolderPose*/;
                      if (plVar6 == (long *)0x0) goto LAB_009f6bac;
                      (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                    }
                    lVar9 = _STR_RotateCamera;
                    lVar8 = _STR_RotateCamera;
                    if ((bRam0000000001ad7bb1 & 1) == 0) {
                      func_0x00876ab4(0xf20);
                      bRam0000000001ad7bb1 = 1;
                      lVar8 = extraout_x1_02;
                    }
                    bVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(lVar9,lVar8)
                    ;
                    if (bVar2) {
                      return;
                    }
                    if (((*(long *)(this + 0x278) /*_tutorialLookup*/ != 0) &&
                        (lVar9 = System_Collections_Generic_Dictionary_string__string___get_Item
                                           (*(long *)(this + 0x278) /*_tutorialLookup*/,lVar9,
                                            _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__get_Item__
                                           ), lVar9 != 0)) && (*(long *)(lVar9 + 0x18) != 0)) {
                      UnityEngine_Animator__SetBool
                                (*(long *)(lVar9 + 0x18),*(undefined8 *)(lVar9 + 0x20),1,0);
                      uVar7 = *(undefined8 *)(lVar9 + 0x28);
                      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                        func_0x00876b60();
                      }
                      uVar5 = UnityEngine_Object__op_Implicit(uVar7,0);
                      if ((uVar5 & 1) == 0) {
                        return;
                      }
                      plVar6 = *(long **)(lVar9 + 0x28);
                      if (plVar6 != (long *)0x0) {
                        (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                        lVar9 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                        if (lVar9 != 0) {
                          Scoutible_Engine_Audio_SoundManager__PlayOneshot
                                    (lVar9,_STR_AvatarBuilder_Audio_TutorialOpen,0,0);
                          return;
                        }
                      }
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  case 3:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HidePosePanel
                              (this,method_00);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                              (this,4,lVar9);
                    lVar9 = extraout_x1_07;
                    if ((bRam0000000001ad7bad & 1) == 0) {
                      func_0x00876ab4(0xf1c);
                      bRam0000000001ad7bad = 1;
                      lVar9 = extraout_x1_01;
                    }
                    uStack_68 = 0;
                    lStack_70 = 0;
                    uStack_78 = 0;
                    uStack_80 = 0;
                    uStack_88 = 0;
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshFaceOptions
                              (this,lVar9);
                    lVar9 = UnityEngine_Camera__get_main(0);
                    if (lVar9 != 0) {
                      UnityEngine_Camera__set_fieldOfView(*(undefined4 *)(this + 0x1e0) /*_cameraFOVFace*/,lVar9,0);
                      lVar9 = UnityEngine_Camera__get_main(0);
                      if ((lVar9 != 0) &&
                         (plVar6 = (long *)UnityEngine_Component__GetComponent_object_
                                                     (lVar9,
                                                  _Method_UnityEngine_Component_GetComponent_ObliqueCamera___
                                                  ), plVar6 != (long *)0x0)) {
                        (**(code **)(*plVar6 + 0x180))
                                  (*(undefined4 *)(this + 0x210) /*_obliquenessFace*/,*(undefined4 *)(this + 0x214),
                                   plVar6,*(undefined8 *)(*plVar6 + 0x188));
                        plVar6 = *(long **)(this + 0x88) /*_facePanel*/;
                        if (plVar6 != (long *)0x0) {
                          lVar9 = (**(code **)(*plVar6 + 0x200))
                                            (plVar6,*(undefined8 *)(*plVar6 + 0x208));
                          uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex
                                            (lVar9);
                          if ((4 < (int)uVar3) ||
                             (iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedFaceCategory
                                                ((ulong)uVar3), 1 < iVar4)) {
                            plVar6 = *(long **)(this + 0x120) /*_nextButtonHolderFace*/;
                            if (plVar6 == (long *)0x0) goto LAB_009f6da4;
                            (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                          }
                          if (*(long *)(this + 0x188) /*_faceCategoryToggles*/ != 0) {
                            System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                                      (&uStack_88,*(long *)(this + 0x188) /*_faceCategoryToggles*/,
                                       _Method_System_Collections_Generic_Dictionary_AvatarContent_FaceCategory__Toggle__GetEnumerator__
                                      );
                            while( true ) {
                              uVar5 = func_0x00d5c5e4(&uStack_88,
                                                                                                            
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__MoveNext__
                                                  );
                              lVar9 = lStack_70;
                              if ((uVar5 & 1) == 0) {
                                func_0x00d5c760(&uStack_88,
                                                _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__Dispose__
                                               );
                                return;
                              }
                              uVar1 = (undefined4)uStack_78;
                              lVar8 = func_0x00876b7c(
                                                  _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0_TypeInfo
                                                  );
                              Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0___ctor
                                        (lVar8,0);
                              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_00876b84();
                              }
                              *(long *)(lVar8 + 0x18) = this;
                              *(undefined4 *)(lVar8 + 0x10) = uVar1;
                              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_00876b84();
                              }
                              lVar9 = *(long *)(lVar9 + 0x110);
                              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo
                                                     );
                              UnityEngine_Events_UnityAction_bool____ctor
                                        (uVar7,lVar8,
                                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0__ShowFacePanel_b__0__
                                         ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                              if (lVar9 == 0) break;
                              UnityEngine_Events_UnityEvent_bool___AddListener
                                        (lVar9,uVar7,
                                         _Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                            }
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                        }
                      }
                    }
LAB_009f6da4:
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  case 4:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideFacePanel
                              (this,method_00);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                              (this,5,lVar9);
                    if ((bRam0000000001ad7baf & 1) == 0) {
                      func_0x00876ab4(0xf1b);
                      bRam0000000001ad7baf = 1;
                    }
                    plVar6 = *(long **)(this + 0x98) /*_endingPanel*/;
                    if (plVar6 != (long *)0x0) {
                      (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
                      if (*(long *)(this + 0xe8) /*_buttonComplete*/ != 0) {
                        lVar9 = *(long *)(*(long *)(this + 0xe8) /*_buttonComplete*/ + 0xf8);
                        uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                        UnityEngine_Events_UnityAction___ctor
                                  (uVar7,this,
                                   _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonComplete_OnClick__
                                   ,0);
                        if (lVar9 != 0) {
code_r0x00ea756c:
                          uVar7 = UnityEngine_Events_UnityEvent__GetDelegate(uVar7,uVar7,0);
                          lVar9 = *(long *)(lVar9 + 0x10);
                          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          if ((bRam0000000001adb098 & 1) == 0) {
                            func_0x00876ab4(0x292e);
                            bRam0000000001adb098 = 1;
                          }
                          if (*(long *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00876b84();
                          }
                          System_Collections_Generic_List_PersistentQueueOperation___Add
                                    (*(long *)(lVar9 + 0x18),uVar7,
                                     _Method_System_Collections_Generic_List_BaseInvokableCall__Add__
                                    );
                          *(undefined1 *)(lVar9 + 0x28) = 1;
                          return;
                        }
                      }
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  default:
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fbd4c  Scoutible.Game.AvatarBuilder.ClothingSelectController$$EyeLookUI_OnValueChanged
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__EyeLookUI_OnValueChanged (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__EyeLookUI_OnValueChanged
               (long this,long method)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long __this_00;
  long obj;
  undefined8 *puVar9;
  int gender;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  long method_01;
  long extraout_x1_01;
  long in_x2;
  long method_02;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long __this_01;
  undefined8 uVar13;
  float x;
  float y;
  undefined1 auVar14 [16];
  
  auVar14._8_8_ = method;
  auVar14._0_8_ = this;
  if ((bRam0000000001ad7be2 & 1) == 0) {
    auVar14 = func_0x00876ab4(0xee5);
    bRam0000000001ad7be2 = 1;
  }
  lVar10 = *(long *)(this + 400);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar14._0_8_,auVar14._8_8_);
  }
  x = *(float *)(lVar10 + 0x28);
  y = *(float *)(lVar10 + 0x2c);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SetEyeRotation(x,y,this);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(this,gender,in_x2);
  bVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
                    (this,_STR_SelectGaze,in_x2);
  uVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetFaceCategoryIndex
                    ((ulong)bVar1,*(int *)(this + 0x268) /*_selectedFaceCategory*/,in_x2);
  iVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedFaceCategories((ulong)uVar2);
  lVar10 = method_01;
  if (iVar3 <= (int)uVar2) {
    Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedFaceCategories(uVar2 + 1,method_01);
    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedFaceCategories
              (this,true,in_x2);
    lVar10 = extraout_x1_01;
  }
  if ((bRam0000000001ad7bd9 & 1) == 0) {
    func_0x00876ab4(0xef7);
    bRam0000000001ad7bd9 = 1;
    lVar10 = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecd);
    cRam0000000001ad723f = '\x01';
    lVar10 = extraout_x1_00;
  }
  __this_01 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  __this_00 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar10);
  obj = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON
                  (__this_00,x,y,method_00);
  lVar7 = _STR_gaze_direction;
  lVar10 = _STR_player_appearance_body;
  if (__this_01 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad76c2 & 1) == 0) {
    func_0x00876ab4(0x1ec0);
    bRam0000000001ad76c2 = 1;
  }
  plVar6 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar6,0);
  lVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar7,0);
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*plVar6 + 0x1b0))(plVar6,_STR_type,lVar7,*(undefined8 *)(*plVar6 + 0x1b8));
  lVar7 = __this_01;
  method_02 = obj;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    lVar7 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar4 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (lVar7,lVar10,__this_00,method_02);
  plVar5 = plVar4;
  if (obj != 0) {
    __this_00 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar4,obj,__this_00);
    if (plVar4 == (long *)0x0) goto LAB_009789c0;
    plVar5 = (long *)(**(code **)(*plVar4 + 0x1b0))
                               (plVar4,_STR_value,__this_00,*(undefined8 *)(*plVar4 + 0x1b8));
  }
  if (plVar6 != (long *)0x0) {
    lVar10 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON
                       ((long)plVar5,(long)plVar6,__this_00);
    if (plVar4 == (long *)0x0) {
LAB_009789c0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_aux,lVar10,*(undefined8 *)(*plVar4 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar14 = System_String__op_Equality(*(undefined8 *)(__this_01 + 0x20),_STR_,0);
  if ((auVar14._0_8_ & 1) == 0) {
    lVar10 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_01,auVar14._8_8_);
    lVar10 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar10,0);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_timestamp,lVar10,*(undefined8 *)(*plVar4 + 0x1b8));
      if (*(long *)(__this_01 + 0x50) != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(__this_01 + 0x50),plVar4,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(__this_01 + 0x50) != 0) {
          if (*(int *)(*(long *)(__this_01 + 0x50) + 0x18) < *(int *)(__this_01 + 0x30)) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(__this_01 + 0x50) != 0) {
            if (*(int *)(*(long *)(__this_01 + 0x50) + 0x18) == 0) {
              return;
            }
            plVar6 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar6,0);
            lVar10 = *(long *)(__this_01 + 0x50);
            if (lVar10 != 0) {
              uVar11 = 0;
              do {
                if ((long)(int)*(uint *)(lVar10 + 0x18) <= (long)uVar11) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar10,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  plVar5 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)plVar5,0);
                  lVar10 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                     (*(long *)(__this_01 + 0x20),0);
                  if (plVar5 != (long *)0x0) {
                    (**(code **)(*plVar5 + 0x1b0))
                              (plVar5,_STR_user_id,lVar10,*(undefined8 *)(*plVar5 + 0x1b8));
                    plVar4 = (long *)(**(code **)(*plVar5 + 0x1a0))
                                               (plVar5,_STR_message_id,
                                                *(undefined8 *)(*plVar5 + 0x1a8));
                    if (plVar4 != (long *)0x0) {
                      (**(code **)(*plVar4 + 0x290))
                                (plVar4,*(undefined4 *)(__this_01 + 0x60),
                                 *(undefined8 *)(*plVar4 + 0x298));
                      (**(code **)(*plVar5 + 0x1b0))
                                (plVar5,_STR_events,plVar6,*(undefined8 *)(*plVar5 + 0x1b8));
                      *(int *)(__this_01 + 0x60) = *(int *)(__this_01 + 0x60) + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(__this_01 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(__this_01 + 0x58),plVar5,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar6 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar6,0);
                      lVar10 = *(long *)(__this_01 + 0x58);
                      if (lVar10 == 0) goto LAB_0097b758;
                      uVar11 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar10 + 0x18) <= uVar11) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar6 == (long *)0x0) break;
                (**(code **)(*plVar6 + 0x1f0))
                          (plVar6,*(undefined8 *)(*(long *)(lVar10 + 0x10) + uVar11 * 8 + 0x20),
                           *(undefined8 *)(*plVar6 + 0x1f8));
                lVar10 = *(long *)(__this_01 + 0x50);
                uVar11 = uVar11 + 1;
              } while (lVar10 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar4 != (long *)0x0) {
    lVar10 = (**(code **)(*plVar4 + 0x1a0))(plVar4,_STR_event_type,*(undefined8 *)(*plVar4 + 0x1a8))
    ;
    lVar10 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar10,0);
    uVar8 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar10,0);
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
    plVar6 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar10 = *plVar6;
    if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
      uVar11 = 0;
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar9 = (undefined8 *)(lVar10 + (ulong)(*piVar12 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar11 = uVar11 + 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 < *(ushort *)(lVar10 + 0x126));
    }
    puVar9 = (undefined8 *)func_0x00828490(plVar6,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar9)(plVar6,2,uVar8,puVar9[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar10 + 0x18) <= uVar11) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar6 == (long *)0x0) break;
    (**(code **)(*plVar6 + 0x1f0))
              (plVar6,*(undefined8 *)(*(long *)(lVar10 + 0x10) + uVar11 * 8 + 0x20),
               *(undefined8 *)(*plVar6 + 0x1f8));
    lVar10 = *(long *)(__this_01 + 0x58);
    uVar11 = uVar11 + 1;
    if (lVar10 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar10 + 0x18) <= (long)uVar11) {
      if (plVar6 != (long *)0x0) {
        uVar13 = *(undefined8 *)(__this_01 + 0x38);
        uVar8 = (**(code **)(*plVar6 + 0x160))(plVar6,*(undefined8 *)(*plVar6 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar13,uVar8,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(__this_01 + 0x40),*(undefined4 *)(__this_01 + 0x60),0);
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



// 009fbe08  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ResetAngleRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_AvatarBuilder_ClothingSelectController__ResetAngleRoutine (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_ClothingSelectController__ResetAngleRoutine
               (long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7be3 & 1) == 0) {
    func_0x00876ab4(0xf0f);
    bRam0000000001ad7be3 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_AvatarBuilder_ClothingSelectController__ResetAngleRoutine_d__169_TypeInfo
                          ,method);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__ResetAngleRoutine_d__169___ctor(lVar1,0,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  return lVar1;
}



// 009fbe78  Scoutible.Game.AvatarBuilder.ClothingSelectController$$CategoryToggle_OnSelect
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__CategoryToggle_OnSelect (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t category, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__CategoryToggle_OnSelect
               (long this,int category,long method)

{
  long lVar1;
  long *plVar2;
  int *piVar3;
  undefined8 uVar4;
  long method_00;
  int iStack_24;
  
  iStack_24 = category;
  if ((bRam0000000001ad7be6 & 1) == 0) {
    func_0x00876ab4(0xee0);
    bRam0000000001ad7be6 = 1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
            (this,_STR_SelectNextTab,method);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
            (this,_STR_SelectPrevTab,method);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectCategory(this,category,method);
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click2,0,0);
    plVar2 = (long *)func_0x00876b70(_Scoutible_Game_AvatarBuilder_AvatarContent_Category_TypeInfo,
                                     &iStack_24);
    if (plVar2 != (long *)0x0) {
      lVar1 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
      piVar3 = (int *)func_0x00876b74(plVar2);
      iStack_24 = *piVar3;
      if (lVar1 != 0) {
        uVar4 = System_String__ToLower(lVar1,0);
        method_00 = 0;
        lVar1 = System_String__Concat(_STR_category_,uVar4);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                  (this,lVar1,method_00);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fbf98  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ItemToggle_OnSelect
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ItemToggle_OnSelect (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, System_String_o* itemID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ItemToggle_OnSelect
               (long this,long itemID,long method)

{
  long *plVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int gender;
  int gender_00;
  int gender_01;
  long method_00;
  long method_01;
  long method_02;
  long in_x4;
  long in_x5;
  
  if ((bRam0000000001ad7be7 & 1) == 0) {
    func_0x00876ab4(0xef4);
    bRam0000000001ad7be7 = 1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectItem(this,itemID,method);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(this,gender,method);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial(this,_STR_SelectItem,method)
  ;
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
            (this,_STR_SelectPrevTab,method);
  bVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                    (this,_STR_SelectColor,method);
  if (!bVar2) {
    uVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetCategoryIndex
                      (0,*(int *)(this + 0x264) /*_selectedCategory*/,method);
    iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedCategories((ulong)uVar3);
    if (iVar4 <= (int)uVar3) {
      Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedCategories(uVar3 + 1,method_00);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedCategories
                (this,true,method);
    }
    Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
              (this,_STR_SelectNextTab,method);
  }
  lVar5 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar5 != 0) {
    method_02 = 0;
    plVar1 = (long *)&STR_click;
    if (*(int *)(this + 0x264) /*_selectedCategory*/ != 0) {
      plVar1 = (long *)&STR_AvatarBuilder_Audio_SelectClothing;
    }
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar5,*plVar1,0,0);
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecd);
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      Scoutible_Game_Common_Net_EventLogger__StartTransaction
                (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                (this,_STR_item_select,method_02);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogItemSelection
                (this,gender_00,*(int *)(this + 0x264) /*_selectedCategory*/,itemID,in_x4);
      iVar4 = *(int *)(this + 0x264) /*_selectedCategory*/;
      lVar5 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedItem
                        (this,method_01);
      if (lVar5 != 0) {
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogColorSelection
                  (this,gender_01,iVar4,itemID,*(int *)(lVar5 + 0x18),in_x5);
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecd);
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
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fc17c  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ColorToggle_OnSelect
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ColorToggle_OnSelect (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ColorToggle_OnSelect
               (long this,int index,long method)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  int gender;
  int gender_00;
  long method_00;
  long method_01;
  long method_02;
  long in_x5;
  int iStack_34;
  
  if ((bRam0000000001ad7be8 & 1) == 0) {
    func_0x00876ab4(0xee2);
    bRam0000000001ad7be8 = 1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectColorAt(this,index,method);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(this,gender,method);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
            (this,_STR_SelectColor,method);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
            (this,_STR_SelectPrevTab,method);
  bVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                    (this,_STR_SelectNextTab,method);
  uVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetCategoryIndex
                    ((ulong)bVar1,*(int *)(this + 0x264) /*_selectedCategory*/,method);
  iVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedCategories((ulong)uVar2);
  if (iVar3 <= (int)uVar2) {
    Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedCategories(uVar2 + 1,method_00);
    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedCategories
              (this,true,method);
  }
  lVar4 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar4 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar4,_STR_AvatarBuilder_Audio_SelectColor,0,0)
    ;
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecd);
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      Scoutible_Game_Common_Net_EventLogger__StartTransaction
                (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
      iStack_34 = index;
      uVar5 = func_0x00876b70(_int_TypeInfo,&iStack_34);
      method_02 = 0;
      lVar4 = System_String__Concat(_STR_color_,uVar5);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction(this,lVar4,method_02);
      iVar3 = *(int *)(this + 0x264) /*_selectedCategory*/;
      lVar4 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedItem
                        (this,method_01);
      if (lVar4 != 0) {
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogColorSelection
                  (this,gender_00,iVar3,*(long *)(lVar4 + 0x10),index,in_x5);
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecd);
          cRam0000000001ad723f = '\x01';
        }
        if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
          Scoutible_Game_Common_Net_EventLogger__EndTransaction
                    (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fc354  Scoutible.Game.AvatarBuilder.ClothingSelectController$$PoseToggle_OnSelect
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__PoseToggle_OnSelect (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, System_String_o* poseID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__PoseToggle_OnSelect
               (long this,long poseID,long method)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  int gender;
  int gender_00;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  long lVar5;
  long lVar6;
  
  if ((bRam0000000001ad7be9 & 1) == 0) {
    func_0x00876ab4(0xf00);
    bRam0000000001ad7be9 = 1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectPose(this,poseID,method);
  plVar1 = *(long **)(this + 0x118) /*_nextButtonHolderPose*/;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x200))(plVar1,*(undefined8 *)(*plVar1 + 0x208));
    Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(this,gender,method);
    lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (lVar2 != 0) {
      lVar5 = 0;
      lVar6 = 0;
      Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar2,_STR_click,0,0);
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecd);
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        Scoutible_Game_Common_Net_EventLogger__StartTransaction
                  (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                  (this,_STR_pose_select,lVar5);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogPoseSelection
                  (this,gender_00,poseID,lVar6);
        lVar2 = extraout_x1;
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecd);
          cRam0000000001ad723f = '\x01';
          lVar2 = extraout_x1_00;
        }
        lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar2);
        lVar5 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON
                          (lVar2,0.0,0.0,method_00);
        if (lVar6 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar6,_STR_camera_angle,lVar2,lVar5,0,0);
          if (cRam0000000001ad723f == '\0') {
            func_0x00876ab4(0x1ecd);
            cRam0000000001ad723f = '\x01';
          }
          if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
            Scoutible_Game_Common_Net_EventLogger__EndTransaction
                      (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
            UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_ResetAngleRoutine,0);
            uVar4 = _STR_ResetAngleRoutine;
            if ((bRam0000000001adbab9 & 1) == 0) {
              func_0x00876ab4(0x324e);
              bRam0000000001adbab9 = 1;
            }
            uVar3 = System_String__IsNullOrEmpty(uVar4,0);
            if ((uVar3 & 1) == 0) {
              if (pcRam0000000001adbb10 == (code *)0x0) {
                pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
              }
              uVar3 = (*pcRam0000000001adbb10)(this);
              if ((uVar3 & 1) != 0) {
                if (pcRam0000000001adbb18 == (code *)0x0) {
                  pcRam0000000001adbb18 = (code *)func_0x00876a68(&UNK_0146b775);
                }
                    /* WARNING: Could not recover jumptable at 0x00f4bb00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam0000000001adbb18)(this,uVar4,0);
                return;
              }
              uVar4 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
              System_ArgumentException___ctor
                        (uVar4,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
            }
            else {
              uVar4 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
              System_NullReferenceException___ctor(uVar4,_STR_methodName_is_null_or_empty,0);
            }
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar4,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fc528  Scoutible.Game.AvatarBuilder.ClothingSelectController$$FaceCategoryToggle_OnSelect
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__FaceCategoryToggle_OnSelect (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, int32_t category, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__FaceCategoryToggle_OnSelect
               (long this,int category,long method)

{
  long lVar1;
  long *plVar2;
  int *piVar3;
  undefined8 uVar4;
  long method_00;
  int iStack_24;
  
  iStack_24 = category;
  if ((bRam0000000001ad7bea & 1) == 0) {
    func_0x00876ab4(0xee7);
    bRam0000000001ad7bea = 1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectFaceCategory(this,category,method);
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click2,0,0);
    plVar2 = (long *)func_0x00876b70(_Scoutible_Game_AvatarBuilder_AvatarContent_FaceCategory_TypeInfo
                                     ,&iStack_24);
    if (plVar2 != (long *)0x0) {
      lVar1 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
      piVar3 = (int *)func_0x00876b74(plVar2);
      iStack_24 = *piVar3;
      if (lVar1 != 0) {
        uVar4 = System_String__ToLower(lVar1,0);
        method_00 = 0;
        lVar1 = System_String__Concat(_STR_face_category_,uVar4);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                  (this,lVar1,method_00);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fc620  Scoutible.Game.AvatarBuilder.ClothingSelectController$$EyesToggle_OnSelect
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__EyesToggle_OnSelect (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, System_String_o* eyesID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__EyesToggle_OnSelect
               (long this,long eyesID,long method)

{
  uint uVar1;
  int iVar2;
  long __this_00;
  long __this_01;
  int gender;
  int gender_00;
  long method_00;
  long method_01;
  long method_02;
  
  if ((bRam0000000001ad7beb & 1) == 0) {
    func_0x00876ab4(0xee6);
    bRam0000000001ad7beb = 1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectEyes(this,eyesID,method);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(this,gender,method);
  uVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetFaceCategoryIndex
                    (__this_00,*(int *)(this + 0x268) /*_selectedFaceCategory*/,method);
  iVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedFaceCategories((ulong)uVar1);
  if (iVar2 <= (int)uVar1) {
    Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedFaceCategories(uVar1 + 1,method_00);
    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedFaceCategories
              (this,true,method);
  }
  __this_01 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (__this_01 != 0) {
    method_01 = 0;
    method_02 = 0;
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(__this_01,_STR_click,0,0);
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecd);
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      Scoutible_Game_Common_Net_EventLogger__StartTransaction
                (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                (this,_STR_eyes_select,method_01);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogEyesSelection
                (this,gender_00,eyesID,method_02);
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecd);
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



// 009fc76c  Scoutible.Game.AvatarBuilder.ClothingSelectController$$MouthToggle_OnSelect
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__MouthToggle_OnSelect (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, System_String_o* mouthID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__MouthToggle_OnSelect
               (long this,long mouthID,long method)

{
  uint uVar1;
  int iVar2;
  long __this_00;
  long __this_01;
  int gender;
  int gender_00;
  long method_00;
  long method_01;
  long method_02;
  
  if ((bRam0000000001ad7bec & 1) == 0) {
    func_0x00876ab4(0xefe);
    bRam0000000001ad7bec = 1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectMouth(this,mouthID,method);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(this,gender,method);
  uVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetFaceCategoryIndex
                    (__this_00,*(int *)(this + 0x268) /*_selectedFaceCategory*/,method);
  iVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedFaceCategories((ulong)uVar1);
  if (iVar2 <= (int)uVar1) {
    Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedFaceCategories(uVar1 + 1,method_00);
    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedFaceCategories
              (this,true,method);
  }
  __this_01 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (__this_01 != 0) {
    method_01 = 0;
    method_02 = 0;
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(__this_01,_STR_click,0,0);
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecd);
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      Scoutible_Game_Common_Net_EventLogger__StartTransaction
                (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                (this,_STR_mouth_select,method_01);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogMouthSelection
                (this,gender_00,mouthID,method_02);
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecd);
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



// 009fc8b8  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonComplete_OnClick
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonComplete_OnClick (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonComplete_OnClick
               (long this,long method)

{
  long lVar1;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  long method_01;
  long lVar2;
  
  if ((bRam0000000001ad7bed & 1) == 0) {
    func_0x00876ab4(0xed9);
    bRam0000000001ad7bed = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecd);
    cRam0000000001ad723f = '\x01';
    method = extraout_x1_00;
  }
  lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  lVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,method);
  if (lVar2 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent
              (lVar2,_STR_interact_ui,lVar1,_STR_button_complete,0,0);
    Progression__set_completedAvatar(true,0);
    lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (lVar1 != 0) {
      lVar2 = 0;
      Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_AvatarBuilder_Audio_TakePhoto,0,0)
      ;
      Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,6,lVar2);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__HideEndingPanel(this,method_00);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowGameOverPanel(this,method_01);
      *(undefined1 *)(this + 0x1f8) /*_rotatingEnabled*/ = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fc9bc  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteCancel_OnClick
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonCompleteCancel_OnClick (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonCompleteCancel_OnClick
               (long this,long method)

{
  long lVar1;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  long method_01;
  long lVar2;
  
  if ((bRam0000000001ad7bee & 1) == 0) {
    func_0x00876ab4(0xed7);
    bRam0000000001ad7bee = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecd);
    cRam0000000001ad723f = '\x01';
    method = extraout_x1_00;
  }
  lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  lVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,method);
  if (lVar2 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent
              (lVar2,_STR_interact_ui,lVar1,_STR_button_complete_cancel,0,0);
    lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (lVar1 != 0) {
      lVar2 = 0;
      Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click2,0,0);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,5,lVar2);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGameOverPanel(this,method_00);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowEndingPanel(this,method_01);
      *(undefined1 *)(this + 0x1f8) /*_rotatingEnabled*/ = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fcab8  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteConfirm_OnClick
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonCompleteConfirm_OnClick (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonCompleteConfirm_OnClick
               (long this,long method)

{
  long lVar1;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long extraout_x1_05;
  long lVar2;
  long lVar3;
  undefined4 uStack_34;
  
  if ((bRam0000000001ad7bef & 1) == 0) {
    func_0x00876ab4(0xed8);
    bRam0000000001ad7bef = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecd,method);
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
    Scoutible_Game_Common_Net_EventLogger__StartTransaction
              (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
    lVar1 = extraout_x1_00;
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecd);
      cRam0000000001ad723f = '\x01';
      lVar1 = extraout_x1_01;
    }
    lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar1);
    if (lVar2 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogEvent
                (lVar2,_STR_interact_ui,lVar1,_STR_button_complete_confirm,0,0);
      lVar1 = extraout_x1_02;
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecd);
        cRam0000000001ad723f = '\x01';
        lVar1 = extraout_x1_03;
      }
      lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      lVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar1);
      uStack_34 = 0x3f800000;
      lVar2 = func_0x00876b70(_float_TypeInfo,&uStack_34);
      if (lVar3 != 0) {
        Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar3,_STR_progress_scene,lVar1,lVar2,0,0);
        lVar1 = extraout_x1_04;
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecd);
          cRam0000000001ad723f = '\x01';
          lVar1 = extraout_x1_05;
        }
        lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar1);
        lVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        if (lVar3 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar3,_STR_change_scene,lVar1,lVar2,0,0);
          if (cRam0000000001ad723f == '\0') {
            func_0x00876ab4(0x1ecd);
            cRam0000000001ad723f = '\x01';
          }
          if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
            Scoutible_Game_Common_Net_EventLogger__EndTransaction
                      (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
            lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            if (lVar1 != 0) {
              Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click2,0,0);
              lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
              if (lVar1 != 0) {
                Scoutible_Engine_Audio_SoundManager__FadeMusic(lVar1,0.0,0.5,0);
                if (cRam0000000001ad723e == '\0') {
                  func_0x00876ab4(0x249e);
                  cRam0000000001ad723e = '\x01';
                }
                if (**(long **)(_Scoutible_Game_AvatarBuilder_GameController_TypeInfo + 0xb8) != 0)
                {
                  Scoutible_Game_AvatarBuilder_GameController__ExitModule
                            (**(long **)(_Scoutible_Game_AvatarBuilder_GameController_TypeInfo +
                                        0xb8),0);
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



// 009fcd54  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonRestart_OnClick
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonRestart_OnClick (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonRestart_OnClick
               (long this,long method)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long method_00;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
  if ((bRam0000000001ad7bf0 & 1) == 0) {
    func_0x00876ab4(0xedd);
    bRam0000000001ad7bf0 = 1;
  }
  if ((*(long *)(this + 0xf0) /*_buttonRestart*/ != 0) &&
     (lVar3 = *(long *)(*(long *)(this + 0xf0) /*_buttonRestart*/ + 0xf8), lVar3 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
    if ((*(long *)(this + 0xf8) /*_buttonExit*/ != 0) &&
       (lVar3 = *(long *)(*(long *)(this + 0xf8) /*_buttonExit*/ + 0xf8), lVar3 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
      lVar3 = extraout_x1;
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecd);
        cRam0000000001ad723f = '\x01';
        lVar3 = extraout_x1_00;
      }
      lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      lVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar3);
      if (lVar5 != 0) {
        Scoutible_Game_Common_Net_EventLogger__LogEvent
                  (lVar5,_STR_interact_ui,lVar3,_STR_button_restart,0,0);
        if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0
            ) && (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent(_STR_Game_Reset_AvatarBuilder,0);
        lVar3 = extraout_x1_01;
        if (cRam0000000001ad723f == '\0') {
          func_0x00876ab4(0x1ecd);
          cRam0000000001ad723f = '\x01';
          lVar3 = extraout_x1_02;
        }
        lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        lVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar3);
        lVar5 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        if (lVar6 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar6,_STR_change_scene,lVar3,lVar5,0,0);
          lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar3 != 0) {
            Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar3,_STR_click2,0,0);
            lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            if (lVar3 != 0) {
              Scoutible_Engine_Audio_SoundManager__FadeMusic(lVar3,0.0,0.5,0);
              Scoutible_Game_AvatarBuilder_AvatarProgress__Clear(method_00);
              if ((bRam0000000001ad7176 & 1) == 0) {
                func_0x00876ab4(0x2ab,0);
                bRam0000000001ad7176 = 1;
              }
              lVar3 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo +
                                 0xb8);
              if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              lVar5 = *(long *)(lVar3 + 0x40);
              uVar4 = *(undefined8 *)(lVar3 + 0x50);
              if ((bRam0000000001ad7175 & 1) == 0) {
                func_0x00876ab4(0x2a3);
                bRam0000000001ad7175 = 1;
              }
              lVar3 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo +
                                 0xb8);
              if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              if ((bRam0000000001ad717f & 1) == 0) {
                func_0x00876ab4(0x2a2);
                bRam0000000001ad717f = 1;
              }
              uVar1 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar3 + 0x48),0);
              if ((uVar1 & 1) == 0) {
                return;
              }
              *(long *)(lVar3 + 0x48) = lVar5;
              *(undefined8 *)(lVar3 + 0x50) = uVar4;
              *(undefined8 *)(lVar3 + 0x38) = *(undefined8 *)(lVar3 + 0x40);
              if (*(long *)(lVar3 + 0x30) != 0) {
                UnityEngine_Events_UnityEvent_GameCharacter___Invoke
                          (*(long *)(lVar3 + 0x30),lVar5,
                           _Method_UnityEngine_Events_UnityEvent_string__Invoke__);
                if ((*(long *)(lVar3 + 0x18) != 0) &&
                   (lVar6 = UnityEngine_Component__get_gameObject(*(long *)(lVar3 + 0x18),0),
                   lVar6 != 0)) {
                  UnityEngine_GameObject__SetActive(lVar6,1,0);
                  plVar7 = *(long **)(lVar3 + 0x18);
                  lVar6 = func_0x00876b7c(_System_Action_TypeInfo);
                  System_Action___ctor
                            (lVar6,lVar3,
                             _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__
                             ,0);
                  lVar2 = func_0x00876b7c(_System_Action_TypeInfo);
                  System_Action___ctor
                            (lVar2,lVar3,
                             _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__
                             ,0);
                  if (plVar7 != (long *)0x0) {
                    plVar7[0x16] = lVar5;
                    plVar7[0x17] = lVar6;
                    plVar7[0x18] = lVar2;
                    (**(code **)(*plVar7 + 0x2e0))
                              (0,plVar7,0,*(undefined8 *)(*plVar7 + 0x2e8),lVar2,0);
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009fcf28  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonExit_OnClick
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonExit_OnClick (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonExit_OnClick
               (long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  long extraout_x1_00;
  long __this_00;
  
  if ((bRam0000000001ad7bf1 & 1) == 0) {
    func_0x00876ab4(0xeda);
    bRam0000000001ad7bf1 = 1;
  }
  if ((*(long *)(this + 0xf0) /*_buttonRestart*/ != 0) &&
     (lVar2 = *(long *)(*(long *)(this + 0xf0) /*_buttonRestart*/ + 0xf8), lVar2 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar2,0);
    if ((*(long *)(this + 0xf8) /*_buttonExit*/ != 0) &&
       (lVar2 = *(long *)(*(long *)(this + 0xf8) /*_buttonExit*/ + 0xf8), lVar2 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar2,0);
      lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      if (lVar2 != 0) {
        Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar2,_STR_click2,0,0);
        lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        if (lVar2 != 0) {
          Scoutible_Engine_Audio_SoundManager__FadeMusic(lVar2,0.0,0.5,0);
          lVar2 = extraout_x1;
          if (cRam0000000001ad723f == '\0') {
            func_0x00876ab4(0x1ecd);
            cRam0000000001ad723f = '\x01';
            lVar2 = extraout_x1_00;
          }
          __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
          lVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this,lVar2);
          if (__this_00 != 0) {
            Scoutible_Game_Common_Net_EventLogger__LogEvent
                      (__this_00,_STR_interact_ui,lVar2,_STR_button_module_exit,0,0);
            if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1)
                 != 0) &&
               (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            Scoutible_Game_Common_Net_AnalyticsWrapper__LogModuleEvent
                      (_STR_Game_Module_Abort,_STR_AvatarBuilder,0);
            if (cRam0000000001ad723e == '\0') {
              func_0x00876ab4(0x249e);
              cRam0000000001ad723e = '\x01';
            }
            lVar2 = **(long **)(_Scoutible_Game_AvatarBuilder_GameController_TypeInfo + 0xb8);
            if (lVar2 != 0) {
              if ((bRam0000000001ad7106 & 1) == 0) {
                lVar2 = func_0x00876ab4(0x2483,0);
                bRam0000000001ad7106 = 1;
              }
              Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene(lVar2);
              if (**(long **)(_Scoutible_Game_AvatarBuilder_GameController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              uVar1 = UnityEngine_Component__get_gameObject
                                (**(long **)(_Scoutible_Game_AvatarBuilder_GameController_TypeInfo +
                                            0xb8),0);
              if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                 (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60(_UnityEngine_Object_TypeInfo);
              }
              UnityEngine_Object__Destroy(uVar1,0);
              **(undefined8 **)(_Scoutible_Game_AvatarBuilder_GameController_TypeInfo + 0xb8) = 0;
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



// 009fd0cc  Scoutible.Game.AvatarBuilder.ClothingSelectController$$CompleteRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_AvatarBuilder_ClothingSelectController__CompleteRoutine (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_ClothingSelectController__CompleteRoutine(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7bf2 & 1) == 0) {
    func_0x00876ab4(0xee3);
    bRam0000000001ad7bf2 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_AvatarBuilder_ClothingSelectController__CompleteRoutine_d__184_TypeInfo
                          ,method);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__CompleteRoutine_d__184___ctor(lVar1,0,0);
  return lVar1;
}



// 009fd12c  Scoutible.Game.AvatarBuilder.ClothingSelectController$$.ctor
//   void Scoutible_Game_AvatarBuilder_ClothingSelectController___ctor (Scoutible_Game_AvatarBuilder_ClothingSelectController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_ClothingSelectController___ctor(long this,long method)

{
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_28 = 0;
  func_0x0129bc74(0x41700000,0x41700000,&uStack_28,0);
  *(undefined8 *)(this + 0x1d0) /*_eyeRotationMax*/ = uStack_28;
  uStack_30 = 0;
  func_0x00b2a590(0xc1700000,0x41700000,&uStack_30,0);
  *(undefined4 *)(this + 0x1e0) /*_cameraFOVFace*/ = 0x41400000;
  *(undefined8 *)(this + 0x1d8) /*_camAngleVerticalRange*/ = uStack_30;
  *(undefined4 *)(this + 500) = 0x40490fdb;
  UnityEngine_MonoBehaviour___ctor(this,0);
  return;
}



