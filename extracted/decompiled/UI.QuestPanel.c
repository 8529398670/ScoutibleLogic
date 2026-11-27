// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: UI.QuestPanel

// 00cb3b58  UI.QuestPanel$$get_travelButton
//   UnityEngine_UI_Button_o* UI_QuestPanel__get_travelButton (UI_QuestPanel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long UI_QuestPanel__get_travelButton(long this,long method)

{
  return *(long *)(this + 0xa0) /*_travelButton*/;
}



// 00cb3b60  UI.QuestPanel$$Awake
//   void UI_QuestPanel__Awake (UI_QuestPanel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI_QuestPanel__Awake(long this,long method)

{
  long *plVar1;
  undefined4 uVar2;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  
  Scoutible_Engine_Animation_TogglingElement__Awake(this,0);
  plVar1 = *(long **)(this + 0xa8) /*_newQuestPulse*/;
  if (plVar1 != (long *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 0x290))(plVar1,*(undefined8 *)(*plVar1 + 0x298));
    plVar1 = *(long **)(this + 0xc0) /*_constantPulse*/;
    *(undefined4 *)(this + 0xd8) /*_newQuestBaseColor*/ = uVar2;
    *(undefined4 *)(this + 0xdc) = in_s1;
    *(undefined4 *)(this + 0xe0) = in_s2;
    *(undefined4 *)(this + 0xe4) = in_s3;
    if (plVar1 != (long *)0x0) {
      uVar2 = (**(code **)(*plVar1 + 0x290))(plVar1,*(undefined8 *)(*plVar1 + 0x298));
      *(undefined4 *)(this + 0xe8) /*_constantBaseColor*/ = uVar2;
      *(undefined4 *)(this + 0xec) = in_s1;
      *(undefined4 *)(this + 0xf0) = in_s2;
      *(undefined4 *)(this + 0xf4) = in_s3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb3bc8  UI.QuestPanel$$ShowQuestComplete
//   void UI_QuestPanel__ShowQuestComplete (UI_QuestPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI_QuestPanel__ShowQuestComplete(long this,long method)

{
  ulong uVar1;
  
  if ((bRam0000000001ad99bc & 1) == 0) {
    func_0x00876ab4(0x3a12);
    bRam0000000001ad99bc = 1;
  }
  uVar1 = (**(code **)(*(long *)this + 0x1b0))(this,*(undefined8 *)(*(long *)this + 0x1b8));
  if ((uVar1 & 1) == 0) {
    return;
  }
  if (*(long *)(this + 0x48) /*_animator*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Animator__SetTrigger(*(long *)(this + 0x48) /*_animator*/,_STR_Completed,0);
                    /* WARNING: Could not recover jumptable at 0x00cb3c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
  return;
}



// 00cb3c58  UI.QuestPanel$$Init
//   void UI_QuestPanel__Init (UI_QuestPanel_o* this, System_String_o* questID, System_String_o* taskText, bool travelButtonEnabled, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI_QuestPanel__Init(long this,long questID,long taskText,bool travelButtonEnabled,long method
                        )

{
  long lVar1;
  ulong uVar2;
  
  if (*(long *)(this + 0x98) /*_taskText*/ != 0) {
    TMPro_TMP_Text__set_text(*(long *)(this + 0x98) /*_taskText*/,taskText,0);
    if (*(long *)(this + 0xa0) /*_travelButton*/ != 0) {
      UnityEngine_UI_Selectable__set_interactable(*(long *)(this + 0xa0) /*_travelButton*/,travelButtonEnabled,0);
      if ((*(long *)(this + 0xa0) /*_travelButton*/ != 0) &&
         (lVar1 = UnityEngine_Component__get_gameObject(*(long *)(this + 0xa0) /*_travelButton*/,0), lVar1 != 0)) {
        UnityEngine_GameObject__SetActive(lVar1,travelButtonEnabled,0);
        uVar2 = System_String__op_Inequality(questID,*(undefined8 *)(this + 0xf8) /*_previousQuestID*/,0);
        if ((uVar2 & 1) != 0) {
          *(long *)(this + 0xf8) /*_previousQuestID*/ = questID;
          *(undefined4 *)(this + 0x100) /*_questPulseTime*/ = 0x40000000;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb3cf0  UI.QuestPanel$$Update
//   void UI_QuestPanel__Update (UI_QuestPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI_QuestPanel__Update(long this,long method)

{
  long *plVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  if ((bRam0000000001ad99bd & 1) == 0) {
    func_0x00876ab4(0x3a13);
    bRam0000000001ad99bd = 1;
  }
  Scoutible_Engine_Animation_MecanimEventHandler__Update(this,0);
  fVar3 = *(float *)(this + 0x100) /*_questPulseTime*/;
  if (0.0 < fVar3) {
    fVar2 = (float)UnityEngine_Time__get_deltaTime(0);
    fVar3 = fVar3 - fVar2;
    plVar1 = *(long **)(this + 0xa8) /*_newQuestPulse*/;
    uVar4 = *(undefined4 *)(this + 0xd8) /*_newQuestBaseColor*/;
    uVar5 = *(undefined4 *)(this + 0xdc);
    uVar6 = *(undefined4 *)(this + 0xe0);
    uVar7 = *(undefined4 *)(this + 0xe4);
    uVar8 = *(undefined4 *)(this + 0xb0) /*_newQuestPulseColor*/;
    uVar9 = *(undefined4 *)(this + 0xb4);
    uVar10 = *(undefined4 *)(this + 0xb8);
    uVar11 = *(undefined4 *)(this + 0xbc);
    *(float *)(this + 0x100) /*_questPulseTime*/ = fVar3;
    Scoutible_Engine_Utilities_MathUtilities__EaseOutInterpolant(fVar3 * 0.5,0);
    UnityEngine_Color__Lerp(uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,0);
    if (plVar1 == (long *)0x0) goto LAB_00cb3e90;
    (**(code **)(*plVar1 + 0x2a0))(plVar1,*(undefined8 *)(*plVar1 + 0x2a8));
  }
  fVar2 = *(float *)(this + 0x104) /*_constantPulseTime*/;
  fVar3 = (float)UnityEngine_Time__get_deltaTime(0);
  fVar2 = fVar2 + fVar3;
  uVar4 = *(undefined4 *)(this + 0xe8) /*_constantBaseColor*/;
  uVar5 = *(undefined4 *)(this + 0xec);
  plVar1 = *(long **)(this + 0xc0) /*_constantPulse*/;
  *(float *)(this + 0x104) /*_constantPulseTime*/ = fVar2;
  uVar11 = *(undefined4 *)(this + 0xf0);
  uVar10 = *(undefined4 *)(this + 0xf4);
  uVar9 = *(undefined4 *)(this + 200);
  uVar7 = *(undefined4 *)(this + 0xcc);
  uVar8 = *(undefined4 *)(this + 0xd0);
  uVar6 = *(undefined4 *)(this + 0xd4);
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  func_0x006f97b0(fVar2 * 3.1415927);
  UnityEngine_Color__Lerp(uVar4,uVar5,uVar11,uVar10,uVar9,uVar7,uVar8,uVar6,0);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00cb3e8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x2a0))(plVar1,*(undefined8 *)(*plVar1 + 0x2a8));
    return;
  }
LAB_00cb3e90:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb3e94  UI.QuestPanel$$DisableInput
//   void UI_QuestPanel__DisableInput (UI_QuestPanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI_QuestPanel__DisableInput(long this,long method)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  
  plVar1 = *(long **)(this + 0xa0) /*_travelButton*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ada518 & 1) == 0) {
    func_0x00876ab4(0x4069,0,0);
    bRam0000000001ada518 = 1;
  }
  uVar2 = UnityEngine_UI_SetPropertyUtility__SetStruct_bool_
                    (plVar1 + 0x1a,0,_Method_UnityEngine_UI_SetPropertyUtility_SetStruct_bool___);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if ((char)plVar1[0x1a] == '\0') {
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
      lVar4 = UnityEngine_EventSystems_EventSystem__get_current(0);
      if (lVar4 == 0) {
LAB_00defcbc:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar6 = *(undefined8 *)(lVar4 + 0x38);
      uVar3 = UnityEngine_Component__get_gameObject(plVar1,0);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Object_TypeInfo);
      }
      uVar2 = UnityEngine_Object__op_Equality(uVar6,uVar3,0);
      if ((uVar2 & 1) != 0) {
        if (((*(byte *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar4 = UnityEngine_EventSystems_EventSystem__get_current(0);
        if (lVar4 == 0) goto LAB_00defcbc;
        UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(lVar4,0,0);
      }
    }
  }
  uVar2 = (**(code **)(*plVar1 + 0x2b0))(plVar1,*(undefined8 *)(*plVar1 + 0x2b8));
  if ((uVar2 & 1) == 0) {
    uVar5 = 4;
  }
  else if (*(char *)((long)plVar1 + 0xe9) == '\0') {
    if (*(char *)((long)plVar1 + 0xea) == '\0') {
      uVar5 = (undefined1)plVar1[0x1d];
    }
    else {
      uVar5 = 3;
    }
  }
  else {
    uVar5 = 2;
  }
                    /* WARNING: Could not recover jumptable at 0x00def840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x2d0))(plVar1,uVar5,0,*(undefined8 *)(*plVar1 + 0x2d8));
  return;
}



// 00cb3eb4  UI.QuestPanel$$.ctor
//   void UI_QuestPanel___ctor (UI_QuestPanel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI_QuestPanel___ctor(long this,long method)

{
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = 0;
  uStack_28 = 0;
  func_0x00ea11fc(0,0x3f800000,0,0x3f000000,&uStack_30,0);
  *(undefined8 *)(this + 0xb8) = uStack_28;
  *(undefined8 *)(this + 0xb0) /*_newQuestPulseColor*/ = uStack_30;
  uStack_40 = 0;
  uStack_38 = 0;
  func_0x00ea11fc(0,0x3f800000,0,0x3f800000,&uStack_40,0);
  *(undefined8 *)(this + 0xd0) = uStack_38;
  *(undefined8 *)(this + 200) = uStack_40;
  Scoutible_Engine_Animation_TogglingElement___ctor(this,0);
  return;
}



