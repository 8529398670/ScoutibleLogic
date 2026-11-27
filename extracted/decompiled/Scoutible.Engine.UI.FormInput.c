// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.UI.FormInput

// 009e9b50  Scoutible.Engine.UI.FormInput$$get_canvasGroup
//   UnityEngine_CanvasGroup_o* Scoutible_Engine_UI_FormInput__get_canvasGroup (Scoutible_Engine_UI_FormInput_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_FormInput__get_canvasGroup(long this,long method)

{
  return *(long *)(this + 0x20) /*_canvasGroup*/;
}



// 009e9b58  Scoutible.Engine.UI.FormInput$$get_tabEnabled
//   bool Scoutible_Engine_UI_FormInput__get_tabEnabled (Scoutible_Engine_UI_FormInput_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_UI_FormInput__get_tabEnabled(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x30) /*_tabEnabled*/;
}



// 009e9b60  Scoutible.Engine.UI.FormInput$$set_tabEnabled
//   void Scoutible_Engine_UI_FormInput__set_tabEnabled (Scoutible_Engine_UI_FormInput_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_FormInput__set_tabEnabled(long this,bool value,long method)

{
  *(bool *)(this + 0x30) /*_tabEnabled*/ = value;
  return;
}



// 009e9b6c  Scoutible.Engine.UI.FormInput$$get_submitButton
//   UnityEngine_UI_Button_o* Scoutible_Engine_UI_FormInput__get_submitButton (Scoutible_Engine_UI_FormInput_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_FormInput__get_submitButton(long this,long method)

{
  return *(long *)(this + 0x28) /*_submitButton*/;
}



// 009e9b74  Scoutible.Engine.UI.FormInput$$set_submitButton
//   void Scoutible_Engine_UI_FormInput__set_submitButton (Scoutible_Engine_UI_FormInput_o* this, UnityEngine_UI_Button_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_FormInput__set_submitButton(long this,long value,long method)

{
  *(long *)(this + 0x28) /*_submitButton*/ = value;
  return;
}



// 009e9b7c  Scoutible.Engine.UI.FormInput$$get_keyCommandsAvailable
//   bool Scoutible_Engine_UI_FormInput__get_keyCommandsAvailable (Scoutible_Engine_UI_FormInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_UI_FormInput__get_keyCommandsAvailable(long this,long method)

{
  bool bVar1;
  ulong uVar2;
  long extraout_x1;
  undefined8 uVar3;
  
  if ((bRam0000000001ad7b0a & 1) == 0) {
    func_0x00876ab4(0x2279);
    bRam0000000001ad7b0a = 1;
    method = extraout_x1;
  }
  uVar3 = *(undefined8 *)(this + 0x20) /*_canvasGroup*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar2 & 1) != 0) {
    if (*(long *)(this + 0x20) /*_canvasGroup*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar2 = UnityEngine_CanvasGroup__get_interactable(*(long *)(this + 0x20) /*_canvasGroup*/,0);
    if ((uVar2 & 1) == 0) {
      return false;
    }
  }
  uVar3 = *(undefined8 *)(this + 0x28) /*_submitButton*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar2 & 1) == 0) {
    bVar1 = *(char *)(this + 0x30) /*_tabEnabled*/ != '\0';
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}



// 009e9c58  Scoutible.Engine.UI.FormInput$$GetSelectionIndex
//   int32_t Scoutible_Engine_UI_FormInput__GetSelectionIndex (Scoutible_Engine_UI_FormInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_UI_FormInput__GetSelectionIndex(long this,long method)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long extraout_x1;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  if ((bRam0000000001ad7b0b & 1) == 0) {
    func_0x00876ab4(0x2275);
    bRam0000000001ad7b0b = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x18) /*_fields*/ == 0) {
LAB_009e9d84:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar1 = *(int *)(*(long *)(this + 0x18) /*_fields*/ + 0x18);
  if (0 < iVar1) {
    lVar4 = 0;
    do {
      if (((*(byte *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_EventSystems_EventSystem_TypeInfo,method);
      }
      lVar2 = UnityEngine_EventSystems_EventSystem__get_current(0);
      if ((lVar2 == 0) || (lVar6 = *(long *)(this + 0x18) /*_fields*/, lVar6 == 0)) goto LAB_009e9d84;
      uVar5 = *(undefined8 *)(lVar2 + 0x38);
      if (*(uint *)(lVar6 + 0x18) <= (uint)lVar4) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(long *)(*(long *)(lVar6 + 0x10) + lVar4 * 8 + 0x20);
      if ((lVar2 == 0) || (lVar2 = *(long *)(lVar2 + 0x10), lVar2 == 0)) goto LAB_009e9d84;
      uVar3 = UnityEngine_Component__get_gameObject(lVar2,0);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Object_TypeInfo);
      }
      auVar7 = UnityEngine_Object__op_Equality(uVar5,uVar3,0);
      method = auVar7._8_8_;
      if ((auVar7._0_8_ & 1) != 0) goto LAB_009e9d68;
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar1);
  }
  lVar4 = 0xffffffff;
LAB_009e9d68:
  return (int)lVar4;
}



// 009e9d88  Scoutible.Engine.UI.FormInput$$Select
//   void Scoutible_Engine_UI_FormInput__Select (Scoutible_Engine_UI_FormInput_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_FormInput__Select(long this,long method)

{
  long *plVar1;
  long extraout_x1;
  long lVar2;
  uint uVar3;
  
  if ((bRam0000000001ad7b0c & 1) == 0) {
    func_0x00876ab4(0x2277);
    bRam0000000001ad7b0c = 1;
    method = extraout_x1;
  }
  lVar2 = *(long *)(this + 0x18) /*_fields*/;
  if (lVar2 != 0) {
    uVar3 = *(uint *)(this + 0x34) /*_lastSelectionIndex*/;
    if ((int)uVar3 < *(int *)(lVar2 + 0x18)) {
      if ((int)uVar3 < 0) {
        return;
      }
    }
    else {
      uVar3 = 0;
      *(undefined4 *)(this + 0x34) /*_lastSelectionIndex*/ = 0;
    }
    if ((int)*(uint *)(lVar2 + 0x18) <= (int)uVar3) {
      return;
    }
    if (*(uint *)(lVar2 + 0x18) <= uVar3) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0,method);
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0x10) + (long)(int)uVar3 * 8 + 0x20);
    if ((lVar2 != 0) && (plVar1 = *(long **)(lVar2 + 0x10), plVar1 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x009e9e34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x390))(plVar1,*(undefined8 *)(*plVar1 + 0x398));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009e9e4c  Scoutible.Engine.UI.FormInput$$GetFieldValues
//   System_Collections_Generic_Dictionary_string__string__o* Scoutible_Engine_UI_FormInput__GetFieldValues (Scoutible_Engine_UI_FormInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_FormInput__GetFieldValues(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad7b0d & 1) == 0) {
    func_0x00876ab4(0x2273);
    bRam0000000001ad7b0d = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Func_Selectable__string__TypeInfo,method);
  System_Func_PersistentQueueOperation__PersistentQueueOperation____ctor
            (uVar1,0,_Method_Scoutible_Engine_UI_FormInput_InterpretField__,
             _Method_System_Func_Selectable__string___ctor__);
                    /* WARNING: Could not recover jumptable at 0x009e9ecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)(*(long *)this + 0x1a0))
                    (this,uVar1,*(undefined8 *)(*(long *)this + 0x1a8));
  return lVar2;
}



// 009e9ed0  Scoutible.Engine.UI.FormInput$$GetFieldValues
//   System_Collections_Generic_Dictionary_string__string__o* Scoutible_Engine_UI_FormInput__GetFieldValues (Scoutible_Engine_UI_FormInput_o* this, System_Func_Selectable__string__o* interpreter, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_FormInput__GetFieldValues(long this,long interpreter,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam0000000001ad7b0e & 1) == 0) {
    func_0x00876ab4(0x2274);
    bRam0000000001ad7b0e = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  lStack_48 = 0;
  lVar2 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__string__TypeInfo);
  System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
            (lVar2,_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
  if (*(long *)(this + 0x18) /*_fields*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_58,*(long *)(this + 0x18) /*_fields*/,
             _Method_System_Collections_Generic_List_FormInput_FieldListEntry__GetEnumerator__);
  while( true ) {
    uVar3 = func_0x00c1f8f4(&uStack_58,
                            _Method_System_Collections_Generic_List_Enumerator_FormInput_FieldListEntry__MoveNext__
                           );
    lVar1 = lStack_48;
    if ((uVar3 & 1) == 0) {
      func_0x00c1f8f0(&uStack_58,
                      _Method_System_Collections_Generic_List_Enumerator_FormInput_FieldListEntry__Dispose__
                     );
      return lVar2;
    }
    if (lStack_48 == 0) break;
    uVar3 = System_String__IsNullOrEmpty(*(undefined8 *)(lStack_48 + 0x18),0);
    if ((uVar3 & 1) == 0) {
      if (interpreter == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      auVar5 = System_Func_AssemblyName__Assembly___Invoke
                         (interpreter,*(undefined8 *)(lVar1 + 0x10),
                          _Method_System_Func_Selectable__string__Invoke__);
      lVar4 = auVar5._0_8_;
      if (lVar4 != 0) {
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84(lVar4,auVar5._8_8_,lVar4);
        }
        System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
                  (lVar2,*(undefined8 *)(lVar1 + 0x18),lVar4,
                   _Method_System_Collections_Generic_Dictionary_string__string__Add__);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ea064  Scoutible.Engine.UI.FormInput$$Awake
//   void Scoutible_Engine_UI_FormInput__Awake (Scoutible_Engine_UI_FormInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_FormInput__Awake(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad7b0f & 1) == 0) {
    func_0x00876ab4(0x2271);
    bRam0000000001ad7b0f = 1;
    method = extraout_x1;
  }
  uVar2 = *(undefined8 *)(this + 0x20) /*_canvasGroup*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
  if ((uVar1 & 1) == 0) {
    uVar2 = UnityEngine_Component__GetComponent_object_
                      (this,_Method_UnityEngine_Component_GetComponent_CanvasGroup___);
    *(undefined8 *)(this + 0x20) /*_canvasGroup*/ = uVar2;
  }
  return;
}



// 009ea0f0  Scoutible.Engine.UI.FormInput$$Update
//   void Scoutible_Engine_UI_FormInput__Update (Scoutible_Engine_UI_FormInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_FormInput__Update(long this,long method)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long extraout_x1;
  undefined8 uVar4;
  
  if ((bRam0000000001ad7b10 & 1) == 0) {
    func_0x00876ab4(0x2278);
    bRam0000000001ad7b10 = 1;
    method = extraout_x1;
  }
  uVar4 = *(undefined8 *)(this + 0x20) /*_canvasGroup*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar4,0);
  if ((uVar2 & 1) != 0) {
    if (*(long *)(this + 0x20) /*_canvasGroup*/ == 0) goto LAB_009ea284;
    uVar2 = UnityEngine_CanvasGroup__get_interactable(*(long *)(this + 0x20) /*_canvasGroup*/,0);
    if ((uVar2 & 1) == 0) {
      return;
    }
  }
  if ((*(char *)(this + 0x30) /*_tabEnabled*/ == '\0') ||
     (uVar2 = UnityEngine_Input__GetKeyDown(9,0), (uVar2 & 1) == 0)) {
    uVar4 = *(undefined8 *)(this + 0x28) /*_submitButton*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar2 = UnityEngine_Object__op_Implicit(uVar4,0);
    if ((uVar2 & 1) != 0) {
      plVar3 = *(long **)(this + 0x28) /*_submitButton*/;
      if (plVar3 == (long *)0x0) {
LAB_009ea284:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar2 = (**(code **)(*plVar3 + 0x2b0))(plVar3,*(undefined8 *)(*plVar3 + 0x2b8));
      if (((uVar2 & 1) != 0) &&
         ((uVar2 = UnityEngine_Input__GetKeyUp(0xd,0), (uVar2 & 1) != 0 ||
          (uVar2 = UnityEngine_Input__GetKeyUp(0x10f,0), (uVar2 & 1) != 0)))) {
                    /* WARNING: Could not recover jumptable at 0x009ea24c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(long *)this + 0x1e0))(this,*(undefined8 *)(*(long *)this + 0x1e8));
        return;
      }
    }
  }
  else {
    iVar1 = (**(code **)(*(long *)this + 0x170))(this,*(undefined8 *)(*(long *)this + 0x178));
    if (iVar1 != -1) {
      uVar2 = UnityEngine_Input__GetKey(0x130,0);
      if (((uVar2 & 1) == 0) && (uVar2 = UnityEngine_Input__GetKey(0x12f,0), (uVar2 & 1) == 0)) {
        uVar4 = 1;
      }
      else {
        uVar4 = 0xffffffff;
      }
                    /* WARNING: Could not recover jumptable at 0x009ea280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x1d0))
                (this,iVar1,uVar4,*(undefined8 *)(*(long *)this + 0x1d8));
      return;
    }
  }
  return;
}



// 009ea288  Scoutible.Engine.UI.FormInput$$DeltaSelect
//   void Scoutible_Engine_UI_FormInput__DeltaSelect (Scoutible_Engine_UI_FormInput_o* this, int32_t startIndex, int32_t deltaStep, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_FormInput__DeltaSelect
               (long this,int startIndex,int deltaStep,long method)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  
  if ((bRam0000000001ad7b11 & 1) == 0) {
    func_0x00876ab4(0x2272);
    bRam0000000001ad7b11 = 1;
  }
  if (deltaStep == 0) {
    return;
  }
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar2 = UnityEngine_Mathf__Abs(deltaStep,0);
  lVar6 = *(long *)(this + 0x18) /*_fields*/;
  if (lVar6 != 0) {
    uVar5 = startIndex;
    if (iVar2 == *(int *)(lVar6 + 0x18)) {
      return;
    }
    while( true ) {
      uVar1 = *(uint *)(lVar6 + 0x18);
      uVar5 = deltaStep + uVar5;
      iVar2 = uVar5 - uVar1;
      do {
        uVar5 = uVar5 + uVar1;
        iVar2 = iVar2 + uVar1;
      } while (iVar2 < 0);
      do {
        uVar5 = uVar5 - uVar1;
      } while ((int)uVar1 <= (int)uVar5);
      if (startIndex == uVar5) break;
      if (uVar1 <= uVar5) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (long)(int)uVar5 * 8 + 0x20);
      if ((lVar6 == 0) || (plVar3 = *(long **)(lVar6 + 0x10), plVar3 == (long *)0x0))
      goto LAB_009ea3fc;
      uVar4 = (**(code **)(*plVar3 + 0x2b0))(plVar3,*(undefined8 *)(*plVar3 + 0x2b8));
      lVar6 = *(long *)(this + 0x18) /*_fields*/;
      if ((uVar4 & 1) != 0) {
        startIndex = uVar5;
        break;
      }
      if (lVar6 == 0) goto LAB_009ea3fc;
    }
    *(int *)(this + 0x34) /*_lastSelectionIndex*/ = startIndex;
    if (lVar6 != 0) {
      if (*(uint *)(lVar6 + 0x18) <= (uint)startIndex) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (long)startIndex * 8 + 0x20);
      if ((lVar6 != 0) && (plVar3 = *(long **)(lVar6 + 0x10), plVar3 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x009ea3f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar3 + 0x390))(plVar3,*(undefined8 *)(*plVar3 + 0x398));
        return;
      }
    }
  }
LAB_009ea3fc:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ea428  Scoutible.Engine.UI.FormInput$$Submit
//   void Scoutible_Engine_UI_FormInput__Submit (Scoutible_Engine_UI_FormInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_FormInput__Submit(long this,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  if ((*(long *)(this + 0x28) /*_submitButton*/ == 0) ||
     (lVar1 = *(long *)(*(long *)(this + 0x28) /*_submitButton*/ + 0xf8), lVar1 == 0)) {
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



// 009ea450  Scoutible.Engine.UI.FormInput$$InterpretField
//   System_String_o* Scoutible_Engine_UI_FormInput__InterpretField (UnityEngine_UI_Selectable_o* input, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_FormInput__InterpretField(long input,long method)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  undefined4 uVar4;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad7b12 & 1) == 0) {
    func_0x00876ab4(0x2276);
    bRam0000000001ad7b12 = 1;
  }
  uStack_28 = 0;
  if (input != 0) {
    lVar2 = *(long *)input;
    bVar1 = *(byte *)(lVar2 + 0x128);
    if ((*(byte *)(_UnityEngine_UI_InputField_TypeInfo + 0x128) <= bVar1) &&
       (*(long *)(*(long *)(lVar2 + 200) +
                  (ulong)*(byte *)(_UnityEngine_UI_InputField_TypeInfo + 0x128) * 8 + -8) ==
        _UnityEngine_UI_InputField_TypeInfo)) {
      return *(long *)(input + 0x170);
    }
    if ((*(byte *)(_UnityEngine_UI_Toggle_TypeInfo + 0x128) <= bVar1) &&
       (*(long *)(*(long *)(lVar2 + 200) +
                  (ulong)*(byte *)(_UnityEngine_UI_Toggle_TypeInfo + 0x128) * 8 + -8) ==
        _UnityEngine_UI_Toggle_TypeInfo)) {
      if (*(char *)(input + 0x118) == '\0') {
        plVar3 = (long *)&STR_0;
      }
      else {
        plVar3 = (long *)&STR_1;
      }
      return *plVar3;
    }
    if ((*(byte *)(_UnityEngine_UI_Slider_TypeInfo + 0x128) <= bVar1) &&
       (*(long *)(*(long *)(lVar2 + 200) +
                  (ulong)*(byte *)(_UnityEngine_UI_Slider_TypeInfo + 0x128) * 8 + -8) ==
        _UnityEngine_UI_Slider_TypeInfo)) {
      uVar4 = (**(code **)(lVar2 + 0x410))(input,*(undefined8 *)(lVar2 + 0x418));
      uStack_28 = CONCAT44(uVar4,(undefined4)uStack_28);
      lVar2 = func_0x00e414c8((long)&uStack_28 + 4,0);
      return lVar2;
    }
    if ((*(byte *)(_UnityEngine_UI_Dropdown_TypeInfo + 0x128) <= bVar1) &&
       (*(long *)(*(long *)(lVar2 + 200) +
                  (ulong)*(byte *)(_UnityEngine_UI_Dropdown_TypeInfo + 0x128) * 8 + -8) ==
        _UnityEngine_UI_Dropdown_TypeInfo)) {
      uStack_28 = (ulong)*(uint *)(input + 0x120);
      lVar2 = func_0x00cf1bd0(&uStack_28,0);
      return lVar2;
    }
  }
  return 0;
}



// 009ea5c4  Scoutible.Engine.UI.FormInput$$.ctor
//   void Scoutible_Engine_UI_FormInput___ctor (Scoutible_Engine_UI_FormInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_FormInput___ctor(long this,long method)

{
  *(undefined1 *)(this + 0x30) /*_tabEnabled*/ = 1;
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



