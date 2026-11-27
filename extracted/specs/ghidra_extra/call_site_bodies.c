

//==== MinigameController$$LogEventStart (MinigameController.c)
// 00b20270  MinigameController$$LogEventStart
void MinigameController__LogEventStart(long *this)
{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uStack_24;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar1 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
  uStack_24 = 0;
  uVar2 = func_0x00876b70(_float_TypeInfo,&uStack_24);
  if (lVar3 == 0) {
  }
  Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar3,_STR_progress_scene,uVar1,uVar2,0,0);
  return;
}

//==== MinigameController$$LogEventEnd (MinigameController.c)
// 00b2034c  MinigameController$$LogEventEnd
void MinigameController__LogEventEnd(long *this,ulong param_2)
{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uStack_24;
  }
  if ((param_2 & 1) != 0) {
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar1 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
    uStack_24 = 0x3f800000;
    uVar2 = func_0x00876b70(_float_TypeInfo,&uStack_24);
    if (lVar3 == 0) {
    }
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar3,_STR_progress_scene,uVar1,uVar2,0,0);
  }
  return;
}

//==== Minigames.Common.CurrencyPickup$$NotifyHit (Minigames.Common.CurrencyPickup.c)
// 00b207d8  Minigames.Common.CurrencyPickup$$NotifyHit
void Minigames_Common_CurrencyPickup__NotifyHit(long this)
{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar11 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar7 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
  uVar3 = _STR_item_acquire;
  if (lVar11 == 0) {
  }
  lVar9 = *(long *)(this + 0x50) /*id*/;
  lVar1 = lVar11;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar1,uVar3,uVar7);
  if (lVar9 != 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,lVar9);
    if (plVar2 == (long *)0x0) {
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,uVar3,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  }
  uVar6 = System_String__op_Equality(*(undefined8 *)(lVar11 + 0x20),_STR_,0);
  if ((uVar6 & 1) == 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar11);
    uVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar3,0);
    if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Minigames.Common.CurrencyPickup$$Collect (Minigames.Common.CurrencyPickup.c)
// 00b20880  Minigames.Common.CurrencyPickup$$Collect
void Minigames_Common_CurrencyPickup__Collect(long this)
{
  ushort uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  }
  lVar6 = UnityEngine_Component__GetComponentInChildren_object_
                    (this,_Method_UnityEngine_Component_GetComponentInChildren_Collider___);
  }
  uVar7 = UnityEngine_Object__op_Implicit(lVar6,0);
  if ((uVar7 & 1) != 0) {
    if (lVar6 == 0) goto LAB_00b20a24;
    UnityEngine_Collider__set_enabled(lVar6,0,0);
  }
  uVar8 = func_0x00876b7c(_System_Action_TypeInfo);
  System_Action___ctor
            (uVar8,this,_Method_Minigames_Common_CurrencyPickup_PickupAnim_OnComplete__,0);
  lVar6 = _Method_System_Array_Empty_string___;
  lVar12 = **(long **)(_Method_System_Array_Empty_string___ + 0x30);
  uVar1 = *(ushort *)(lVar12 + 0x12e);
  if ((uVar1 & 1) == 0) {
    func_0x00828290(lVar12);
    uVar1 = *(ushort *)(lVar12 + 0x12e);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    lVar12 = **(long **)(lVar6 + 0x30);
    if ((*(byte *)(lVar12 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar12);
    }
    if (*(int *)(lVar12 + 0xe0) == 0) {
      lVar12 = **(long **)(lVar6 + 0x30);
      if ((*(byte *)(lVar12 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar12);
      }
    }
  }
  lVar6 = **(long **)(lVar6 + 0x30);
  if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar6);
  }
  Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateBegin
            (this,uVar8,_STR_Dead,_STR_Base_Layer,**(undefined8 **)(lVar6 + 0xb8));
  if (*(long *)(this + 0x48) /*_animator*/ != 0) {
    UnityEngine_Animator__SetTrigger(*(long *)(this + 0x48) /*_animator*/,_STR_Pickup,0);
    }
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar5 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    uVar8 = _STR_item_acquire;
    if (lVar6 == 0) {
    }
    lVar10 = *(long *)(this + 0x50) /*id*/;
    lVar12 = lVar6;
    }
    plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar12,uVar8,uVar5);
    if (lVar10 != 0) {
      uVar8 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,lVar10);
      if (plVar2 == (long *)0x0) {
      }
      (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,uVar8,*(undefined8 *)(*plVar2 + 0x1b8));
    }
    }
    uVar7 = System_String__op_Equality(*(undefined8 *)(lVar6 + 0x20),_STR_,0);
    if ((uVar7 & 1) == 0) {
      uVar8 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar6);
      uVar8 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar8,0);
      if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Minigames.Common.CurrencyPickup$$OnTriggerEnter (Minigames.Common.CurrencyPickup.c)
// 00b20c74  Minigames.Common.CurrencyPickup$$OnTriggerEnter
void Minigames_Common_CurrencyPickup__OnTriggerEnter(long this)
{
  ushort uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  uVar8 = Minigames_Common_CurrencyPickup__FilterHit();
  if ((uVar8 & 1) == 0) {
    return;
  }
  }
  lVar6 = UnityEngine_Component__GetComponentInChildren_object_
                    (this,_Method_UnityEngine_Component_GetComponentInChildren_Collider___);
  }
  uVar8 = UnityEngine_Object__op_Implicit(lVar6,0);
  if ((uVar8 & 1) != 0) {
    if (lVar6 == 0) goto LAB_00b20a24;
    UnityEngine_Collider__set_enabled(lVar6,0,0);
  }
  uVar7 = func_0x00876b7c(_System_Action_TypeInfo);
  System_Action___ctor
            (uVar7,this,_Method_Minigames_Common_CurrencyPickup_PickupAnim_OnComplete__,0);
  lVar6 = _Method_System_Array_Empty_string___;
  lVar12 = **(long **)(_Method_System_Array_Empty_string___ + 0x30);
  uVar1 = *(ushort *)(lVar12 + 0x12e);
  if ((uVar1 & 1) == 0) {
    func_0x00828290(lVar12);
    uVar1 = *(ushort *)(lVar12 + 0x12e);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    lVar12 = **(long **)(lVar6 + 0x30);
    if ((*(byte *)(lVar12 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar12);
    }
    if (*(int *)(lVar12 + 0xe0) == 0) {
      lVar12 = **(long **)(lVar6 + 0x30);
      if ((*(byte *)(lVar12 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar12);
      }
    }
  }
  lVar6 = **(long **)(lVar6 + 0x30);
  if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar6);
  }
  Scoutible_Engine_Animation_MecanimEventHandler__RegisterOnStateBegin
            (this,uVar7,_STR_Dead,_STR_Base_Layer,**(undefined8 **)(lVar6 + 0xb8));
  if (*(long *)(this + 0x48) /*_animator*/ != 0) {
    UnityEngine_Animator__SetTrigger(*(long *)(this + 0x48) /*_animator*/,_STR_Pickup,0);
    }
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar5 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    uVar7 = _STR_item_acquire;
    if (lVar6 == 0) {
    }
    lVar10 = *(long *)(this + 0x50) /*id*/;
    lVar12 = lVar6;
    }
    plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar12,uVar7,uVar5);
    if (lVar10 != 0) {
      uVar7 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,lVar10);
      if (plVar2 == (long *)0x0) {
      }
      (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,uVar7,*(undefined8 *)(*plVar2 + 0x1b8));
    }
    }
    uVar8 = System_String__op_Equality(*(undefined8 *)(lVar6 + 0x20),_STR_,0);
    if ((uVar8 & 1) == 0) {
      uVar7 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar6);
      uVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar7,0);
      if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Progression$$SetInt (Progression.c)
// 00b21e00  Progression$$SetInt
void Progression__SetInt(undefined8 this,int param_2,ulong param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  float fStack_44;
  }
  uVar1 = Progression__get_completedCastle();
  uVar4 = Progression__get_completedMinefield();
  uVar7 = 1;
  if ((uVar1 & 1) != 0) {
    uVar7 = 2;
  }
  if ((uVar4 & 1) == 0) {
    uVar7 = uVar1 & 1;
  }
  }
  iVar2 = Scoutible_Engine_Serialization_SaveCache__GetInt(this,0,0);
  Scoutible_Engine_Serialization_SaveCache__SetInt(this,param_2,0);
  if ((param_3 & 1) != 0) {
    uVar3 = Progression__get_completedCastle();
    uVar4 = Progression__get_completedMinefield();
    uVar1 = 1;
    if ((uVar3 & 1) != 0) {
      uVar1 = 2;
    }
    if ((uVar4 & 1) == 0) {
      uVar1 = uVar3 & 1;
    }
    if (uVar1 != uVar7) {
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      lVar8 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      uVar5 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
      fStack_44 = (float)uVar1 * 0.5;
      uVar6 = func_0x00876b70(_float_TypeInfo,&fStack_44);
      if (lVar8 == 0) {
      }
      Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar8,_STR_progress_game,uVar5,uVar6,0,0);
      Progression__LogModuleComplete(this);
    }
    if ((param_2 != 0) && (iVar2 == 0)) {
      Progression__set_needsUnlockNotification(1);
    }
  }
  return;
}

//==== Progression$$SetBool (Progression.c)
// 00b22370  Progression$$SetBool
void Progression__SetBool(undefined8 this,uint param_2,uint param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  float fStack_44;
  }
  uVar1 = Progression__get_completedCastle();
  uVar4 = Progression__get_completedMinefield();
  uVar7 = 1;
  if ((uVar1 & 1) != 0) {
    uVar7 = 2;
  }
  if ((uVar4 & 1) == 0) {
    uVar7 = uVar1 & 1;
  }
  }
  iVar2 = Scoutible_Engine_Serialization_SaveCache__GetInt(this,0,0);
  Scoutible_Engine_Serialization_SaveCache__SetInt(this,param_2 & 1,0);
  if ((param_3 & 1) != 0) {
    uVar3 = Progression__get_completedCastle();
    uVar4 = Progression__get_completedMinefield();
    uVar1 = 1;
    if ((uVar3 & 1) != 0) {
      uVar1 = 2;
    }
    if ((uVar4 & 1) == 0) {
      uVar1 = uVar3 & 1;
    }
    if (uVar1 != uVar7) {
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      lVar8 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      uVar5 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
      fStack_44 = (float)uVar1 * 0.5;
      uVar6 = func_0x00876b70(_float_TypeInfo,&fStack_44);
      if (lVar8 == 0) {
      }
      Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar8,_STR_progress_game,uVar5,uVar6,0,0);
      Progression__LogModuleComplete(this);
    }
    if (((param_2 & 1) != 0) && (iVar2 == 0)) {
      Progression__set_needsUnlockNotification(1);
    }
  }
  return;
}

//==== Progression$$set_completedAvatar (Progression.c)
// 00b224cc  Progression$$set_completedAvatar
void Progression__set_completedAvatar(uint this)
{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  float fStack_44;
  }
  uVar1 = _STR_avatar_complete;
  }
  uVar2 = Progression__get_completedCastle();
  uVar5 = Progression__get_completedMinefield();
  uVar8 = 1;
  if ((uVar2 & 1) != 0) {
    uVar8 = 2;
  }
  if ((uVar5 & 1) == 0) {
    uVar8 = uVar2 & 1;
  }
  }
  iVar3 = Scoutible_Engine_Serialization_SaveCache__GetInt(uVar1,0,0);
  Scoutible_Engine_Serialization_SaveCache__SetInt(uVar1,this & 1,0);
  uVar4 = Progression__get_completedCastle();
  uVar5 = Progression__get_completedMinefield();
  uVar2 = 1;
  if ((uVar4 & 1) != 0) {
    uVar2 = 2;
  }
  if ((uVar5 & 1) == 0) {
    uVar2 = uVar4 & 1;
  }
  if (uVar2 != uVar8) {
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar9 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar6 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    fStack_44 = (float)uVar2 * 0.5;
    uVar7 = func_0x00876b70(_float_TypeInfo,&fStack_44);
    if (lVar9 == 0) {
    }
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar9,_STR_progress_game,uVar6,uVar7,0,0);
    Progression__LogModuleComplete(uVar1);
  }
  if (((this & 1) != 0) && (iVar3 == 0)) {
    Progression__set_needsUnlockNotification(1);
  }
  return;
}

//==== Progression$$set_completedCastle (Progression.c)
// 00b22520  Progression$$set_completedCastle
void Progression__set_completedCastle(uint this)
{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  float fStack_44;
  }
  uVar1 = _STR_castle_complete;
  }
  uVar2 = Progression__get_completedCastle();
  uVar5 = Progression__get_completedMinefield();
  uVar8 = 1;
  if ((uVar2 & 1) != 0) {
    uVar8 = 2;
  }
  if ((uVar5 & 1) == 0) {
    uVar8 = uVar2 & 1;
  }
  }
  iVar3 = Scoutible_Engine_Serialization_SaveCache__GetInt(uVar1,0,0);
  Scoutible_Engine_Serialization_SaveCache__SetInt(uVar1,this & 1,0);
  uVar4 = Progression__get_completedCastle();
  uVar5 = Progression__get_completedMinefield();
  uVar2 = 1;
  if ((uVar4 & 1) != 0) {
    uVar2 = 2;
  }
  if ((uVar5 & 1) == 0) {
    uVar2 = uVar4 & 1;
  }
  if (uVar2 != uVar8) {
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar9 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar6 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    fStack_44 = (float)uVar2 * 0.5;
    uVar7 = func_0x00876b70(_float_TypeInfo,&fStack_44);
    if (lVar9 == 0) {
    }
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar9,_STR_progress_game,uVar6,uVar7,0,0);
    Progression__LogModuleComplete(uVar1);
  }
  if (((this & 1) != 0) && (iVar3 == 0)) {
    Progression__set_needsUnlockNotification(1);
  }
  return;
}

//==== Progression$$set_completedMinefield (Progression.c)
// 00b226cc  Progression$$set_completedMinefield
void Progression__set_completedMinefield(uint this)
{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  float fStack_44;
  }
  uVar1 = _STR_minefield_complete;
  }
  uVar2 = Progression__get_completedCastle();
  uVar5 = Progression__get_completedMinefield();
  uVar8 = 1;
  if ((uVar2 & 1) != 0) {
    uVar8 = 2;
  }
  if ((uVar5 & 1) == 0) {
    uVar8 = uVar2 & 1;
  }
  }
  iVar3 = Scoutible_Engine_Serialization_SaveCache__GetInt(uVar1,0,0);
  Scoutible_Engine_Serialization_SaveCache__SetInt(uVar1,this & 1,0);
  uVar4 = Progression__get_completedCastle();
  uVar5 = Progression__get_completedMinefield();
  uVar2 = 1;
  if ((uVar4 & 1) != 0) {
    uVar2 = 2;
  }
  if ((uVar5 & 1) == 0) {
    uVar2 = uVar4 & 1;
  }
  if (uVar2 != uVar8) {
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar9 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar6 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    fStack_44 = (float)uVar2 * 0.5;
    uVar7 = func_0x00876b70(_float_TypeInfo,&fStack_44);
    if (lVar9 == 0) {
    }
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar9,_STR_progress_game,uVar6,uVar7,0,0);
    Progression__LogModuleComplete(uVar1);
  }
  if (((this & 1) != 0) && (iVar3 == 0)) {
    Progression__set_needsUnlockNotification(1);
  }
  return;
}

//==== Progression$$set_sentDemographics (Progression.c)
// 00b22858  Progression$$set_sentDemographics
void Progression__set_sentDemographics(uint this)
{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  float fStack_44;
  }
  uVar1 = _STR_launcher_sent_demographics;
  }
  uVar2 = Progression__get_completedCastle();
  uVar5 = Progression__get_completedMinefield();
  uVar8 = 1;
  if ((uVar2 & 1) != 0) {
    uVar8 = 2;
  }
  if ((uVar5 & 1) == 0) {
    uVar8 = uVar2 & 1;
  }
  }
  iVar3 = Scoutible_Engine_Serialization_SaveCache__GetInt(uVar1,0,0);
  Scoutible_Engine_Serialization_SaveCache__SetInt(uVar1,this & 1,0);
  uVar4 = Progression__get_completedCastle();
  uVar5 = Progression__get_completedMinefield();
  uVar2 = 1;
  if ((uVar4 & 1) != 0) {
    uVar2 = 2;
  }
  if ((uVar5 & 1) == 0) {
    uVar2 = uVar4 & 1;
  }
  if (uVar2 != uVar8) {
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar9 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar6 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    fStack_44 = (float)uVar2 * 0.5;
    uVar7 = func_0x00876b70(_float_TypeInfo,&fStack_44);
    if (lVar9 == 0) {
    }
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar9,_STR_progress_game,uVar6,uVar7,0,0);
    Progression__LogModuleComplete(uVar1);
  }
  if (((this & 1) != 0) && (iVar3 == 0)) {
    Progression__set_needsUnlockNotification(1);
  }
  return;
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$InitProgressState (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009f5fa4  Scoutible.Game.AvatarBuilder.ClothingSelectController$$InitProgressState
void Scoutible_Game_AvatarBuilder_ClothingSelectController__InitProgressState(long this)
{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined4 uStack_44;
  }
  uVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_currentStepIndex();
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
  uVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
  if (lVar5 == 0) goto LAB_009f64dc;
  Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar5,_STR_change_scene,uVar2,uVar3,0,0);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedCategories(this,0);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedFaceCategories(this,0);
  switch(uVar1) {
  case 0:
    if (*(int *)(this + 0x260) /*_selectedGender*/ == 0) {
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      uVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
      uStack_44 = 0;
      uVar3 = func_0x00876b70(_float_TypeInfo,&uStack_44);
      if (lVar5 == 0) goto LAB_009f64dc;
      Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar5,_STR_progress_scene,uVar2,uVar3,0,0);
    }
    plVar4 = *(long **)(this + 0x70) /*_introPanel*/;
    if (plVar4 == (long *)0x0) goto LAB_009f64dc;
    (**(code **)(*plVar4 + 0x200))(plVar4,*(undefined8 *)(*plVar4 + 0x208));
    break;
  case 1:
    Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowGenderPanel(this);
    break;
  case 2:
    Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowItemPanel(this);
    break;
  case 3:
    Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowPosePanel(this);
    break;
  case 4:
    Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowFacePanel(this);
    break;
  case 5:
    Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowEndingPanel(this);
    break;
  case 6:
    Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowGameOverPanel(this);
    goto code_r0x009f6194;
  }
  *(bool *)(this + 0x1f8) /*_rotatingEnabled*/ = *(int *)(this + 0x260) /*_selectedGender*/ != 0;
  if (*(long *)(this + 0x60) /*_rotationIndicator*/ != 0) {
    UnityEngine_GameObject__SetActive(*(long *)(this + 0x60) /*_rotationIndicator*/,*(int *)(this + 0x260) /*_selectedGender*/ != 0,0);
code_r0x009f6194:
    if (*(long *)(this + 0xa8) /*_buttonIntroNext*/ != 0) {
      lVar5 = *(long *)(*(long *)(this + 0xa8) /*_buttonIntroNext*/ + 0xf8);
      uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor
                (uVar2,this,
                 _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionNext_OnClick__
                 ,0);
      if (lVar5 != 0) {
        UnityEngine_Events_UnityEvent__AddListener(lVar5,uVar2,0);
        if (*(long *)(this + 0xb8) /*_buttonItemsNext*/ != 0) {
          lVar5 = *(long *)(*(long *)(this + 0xb8) /*_buttonItemsNext*/ + 0xf8);
          uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
          UnityEngine_Events_UnityAction___ctor
                    (uVar2,this,
                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionNext_OnClick__
                     ,0);
          if (lVar5 != 0) {
            UnityEngine_Events_UnityEvent__AddListener(lVar5,uVar2,0);
            if (*(long *)(this + 200) != 0) {
              lVar5 = *(long *)(*(long *)(this + 200) + 0xf8);
              uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
              UnityEngine_Events_UnityAction___ctor
                        (uVar2,this,
                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionNext_OnClick__
                         ,0);
              if (lVar5 != 0) {
                UnityEngine_Events_UnityEvent__AddListener(lVar5,uVar2,0);
                if (*(long *)(this + 0xd8) /*_buttonFaceNext*/ != 0) {
                  lVar5 = *(long *)(*(long *)(this + 0xd8) /*_buttonFaceNext*/ + 0xf8);
                  uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                  UnityEngine_Events_UnityAction___ctor
                            (uVar2,this,
                             _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionNext_OnClick__
                             ,0);
                  if (lVar5 != 0) {
                    UnityEngine_Events_UnityEvent__AddListener(lVar5,uVar2,0);
                    if (*(long *)(this + 0xb0) /*_buttonItemsBack*/ != 0) {
                      lVar5 = *(long *)(*(long *)(this + 0xb0) /*_buttonItemsBack*/ + 0xf8);
                      uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                      UnityEngine_Events_UnityAction___ctor
                                (uVar2,this,
                                 _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionPrev_OnClick__
                                 ,0);
                      if (lVar5 != 0) {
                        UnityEngine_Events_UnityEvent__AddListener(lVar5,uVar2,0);
                        if (*(long *)(this + 0xc0) /*_buttonPoseBack*/ != 0) {
                          lVar5 = *(long *)(*(long *)(this + 0xc0) /*_buttonPoseBack*/ + 0xf8);
                          uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                          UnityEngine_Events_UnityAction___ctor
                                    (uVar2,this,
                                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionPrev_OnClick__
                                     ,0);
                          if (lVar5 != 0) {
                            UnityEngine_Events_UnityEvent__AddListener(lVar5,uVar2,0);
                            if (*(long *)(this + 0xd0) /*_buttonFaceBack*/ != 0) {
                              lVar5 = *(long *)(*(long *)(this + 0xd0) /*_buttonFaceBack*/ + 0xf8);
                              uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                              UnityEngine_Events_UnityAction___ctor
                                        (uVar2,this,
                                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionPrev_OnClick__
                                         ,0);
                              if (lVar5 != 0) {
                                UnityEngine_Events_UnityEvent__AddListener(lVar5,uVar2,0);
                                if (*(long *)(this + 0xe0) /*_buttonEndingBack*/ != 0) {
                                  lVar5 = *(long *)(*(long *)(this + 0xe0) /*_buttonEndingBack*/ + 0xf8);
                                  uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                                  UnityEngine_Events_UnityAction___ctor
                                            (uVar2,this,
                                             _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonSectionPrev_OnClick__
                                             ,0);
                                  if (lVar5 != 0) {
                                    UnityEngine_Events_UnityEvent__AddListener(lVar5,uVar2,0);
                                    if (*(long *)(this + 0x100) /*_buttonCompleteConfirm*/ != 0) {
                                      lVar5 = *(long *)(*(long *)(this + 0x100) /*_buttonCompleteConfirm*/ + 0xf8);
                                      uVar2 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                      UnityEngine_Events_UnityAction___ctor
                                                (uVar2,this,
                                                 _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonCompleteConfirm_OnClick__
                                                 ,0);
                                      if (lVar5 != 0) {
                                        UnityEngine_Events_UnityEvent__AddListener(lVar5,uVar2,0);
                                        if (*(long *)(this + 0x108) /*_buttonCompleteCancel*/ != 0) {
                                          lVar5 = *(long *)(*(long *)(this + 0x108) /*_buttonCompleteCancel*/ + 0xf8);
                                          uVar2 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                          UnityEngine_Events_UnityAction___ctor
                                                    (uVar2,this,
                                                  _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonCompleteCancel_OnClick__
                                                  ,0);
                                          if (lVar5 != 0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (lVar5,uVar2,0);
                                            if (*(long *)(this + 0xf0) /*_buttonRestart*/ != 0) {
                                              lVar5 = *(long *)(*(long *)(this + 0xf0) /*_buttonRestart*/ + 0xf8);
                                              uVar2 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                              UnityEngine_Events_UnityAction___ctor
                                                        (uVar2,this,
                                                  _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonRestart_OnClick__
                                                  ,0);
                                              if (lVar5 != 0) {
                                                UnityEngine_Events_UnityEvent__AddListener
                                                          (lVar5,uVar2,0);
                                                if (*(long *)(this + 0xf8) /*_buttonExit*/ != 0) {
                                                  lVar5 = *(long *)(*(long *)(this + 0xf8) /*_buttonExit*/ + 0xf8
                                                                   );
                                                  uVar2 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                                  UnityEngine_Events_UnityAction___ctor
                                                            (uVar2,this,
                                                  _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonExit_OnClick__
                                                  ,0);
                                                  if (lVar5 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar5,uVar2,0);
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
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$Update (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009f6eec  Scoutible.Game.AvatarBuilder.ClothingSelectController$$Update
void Scoutible_Game_AvatarBuilder_ClothingSelectController__Update
               (undefined1 this [16],ulong param_2,undefined4 param_3,undefined4 param_4,
               long param_5)
{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uStack_70;
  undefined8 uStack_68;
  }
  uVar5 = (undefined4)param_2;
  uStack_70 = 0;
  uStack_68 = 0;
  if (*(char *)(param_5 + 0x1f9) == '\0') {
    if (*(char *)(param_5 + 0x1f8) == '\0') {
      return;
    }
    uVar1 = UnityEngine_Input__GetMouseButtonDown(0,0);
    if ((uVar1 & 1) == 0) {
      return;
    }
    }
    uVar1 = Scoutible_Engine_UI_PointerOverNotifier__IsPointerOverGroup(_STR_BlockRotation);
    if ((uVar1 & 1) == 0) {
      UnityEngine_MonoBehaviour__StopCoroutine(param_5,_STR_ResetAngleRoutine,0);
      *(undefined2 *)(param_5 + 0x1f9) = 1;
      uVar11 = UnityEngine_Input__get_mousePosition(0);
      *(undefined4 *)(param_5 + 0x1fc) = uVar11;
      *(undefined4 *)(param_5 + 0x200) = uVar5;
      *(undefined4 *)(param_5 + 0x204) = param_3;
      return;
    }
    return;
  }
  if (((*(char *)(param_5 + 0x1f8) == '\0') || (*(char *)(param_5 + 0x1fa) != '\0')) ||
     (uVar1 = UnityEngine_Input__GetMouseButtonUp(0,0), (uVar1 & 1) != 0)) {
    *(undefined1 *)(param_5 + 0x1f9) = 0;
    if (*(long *)(param_5 + 0x58) != 0) {
      uVar5 = UnityEngine_Transform__get_localRotation(*(long *)(param_5 + 0x58),0);
      uStack_70 = CONCAT44((int)param_2,uVar5);
      uStack_68 = CONCAT44(param_4,param_3);
      fVar6 = (float)func_0x00f54d88(&uStack_70,0);
      if (fVar6 < -180.0) {
        param_2 = 0x43b40000;
        do {
          fVar6 = fVar6 + 360.0;
        } while (fVar6 < -180.0);
      }
      if (180.0 <= fVar6) {
        param_2 = 0xc3b40000;
        do {
          fVar6 = fVar6 + -360.0;
        } while (180.0 <= fVar6);
      }
      *(float *)(param_5 + 0x220) = fVar6;
      lVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedAvatar(param_5);
      if (lVar2 != 0) {
        uVar5 = UnityEngine_Transform__get_localRotation(lVar2,0);
        uStack_70 = CONCAT44((int)param_2,uVar5);
        uStack_68 = CONCAT44(param_4,param_3);
        func_0x00f54d88(&uStack_70,0);
        fVar6 = (float)param_2;
        while (fVar7 = (float)param_2, fVar6 < -180.0) {
          fVar6 = fVar7 + 360.0;
          param_2 = (ulong)(uint)fVar6;
        }
        while (180.0 <= fVar7) {
          fVar7 = (float)param_2 + -360.0;
          param_2 = (ulong)(uint)fVar7;
        }
        *(float *)(param_5 + 0x21c) = fVar7;
        Scoutible_Game_AvatarBuilder_AvatarProgress__set_rotationX();
        Scoutible_Game_AvatarBuilder_AvatarProgress__set_rotationY(*(undefined4 *)(param_5 + 0x220))
        ;
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(param_5);
        uVar4 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON
                          (*(undefined4 *)(param_5 + 0x21c),*(undefined4 *)(param_5 + 0x220));
        if (lVar2 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar2,_STR_camera_angle,uVar3,uVar4,0,0);
          return;
        }
      }
    }
    goto LAB_009f74a4;
  }
  fVar9 = *(float *)(param_5 + 0x200);
  uVar11 = *(undefined4 *)(param_5 + 0x204);
  fVar7 = (float)Scoutible_Engine_Utilities_MathUtilities__ScreenToPlanePoint
                           (*(undefined4 *)(param_5 + 0x1fc),fVar9,uVar11,
                            *(undefined4 *)(param_5 + 0x1e4),*(undefined4 *)(param_5 + 0x1e8),
                            *(undefined4 *)(param_5 + 0x1ec),*(undefined4 *)(param_5 + 0x1f0),0);
  fVar6 = fVar9;
  uVar5 = UnityEngine_Input__get_mousePosition(0);
  uVar12 = *(undefined4 *)(param_5 + 0x1e4);
  *(undefined4 *)(param_5 + 0x1fc) = uVar5;
  *(float *)(param_5 + 0x200) = fVar6;
  *(undefined4 *)(param_5 + 0x204) = uVar11;
  fVar8 = (float)Scoutible_Engine_Utilities_MathUtilities__ScreenToPlanePoint(0);
  if (*(long *)(param_5 + 0x20) == 0) goto LAB_009f74a4;
  fVar7 = ((fVar7 - fVar8) * 360.0) / *(float *)(param_5 + 500);
  UnityEngine_Transform__Rotate(0,fVar7,0,*(long *)(param_5 + 0x20),0);
  if (*(long *)(param_5 + 0x18) == 0) goto LAB_009f74a4;
  uVar5 = 0;
  UnityEngine_Transform__Rotate(0,fVar7,*(long *)(param_5 + 0x18),0);
  lVar2 = param_5 + 0x1d8;
  fVar7 = (float)func_0x00b2cfbc(lVar2,0);
  if (*(long *)(param_5 + 0x58) == 0) goto LAB_009f74a4;
  uVar10 = 0x3f000000;
  uVar11 = UnityEngine_Transform__get_localRotation(*(long *)(param_5 + 0x58),0);
  uStack_70 = CONCAT44(uVar10,uVar11);
  uStack_68 = CONCAT44(uVar12,uVar5);
  for (fVar8 = (float)func_0x00f54d88(&uStack_70,0); fVar8 < -180.0; fVar8 = fVar8 + 360.0) {
  }
  fVar7 = (fVar9 - fVar6) * 0.5 * fVar7;
  for (; 180.0 <= fVar8; fVar8 = fVar8 + -360.0) {
  }
  fVar6 = (float)func_0x00b27fdc(lVar2,0);
  if (fVar7 + fVar8 <= fVar6) {
    fVar6 = (float)func_0x00b27fcc(lVar2,0);
    if (fVar7 + fVar8 < fVar6) {
      fVar7 = (float)func_0x00b27fcc(lVar2,0);
      goto LAB_009f72c8;
    }
  }
  else {
    fVar7 = (float)func_0x00b27fdc(lVar2,0);
LAB_009f72c8:
    fVar7 = fVar7 - fVar8;
  }
  if (*(long *)(param_5 + 0x58) != 0) {
    uVar1 = 0;
    uVar5 = 0;
    UnityEngine_Transform__Rotate(fVar7,*(long *)(param_5 + 0x58),0);
    if (*(long *)(param_5 + 0x58) != 0) {
      uVar11 = UnityEngine_Transform__get_localRotation(*(long *)(param_5 + 0x58),0);
      uStack_70 = CONCAT44((int)uVar1,uVar11);
      uStack_68 = CONCAT44(uVar12,uVar5);
      for (fVar6 = (float)func_0x00f54d88(&uStack_70,0); fVar6 < -180.0; fVar6 = fVar6 + 360.0) {
      }
      for (; 180.0 <= fVar6; fVar6 = fVar6 + -360.0) {
      }
      lVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedAvatar(param_5);
      if (lVar2 != 0) {
        UnityEngine_Transform__get_localRotation(lVar2,0);
        fVar7 = (float)uVar1;
        while (fVar8 = (float)uVar1, fVar7 < -180.0) {
          fVar7 = fVar8 + 360.0;
          uVar1 = (ulong)(uint)fVar7;
        }
        while (180.0 <= fVar8) {
          fVar8 = (float)uVar1 + -360.0;
          uVar1 = (ulong)(uint)fVar8;
        }
        fVar7 = *(float *)(param_5 + 0x220);
        }
        fVar7 = ABS(fVar6 - fVar7);
        if (((1.0 <= fVar7) && (fVar7 <= 359.0)) ||
           ((fVar7 = ABS(fVar8 - *(float *)(param_5 + 0x21c)), 5.0 <= fVar7 && (fVar7 <= 355.0)))) {
          *(float *)(param_5 + 0x220) = fVar6;
          *(float *)(param_5 + 0x21c) = fVar8;
          if (cRam0000000001ad723f == '\0') {
            cRam0000000001ad723f = '\x01';
          }
          lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
          uVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(param_5);
          uVar4 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON
                            (*(undefined4 *)(param_5 + 0x21c),*(undefined4 *)(param_5 + 0x220));
          if (lVar2 == 0) goto LAB_009f74a4;
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar2,_STR_camera_angle,uVar3,uVar4,0,0);
          Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
                    (param_5,_STR_RotateCamera);
        }
        return;
      }
    }
  }
LAB_009f74a4:
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$ChangeSection (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009faa84  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ChangeSection
void Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
               (undefined8 this,undefined4 param_2)
{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 uVar11;
  }
  uVar6 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
  Scoutible_Game_AvatarBuilder_AvatarProgress__set_currentStepIndex(param_2);
  lVar7 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  uVar11 = _STR_change_scene;
  lVar8 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  if (lVar8 == 0) {
  }
  lVar1 = lVar8;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar1,uVar11,uVar6);
  if (lVar7 != 0) {
    uVar6 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,lVar7);
    if (plVar2 == (long *)0x0) {
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,uVar6,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  }
  uVar5 = System_String__op_Equality(*(undefined8 *)(lVar8 + 0x20),_STR_,0);
  if ((uVar5 & 1) == 0) {
    uVar6 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar8);
    uVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar6,0);
    if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogInteraction (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fad40  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogInteraction
void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
               (undefined8 this,long param_2)
{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar10 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar7 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
  uVar3 = _STR_interact_ui;
  if (lVar10 == 0) {
  }
  lVar1 = lVar10;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar1,uVar3,uVar7);
  if (param_2 != 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,param_2);
    if (plVar2 == (long *)0x0) {
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,uVar3,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  }
  uVar6 = System_String__op_Equality(*(undefined8 *)(lVar10 + 0x20),_STR_,0);
  if ((uVar6 & 1) == 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar10);
    uVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar3,0);
    if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogGenderSelection (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fadf4  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogGenderSelection
void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogGenderSelection
               (undefined8 this,undefined4 param_2)
{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 uStack_34;
  uStack_34 = param_2;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
  plVar2 = (long *)func_0x00876b70(_Scoutible_Game_AvatarBuilder_AvatarContent_Gender_TypeInfo,
                                   &uStack_34);
  if (plVar2 != (long *)0x0) {
    lVar3 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
    puVar4 = (undefined4 *)func_0x00876b74(plVar2);
    uStack_34 = *puVar4;
    if ((lVar3 != 0) && (uVar5 = System_String__ToLower(lVar3,0), lVar6 != 0)) {
      Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
                (lVar6,_STR_player_appearance_body,_STR_body_gender,uVar1,uVar5,0);
      return;
    }
  }
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogPoseSelection (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009faf10  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogPoseSelection
void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogPoseSelection
               (undefined8 this,undefined8 param_2,long param_3)
{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  int *piVar10;
  long lVar11;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar11 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar8 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
  uVar6 = _STR_body_pose;
  uVar3 = _STR_player_appearance_body;
  if (lVar11 == 0) {
  }
  }
  plVar5 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(plVar5,0);
  uVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar6,0);
  if (plVar5 == (long *)0x0) {
  }
  (**(code **)(*plVar5 + 0x1b0))(plVar5,_STR_type,uVar6,*(undefined8 *)(*plVar5 + 0x1b8));
  lVar1 = lVar11;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar1,uVar3,uVar8);
  plVar4 = plVar2;
  if (param_3 != 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,param_3);
    if (plVar2 == (long *)0x0) goto LAB_009789c0;
    plVar4 = (long *)(**(code **)(*plVar2 + 0x1b0))
                               (plVar2,_STR_value,uVar3,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  if (plVar5 != (long *)0x0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar4,plVar5);
    if (plVar2 == (long *)0x0) {
LAB_009789c0:
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_aux,uVar3,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  }
  uVar7 = System_String__op_Equality(*(undefined8 *)(lVar11 + 0x20),_STR_,0);
  if ((uVar7 & 1) == 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar11);
    uVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar3,0);
    if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogEyesSelection (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fafcc  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogEyesSelection
void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogEyesSelection
               (undefined8 this,undefined8 param_2,long param_3)
{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  int *piVar10;
  long lVar11;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar11 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar8 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
  uVar6 = _STR_body_eyes;
  uVar3 = _STR_player_appearance_body;
  if (lVar11 == 0) {
  }
  }
  plVar5 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(plVar5,0);
  uVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar6,0);
  if (plVar5 == (long *)0x0) {
  }
  (**(code **)(*plVar5 + 0x1b0))(plVar5,_STR_type,uVar6,*(undefined8 *)(*plVar5 + 0x1b8));
  lVar1 = lVar11;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar1,uVar3,uVar8);
  plVar4 = plVar2;
  if (param_3 != 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,param_3);
    if (plVar2 == (long *)0x0) goto LAB_009789c0;
    plVar4 = (long *)(**(code **)(*plVar2 + 0x1b0))
                               (plVar2,_STR_value,uVar3,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  if (plVar5 != (long *)0x0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar4,plVar5);
    if (plVar2 == (long *)0x0) {
LAB_009789c0:
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_aux,uVar3,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  }
  uVar7 = System_String__op_Equality(*(undefined8 *)(lVar11 + 0x20),_STR_,0);
  if ((uVar7 & 1) == 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar11);
    uVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar3,0);
    if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogMouthSelection (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fb088  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogMouthSelection
void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogMouthSelection
               (undefined8 this,undefined8 param_2,long param_3)
{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  int *piVar10;
  long lVar11;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar11 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar8 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
  uVar6 = _STR_body_mouth;
  uVar3 = _STR_player_appearance_body;
  if (lVar11 == 0) {
  }
  }
  plVar5 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(plVar5,0);
  uVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar6,0);
  if (plVar5 == (long *)0x0) {
  }
  (**(code **)(*plVar5 + 0x1b0))(plVar5,_STR_type,uVar6,*(undefined8 *)(*plVar5 + 0x1b8));
  lVar1 = lVar11;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar1,uVar3,uVar8);
  plVar4 = plVar2;
  if (param_3 != 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,param_3);
    if (plVar2 == (long *)0x0) goto LAB_009789c0;
    plVar4 = (long *)(**(code **)(*plVar2 + 0x1b0))
                               (plVar2,_STR_value,uVar3,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  if (plVar5 != (long *)0x0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar4,plVar5);
    if (plVar2 == (long *)0x0) {
LAB_009789c0:
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_aux,uVar3,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  }
  uVar7 = System_String__op_Equality(*(undefined8 *)(lVar11 + 0x20),_STR_,0);
  if ((uVar7 & 1) == 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar11);
    uVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar3,0);
    if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogEyeRotation (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fb144  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogEyeRotation
void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogEyeRotation
               (undefined8 this,undefined8 param_2,undefined8 param_3)
{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  int *piVar11;
  long lVar12;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar12 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar8 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(param_3);
  lVar9 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON(this,param_2);
  uVar6 = _STR_gaze_direction;
  uVar3 = _STR_player_appearance_body;
  if (lVar12 == 0) {
  }
  }
  plVar5 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(plVar5,0);
  uVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar6,0);
  if (plVar5 == (long *)0x0) {
  }
  (**(code **)(*plVar5 + 0x1b0))(plVar5,_STR_type,uVar6,*(undefined8 *)(*plVar5 + 0x1b8));
  lVar1 = lVar12;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar1,uVar3,uVar8);
  plVar4 = plVar2;
  if (lVar9 != 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,lVar9);
    if (plVar2 == (long *)0x0) goto LAB_009789c0;
    plVar4 = (long *)(**(code **)(*plVar2 + 0x1b0))
                               (plVar2,_STR_value,uVar3,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  if (plVar5 != (long *)0x0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar4,plVar5);
    if (plVar2 == (long *)0x0) {
LAB_009789c0:
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_aux,uVar3,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  }
  uVar7 = System_String__op_Equality(*(undefined8 *)(lVar12 + 0x20),_STR_,0);
  if ((uVar7 & 1) == 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar12);
    uVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar3,0);
    if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogItemSelection (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fb3f4  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogItemSelection
void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogItemSelection
               (undefined8 this,undefined8 param_2,undefined4 param_3,undefined8 param_4)
{
  long *plVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 uStack_34;
  uStack_34 = param_3;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  plVar1 = (long *)func_0x00876b70(_Scoutible_Game_AvatarBuilder_AvatarContent_Category_TypeInfo,
                                   &uStack_34);
  if (plVar1 != (long *)0x0) {
    lVar2 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
    puVar3 = (undefined4 *)func_0x00876b74(plVar1);
    uStack_34 = *puVar3;
    if (lVar2 != 0) {
      uVar4 = System_String__ToLower(lVar2,0);
      uVar5 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
      if (lVar6 != 0) {
        Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
                  (lVar6,_STR_player_appearance_apparel,uVar4,uVar5,param_4,0);
        return;
      }
    }
  }
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogColorSelection (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fb508  Scoutible.Game.AvatarBuilder.ClothingSelectController$$LogColorSelection
void Scoutible_Game_AvatarBuilder_ClothingSelectController__LogColorSelection
               (undefined8 this,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5)
{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_44;
  uStack_44 = param_3;
  }
  plVar1 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(plVar1,0);
  plVar2 = (long *)func_0x00876b70(_Scoutible_Game_AvatarBuilder_AvatarContent_Category_TypeInfo,
                                   &uStack_44);
  if (plVar2 != (long *)0x0) {
    lVar3 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
    puVar4 = (undefined4 *)func_0x00876b74(plVar2);
    uStack_44 = *puVar4;
    if (lVar3 != 0) {
      uVar5 = System_String__ToLower(lVar3,0);
      System_String__Concat(uVar5,_STR__color,0);
      uVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit();
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_type,uVar5,*(undefined8 *)(*plVar1 + 0x1b8));
        uVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(param_4);
        (**(code **)(*plVar1 + 0x1b0))(plVar1,_STR_object_id,uVar5,*(undefined8 *)(*plVar1 + 0x1b8))
        ;
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar5 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
        uVar6 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetColorJSON
                          (this,param_4,param_5);
        if (lVar3 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (lVar3,_STR_player_appearance_apparel,uVar5,uVar6,plVar1,0);
          return;
        }
      }
    }
  }
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonSectionPrev_OnClick (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fb6b8  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonSectionPrev_OnClick
undefined8
Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonSectionPrev_OnClick(long this)
{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  }
  uVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_currentStepIndex();
  lVar5 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar5 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar5,_STR_click2,0,0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar6 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
    if (lVar5 != 0) {
      uVar6 = Scoutible_Game_Common_Net_EventLogger__LogEvent
                        (lVar5,_STR_interact_ui,uVar6,_STR_button_previous_phase,0,0);
      switch(uVar2) {
      case 1:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGenderPanel(this);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,0);
        plVar7 = *(long **)(this + 0x70) /*_introPanel*/;
        if (plVar7 != (long *)0x0) {
          uVar6 = (**(code **)(*plVar7 + 0x200))(plVar7,*(undefined8 *)(*plVar7 + 0x208));
          return uVar6;
        }
        break;
      case 2:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HideItemPanel(this);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,1);
        }
        plVar7 = *(long **)(this + 0x78) /*_genderPanel*/;
        if (plVar7 != (long *)0x0) {
          (**(code **)(*plVar7 + 0x200))(plVar7,*(undefined8 *)(*plVar7 + 0x208));
          if (*(long *)(this + 0x170) /*_buttonFemale*/ != 0) {
            lVar5 = *(long *)(*(long *)(this + 0x170) /*_buttonFemale*/ + 0xf8);
            uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
            UnityEngine_Events_UnityAction___ctor
                      (uVar6,this,
                       _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonFemale_OnClick__
                       ,0);
            if (lVar5 != 0) {
              UnityEngine_Events_UnityEvent__AddListener(lVar5,uVar6,0);
              if (*(long *)(this + 0x178) /*_buttonMale*/ != 0) {
                lVar5 = *(long *)(*(long *)(this + 0x178) /*_buttonMale*/ + 0xf8);
                uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                UnityEngine_Events_UnityAction___ctor
                          (uVar6,this,
                           _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonMale_OnClick__
                           ,0);
                if (lVar5 != 0) {
                  uVar6 = UnityEngine_Events_UnityEvent__GetDelegate(uVar6,uVar6,0);
                  lVar5 = *(long *)(lVar5 + 0x10);
                  if (lVar5 == 0) {
                  }
                  }
                  if (*(long *)(lVar5 + 0x18) == 0) {
                  }
                  uVar6 = System_Collections_Generic_List_PersistentQueueOperation___Add
                                    (*(long *)(lVar5 + 0x18),uVar6,
                                     _Method_System_Collections_Generic_List_BaseInvokableCall__Add__
                                    );
                  *(undefined1 *)(lVar5 + 0x28) = 1;
                  return uVar6;
                }
              }
            }
          }
        }
      case 3:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HidePosePanel(this);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,2);
        }
        uStack_68 = 0;
        lStack_70 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_88 = 0;
        Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshItemOptions(this);
        plVar7 = *(long **)(this + 0x90) /*_itemPanel*/;
        if (plVar7 != (long *)0x0) {
          (**(code **)(*plVar7 + 0x200))(plVar7,*(undefined8 *)(*plVar7 + 0x208));
          Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                    (this,_STR_SelectItem);
          iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex();
          if ((2 < iVar1) ||
             (iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedCategoryIndex(),
             2 < iVar1)) {
            plVar7 = *(long **)(this + 0x110) /*_nextButtonHolderItems*/;
            if (plVar7 == (long *)0x0) goto LAB_009f6ac4;
            (**(code **)(*plVar7 + 0x200))(plVar7,*(undefined8 *)(*plVar7 + 0x208));
          }
          if (*(long *)(this + 0x180) /*_categoryToggles*/ != 0) {
            System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                      (&uStack_88,*(long *)(this + 0x180) /*_categoryToggles*/,
                       _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Toggle__GetEnumerator__
                      );
            while( true ) {
              uVar3 = func_0x00d5c5e4(&uStack_88,
                                      _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__MoveNext__
                                     );
              lVar5 = lStack_70;
              if ((uVar3 & 1) == 0) {
                uVar6 = func_0x00d5c760(&uStack_88,
                                        _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__Dispose__
                                       );
                return uVar6;
              }
              uVar2 = (undefined4)uStack_78;
              lVar4 = func_0x00876b7c(
                                     _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0_TypeInfo
                                     );
              Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0___ctor
                        (lVar4,0);
              if (lVar4 == 0) {
              }
              *(long *)(lVar4 + 0x18) = this;
              *(undefined4 *)(lVar4 + 0x10) = uVar2;
              if (lVar5 == 0) {
              }
              lVar5 = *(long *)(lVar5 + 0x110);
              uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
              UnityEngine_Events_UnityAction_bool____ctor
                        (uVar6,lVar4,
                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0__ShowItemPanel_b__0__
                         ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
              if (lVar5 == 0) break;
              UnityEngine_Events_UnityEvent_bool___AddListener
                        (lVar5,uVar6,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
            }
          }
        }
LAB_009f6ac4:
      case 4:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HideFacePanel(this);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,3);
        }
        Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPoseOptions(this);
        plVar7 = *(long **)(this + 0x80) /*_posePanel*/;
        if (plVar7 == (long *)0x0) {
LAB_009f6bac:
        }
        (**(code **)(*plVar7 + 0x200))(plVar7,*(undefined8 *)(*plVar7 + 0x208));
        iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex();
        if (3 < iVar1) {
          plVar7 = *(long **)(this + 0x118) /*_nextButtonHolderPose*/;
          if (plVar7 == (long *)0x0) goto LAB_009f6bac;
          (**(code **)(*plVar7 + 0x200))(plVar7,*(undefined8 *)(*plVar7 + 0x208));
        }
        uVar6 = _STR_RotateCamera;
        }
        uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(uVar6);
        if ((uVar3 & 1) == 0) {
          if (((*(long *)(this + 0x278) /*_tutorialLookup*/ == 0) ||
              (lVar5 = System_Collections_Generic_Dictionary_string__string___get_Item
                                 (*(long *)(this + 0x278) /*_tutorialLookup*/,uVar6,
                                  _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__get_Item__
                                 ), lVar5 == 0)) || (*(long *)(lVar5 + 0x18) == 0))
          goto LAB_009f7d20;
          UnityEngine_Animator__SetBool(*(long *)(lVar5 + 0x18),*(undefined8 *)(lVar5 + 0x20),1,0);
          uVar6 = *(undefined8 *)(lVar5 + 0x28);
          }
          uVar3 = UnityEngine_Object__op_Implicit(uVar6,0);
          if ((uVar3 & 1) != 0) {
            plVar7 = *(long **)(lVar5 + 0x28);
            if (plVar7 == (long *)0x0) {
LAB_009f7d20:
            }
            (**(code **)(*plVar7 + 0x200))(plVar7,*(undefined8 *)(*plVar7 + 0x208));
            lVar5 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            if (lVar5 == 0) goto LAB_009f7d20;
            Scoutible_Engine_Audio_SoundManager__PlayOneshot
                      (lVar5,_STR_AvatarBuilder_Audio_TutorialOpen,0,0);
          }
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        return uVar6;
      case 5:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HideEndingPanel(this);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,4);
        lVar5 = UnityEngine_Camera__get_main(0);
        if ((lVar5 != 0) &&
           (plVar7 = (long *)UnityEngine_Component__GetComponent_object_
                                       (lVar5,
                                        _Method_UnityEngine_Component_GetComponent_ObliqueCamera___)
           , plVar7 != (long *)0x0)) {
          (**(code **)(*plVar7 + 0x180))
                    (*(undefined4 *)(this + 0x208) /*_obliquenessNonFace*/,*(undefined4 *)(this + 0x20c),plVar7,
                     *(undefined8 *)(*plVar7 + 0x188));
          }
          uStack_68 = 0;
          lStack_70 = 0;
          uStack_78 = 0;
          uStack_80 = 0;
          uStack_88 = 0;
          Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshFaceOptions(this);
          lVar5 = UnityEngine_Camera__get_main(0);
          if (lVar5 != 0) {
            UnityEngine_Camera__set_fieldOfView(*(undefined4 *)(this + 0x1e0) /*_cameraFOVFace*/,lVar5,0);
            lVar5 = UnityEngine_Camera__get_main(0);
            if ((lVar5 != 0) &&
               (plVar7 = (long *)UnityEngine_Component__GetComponent_object_
                                           (lVar5,
                                            _Method_UnityEngine_Component_GetComponent_ObliqueCamera___
                                           ), plVar7 != (long *)0x0)) {
              (**(code **)(*plVar7 + 0x180))
                        (*(undefined4 *)(this + 0x210) /*_obliquenessFace*/,*(undefined4 *)(this + 0x214),plVar7,
                         *(undefined8 *)(*plVar7 + 0x188));
              plVar7 = *(long **)(this + 0x88) /*_facePanel*/;
              if (plVar7 != (long *)0x0) {
                (**(code **)(*plVar7 + 0x200))(plVar7,*(undefined8 *)(*plVar7 + 0x208));
                iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex();
                if ((4 < iVar1) ||
                   (iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedFaceCategory
                                      (), 1 < iVar1)) {
                  plVar7 = *(long **)(this + 0x120) /*_nextButtonHolderFace*/;
                  if (plVar7 == (long *)0x0) goto LAB_009f6da4;
                  (**(code **)(*plVar7 + 0x200))(plVar7,*(undefined8 *)(*plVar7 + 0x208));
                }
                if (*(long *)(this + 0x188) /*_faceCategoryToggles*/ != 0) {
                  System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                            (&uStack_88,*(long *)(this + 0x188) /*_faceCategoryToggles*/,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_FaceCategory__Toggle__GetEnumerator__
                            );
                  while( true ) {
                    uVar3 = func_0x00d5c5e4(&uStack_88,
                                            _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__MoveNext__
                                           );
                    lVar5 = lStack_70;
                    if ((uVar3 & 1) == 0) {
                      uVar6 = func_0x00d5c760(&uStack_88,
                                              _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__Dispose__
                                             );
                      return uVar6;
                    }
                    uVar2 = (undefined4)uStack_78;
                    lVar4 = func_0x00876b7c(
                                           _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0_TypeInfo
                                           );
                    Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0___ctor
                              (lVar4,0);
                    if (lVar4 == 0) {
                    }
                    *(long *)(lVar4 + 0x18) = this;
                    *(undefined4 *)(lVar4 + 0x10) = uVar2;
                    if (lVar5 == 0) {
                    }
                    lVar5 = *(long *)(lVar5 + 0x110);
                    uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
                    UnityEngine_Events_UnityAction_bool____ctor
                              (uVar6,lVar4,
                               _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0__ShowFacePanel_b__0__
                               ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                    if (lVar5 == 0) break;
                    UnityEngine_Events_UnityEvent_bool___AddListener
                              (lVar5,uVar6,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__
                              );
                  }
                }
              }
            }
          }
LAB_009f6da4:
        }
        break;
      default:
        return uVar6;
      }
    }
  }
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonSectionNext_OnClick (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fb8cc  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonSectionNext_OnClick
undefined8
Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonSectionNext_OnClick(long this)
{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  }
  uVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_currentStepIndex();
  lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar6 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar6,_STR_click2,0,0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar7 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
    if (lVar6 != 0) {
      uVar7 = Scoutible_Game_Common_Net_EventLogger__LogEvent
                        (lVar6,_STR_interact_ui,uVar7,_STR_button_next_phase,0,0);
      switch(uVar2) {
      case 0:
        plVar5 = *(long **)(this + 0x70) /*_introPanel*/;
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 0x210))(plVar5,*(undefined8 *)(*plVar5 + 0x218));
          Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,1);
          }
          plVar5 = *(long **)(this + 0x78) /*_genderPanel*/;
          if (plVar5 != (long *)0x0) {
            (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
            if (*(long *)(this + 0x170) /*_buttonFemale*/ != 0) {
              lVar6 = *(long *)(*(long *)(this + 0x170) /*_buttonFemale*/ + 0xf8);
              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
              UnityEngine_Events_UnityAction___ctor
                        (uVar7,this,
                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonFemale_OnClick__
                         ,0);
              if (lVar6 != 0) {
                UnityEngine_Events_UnityEvent__AddListener(lVar6,uVar7,0);
                if (*(long *)(this + 0x178) /*_buttonMale*/ != 0) {
                  lVar6 = *(long *)(*(long *)(this + 0x178) /*_buttonMale*/ + 0xf8);
                  uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                  UnityEngine_Events_UnityAction___ctor
                            (uVar7,this,
                             _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonMale_OnClick__
                             ,0);
                  if (lVar6 != 0) goto code_r0x00ea756c;
                }
              }
            }
          }
        }
        break;
      case 1:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGenderPanel(this);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,2);
        }
        uStack_68 = 0;
        lStack_70 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_88 = 0;
        Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshItemOptions(this);
        plVar5 = *(long **)(this + 0x90) /*_itemPanel*/;
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
          Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                    (this,_STR_SelectItem);
          iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex();
          if ((2 < iVar1) ||
             (iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedCategoryIndex(),
             2 < iVar1)) {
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
              uVar3 = func_0x00d5c5e4(&uStack_88,
                                      _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__MoveNext__
                                     );
              lVar6 = lStack_70;
              if ((uVar3 & 1) == 0) {
                uVar7 = func_0x00d5c760(&uStack_88,
                                        _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__Dispose__
                                       );
                return uVar7;
              }
              uVar2 = (undefined4)uStack_78;
              lVar4 = func_0x00876b7c(
                                     _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0_TypeInfo
                                     );
              Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0___ctor
                        (lVar4,0);
              if (lVar4 == 0) {
              }
              *(long *)(lVar4 + 0x18) = this;
              *(undefined4 *)(lVar4 + 0x10) = uVar2;
              if (lVar6 == 0) {
              }
              lVar6 = *(long *)(lVar6 + 0x110);
              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
              UnityEngine_Events_UnityAction_bool____ctor
                        (uVar7,lVar4,
                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0__ShowItemPanel_b__0__
                         ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
              if (lVar6 == 0) break;
              UnityEngine_Events_UnityEvent_bool___AddListener
                        (lVar6,uVar7,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
            }
          }
        }
LAB_009f6ac4:
      case 2:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HideItemPanel(this);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,3);
        }
        Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPoseOptions(this);
        plVar5 = *(long **)(this + 0x80) /*_posePanel*/;
        if (plVar5 == (long *)0x0) {
LAB_009f6bac:
        }
        (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
        iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex();
        if (3 < iVar1) {
          plVar5 = *(long **)(this + 0x118) /*_nextButtonHolderPose*/;
          if (plVar5 == (long *)0x0) goto LAB_009f6bac;
          (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
        }
        uVar7 = _STR_RotateCamera;
        }
        uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(uVar7);
        if ((uVar3 & 1) == 0) {
          if (((*(long *)(this + 0x278) /*_tutorialLookup*/ == 0) ||
              (lVar6 = System_Collections_Generic_Dictionary_string__string___get_Item
                                 (*(long *)(this + 0x278) /*_tutorialLookup*/,uVar7,
                                  _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__get_Item__
                                 ), lVar6 == 0)) || (*(long *)(lVar6 + 0x18) == 0))
          goto LAB_009f7d20;
          UnityEngine_Animator__SetBool(*(long *)(lVar6 + 0x18),*(undefined8 *)(lVar6 + 0x20),1,0);
          uVar7 = *(undefined8 *)(lVar6 + 0x28);
          }
          uVar3 = UnityEngine_Object__op_Implicit(uVar7,0);
          if ((uVar3 & 1) != 0) {
            plVar5 = *(long **)(lVar6 + 0x28);
            if (plVar5 == (long *)0x0) {
LAB_009f7d20:
            }
            (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
            lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            if (lVar6 == 0) goto LAB_009f7d20;
            Scoutible_Engine_Audio_SoundManager__PlayOneshot
                      (lVar6,_STR_AvatarBuilder_Audio_TutorialOpen,0,0);
          }
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
        return uVar7;
      case 3:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HidePosePanel(this);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,4);
        }
        uStack_68 = 0;
        lStack_70 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_88 = 0;
        Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshFaceOptions(this);
        lVar6 = UnityEngine_Camera__get_main(0);
        if (lVar6 != 0) {
          UnityEngine_Camera__set_fieldOfView(*(undefined4 *)(this + 0x1e0) /*_cameraFOVFace*/,lVar6,0);
          lVar6 = UnityEngine_Camera__get_main(0);
          if ((lVar6 != 0) &&
             (plVar5 = (long *)UnityEngine_Component__GetComponent_object_
                                         (lVar6,
                                          _Method_UnityEngine_Component_GetComponent_ObliqueCamera___
                                         ), plVar5 != (long *)0x0)) {
            (**(code **)(*plVar5 + 0x180))
                      (*(undefined4 *)(this + 0x210) /*_obliquenessFace*/,*(undefined4 *)(this + 0x214),plVar5,
                       *(undefined8 *)(*plVar5 + 0x188));
            plVar5 = *(long **)(this + 0x88) /*_facePanel*/;
            if (plVar5 != (long *)0x0) {
              (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
              iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex();
              if ((4 < iVar1) ||
                 (iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedFaceCategory
                                    (), 1 < iVar1)) {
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
                  uVar3 = func_0x00d5c5e4(&uStack_88,
                                          _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__MoveNext__
                                         );
                  lVar6 = lStack_70;
                  if ((uVar3 & 1) == 0) {
                    uVar7 = func_0x00d5c760(&uStack_88,
                                            _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__Dispose__
                                           );
                    return uVar7;
                  }
                  uVar2 = (undefined4)uStack_78;
                  lVar4 = func_0x00876b7c(
                                         _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0_TypeInfo
                                         );
                  Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0___ctor
                            (lVar4,0);
                  if (lVar4 == 0) {
                  }
                  *(long *)(lVar4 + 0x18) = this;
                  *(undefined4 *)(lVar4 + 0x10) = uVar2;
                  if (lVar6 == 0) {
                  }
                  lVar6 = *(long *)(lVar6 + 0x110);
                  uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
                  UnityEngine_Events_UnityAction_bool____ctor
                            (uVar7,lVar4,
                             _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0__ShowFacePanel_b__0__
                             ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                  if (lVar6 == 0) break;
                  UnityEngine_Events_UnityEvent_bool___AddListener
                            (lVar6,uVar7,_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                }
              }
            }
          }
        }
LAB_009f6da4:
      case 4:
        Scoutible_Game_AvatarBuilder_ClothingSelectController__HideFacePanel(this);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,5);
        }
        plVar5 = *(long **)(this + 0x98) /*_endingPanel*/;
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
          if (*(long *)(this + 0xe8) /*_buttonComplete*/ != 0) {
            lVar6 = *(long *)(*(long *)(this + 0xe8) /*_buttonComplete*/ + 0xf8);
            uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
            UnityEngine_Events_UnityAction___ctor
                      (uVar7,this,
                       _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonComplete_OnClick__
                       ,0);
            if (lVar6 != 0) {
code_r0x00ea756c:
              uVar7 = UnityEngine_Events_UnityEvent__GetDelegate(uVar7,uVar7,0);
              lVar6 = *(long *)(lVar6 + 0x10);
              if (lVar6 == 0) {
              }
              }
              if (*(long *)(lVar6 + 0x18) == 0) {
              }
              uVar7 = System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(lVar6 + 0x18),uVar7,
                                 _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
              *(undefined1 *)(lVar6 + 0x28) = 1;
              return uVar7;
            }
          }
        }
      default:
        return uVar7;
      }
    }
  }
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$OnGenderButtonSelected (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fbaac  Scoutible.Game.AvatarBuilder.ClothingSelectController$$OnGenderButtonSelected
undefined8
Scoutible_Game_AvatarBuilder_ClothingSelectController__OnGenderButtonSelected
          (long this,undefined8 param_2,undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  }
  *(undefined4 *)(this + 0x260) /*_selectedGender*/ = param_3;
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshAvatar(this);
  Scoutible_Game_AvatarBuilder_AvatarProgress__set_selectedGender(param_3);
  lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar6 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar6,_STR_click2,0,0);
    if (*(long *)(this + 0x60) /*_rotationIndicator*/ != 0) {
      UnityEngine_GameObject__SetActive(*(long *)(this + 0x60) /*_rotationIndicator*/,1,0);
      *(undefined1 *)(this + 0x1f8) /*_rotatingEnabled*/ = 1;
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        Scoutible_Game_Common_Net_EventLogger__StartTransaction
                  (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction(this,param_2);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogGenderSelection(this,param_3);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogAllItemSelections(this,param_3)
        ;
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar7 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
        uVar8 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON(0,0);
        if (lVar6 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar6,_STR_camera_angle,uVar7,uVar8,0,0);
          if (cRam0000000001ad723f == '\0') {
            cRam0000000001ad723f = '\x01';
          }
          if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
            Scoutible_Game_Common_Net_EventLogger__EndTransaction
                      (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
            if (*(long *)(this + 0x68) /*_avatarPlaceholder*/ != 0) {
              UnityEngine_GameObject__SetActive(*(long *)(this + 0x68) /*_avatarPlaceholder*/,0,0);
              UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_ResetAngleRoutine,0);
              UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_ResetAngleRoutine,0);
              }
              uVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_currentStepIndex();
              lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
              if (lVar6 != 0) {
                Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar6,_STR_click2,0,0);
                if (cRam0000000001ad723f == '\0') {
                  cRam0000000001ad723f = '\x01';
                }
                lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
                uVar7 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this)
                ;
                if (lVar6 != 0) {
                  uVar7 = Scoutible_Game_Common_Net_EventLogger__LogEvent
                                    (lVar6,_STR_interact_ui,uVar7,_STR_button_next_phase,0,0);
                  switch(uVar2) {
                  case 0:
                    plVar5 = *(long **)(this + 0x70) /*_introPanel*/;
                    if (plVar5 != (long *)0x0) {
                      (**(code **)(*plVar5 + 0x210))(plVar5,*(undefined8 *)(*plVar5 + 0x218));
                      Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                                (this,1);
                      }
                      plVar5 = *(long **)(this + 0x78) /*_genderPanel*/;
                      if (plVar5 != (long *)0x0) {
                        (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                        if (*(long *)(this + 0x170) /*_buttonFemale*/ != 0) {
                          lVar6 = *(long *)(*(long *)(this + 0x170) /*_buttonFemale*/ + 0xf8);
                          uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                          UnityEngine_Events_UnityAction___ctor
                                    (uVar7,this,
                                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonFemale_OnClick__
                                     ,0);
                          if (lVar6 != 0) {
                            UnityEngine_Events_UnityEvent__AddListener(lVar6,uVar7,0);
                            if (*(long *)(this + 0x178) /*_buttonMale*/ != 0) {
                              lVar6 = *(long *)(*(long *)(this + 0x178) /*_buttonMale*/ + 0xf8);
                              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                              UnityEngine_Events_UnityAction___ctor
                                        (uVar7,this,
                                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonMale_OnClick__
                                         ,0);
                              if (lVar6 != 0) goto code_r0x00ea756c;
                            }
                          }
                        }
                      }
                    }
                    break;
                  case 1:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGenderPanel(this);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,2);
                    }
                    uStack_68 = 0;
                    lStack_70 = 0;
                    uStack_78 = 0;
                    uStack_80 = 0;
                    uStack_88 = 0;
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshItemOptions
                              (this);
                    plVar5 = *(long **)(this + 0x90) /*_itemPanel*/;
                    if (plVar5 != (long *)0x0) {
                      (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                      Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                                (this,_STR_SelectItem);
                      iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex();
                      if ((2 < iVar1) ||
                         (iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedCategoryIndex
                                            (), 2 < iVar1)) {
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
                          uVar3 = func_0x00d5c5e4(&uStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__MoveNext__
                                                 );
                          lVar6 = lStack_70;
                          if ((uVar3 & 1) == 0) {
                            uVar7 = func_0x00d5c760(&uStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__Dispose__
                                                  );
                            return uVar7;
                          }
                          uVar2 = (undefined4)uStack_78;
                          lVar4 = func_0x00876b7c(
                                                 _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0_TypeInfo
                                                 );
                          Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0___ctor
                                    (lVar4,0);
                          if (lVar4 == 0) {
                          }
                          *(long *)(lVar4 + 0x18) = this;
                          *(undefined4 *)(lVar4 + 0x10) = uVar2;
                          if (lVar6 == 0) {
                          }
                          lVar6 = *(long *)(lVar6 + 0x110);
                          uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
                          UnityEngine_Events_UnityAction_bool____ctor
                                    (uVar7,lVar4,
                                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0__ShowItemPanel_b__0__
                                     ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                          if (lVar6 == 0) break;
                          UnityEngine_Events_UnityEvent_bool___AddListener
                                    (lVar6,uVar7,
                                     _Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                        }
                      }
                    }
LAB_009f6ac4:
                  case 2:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideItemPanel(this);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,3);
                    }
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPoseOptions
                              (this);
                    plVar5 = *(long **)(this + 0x80) /*_posePanel*/;
                    if (plVar5 == (long *)0x0) {
LAB_009f6bac:
                    }
                    (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                    iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex();
                    if (3 < iVar1) {
                      plVar5 = *(long **)(this + 0x118) /*_nextButtonHolderPose*/;
                      if (plVar5 == (long *)0x0) goto LAB_009f6bac;
                      (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                    }
                    uVar7 = _STR_RotateCamera;
                    }
                    uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(uVar7);
                    if ((uVar3 & 1) == 0) {
                      if (((*(long *)(this + 0x278) /*_tutorialLookup*/ == 0) ||
                          (lVar6 = System_Collections_Generic_Dictionary_string__string___get_Item
                                             (*(long *)(this + 0x278) /*_tutorialLookup*/,uVar7,
                                              _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__get_Item__
                                             ), lVar6 == 0)) || (*(long *)(lVar6 + 0x18) == 0))
                      goto LAB_009f7d20;
                      UnityEngine_Animator__SetBool
                                (*(long *)(lVar6 + 0x18),*(undefined8 *)(lVar6 + 0x20),1,0);
                      uVar7 = *(undefined8 *)(lVar6 + 0x28);
                      }
                      uVar3 = UnityEngine_Object__op_Implicit(uVar7,0);
                      if ((uVar3 & 1) != 0) {
                        plVar5 = *(long **)(lVar6 + 0x28);
                        if (plVar5 == (long *)0x0) {
LAB_009f7d20:
                        }
                        (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                        lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                        if (lVar6 == 0) goto LAB_009f7d20;
                        Scoutible_Engine_Audio_SoundManager__PlayOneshot
                                  (lVar6,_STR_AvatarBuilder_Audio_TutorialOpen,0,0);
                      }
                      uVar7 = 1;
                    }
                    else {
                      uVar7 = 0;
                    }
                    return uVar7;
                  case 3:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HidePosePanel(this);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,4);
                    }
                    uStack_68 = 0;
                    lStack_70 = 0;
                    uStack_78 = 0;
                    uStack_80 = 0;
                    uStack_88 = 0;
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshFaceOptions
                              (this);
                    lVar6 = UnityEngine_Camera__get_main(0);
                    if (lVar6 != 0) {
                      UnityEngine_Camera__set_fieldOfView(*(undefined4 *)(this + 0x1e0) /*_cameraFOVFace*/,lVar6,0);
                      lVar6 = UnityEngine_Camera__get_main(0);
                      if ((lVar6 != 0) &&
                         (plVar5 = (long *)UnityEngine_Component__GetComponent_object_
                                                     (lVar6,
                                                  _Method_UnityEngine_Component_GetComponent_ObliqueCamera___
                                                  ), plVar5 != (long *)0x0)) {
                        (**(code **)(*plVar5 + 0x180))
                                  (*(undefined4 *)(this + 0x210) /*_obliquenessFace*/,*(undefined4 *)(this + 0x214)
                                   ,plVar5,*(undefined8 *)(*plVar5 + 0x188));
                        plVar5 = *(long **)(this + 0x88) /*_facePanel*/;
                        if (plVar5 != (long *)0x0) {
                          (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                          iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex
                                            ();
                          if ((4 < iVar1) ||
                             (iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedFaceCategory
                                                (), 1 < iVar1)) {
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
                              uVar3 = func_0x00d5c5e4(&uStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__MoveNext__
                                                  );
                              lVar6 = lStack_70;
                              if ((uVar3 & 1) == 0) {
                                uVar7 = func_0x00d5c760(&uStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__Dispose__
                                                  );
                                return uVar7;
                              }
                              uVar2 = (undefined4)uStack_78;
                              lVar4 = func_0x00876b7c(
                                                  _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0_TypeInfo
                                                  );
                              Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0___ctor
                                        (lVar4,0);
                              if (lVar4 == 0) {
                              }
                              *(long *)(lVar4 + 0x18) = this;
                              *(undefined4 *)(lVar4 + 0x10) = uVar2;
                              if (lVar6 == 0) {
                              }
                              lVar6 = *(long *)(lVar6 + 0x110);
                              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo
                                                     );
                              UnityEngine_Events_UnityAction_bool____ctor
                                        (uVar7,lVar4,
                                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0__ShowFacePanel_b__0__
                                         ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                              if (lVar6 == 0) break;
                              UnityEngine_Events_UnityEvent_bool___AddListener
                                        (lVar6,uVar7,
                                         _Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                            }
                          }
                        }
                      }
                    }
LAB_009f6da4:
                  case 4:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideFacePanel(this);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,5);
                    }
                    plVar5 = *(long **)(this + 0x98) /*_endingPanel*/;
                    if (plVar5 != (long *)0x0) {
                      (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                      if (*(long *)(this + 0xe8) /*_buttonComplete*/ != 0) {
                        lVar6 = *(long *)(*(long *)(this + 0xe8) /*_buttonComplete*/ + 0xf8);
                        uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                        UnityEngine_Events_UnityAction___ctor
                                  (uVar7,this,
                                   _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonComplete_OnClick__
                                   ,0);
                        if (lVar6 != 0) {
code_r0x00ea756c:
                          uVar7 = UnityEngine_Events_UnityEvent__GetDelegate(uVar7,uVar7,0);
                          lVar6 = *(long *)(lVar6 + 0x10);
                          if (lVar6 == 0) {
                          }
                          }
                          if (*(long *)(lVar6 + 0x18) == 0) {
                          }
                          uVar7 = System_Collections_Generic_List_PersistentQueueOperation___Add
                                            (*(long *)(lVar6 + 0x18),uVar7,
                                             _Method_System_Collections_Generic_List_BaseInvokableCall__Add__
                                            );
                          *(undefined1 *)(lVar6 + 0x28) = 1;
                          return uVar7;
                        }
                      }
                    }
                  default:
                    return uVar7;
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

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonMale_OnClick (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fbca4  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonMale_OnClick
undefined8 Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonMale_OnClick(long this)
{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  }
  uVar7 = _STR_gender_male;
  }
  *(undefined4 *)(this + 0x260) /*_selectedGender*/ = 2;
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshAvatar(this);
  Scoutible_Game_AvatarBuilder_AvatarProgress__set_selectedGender(2);
  lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar6 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar6,_STR_click2,0,0);
    if (*(long *)(this + 0x60) /*_rotationIndicator*/ != 0) {
      UnityEngine_GameObject__SetActive(*(long *)(this + 0x60) /*_rotationIndicator*/,1,0);
      *(undefined1 *)(this + 0x1f8) /*_rotatingEnabled*/ = 1;
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        Scoutible_Game_Common_Net_EventLogger__StartTransaction
                  (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction(this,uVar7);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogGenderSelection(this,2);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogAllItemSelections(this,2);
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar7 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
        uVar8 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON(0,0);
        if (lVar6 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar6,_STR_camera_angle,uVar7,uVar8,0,0);
          if (cRam0000000001ad723f == '\0') {
            cRam0000000001ad723f = '\x01';
          }
          if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
            Scoutible_Game_Common_Net_EventLogger__EndTransaction
                      (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
            if (*(long *)(this + 0x68) /*_avatarPlaceholder*/ != 0) {
              UnityEngine_GameObject__SetActive(*(long *)(this + 0x68) /*_avatarPlaceholder*/,0,0);
              UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_ResetAngleRoutine,0);
              UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_ResetAngleRoutine,0);
              }
              uVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_currentStepIndex();
              lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
              if (lVar6 != 0) {
                Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar6,_STR_click2,0,0);
                if (cRam0000000001ad723f == '\0') {
                  cRam0000000001ad723f = '\x01';
                }
                lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
                uVar7 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this)
                ;
                if (lVar6 != 0) {
                  uVar7 = Scoutible_Game_Common_Net_EventLogger__LogEvent
                                    (lVar6,_STR_interact_ui,uVar7,_STR_button_next_phase,0,0);
                  switch(uVar2) {
                  case 0:
                    plVar5 = *(long **)(this + 0x70) /*_introPanel*/;
                    if (plVar5 != (long *)0x0) {
                      (**(code **)(*plVar5 + 0x210))(plVar5,*(undefined8 *)(*plVar5 + 0x218));
                      Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                                (this,1);
                      }
                      plVar5 = *(long **)(this + 0x78) /*_genderPanel*/;
                      if (plVar5 != (long *)0x0) {
                        (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                        if (*(long *)(this + 0x170) /*_buttonFemale*/ != 0) {
                          lVar6 = *(long *)(*(long *)(this + 0x170) /*_buttonFemale*/ + 0xf8);
                          uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                          UnityEngine_Events_UnityAction___ctor
                                    (uVar7,this,
                                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonFemale_OnClick__
                                     ,0);
                          if (lVar6 != 0) {
                            UnityEngine_Events_UnityEvent__AddListener(lVar6,uVar7,0);
                            if (*(long *)(this + 0x178) /*_buttonMale*/ != 0) {
                              lVar6 = *(long *)(*(long *)(this + 0x178) /*_buttonMale*/ + 0xf8);
                              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                              UnityEngine_Events_UnityAction___ctor
                                        (uVar7,this,
                                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonMale_OnClick__
                                         ,0);
                              if (lVar6 != 0) goto code_r0x00ea756c;
                            }
                          }
                        }
                      }
                    }
                    break;
                  case 1:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGenderPanel(this);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,2);
                    }
                    uStack_68 = 0;
                    lStack_70 = 0;
                    uStack_78 = 0;
                    uStack_80 = 0;
                    uStack_88 = 0;
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshItemOptions
                              (this);
                    plVar5 = *(long **)(this + 0x90) /*_itemPanel*/;
                    if (plVar5 != (long *)0x0) {
                      (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                      Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                                (this,_STR_SelectItem);
                      iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex();
                      if ((2 < iVar1) ||
                         (iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedCategoryIndex
                                            (), 2 < iVar1)) {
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
                          uVar3 = func_0x00d5c5e4(&uStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__MoveNext__
                                                 );
                          lVar6 = lStack_70;
                          if ((uVar3 & 1) == 0) {
                            uVar7 = func_0x00d5c760(&uStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__Dispose__
                                                  );
                            return uVar7;
                          }
                          uVar2 = (undefined4)uStack_78;
                          lVar4 = func_0x00876b7c(
                                                 _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0_TypeInfo
                                                 );
                          Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0___ctor
                                    (lVar4,0);
                          if (lVar4 == 0) {
                          }
                          *(long *)(lVar4 + 0x18) = this;
                          *(undefined4 *)(lVar4 + 0x10) = uVar2;
                          if (lVar6 == 0) {
                          }
                          lVar6 = *(long *)(lVar6 + 0x110);
                          uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
                          UnityEngine_Events_UnityAction_bool____ctor
                                    (uVar7,lVar4,
                                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0__ShowItemPanel_b__0__
                                     ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                          if (lVar6 == 0) break;
                          UnityEngine_Events_UnityEvent_bool___AddListener
                                    (lVar6,uVar7,
                                     _Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                        }
                      }
                    }
LAB_009f6ac4:
                  case 2:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideItemPanel(this);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,3);
                    }
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPoseOptions
                              (this);
                    plVar5 = *(long **)(this + 0x80) /*_posePanel*/;
                    if (plVar5 == (long *)0x0) {
LAB_009f6bac:
                    }
                    (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                    iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex();
                    if (3 < iVar1) {
                      plVar5 = *(long **)(this + 0x118) /*_nextButtonHolderPose*/;
                      if (plVar5 == (long *)0x0) goto LAB_009f6bac;
                      (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                    }
                    uVar7 = _STR_RotateCamera;
                    }
                    uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(uVar7);
                    if ((uVar3 & 1) == 0) {
                      if (((*(long *)(this + 0x278) /*_tutorialLookup*/ == 0) ||
                          (lVar6 = System_Collections_Generic_Dictionary_string__string___get_Item
                                             (*(long *)(this + 0x278) /*_tutorialLookup*/,uVar7,
                                              _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__get_Item__
                                             ), lVar6 == 0)) || (*(long *)(lVar6 + 0x18) == 0))
                      goto LAB_009f7d20;
                      UnityEngine_Animator__SetBool
                                (*(long *)(lVar6 + 0x18),*(undefined8 *)(lVar6 + 0x20),1,0);
                      uVar7 = *(undefined8 *)(lVar6 + 0x28);
                      }
                      uVar3 = UnityEngine_Object__op_Implicit(uVar7,0);
                      if ((uVar3 & 1) != 0) {
                        plVar5 = *(long **)(lVar6 + 0x28);
                        if (plVar5 == (long *)0x0) {
LAB_009f7d20:
                        }
                        (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                        lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                        if (lVar6 == 0) goto LAB_009f7d20;
                        Scoutible_Engine_Audio_SoundManager__PlayOneshot
                                  (lVar6,_STR_AvatarBuilder_Audio_TutorialOpen,0,0);
                      }
                      uVar7 = 1;
                    }
                    else {
                      uVar7 = 0;
                    }
                    return uVar7;
                  case 3:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HidePosePanel(this);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,4);
                    }
                    uStack_68 = 0;
                    lStack_70 = 0;
                    uStack_78 = 0;
                    uStack_80 = 0;
                    uStack_88 = 0;
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshFaceOptions
                              (this);
                    lVar6 = UnityEngine_Camera__get_main(0);
                    if (lVar6 != 0) {
                      UnityEngine_Camera__set_fieldOfView(*(undefined4 *)(this + 0x1e0) /*_cameraFOVFace*/,lVar6,0);
                      lVar6 = UnityEngine_Camera__get_main(0);
                      if ((lVar6 != 0) &&
                         (plVar5 = (long *)UnityEngine_Component__GetComponent_object_
                                                     (lVar6,
                                                  _Method_UnityEngine_Component_GetComponent_ObliqueCamera___
                                                  ), plVar5 != (long *)0x0)) {
                        (**(code **)(*plVar5 + 0x180))
                                  (*(undefined4 *)(this + 0x210) /*_obliquenessFace*/,*(undefined4 *)(this + 0x214)
                                   ,plVar5,*(undefined8 *)(*plVar5 + 0x188));
                        plVar5 = *(long **)(this + 0x88) /*_facePanel*/;
                        if (plVar5 != (long *)0x0) {
                          (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                          iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex
                                            ();
                          if ((4 < iVar1) ||
                             (iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedFaceCategory
                                                (), 1 < iVar1)) {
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
                              uVar3 = func_0x00d5c5e4(&uStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__MoveNext__
                                                  );
                              lVar6 = lStack_70;
                              if ((uVar3 & 1) == 0) {
                                uVar7 = func_0x00d5c760(&uStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__Dispose__
                                                  );
                                return uVar7;
                              }
                              uVar2 = (undefined4)uStack_78;
                              lVar4 = func_0x00876b7c(
                                                  _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0_TypeInfo
                                                  );
                              Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0___ctor
                                        (lVar4,0);
                              if (lVar4 == 0) {
                              }
                              *(long *)(lVar4 + 0x18) = this;
                              *(undefined4 *)(lVar4 + 0x10) = uVar2;
                              if (lVar6 == 0) {
                              }
                              lVar6 = *(long *)(lVar6 + 0x110);
                              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo
                                                     );
                              UnityEngine_Events_UnityAction_bool____ctor
                                        (uVar7,lVar4,
                                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0__ShowFacePanel_b__0__
                                         ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                              if (lVar6 == 0) break;
                              UnityEngine_Events_UnityEvent_bool___AddListener
                                        (lVar6,uVar7,
                                         _Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                            }
                          }
                        }
                      }
                    }
LAB_009f6da4:
                  case 4:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideFacePanel(this);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,5);
                    }
                    plVar5 = *(long **)(this + 0x98) /*_endingPanel*/;
                    if (plVar5 != (long *)0x0) {
                      (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                      if (*(long *)(this + 0xe8) /*_buttonComplete*/ != 0) {
                        lVar6 = *(long *)(*(long *)(this + 0xe8) /*_buttonComplete*/ + 0xf8);
                        uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                        UnityEngine_Events_UnityAction___ctor
                                  (uVar7,this,
                                   _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonComplete_OnClick__
                                   ,0);
                        if (lVar6 != 0) {
code_r0x00ea756c:
                          uVar7 = UnityEngine_Events_UnityEvent__GetDelegate(uVar7,uVar7,0);
                          lVar6 = *(long *)(lVar6 + 0x10);
                          if (lVar6 == 0) {
                          }
                          }
                          if (*(long *)(lVar6 + 0x18) == 0) {
                          }
                          uVar7 = System_Collections_Generic_List_PersistentQueueOperation___Add
                                            (*(long *)(lVar6 + 0x18),uVar7,
                                             _Method_System_Collections_Generic_List_BaseInvokableCall__Add__
                                            );
                          *(undefined1 *)(lVar6 + 0x28) = 1;
                          return uVar7;
                        }
                      }
                    }
                  default:
                    return uVar7;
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

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonFemale_OnClick (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fbcf8  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonFemale_OnClick
undefined8 Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonFemale_OnClick(long this)
{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  }
  uVar7 = _STR_gender_female;
  }
  *(undefined4 *)(this + 0x260) /*_selectedGender*/ = 1;
  Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshAvatar(this);
  Scoutible_Game_AvatarBuilder_AvatarProgress__set_selectedGender(1);
  lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar6 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar6,_STR_click2,0,0);
    if (*(long *)(this + 0x60) /*_rotationIndicator*/ != 0) {
      UnityEngine_GameObject__SetActive(*(long *)(this + 0x60) /*_rotationIndicator*/,1,0);
      *(undefined1 *)(this + 0x1f8) /*_rotatingEnabled*/ = 1;
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        Scoutible_Game_Common_Net_EventLogger__StartTransaction
                  (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction(this,uVar7);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogGenderSelection(this,1);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogAllItemSelections(this,1);
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar7 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
        uVar8 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON(0,0);
        if (lVar6 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar6,_STR_camera_angle,uVar7,uVar8,0,0);
          if (cRam0000000001ad723f == '\0') {
            cRam0000000001ad723f = '\x01';
          }
          if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
            Scoutible_Game_Common_Net_EventLogger__EndTransaction
                      (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
            if (*(long *)(this + 0x68) /*_avatarPlaceholder*/ != 0) {
              UnityEngine_GameObject__SetActive(*(long *)(this + 0x68) /*_avatarPlaceholder*/,0,0);
              UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_ResetAngleRoutine,0);
              UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_ResetAngleRoutine,0);
              }
              uVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_currentStepIndex();
              lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
              if (lVar6 != 0) {
                Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar6,_STR_click2,0,0);
                if (cRam0000000001ad723f == '\0') {
                  cRam0000000001ad723f = '\x01';
                }
                lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
                uVar7 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this)
                ;
                if (lVar6 != 0) {
                  uVar7 = Scoutible_Game_Common_Net_EventLogger__LogEvent
                                    (lVar6,_STR_interact_ui,uVar7,_STR_button_next_phase,0,0);
                  switch(uVar2) {
                  case 0:
                    plVar5 = *(long **)(this + 0x70) /*_introPanel*/;
                    if (plVar5 != (long *)0x0) {
                      (**(code **)(*plVar5 + 0x210))(plVar5,*(undefined8 *)(*plVar5 + 0x218));
                      Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection
                                (this,1);
                      }
                      plVar5 = *(long **)(this + 0x78) /*_genderPanel*/;
                      if (plVar5 != (long *)0x0) {
                        (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                        if (*(long *)(this + 0x170) /*_buttonFemale*/ != 0) {
                          lVar6 = *(long *)(*(long *)(this + 0x170) /*_buttonFemale*/ + 0xf8);
                          uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                          UnityEngine_Events_UnityAction___ctor
                                    (uVar7,this,
                                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonFemale_OnClick__
                                     ,0);
                          if (lVar6 != 0) {
                            UnityEngine_Events_UnityEvent__AddListener(lVar6,uVar7,0);
                            if (*(long *)(this + 0x178) /*_buttonMale*/ != 0) {
                              lVar6 = *(long *)(*(long *)(this + 0x178) /*_buttonMale*/ + 0xf8);
                              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                              UnityEngine_Events_UnityAction___ctor
                                        (uVar7,this,
                                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonMale_OnClick__
                                         ,0);
                              if (lVar6 != 0) goto code_r0x00ea756c;
                            }
                          }
                        }
                      }
                    }
                    break;
                  case 1:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGenderPanel(this);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,2);
                    }
                    uStack_68 = 0;
                    lStack_70 = 0;
                    uStack_78 = 0;
                    uStack_80 = 0;
                    uStack_88 = 0;
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshItemOptions
                              (this);
                    plVar5 = *(long **)(this + 0x90) /*_itemPanel*/;
                    if (plVar5 != (long *)0x0) {
                      (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                      Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                                (this,_STR_SelectItem);
                      iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex();
                      if ((2 < iVar1) ||
                         (iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedCategoryIndex
                                            (), 2 < iVar1)) {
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
                          uVar3 = func_0x00d5c5e4(&uStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__MoveNext__
                                                 );
                          lVar6 = lStack_70;
                          if ((uVar3 & 1) == 0) {
                            uVar7 = func_0x00d5c760(&uStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__Toggle__Dispose__
                                                  );
                            return uVar7;
                          }
                          uVar2 = (undefined4)uStack_78;
                          lVar4 = func_0x00876b7c(
                                                 _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0_TypeInfo
                                                 );
                          Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0___ctor
                                    (lVar4,0);
                          if (lVar4 == 0) {
                          }
                          *(long *)(lVar4 + 0x18) = this;
                          *(undefined4 *)(lVar4 + 0x10) = uVar2;
                          if (lVar6 == 0) {
                          }
                          lVar6 = *(long *)(lVar6 + 0x110);
                          uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
                          UnityEngine_Events_UnityAction_bool____ctor
                                    (uVar7,lVar4,
                                     _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass103_0__ShowItemPanel_b__0__
                                     ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                          if (lVar6 == 0) break;
                          UnityEngine_Events_UnityEvent_bool___AddListener
                                    (lVar6,uVar7,
                                     _Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                        }
                      }
                    }
LAB_009f6ac4:
                  case 2:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideItemPanel(this);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,3);
                    }
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshPoseOptions
                              (this);
                    plVar5 = *(long **)(this + 0x80) /*_posePanel*/;
                    if (plVar5 == (long *)0x0) {
LAB_009f6bac:
                    }
                    (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                    iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex();
                    if (3 < iVar1) {
                      plVar5 = *(long **)(this + 0x118) /*_nextButtonHolderPose*/;
                      if (plVar5 == (long *)0x0) goto LAB_009f6bac;
                      (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                    }
                    uVar7 = _STR_RotateCamera;
                    }
                    uVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(uVar7);
                    if ((uVar3 & 1) == 0) {
                      if (((*(long *)(this + 0x278) /*_tutorialLookup*/ == 0) ||
                          (lVar6 = System_Collections_Generic_Dictionary_string__string___get_Item
                                             (*(long *)(this + 0x278) /*_tutorialLookup*/,uVar7,
                                              _Method_System_Collections_Generic_Dictionary_string__ClothingSelectController_Tutorial__get_Item__
                                             ), lVar6 == 0)) || (*(long *)(lVar6 + 0x18) == 0))
                      goto LAB_009f7d20;
                      UnityEngine_Animator__SetBool
                                (*(long *)(lVar6 + 0x18),*(undefined8 *)(lVar6 + 0x20),1,0);
                      uVar7 = *(undefined8 *)(lVar6 + 0x28);
                      }
                      uVar3 = UnityEngine_Object__op_Implicit(uVar7,0);
                      if ((uVar3 & 1) != 0) {
                        plVar5 = *(long **)(lVar6 + 0x28);
                        if (plVar5 == (long *)0x0) {
LAB_009f7d20:
                        }
                        (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                        lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                        if (lVar6 == 0) goto LAB_009f7d20;
                        Scoutible_Engine_Audio_SoundManager__PlayOneshot
                                  (lVar6,_STR_AvatarBuilder_Audio_TutorialOpen,0,0);
                      }
                      uVar7 = 1;
                    }
                    else {
                      uVar7 = 0;
                    }
                    return uVar7;
                  case 3:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HidePosePanel(this);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,4);
                    }
                    uStack_68 = 0;
                    lStack_70 = 0;
                    uStack_78 = 0;
                    uStack_80 = 0;
                    uStack_88 = 0;
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshFaceOptions
                              (this);
                    lVar6 = UnityEngine_Camera__get_main(0);
                    if (lVar6 != 0) {
                      UnityEngine_Camera__set_fieldOfView(*(undefined4 *)(this + 0x1e0) /*_cameraFOVFace*/,lVar6,0);
                      lVar6 = UnityEngine_Camera__get_main(0);
                      if ((lVar6 != 0) &&
                         (plVar5 = (long *)UnityEngine_Component__GetComponent_object_
                                                     (lVar6,
                                                  _Method_UnityEngine_Component_GetComponent_ObliqueCamera___
                                                  ), plVar5 != (long *)0x0)) {
                        (**(code **)(*plVar5 + 0x180))
                                  (*(undefined4 *)(this + 0x210) /*_obliquenessFace*/,*(undefined4 *)(this + 0x214)
                                   ,plVar5,*(undefined8 *)(*plVar5 + 0x188));
                        plVar5 = *(long **)(this + 0x88) /*_facePanel*/;
                        if (plVar5 != (long *)0x0) {
                          (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                          iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex
                                            ();
                          if ((4 < iVar1) ||
                             (iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedFaceCategory
                                                (), 1 < iVar1)) {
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
                              uVar3 = func_0x00d5c5e4(&uStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__MoveNext__
                                                  );
                              lVar6 = lStack_70;
                              if ((uVar3 & 1) == 0) {
                                uVar7 = func_0x00d5c760(&uStack_88,
                                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_FaceCategory__Toggle__Dispose__
                                                  );
                                return uVar7;
                              }
                              uVar2 = (undefined4)uStack_78;
                              lVar4 = func_0x00876b7c(
                                                  _Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0_TypeInfo
                                                  );
                              Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0___ctor
                                        (lVar4,0);
                              if (lVar4 == 0) {
                              }
                              *(long *)(lVar4 + 0x18) = this;
                              *(undefined4 *)(lVar4 + 0x10) = uVar2;
                              if (lVar6 == 0) {
                              }
                              lVar6 = *(long *)(lVar6 + 0x110);
                              uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo
                                                     );
                              UnityEngine_Events_UnityAction_bool____ctor
                                        (uVar7,lVar4,
                                         _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController___c__DisplayClass107_0__ShowFacePanel_b__0__
                                         ,_Method_UnityEngine_Events_UnityAction_bool___ctor__);
                              if (lVar6 == 0) break;
                              UnityEngine_Events_UnityEvent_bool___AddListener
                                        (lVar6,uVar7,
                                         _Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                            }
                          }
                        }
                      }
                    }
LAB_009f6da4:
                  case 4:
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__HideFacePanel(this);
                    Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,5);
                    }
                    plVar5 = *(long **)(this + 0x98) /*_endingPanel*/;
                    if (plVar5 != (long *)0x0) {
                      (**(code **)(*plVar5 + 0x200))(plVar5,*(undefined8 *)(*plVar5 + 0x208));
                      if (*(long *)(this + 0xe8) /*_buttonComplete*/ != 0) {
                        lVar6 = *(long *)(*(long *)(this + 0xe8) /*_buttonComplete*/ + 0xf8);
                        uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                        UnityEngine_Events_UnityAction___ctor
                                  (uVar7,this,
                                   _Method_Scoutible_Game_AvatarBuilder_ClothingSelectController_ButtonComplete_OnClick__
                                   ,0);
                        if (lVar6 != 0) {
code_r0x00ea756c:
                          uVar7 = UnityEngine_Events_UnityEvent__GetDelegate(uVar7,uVar7,0);
                          lVar6 = *(long *)(lVar6 + 0x10);
                          if (lVar6 == 0) {
                          }
                          }
                          if (*(long *)(lVar6 + 0x18) == 0) {
                          }
                          uVar7 = System_Collections_Generic_List_PersistentQueueOperation___Add
                                            (*(long *)(lVar6 + 0x18),uVar7,
                                             _Method_System_Collections_Generic_List_BaseInvokableCall__Add__
                                            );
                          *(undefined1 *)(lVar6 + 0x28) = 1;
                          return uVar7;
                        }
                      }
                    }
                  default:
                    return uVar7;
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

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$EyeLookUI_OnValueChanged (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fbd4c  Scoutible.Game.AvatarBuilder.ClothingSelectController$$EyeLookUI_OnValueChanged
void Scoutible_Game_AvatarBuilder_ClothingSelectController__EyeLookUI_OnValueChanged(long this)
{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  }
  lVar12 = *(long *)(this + 400);
  if (lVar12 == 0) {
  }
  uVar15 = *(undefined4 *)(lVar12 + 0x28);
  uVar16 = *(undefined4 *)(lVar12 + 0x2c);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SetEyeRotation(uVar15,uVar16,this);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(this);
  uVar10 = Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial
                     (this,_STR_SelectGaze);
  iVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetFaceCategoryIndex
                    (uVar10,*(undefined4 *)(this + 0x268) /*_selectedFaceCategory*/);
  iVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedFaceCategories();
  if (iVar2 <= iVar1) {
    Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedFaceCategories(iVar1 + 1);
    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedFaceCategories(this,1);
  }
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar14 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar9 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
  lVar12 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON(uVar15,uVar16);
  uVar7 = _STR_gaze_direction;
  uVar10 = _STR_player_appearance_body;
  if (lVar14 == 0) {
  }
  }
  plVar6 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(plVar6,0);
  uVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar7,0);
  if (plVar6 == (long *)0x0) {
  }
  (**(code **)(*plVar6 + 0x1b0))(plVar6,_STR_type,uVar7,*(undefined8 *)(*plVar6 + 0x1b8));
  lVar3 = lVar14;
  }
  plVar4 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar3,uVar10,uVar9);
  plVar5 = plVar4;
  if (lVar12 != 0) {
    uVar10 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar4,lVar12);
    if (plVar4 == (long *)0x0) goto LAB_009789c0;
    plVar5 = (long *)(**(code **)(*plVar4 + 0x1b0))
                               (plVar4,_STR_value,uVar10,*(undefined8 *)(*plVar4 + 0x1b8));
  }
  if (plVar6 != (long *)0x0) {
    uVar10 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar5,plVar6);
    if (plVar4 == (long *)0x0) {
LAB_009789c0:
    }
    (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_aux,uVar10,*(undefined8 *)(*plVar4 + 0x1b8));
  }
  }
  uVar8 = System_String__op_Equality(*(undefined8 *)(lVar14 + 0x20),_STR_,0);
  if ((uVar8 & 1) == 0) {
    uVar10 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar14);
    uVar10 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar10,0);
    if (plVar4 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$ItemToggle_OnSelect (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fbf98  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ItemToggle_OnSelect
void Scoutible_Game_AvatarBuilder_ClothingSelectController__ItemToggle_OnSelect
               (long this,undefined8 param_2)
{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined1 auVar7 [16];
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectItem(this,param_2);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(this);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial(this,_STR_SelectItem);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial(this,_STR_SelectPrevTab);
  uVar5 = Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                    (this,_STR_SelectColor);
  if ((uVar5 & 1) == 0) {
    iVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetCategoryIndex
                      (uVar5,*(undefined4 *)(this + 0x264) /*_selectedCategory*/);
    iVar4 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedCategories();
    if (iVar4 <= iVar3) {
      Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedCategories(iVar3 + 1);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedCategories(this,1);
    }
    Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial(this,_STR_SelectNextTab);
  }
  lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar6 != 0) {
    puVar1 = (undefined8 *)&STR_click;
    if (*(int *)(this + 0x264) /*_selectedCategory*/ != 0) {
      puVar1 = (undefined8 *)&STR_AvatarBuilder_Audio_SelectClothing;
    }
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar6,*puVar1,0,0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      Scoutible_Game_Common_Net_EventLogger__StartTransaction
                (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                (this,_STR_item_select);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogItemSelection
                (this,extraout_x1,*(undefined4 *)(this + 0x264) /*_selectedCategory*/,param_2);
      uVar2 = *(undefined4 *)(this + 0x264) /*_selectedCategory*/;
      auVar7 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedItem(this);
      if (auVar7._0_8_ != 0) {
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogColorSelection
                  (this,auVar7._8_8_,uVar2,param_2,*(undefined4 *)(auVar7._0_8_ + 0x18));
        if (cRam0000000001ad723f == '\0') {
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

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$ColorToggle_OnSelect (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fc17c  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ColorToggle_OnSelect
void Scoutible_Game_AvatarBuilder_ClothingSelectController__ColorToggle_OnSelect
               (long this,undefined4 param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined4 uStack_34;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectColorAt(this,param_2);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(this);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial(this,_STR_SelectColor);
  Scoutible_Game_AvatarBuilder_ClothingSelectController__HideTutorial(this,_STR_SelectPrevTab);
  uVar4 = Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowTutorial
                    (this,_STR_SelectNextTab);
  iVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetCategoryIndex
                    (uVar4,*(undefined4 *)(this + 0x264) /*_selectedCategory*/);
  iVar3 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedCategories();
  if (iVar3 <= iVar2) {
    Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedCategories(iVar2 + 1);
    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedCategories(this,1);
  }
  lVar5 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar5 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar5,_STR_AvatarBuilder_Audio_SelectColor,0,0)
    ;
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      Scoutible_Game_Common_Net_EventLogger__StartTransaction
                (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
      uStack_34 = param_2;
      uVar4 = func_0x00876b70(_int_TypeInfo,&uStack_34);
      uVar4 = System_String__Concat(_STR_color_,uVar4,0);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction(this,uVar4);
      uVar1 = *(undefined4 *)(this + 0x264) /*_selectedCategory*/;
      auVar6 = Scoutible_Game_AvatarBuilder_ClothingSelectController__get_selectedItem(this);
      if (auVar6._0_8_ != 0) {
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogColorSelection
                  (this,auVar6._8_8_,uVar1,*(undefined8 *)(auVar6._0_8_ + 0x10),param_2);
        if (cRam0000000001ad723f == '\0') {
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
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$PoseToggle_OnSelect (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fc354  Scoutible.Game.AvatarBuilder.ClothingSelectController$$PoseToggle_OnSelect
void Scoutible_Game_AvatarBuilder_ClothingSelectController__PoseToggle_OnSelect
               (long this,undefined8 param_2)
{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 extraout_x1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectPose(this,param_2);
  plVar1 = *(long **)(this + 0x118) /*_nextButtonHolderPose*/;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x200))(plVar1,*(undefined8 *)(*plVar1 + 0x208));
    Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(this);
    lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (lVar2 != 0) {
      Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar2,_STR_click,0,0);
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        Scoutible_Game_Common_Net_EventLogger__StartTransaction
                  (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                  (this,_STR_pose_select);
        Scoutible_Game_AvatarBuilder_ClothingSelectController__LogPoseSelection
                  (this,extraout_x1,param_2);
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
        uVar4 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetRotationJSON(0,0);
        if (lVar2 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar2,_STR_camera_angle,uVar3,uVar4,0,0);
          if (cRam0000000001ad723f == '\0') {
            cRam0000000001ad723f = '\x01';
          }
          if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
            Scoutible_Game_Common_Net_EventLogger__EndTransaction
                      (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
            UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_ResetAngleRoutine,0);
            uVar3 = _STR_ResetAngleRoutine;
            }
            uVar5 = System_String__IsNullOrEmpty(uVar3,0);
            if ((uVar5 & 1) == 0) {
              if (pcRam0000000001adbb10 == (code *)0x0) {
                pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
              }
              uVar5 = (*pcRam0000000001adbb10)(this);
              if ((uVar5 & 1) != 0) {
                if (pcRam0000000001adbb18 == (code *)0x0) {
                  pcRam0000000001adbb18 = (code *)func_0x00876a68(&UNK_0146b775);
                }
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
            FUN_00876b50(uVar3,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
          }
        }
      }
    }
  }
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$EyesToggle_OnSelect (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fc620  Scoutible.Game.AvatarBuilder.ClothingSelectController$$EyesToggle_OnSelect
void Scoutible_Game_AvatarBuilder_ClothingSelectController__EyesToggle_OnSelect
               (long this,undefined8 param_2)
{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectEyes(this,param_2);
  uVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(this);
  iVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetFaceCategoryIndex
                    (uVar3,*(undefined4 *)(this + 0x268) /*_selectedFaceCategory*/);
  iVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedFaceCategories();
  if (iVar2 <= iVar1) {
    Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedFaceCategories(iVar1 + 1);
    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedFaceCategories(this,1);
  }
  lVar4 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar4 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar4,_STR_click,0,0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      Scoutible_Game_Common_Net_EventLogger__StartTransaction
                (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                (this,_STR_eyes_select);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogEyesSelection
                (this,extraout_x1,param_2);
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) + 0x68)
             = 0;
        return;
      }
    }
  }
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$MouthToggle_OnSelect (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fc76c  Scoutible.Game.AvatarBuilder.ClothingSelectController$$MouthToggle_OnSelect
void Scoutible_Game_AvatarBuilder_ClothingSelectController__MouthToggle_OnSelect
               (long this,undefined8 param_2)
{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  }
  Scoutible_Game_AvatarBuilder_ClothingSelectController__SelectMouth(this,param_2);
  uVar3 = Scoutible_Game_AvatarBuilder_ClothingSelectController__SaveSelections(this);
  iVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetFaceCategoryIndex
                    (uVar3,*(undefined4 *)(this + 0x268) /*_selectedFaceCategory*/);
  iVar2 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedFaceCategories();
  if (iVar2 <= iVar1) {
    Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedFaceCategories(iVar1 + 1);
    Scoutible_Game_AvatarBuilder_ClothingSelectController__RefreshUnlockedFaceCategories(this,1);
  }
  lVar4 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar4 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar4,_STR_click,0,0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      Scoutible_Game_Common_Net_EventLogger__StartTransaction
                (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogInteraction
                (this,_STR_mouth_select);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__LogMouthSelection
                (this,extraout_x1,param_2);
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) + 0x68)
             = 0;
        return;
      }
    }
  }
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonComplete_OnClick (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fc8b8  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonComplete_OnClick
void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonComplete_OnClick(long this)
{
  undefined8 uVar1;
  long lVar2;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
  if (lVar2 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent
              (lVar2,_STR_interact_ui,uVar1,_STR_button_complete,0,0);
    Progression__set_completedAvatar(1,0);
    lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (lVar2 != 0) {
      Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar2,_STR_AvatarBuilder_Audio_TakePhoto,0,0)
      ;
      Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,6);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__HideEndingPanel(this);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowGameOverPanel(this);
      *(undefined1 *)(this + 0x1f8) /*_rotatingEnabled*/ = 0;
      return;
    }
  }
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteCancel_OnClick (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fc9bc  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteCancel_OnClick
void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonCompleteCancel_OnClick
               (long this)
{
  undefined8 uVar1;
  long lVar2;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
  if (lVar2 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent
              (lVar2,_STR_interact_ui,uVar1,_STR_button_complete_cancel,0,0);
    lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (lVar2 != 0) {
      Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar2,_STR_click2,0,0);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__ChangeSection(this,5);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__HideGameOverPanel(this);
      Scoutible_Game_AvatarBuilder_ClothingSelectController__ShowEndingPanel(this);
      *(undefined1 *)(this + 0x1f8) /*_rotatingEnabled*/ = 1;
      return;
    }
  }
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteConfirm_OnClick (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fcab8  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonCompleteConfirm_OnClick
void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonCompleteConfirm_OnClick
               (undefined8 this)
{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uStack_34;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
    Scoutible_Game_Common_Net_EventLogger__StartTransaction
              (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
    if (lVar3 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogEvent
                (lVar3,_STR_interact_ui,uVar1,_STR_button_complete_confirm,0,0);
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      uVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
      uStack_34 = 0x3f800000;
      uVar2 = func_0x00876b70(_float_TypeInfo,&uStack_34);
      if (lVar3 != 0) {
        Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar3,_STR_progress_scene,uVar1,uVar2,0,0);
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar1 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
        uVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        if (lVar3 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar3,_STR_change_scene,uVar1,uVar2,0,0);
          if (cRam0000000001ad723f == '\0') {
            cRam0000000001ad723f = '\x01';
          }
          if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
            Scoutible_Game_Common_Net_EventLogger__EndTransaction
                      (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
            lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            if (lVar3 != 0) {
              Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar3,_STR_click2,0,0);
              lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
              if (lVar3 != 0) {
                Scoutible_Engine_Audio_SoundManager__FadeMusic(0,0x3f000000,lVar3,0);
                if (cRam0000000001ad723e == '\0') {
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
}

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonRestart_OnClick (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fcd54  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonRestart_OnClick
void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonRestart_OnClick(long this)
{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  }
  if ((*(long *)(this + 0xf0) /*_buttonRestart*/ != 0) &&
     (lVar5 = *(long *)(*(long *)(this + 0xf0) /*_buttonRestart*/ + 0xf8), lVar5 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar5,0);
    if ((*(long *)(this + 0xf8) /*_buttonExit*/ != 0) &&
       (lVar5 = *(long *)(*(long *)(this + 0xf8) /*_buttonExit*/ + 0xf8), lVar5 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar5,0);
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      uVar6 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
      if (lVar5 != 0) {
        Scoutible_Game_Common_Net_EventLogger__LogEvent
                  (lVar5,_STR_interact_ui,uVar6,_STR_button_restart,0,0);
        if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0
        }
        Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent(_STR_Game_Reset_AvatarBuilder,0);
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar6 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
        uVar7 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        if (lVar5 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar5,_STR_change_scene,uVar6,uVar7,0,0);
          lVar5 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar5 != 0) {
            Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar5,_STR_click2,0,0);
            lVar5 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            if (lVar5 != 0) {
              Scoutible_Engine_Audio_SoundManager__FadeMusic(0,0x3f000000,lVar5,0);
              Scoutible_Game_AvatarBuilder_AvatarProgress__Clear();
              }
              lVar5 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo +
                                 0xb8);
              if (lVar5 == 0) {
              }
              lVar4 = *(long *)(lVar5 + 0x40);
              uVar6 = *(undefined8 *)(lVar5 + 0x50);
              }
              lVar5 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo +
                                 0xb8);
              if (lVar5 == 0) {
              }
              }
              uVar1 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar5 + 0x48),0);
              if ((uVar1 & 1) == 0) {
                return;
              }
              *(long *)(lVar5 + 0x48) = lVar4;
              *(undefined8 *)(lVar5 + 0x50) = uVar6;
              *(undefined8 *)(lVar5 + 0x38) = *(undefined8 *)(lVar5 + 0x40);
              if (*(long *)(lVar5 + 0x30) != 0) {
                UnityEngine_Events_UnityEvent_GameCharacter___Invoke
                          (*(long *)(lVar5 + 0x30),lVar4,
                           _Method_UnityEngine_Events_UnityEvent_string__Invoke__);
                if ((*(long *)(lVar5 + 0x18) != 0) &&
                   (lVar2 = UnityEngine_Component__get_gameObject(*(long *)(lVar5 + 0x18),0),
                   lVar2 != 0)) {
                  UnityEngine_GameObject__SetActive(lVar2,1,0);
                  plVar8 = *(long **)(lVar5 + 0x18);
                  lVar2 = func_0x00876b7c(_System_Action_TypeInfo);
                  System_Action___ctor
                            (lVar2,lVar5,
                             _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__
                             ,0);
                  lVar3 = func_0x00876b7c(_System_Action_TypeInfo);
                  System_Action___ctor
                            (lVar3,lVar5,
                             _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__
                             ,0);
                  if (plVar8 != (long *)0x0) {
                    plVar8[0x16] = lVar4;
                    plVar8[0x17] = lVar2;
                    plVar8[0x18] = lVar3;
                    (**(code **)(*plVar8 + 0x2e0))
                              (0,plVar8,0,*(undefined8 *)(*plVar8 + 0x2e8),lVar3,0);
                    (**(code **)(*plVar8 + 0x200))(plVar8,*(undefined8 *)(*plVar8 + 0x208));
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

//==== Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonExit_OnClick (Scoutible.Game.AvatarBuilder.ClothingSelectController.c)
// 009fcf28  Scoutible.Game.AvatarBuilder.ClothingSelectController$$ButtonExit_OnClick
void Scoutible_Game_AvatarBuilder_ClothingSelectController__ButtonExit_OnClick(long this)
{
  long lVar1;
  undefined8 uVar2;
  }
  if ((*(long *)(this + 0xf0) /*_buttonRestart*/ != 0) &&
     (lVar1 = *(long *)(*(long *)(this + 0xf0) /*_buttonRestart*/ + 0xf8), lVar1 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
    if ((*(long *)(this + 0xf8) /*_buttonExit*/ != 0) &&
       (lVar1 = *(long *)(*(long *)(this + 0xf8) /*_buttonExit*/ + 0xf8), lVar1 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
      lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      if (lVar1 != 0) {
        Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click2,0,0);
        lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        if (lVar1 != 0) {
          Scoutible_Engine_Audio_SoundManager__FadeMusic(0,0x3f000000,lVar1,0);
          if (cRam0000000001ad723f == '\0') {
            cRam0000000001ad723f = '\x01';
          }
          lVar1 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
          uVar2 = Scoutible_Game_AvatarBuilder_ClothingSelectController__GetSceneName(this);
          if (lVar1 != 0) {
            Scoutible_Game_Common_Net_EventLogger__LogEvent
                      (lVar1,_STR_interact_ui,uVar2,_STR_button_module_exit,0,0);
            if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1)
                 != 0) &&
            }
            Scoutible_Game_Common_Net_AnalyticsWrapper__LogModuleEvent
                      (_STR_Game_Module_Abort,_STR_AvatarBuilder,0);
            if (cRam0000000001ad723e == '\0') {
              cRam0000000001ad723e = '\x01';
            }
            if (**(long **)(_Scoutible_Game_AvatarBuilder_GameController_TypeInfo + 0xb8) != 0) {
              }
              Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene();
              if (**(long **)(_Scoutible_Game_AvatarBuilder_GameController_TypeInfo + 0xb8) == 0) {
              }
              uVar2 = UnityEngine_Component__get_gameObject
                                (**(long **)(_Scoutible_Game_AvatarBuilder_GameController_TypeInfo +
                                            0xb8),0);
              }
              UnityEngine_Object__Destroy(uVar2,0);
              **(undefined8 **)(_Scoutible_Game_AvatarBuilder_GameController_TypeInfo + 0xb8) = 0;
              return;
            }
          }
        }
      }
    }
  }
}

//==== Scoutible.Game.CastleQuest.CastleProgress$$set_completedGame (Scoutible.Game.CastleQuest.CastleProgress.c)
// 008d9cdc  Scoutible.Game.CastleQuest.CastleProgress$$set_completedGame
void Scoutible_Game_CastleQuest_CastleProgress__set_completedGame(uint this)
{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  float fStack_44;
  }
  uVar1 = _STR_castle_complete;
  }
  uVar2 = Progression__get_completedCastle();
  uVar5 = Progression__get_completedMinefield();
  uVar8 = 1;
  if ((uVar2 & 1) != 0) {
    uVar8 = 2;
  }
  if ((uVar5 & 1) == 0) {
    uVar8 = uVar2 & 1;
  }
  }
  iVar3 = Scoutible_Engine_Serialization_SaveCache__GetInt(uVar1,0,0);
  Scoutible_Engine_Serialization_SaveCache__SetInt(uVar1,this & 1,0);
  uVar4 = Progression__get_completedCastle();
  uVar5 = Progression__get_completedMinefield();
  uVar2 = 1;
  if ((uVar4 & 1) != 0) {
    uVar2 = 2;
  }
  if ((uVar5 & 1) == 0) {
    uVar2 = uVar4 & 1;
  }
  if (uVar2 != uVar8) {
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar9 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar6 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    fStack_44 = (float)uVar2 * 0.5;
    uVar7 = func_0x00876b70(_float_TypeInfo,&fStack_44);
    if (lVar9 == 0) {
    }
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar9,_STR_progress_game,uVar6,uVar7,0,0);
    Progression__LogModuleComplete(uVar1);
  }
  if (((this & 1) != 0) && (iVar3 == 0)) {
    Progression__set_needsUnlockNotification(1);
  }
  return;
}

//==== Scoutible.Game.CastleQuest.GameController$$LogEventDisplayQuest (Scoutible.Game.CastleQuest.GameController.c)
// 008db5b4  Scoutible.Game.CastleQuest.GameController$$LogEventDisplayQuest
void Scoutible_Game_CastleQuest_GameController__LogEventDisplayQuest
               (undefined8 this,long param_2)
{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  undefined8 uVar11;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar10 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
  uVar11 = _STR_animation_event;
  uVar6 = _STR_quest_panel;
  if (lVar10 == 0) {
  }
  }
  plVar5 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(plVar5,0);
  uVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar6,0);
  if (plVar5 == (long *)0x0) {
  }
  (**(code **)(*plVar5 + 0x1b0))(plVar5,_STR_type,uVar6,*(undefined8 *)(*plVar5 + 0x1b8));
  lVar2 = lVar10;
  }
  plVar3 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar2,uVar11,uVar1);
  plVar4 = plVar3;
  if (param_2 != 0) {
    uVar6 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar3,param_2);
    if (plVar3 == (long *)0x0) goto LAB_009789c0;
    plVar4 = (long *)(**(code **)(*plVar3 + 0x1b0))
                               (plVar3,_STR_value,uVar6,*(undefined8 *)(*plVar3 + 0x1b8));
  }
  if (plVar5 != (long *)0x0) {
    uVar6 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar4,plVar5);
    if (plVar3 == (long *)0x0) {
LAB_009789c0:
    }
    (**(code **)(*plVar3 + 0x1b0))(plVar3,_STR_aux,uVar6,*(undefined8 *)(*plVar3 + 0x1b8));
  }
  }
  uVar7 = System_String__op_Equality(*(undefined8 *)(lVar10 + 0x20),_STR_,0);
  if ((uVar7 & 1) == 0) {
    uVar6 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar10);
    uVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar6,0);
    if (plVar3 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.CastleQuest.GameController$$ExitButton_OnClick (Scoutible.Game.CastleQuest.GameController.c)
// 008db7f4  Scoutible.Game.CastleQuest.GameController$$ExitButton_OnClick
void Scoutible_Game_CastleQuest_GameController__ExitButton_OnClick(long this)
{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
  if (lVar3 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent
              (lVar3,_STR_interact_ui,uVar2,_STR_button_module_exit,0,0);
    }
    Scoutible_Game_Common_Net_AnalyticsWrapper__LogModuleEvent
              (_STR_Game_Module_Abort,_STR_CastleQuest,0);
    lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (lVar3 != 0) {
      Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar3,_STR_click,0,0);
      }
      if (*(long *)(this + 0x30) /*_exitButton*/ != 0) {
        lVar3 = *(long *)(*(long *)(this + 0x30) /*_exitButton*/ + 0xf8);
        uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar2,this,
                   _Method_Scoutible_Game_CastleQuest_GameController_ExitButton_OnClick__,0);
        if (lVar3 != 0) {
          UnityEngine_Events_UnityEvent__RemoveListener(lVar3,uVar2,0);
          uVar2 = func_0x00876b7c(_PixelCrushers_DialogueSystem_LuaChangedDelegate_TypeInfo);
          PixelCrushers_DialogueSystem_LuaChangedDelegate___ctor
                    (uVar2,this,
                     _Method_Scoutible_Game_CastleQuest_GameController_DialogueManager_OnLostDaggerChanged__
                     ,0);
          if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1)
               != 0) &&
          }
          PixelCrushers_DialogueSystem_DialogueManager__RemoveLuaObserver
                    (_STR_Variable__LostDagger__,1,uVar2,0);
          if (*(long *)(this + 0x28) /*_questManager*/ != 0) {
            Quest_QuestManager__ClearQuestStates(*(long *)(this + 0x28) /*_questManager*/,0);
            if (*(long *)(this + 0x50) /*_player*/ != 0) {
              Player__Unload(*(long *)(this + 0x50) /*_player*/,0);
              lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
              if (lVar3 != 0) {
                Scoutible_Engine_Audio_SoundManager__StopMusic(lVar3,0);
                lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                if (lVar3 != 0) {
                  Scoutible_Engine_Audio_SoundManager__StopAmbience(lVar3,0);
                  lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                  if ((lVar3 != 0) && (*(long *)(lVar3 + 0x18) != 0)) {
                    UnityEngine_AudioSource__set_pitch(0x3f800000,*(long *)(lVar3 + 0x18),0);
                    UnityEngine_Screen__set_autorotateToPortrait(1,0);
                    UnityEngine_Screen__set_autorotateToLandscapeLeft(0,0);
                    UnityEngine_Screen__set_autorotateToLandscapeRight(0,0);
                    iVar1 = UnityEngine_Screen__get_orientation(0);
                    if (iVar1 != 1) {
                      UnityEngine_Screen__set_orientation(1,0);
                      UnityEngine_Screen__set_orientation(5,0);
                    }
                    Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene();
                    if (**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0
                       ) {
                      uVar2 = UnityEngine_Component__get_gameObject
                                        (**(long **)(
                                                  _Scoutible_Game_CastleQuest_GameController_TypeInfo
                                                  + 0xb8),0);
                      }
                      UnityEngine_Object__Destroy(uVar2,0);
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
    }
  }
}

//==== Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$OptionButton_OnClick (Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom.c)
// 008dd494  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$OptionButton_OnClick
void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__OptionButton_OnClick
               (undefined8 this,int param_2)
{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iStack_54;
  }
  lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar2 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar2,_STR_click,0,0);
    if (((*(byte *)(
                   _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                   + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(
                _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                + 0xe0) == 0)) {
    }
    iVar1 = **(int **)(
                      _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                      + 0xb8);
    **(int **)(_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
              + 0xb8) = param_2;
    plVar3 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
    Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(plVar3,0);
    uVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(_STR_outfit_color,0);
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x1b0))(plVar3,_STR_type,uVar4,*(undefined8 *)(*plVar3 + 0x1b8));
      uVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(_STR_castle_outfit,0);
      (**(code **)(*plVar3 + 0x1b0))(plVar3,_STR_object_id,uVar4,*(undefined8 *)(*plVar3 + 0x1b8));
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        Scoutible_Game_Common_Net_EventLogger__StartTransaction
                  (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar4 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
        iStack_54 = param_2;
        uVar5 = func_0x00876b70(_int_TypeInfo,&iStack_54);
        uVar5 = System_String__Concat(_STR_clothing_button_,uVar5,0);
        if (lVar2 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar2,_STR_interact_ui,uVar4,uVar5,0,0);
          if (cRam0000000001ad723f == '\0') {
            cRam0000000001ad723f = '\x01';
          }
          lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
          uVar4 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
          uVar5 = Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__GetEventColorName
                            (uVar4,param_2);
          if (lVar2 != 0) {
            Scoutible_Game_Common_Net_EventLogger__LogEvent
                      (lVar2,_STR_player_appearance_apparel,uVar4,uVar5,plVar3,0);
            if (cRam0000000001ad723f == '\0') {
              cRam0000000001ad723f = '\x01';
            }
            if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
              Scoutible_Game_Common_Net_EventLogger__EndTransaction
                        (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
              Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__ShowConfirmation
                        (this,param_2,iVar1 == -1);
              return;
            }
          }
        }
      }
    }
  }
}

//==== Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$CancelButton_OnClick (Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom.c)
// 008dd760  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$CancelButton_OnClick
void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__CancelButton_OnClick
               (long this)
{
  long lVar1;
  undefined8 uVar2;
  }
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click,0,0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar1 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
    if (lVar1 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogEvent
                (lVar1,_STR_interact_ui,uVar2,_STR_clothing_cancel,0,0);
      lVar1 = *(long *)(this + 0x18) /*_optionsGroup*/;
      if (lVar1 != 0) {
        if (pcRam0000000001adf258 == (code *)0x0) {
          pcRam0000000001adf258 = (code *)func_0x00876a68(&UNK_0149ca30);
        }
        (*pcRam0000000001adf258)(lVar1,1);
        return;
      }
    }
  }
}

//==== Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$ConfirmButton_OnClick (Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom.c)
// 008dd844  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ChangingRoom$$ConfirmButton_OnClick
void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom__ConfirmButton_OnClick
               (long this)
{
  long lVar1;
  undefined8 uVar2;
  }
  if ((*(long *)(this + 0x50) /*_cancelButton*/ != 0) &&
     (lVar1 = *(long *)(*(long *)(this + 0x50) /*_cancelButton*/ + 0xf8), lVar1 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
    if ((*(long *)(this + 0x48) /*_confirmButton*/ != 0) &&
       (lVar1 = *(long *)(*(long *)(this + 0x48) /*_confirmButton*/ + 0xf8), lVar1 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
      lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      if (lVar1 != 0) {
        Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click2,0,0);
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar1 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
        if (lVar1 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (lVar1,_STR_interact_ui,uVar2,_STR_clothing_confirm,0,0);
          if (((*(byte *)(
                         _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                         + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(
                      _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                      + 0xe0) == 0)) {
          }
          Scoutible_Game_CastleQuest_CastleProgress__set_selectedClothingIndex
                    (**(undefined4 **)
                       (
                       _Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ChangingRoom_TypeInfo
                       + 0xb8));
          if (cRam0000000001ad7240 == '\0') {
            cRam0000000001ad7240 = '\x01';
          }
          if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
             (lVar1 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo +
                                           0xb8) + 0x28), lVar1 != 0)) {
            Quest_QuestManager__CompleteQuest(lVar1,_STR_ChangeClothes,0);
            Scoutible_Game_Common_Controllers_AppStateController__GoToScene
                      (_STR_Castle_ThroneRoom,_STR_);
            lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
            if (lVar1 != 0) {
              *(undefined4 *)(lVar1 + 0x48) = 0;
              *(undefined4 *)(lVar1 + 0x50) = 0x3f800000;
              return;
            }
          }
        }
      }
    }
  }
}

//==== Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$Start (Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City.c)
// 008ddad8  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_City$$Start
void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__Start(long *this)
{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 uStack_44;
  }
  Scoutible_Game_CastleQuest_WorldController__Start(this);
  }
  uVar1 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_BarTalk,0);
  if ((uVar1 & 1) == 0) {
    }
    uVar1 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_GetGuardRequest,0);
    if ((uVar1 & 1) != 0) {
      if ((this[0xc] == 0) || (lVar2 = *(long *)(this[0xc] + 0x18), lVar2 == 0))
      goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar2,0,0);
      if ((this[0xd] == 0) || (lVar2 = *(long *)(this[0xd] + 0x18), lVar2 == 0))
      goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar2,0,0);
      if ((this[0xe] == 0) || (lVar2 = *(long *)(this[0xe] + 0x18), lVar2 == 0))
      goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar2,0,0);
      if ((this[0x10] == 0) || (lVar2 = *(long *)(this[0x10] + 0x18), lVar2 == 0))
      goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar2,1,0);
      if ((this[0xf] == 0) || (lVar2 = *(long *)(this[0xf] + 0x18), lVar2 == 0))
      goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar2,1,0);
      if ((this[0x11] == 0) ||
         (lVar2 = UnityEngine_Component__get_gameObject(this[0x11],0), lVar2 == 0))
      goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar2,1,0);
      if ((this[0x16] == 0) || (lVar2 = *(long *)(this[0x16] + 0x48), lVar2 == 0))
      goto LAB_008de2d4;
      UnityEngine_Behaviour__set_enabled(lVar2,0,0);
      if ((this[0x10] == 0) || (lVar2 = *(long *)(this[0x10] + 0x18), lVar2 == 0))
      goto LAB_008de2d4;
      lVar2 = UnityEngine_GameObject__get_transform(lVar2,0);
      lVar5 = *this;
      goto LAB_008ddd44;
    }
    }
    uVar1 = PixelCrushers_DialogueSystem_QuestLog__IsQuestDone(_STR_GetGirlMessage,0);
    if ((uVar1 & 1) != 0) {
      if ((this[0xc] == 0) || (lVar2 = *(long *)(this[0xc] + 0x18), lVar2 == 0))
      goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar2,0,0);
      if ((this[0xd] == 0) || (lVar2 = *(long *)(this[0xd] + 0x18), lVar2 == 0))
      goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar2,1,0);
      if ((this[0xe] == 0) || (lVar2 = *(long *)(this[0xe] + 0x18), lVar2 == 0))
      goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar2,0,0);
      if ((this[0x10] == 0) || (lVar2 = *(long *)(this[0x10] + 0x18), lVar2 == 0))
      goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar2,0,0);
      if ((this[0xf] == 0) || (lVar2 = *(long *)(this[0xf] + 0x18), lVar2 == 0))
      goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar2,0,0);
      if ((this[0x11] == 0) ||
         (lVar2 = UnityEngine_Component__get_gameObject(this[0x11],0), lVar2 == 0))
      goto LAB_008de2d4;
      UnityEngine_GameObject__SetActive(lVar2,0,0);
      if ((this[0x16] == 0) || (lVar2 = *(long *)(this[0x16] + 0x48), lVar2 == 0))
      goto LAB_008de2d4;
      UnityEngine_Behaviour__set_enabled(lVar2,0,0);
      uVar1 = Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialMovement();
      if ((uVar1 & 1) == 0) {
        plVar4 = (long *)this[0x18];
        if (plVar4 == (long *)0x0) goto LAB_008de2d4;
        (**(code **)(*plVar4 + 0x200))(plVar4,*(undefined8 *)(*plVar4 + 0x208));
        if ((this[6] == 0) || (lVar2 = *(long *)(this[6] + 0x18), lVar2 == 0))
        goto LAB_008de2d4;
        uVar6 = *(undefined8 *)(lVar2 + 0x98);
        uVar3 = func_0x00876b7c(_System_Action_TypeInfo);
        System_Action___ctor
                  (uVar3,this,
                   _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_MovementTutorial_OnInput__
                   ,0);
        plVar4 = (long *)System_Delegate__Combine(uVar6,uVar3,0);
        if (plVar4 != (long *)0x0) {
          if (*plVar4 != _System_Action_TypeInfo) {
            FUN_00876cc0();
          }
        }
        *(long **)(lVar2 + 0x98) = plVar4;
      }
      goto LAB_008ddc20;
    }
    if (cRam0000000001ad7240 == '\0') {
      cRam0000000001ad7240 = '\x01';
    }
    if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0) ||
       (lVar2 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) +
                         0x28), lVar2 == 0)) goto LAB_008de2d4;
    Quest_QuestManager__BeginQuest(lVar2,_STR_GetGirlMessage,0);
    if ((this[0xc] == 0) || (lVar2 = *(long *)(this[0xc] + 0x18), lVar2 == 0))
    goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar2,1,0);
    if ((this[0xd] == 0) || (lVar2 = *(long *)(this[0xd] + 0x18), lVar2 == 0))
    goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar2,0,0);
    if ((this[0xe] == 0) || (lVar2 = *(long *)(this[0xe] + 0x18), lVar2 == 0))
    goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar2,0,0);
    if ((this[0x10] == 0) || (lVar2 = *(long *)(this[0x10] + 0x18), lVar2 == 0))
    goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar2,0,0);
    if ((this[0xf] == 0) || (lVar2 = *(long *)(this[0xf] + 0x18), lVar2 == 0))
    goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar2,0,0);
    if ((this[0x11] == 0) ||
       (lVar2 = UnityEngine_Component__get_gameObject(this[0x11],0), lVar2 == 0))
    goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar2,0,0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar3 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
    uStack_44 = 0;
    uVar6 = func_0x00876b70(_float_TypeInfo,&uStack_44);
    if (lVar2 == 0) goto LAB_008de2d4;
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar2,_STR_progress_scene,uVar3,uVar6,0,0);
    Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City__StartCinematicIntro(this)
    ;
  }
  else {
    if ((this[0xc] == 0) || (lVar2 = *(long *)(this[0xc] + 0x18), lVar2 == 0))
    goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar2,0,0);
    if ((this[0xd] == 0) || (lVar2 = *(long *)(this[0xd] + 0x18), lVar2 == 0))
    goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar2,0,0);
    if ((this[0xe] == 0) || (lVar2 = *(long *)(this[0xe] + 0x18), lVar2 == 0))
    goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar2,1,0);
    if ((this[0x10] == 0) || (lVar2 = *(long *)(this[0x10] + 0x18), lVar2 == 0))
    goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar2,0,0);
    if ((this[0xf] == 0) || (lVar2 = *(long *)(this[0xf] + 0x18), lVar2 == 0))
    goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar2,0,0);
    if ((this[0x11] == 0) ||
       (lVar2 = UnityEngine_Component__get_gameObject(this[0x11],0), lVar2 == 0))
    goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar2,0,0);
    if ((this[0x16] == 0) || (lVar2 = *(long *)(this[0x16] + 0x48), lVar2 == 0))
    goto LAB_008de2d4;
    UnityEngine_Behaviour__set_enabled(lVar2,0,0);
LAB_008ddc20:
    lVar5 = *this;
    lVar2 = this[0x15];
LAB_008ddd44:
    (**(code **)(lVar5 + 0x210))(this,lVar2,*(undefined8 *)(lVar5 + 0x218));
  }
  uVar1 = Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialInvestigate();
  lVar2 = this[0x1c];
  if (lVar2 == 0) goto LAB_008de2d4;
  if ((uVar1 & 1) == 0) {
    lVar2 = *(long *)(lVar2 + 0x30);
    uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Collider__TypeInfo);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar3,this,
               _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_InvestigateTutorial_OnEnter__
               ,_Method_UnityEngine_Events_UnityAction_Collider___ctor__);
    if (lVar2 == 0) goto LAB_008de2d4;
    UnityEngine_Events_UnityEvent_GameCharacter___AddListener
              (lVar2,uVar3,_Method_UnityEngine_Events_UnityEvent_Collider__AddListener__);
    if (this[0x1c] == 0) goto LAB_008de2d4;
    lVar2 = *(long *)(this[0x1c] + 0x38);
    uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Collider__TypeInfo);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar3,this,
               _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_InvestigateTutorial_OnExit__
               ,_Method_UnityEngine_Events_UnityAction_Collider___ctor__);
    if (lVar2 == 0) goto LAB_008de2d4;
    UnityEngine_Events_UnityEvent_GameCharacter___AddListener
              (lVar2,uVar3,_Method_UnityEngine_Events_UnityEvent_Collider__AddListener__);
    if (this[0x1b] == 0) goto LAB_008de2d4;
    lVar2 = *(long *)(this[0x1b] + 0x38);
    uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_GameCharacter__TypeInfo);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar3,this,
               _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_InvestigateTutorial_OnInteract__
               ,_Method_UnityEngine_Events_UnityAction_GameCharacter___ctor__);
    if (lVar2 == 0) goto LAB_008de2d4;
    UnityEngine_Events_UnityEvent_GameCharacter___AddListener
              (lVar2,uVar3,_Method_UnityEngine_Events_UnityEvent_GameCharacter__AddListener__);
  }
  else {
    lVar2 = UnityEngine_Component__get_gameObject(lVar2,0);
    if (lVar2 == 0) goto LAB_008de2d4;
    UnityEngine_GameObject__SetActive(lVar2,0,0);
  }
  uVar1 = Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialStartConvo();
  lVar2 = this[0x1f];
  if (lVar2 != 0) {
    if ((uVar1 & 1) == 0) {
      lVar2 = *(long *)(lVar2 + 0x30);
      uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Collider__TypeInfo);
      UnityEngine_Events_UnityAction_GameCharacter____ctor
                (uVar3,this,
                 _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_TalkTutorial_OnEnter__
                 ,_Method_UnityEngine_Events_UnityAction_Collider___ctor__);
      if (lVar2 != 0) {
        UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                  (lVar2,uVar3,_Method_UnityEngine_Events_UnityEvent_Collider__AddListener__);
        if (this[0x1f] != 0) {
          lVar2 = *(long *)(this[0x1f] + 0x38);
          uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_Collider__TypeInfo);
          UnityEngine_Events_UnityAction_GameCharacter____ctor
                    (uVar3,this,
                     _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_TalkTutorial_OnExit__
                     ,_Method_UnityEngine_Events_UnityAction_Collider___ctor__);
          if (lVar2 != 0) {
            UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                      (lVar2,uVar3,_Method_UnityEngine_Events_UnityEvent_Collider__AddListener__);
            if (this[0x1e] != 0) {
              lVar2 = *(long *)(this[0x1e] + 0x38);
              uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_GameCharacter__TypeInfo);
              UnityEngine_Events_UnityAction_GameCharacter____ctor
                        (uVar3,this,
                         _Method_Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_City_TalkTutorial_OnInteract__
                         ,_Method_UnityEngine_Events_UnityAction_GameCharacter___ctor__);
              if (lVar2 != 0) {
                UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                          (lVar2,uVar3,
                           _Method_UnityEngine_Events_UnityEvent_GameCharacter__AddListener__);
                goto LAB_008ddf9c;
              }
            }
          }
        }
      }
    }
    else {
      lVar2 = UnityEngine_Component__get_gameObject(lVar2,0);
      if (lVar2 != 0) {
        UnityEngine_GameObject__SetActive(lVar2,0,0);
LAB_008ddf9c:
        (**(code **)(*this + 0x250))(this,*(undefined8 *)(*this + 600));
        return;
      }
    }
  }
LAB_008de2d4:
}

//==== Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Ending$$ExitButton_OnClick (Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Ending.c)
// 008df9d0  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_Ending$$ExitButton_OnClick
void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_Ending__ExitButton_OnClick
               (long this)
{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar4 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
  if (lVar4 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent
              (lVar4,_STR_interact_ui,uVar2,_STR_button_exit,0,0);
    if ((*(long *)(this + 0x18) /*_exitButton*/ != 0) &&
       (lVar4 = *(long *)(*(long *)(this + 0x18) /*_exitButton*/ + 0xf8), lVar4 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar4,0);
      if (cRam0000000001ad7240 == '\0') {
        cRam0000000001ad7240 = '\x01';
      }
      lVar4 = **(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8);
      if (lVar4 != 0) {
        }
        if (*(long *)(lVar4 + 0x30) != 0) {
          lVar3 = *(long *)(*(long *)(lVar4 + 0x30) + 0xf8);
          uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
          UnityEngine_Events_UnityAction___ctor
                    (uVar2,lVar4,
                     _Method_Scoutible_Game_CastleQuest_GameController_ExitButton_OnClick__,0);
          if (lVar3 != 0) {
            UnityEngine_Events_UnityEvent__RemoveListener(lVar3,uVar2,0);
            uVar2 = func_0x00876b7c(_PixelCrushers_DialogueSystem_LuaChangedDelegate_TypeInfo);
            PixelCrushers_DialogueSystem_LuaChangedDelegate___ctor
                      (uVar2,lVar4,
                       _Method_Scoutible_Game_CastleQuest_GameController_DialogueManager_OnLostDaggerChanged__
                       ,0);
            if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1
                 ) != 0) &&
            }
            PixelCrushers_DialogueSystem_DialogueManager__RemoveLuaObserver
                      (_STR_Variable__LostDagger__,1,uVar2,0);
            if (*(long *)(lVar4 + 0x28) != 0) {
              Quest_QuestManager__ClearQuestStates(*(long *)(lVar4 + 0x28),0);
              if (*(long *)(lVar4 + 0x50) != 0) {
                Player__Unload(*(long *)(lVar4 + 0x50),0);
                lVar4 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                if (lVar4 != 0) {
                  Scoutible_Engine_Audio_SoundManager__StopMusic(lVar4,0);
                  lVar4 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                  if (lVar4 != 0) {
                    Scoutible_Engine_Audio_SoundManager__StopAmbience(lVar4,0);
                    lVar4 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
                    if ((lVar4 != 0) && (*(long *)(lVar4 + 0x18) != 0)) {
                      UnityEngine_AudioSource__set_pitch(0x3f800000,*(long *)(lVar4 + 0x18),0);
                      UnityEngine_Screen__set_autorotateToPortrait(1,0);
                      UnityEngine_Screen__set_autorotateToLandscapeLeft(0,0);
                      UnityEngine_Screen__set_autorotateToLandscapeRight(0,0);
                      iVar1 = UnityEngine_Screen__get_orientation(0);
                      if (iVar1 != 1) {
                        UnityEngine_Screen__set_orientation(1,0);
                        UnityEngine_Screen__set_orientation(5,0);
                      }
                      Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene();
                      if (**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) !=
                          0) {
                        uVar2 = UnityEngine_Component__get_gameObject
                                          (**(long **)(
                                                  _Scoutible_Game_CastleQuest_GameController_TypeInfo
                                                  + 0xb8),0);
                        }
                        UnityEngine_Object__Destroy(uVar2,0);
                        **(undefined8 **)
                          (_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) = 0;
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

//==== Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom$$OnConversationEnd (Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom.c)
// 008dfda4  Scoutible.Game.CastleQuest.SceneControllers.Controller_Castle_ThroneRoom$$OnConversationEnd
void Scoutible_Game_CastleQuest_SceneControllers_Controller_Castle_ThroneRoom__OnConversationEnd
               (long *this,undefined8 param_2)
{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uStack_24;
  }
  Scoutible_Game_CastleQuest_WorldController__OnConversationEnd(this,param_2);
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
  uStack_24 = 0x3f800000;
  uVar2 = func_0x00876b70(_float_TypeInfo,&uStack_24);
  if (lVar3 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar3,_STR_progress_scene,uVar1,uVar2,0,0);
    Progression__set_completedCastle(1,0);
    (**(code **)(*this + 0x220))(this,*(undefined8 *)(*this + 0x228));
    if (cRam0000000001ad7240 == '\0') {
      cRam0000000001ad7240 = '\x01';
    }
    if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
       (lVar3 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) +
                         0x28), lVar3 != 0)) {
      Quest_QuestManager__CompleteQuest(lVar3,_STR_WarnKing,0);
      if (cRam0000000001ad7240 == '\0') {
        cRam0000000001ad7240 = '\x01';
      }
      if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
         (*(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) + 0x38)
          != 0)) {
        Scoutible_Game_CastleQuest_UI_QuestDisplay__CompleteQuest();
        Scoutible_Game_Common_Controllers_AppStateController__GoToScene(_STR_Castle_Ending,_STR_);
        return;
      }
    }
  }
}

//==== Scoutible.Game.CastleQuest.WorldController$$LogEventEnter (Scoutible.Game.CastleQuest.WorldController.c)
// 008e1840  Scoutible.Game.CastleQuest.WorldController$$LogEventEnter
void Scoutible_Game_CastleQuest_WorldController__LogEventEnter(void)
{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 *puVar9;
  int *piVar10;
  long lVar11;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar11 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
  lVar2 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(lVar2,0);
  uVar5 = _STR_parameters_scene;
  if (lVar11 == 0) {
  }
  lVar3 = lVar11;
  }
  plVar4 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar3,uVar5,uVar1);
  if (lVar2 != 0) {
    uVar5 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar4,lVar2);
    if (plVar4 == (long *)0x0) {
    }
    (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_value,uVar5,*(undefined8 *)(*plVar4 + 0x1b8));
  }
  }
  uVar8 = System_String__op_Equality(*(undefined8 *)(lVar11 + 0x20),_STR_,0);
  if ((uVar8 & 1) == 0) {
    uVar5 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar11);
    uVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar5,0);
    if (plVar4 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.Common.Controllers.AppStateController$$StartGame (Scoutible.Game.Common.Controllers.AppStateController.c)
// 008e1970  Scoutible.Game.Common.Controllers.AppStateController$$StartGame
ulong Scoutible_Game_Common_Controllers_AppStateController__StartGame(void)
{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar7 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  }
  uVar3 = Scoutible_Game_Common_Net_ScoutibleUser__get_id(0);
  uVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_appVariant(0);
  if (lVar7 == 0) {
LAB_008e1a8c:
  }
  Scoutible_Game_Common_Net_EventLogger__StartGame(lVar7,uVar3,uVar1,0);
  uVar4 = Progression__get_completedMinefield(0);
  uVar3 = _STR_;
  if ((uVar4 & 1) != 0) {
    if (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) != 0) {
      lVar7 = *(long *)(**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo +
                                   0xb8) + 0x20);
      }
      lVar2 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
      if (lVar2 == 0) {
      }
      }
      uVar4 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar2 + 0x48),0);
      if ((uVar4 & 1) == 0) {
        return uVar4;
      }
      *(long *)(lVar2 + 0x48) = lVar7;
      *(undefined8 *)(lVar2 + 0x50) = uVar3;
      *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(lVar2 + 0x40);
      if (*(long *)(lVar2 + 0x30) != 0) {
        UnityEngine_Events_UnityEvent_GameCharacter___Invoke
                  (*(long *)(lVar2 + 0x30),lVar7,
                   _Method_UnityEngine_Events_UnityEvent_string__Invoke__);
        if ((*(long *)(lVar2 + 0x18) != 0) &&
           (lVar5 = UnityEngine_Component__get_gameObject(*(long *)(lVar2 + 0x18),0), lVar5 != 0)) {
          UnityEngine_GameObject__SetActive(lVar5,1,0);
          plVar8 = *(long **)(lVar2 + 0x18);
          lVar5 = func_0x00876b7c(_System_Action_TypeInfo);
          System_Action___ctor
                    (lVar5,lVar2,
                     _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__
                     ,0);
          lVar6 = func_0x00876b7c(_System_Action_TypeInfo);
          System_Action___ctor
                    (lVar6,lVar2,
                     _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__
                     ,0);
          if (plVar8 != (long *)0x0) {
            plVar8[0x16] = lVar7;
            plVar8[0x17] = lVar5;
            plVar8[0x18] = lVar6;
            (**(code **)(*plVar8 + 0x2e0))(0,plVar8,0,*(undefined8 *)(*plVar8 + 0x2e8),lVar6,0);
            uVar4 = (**(code **)(*plVar8 + 0x200))(plVar8,*(undefined8 *)(*plVar8 + 0x208));
            return uVar4;
          }
        }
      }
    }
    goto LAB_008e1a8c;
  }
  uVar4 = Progression__get_completedCastle(0);
  if ((uVar4 & 1) == 0) {
    }
    uVar3 = _STR_CastleQuest_Prefabs_GameController;
    lVar7 = _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_GameController___;
    }
    lVar2 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(uVar3,0,0);
    }
    uVar4 = UnityEngine_Object__op_Implicit(lVar2,0);
    if ((uVar4 & 1) == 0) {
      return 0;
    }
    if (lVar2 == 0) {
    }
    uVar4 = (**(code **)**(undefined8 **)(lVar7 + 0x30))(lVar2,1);
    return uVar4;
  }
  }
  lVar7 = _Method_Scoutible_Engine_Utilities_ObjectUtilities_CreateObject_GameController___;
  uVar3 = 0;
  }
  uVar4 = System_String__IsNullOrEmpty(0,0);
  if ((uVar4 & 1) != 0) {
    uVar3 = **(undefined8 **)(lVar7 + 0x30);
    }
    plVar8 = (long *)System_Type__GetTypeFromHandle(uVar3,0);
    if (plVar8 == (long *)0x0) goto LAB_00af0754;
    uVar3 = (**(code **)(*plVar8 + 0x1b0))(plVar8,*(undefined8 *)(*plVar8 + 0x1b8));
  }
  lVar2 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(lVar2,uVar3,0);
  if (lVar2 != 0) {
    uVar4 = (*(code *)**(undefined8 **)(*(long *)(lVar7 + 0x30) + 8))(lVar2);
    return uVar4;
  }
LAB_00af0754:
}

//==== Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationPause (Scoutible.Game.Common.Controllers.AppStateController.c)
// 008e1f64  Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationPause
void Scoutible_Game_Common_Controllers_AppStateController__OnApplicationPause
               (undefined8 this,ulong param_2)
{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long *plVar3;
  long lVar4;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar4 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
  if (lVar4 == 0) {
LAB_008e20d8:
  }
  if ((param_2 & 1) == 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar4,_STR_app_start,uVar1,_STR_unpause,0,0);
    }
    plVar3 = (long *)&STR_Game_Resume;
  }
  else {
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar4,_STR_app_stop,uVar1,_STR_pause,0,0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) goto LAB_008e20d8;
    Scoutible_Game_Common_Net_EventLogger__Send
              (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
    }
    plVar3 = (long *)&STR_Game_Suspend;
  }
  lVar4 = *plVar3;
  }
  }
  uVar2 = Scoutible_Game_Common_Net_AnalyticsWrapper__get_shouldTrackEvents();
  if ((uVar2 & 1) == 0) {
    return;
  }
  }
  mixpanel_Mixpanel__Track(lVar4,0);
  if (lVar4 == 0) {
  }
  uVar1 = System_String__Replace(lVar4,0x20,0x5f,0);
  }
  Firebase_Analytics_FirebaseAnalytics__LogEvent(uVar1,0);
  uVar1 = 0;
    uVar1 = extraout_x1;
  }
  if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1) !=
    uVar1 = extraout_x1_00;
  }
  if (cRam0000000001adeb73 == '\0') {
    cRam0000000001adeb73 = '\x01';
  }
  if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1) !=
  }
  plVar3 = *(long **)(*(long *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xb8)
                     + 8);
  if (plVar3 == (long *)0x0) {
  }
  (**(code **)(*plVar3 + 0x180))(plVar3,lVar4,*(undefined8 *)(*plVar3 + 0x188));
  return;
}

//==== Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationQuit (Scoutible.Game.Common.Controllers.AppStateController.c)
// 008e20dc  Scoutible.Game.Common.Controllers.AppStateController$$OnApplicationQuit
void Scoutible_Game_Common_Controllers_AppStateController__OnApplicationQuit(void)
{
  undefined8 uVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar4;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar4 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
  if (lVar4 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar4,_STR_app_stop,uVar1,_STR_exit,0,0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      Scoutible_Game_Common_Net_EventLogger__Send
                (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
      if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0)
      }
      lVar4 = _STR_Game_Exit;
      }
      if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0)
      }
      uVar2 = Scoutible_Game_Common_Net_AnalyticsWrapper__get_shouldTrackEvents();
      if ((uVar2 & 1) == 0) {
        return;
      }
      }
      mixpanel_Mixpanel__Track(lVar4,0);
      if (lVar4 == 0) {
      }
      uVar1 = System_String__Replace(lVar4,0x20,0x5f,0);
      }
      Firebase_Analytics_FirebaseAnalytics__LogEvent(uVar1,0);
      uVar1 = 0;
        uVar1 = extraout_x1;
      }
      if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1)
           != 0) &&
        uVar1 = extraout_x1_00;
      }
      if (cRam0000000001adeb73 == '\0') {
        cRam0000000001adeb73 = '\x01';
      }
      if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1)
           != 0) &&
      }
      plVar3 = *(long **)(*(long *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo +
                                   0xb8) + 8);
      if (plVar3 == (long *)0x0) {
      }
      (**(code **)(*plVar3 + 0x180))(plVar3,lVar4,*(undefined8 *)(*plVar3 + 0x188));
      return;
    }
  }
}

//==== Scoutible.Game.Common.Controllers.AppStateController$$OnLogoutComplete (Scoutible.Game.Common.Controllers.AppStateController.c)
// 008e25a0  Scoutible.Game.Common.Controllers.AppStateController$$OnLogoutComplete
void Scoutible_Game_Common_Controllers_AppStateController__OnLogoutComplete(long this)
{
  }
  *(undefined1 *)(this + 0x5c) /*_loggingOut*/ = 0;
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) {
  }
  Scoutible_Game_Common_Net_EventLogger__Logout
            (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
  }
  }
  }
  Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent(_STR_Game_Logout);
  **(undefined8 **)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xb8) = _STR_;
  return;
}

//==== Scoutible.Game.Common.Controllers.AppStateController$$SceneUnloadComplete (Scoutible.Game.Common.Controllers.AppStateController.c)
// 008e2650  Scoutible.Game.Common.Controllers.AppStateController$$SceneUnloadComplete
void Scoutible_Game_Common_Controllers_AppStateController__SceneUnloadComplete(long this)
{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined8 uStack_c0;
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
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  }
  *(undefined8 *)(this + 0x40) /*_currentSceneName*/ = *(undefined8 *)(this + 0x48) /*_nextSceneName*/;
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent
              (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),_STR_change_scene
               ,*(undefined8 *)(this + 0x38) /*_previousSceneName*/,*(undefined8 *)(this + 0x48) /*_nextSceneName*/,0,0);
    lVar1 = func_0x00876ac4(_Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___TypeInfo,3);
    uStack_38 = 0;
    uStack_40 = 0;
    uStack_28 = 0;
    uStack_30 = 0;
    func_0x00979bc8(&uStack_40,_STR_From_Scene,*(undefined8 *)(this + 0x38) /*_previousSceneName*/,0);
    if (lVar1 != 0) {
      uStack_58 = uStack_38;
      uStack_60 = uStack_40;
      uStack_48 = uStack_28;
      uStack_50 = uStack_30;
      if (*(int *)(lVar1 + 0x18) != 0) {
        *(undefined8 *)(lVar1 + 0x28) = uStack_38;
        *(undefined8 *)(lVar1 + 0x20) = uStack_40;
        *(undefined8 *)(lVar1 + 0x38) = uStack_28;
        *(undefined8 *)(lVar1 + 0x30) = uStack_30;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_68 = 0;
        uStack_70 = 0;
        func_0x00979bc8(&uStack_80,_STR_To_Scene,*(undefined8 *)(this + 0x48) /*_nextSceneName*/,0);
        uStack_98 = uStack_78;
        uStack_a0 = uStack_80;
        uStack_88 = uStack_68;
        uStack_90 = uStack_70;
        if (1 < *(uint *)(lVar1 + 0x18)) {
          *(undefined8 *)(lVar1 + 0x48) = uStack_78;
          *(undefined8 *)(lVar1 + 0x40) = uStack_80;
          *(undefined8 *)(lVar1 + 0x58) = uStack_68;
          *(undefined8 *)(lVar1 + 0x50) = uStack_70;
          fVar3 = (float)UnityEngine_Time__get_time(0);
          uStack_b8 = 0;
          uStack_c0 = 0;
          uStack_a8 = 0;
          uStack_b0 = 0;
          func_0x00978b90(fVar3 - *(float *)(this + 0x58) /*_lastSceneChangeTime*/,&uStack_c0,_STR_Duration,0);
          if (2 < *(uint *)(lVar1 + 0x18)) {
            *(undefined8 *)(lVar1 + 0x68) = uStack_b8;
            *(undefined8 *)(lVar1 + 0x60) = uStack_c0;
            *(undefined8 *)(lVar1 + 0x78) = uStack_a8;
            *(undefined8 *)(lVar1 + 0x70) = uStack_b0;
            if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1)
                 != 0) &&
            }
            Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent(_STR_Game_Scene_Change,lVar1,0);
            uVar4 = UnityEngine_Time__get_time(0);
            *(undefined4 *)(this + 0x58) /*_lastSceneChangeTime*/ = uVar4;
            return;
          }
        }
      }
      uVar2 = func_0x00876bac();
      FUN_00876b50(uVar2,0);
    }
  }
}

//==== Scoutible.Game.Common.Controllers.LoginSceneController$$SubmitDemographics_OnSuccess (Scoutible.Game.Common.Controllers.LoginSceneController.c)
// 008f0d88  Scoutible.Game.Common.Controllers.LoginSceneController$$SubmitDemographics_OnSuccess
void Scoutible_Game_Common_Controllers_LoginSceneController__SubmitDemographics_OnSuccess
               (long this)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  float fStack_44;
  }
  lVar9 = *(long *)(this + 0x6e0) /*_submitDemographicsRequest*/;
  if ((lVar9 != 0) && (*(char *)(lVar9 + 0x46) != '\0')) {
    if ((*(long *)(lVar9 + 0x20) == 0) ||
       (lVar9 = UnityEngine_Networking_UnityWebRequest__get_downloadHandler
                          (*(long *)(lVar9 + 0x20),0), lVar9 == 0)) {
LAB_008f0e80:
    }
    uVar4 = UnityEngine_Networking_DownloadHandler__get_text(lVar9,0);
    plVar5 = (long *)Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(uVar4,0);
    uVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Inequality(plVar5,0,0);
    if ((uVar6 & 1) != 0) {
      if (plVar5 == (long *)0x0) goto LAB_008f0e80;
      uVar4 = (**(code **)(*plVar5 + 0x1a0))(plVar5,_STR_success,*(undefined8 *)(*plVar5 + 0x1a8));
      uVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Inequality(uVar4,0,0);
      if ((uVar6 & 1) != 0) {
        plVar5 = (long *)(**(code **)(*plVar5 + 0x1a0))
                                   (plVar5,_STR_success,*(undefined8 *)(*plVar5 + 0x1a8));
        if (plVar5 == (long *)0x0) goto LAB_008f0e80;
        uVar6 = (**(code **)(*plVar5 + 0x2e0))(plVar5,*(undefined8 *)(*plVar5 + 0x2e8));
        if ((uVar6 & 1) != 0) {
          }
          uVar4 = _STR_launcher_sent_demographics;
          }
          uVar1 = Progression__get_completedCastle();
          uVar6 = Progression__get_completedMinefield();
          uVar10 = 1;
          if ((uVar1 & 1) != 0) {
            uVar10 = 2;
          }
          if ((uVar6 & 1) == 0) {
            uVar10 = uVar1 & 1;
          }
          if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0
          }
          iVar2 = Scoutible_Engine_Serialization_SaveCache__GetInt(uVar4,0,0);
          Scoutible_Engine_Serialization_SaveCache__SetInt(uVar4,1,0);
          uVar3 = Progression__get_completedCastle();
          uVar6 = Progression__get_completedMinefield();
          uVar1 = 1;
          if ((uVar3 & 1) != 0) {
            uVar1 = 2;
          }
          if ((uVar6 & 1) == 0) {
            uVar1 = uVar3 & 1;
          }
          if (uVar1 != uVar10) {
            if (cRam0000000001ad723f == '\0') {
              cRam0000000001ad723f = '\x01';
            }
            lVar9 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
            uVar7 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
            fStack_44 = (float)uVar1 * 0.5;
            uVar8 = func_0x00876b70(_float_TypeInfo,&fStack_44);
            if (lVar9 == 0) {
            }
            Scoutible_Game_Common_Net_EventLogger__LogEvent
                      (lVar9,_STR_progress_game,uVar7,uVar8,0,0);
            Progression__LogModuleComplete(uVar4);
          }
          if (iVar2 == 0) {
            Progression__set_needsUnlockNotification(1);
          }
          return;
        }
      }
    }
  }
  return;
}

//==== Scoutible.Game.Common.Controllers.LoginSceneController$$StartSendData (Scoutible.Game.Common.Controllers.LoginSceneController.c)
// 008f1bdc  Scoutible.Game.Common.Controllers.LoginSceneController$$StartSendData
void Scoutible_Game_Common_Controllers_LoginSceneController__StartSendData(long this)
{
  ulong uVar1;
  undefined8 uVar2;
  }
  if (*(long *)(this + 0x570) /*_sendDataConstellation*/ != 0) {
    Scoutible_Game_Launcher_ConstellationDisplay__AnimateToPhase(*(long *)(this + 0x570) /*_sendDataConstellation*/,3,0);
    if (*(long *)(this + 0x590) /*_sendDataSpinner*/ != 0) {
      UnityEngine_GameObject__SetActive(*(long *)(this + 0x590) /*_sendDataSpinner*/,1,0);
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        Scoutible_Game_Common_Net_EventLogger__Send
                  (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
        UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_SendDataRoutine,0);
        uVar2 = _STR_SendDataRoutine;
        }
        uVar1 = System_String__IsNullOrEmpty(uVar2,0);
        if ((uVar1 & 1) == 0) {
          if (pcRam0000000001adbb10 == (code *)0x0) {
            pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
          }
          uVar1 = (*pcRam0000000001adbb10)(this);
          if ((uVar1 & 1) != 0) {
            if (pcRam0000000001adbb18 == (code *)0x0) {
              pcRam0000000001adbb18 = (code *)func_0x00876a68(&UNK_0146b775);
            }
            (*pcRam0000000001adbb18)(this,uVar2,0);
            return;
          }
          uVar2 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
          System_ArgumentException___ctor
                    (uVar2,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
        }
        else {
          uVar2 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
          System_NullReferenceException___ctor(uVar2,_STR_methodName_is_null_or_empty,0);
        }
        FUN_00876b50(uVar2,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
      }
    }
  }
}

//==== Scoutible.Game.Common.Controllers.LoginSceneController$$SendDataContinueButton_OnClick (Scoutible.Game.Common.Controllers.LoginSceneController.c)
// 008f1e6c  Scoutible.Game.Common.Controllers.LoginSceneController$$SendDataContinueButton_OnClick
void Scoutible_Game_Common_Controllers_LoginSceneController__SendDataContinueButton_OnClick
               (long *this)
{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  float fVar9;
  }
  if ((this[0xb3] != 0) && (lVar6 = *(long *)(this[0xb3] + 0xf8), lVar6 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar6,0);
    lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (lVar6 != 0) {
      Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar6,_STR_click,0,0);
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      uVar7 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
      if (lVar6 != 0) {
        Scoutible_Game_Common_Net_EventLogger__LogEvent
                  (lVar6,_STR_interact_ui,uVar7,_STR_button_send_data_complete,0,0);
        plVar8 = (long *)this[0xac];
        *(undefined1 *)((long)this + 0x67a) /*_needsTeamAnim*/ = 1;
        if (plVar8 != (long *)0x0) {
          (**(code **)(*plVar8 + 0x210))(plVar8,*(undefined8 *)(*plVar8 + 0x218));
          }
          plVar8 = (long *)Progression__get_finalResultsInfo(0);
          if (plVar8 != (long *)0x0) {
            uVar7 = (**(code **)(*plVar8 + 0x1a0))
                              (plVar8,_STR_progress,*(undefined8 *)(*plVar8 + 0x1a8));
            uVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality(uVar7,0,0);
            if ((uVar4 & 1) != 0) {
              Scoutible_Game_Common_Controllers_LoginSceneController__RequestProgress();
              plVar8 = (long *)this[0xa6];
              if (plVar8 == (long *)0x0) {
              }
              (**(code **)(*plVar8 + 0x200))(plVar8,*(undefined8 *)(*plVar8 + 0x208));
              return;
            }
            plVar5 = (long *)(**(code **)(*plVar8 + 0x1a0))
                                       (plVar8,_STR_progress,*(undefined8 *)(*plVar8 + 0x1a8));
            if (plVar5 != (long *)0x0) {
              fVar9 = (float)(**(code **)(*plVar5 + 0x2a0))(plVar5,*(undefined8 *)(*plVar5 + 0x2a8))
              ;
              if ((99.0 < fVar9) &&
                 (uVar4 = Progression__get_completedMinefield(0), (uVar4 & 1) == 0)) {
                Progression__set_completedMinefield(1,0);
              }
              if ((49.0 < fVar9) && (uVar4 = Progression__get_completedCastle(0), (uVar4 & 1) == 0))
              {
                Progression__set_completedCastle(1,0);
              }
              uVar7 = (**(code **)(*plVar8 + 0x1a0))
                                (plVar8,_STR_team,*(undefined8 *)(*plVar8 + 0x1a8));
              uVar4 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Inequality(uVar7,0,0);
              if ((uVar4 & 1) != 0) {
                Progression__set_completedSendDataUI(1,0);
              }
              Scoutible_Game_Common_Controllers_LoginSceneController__RefreshGameplayButtons
                        (this);
              uVar4 = Progression__get_completedMinefield(0);
              if ((uVar4 & 1) == 0) {
                if (this[0x98] == 0) goto LAB_008e496c;
                UnityEngine_GameObject__SetActive(this[0x98],0,0);
                if (this[0x99] == 0) goto LAB_008e496c;
                UnityEngine_GameObject__SetActive(this[0x99],1,0);
              }
              else {
                uVar4 = Progression__get_completedSendDataUI(0);
                if ((uVar4 & 1) == 0) {
                  if ((this[0xb3] != 0) &&
                     (lVar6 = UnityEngine_Component__get_gameObject(this[0xb3],0), lVar6 != 0)) {
                    UnityEngine_GameObject__SetActive(lVar6,0,0);
                    if (this[0xae] != 0) {
                      Scoutible_Game_Launcher_ConstellationDisplay__SetPhase(this[0xae],2,0);
                      plVar8 = (long *)Progression__get_recipientsInfo(0);
                      if (plVar8 != (long *)0x0) {
                        iVar3 = (**(code **)(*plVar8 + 0x1e0))
                                          (plVar8,*(undefined8 *)(*plVar8 + 0x1e8));
                        if (this[0xb0] != 0) {
                          UnityEngine_GameObject__SetActive(this[0xb0],0 < iVar3,0);
                          if (this[0xb1] != 0) {
                            UnityEngine_GameObject__SetActive(this[0xb1],iVar3 < 1,0);
                            Scoutible_Game_Common_Controllers_LoginSceneController__PopulateRecipientsHolder
                                      (this,this[0xaf],0);
                            (**(code **)(*this + 0x290) /*_nameErrorHolder*/)
                                      (this,*(undefined8 *)(*this + 0x298) /*_emailErrorHolder*/);
                            plVar8 = (long *)this[0xac];
                            if (plVar8 != (long *)0x0) {
                              (**(code **)(*plVar8 + 0x200))
                                        (plVar8,*(undefined8 *)(*plVar8 + 0x208));
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                if (this[0x98] == 0) goto LAB_008e496c;
                UnityEngine_GameObject__SetActive(this[0x98],1,0);
                if (this[0x99] == 0) goto LAB_008e496c;
                UnityEngine_GameObject__SetActive(this[0x99],0,0);
                Scoutible_Game_Common_Controllers_LoginSceneController__ShowTeamInfo(this);
              }
              lVar6 = this[0x9f];
              uVar4 = Progression__get_completedCastle(0);
              puVar1 = (undefined8 *)&STR_home_button_play_resume;
              if ((uVar4 & 1) == 0) {
                puVar1 = (undefined8 *)&STR_home_button_play;
              }
              uVar7 = *puVar1;
              if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >>
                    1 & 1) != 0) &&
                 (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0))
              {
              }
              uVar7 = Scoutible_Game_Localization_LocalizationManager__GetLocalizedText(uVar7,0);
              if (lVar6 != 0) {
                TMPro_TMP_Text__set_text(lVar6,uVar7,0);
                lVar6 = this[0xc0];
                if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1)
                     != 0) &&
                }
                uVar7 = Scoutible_Game_Common_Net_ScoutibleUser__get_email(0);
                if (lVar6 != 0) {
                  TMPro_TMP_Text__set_text(lVar6,uVar7,0);
                  if (this[0xa5] != 0) {
                    lVar6 = *(long *)(this[0xa5] + 0x110);
                    uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_bool__TypeInfo);
                    UnityEngine_Events_UnityAction_bool____ctor
                              (uVar7,this,*(undefined8 *)(*this + 0x2d8) /*_acShowEmailButton*/,
                               _Method_UnityEngine_Events_UnityAction_bool___ctor__);
                    if (lVar6 != 0) {
                      UnityEngine_Events_UnityEvent_bool___AddListener
                                (lVar6,uVar7,
                                 _Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
                      if (this[0xc3] != 0) {
                        lVar6 = *(long *)(this[0xc3] + 0xf8);
                        uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                        UnityEngine_Events_UnityAction___ctor
                                  (uVar7,this,*(undefined8 *)(*this + 0x2f8) /*_acEmailTakenToLoginButton*/,0);
                        if (lVar6 != 0) {
                          UnityEngine_Events_UnityEvent__AddListener(lVar6,uVar7,0);
                          if (this[0xc4] != 0) {
                            lVar6 = *(long *)(this[0xc4] + 0xf8);
                            uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                            UnityEngine_Events_UnityAction___ctor
                                      (uVar7,this,
                                       _Method_Scoutible_Game_Common_Controllers_LoginSceneController_TermsButton_OnClick__
                                       ,0);
                            if (lVar6 != 0) {
                              UnityEngine_Events_UnityEvent__AddListener(lVar6,uVar7,0);
                              if (this[0xc2] != 0) {
                                lVar6 = *(long *)(this[0xc2] + 0xf8);
                                uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
                                UnityEngine_Events_UnityAction___ctor
                                          (uVar7,this,*(undefined8 *)(*this + 0x2e8) /*_acEmailTakenPanel*/,0);
                                if (lVar6 != 0) {
                                  UnityEngine_Events_UnityEvent__AddListener(lVar6,uVar7,0);
                                  if (this[0xc5] != 0) {
                                    lVar6 = *(long *)(this[0xc5] + 0xf8);
                                    uVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo
                                                           );
                                    UnityEngine_Events_UnityAction___ctor
                                              (uVar7,this,*(undefined8 *)(*this + 0x308) /*_ac2AboutOpenButton*/,0);
                                    if (lVar6 != 0) {
                                      UnityEngine_Events_UnityEvent__AddListener(lVar6,uVar7,0);
                                      if (this[0xc1] != 0) {
                                        lVar6 = *(long *)(this[0xc1] + 0xf8);
                                        uVar7 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                        UnityEngine_Events_UnityAction___ctor
                                                  (uVar7,this,*(undefined8 *)(*this + 0x318) /*_verifyEmailPanel*/,0
                                                  );
                                        if (lVar6 != 0) {
                                          UnityEngine_Events_UnityEvent__AddListener(lVar6,uVar7,0);
                                          if (this[0xa0] != 0) {
                                            lVar6 = *(long *)(this[0xa0] + 0xf8);
                                            uVar7 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                            UnityEngine_Events_UnityAction___ctor
                                                      (uVar7,this,
                                                  _Method_Scoutible_Game_Common_Controllers_LoginSceneController_HomeAddCodeButton_OnClick__
                                                  ,0);
                                            if (lVar6 != 0) {
                                              UnityEngine_Events_UnityEvent__AddListener
                                                        (lVar6,uVar7,0);
                                              if (this[0xa1] != 0) {
                                                lVar6 = *(long *)(this[0xa1] + 0xf8);
                                                uVar7 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                                UnityEngine_Events_UnityAction___ctor
                                                          (uVar7,this,
                                                  _Method_Scoutible_Game_Common_Controllers_LoginSceneController_HomeShareTeamButton_OnClick__
                                                  ,0);
                                                if (lVar6 != 0) {
                                                  UnityEngine_Events_UnityEvent__AddListener
                                                            (lVar6,uVar7,0);
                                                  if (this[0xa2] != 0) {
                                                    lVar6 = *(long *)(this[0xa2] + 0xf8);
                                                    uVar7 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                                  UnityEngine_Events_UnityAction___ctor
                                                            (uVar7,this,
                                                  _Method_Scoutible_Game_Common_Controllers_LoginSceneController_HomeViewProfileButton_OnClick__
                                                  ,0);
                                                  if (lVar6 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar6,uVar7,0);
                                                    if (this[0xa3] != 0) {
                                                      lVar6 = *(long *)(this[0xa3] + 0xf8);
                                                      uVar7 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                                  UnityEngine_Events_UnityAction___ctor
                                                            (uVar7,this,
                                                  _Method_Scoutible_Game_Common_Controllers_LoginSceneController_HomeContinueButton_OnClick__
                                                  ,0);
                                                  if (lVar6 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar6,uVar7,0);
                                                    lVar6 = this[0xc9];
                                                    if (((*(byte *)(_UnityEngine_Object_TypeInfo +
                                                                   0x12f) >> 1 & 1) != 0) &&
                                                       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0
                                                                ) == 0)) {
                                                    }
                                                    uVar4 = UnityEngine_Object__op_Implicit(lVar6,0)
                                                    ;
                                                    if ((uVar4 & 1) != 0) {
                                                      if (this[0xc9] == 0) goto LAB_008e496c;
                                                      lVar6 = *(long *)(this[0xc9] + 0x48);
                                                      uVar7 = func_0x00876b7c(
                                                  _UnityEngine_Events_UnityAction_TypeInfo);
                                                  UnityEngine_Events_UnityAction___ctor
                                                            (uVar7,this,
                                                  _Method_Scoutible_Game_Common_Controllers_LoginSceneController_DevUnlock_OnComplete__
                                                  ,0);
                                                  if (lVar6 == 0) goto LAB_008e496c;
                                                  UnityEngine_Events_UnityEvent__AddListener
                                                            (lVar6,uVar7,0);
                                                  }
                                                  if ((this[0x97] != 0) &&
                                                     (lVar6 = UnityEngine_Component__get_gameObject
                                                                        (this[0x97],0),
                                                     lVar6 != 0)) {
                                                    uVar4 = UnityEngine_GameObject__get_activeSelf
                                                                      (lVar6,0);
                                                    if ((uVar4 & 1) != 0) {
                                                      lVar6 = this[0x97];
                                                      uVar2 = Progression__GetCompletedCount(0);
                                                      if (lVar6 == 0) goto LAB_008e496c;
                                                  Scoutible_Game_Launcher_ConstellationDisplay__SetPhase
                                                            (lVar6,uVar2,0);
                                                  }
                                                  if (this[0xa4] != 0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (this[0xa4],0,0);
                                                    if (this[0x9c] != 0) {
                                                      UnityEngine_GameObject__SetActive
                                                                (this[0x9c],0,0);
                                                      if (this[0x9d] != 0) {
                                                        UnityEngine_GameObject__SetActive
                                                                  (this[0x9d],0,0);
                                                        if (((*(byte *)(
                                                  _Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo
                                                  + 0x12f) >> 1 & 1) != 0) &&
                                                  (*(int *)(
                                                  _Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo
                                                  + 0xe0) == 0)) {
                                                  }
                                                  Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent
                                                            (_STR_Game_View_Home,0);
                                                  plVar8 = (long *)this[0x96];
                                                  if (plVar8 != (long *)0x0) {
                                                    (**(code **)(*plVar8 + 0x200))
                                                              (plVar8,*(undefined8 *)
                                                                       (*plVar8 + 0x208));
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
              }
            }
          }
LAB_008e496c:
        }
      }
    }
  }
}

//==== Scoutible.Game.Common.Controllers.LoginSceneController$$TermsUpdateLogoutButton_OnClick (Scoutible.Game.Common.Controllers.LoginSceneController.c)
// 008f2434  Scoutible.Game.Common.Controllers.LoginSceneController$$TermsUpdateLogoutButton_OnClick
void Scoutible_Game_Common_Controllers_LoginSceneController__TermsUpdateLogoutButton_OnClick
               (long this)
{
  long *plVar1;
  ushort uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  code *pcVar14;
  long lVar15;
  long lStack_48;
  }
  lVar4 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar4 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar4,_STR_click,0,0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar4 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar5 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
    if (lVar4 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogEvent
                (lVar4,_STR_interact_ui,uVar5,_STR_button_terms_logout,0,0);
      Scoutible_Game_Common_Controllers_LoginSceneController__HideTermsUpdate(this);
      }
      lVar4 = *(long *)(this + 0x38) /*_startupSpinnerText*/;
      if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1)
           != 0) &&
      }
      uVar5 = Scoutible_Game_Localization_LocalizationManager__GetLocalizedText
                        (_STR_login_startup_spinner_logout,0);
      if (lVar4 != 0) {
        TMPro_TMP_Text__set_text(lVar4,uVar5,0);
        if (*(long *)(this + 0x30) /*_startupSpinner*/ != 0) {
          UnityEngine_GameObject__SetActive(*(long *)(this + 0x30) /*_startupSpinner*/,1,0);
          if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0)
          }
          uVar13 = *(undefined8 *)
                    (*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x10);
          uVar5 = func_0x00876b7c(
                                 _Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler_TypeInfo
                                 );
          Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler___ctor
                    (uVar5,this,
                     _Method_Scoutible_Game_Common_Controllers_LoginSceneController_ScoutibleUser_OnLogoutComplete__
                     ,0);
          plVar3 = (long *)System_Delegate__Combine(uVar13,uVar5,0);
          lVar10 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
          lVar4 = _Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler_TypeInfo;
          if ((plVar3 == (long *)0x0) ||
             (*plVar3 == _Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler_TypeInfo)) {
            *(long **)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x10) =
                 plVar3;
            uVar13 = *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x18);
            uVar5 = func_0x00876b7c(lVar4);
            Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler___ctor
                      (uVar5,this,
                       _Method_Scoutible_Game_Common_Controllers_LoginSceneController_ScoutibleUser_OnLogoutComplete__
                       ,0);
            plVar3 = (long *)System_Delegate__Combine(uVar13,uVar5,0);
            if ((plVar3 == (long *)0x0) ||
               (*plVar3 == _Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler_TypeInfo)) {
              *(long **)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x18)
                   = plVar3;
              }
              if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1)
                   != 0) &&
              }
              lVar4 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance();
              if (lVar4 != 0) {
                if (*(char *)(lVar4 + 0x71) == '\0') {
                  if (((*(ushort *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12e) >> 9
                       & 1) != 0) &&
                  }
                  lVar4 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo +
                                             0xb8) + 0x30);
                  if (lVar4 != 0) {
                    lVar10 = Scoutible_Game_Common_Net_ScoutibleUser__StartLogout(lVar4);
                    }
                    if (lVar10 == 0) {
                      uVar5 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
                      System_NullReferenceException___ctor(uVar5,_STR_routine_is_null,0);
                    }
                    else {
                      if (pcRam0000000001adbb10 == (code *)0x0) {
                        pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
                      }
                      uVar8 = (*pcRam0000000001adbb10)(lVar4);
                      if ((uVar8 & 1) != 0) {
                        if (pcRam0000000001adbb20 == (code *)0x0) {
                          pcRam0000000001adbb20 = (code *)func_0x00876a68(&UNK_0146b7c3);
                        }
                        (*pcRam0000000001adbb20)(lVar4,lVar10);
                        return;
                      }
                      uVar5 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
                      System_ArgumentException___ctor
                                (uVar5,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
                    }
                    FUN_00876b50(uVar5,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
                  }
                }
                else {
                  if (((*(ushort *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12e) >> 9
                       & 1) != 0) &&
                  }
                  lVar4 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance();
                  if (lVar4 != 0) {
                    }
                    *(undefined1 *)(lVar4 + 0x70) = 0;
                    if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1
                         & 1) != 0) &&
                    }
                    lVar4 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo +
                                               0xb8) + 0x10);
                    if (lVar4 == 0) {
                      return;
                    }
                    if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1
                         & 1) != 0) &&
                      lVar4 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo
                                                 + 0xb8) + 0x10);
                      if (lVar4 == 0) {
                      }
                    }
                    lStack_48 = lVar4;
                    lVar10 = *(long *)(lVar4 + 0x68);
                    if (lVar10 == 0) {
                      plVar3 = &lStack_48;
                      lVar15 = 1;
                    }
                    else {
                      lVar15 = *(long *)(lVar10 + 0x18);
                      if (lVar15 == 0) {
                        return;
                      }
                      plVar3 = (long *)(lVar10 + 0x20);
                    }
                    lVar10 = 0;
                    do {
                      lVar11 = plVar3[lVar10];
                      plVar1 = *(long **)(lVar11 + 0x20);
                      lVar6 = *(long *)(lVar11 + 0x28);
                      pcVar14 = *(code **)(lVar11 + 0x10);
                      if (*(short *)(lVar6 + 0x48) == -1) {
                        func_0x00876b68(lVar6);
                      }
                      uVar8 = func_0x00876adc(lVar6);
                      if ((uVar8 & 1) == 0) {
                        if ((((plVar1 == (long *)0x0) || (*(short *)(lVar6 + 0x48) == -1)) ||
                            ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) ||
                           (*(long *)(lVar4 + 0x18) == 0)) goto LAB_0097df58;
                        uVar8 = func_0x00876ad4(lVar6);
                        uVar9 = func_0x00876d20(lVar6);
                        if ((uVar8 & 1) == 0) {
                          uVar2 = *(ushort *)(lVar6 + 0x48);
                          if ((uVar9 & 1) == 0) {
                            lVar6 = *plVar1 + (ulong)uVar2 * 0x10;
                            (**(code **)(lVar6 + 0x130))(plVar1,*(undefined8 *)(lVar6 + 0x138));
                            goto LAB_0097df64;
                          }
                          lVar6 = func_0x00876ad8(lVar6);
                          lVar11 = *plVar1;
                          if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
                            uVar8 = 0;
                            piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar12 + -2) == lVar6) {
                                puVar7 = (undefined8 *)
                                         (lVar11 + (ulong)(*piVar12 + (uint)uVar2) * 0x10 + 0x130);
                                goto LAB_0097de80;
                              }
                              uVar8 = uVar8 + 1;
                              piVar12 = piVar12 + 4;
                            } while (uVar8 < *(ushort *)(lVar11 + 0x126));
                          }
                          puVar7 = (undefined8 *)func_0x00828490(plVar1,lVar6,(ulong)uVar2);
LAB_0097de80:
                          pcVar14 = (code *)*puVar7;
                          puVar7 = (undefined8 *)puVar7[1];
                        }
                        else {
                          if ((uVar9 & 1) == 0) {
                            uVar5 = *(undefined8 *)
                                     (*plVar1 + (ulong)*(ushort *)(lVar6 + 0x48) * 0x10 + 0x138);
                          }
                          else {
                            lVar11 = *plVar1;
                            if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
                              uVar8 = 0;
                              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar12 + -2) == *(long *)(lVar6 + 0x18)) {
                                  lVar11 = lVar11 + (ulong)(*piVar12 +
                                                           (uint)*(ushort *)(lVar6 + 0x48)) * 0x10 +
                                           0x130;
                                  goto LAB_0097de58;
                                }
                                uVar8 = uVar8 + 1;
                                piVar12 = piVar12 + 4;
                              } while (uVar8 < *(ushort *)(lVar11 + 0x126));
                            }
                            lVar11 = func_0x00828490(plVar1);
LAB_0097de58:
                            uVar5 = *(undefined8 *)(lVar11 + 8);
                          }
                          puVar7 = (undefined8 *)func_0x00876b5c(uVar5,lVar6);
                          pcVar14 = (code *)*puVar7;
                        }
                        (*pcVar14)(plVar1,puVar7);
                      }
                      else if (*(char *)(lVar6 + 0x4a) == '\0') {
                        (*pcVar14)(lVar6);
                      }
                      else {
LAB_0097df58:
                        (*pcVar14)(plVar1,lVar6);
                      }
LAB_0097df64:
                      lVar10 = lVar10 + 1;
                      if (lVar10 == lVar15) {
                        return;
                      }
                    } while( true );
                  }
                }
              }
            }
          }
          FUN_00876cc0();
        }
      }
    }
  }
}

//==== Scoutible.Game.Common.Controllers.LoginSceneController$$FeedbackButton_OnClick (Scoutible.Game.Common.Controllers.LoginSceneController.c)
// 008f2d9c  Scoutible.Game.Common.Controllers.LoginSceneController$$FeedbackButton_OnClick
void Scoutible_Game_Common_Controllers_LoginSceneController__FeedbackButton_OnClick(void)
{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  }
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click,0,0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar1 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
    if (lVar1 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogEvent
                (lVar1,_STR_interact_ui,uVar2,_STR_button_feedback,0,0);
      }
      uVar2 = Scoutible_Game_Common_Net_ScoutibleUser__get_email(0);
      uVar3 = Scoutible_Game_Common_Net_ScoutibleUser__get_firstName(0);
      uVar4 = Scoutible_Game_Common_Net_ScoutibleUser__get_lastName(0);
      uVar2 = Scoutible_Game_Common_Net_URLManager__GetFeedbackURL(uVar2,uVar3,uVar4,0);
      if (pcRam0000000001adad78 == (code *)0x0) {
        pcRam0000000001adad78 = (code *)func_0x00876a68(&UNK_01467814);
      }
      (*pcRam0000000001adad78)(uVar2);
      return;
    }
  }
}

//==== Scoutible.Game.Common.Controllers.LoginSceneController$$ResetProgressButton_OnClick (Scoutible.Game.Common.Controllers.LoginSceneController.c)
// 008f3034  Scoutible.Game.Common.Controllers.LoginSceneController$$ResetProgressButton_OnClick
void Scoutible_Game_Common_Controllers_LoginSceneController__ResetProgressButton_OnClick
               (long *this)
{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uStack_34;
  }
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click,0,0);
    Progression__ClearSaveProgress(0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      Scoutible_Game_Common_Net_EventLogger__StartTransaction
                (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      lVar1 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      uVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
      if (lVar1 != 0) {
        Scoutible_Game_Common_Net_EventLogger__LogEvent
                  (lVar1,_STR_interact_ui,uVar2,_STR_button_reset_progress,0,0);
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar1 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
        uStack_34 = 0;
        uVar3 = func_0x00876b70(_float_TypeInfo,&uStack_34);
        if (lVar1 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar1,_STR_progress_game,uVar2,uVar3,0,0);
          if (cRam0000000001ad723f == '\0') {
            cRam0000000001ad723f = '\x01';
          }
          if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
            Scoutible_Game_Common_Net_EventLogger__EndTransaction
                      (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
            if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1)
                 != 0) &&
            }
            Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent(_STR_Game_Reset_All_Confirm,0);
            Scoutible_Game_Common_Controllers_LoginSceneController__HideHome(this);
            Scoutible_Game_Common_Controllers_LoginSceneController__RefreshGameplayButtons(this);
            if (((*(byte *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo + 0x12f
                           ) >> 1 & 1) != 0) &&
               (*(int *)(_Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo + 0xe0) ==
                0)) {
            }
            if ((*(char *)(*(long *)(
                                    _Scoutible_Game_Common_Controllers_LoginSceneController_TypeInfo
                                    + 0xb8) + 0x11) == '\0') || ((char)this[0xcf] != '\0')) {
              Scoutible_Game_Common_Controllers_LoginSceneController__ShowHome(this);
            }
            else {
              lVar1 = func_0x00876b7c(_System_Action_TypeInfo);
              System_Action___ctor
                        (lVar1,this,
                         _Method_Scoutible_Game_Common_Controllers_LoginSceneController_ShowHome__,0
                        );
              this[0xea] = lVar1;
              (**(code **)(*this + 0x170) /*_codeConfirmInputGroup*/)(this,*(undefined8 *)(*this + 0x178) /*_codeConfirmRecipientDisplay*/);
            }
            return;
          }
        }
      }
    }
  }
}

//==== Scoutible.Game.Common.Controllers.LoginSceneController$$LogoutButton_OnClick (Scoutible.Game.Common.Controllers.LoginSceneController.c)
// 008f32cc  Scoutible.Game.Common.Controllers.LoginSceneController$$LogoutButton_OnClick
void Scoutible_Game_Common_Controllers_LoginSceneController__LogoutButton_OnClick(long this)
{
  long *plVar1;
  ushort uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  code *pcVar14;
  long lVar15;
  long lStack_48;
  }
  lVar4 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar4 != 0) {
    Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar4,_STR_click,0,0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar4 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar5 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName();
    if (lVar4 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogEvent
                (lVar4,_STR_interact_ui,uVar5,_STR_button_logout,0,0);
      Scoutible_Game_Common_Controllers_LoginSceneController__HideHome(this);
      }
      lVar4 = *(long *)(this + 0x38) /*_startupSpinnerText*/;
      if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1)
           != 0) &&
      }
      uVar5 = Scoutible_Game_Localization_LocalizationManager__GetLocalizedText
                        (_STR_login_startup_spinner_logout,0);
      if (lVar4 != 0) {
        TMPro_TMP_Text__set_text(lVar4,uVar5,0);
        if (*(long *)(this + 0x30) /*_startupSpinner*/ != 0) {
          UnityEngine_GameObject__SetActive(*(long *)(this + 0x30) /*_startupSpinner*/,1,0);
          if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0)
          }
          uVar13 = *(undefined8 *)
                    (*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x10);
          uVar5 = func_0x00876b7c(
                                 _Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler_TypeInfo
                                 );
          Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler___ctor
                    (uVar5,this,
                     _Method_Scoutible_Game_Common_Controllers_LoginSceneController_ScoutibleUser_OnLogoutComplete__
                     ,0);
          plVar3 = (long *)System_Delegate__Combine(uVar13,uVar5,0);
          lVar10 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
          lVar4 = _Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler_TypeInfo;
          if ((plVar3 == (long *)0x0) ||
             (*plVar3 == _Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler_TypeInfo)) {
            *(long **)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x10) =
                 plVar3;
            uVar13 = *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x18);
            uVar5 = func_0x00876b7c(lVar4);
            Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler___ctor
                      (uVar5,this,
                       _Method_Scoutible_Game_Common_Controllers_LoginSceneController_ScoutibleUser_OnLogoutComplete__
                       ,0);
            plVar3 = (long *)System_Delegate__Combine(uVar13,uVar5,0);
            if ((plVar3 == (long *)0x0) ||
               (*plVar3 == _Scoutible_Game_Common_Net_ScoutibleUser_SuccessEventHandler_TypeInfo)) {
              *(long **)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x18)
                   = plVar3;
              }
              if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1)
                   != 0) &&
              }
              lVar4 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance();
              if (lVar4 != 0) {
                if (*(char *)(lVar4 + 0x71) == '\0') {
                  if (((*(ushort *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12e) >> 9
                       & 1) != 0) &&
                  }
                  lVar4 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo +
                                             0xb8) + 0x30);
                  if (lVar4 != 0) {
                    lVar10 = Scoutible_Game_Common_Net_ScoutibleUser__StartLogout(lVar4);
                    }
                    if (lVar10 == 0) {
                      uVar5 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
                      System_NullReferenceException___ctor(uVar5,_STR_routine_is_null,0);
                    }
                    else {
                      if (pcRam0000000001adbb10 == (code *)0x0) {
                        pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
                      }
                      uVar8 = (*pcRam0000000001adbb10)(lVar4);
                      if ((uVar8 & 1) != 0) {
                        if (pcRam0000000001adbb20 == (code *)0x0) {
                          pcRam0000000001adbb20 = (code *)func_0x00876a68(&UNK_0146b7c3);
                        }
                        (*pcRam0000000001adbb20)(lVar4,lVar10);
                        return;
                      }
                      uVar5 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
                      System_ArgumentException___ctor
                                (uVar5,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
                    }
                    FUN_00876b50(uVar5,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
                  }
                }
                else {
                  if (((*(ushort *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12e) >> 9
                       & 1) != 0) &&
                  }
                  lVar4 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance();
                  if (lVar4 != 0) {
                    }
                    *(undefined1 *)(lVar4 + 0x70) = 0;
                    if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1
                         & 1) != 0) &&
                    }
                    lVar4 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo +
                                               0xb8) + 0x10);
                    if (lVar4 == 0) {
                      return;
                    }
                    if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1
                         & 1) != 0) &&
                      lVar4 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo
                                                 + 0xb8) + 0x10);
                      if (lVar4 == 0) {
                      }
                    }
                    lStack_48 = lVar4;
                    lVar10 = *(long *)(lVar4 + 0x68);
                    if (lVar10 == 0) {
                      plVar3 = &lStack_48;
                      lVar15 = 1;
                    }
                    else {
                      lVar15 = *(long *)(lVar10 + 0x18);
                      if (lVar15 == 0) {
                        return;
                      }
                      plVar3 = (long *)(lVar10 + 0x20);
                    }
                    lVar10 = 0;
                    do {
                      lVar11 = plVar3[lVar10];
                      plVar1 = *(long **)(lVar11 + 0x20);
                      lVar6 = *(long *)(lVar11 + 0x28);
                      pcVar14 = *(code **)(lVar11 + 0x10);
                      if (*(short *)(lVar6 + 0x48) == -1) {
                        func_0x00876b68(lVar6);
                      }
                      uVar8 = func_0x00876adc(lVar6);
                      if ((uVar8 & 1) == 0) {
                        if ((((plVar1 == (long *)0x0) || (*(short *)(lVar6 + 0x48) == -1)) ||
                            ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) ||
                           (*(long *)(lVar4 + 0x18) == 0)) goto LAB_0097df58;
                        uVar8 = func_0x00876ad4(lVar6);
                        uVar9 = func_0x00876d20(lVar6);
                        if ((uVar8 & 1) == 0) {
                          uVar2 = *(ushort *)(lVar6 + 0x48);
                          if ((uVar9 & 1) == 0) {
                            lVar6 = *plVar1 + (ulong)uVar2 * 0x10;
                            (**(code **)(lVar6 + 0x130))(plVar1,*(undefined8 *)(lVar6 + 0x138));
                            goto LAB_0097df64;
                          }
                          lVar6 = func_0x00876ad8(lVar6);
                          lVar11 = *plVar1;
                          if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
                            uVar8 = 0;
                            piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar12 + -2) == lVar6) {
                                puVar7 = (undefined8 *)
                                         (lVar11 + (ulong)(*piVar12 + (uint)uVar2) * 0x10 + 0x130);
                                goto LAB_0097de80;
                              }
                              uVar8 = uVar8 + 1;
                              piVar12 = piVar12 + 4;
                            } while (uVar8 < *(ushort *)(lVar11 + 0x126));
                          }
                          puVar7 = (undefined8 *)func_0x00828490(plVar1,lVar6,(ulong)uVar2);
LAB_0097de80:
                          pcVar14 = (code *)*puVar7;
                          puVar7 = (undefined8 *)puVar7[1];
                        }
                        else {
                          if ((uVar9 & 1) == 0) {
                            uVar5 = *(undefined8 *)
                                     (*plVar1 + (ulong)*(ushort *)(lVar6 + 0x48) * 0x10 + 0x138);
                          }
                          else {
                            lVar11 = *plVar1;
                            if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
                              uVar8 = 0;
                              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar12 + -2) == *(long *)(lVar6 + 0x18)) {
                                  lVar11 = lVar11 + (ulong)(*piVar12 +
                                                           (uint)*(ushort *)(lVar6 + 0x48)) * 0x10 +
                                           0x130;
                                  goto LAB_0097de58;
                                }
                                uVar8 = uVar8 + 1;
                                piVar12 = piVar12 + 4;
                              } while (uVar8 < *(ushort *)(lVar11 + 0x126));
                            }
                            lVar11 = func_0x00828490(plVar1);
LAB_0097de58:
                            uVar5 = *(undefined8 *)(lVar11 + 8);
                          }
                          puVar7 = (undefined8 *)func_0x00876b5c(uVar5,lVar6);
                          pcVar14 = (code *)*puVar7;
                        }
                        (*pcVar14)(plVar1,puVar7);
                      }
                      else if (*(char *)(lVar6 + 0x4a) == '\0') {
                        (*pcVar14)(lVar6);
                      }
                      else {
LAB_0097df58:
                        (*pcVar14)(plVar1,lVar6);
                      }
LAB_0097df64:
                      lVar10 = lVar10 + 1;
                      if (lVar10 == lVar15) {
                        return;
                      }
                    } while( true );
                  }
                }
              }
            }
          }
          FUN_00876cc0();
        }
      }
    }
  }
}

//==== Scoutible.Game.Common.Dialogue.DialogueTrackableBarkUI$$Bark (Scoutible.Game.Common.Dialogue.DialogueTrackableBarkUI.c)
// 0097877c  Scoutible.Game.Common.Dialogue.DialogueTrackableBarkUI$$Bark
void Scoutible_Game_Common_Dialogue_DialogueTrackableBarkUI__Bark(undefined8 this,long param_2)
{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 uStack_34;
  }
  }
  lVar1 = PixelCrushers_DialogueSystem_DialogueManager__get_MasterDatabase(0);
  if (((param_2 != 0) && (*(long *)(param_2 + 0x38) != 0)) && (lVar1 != 0)) {
    lVar1 = PixelCrushers_DialogueSystem_DialogueDatabase__GetConversation
                      (lVar1,*(undefined4 *)(*(long *)(param_2 + 0x38) + 0x20),0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    if (lVar1 != 0) {
      uVar3 = PixelCrushers_DialogueSystem_Conversation__get_Title(lVar1,0);
      if (*(long *)(param_2 + 0x38) != 0) {
        uStack_34 = *(undefined4 *)(*(long *)(param_2 + 0x38) + 0x10);
        uVar4 = func_0x00876b70(_int_TypeInfo,&uStack_34);
        uVar3 = System_String__Concat(uVar3,_STR__,uVar4,0);
        if (lVar5 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar5,_STR_dialogue_bark,uVar2,uVar3,0);
          PixelCrushers_DialogueSystem_UnityUIBarkUI__Bark(this,param_2,0);
          return;
        }
      }
    }
  }
}

//==== Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$ShowSubtitle (Scoutible.Game.Common.Dialogue.DialogueTrackableUI.c)
// 00978f08  Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$ShowSubtitle
void Scoutible_Game_Common_Dialogue_DialogueTrackableUI__ShowSubtitle(long this,long param_2)
{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 uStack_34;
  }
  }
  lVar1 = PixelCrushers_DialogueSystem_DialogueManager__get_MasterDatabase(0);
  if (((param_2 != 0) && (*(long *)(param_2 + 0x38) != 0)) && (lVar1 != 0)) {
    lVar1 = PixelCrushers_DialogueSystem_DialogueDatabase__GetConversation
                      (lVar1,*(undefined4 *)(*(long *)(param_2 + 0x38) + 0x20),0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    if (lVar1 != 0) {
      uVar3 = PixelCrushers_DialogueSystem_Conversation__get_Title(lVar1,0);
      if (*(long *)(param_2 + 0x38) != 0) {
        uStack_34 = *(undefined4 *)(*(long *)(param_2 + 0x38) + 0x10);
        uVar4 = func_0x00876b70(_int_TypeInfo,&uStack_34);
        uVar3 = System_String__Concat(uVar3,_STR__,uVar4,0);
        if (lVar5 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar5,_STR_dialogue_convo,uVar2,uVar3,0);
          *(int *)(this + 0xb0) /*_subtitleCount*/ = *(int *)(this + 0xb0) /*_subtitleCount*/ + 1;
          PixelCrushers_DialogueSystem_UnityUIDialogueUI__ShowSubtitle(this,param_2,0);
          return;
        }
      }
    }
  }
}

//==== Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$OnClick (Scoutible.Game.Common.Dialogue.DialogueTrackableUI.c)
// 00979154  Scoutible.Game.Common.Dialogue.DialogueTrackableUI$$OnClick
void Scoutible_Game_Common_Dialogue_DialogueTrackableUI__OnClick(long this,long *param_2)
{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  }
  if (param_2 != (long *)0x0) {
    if ((*(byte *)(*param_2 + 0x128) <
         *(byte *)(_PixelCrushers_DialogueSystem_Response_TypeInfo + 0x128)) ||
       (*(long *)(*(long *)(*param_2 + 200) +
                  (ulong)*(byte *)(_PixelCrushers_DialogueSystem_Response_TypeInfo + 0x128) * 8 + -8
                 ) != _PixelCrushers_DialogueSystem_Response_TypeInfo)) {
      FUN_00876cc0(param_2);
    }
  }
  }
  lVar1 = PixelCrushers_DialogueSystem_DialogueManager__get_MasterDatabase(0);
  if (((param_2 != (long *)0x0) && (param_2[3] != 0)) && (lVar1 != 0)) {
    lVar1 = PixelCrushers_DialogueSystem_DialogueDatabase__GetConversation
                      (lVar1,*(undefined4 *)(param_2[3] + 0x20),0);
    uVar6 = *(undefined8 *)(this + 0xb8) /*_responseTutorial*/;
    }
    uVar2 = UnityEngine_Object__op_Implicit(uVar6,0);
    if ((uVar2 & 1) != 0) {
      Scoutible_Game_CastleQuest_CastleProgress__set_acknowledgedTutorialRespond(1,0);
      plVar3 = *(long **)(this + 0xb8) /*_responseTutorial*/;
      if (plVar3 == (long *)0x0) goto LAB_009793ac;
      (**(code **)(*plVar3 + 0x210))(plVar3,*(undefined8 *)(*plVar3 + 0x218));
    }
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar7 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar6 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    if (lVar1 != 0) {
      uVar4 = PixelCrushers_DialogueSystem_Conversation__get_Title(lVar1,0);
      if (param_2[3] != 0) {
        uStack_34 = *(undefined4 *)(param_2[3] + 0x10);
        uVar5 = func_0x00876b70(_int_TypeInfo,&uStack_34);
        uVar4 = System_String__Concat(uVar4,_STR__,uVar5,0);
        uStack_38 = *(undefined4 *)(this + 0xa4) /*_responseTime*/;
        uVar5 = func_0x00876b70(_float_TypeInfo,&uStack_38);
        if (lVar7 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (lVar7,_STR_interact_dialogue,uVar6,uVar4,uVar5);
          *(float *)(this + 0xa8) /*_responseTimeTotal*/ = *(float *)(this + 0xa8) /*_responseTimeTotal*/ + *(float *)(this + 0xa4) /*_responseTime*/;
          *(int *)(this + 0xb4) /*_responseCount*/ = *(int *)(this + 0xb4) /*_responseCount*/ + 1;
          lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar1 != 0) {
            Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click2,0,0);
            PixelCrushers_DialogueSystem_AbstractDialogueUI__OnClick(this,param_2,0);
            return;
          }
        }
      }
    }
  }
LAB_009793ac:
}

//==== Scoutible.Game.Common.Net.PositionTracker2D$$LateUpdate (Scoutible.Game.Common.Net.PositionTracker2D.c)
// 0097c630  Scoutible.Game.Common.Net.PositionTracker2D$$LateUpdate
void Scoutible_Game_Common_Net_PositionTracker2D__LateUpdate
               (undefined1 this [16],undefined1 param_2 [16],undefined8 param_3,long param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_38;
  }
  uStack_38 = 0;
  uVar7 = *(undefined8 *)(param_4 + 0x18);
  }
  uVar3 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = UnityEngine_Component__get_transform(param_4,0);
    if (((*(long *)(param_4 + 0x18) == 0) ||
        (lVar5 = UnityEngine_Component__get_transform(*(long *)(param_4 + 0x18),0), lVar5 == 0)) ||
       (UnityEngine_Transform__get_position(lVar5,0), lVar4 == 0)) {
LAB_0097c814:
    }
    uVar7 = UnityEngine_Transform__InverseTransformPoint(lVar4,0);
    }
    uVar1 = UnityEngine_Mathf__FloorToInt(uVar7,0);
    uVar2 = UnityEngine_Mathf__FloorToInt(param_3,0);
    func_0x00b2ce8c(&uStack_38,uVar1,uVar2,0);
    uVar3 = Scoutible_Engine_Geometry_Coordinates2D__op_Inequality
                      (uStack_38,*(undefined8 *)(param_4 + 0x20),0);
    if ((uVar3 & 1) != 0) {
      *(undefined8 *)(param_4 + 0x20) = uStack_38;
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      lVar4 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      uVar6 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
      uVar7 = uVar6;
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      if ((**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) ||
         (uVar7 = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON
                            (uVar7,*(undefined4 *)(param_4 + 0x20),*(undefined4 *)(param_4 + 0x24)),
         lVar4 == 0)) goto LAB_0097c814;
      Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar4,_STR_player_position,uVar6,uVar7,0);
    }
  }
  return;
}

//==== Scoutible.Game.Fishing.FishingGame$$LogEventStart (Scoutible.Game.Fishing.FishingGame.c)
// 009821a0  Scoutible.Game.Fishing.FishingGame$$LogEventStart
void Scoutible_Game_Fishing_FishingGame__LogEventStart(long this)
{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 uStack_34;
  }
  plVar1 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(plVar1,0);
  if (plVar1 != (long *)0x0) {
    plVar2 = (long *)(**(code **)(*plVar1 + 0x1a0))
                               (plVar1,_STR_fish_rarity,*(undefined8 *)(*plVar1 + 0x1a8));
    if ((*(long *)(this + 0x88) /*_fish*/ != 0) && (plVar2 != (long *)0x0)) {
      (**(code **)(*plVar2 + 0x290))
                (plVar2,*(undefined4 *)(*(long *)(this + 0x88) /*_fish*/ + 0x30),
                 *(undefined8 *)(*plVar2 + 0x298));
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      uVar3 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
      if (lVar5 != 0) {
        Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar5,_STR_parameters_scene,uVar3,plVar1,0);
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar5 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar3 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        uStack_34 = 0;
        uVar4 = func_0x00876b70(_float_TypeInfo,&uStack_34);
        if (lVar5 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar5,_STR_progress_scene,uVar3,uVar4,0);
          return;
        }
      }
    }
  }
}

//==== Scoutible.Game.Fishing.FishingGame$$LogEventStateChange (Scoutible.Game.Fishing.FishingGame.c)
// 00982328  Scoutible.Game.Fishing.FishingGame$$LogEventStateChange
void Scoutible_Game_Fishing_FishingGame__LogEventStateChange(long this)
{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar4 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  if (lVar4 != 0) {
    uVar2 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar4);
    *(undefined8 *)(lVar4 + 0x68) = uVar2;
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar4 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    if ((*(long *)(this + 0x88) /*_fish*/ != 0) &&
       (uVar3 = Scoutible_Game_Fishing_Fish__get_isFighting(*(long *)(this + 0x88) /*_fish*/), lVar4 != 0))
    {
      puVar1 = (undefined8 *)&STR_swim;
      if ((uVar3 & 1) == 0) {
        puVar1 = (undefined8 *)&STR_rest;
      }
      Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
                (lVar4,_STR_change_phase,_STR_fish_phase,uVar2,*puVar1);
      Scoutible_Game_Fishing_FishingGame__LogGameState(this);
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) + 0x68)
             = 0;
        return;
      }
    }
  }
}

//==== Scoutible.Game.Fishing.FishingGame$$LogEventEnd (Scoutible.Game.Fishing.FishingGame.c)
// 00982b08  Scoutible.Game.Fishing.FishingGame$$LogEventEnd
void Scoutible_Game_Fishing_FishingGame__LogEventEnd(long this,undefined8 param_2)
{
  undefined8 uVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined4 uStack_48;
  undefined4 uStack_44;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar7 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  if (lVar7 == 0) goto LAB_00982edc;
  uVar1 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar7);
  *(undefined8 *)(lVar7 + 0x68) = uVar1;
  Scoutible_Game_Fishing_FishingGame__LogGameState(this);
  plVar2 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(plVar2,0);
  uVar3 = System_String__op_Equality(param_2,_STR_fish_escape,0);
  if (((uVar3 & 1) == 0) &&
     (uVar3 = System_String__op_Equality(param_2,_STR_fish_break,0), (uVar3 & 1) == 0)) {
    uVar3 = System_String__op_Equality(param_2,_STR_success,0);
    if ((uVar3 & 1) == 0) {
      uVar3 = System_String__op_Equality(param_2,_STR_abort,0);
      if ((uVar3 & 1) != 0) {
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar7 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        if (lVar7 == 0) goto LAB_00982edc;
        uVar5 = _STR_interact_ui;
        uVar4 = _STR_abort_button;
        goto LAB_00982d48;
      }
    }
    else {
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      lVar7 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      uVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
      uStack_44 = 0x3f800000;
      uVar4 = func_0x00876b70(_float_TypeInfo,&uStack_44);
      if (lVar7 == 0) goto LAB_00982edc;
      uVar5 = _STR_progress_scene;
LAB_00982d48:
      Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar7,uVar5,uVar1,uVar4,0);
    }
    uVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(param_2,0);
    if (plVar2 == (long *)0x0) goto LAB_00982edc;
    lVar7 = *plVar2;
    puVar6 = (undefined8 *)&STR_outcome;
  }
  else {
    uVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(_STR_failure,0);
    if (plVar2 == (long *)0x0) goto LAB_00982edc;
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_outcome,uVar1,*(undefined8 *)(*plVar2 + 0x1b8));
    uVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(param_2,0);
    lVar7 = *plVar2;
    puVar6 = (undefined8 *)&STR_reason;
  }
  (**(code **)(lVar7 + 0x1b0))(plVar2,*puVar6,uVar1,*(undefined8 *)(lVar7 + 0x1b8));
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar7 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
  if (lVar7 == 0) goto LAB_00982edc;
  Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar7,_STR_end_scene,uVar1,plVar2,0);
  uVar3 = System_String__op_Equality(param_2,_STR_success,0);
  if ((uVar3 & 1) != 0) {
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar7 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    if (*(long *)(this + 0x88) /*_fish*/ == 0) goto LAB_00982edc;
    uStack_48 = *(undefined4 *)(*(long *)(this + 0x88) /*_fish*/ + 0x30);
    uVar5 = func_0x00876b70(_int_TypeInfo,&uStack_48);
    uVar5 = System_String__Concat(_STR_fish_,uVar5,0);
    if (lVar7 == 0) goto LAB_00982edc;
    Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar7,_STR_item_acquire,uVar1,uVar5,0);
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
    *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) + 0x68) = 0;
    return;
  }
LAB_00982edc:
}

//==== Scoutible.Game.Fishing.FishingGame$$LogEventReel (Scoutible.Game.Fishing.FishingGame.c)
// 00983048  Scoutible.Game.Fishing.FishingGame$$LogEventReel
void Scoutible_Game_Fishing_FishingGame__LogEventReel(long this)
{
  undefined8 *puVar1;
  undefined8 uVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  if (lVar6 != 0) {
    uVar2 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar6);
    *(undefined8 *)(lVar6 + 0x68) = uVar2;
    plVar3 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
    Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(plVar3,0);
    if (*(long *)(this + 0x88) /*_fish*/ != 0) {
      uVar4 = Scoutible_Game_Fishing_Fish__get_isFighting();
      uVar2 = _STR_phase;
      puVar1 = (undefined8 *)&STR_swim;
      if ((uVar4 & 1) == 0) {
        puVar1 = (undefined8 *)&STR_rest;
      }
      uVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(*puVar1,0);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x1b0))(plVar3,uVar2,uVar5,*(undefined8 *)(*plVar3 + 0x1b8));
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar6 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        if (lVar6 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (lVar6,_STR_interact_ui,uVar2,_STR_fish_reel,plVar3);
          Scoutible_Game_Fishing_FishingGame__LogGameState(this);
          if (cRam0000000001ad723f == '\0') {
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
}

//==== Scoutible.Game.Fishing.FishingGame$$ExitButton_OnClick (Scoutible.Game.Fishing.FishingGame.c)
// 009832b8  Scoutible.Game.Fishing.FishingGame$$ExitButton_OnClick
void Scoutible_Game_Fishing_FishingGame__ExitButton_OnClick(long this)
{
  long lVar1;
  undefined8 uVar2;
  }
  if ((*(long *)(this + 0x38) /*_exitButton*/ != 0) &&
     (lVar1 = *(long *)(*(long *)(this + 0x38) /*_exitButton*/ + 0xf8), lVar1 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar1,0);
    if (*(long *)(this + 0x30) /*_reelButton*/ != 0) {
      UnityEngine_UI_Selectable__set_interactable(*(long *)(this + 0x30) /*_reelButton*/,0,0);
      if ((*(long *)(this + 0x88) /*_fish*/ != 0) &&
         (lVar1 = *(long *)(*(long *)(this + 0x88) /*_fish*/ + 0x18), lVar1 != 0)) {
        UnityEngine_Animator__set_speed(0,lVar1,0);
        *(undefined1 *)(this + 0x98) /*_gameOver*/ = 1;
        Scoutible_Game_Fishing_FishingGame__LogEventEnd(this,_STR_abort);
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar1 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        if (lVar1 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (lVar1,_STR_interact_ui,uVar2,_STR_button_module_exit,0);
          if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) !=
          }
          Scoutible_Game_Common_Net_AnalyticsWrapper__LogModuleEvent
                    (_STR_Game_Module_Abort,_STR_Fishing);
          lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar1 != 0) {
            Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar1,_STR_click,0,0);
            if (cRam0000000001ad77c4 == '\0') {
              cRam0000000001ad77c4 = '\x01';
            }
            if (**(long **)(_Scoutible_Game_Fishing_GameController_TypeInfo + 0xb8) != 0) {
              }
              Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene(0);
              if (**(long **)(_Scoutible_Game_Fishing_GameController_TypeInfo + 0xb8) == 0) {
              }
              uVar2 = UnityEngine_Component__get_gameObject
                                (**(long **)(_Scoutible_Game_Fishing_GameController_TypeInfo + 0xb8)
                                 ,0);
              }
              UnityEngine_Object__Destroy(uVar2,0);
              **(undefined8 **)(_Scoutible_Game_Fishing_GameController_TypeInfo + 0xb8) = 0;
              return;
            }
          }
        }
      }
    }
  }
}

//==== Scoutible.Game.Fishing.FishingGame$$LogGameState (Scoutible.Game.Fishing.FishingGame.c)
// 0098350c  Scoutible.Game.Fishing.FishingGame$$LogGameState
void Scoutible_Game_Fishing_FishingGame__LogGameState(long this)
{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
  uStack_44 = *(undefined4 *)(this + 0x80) /*_winProgress*/;
  uVar2 = func_0x00876b70(_float_TypeInfo,&uStack_44);
  if (lVar3 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
              (lVar3,_STR_change_state,_STR_fish_position,uVar1,uVar2);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    uStack_48 = *(undefined4 *)(this + 0xa0) /*_tension*/;
    uVar2 = func_0x00876b70(_float_TypeInfo,&uStack_48);
    if (lVar3 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
                (lVar3,_STR_change_state,_STR_line_tension,uVar1,uVar2);
      return;
    }
  }
}

//==== Scoutible.Game.Launcher.MainMenuController$$ShowMenu (Scoutible.Game.Launcher.MainMenuController.c)
// 0098593c  Scoutible.Game.Launcher.MainMenuController$$ShowMenu
void Scoutible_Game_Launcher_MainMenuController__ShowMenu(long *this)
{
  int iVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined4 uStack_24;
  }
  if ((this[0x12] != 0) && (lVar2 = *(long *)(this[0x12] + 0xf8), lVar2 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar2,0);
    plVar3 = (long *)this[0x10];
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x230))(plVar3,*(undefined8 *)(*plVar3 + 0x238));
      uVar4 = Progression__get_completedMinefield(0);
      if ((uVar4 & 1) != 0) {
        uVar6 = func_0x00876b7c(_UnityEngine_UnityException_TypeInfo);
        UnityEngine_UnityException___ctor
                  (uVar6,_STR_The_app_should_not_return_to_MainMenu_in_this_state_,0);
        FUN_00876b50(uVar6,_Method_Scoutible_Game_Launcher_MainMenuController_ShowMenu__);
      }
      uVar4 = Progression__get_completedCastle(0);
      if ((uVar4 & 1) == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = 2;
      }
      (**(code **)(*this + 0x230))(this,uVar6,*(undefined8 *)(*this + 0x238));
      uVar4 = Progression__get_needsUnlockNotification(0);
      iVar1 = (int)this[0x13];
      lVar2 = *this;
      if (((uVar4 & 1) == 0) || (iVar1 < 1)) {
        (**(code **)(lVar2 + 0x210))(this,iVar1,*(undefined8 *)(lVar2 + 0x218));
        plVar3 = (long *)this[3];
        if (plVar3 == (long *)0x0) goto LAB_00985c14;
        (**(code **)(*plVar3 + 0x220))(plVar3,*(undefined8 *)(*plVar3 + 0x228));
        *(undefined1 *)((long)this + 0x9c) /*_unlockedThisVisit*/ = 0;
        if (this[0xf] == 0) goto LAB_00985c14;
        Scoutible_Game_Launcher_ConstellationDisplay__SetPhase(this[0xf],(int)this[0x13]);
        plVar3 = (long *)this[9];
        if (plVar3 == (long *)0x0) goto LAB_00985c14;
        lVar2 = (**(code **)(*plVar3 + 400))(plVar3,*(undefined8 *)(*plVar3 + 0x198));
        uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar6,this,
                   _Method_Scoutible_Game_Launcher_MainMenuController_IntroMenuPanel_OnActive__,0);
        if (lVar2 == 0) goto LAB_00985c14;
        UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar6,0);
        plVar3 = (long *)this[9];
        if (plVar3 == (long *)0x0) goto LAB_00985c14;
        pcVar7 = *(code **)(*plVar3 + 0x200);
        uVar6 = *(undefined8 *)(*plVar3 + 0x208);
      }
      else {
        (**(code **)(lVar2 + 0x200))(this,iVar1,*(undefined8 *)(lVar2 + 0x208));
        *(undefined1 *)((long)this + 0x9c) /*_unlockedThisVisit*/ = 1;
        if (this[0xf] == 0) goto LAB_00985c14;
        Scoutible_Game_Launcher_ConstellationDisplay__SetPhase(this[0xf],(int)this[0x13] + -1)
        ;
        plVar3 = (long *)(**(code **)(*this + 0x170))(this,*(undefined8 *)(*this + 0x178));
        if (plVar3 == (long *)0x0) goto LAB_00985c14;
        lVar2 = (**(code **)(*plVar3 + 400))(plVar3,*(undefined8 *)(*plVar3 + 0x198));
        uVar6 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar6,this,
                   _Method_Scoutible_Game_Launcher_MainMenuController_IntroUnlockPanel_OnActive__,0)
        ;
        if (lVar2 == 0) goto LAB_00985c14;
        UnityEngine_Events_UnityEvent__AddListener(lVar2,uVar6,0);
        plVar3 = (long *)(**(code **)(*this + 0x170))(this,*(undefined8 *)(*this + 0x178));
        if (plVar3 == (long *)0x0) goto LAB_00985c14;
        (**(code **)(*plVar3 + 0x200))(plVar3,*(undefined8 *)(*plVar3 + 0x208));
        plVar3 = (long *)this[0xd];
        if (plVar3 == (long *)0x0) goto LAB_00985c14;
        pcVar7 = *(code **)(*plVar3 + 0x220);
        uVar6 = *(undefined8 *)(*plVar3 + 0x228);
      }
      (*pcVar7)(plVar3,uVar6);
      uVar4 = Progression__get_completedCastle(0);
      if ((uVar4 & 1) == 0) {
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar6 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        uStack_24 = 0;
        uVar5 = func_0x00876b70(_float_TypeInfo,&uStack_24);
        if (lVar2 == 0) goto LAB_00985c14;
        Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar2,_STR_progress_game,uVar6,uVar5,0);
      }
      return;
    }
  }
LAB_00985c14:
}

//==== Scoutible.Game.LavaPattern.GameController$$ExitButton_OnClick (Scoutible.Game.LavaPattern.GameController.c)
// 00987b9c  Scoutible.Game.LavaPattern.GameController$$ExitButton_OnClick
void Scoutible_Game_LavaPattern_GameController__ExitButton_OnClick(void)
{
  undefined8 uVar1;
  long lVar2;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
  if (lVar2 != 0) {
    Scoutible_Game_Common_Net_EventLogger__LogEvent
              (lVar2,_STR_interact_ui,uVar1,_STR_button_module_exit,0);
    }
    Scoutible_Game_Common_Net_AnalyticsWrapper__LogModuleEvent
              (_STR_Game_Module_Abort,_STR_LavaPattern);
    lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (lVar2 != 0) {
      Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar2,_STR_click,0,0);
      }
      Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene(0);
      if (**(long **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8) == 0) {
      }
      uVar1 = UnityEngine_Component__get_gameObject
                        (**(long **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8),0);
      }
      UnityEngine_Object__Destroy(uVar1,0);
      **(undefined8 **)(_Scoutible_Game_LavaPattern_GameController_TypeInfo + 0xb8) = 0;
      return;
    }
  }
}

//==== Scoutible.Game.LavaPattern.LavaPattern$$ToNextPhase (Scoutible.Game.LavaPattern.LavaPattern.c)
// 00988ab8  Scoutible.Game.LavaPattern.LavaPattern$$ToNextPhase
void Scoutible_Game_LavaPattern_LavaPattern__ToNextPhase(long *this)
{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_b0 [128];
  }
  if (*(int *)((long)this + 0xdc) /*_phase*/ != -1) {
    lVar3 = Scoutible_Game_LavaPattern_LavaPattern__get_currentPhase(this);
    if ((lVar3 == 0) || (*(long *)(lVar3 + 0x28) == 0)) goto LAB_00988c78;
    iVar1 = *(int *)(*(long *)(lVar3 + 0x28) + 0x18);
    if (0 < iVar1) {
      lVar3 = 0;
      do {
        lVar4 = Scoutible_Game_LavaPattern_LavaPattern__get_currentPhase(this);
        if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x28), lVar4 == 0)) goto LAB_00988c78;
        if (*(uint *)(lVar4 + 0x18) <= (uint)lVar3) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = this[0x19];
        if (lVar7 == 0) goto LAB_00988c78;
        lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + lVar3 * 8 + 0x20);
        if ((**(uint **)(lVar7 + 0x10) <= (uint)lVar4) ||
           (lVar8 = *(long *)(*(uint **)(lVar7 + 0x10) + 4),
           (uint)lVar8 <= (uint)((ulong)lVar4 >> 0x20))) goto LAB_00988c7c;
        lVar4 = *(long *)(lVar7 + ((lVar4 >> 0x20) + lVar8 * (int)(uint)lVar4) * 8 + 0x20);
        if (lVar4 == 0) goto LAB_00988c78;
        Scoutible_Game_LavaPattern_GridCell__set_platformActive(lVar4,0);
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < iVar1);
    }
  }
  uVar2 = Scoutible_Game_LavaPattern_LavaPattern__get_nextPhaseIndex(this);
  *(undefined4 *)((long)this + 0xdc) /*_phase*/ = uVar2;
  lVar3 = Scoutible_Game_LavaPattern_LavaPattern__get_currentPhase(this);
  if ((lVar3 != 0) && (*(long *)(lVar3 + 0x28) != 0)) {
    iVar1 = *(int *)(*(long *)(lVar3 + 0x28) + 0x18);
    if (0 < iVar1) {
      lVar3 = 0;
      do {
        lVar4 = Scoutible_Game_LavaPattern_LavaPattern__get_currentPhase(this);
        if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x28), lVar4 == 0)) goto LAB_00988c78;
        if (*(uint *)(lVar4 + 0x18) <= (uint)lVar3) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = this[0x19];
        if (lVar7 == 0) goto LAB_00988c78;
        lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + lVar3 * 8 + 0x20);
        if ((**(uint **)(lVar7 + 0x10) <= (uint)lVar4) ||
           (lVar8 = *(long *)(*(uint **)(lVar7 + 0x10) + 4),
           (uint)lVar8 <= (uint)((ulong)lVar4 >> 0x20))) {
LAB_00988c7c:
          uVar5 = func_0x00876bac();
          FUN_00876b50(uVar5,0);
        }
        lVar4 = *(long *)(lVar7 + ((lVar4 >> 0x20) + lVar8 * (int)(uint)lVar4) * 8 + 0x20);
        if (lVar4 == 0) goto LAB_00988c78;
        Scoutible_Game_LavaPattern_GridCell__set_platformActive(lVar4,1);
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < iVar1);
    }
    }
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar5 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
    uVar6 = func_0x00876b70(_int_TypeInfo,auStack_b0 + 0x8c);
    if (lVar3 == 0) {
    }
    Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
              (lVar3,_STR_change_phase,_STR_lava_phase,uVar5,uVar6);
    return;
  }
LAB_00988c78:
}

//==== Scoutible.Game.LavaPattern.LavaPattern$$Land (Scoutible.Game.LavaPattern.LavaPattern.c)
// 009895c4  Scoutible.Game.LavaPattern.LavaPattern$$Land
void Scoutible_Game_LavaPattern_LavaPattern__Land(long *this)
{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  uVar1 = *(uint *)(this + 0x1d);
  uVar7 = (ulong)(int)uVar1;
  uVar2 = *(uint *)((long)this + 0xec) /*_targetY*/;
  uVar11 = (ulong)(int)uVar2;
  *(uint *)(this + 0x1c) = uVar1;
  *(uint *)((long)this + 0xe4) /*_currentY*/ = uVar2;
  if (*(int *)((long)this + 0x84) /*_cellCountY*/ <= (int)uVar2) {
    Scoutible_Game_LavaPattern_LavaPattern__LogEventLand(this);
    (**(code **)(*this + 0x1d0))(this,*(undefined8 *)(*this + 0x1d8));
    return;
  }
  if ((((int)uVar1 < 0) || ((int)uVar2 < 0)) || ((int)this[0x10] <= (int)uVar1)) {
LAB_0098966c:
    }
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar12 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar8 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
    uVar9 = uVar8;
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      lVar13 = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON
                         (uVar9,uVar7 & 0xffffffff,uVar11 & 0xffffffff);
      uVar9 = _STR_player_position;
      if (lVar12 != 0) {
        lVar3 = lVar12;
        }
        plVar4 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar3,uVar9,uVar8);
        if (lVar13 != 0) {
          uVar9 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar4,lVar13);
          if (plVar4 == (long *)0x0) {
          }
          (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_value,uVar9,*(undefined8 *)(*plVar4 + 0x1b8));
        }
        }
        uVar7 = System_String__op_Equality(*(undefined8 *)(lVar12 + 0x20),_STR_,0);
        if ((uVar7 & 1) == 0) {
          uVar9 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar12);
          uVar9 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar9,0);
          if (plVar4 != (long *)0x0) {
            (**(code **)(*plVar4 + 0x1b0))
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.LavaPattern.LavaPattern$$LogEventLand (Scoutible.Game.LavaPattern.LavaPattern.c)
// 0098969c  Scoutible.Game.LavaPattern.LavaPattern$$LogEventLand
void Scoutible_Game_LavaPattern_LavaPattern__LogEventLand
               (long *this,undefined4 param_2,undefined4 param_3)
{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  int *piVar10;
  long lVar11;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar11 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar6 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
  uVar7 = uVar6;
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) ||
     (lVar8 = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON(uVar7,param_2,param_3),
     uVar7 = _STR_player_position, lVar11 == 0)) {
  }
  lVar1 = lVar11;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar1,uVar7,uVar6);
  if (lVar8 != 0) {
    uVar7 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,lVar8);
    if (plVar2 == (long *)0x0) {
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,uVar7,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  }
  uVar5 = System_String__op_Equality(*(undefined8 *)(lVar11 + 0x20),_STR_,0);
  if ((uVar5 & 1) == 0) {
    uVar7 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar11);
    uVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar7,0);
    if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.LavaPattern.LavaPattern$$LogEventDeath (Scoutible.Game.LavaPattern.LavaPattern.c)
// 009897a4  Scoutible.Game.LavaPattern.LavaPattern$$LogEventDeath
void Scoutible_Game_LavaPattern_LavaPattern__LogEventDeath(long *this)
{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar11 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar7 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
  lVar9 = _STR_death;
  uVar3 = _STR_player_status;
  if (lVar11 == 0) {
  }
  lVar1 = lVar11;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar1,uVar3,uVar7);
  if (lVar9 != 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,lVar9);
    if (plVar2 == (long *)0x0) {
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,uVar3,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  }
  uVar6 = System_String__op_Equality(*(undefined8 *)(lVar11 + 0x20),_STR_,0);
  if ((uVar6 & 1) == 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar11);
    uVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar3,0);
    if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.LavaPattern.LavaPattern$$DieComplete (Scoutible.Game.LavaPattern.LavaPattern.c)
// 009898cc  Scoutible.Game.LavaPattern.LavaPattern$$DieComplete
void Scoutible_Game_LavaPattern_LavaPattern__DieComplete(long *this)
{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  }
  *(undefined1 *)(this + 0x20) /*_elapsedTime*/ = 0;
  *(undefined1 *)((long)this + 0x24) /*_inputEnabled*/ = 1;
  lVar11 = this[0xe];
  }
  uVar5 = UnityEngine_Object__op_Implicit(lVar11,0);
  if (((uVar5 & 1) != 0) &&
     (uVar5 = Scoutible_Game_LavaPattern_LavaProgress__get_isDeathTipSeen(0), (uVar5 & 1) == 0)) {
    plVar6 = (long *)this[0xe];
    if (plVar6 == (long *)0x0) {
    }
    (**(code **)(*plVar6 + 0x200))(plVar6,*(undefined8 *)(*plVar6 + 0x208));
    Scoutible_Game_LavaPattern_LavaProgress__set_isDeathTipSeen(1,0);
  }
  lVar11 = this[0x1c];
  uVar1 = *(undefined4 *)((long)this + 0xe4) /*_currentY*/;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar12 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar7 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
  uVar8 = uVar7;
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) ||
     (lVar11 = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON(uVar8,(int)lVar11,uVar1),
     uVar8 = _STR_player_position, lVar12 == 0)) {
  }
  lVar2 = lVar12;
  }
  plVar6 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar2,uVar8,uVar7);
  if (lVar11 != 0) {
    uVar8 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar6,lVar11);
    if (plVar6 == (long *)0x0) {
    }
    (**(code **)(*plVar6 + 0x1b0))(plVar6,_STR_value,uVar8,*(undefined8 *)(*plVar6 + 0x1b8));
  }
  }
  uVar5 = System_String__op_Equality(*(undefined8 *)(lVar12 + 0x20),_STR_,0);
  if ((uVar5 & 1) == 0) {
    uVar8 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar12);
    uVar8 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar8,0);
    if (plVar6 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.LavaPattern.LavaPattern$$LogEventSpawn (Scoutible.Game.LavaPattern.LavaPattern.c)
// 0098998c  Scoutible.Game.LavaPattern.LavaPattern$$LogEventSpawn
void Scoutible_Game_LavaPattern_LavaPattern__LogEventSpawn
               (long *this,undefined4 param_2,undefined4 param_3)
{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  int *piVar10;
  long lVar11;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar11 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar6 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
  uVar7 = uVar6;
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) ||
     (lVar8 = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON(uVar7,param_2,param_3),
     uVar7 = _STR_player_position, lVar11 == 0)) {
  }
  lVar1 = lVar11;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar1,uVar7,uVar6);
  if (lVar8 != 0) {
    uVar7 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,lVar8);
    if (plVar2 == (long *)0x0) {
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,uVar7,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  }
  uVar5 = System_String__op_Equality(*(undefined8 *)(lVar11 + 0x20),_STR_,0);
  if ((uVar5 & 1) == 0) {
    uVar7 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar11);
    uVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar7,0);
    if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.LavaPattern.LavaPattern$$LogEventTarget (Scoutible.Game.LavaPattern.LavaPattern.c)
// 00989a94  Scoutible.Game.LavaPattern.LavaPattern$$LogEventTarget
void Scoutible_Game_LavaPattern_LavaPattern__LogEventTarget
               (undefined8 this,undefined8 param_2,long *param_3)
{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  undefined8 uVar11;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar10 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar6 = (**(code **)(*param_3 + 0x210))(param_3,*(undefined8 *)(*param_3 + 0x218));
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) ||
     (lVar7 = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON(this,param_2),
     uVar11 = _STR_tap_position, lVar10 == 0)) {
  }
  lVar1 = lVar10;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar1,uVar11,uVar6);
  if (lVar7 != 0) {
    uVar6 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,lVar7);
    if (plVar2 == (long *)0x0) {
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,uVar6,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  }
  uVar5 = System_String__op_Equality(*(undefined8 *)(lVar10 + 0x20),_STR_,0);
  if ((uVar5 & 1) == 0) {
    uVar6 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar10);
    uVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar6,0);
    if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.LavaPattern.LavaPattern$$LogEventPhase (Scoutible.Game.LavaPattern.LavaPattern.c)
// 00989cdc  Scoutible.Game.LavaPattern.LavaPattern$$LogEventPhase
void Scoutible_Game_LavaPattern_LavaPattern__LogEventPhase(long *this,undefined4 param_2)
{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uStack_24;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar1 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
  uStack_24 = param_2;
  uVar2 = func_0x00876b70(_int_TypeInfo,&uStack_24);
  if (lVar3 == 0) {
  }
  Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
            (lVar3,_STR_change_phase,_STR_lava_phase,uVar1,uVar2);
  return;
}

//==== Scoutible.Game.LavaPattern.LavaPattern$$PlayerCharacter_OnJumpComplete (Scoutible.Game.LavaPattern.LavaPattern.c)
// 00989e60  Scoutible.Game.LavaPattern.LavaPattern$$PlayerCharacter_OnJumpComplete
void Scoutible_Game_LavaPattern_LavaPattern__PlayerCharacter_OnJumpComplete(long *this)
{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  uVar1 = *(uint *)(this + 0x1d);
  uVar7 = (ulong)(int)uVar1;
  uVar2 = *(uint *)((long)this + 0xec) /*_targetY*/;
  uVar11 = (ulong)(int)uVar2;
  *(uint *)(this + 0x1c) = uVar1;
  *(uint *)((long)this + 0xe4) /*_currentY*/ = uVar2;
  if (*(int *)((long)this + 0x84) /*_cellCountY*/ <= (int)uVar2) {
    Scoutible_Game_LavaPattern_LavaPattern__LogEventLand(this);
    (**(code **)(*this + 0x1d0))(this,*(undefined8 *)(*this + 0x1d8));
    return;
  }
  if ((((int)uVar1 < 0) || ((int)uVar2 < 0)) || ((int)this[0x10] <= (int)uVar1)) {
LAB_0098966c:
    }
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar12 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar8 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
    uVar9 = uVar8;
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      lVar13 = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON
                         (uVar9,uVar7 & 0xffffffff,uVar11 & 0xffffffff);
      uVar9 = _STR_player_position;
      if (lVar12 != 0) {
        lVar3 = lVar12;
        }
        plVar4 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar3,uVar9,uVar8);
        if (lVar13 != 0) {
          uVar9 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar4,lVar13);
          if (plVar4 == (long *)0x0) {
          }
          (**(code **)(*plVar4 + 0x1b0))(plVar4,_STR_value,uVar9,*(undefined8 *)(*plVar4 + 0x1b8));
        }
        }
        uVar7 = System_String__op_Equality(*(undefined8 *)(lVar12 + 0x20),_STR_,0);
        if ((uVar7 & 1) == 0) {
          uVar9 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar12);
          uVar9 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar9,0);
          if (plVar4 != (long *)0x0) {
            (**(code **)(*plVar4 + 0x1b0))
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.LavaPattern.LavaPattern$$LogEventStart (Scoutible.Game.LavaPattern.LavaPattern.c)
// 0098a060  Scoutible.Game.LavaPattern.LavaPattern$$LogEventStart
void Scoutible_Game_LavaPattern_LavaPattern__LogEventStart(long *this)
{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar4 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  if (lVar4 != 0) {
    uVar1 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar4);
    *(undefined8 *)(lVar4 + 0x68) = uVar1;
    MinigameController__LogEventStart(this,0);
    plVar2 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
    Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(plVar2,0);
    if (plVar2 != (long *)0x0) {
      plVar3 = (long *)(**(code **)(*plVar2 + 0x1a0))
                                 (plVar2,_STR_width,*(undefined8 *)(*plVar2 + 0x1a8));
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x290))(plVar3,(int)this[0x10],*(undefined8 *)(*plVar3 + 0x298));
        plVar3 = (long *)(**(code **)(*plVar2 + 0x1a0))
                                   (plVar2,_STR_height,*(undefined8 *)(*plVar2 + 0x1a8));
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 0x290))
                    (plVar3,*(undefined4 *)((long)this + 0x84) /*_cellCountY*/,*(undefined8 *)(*plVar3 + 0x298));
          plVar3 = (long *)(**(code **)(*plVar2 + 0x1a0))
                                     (plVar2,_STR_period,*(undefined8 *)(*plVar2 + 0x1a8));
          if (plVar3 != (long *)0x0) {
            (**(code **)(*plVar3 + 0x2b0))
                      ((int)this[0x12],plVar3,*(undefined8 *)(*plVar3 + 0x2b8));
            plVar3 = (long *)(**(code **)(*plVar2 + 0x1a0))
                                       (plVar2,_STR_move_dur,*(undefined8 *)(*plVar2 + 0x1a8));
            if ((this[6] != 0) && (plVar3 != (long *)0x0)) {
              (**(code **)(*plVar3 + 0x2b0))
                        (*(undefined4 *)(this[6] + 0x18),plVar3,*(undefined8 *)(*plVar3 + 0x2b8))
              ;
              uVar1 = Scoutible_Game_LavaPattern_LavaPattern__GetPhasesJSON(this);
              (**(code **)(*plVar2 + 0x1b0))
                        (plVar2,_STR_phases,uVar1,*(undefined8 *)(*plVar2 + 0x1b8));
              if (cRam0000000001ad723f == '\0') {
                cRam0000000001ad723f = '\x01';
              }
              lVar4 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
              uVar1 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
              if (lVar4 != 0) {
                Scoutible_Game_Common_Net_EventLogger__LogEvent
                          (lVar4,_STR_parameters_scene,uVar1,plVar2,0);
                if (cRam0000000001ad723f == '\0') {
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
      }
    }
  }
}

//==== Scoutible.Game.LavaPattern.LavaPattern$$LogEventEnd (Scoutible.Game.LavaPattern.LavaPattern.c)
// 0098a2c0  Scoutible.Game.LavaPattern.LavaPattern$$LogEventEnd
void Scoutible_Game_LavaPattern_LavaPattern__LogEventEnd(long *this,uint param_2)
{
  undefined8 uVar1;
  long lVar2;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  if (lVar2 != 0) {
    uVar1 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar2);
    *(undefined8 *)(lVar2 + 0x68) = uVar1;
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar1 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
    if (lVar2 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar2,_STR_end_round,uVar1,0,0);
      MinigameController__LogEventEnd(this,param_2 & 1,0);
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
        *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) + 0x68)
             = 0;
        return;
      }
    }
  }
}

//==== Scoutible.Game.Minefield.MinefieldGame$$LogEventDeath (Scoutible.Game.Minefield.MinefieldGame.c)
// 009af1b0  Scoutible.Game.Minefield.MinefieldGame$$LogEventDeath
void Scoutible_Game_Minefield_MinefieldGame__LogEventDeath(long *this)
{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar11 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar7 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
  lVar9 = _STR_death;
  uVar3 = _STR_player_status;
  if (lVar11 == 0) {
  }
  lVar1 = lVar11;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar1,uVar3,uVar7);
  if (lVar9 != 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,lVar9);
    if (plVar2 == (long *)0x0) {
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,uVar3,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  }
  uVar6 = System_String__op_Equality(*(undefined8 *)(lVar11 + 0x20),_STR_,0);
  if ((uVar6 & 1) == 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar11);
    uVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar3,0);
    if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.Minefield.MinefieldGame$$LogEventReveal (Scoutible.Game.Minefield.MinefieldGame.c)
// 009af8f8  Scoutible.Game.Minefield.MinefieldGame$$LogEventReveal
void Scoutible_Game_Minefield_MinefieldGame__LogEventReveal(long *this)
{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar12 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar8 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
  uVar6 = _STR_minefield_hint;
  lVar10 = _STR_show;
  uVar3 = _STR_animation_event;
  if (lVar12 == 0) {
  }
  }
  plVar5 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(plVar5,0);
  uVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar6,0);
  if (plVar5 == (long *)0x0) {
  }
  (**(code **)(*plVar5 + 0x1b0))(plVar5,_STR_type,uVar6,*(undefined8 *)(*plVar5 + 0x1b8));
  lVar1 = lVar12;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar1,uVar3,uVar8);
  plVar4 = plVar2;
  if (lVar10 != 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,lVar10);
    if (plVar2 == (long *)0x0) goto LAB_009789c0;
    plVar4 = (long *)(**(code **)(*plVar2 + 0x1b0))
                               (plVar2,_STR_value,uVar3,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  if (plVar5 != (long *)0x0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar4,plVar5);
    if (plVar2 == (long *)0x0) {
LAB_009789c0:
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_aux,uVar3,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  }
  uVar7 = System_String__op_Equality(*(undefined8 *)(lVar12 + 0x20),_STR_,0);
  if ((uVar7 & 1) == 0) {
    uVar3 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar12);
    uVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar3,0);
    if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundStart (Scoutible.Game.Minefield.MinefieldGame.c)
// 009afbfc  Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundStart
void Scoutible_Game_Minefield_MinefieldGame__LogEventRoundStart(long *this)
{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uStack_34;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
    Scoutible_Game_Common_Net_EventLogger__StartTransaction
              (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar1 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
    uStack_34 = (undefined4)this[0x1f];
    uVar2 = func_0x00876b70(_int_TypeInfo,&uStack_34);
    if (lVar3 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogTypedEvent
                (lVar3,_STR_change_phase,_STR_minefield_phase,uVar1,uVar2,0);
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      uVar1 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
      uVar2 = Scoutible_Game_Minefield_MinefieldGame__GetRoundConfigJSON(this,(int)this[0x1f])
      ;
      if (lVar3 != 0) {
        Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar3,_STR_parameters_phase,uVar1,uVar2,0,0)
        ;
        if (cRam0000000001ad723f == '\0') {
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
}

//==== Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundComplete (Scoutible.Game.Minefield.MinefieldGame.c)
// 009afdd4  Scoutible.Game.Minefield.MinefieldGame$$LogEventRoundComplete
void Scoutible_Game_Minefield_MinefieldGame__LogEventRoundComplete(long *this)
{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  float fStack_34;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
    Scoutible_Game_Common_Net_EventLogger__StartTransaction
              (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
    if (cRam0000000001ad723f == '\0') {
      cRam0000000001ad723f = '\x01';
    }
    lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    uVar1 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
    if (lVar3 != 0) {
      Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar3,_STR_end_round,uVar1,0,0,0);
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      uVar1 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
      if (this[0x1c] != 0) {
        fStack_34 = (float)((int)this[0x1f] + 1) / (float)(*(int *)(this[0x1c] + 0x18) + 1);
        uVar2 = func_0x00876b70(_float_TypeInfo,&fStack_34);
        if (lVar3 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent(lVar3,_STR_progress_scene,uVar1,uVar2,0,0)
          ;
          if (cRam0000000001ad723f == '\0') {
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
  }
}

//==== Scoutible.Game.Minefield.MinefieldGame$$LogEventStart (Scoutible.Game.Minefield.MinefieldGame.c)
// 009b03e0  Scoutible.Game.Minefield.MinefieldGame$$LogEventStart
void Scoutible_Game_Minefield_MinefieldGame__LogEventStart(long *this)
{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
    Scoutible_Game_Common_Net_EventLogger__StartTransaction
              (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0);
    plVar1 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
    Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(plVar1,0);
    if (plVar1 != (long *)0x0) {
      plVar2 = (long *)(**(code **)(*plVar1 + 0x1a0))
                                 (plVar1,_STR_num_rounds,*(undefined8 *)(*plVar1 + 0x1a8));
      if ((this[0x1c] != 0) && (plVar2 != (long *)0x0)) {
        (**(code **)(*plVar2 + 0x290))
                  (plVar2,*(undefined4 *)(this[0x1c] + 0x18),*(undefined8 *)(*plVar2 + 0x298));
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar4 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar3 = (**(code **)(*this + 0x210))(this,*(undefined8 *)(*this + 0x218));
        if (lVar4 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (lVar4,_STR_parameters_scene,uVar3,plVar1,0,0);
          MinigameController__LogEventStart(this,0);
          if (cRam0000000001ad723f == '\0') {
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
}

//==== Scoutible.Game.Minefield.MinefieldGame$$LogEventTarget (Scoutible.Game.Minefield.MinefieldGame.c)
// 009b057c  Scoutible.Game.Minefield.MinefieldGame$$LogEventTarget
void Scoutible_Game_Minefield_MinefieldGame__LogEventTarget
               (undefined8 this,undefined8 param_2,long *param_3)
{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  undefined8 uVar11;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar10 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar6 = (**(code **)(*param_3 + 0x210))(param_3,*(undefined8 *)(*param_3 + 0x218));
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) ||
     (lVar7 = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON
                        (this,param_2,
                         **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0),
     uVar11 = _STR_tap_position, lVar10 == 0)) {
  }
  lVar1 = lVar10;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar1,uVar11,uVar6);
  if (lVar7 != 0) {
    uVar6 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,lVar7);
    if (plVar2 == (long *)0x0) {
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,uVar6,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  }
  uVar5 = System_String__op_Equality(*(undefined8 *)(lVar10 + 0x20),_STR_,0);
  if ((uVar5 & 1) == 0) {
    uVar6 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar10);
    uVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar6,0);
    if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.Minefield.MinefieldGame$$HintButton_OnClick (Scoutible.Game.Minefield.MinefieldGame.c)
// 009b06c0  Scoutible.Game.Minefield.MinefieldGame$$HintButton_OnClick
void Scoutible_Game_Minefield_MinefieldGame__HintButton_OnClick(long this)
{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uStack_24;
  }
  plVar1 = *(long **)(this + 0x78) /*_hintButtonHolder*/;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
    plVar1 = *(long **)(this + 0x80) /*_tutorialHolder*/;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
      if (cRam0000000001ad723f == '\0') {
        cRam0000000001ad723f = '\x01';
      }
      lVar3 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      uVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
      if (lVar3 != 0) {
        Scoutible_Game_Common_Net_EventLogger__LogEvent
                  (lVar3,_STR_interact_ui,uVar2,_STR_button_hint,0,0);
        lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        if (lVar3 != 0) {
          Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar3,_STR_click2,0,0);
          }
          plVar1 = *(long **)(this + 0x78) /*_hintButtonHolder*/;
          if (plVar1 != (long *)0x0) {
            (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
            plVar1 = *(long **)(this + 0x80) /*_tutorialHolder*/;
            if (plVar1 != (long *)0x0) {
              (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
              if (*(long *)(this + 0x38) /*_input*/ != 0) {
                *(undefined1 *)(*(long *)(this + 0x38) /*_input*/ + 0x48) = 0;
                *(undefined1 *)(this + 0x25) /*_paused*/ = 1;
                if ((*(long *)(this + 0x40) /*_playerCharacter*/ != 0) &&
                   (lVar3 = *(long *)(*(long *)(this + 0x40) /*_playerCharacter*/ + 0x18), lVar3 != 0)) {
                  World_Character_CharacterPathingController__Stop(lVar3,0,0);
                  uStack_24 = *(undefined4 *)(this + 0xa4) /*_lightDimIntensity*/;
                  *(int *)(this + 0x114) /*_roundHintCount*/ = *(int *)(this + 0x114) /*_roundHintCount*/ + 1;
                  uVar2 = func_0x00876b70(_float_TypeInfo,&uStack_24);
                  UnityEngine_MonoBehaviour__StartCoroutine
                            (this,_STR_SetLightIntensityRoutine,uVar2,0);
                  UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_HintRoutine,0);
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

//==== Scoutible.Game.Minefield.MinefieldGame$$Input_OnMouseDownGround (Scoutible.Game.Minefield.MinefieldGame.c)
// 009b07cc  Scoutible.Game.Minefield.MinefieldGame$$Input_OnMouseDownGround
void Scoutible_Game_Minefield_MinefieldGame__Input_OnMouseDownGround
               (undefined1 this [16],undefined1 param_2 [16],undefined8 param_3,long *param_4)
{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  undefined8 uVar11;
  if (param_4[5] == 0) {
  }
  uVar11 = UnityEngine_Transform__InverseTransformPoint(param_4[5],0);
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar10 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar6 = (**(code **)(*param_4 + 0x210))(param_4,*(undefined8 *)(*param_4 + 0x218));
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) ||
     (lVar7 = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON
                        (uVar11,param_3,
                         **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8),0),
     uVar11 = _STR_tap_position, lVar10 == 0)) {
  }
  lVar1 = lVar10;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase(lVar1,uVar11,uVar6);
  if (lVar7 != 0) {
    uVar11 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON(plVar2,lVar7);
    if (plVar2 == (long *)0x0) {
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,uVar11,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  }
  uVar5 = System_String__op_Equality(*(undefined8 *)(lVar10 + 0x20),_STR_,0);
  if ((uVar5 & 1) == 0) {
    uVar11 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(lVar10);
    uVar11 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(uVar11,0);
    if (plVar2 != (long *)0x0) {
  /* [stripped: inlined EventLogger.LogEvent tail - timestamp, buffer add/flush, no-user warning] */
}

//==== Scoutible.Game.Minefield.MinefieldGame$$ExitButton_OnClick (Scoutible.Game.Minefield.MinefieldGame.c)
// 009b0804  Scoutible.Game.Minefield.MinefieldGame$$ExitButton_OnClick
void Scoutible_Game_Minefield_MinefieldGame__ExitButton_OnClick(long this)
{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  }
  if ((*(long *)(this + 0x88) /*_hintButton*/ != 0) &&
     (lVar2 = *(long *)(*(long *)(this + 0x88) /*_hintButton*/ + 0xf8), lVar2 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar2,0);
    if ((*(long *)(this + 0x90) /*_exitButton*/ != 0) &&
       (lVar2 = *(long *)(*(long *)(this + 0x90) /*_exitButton*/ + 0xf8), lVar2 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar2,0);
      UnityEngine_MonoBehaviour__StopAllCoroutines(this,0);
      lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      if (lVar2 != 0) {
        Scoutible_Engine_Audio_SoundManager__StopMusic(lVar2,0);
        if (cRam0000000001ad723f == '\0') {
          cRam0000000001ad723f = '\x01';
        }
        lVar2 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
        uVar3 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
        if (lVar2 != 0) {
          Scoutible_Game_Common_Net_EventLogger__LogEvent
                    (lVar2,_STR_interact_ui,uVar3,_STR_button_module_exit,0,0);
          if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) !=
          }
          Scoutible_Game_Common_Net_AnalyticsWrapper__LogModuleEvent
                    (_STR_Game_Module_Abort,_STR_Minefield,0);
          lVar2 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar2 != 0) {
            Scoutible_Engine_Audio_SoundManager__PlayOneshot(lVar2,_STR_click,0,0);
            if (cRam0000000001ad79bc == '\0') {
              cRam0000000001ad79bc = '\x01';
            }
            if (**(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8) != 0) {
              }
              UnityEngine_Screen__set_autorotateToLandscapeLeft(0,0);
              UnityEngine_Screen__set_autorotateToLandscapeRight(0,0);
              iVar1 = UnityEngine_Screen__get_orientation(0);
              if (iVar1 != 1) {
                UnityEngine_Screen__set_orientation(1,0);
                UnityEngine_Screen__set_orientation(5,0);
              }
              Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene(0);
              if (**(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8) == 0) {
              }
              uVar3 = UnityEngine_Component__get_gameObject
                                (**(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo +
                                            0xb8),0);
              }
              UnityEngine_Object__Destroy(uVar3,0);
              **(undefined8 **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8) = 0;
              return;
            }
          }
        }
      }
    }
  }
}

//==== World.Interactions.LookInteraction$$Interact (World.Interactions.LookInteraction.c)
// 012ed698  World.Interactions.LookInteraction$$Interact
void World_Interactions_LookInteraction__Interact(long this,long param_2)
{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  }
  if (*(char *)(this + 0x20) /*interactible*/ == '\0') {
    return;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar7 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar4 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
  if (lVar7 == 0) {
LAB_012ed7dc:
  }
  Scoutible_Game_Common_Net_EventLogger__LogEvent
            (lVar7,_STR_interact_object,uVar4,*(undefined8 *)(this + 0x50) /*objectID*/,0,0);
  uVar5 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x58) /*barkTitle*/,0);
  if ((uVar5 & 1) == 0) {
    if (param_2 == 0) goto LAB_012ed7dc;
    uVar8 = *(undefined8 *)(this + 0x58) /*barkTitle*/;
    uVar4 = UnityEngine_Component__get_transform(param_2,0);
    uVar9 = *(undefined8 *)(this + 0x68) /*history*/;
    if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
    }
    PixelCrushers_DialogueSystem_DialogueManager__Bark(uVar8,uVar4,uVar9,0);
  }
  }
  lVar7 = _Method_UnityEngine_Events_UnityEvent_GameCharacter__Invoke__;
  lVar3 = *(long *)(this + 0x38) /*onInteract*/;
  if (lVar3 == 0) {
    return;
  }
  }
  if ((lVar3 == 0) ||
     (lVar1 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar3,0), lVar1 == 0)) {
LAB_0100f380:
  }
  uVar5 = (ulong)*(uint *)(lVar1 + 0x18);
  if (0 < (int)*(uint *)(lVar1 + 0x18)) {
    lVar12 = 4;
    do {
      uVar13 = lVar12 - 4;
      if ((uVar5 & 0xffffffff) <= uVar13) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar10 = *(long *)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x18);
      uVar4 = *(undefined8 *)(*(long *)(lVar1 + 0x10) + lVar12 * 8);
      if ((*(byte *)(lVar10 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar10);
      }
      plVar2 = (long *)func_0x00876b6c(uVar4,lVar10);
      if (plVar2 == (long *)0x0) {
        if (*(uint *)(lVar1 + 0x18) <= uVar13) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar10 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar1 + 0x10) + lVar12 * 8),
                                 _UnityEngine_Events_InvokableCall_TypeInfo);
        if (lVar10 == 0) {
          if (*(uint *)(lVar1 + 0x18) <= uVar13) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar11 = *(long **)(lVar3 + 0x28);
          plVar2 = *(long **)(*(long *)(lVar1 + 0x10) + lVar12 * 8);
          if (plVar11 == (long *)0x0) {
            plVar11 = (long *)func_0x00876ac4(_object___TypeInfo,1);
            *(long **)(lVar3 + 0x28) = plVar11;
            if (plVar11 == (long *)0x0) goto LAB_0100f380;
          }
          if ((param_2 != 0) &&
             (lVar10 = func_0x00876b6c(param_2,*(undefined8 *)(*plVar11 + 0x40)), lVar10 == 0)) {
            uVar4 = func_0x00876ba0();
            FUN_00876b50(uVar4,0);
          }
          if ((int)plVar11[3] == 0) {
            uVar4 = func_0x00876bac();
            FUN_00876b50(uVar4,0);
          }
          plVar11[4] = param_2;
          if (plVar2 != (long *)0x0) {
            lVar10 = *(long *)(lVar3 + 0x28);
            pcVar6 = *(code **)(*plVar2 + 0x170);
            uVar4 = *(undefined8 *)(*plVar2 + 0x178);
            goto LAB_0100f318;
          }
          goto LAB_0100f380;
        }
        UnityEngine_Events_InvokableCall__Invoke(lVar10,0);
      }
      else {
        pcVar6 = *(code **)(*plVar2 + 400);
        uVar4 = *(undefined8 *)(*plVar2 + 0x198);
        lVar10 = param_2;
LAB_0100f318:
        (*pcVar6)(plVar2,lVar10,uVar4);
      }
      uVar5 = (ulong)*(int *)(lVar1 + 0x18);
      lVar10 = lVar12 + -3;
      lVar12 = lVar12 + 1;
    } while (lVar10 < (long)uVar5);
  }
  return;
}

//==== World.Interactions.TalkInteraction$$Interact (World.Interactions.TalkInteraction.c)
// 012ed900  World.Interactions.TalkInteraction$$Interact
void World_Interactions_TalkInteraction__Interact(long this,long param_2)
{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  code *pcVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  }
  if (*(char *)(this + 0x20) /*interactible*/ == '\0') {
    return;
  }
  if (cRam0000000001ad723f == '\0') {
    cRam0000000001ad723f = '\x01';
  }
  lVar8 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  uVar4 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
  if (((*(long *)(this + 0x58) /*npc*/ != 0) && (lVar8 != 0)) &&
     (Scoutible_Game_Common_Net_EventLogger__LogEvent
                (lVar8,_STR_interact_npc,uVar4,*(undefined8 *)(*(long *)(this + 0x58) /*npc*/ + 0x48),0,0
                ), param_2 != 0)) {
    uVar9 = *(undefined8 *)(this + 0x50) /*title*/;
    uVar4 = UnityEngine_Component__get_transform(param_2,0);
    if (*(long *)(this + 0x58) /*npc*/ != 0) {
      uVar5 = UnityEngine_Component__get_transform(*(long *)(this + 0x58) /*npc*/,0);
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0
      }
      PixelCrushers_DialogueSystem_DialogueManager__StartConversation(uVar9,uVar4,uVar5,0);
      }
      lVar8 = _Method_UnityEngine_Events_UnityEvent_GameCharacter__Invoke__;
      lVar3 = *(long *)(this + 0x38) /*onInteract*/;
      if (lVar3 == 0) {
        return;
      }
      }
      if ((lVar3 == 0) ||
         (lVar1 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar3,0), lVar1 == 0)) {
LAB_0100f380:
      }
      uVar6 = (ulong)*(uint *)(lVar1 + 0x18);
      if (0 < (int)*(uint *)(lVar1 + 0x18)) {
        lVar12 = 4;
        do {
          uVar13 = lVar12 - 4;
          if ((uVar6 & 0xffffffff) <= uVar13) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar10 = *(long *)(*(long *)(*(long *)(lVar8 + 0x18) + 0xc0) + 0x18);
          uVar4 = *(undefined8 *)(*(long *)(lVar1 + 0x10) + lVar12 * 8);
          if ((*(byte *)(lVar10 + 0x12e) & 1) == 0) {
            func_0x00828290(lVar10);
          }
          plVar2 = (long *)func_0x00876b6c(uVar4,lVar10);
          if (plVar2 == (long *)0x0) {
            if (*(uint *)(lVar1 + 0x18) <= uVar13) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar10 = func_0x00876b6c(*(undefined8 *)(*(long *)(lVar1 + 0x10) + lVar12 * 8),
                                     _UnityEngine_Events_InvokableCall_TypeInfo);
            if (lVar10 == 0) {
              if (*(uint *)(lVar1 + 0x18) <= uVar13) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              plVar11 = *(long **)(lVar3 + 0x28);
              plVar2 = *(long **)(*(long *)(lVar1 + 0x10) + lVar12 * 8);
              if (plVar11 == (long *)0x0) {
                plVar11 = (long *)func_0x00876ac4(_object___TypeInfo,1);
                *(long **)(lVar3 + 0x28) = plVar11;
                if (plVar11 == (long *)0x0) goto LAB_0100f380;
              }
              if ((param_2 != 0) &&
                 (lVar10 = func_0x00876b6c(param_2,*(undefined8 *)(*plVar11 + 0x40)), lVar10 == 0))
              {
                uVar4 = func_0x00876ba0();
                FUN_00876b50(uVar4,0);
              }
              if ((int)plVar11[3] == 0) {
                uVar4 = func_0x00876bac();
                FUN_00876b50(uVar4,0);
              }
              plVar11[4] = param_2;
              if (plVar2 != (long *)0x0) {
                lVar10 = *(long *)(lVar3 + 0x28);
                pcVar7 = *(code **)(*plVar2 + 0x170);
                uVar4 = *(undefined8 *)(*plVar2 + 0x178);
                goto LAB_0100f318;
              }
              goto LAB_0100f380;
            }
            UnityEngine_Events_InvokableCall__Invoke(lVar10,0);
          }
          else {
            pcVar7 = *(code **)(*plVar2 + 400);
            uVar4 = *(undefined8 *)(*plVar2 + 0x198);
            lVar10 = param_2;
LAB_0100f318:
            (*pcVar7)(plVar2,lVar10,uVar4);
          }
          uVar6 = (ulong)*(int *)(lVar1 + 0x18);
          lVar10 = lVar12 + -3;
          lVar12 = lVar12 + 1;
        } while (lVar10 < (long)uVar6);
      }
      return;
    }
  }
}

//==== Scoutible.Game.Common.Net.EventLogger.{ProcessQueueRoutine}d__61$$MoveNext (0097c104_Scoutible.Game.Common.Net.EventLogger.{ProcessQueueRoutine}d__61$$MoveNext.c)
// 0097c104  Scoutible.Game.Common.Net.EventLogger.{ProcessQueueRoutine}d__61$$MoveNext
undefined8 Scoutible_Game_Common_Net_EventLogger__ProcessQueueRoutine_d__61__MoveNext(long param_1)
{
  undefined8 uVar1;
  long lVar2;
  undefined4 uVar3;
  }
  if (3 < *(uint *)(param_1 + 0x10)) {
    return 0;
  }
  lVar2 = *(long *)(param_1 + 0x20);
  switch(*(uint *)(param_1 + 0x10)) {
  default:
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    if (lVar2 == 0) goto code_r0x0097c240;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    if (lVar2 == 0) goto code_r0x0097c240;
    uVar3 = *(undefined4 *)(lVar2 + 0x28);
    uVar1 = func_0x00876b7c(_UnityEngine_WaitForSeconds_TypeInfo);
    UnityEngine_WaitForSeconds___ctor(uVar3,uVar1,0);
    uVar3 = 2;
    goto code_r0x0097c21c;
  case 3:
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    if (lVar2 == 0) goto code_r0x0097c240;
    Scoutible_Game_Common_Net_EventLogger__Send(lVar2);
  }
  if (*(long *)(lVar2 + 0x58) == 0) {
code_r0x0097c240:
  }
  if (*(int *)(*(long *)(lVar2 + 0x58) + 0x18) < 1) {
    uVar3 = *(undefined4 *)(lVar2 + 0x2c);
    uVar1 = func_0x00876b7c(_UnityEngine_WaitForSeconds_TypeInfo);
    UnityEngine_WaitForSeconds___ctor(uVar3,uVar1,0);
    uVar3 = 3;
  }
  else {
    uVar1 = UnityEngine_MonoBehaviour__StartCoroutine(lVar2,_STR_WebRequestRoutine,0);
    uVar3 = 1;
  }
code_r0x0097c21c:
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  return 1;
}