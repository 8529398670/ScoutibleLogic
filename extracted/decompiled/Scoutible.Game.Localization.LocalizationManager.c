// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Localization.LocalizationManager

// 009ab9d0  Scoutible.Game.Localization.LocalizationManager$$Awake
//   void Scoutible_Game_Localization_LocalizationManager__Awake (Scoutible_Game_Localization_LocalizationManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizationManager__Awake(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 uVar2;
  
  if ((bRam0000000001ad78ed & 1) == 0) {
    func_0x00876ab4(0x2cf8);
    bRam0000000001ad78ed = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Localization_LocalizationManager_TypeInfo,method);
    method = extraout_x1_00;
  }
  uVar2 = **(undefined8 **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
  if ((uVar1 & 1) != 0) {
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Debug__LogError(_STR_Multiple_LocalizationManager_instances_exist_,0);
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  **(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) = this;
  *(undefined8 *)(this + 0x38) /*_textTable*/ = *(undefined8 *)(this + 0x18) /*_localTextTable*/;
  return;
}



// 009abad8  Scoutible.Game.Localization.LocalizationManager$$Start
//   void Scoutible_Game_Localization_LocalizationManager__Start (Scoutible_Game_Localization_LocalizationManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizationManager__Start(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long method_00;
  long method_01;
  
  Scoutible_Game_Localization_LocalizationManager__LoadLanguage(this,method);
  Scoutible_Game_Localization_LocalizationManager__Ready(this,method_00);
  uVar1 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x28) /*_textTableBundleName*/,0);
  if ((uVar1 & 1) != 0) {
    *(undefined1 *)(this + 0x59) /*_updateComplete*/ = 1;
    return;
  }
  if ((bRam0000000001ad78ee & 1) == 0) {
    func_0x00876ab4(0x2cfb);
    bRam0000000001ad78ee = 1;
  }
  lVar2 = func_0x00876b7c(_System_Func_UnityWebRequest__TypeInfo);
  System_Func_Value____ctor
            (lVar2,this,
             _Method_Scoutible_Game_Localization_LocalizationManager_Factory_RequestUpdate__,
             _Method_System_Func_UnityWebRequest___ctor__);
  lVar3 = func_0x00876b7c(_Scoutible_Engine_Net_RequestWrapper_TypeInfo);
  Scoutible_Engine_Net_RequestWrapper___ctor(lVar3,_STR_update_localization,lVar2,0);
  if (lVar3 != 0) {
    *(undefined4 *)(lVar3 + 0x3c) = 0x7fffffff;
    Scoutible_Engine_Net_RequestWrapper__AddFailureCode(lVar3,0x194,0);
    lVar2 = *(long *)(lVar3 + 0x50);
    uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor
              (uVar4,this,
               _Method_Scoutible_Game_Localization_LocalizationManager_DownloadUpdate_OnFailure__,0)
    ;
    if (lVar2 != 0) {
      UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar4,0);
      lVar2 = *(long *)(lVar3 + 0x48);
      uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor
                (uVar4,this,
                 _Method_Scoutible_Game_Localization_LocalizationManager_DownloadUpdate_OnSuccess__,
                 0);
      if (lVar2 != 0) {
        UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar4,0);
        *(long *)(this + 0x50) /*_updateRequest*/ = lVar3;
        if (cRam0000000001ad7242 == '\0') {
          func_0x00876ab4(0x3c7d);
          cRam0000000001ad7242 = '\x01';
        }
        lVar2 = **(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8);
        if (lVar2 != 0) {
          lVar3 = *(long *)(this + 0x50) /*_updateRequest*/;
          method_01 = 1;
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          if (*(long *)(lVar3 + 0x28) != 0) {
            Scoutible_Engine_Net_RequestManager__CancelRequest(lVar2,*(long *)(lVar3 + 0x18),1);
            *(undefined1 *)(lVar3 + 0x44) = 1;
            Scoutible_Engine_Net_RequestManager__AddRequest(lVar2,lVar3,method_01);
            Scoutible_Engine_Net_RequestManager__StartRequest(lVar2,lVar3,method_01);
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009abb28  Scoutible.Game.Localization.LocalizationManager$$LoadLanguage
//   void Scoutible_Game_Localization_LocalizationManager__LoadLanguage (Scoutible_Game_Localization_LocalizationManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizationManager__LoadLanguage(long this,long method)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long extraout_x1;
  long defaultValue;
  
  if ((bRam0000000001ad78f2 & 1) == 0) {
    func_0x00876ab4(0x2cff);
    bRam0000000001ad78f2 = 1;
    method = extraout_x1;
  }
  lVar2 = _STR_language;
  defaultValue = _STR_en;
  if (_STR_en == 0) {
    defaultValue = *(long *)(this + 0x20) /*_defaultLanguage*/;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar2 = Scoutible_Engine_Serialization_SaveCache__GetString(lVar2,defaultValue,true,0);
  if (this == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(this + 0x40) /*_preferredLanguage*/ = lVar2;
  if (*(long *)(this + 0x38) /*_textTable*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = PixelCrushers_TextTable__HasLanguage
                    (*(long *)(this + 0x38) /*_textTable*/,*(undefined8 *)(this + 0x40) /*_preferredLanguage*/,0);
  puVar1 = (undefined8 *)(this + 0x40) /*_preferredLanguage*/;
  if ((uVar3 & 1) == 0) {
    puVar1 = (undefined8 *)(this + 0x20) /*_defaultLanguage*/;
  }
  *(undefined8 *)(this + 0x48) /*_activeLanguage*/ = *puVar1;
  return;
}



// 009abbd4  Scoutible.Game.Localization.LocalizationManager$$Ready
//   void Scoutible_Game_Localization_LocalizationManager__Ready (Scoutible_Game_Localization_LocalizationManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizationManager__Ready(long this,long method)

{
  long lVar1;
  long lVar2;
  long extraout_x1;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  if ((bRam0000000001ad78f6 & 1) == 0) {
    func_0x00876ab4(0x2d00);
    bRam0000000001ad78f6 = 1;
    method = extraout_x1;
  }
  if (*(char *)(this + 0x58) /*_isReady*/ != '\0') {
    return;
  }
  *(undefined1 *)(this + 0x58) /*_isReady*/ = 1;
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Localization_LocalizationManager_TypeInfo,method);
  }
  lVar1 = *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) + 8)
  ;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adb0a9 & 1) == 0) {
    func_0x00876ab4(0x51b7,0);
    bRam0000000001adb0a9 = 1;
  }
  auVar8 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar1);
  auVar8._0_8_ = auVar8._0_8_;
  if (auVar8._0_8_ == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar8._0_8_,auVar8._8_8_);
  }
  uVar3 = (ulong)*(uint *)(auVar8._0_8_ + 0x18);
  if (0 < (int)*(uint *)(auVar8._0_8_ + 0x18)) {
    lVar6 = 4;
    lVar2 = auVar8._0_8_;
    do {
      uVar7 = lVar6 - 4;
      if ((uVar3 & 0xffffffff) <= uVar7) {
        lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
      if (plVar5 == (long *)0x0) {
LAB_00ea79e4:
        if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
          lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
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
          lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
        }
        lVar4 = *(long *)(lVar1 + 0x28);
        if (*(long *)(lVar1 + 0x28) == 0) {
          lVar2 = func_0x00876ac4(_object___TypeInfo);
          *(long *)(lVar1 + 0x28) = lVar2;
          lVar4 = lVar2;
        }
        auVar8._8_8_ = lVar4;
        auVar8._0_8_ = lVar2;
        if (plVar5 == (long *)0x0) goto LAB_00ea7ab0;
        lVar2 = (**(code **)(*plVar5 + 0x170))(plVar5,lVar4,*(undefined8 *)(*plVar5 + 0x178));
      }
      else {
        if ((*(byte *)(*plVar5 + 0x128) <
             *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
           (*(long *)(*(long *)(*plVar5 + 200) +
                      (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 + -8)
            != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
        lVar2 = UnityEngine_Events_InvokableCall__Invoke(plVar5);
      }
      uVar3 = (ulong)*(int *)(auVar8._0_8_ + 0x18);
      lVar4 = lVar6 + -3;
      lVar6 = lVar6 + 1;
    } while (lVar4 < (long)uVar3);
  }
  return;
}



// 009abc68  Scoutible.Game.Localization.LocalizationManager$$DownloadUpdate
//   void Scoutible_Game_Localization_LocalizationManager__DownloadUpdate (Scoutible_Game_Localization_LocalizationManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizationManager__DownloadUpdate(long this,long method)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long extraout_x1;
  long method_00;
  
  if ((bRam0000000001ad78ee & 1) == 0) {
    func_0x00876ab4(0x2cfb);
    bRam0000000001ad78ee = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_System_Func_UnityWebRequest__TypeInfo,method);
  System_Func_Value____ctor
            (lVar1,this,
             _Method_Scoutible_Game_Localization_LocalizationManager_Factory_RequestUpdate__,
             _Method_System_Func_UnityWebRequest___ctor__);
  lVar2 = func_0x00876b7c(_Scoutible_Engine_Net_RequestWrapper_TypeInfo);
  Scoutible_Engine_Net_RequestWrapper___ctor(lVar2,_STR_update_localization,lVar1,0);
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 0x3c) = 0x7fffffff;
    Scoutible_Engine_Net_RequestWrapper__AddFailureCode(lVar2,0x194,0);
    lVar1 = *(long *)(lVar2 + 0x50);
    uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor
              (uVar3,this,
               _Method_Scoutible_Game_Localization_LocalizationManager_DownloadUpdate_OnFailure__,0)
    ;
    if (lVar1 != 0) {
      UnityEngine_Events_UnityEvent__AddListener(lVar1,uVar3,0);
      lVar1 = *(long *)(lVar2 + 0x48);
      uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor
                (uVar3,this,
                 _Method_Scoutible_Game_Localization_LocalizationManager_DownloadUpdate_OnSuccess__,
                 0);
      if (lVar1 != 0) {
        UnityEngine_Events_UnityEvent__AddListener(lVar1,uVar3,0);
        *(long *)(this + 0x50) /*_updateRequest*/ = lVar2;
        if (cRam0000000001ad7242 == '\0') {
          func_0x00876ab4(0x3c7d);
          cRam0000000001ad7242 = '\x01';
        }
        lVar1 = **(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8);
        if (lVar1 != 0) {
          lVar2 = *(long *)(this + 0x50) /*_updateRequest*/;
          method_00 = 1;
          if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          if (*(long *)(lVar2 + 0x28) != 0) {
            Scoutible_Engine_Net_RequestManager__CancelRequest(lVar1,*(long *)(lVar2 + 0x18),1);
            *(undefined1 *)(lVar2 + 0x44) = 1;
            Scoutible_Engine_Net_RequestManager__AddRequest(lVar1,lVar2,method_00);
            Scoutible_Engine_Net_RequestManager__StartRequest(lVar1,lVar2,method_00);
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009abe04  Scoutible.Game.Localization.LocalizationManager$$DownloadUpdate_OnFailure
//   void Scoutible_Game_Localization_LocalizationManager__DownloadUpdate_OnFailure (Scoutible_Game_Localization_LocalizationManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizationManager__DownloadUpdate_OnFailure
               (long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  long method_00;
  ulong uVar6;
  int *piVar7;
  undefined1 auVar8 [16];
  
  auVar8._8_8_ = method;
  auVar8._0_8_ = this;
  if ((bRam0000000001ad78ef & 1) == 0) {
    auVar8 = func_0x00876ab4(0x2cf9);
    bRam0000000001ad78ef = 1;
  }
  uVar2 = auVar8._0_8_;
  if (*(long *)(this + 0x50) /*_updateRequest*/ != 0) {
    lVar3 = *(long *)(*(long *)(this + 0x50) /*_updateRequest*/ + 0x20);
    uVar2 = 0;
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Networking_UnityWebRequest__get_responseCode(lVar3,0);
      if (lVar3 != 0x194) {
        if ((bRam0000000001ad78ee & 1) == 0) {
          func_0x00876ab4(0x2cfb);
          bRam0000000001ad78ee = 1;
        }
        lVar3 = func_0x00876b7c(_System_Func_UnityWebRequest__TypeInfo);
        System_Func_Value____ctor
                  (lVar3,this,
                   _Method_Scoutible_Game_Localization_LocalizationManager_Factory_RequestUpdate__,
                   _Method_System_Func_UnityWebRequest___ctor__);
        lVar1 = func_0x00876b7c(_Scoutible_Engine_Net_RequestWrapper_TypeInfo);
        Scoutible_Engine_Net_RequestWrapper___ctor(lVar1,_STR_update_localization,lVar3,0);
        if (lVar1 != 0) {
          *(undefined4 *)(lVar1 + 0x3c) = 0x7fffffff;
          Scoutible_Engine_Net_RequestWrapper__AddFailureCode(lVar1,0x194,0);
          lVar3 = *(long *)(lVar1 + 0x50);
          uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
          UnityEngine_Events_UnityAction___ctor
                    (uVar2,this,
                     _Method_Scoutible_Game_Localization_LocalizationManager_DownloadUpdate_OnFailure__
                     ,0);
          if (lVar3 != 0) {
            UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar2,0);
            lVar3 = *(long *)(lVar1 + 0x48);
            uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
            UnityEngine_Events_UnityAction___ctor
                      (uVar2,this,
                       _Method_Scoutible_Game_Localization_LocalizationManager_DownloadUpdate_OnSuccess__
                       ,0);
            if (lVar3 != 0) {
              UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar2,0);
              *(long *)(this + 0x50) /*_updateRequest*/ = lVar1;
              if (cRam0000000001ad7242 == '\0') {
                func_0x00876ab4(0x3c7d);
                cRam0000000001ad7242 = '\x01';
              }
              lVar3 = **(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8);
              if (lVar3 != 0) {
                lVar1 = *(long *)(this + 0x50) /*_updateRequest*/;
                method_00 = 1;
                if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00876b84();
                }
                if (*(long *)(lVar1 + 0x28) != 0) {
                  Scoutible_Engine_Net_RequestManager__CancelRequest
                            (lVar3,*(long *)(lVar1 + 0x18),1);
                  *(undefined1 *)(lVar1 + 0x44) = 1;
                  Scoutible_Engine_Net_RequestManager__AddRequest(lVar3,lVar1,method_00);
                  Scoutible_Engine_Net_RequestManager__StartRequest(lVar3,lVar1,method_00);
                }
                return;
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar2 = _STR_Localization_update_is_not_available_and_will_not_retry__404;
      if ((bRam0000000001adb030 & 1) == 0) {
        func_0x00876ab4(0x1565,0);
        bRam0000000001adb030 = 1;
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
      puVar5 = (undefined8 *)func_0x00828490(plVar4,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea44d8:
                    /* WARNING: Could not recover jumptable at 0x00ea44f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar5)(plVar4,0,uVar2,puVar5[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(uVar2,auVar8._8_8_);
}



// 009abea8  Scoutible.Game.Localization.LocalizationManager$$DownloadUpdate_OnSuccess
//   void Scoutible_Game_Localization_LocalizationManager__DownloadUpdate_OnSuccess (Scoutible_Game_Localization_LocalizationManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizationManager__DownloadUpdate_OnSuccess
               (long this,long method)

{
  undefined8 uVar1;
  long extraout_x0;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  if ((bRam0000000001ad78f0 & 1) == 0) {
    func_0x00876ab4(0x2cfa);
    bRam0000000001ad78f0 = 1;
  }
  if ((*(long *)(this + 0x50) /*_updateRequest*/ != 0) &&
     (Scoutible_Engine_Net_RequestWrapper__get_bundle(*(long *)(this + 0x50) /*_updateRequest*/,0), extraout_x0 != 0)
     ) {
    lVar2 = UnityEngine_AssetBundle__LoadAsset_object_();
    *(undefined1 *)(this + 0x59) /*_updateComplete*/ = 1;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    lVar7 = 0;
    uVar3 = UnityEngine_Object__op_Equality(lVar2,0);
    if ((uVar3 & 1) != 0) {
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar1 = _STR_LocalizationManager__Downloaded_asset_bundle_does_not_contai;
      if ((bRam0000000001adb030 & 1) == 0) {
        func_0x00876ab4(0x1565,0);
        bRam0000000001adb030 = 1;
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
      lVar2 = *plVar4;
      if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
        uVar3 = 0;
        piVar9 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == _UnityEngine_ILogger_TypeInfo) {
            puVar5 = (undefined8 *)(lVar2 + (ulong)(*piVar9 + 1) * 0x10 + 0x130);
            goto LAB_00ea44d8;
          }
          uVar3 = uVar3 + 1;
          piVar9 = piVar9 + 4;
        } while (uVar3 < *(ushort *)(lVar2 + 0x126));
      }
      puVar5 = (undefined8 *)func_0x00828490(plVar4,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea44d8:
                    /* WARNING: Could not recover jumptable at 0x00ea44f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar5)(plVar4,0,uVar1,puVar5[1]);
      return;
    }
    Scoutible_Game_Localization_LocalizationManager__SetTextTable(this,lVar2,lVar7);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Debug__Log(_STR_Localization_updated_,0);
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar2 = *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) +
                     0x10);
    if (lVar2 != 0) {
      UnityEngine_Events_UnityEvent__Invoke(lVar2,0);
      lVar2 = *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8)
                       + 0x18);
      if (lVar2 != 0) {
        if ((bRam0000000001adb0a9 & 1) == 0) {
          func_0x00876ab4(0x51b7,0);
          bRam0000000001adb0a9 = 1;
        }
        auVar12 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar2);
        lVar7 = auVar12._0_8_;
        if (lVar7 == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
          FUN_00876b84(auVar12._0_8_,auVar12._8_8_);
        }
        uVar3 = (ulong)*(uint *)(lVar7 + 0x18);
        if (0 < (int)*(uint *)(lVar7 + 0x18)) {
          lVar10 = 4;
          lVar6 = lVar7;
          do {
            uVar11 = lVar10 - 4;
            if ((uVar3 & 0xffffffff) <= uVar11) {
              lVar6 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            plVar4 = *(long **)(*(long *)(lVar7 + 0x10) + lVar10 * 8);
            if (plVar4 == (long *)0x0) {
LAB_00ea79e4:
              if (*(uint *)(lVar7 + 0x18) <= uVar11) {
                lVar6 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                plVar4 = *(long **)(*(long *)(lVar7 + 0x10) + lVar10 * 8);
              }
              if (plVar4 != (long *)0x0) {
                if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
                     *(byte *)(*plVar4 + 0x128)) &&
                   (*(long *)(*(long *)(*plVar4 + 200) +
                              (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) *
                              8 + -8) == _UnityEngine_Events_InvokableCall_TypeInfo))
                goto LAB_00ea7a7c;
              }
              if (*(uint *)(lVar7 + 0x18) <= uVar11) {
                lVar6 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                plVar4 = *(long **)(*(long *)(lVar7 + 0x10) + lVar10 * 8);
              }
              lVar8 = *(long *)(lVar2 + 0x28);
              if (*(long *)(lVar2 + 0x28) == 0) {
                lVar6 = func_0x00876ac4(_object___TypeInfo);
                *(long *)(lVar2 + 0x28) = lVar6;
                lVar8 = lVar6;
              }
              auVar12._8_8_ = lVar8;
              auVar12._0_8_ = lVar6;
              if (plVar4 == (long *)0x0) goto LAB_00ea7ab0;
              lVar6 = (**(code **)(*plVar4 + 0x170))(plVar4,lVar8,*(undefined8 *)(*plVar4 + 0x178));
            }
            else {
              if ((*(byte *)(*plVar4 + 0x128) <
                   *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
                 (*(long *)(*(long *)(*plVar4 + 200) +
                            (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8
                           + -8) != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
              lVar6 = UnityEngine_Events_InvokableCall__Invoke(plVar4);
            }
            uVar3 = (ulong)*(int *)(lVar7 + 0x18);
            lVar8 = lVar10 + -3;
            lVar10 = lVar10 + 1;
          } while (lVar8 < (long)uVar3);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ac020  Scoutible.Game.Localization.LocalizationManager$$SetTextTable
//   void Scoutible_Game_Localization_LocalizationManager__SetTextTable (Scoutible_Game_Localization_LocalizationManager_o* this, PixelCrushers_Wrappers_TextTable_o* newTable, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizationManager__SetTextTable
               (long this,long newTable,long method)

{
  ulong uVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  int *piVar5;
  undefined8 uVar6;
  
  if ((bRam0000000001ad78f4 & 1) == 0) {
    func_0x00876ab4(0x2d03);
    bRam0000000001ad78f4 = 1;
  }
  uVar6 = *(undefined8 *)(this + 0x38) /*_textTable*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Equality(newTable,uVar6,0);
  if ((uVar1 & 1) != 0) {
    return;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Equality(newTable,0,0);
  if ((uVar1 & 1) == 0) {
    if (newTable == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar1 = PixelCrushers_TextTable__HasLanguage(newTable,*(undefined8 *)(this + 0x20) /*_defaultLanguage*/,0);
    if ((uVar1 & 1) != 0) {
      *(long *)(this + 0x38) /*_textTable*/ = newTable;
      if (*(long *)(this + 0x38) /*_textTable*/ == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar1 = PixelCrushers_TextTable__HasLanguage
                        (*(long *)(this + 0x38) /*_textTable*/,*(undefined8 *)(this + 0x40) /*_preferredLanguage*/,0);
      puVar3 = (undefined8 *)(this + 0x40) /*_preferredLanguage*/;
      if ((uVar1 & 1) == 0) {
        puVar3 = (undefined8 *)(this + 0x20) /*_defaultLanguage*/;
      }
      *(undefined8 *)(this + 0x48) /*_activeLanguage*/ = *puVar3;
      return;
    }
    uVar6 = System_String__Concat
                      (_STR_TextTable_passed_to_LocalizationManager_is_missing_the_defau,
                       *(undefined8 *)(this + 0x20) /*_defaultLanguage*/,_STR___and_cannot_be_used_,0);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo);
    }
  }
  else {
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar6 = _STR_LocalizationManager_cannot_use_a_null_text_table_;
  }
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
  lVar4 = *plVar2;
  if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
    uVar1 = 0;
    piVar5 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == _UnityEngine_ILogger_TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (ulong)(*piVar5 + 1) * 0x10 + 0x130);
        goto LAB_00ea44d8;
      }
      uVar1 = uVar1 + 1;
      piVar5 = piVar5 + 4;
    } while (uVar1 < *(ushort *)(lVar4 + 0x126));
  }
  puVar3 = (undefined8 *)func_0x00828490(plVar2,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea44d8:
                    /* WARNING: Could not recover jumptable at 0x00ea44f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar2,0,uVar6,puVar3[1]);
  return;
}



// 009ac198  Scoutible.Game.Localization.LocalizationManager$$Factory_RequestUpdate
//   UnityEngine_Networking_UnityWebRequest_o* Scoutible_Game_Localization_LocalizationManager__Factory_RequestUpdate (Scoutible_Game_Localization_LocalizationManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Localization_LocalizationManager__Factory_RequestUpdate(long this,long method)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_x1;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  
  if ((bRam0000000001ad78f1 & 1) == 0) {
    func_0x00876ab4(0x2cfc);
    bRam0000000001ad78f1 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  iVar1 = Scoutible_Engine_Serialization_SaveCache__GetInt(_STR_version,0,true,0);
  iVar1 = iVar1 + 1;
  Scoutible_Engine_Serialization_SaveCache__SetInt(_STR_version,iVar1,true,0);
  if (cRam0000000001ad7242 == '\0') {
    func_0x00876ab4(0x3c7d);
    cRam0000000001ad7242 = '\x01';
  }
  if (**(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar2 = Scoutible_Engine_Net_RequestManager__GetAssetBundleURL
                    (**(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8),
                     *(long *)(this + 0x28) /*_textTableBundleName*/,0);
  if ((bRam0000000001adfa69 & 1) == 0) {
    func_0x00876ab4(0x52da,iVar1,0,0);
    bRam0000000001adfa69 = 1;
  }
  uVar3 = func_0x00876b7c(_UnityEngine_Networking_DownloadHandlerAssetBundle_TypeInfo);
  UnityEngine_Networking_DownloadHandlerAssetBundle___ctor(uVar3,lVar2,iVar1,0);
  lVar4 = func_0x00876b7c(_UnityEngine_Networking_UnityWebRequest_TypeInfo);
  UnityEngine_Networking_UnityWebRequest___ctor
            (lVar4,lVar2,_STR_GET,uVar3,0,0,in_x6,in_x7,unaff_x22,unaff_x21,unaff_x20,unaff_x19,
             unaff_x29,unaff_x30);
  return lVar4;
}



// 009ac290  Scoutible.Game.Localization.LocalizationManager$$RefreshActiveLanguage
//   void Scoutible_Game_Localization_LocalizationManager__RefreshActiveLanguage (Scoutible_Game_Localization_LocalizationManager_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizationManager__RefreshActiveLanguage(long this,long method)

{
  undefined8 *puVar1;
  ulong uVar2;
  
  if (*(long *)(this + 0x38) /*_textTable*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = PixelCrushers_TextTable__HasLanguage
                    (*(long *)(this + 0x38) /*_textTable*/,*(undefined8 *)(this + 0x40) /*_preferredLanguage*/,0);
  puVar1 = (undefined8 *)(this + 0x40) /*_preferredLanguage*/;
  if ((uVar2 & 1) == 0) {
    puVar1 = (undefined8 *)(this + 0x20) /*_defaultLanguage*/;
  }
  *(undefined8 *)(this + 0x48) /*_activeLanguage*/ = *puVar1;
  return;
}



// 009ac2dc  Scoutible.Game.Localization.LocalizationManager$$SaveLanguage
//   void Scoutible_Game_Localization_LocalizationManager__SaveLanguage (Scoutible_Game_Localization_LocalizationManager_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b2fa9c) */
/* WARNING: Removing unreachable block (ram,0x00b2fab0) */
/* WARNING: Removing unreachable block (ram,0x00b2fab8) */
/* WARNING: Removing unreachable block (ram,0x00b2fac0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizationManager__SaveLanguage(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  
  if ((bRam0000000001ad78f3 & 1) == 0) {
    func_0x00876ab4(0x2d01);
    bRam0000000001ad78f3 = 1;
    method = extraout_x1;
  }
  uVar3 = *(undefined8 *)(this + 0x40) /*_preferredLanguage*/;
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  uVar1 = _STR_language;
  if ((bRam0000000001ad8919 & 1) == 0) {
    func_0x00876ab4(0x3eb6,uVar3,1,0);
    bRam0000000001ad8919 = 1;
  }
  UnityEngine_PlayerPrefs__SetString(uVar1,uVar3,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,uVar1,uVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x0115e438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__string__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009ac358  Scoutible.Game.Localization.LocalizationManager$$SetPreferredLanguage
//   void Scoutible_Game_Localization_LocalizationManager__SetPreferredLanguage (Scoutible_Game_Localization_LocalizationManager_o* this, System_String_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizationManager__SetPreferredLanguage
               (long this,long value,long method)

{
  long lVar1;
  long lVar2;
  long extraout_x1;
  long method_00;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  lVar1 = value;
  if ((bRam0000000001ad78f5 & 1) == 0) {
    func_0x00876ab4(0x2d02);
    bRam0000000001ad78f5 = 1;
    lVar1 = extraout_x1;
  }
  *(long *)(this + 0x40) /*_preferredLanguage*/ = value;
  Scoutible_Game_Localization_LocalizationManager__RefreshActiveLanguage(this,lVar1);
  Scoutible_Game_Localization_LocalizationManager__SaveLanguage(this,method_00);
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) +
                   0x18);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adb0a9 & 1) == 0) {
    func_0x00876ab4(0x51b7,0);
    bRam0000000001adb0a9 = 1;
  }
  auVar8 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar1);
  auVar8._0_8_ = auVar8._0_8_;
  if (auVar8._0_8_ == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar8._0_8_,auVar8._8_8_);
  }
  uVar3 = (ulong)*(uint *)(auVar8._0_8_ + 0x18);
  if (0 < (int)*(uint *)(auVar8._0_8_ + 0x18)) {
    lVar6 = 4;
    lVar2 = auVar8._0_8_;
    do {
      uVar7 = lVar6 - 4;
      if ((uVar3 & 0xffffffff) <= uVar7) {
        lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
      if (plVar5 == (long *)0x0) {
LAB_00ea79e4:
        if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
          lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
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
          lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
        }
        lVar4 = *(long *)(lVar1 + 0x28);
        if (*(long *)(lVar1 + 0x28) == 0) {
          lVar2 = func_0x00876ac4(_object___TypeInfo);
          *(long *)(lVar1 + 0x28) = lVar2;
          lVar4 = lVar2;
        }
        auVar8._8_8_ = lVar4;
        auVar8._0_8_ = lVar2;
        if (plVar5 == (long *)0x0) goto LAB_00ea7ab0;
        lVar2 = (**(code **)(*plVar5 + 0x170))(plVar5,lVar4,*(undefined8 *)(*plVar5 + 0x178));
      }
      else {
        if ((*(byte *)(*plVar5 + 0x128) <
             *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
           (*(long *)(*(long *)(*plVar5 + 200) +
                      (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 + -8)
            != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
        lVar2 = UnityEngine_Events_InvokableCall__Invoke(plVar5);
      }
      uVar3 = (ulong)*(int *)(auVar8._0_8_ + 0x18);
      lVar4 = lVar6 + -3;
      lVar6 = lVar6 + 1;
    } while (lVar4 < (long)uVar3);
  }
  return;
}



// 009ac3f0  Scoutible.Game.Localization.LocalizationManager$$get_isReady
//   bool Scoutible_Game_Localization_LocalizationManager__get_isReady (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Localization_LocalizationManager__get_isReady(long method)

{
  bool bVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad78f7 & 1) == 0) {
    func_0x00876ab4(0x2d08);
    bRam0000000001ad78f7 = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar2 & 1) == 0) {
    bVar1 = false;
  }
  else {
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if (**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    bVar1 = *(char *)(**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8)
                     + 0x58) != '\0';
  }
  return bVar1;
}



// 009ac4cc  Scoutible.Game.Localization.LocalizationManager$$get_updateComplete
//   bool Scoutible_Game_Localization_LocalizationManager__get_updateComplete (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Localization_LocalizationManager__get_updateComplete(long method)

{
  bool bVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad78f8 & 1) == 0) {
    func_0x00876ab4(0x2d11);
    bRam0000000001ad78f8 = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar2 & 1) == 0) {
    bVar1 = false;
  }
  else {
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if (**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    bVar1 = *(char *)(**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8)
                     + 0x59) != '\0';
  }
  return bVar1;
}



// 009ac5a8  Scoutible.Game.Localization.LocalizationManager$$get_textTable
//   PixelCrushers_Wrappers_TextTable_o* Scoutible_Game_Localization_LocalizationManager__get_textTable (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Localization_LocalizationManager__get_textTable(long method)

{
  if ((bRam0000000001ad78f9 & 1) == 0) {
    func_0x00876ab4(0x2d10);
    bRam0000000001ad78f9 = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return *(long *)(**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) +
                  0x38);
}



// 009ac61c  Scoutible.Game.Localization.LocalizationManager$$set_textTable
//   void Scoutible_Game_Localization_LocalizationManager__set_textTable (PixelCrushers_Wrappers_TextTable_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizationManager__set_textTable(long value,long method)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  long extraout_x1;
  int *piVar5;
  undefined8 uVar6;
  
  if ((bRam0000000001ad78fa & 1) == 0) {
    func_0x00876ab4(0x2d13);
    bRam0000000001ad78fa = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Localization_LocalizationManager_TypeInfo,method);
  }
  lVar2 = **(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad78f4 & 1) == 0) {
    func_0x00876ab4(0x2d03);
    bRam0000000001ad78f4 = 1;
  }
  uVar6 = *(undefined8 *)(lVar2 + 0x38);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Equality(value,uVar6,0);
  if ((uVar1 & 1) != 0) {
    return;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Equality(value,0,0);
  if ((uVar1 & 1) == 0) {
    if (value == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar1 = PixelCrushers_TextTable__HasLanguage(value,*(undefined8 *)(lVar2 + 0x20),0);
    if ((uVar1 & 1) != 0) {
      *(long *)(lVar2 + 0x38) = value;
      if (*(long *)(lVar2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar1 = PixelCrushers_TextTable__HasLanguage
                        (*(long *)(lVar2 + 0x38),*(undefined8 *)(lVar2 + 0x40),0);
      puVar4 = (undefined8 *)(lVar2 + 0x40);
      if ((uVar1 & 1) == 0) {
        puVar4 = (undefined8 *)(lVar2 + 0x20);
      }
      *(undefined8 *)(lVar2 + 0x48) = *puVar4;
      return;
    }
    uVar6 = System_String__Concat
                      (_STR_TextTable_passed_to_LocalizationManager_is_missing_the_defau,
                       *(undefined8 *)(lVar2 + 0x20),_STR___and_cannot_be_used_,0);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo);
    }
  }
  else {
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar6 = _STR_LocalizationManager_cannot_use_a_null_text_table_;
  }
  if ((bRam0000000001adb030 & 1) == 0) {
    func_0x00876ab4(0x1565,0);
    bRam0000000001adb030 = 1;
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
  lVar2 = *plVar3;
  if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
    uVar1 = 0;
    piVar5 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == _UnityEngine_ILogger_TypeInfo) {
        puVar4 = (undefined8 *)(lVar2 + (ulong)(*piVar5 + 1) * 0x10 + 0x130);
        goto LAB_00ea44d8;
      }
      uVar1 = uVar1 + 1;
      piVar5 = piVar5 + 4;
    } while (uVar1 < *(ushort *)(lVar2 + 0x126));
  }
  puVar4 = (undefined8 *)func_0x00828490(plVar3,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea44d8:
                    /* WARNING: Could not recover jumptable at 0x00ea44f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(plVar3,0,uVar6,puVar4[1]);
  return;
}



// 009ac694  Scoutible.Game.Localization.LocalizationManager$$GetLocalizedText
//   System_String_o* Scoutible_Game_Localization_LocalizationManager__GetLocalizedText (System_String_o* fieldName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Localization_LocalizationManager__GetLocalizedText(long fieldName,long method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  long extraout_x1;
  long lVar5;
  
  if ((bRam0000000001ad78fb & 1) == 0) {
    func_0x00876ab4(0x2cfd);
    bRam0000000001ad78fb = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Localization_LocalizationManager_TypeInfo,method);
  }
  if (**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) != 0) {
    lVar5 = *(long *)(**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8)
                     + 0x38);
    lVar3 = Scoutible_Game_Localization_LocalizationManager__get_activeLanguage
                      (_Scoutible_Game_Localization_LocalizationManager_TypeInfo);
    if (lVar5 != 0) {
      uVar2 = PixelCrushers_TextTable__GetLanguageID(lVar5,lVar3,lVar3,0);
      uVar1 = PixelCrushers_TextTable__GetFieldID();
      lVar3 = PixelCrushers_TextTable__GetField(lVar5,uVar1);
      if (lVar3 != 0) {
        uVar4 = PixelCrushers_TextTableField__HasTextForLanguage(lVar3,uVar2);
        if ((uVar4 & 1) != 0) {
          if ((bRam0000000001adac74 & 1) == 0) {
            func_0x00876ab4(0x49ec);
            bRam0000000001adac74 = 1;
          }
          if (*(long *)(lVar3 + 0x18) == 0) {
LAB_00e94470:
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          uVar4 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                            (*(long *)(lVar3 + 0x18),uVar2,
                             _Method_System_Collections_Generic_Dictionary_int__string__ContainsKey__
                            );
          if ((uVar4 & 1) == 0) {
            lVar3 = **(long **)(_string_TypeInfo + 0xb8);
          }
          else {
            if (*(long *)(lVar3 + 0x18) == 0) goto LAB_00e94470;
            lVar3 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                              (*(long *)(lVar3 + 0x18),uVar2,
                               _Method_System_Collections_Generic_Dictionary_int__string__get_Item__
                              );
          }
          return lVar3;
        }
        lVar3 = PixelCrushers_TextTableField__GetTextForLanguage(lVar3,0);
        uVar4 = System_String__IsNullOrEmpty(lVar3,0);
        if ((uVar4 & 1) == 0) {
          fieldName = lVar3;
        }
      }
      return fieldName;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ac724  Scoutible.Game.Localization.LocalizationManager$$get_activeLanguage
//   System_String_o* Scoutible_Game_Localization_LocalizationManager__get_activeLanguage (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Localization_LocalizationManager__get_activeLanguage(long method)

{
  if ((bRam0000000001ad78ff & 1) == 0) {
    func_0x00876ab4(0x2d06);
    bRam0000000001ad78ff = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return *(long *)(**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) +
                  0x48);
}



// 009ac798  Scoutible.Game.Localization.LocalizationManager$$HasField
//   bool Scoutible_Game_Localization_LocalizationManager__HasField (System_String_o* fieldName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Localization_LocalizationManager__HasField(long fieldName,long method)

{
  undefined4 uVar1;
  long lVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad78fc & 1) == 0) {
    func_0x00876ab4(0x2cfe);
    bRam0000000001ad78fc = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Localization_LocalizationManager_TypeInfo,method);
  }
  if ((**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) == 0) ||
     (lVar2 = *(long *)(**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8
                                   ) + 0x38), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = PixelCrushers_TextTable__GetFieldID(lVar2,fieldName,0);
  lVar2 = PixelCrushers_TextTable__GetField(lVar2,uVar1);
  return lVar2 != 0;
}



// 009ac81c  Scoutible.Game.Localization.LocalizationManager$$get_preferredLanguage
//   System_String_o* Scoutible_Game_Localization_LocalizationManager__get_preferredLanguage (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Localization_LocalizationManager__get_preferredLanguage(long method)

{
  if ((bRam0000000001ad78fd & 1) == 0) {
    func_0x00876ab4(0x2d0f);
    bRam0000000001ad78fd = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return *(long *)(**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) +
                  0x40);
}



// 009ac890  Scoutible.Game.Localization.LocalizationManager$$set_preferredLanguage
//   void Scoutible_Game_Localization_LocalizationManager__set_preferredLanguage (System_String_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizationManager__set_preferredLanguage(long value,long method)

{
  long lVar1;
  long lVar2;
  long extraout_x1;
  long lVar3;
  long method_00;
  long extraout_x1_00;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  if ((bRam0000000001ad78fe & 1) == 0) {
    func_0x00876ab4(0x2d12);
    bRam0000000001ad78fe = 1;
    method = extraout_x1_00;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Localization_LocalizationManager_TypeInfo,method);
  }
  lVar1 = **(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar3 = value;
  if ((bRam0000000001ad78f5 & 1) == 0) {
    func_0x00876ab4(0x2d02);
    bRam0000000001ad78f5 = 1;
    lVar3 = extraout_x1;
  }
  *(long *)(lVar1 + 0x40) = value;
  Scoutible_Game_Localization_LocalizationManager__RefreshActiveLanguage(lVar1,lVar3);
  Scoutible_Game_Localization_LocalizationManager__SaveLanguage(lVar1,method_00);
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) +
                   0x18);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adb0a9 & 1) == 0) {
    func_0x00876ab4(0x51b7,0);
    bRam0000000001adb0a9 = 1;
  }
  auVar9 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar1);
  lVar3 = auVar9._0_8_;
  if (lVar3 == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar9._0_8_,auVar9._8_8_);
  }
  uVar4 = (ulong)*(uint *)(lVar3 + 0x18);
  if (0 < (int)*(uint *)(lVar3 + 0x18)) {
    lVar7 = 4;
    lVar2 = lVar3;
    do {
      uVar8 = lVar7 - 4;
      if ((uVar4 & 0xffffffff) <= uVar8) {
        lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      plVar6 = *(long **)(*(long *)(lVar3 + 0x10) + lVar7 * 8);
      if (plVar6 == (long *)0x0) {
LAB_00ea79e4:
        if (*(uint *)(lVar3 + 0x18) <= uVar8) {
          lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar6 = *(long **)(*(long *)(lVar3 + 0x10) + lVar7 * 8);
        }
        if (plVar6 != (long *)0x0) {
          if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
               *(byte *)(*plVar6 + 0x128)) &&
             (*(long *)(*(long *)(*plVar6 + 200) +
                        (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                       -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
        }
        if (*(uint *)(lVar3 + 0x18) <= uVar8) {
          lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar6 = *(long **)(*(long *)(lVar3 + 0x10) + lVar7 * 8);
        }
        lVar5 = *(long *)(lVar1 + 0x28);
        if (*(long *)(lVar1 + 0x28) == 0) {
          lVar2 = func_0x00876ac4(_object___TypeInfo);
          *(long *)(lVar1 + 0x28) = lVar2;
          lVar5 = lVar2;
        }
        auVar9._8_8_ = lVar5;
        auVar9._0_8_ = lVar2;
        if (plVar6 == (long *)0x0) goto LAB_00ea7ab0;
        lVar2 = (**(code **)(*plVar6 + 0x170))(plVar6,lVar5,*(undefined8 *)(*plVar6 + 0x178));
      }
      else {
        if ((*(byte *)(*plVar6 + 0x128) <
             *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
           (*(long *)(*(long *)(*plVar6 + 200) +
                      (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 + -8)
            != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
        lVar2 = UnityEngine_Events_InvokableCall__Invoke(plVar6);
      }
      uVar4 = (ulong)*(int *)(lVar3 + 0x18);
      lVar5 = lVar7 + -3;
      lVar7 = lVar7 + 1;
    } while (lVar5 < (long)uVar4);
  }
  return;
}



// 009ac908  Scoutible.Game.Localization.LocalizationManager$$get_defaultLanguage
//   System_String_o* Scoutible_Game_Localization_LocalizationManager__get_defaultLanguage (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Localization_LocalizationManager__get_defaultLanguage(long method)

{
  ulong uVar1;
  long *plVar2;
  
  if ((bRam0000000001ad7900 & 1) == 0) {
    func_0x00876ab4(0x2d07);
    bRam0000000001ad7900 = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) == 0) {
LAB_009ac9c0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = System_String__IsNullOrEmpty
                    (*(undefined8 *)
                      (**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8)
                      + 0x20),0);
  if ((uVar1 & 1) == 0) {
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if (**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) == 0)
    goto LAB_009ac9c0;
    plVar2 = (long *)(**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8)
                     + 0x20);
  }
  else {
    plVar2 = (long *)&STR_en;
  }
  return *plVar2;
}



// 009ac9c4  Scoutible.Game.Localization.LocalizationManager$$get_onReady
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Game_Localization_LocalizationManager__get_onReady (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Localization_LocalizationManager__get_onReady(long method)

{
  if ((bRam0000000001ad7901 & 1) == 0) {
    func_0x00876ab4(0x2d0c);
    bRam0000000001ad7901 = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  return *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) + 8);
}



// 009aca2c  Scoutible.Game.Localization.LocalizationManager$$get_onDownloadComplete
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Game_Localization_LocalizationManager__get_onDownloadComplete (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Localization_LocalizationManager__get_onDownloadComplete(long method)

{
  if ((bRam0000000001ad7902 & 1) == 0) {
    func_0x00876ab4(0x2d0a);
    bRam0000000001ad7902 = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  return *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) +
                  0x10);
}



// 009aca94  Scoutible.Game.Localization.LocalizationManager$$get_onUpdateLocalization
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Game_Localization_LocalizationManager__get_onUpdateLocalization (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Localization_LocalizationManager__get_onUpdateLocalization(long method)

{
  if ((bRam0000000001ad7903 & 1) == 0) {
    func_0x00876ab4(0x2d0e);
    bRam0000000001ad7903 = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  return *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) +
                  0x18);
}



// 009acafc  Scoutible.Game.Localization.LocalizationManager$$.ctor
//   void Scoutible_Game_Localization_LocalizationManager___ctor (Scoutible_Game_Localization_LocalizationManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizationManager___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7904 & 1) == 0) {
    func_0x00876ab4(0x2d05);
    bRam0000000001ad7904 = 1;
  }
  *(undefined8 *)(this + 0x20) /*_defaultLanguage*/ = _STR_en;
  uVar1 = _STR_;
  *(undefined8 *)(this + 0x28) /*_textTableBundleName*/ = _STR_;
  *(undefined8 *)(this + 0x30) /*_textTableAssetName*/ = uVar1;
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



// 009acb64  Scoutible.Game.Localization.LocalizationManager$$.cctor
//   void Scoutible_Game_Localization_LocalizationManager___cctor (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizationManager___cctor(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad7905 & 1) == 0) {
    func_0x00876ab4(0x2d04);
    bRam0000000001ad7905 = 1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  Scoutible_Engine_Events_SimpleEvent___ctor(lVar1,0);
  *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) + 8) = lVar1
  ;
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  Scoutible_Engine_Events_SimpleEvent___ctor(lVar1,0);
  *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) + 0x10) =
       lVar1;
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  Scoutible_Engine_Events_SimpleEvent___ctor(lVar1,0);
  *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) + 0x18) =
       lVar1;
  return;
}



