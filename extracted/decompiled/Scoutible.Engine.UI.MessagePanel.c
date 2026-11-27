// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.UI.MessagePanel

// 009eaf80  Scoutible.Engine.UI.MessagePanel$$get_destroyWhenInactive
//   bool Scoutible_Engine_UI_MessagePanel__get_destroyWhenInactive (Scoutible_Engine_UI_MessagePanel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_UI_MessagePanel__get_destroyWhenInactive(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0xa8) /*_destroyWhenInactive*/;
}



// 009eaf88  Scoutible.Engine.UI.MessagePanel$$set_destroyWhenInactive
//   void Scoutible_Engine_UI_MessagePanel__set_destroyWhenInactive (Scoutible_Engine_UI_MessagePanel_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_MessagePanel__set_destroyWhenInactive(long this,bool value,long method)

{
  *(bool *)(this + 0xa8) /*_destroyWhenInactive*/ = value;
  return;
}



// 009eaf94  Scoutible.Engine.UI.MessagePanel$$get_closeButton
//   UnityEngine_UI_Button_o* Scoutible_Engine_UI_MessagePanel__get_closeButton (Scoutible_Engine_UI_MessagePanel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_MessagePanel__get_closeButton(long this,long method)

{
  long lVar1;
  undefined1 auVar2 [16];
  
  auVar2._8_8_ = method;
  auVar2._0_8_ = this;
  if ((bRam0000000001ad7b1b & 1) == 0) {
    auVar2 = func_0x00876ab4(0x30a8);
    bRam0000000001ad7b1b = 1;
  }
  lVar1 = *(long *)(this + 0xb0) /*_closeButtons*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar2._0_8_,auVar2._8_8_);
  }
  if (*(int *)(lVar1 + 0x18) < 1) {
    lVar1 = 0;
  }
  else {
    lVar1 = *(long *)(*(long *)(lVar1 + 0x10) + 0x20);
  }
  return lVar1;
}



// 009eaffc  Scoutible.Engine.UI.MessagePanel$$get_closeButtons
//   System_Collections_Generic_List_Button__o* Scoutible_Engine_UI_MessagePanel__get_closeButtons (Scoutible_Engine_UI_MessagePanel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_MessagePanel__get_closeButtons(long this,long method)

{
  return *(long *)(this + 0xb0) /*_closeButtons*/;
}



// 009eb004  Scoutible.Engine.UI.MessagePanel$$TransitionOn_Done
//   void Scoutible_Engine_UI_MessagePanel__TransitionOn_Done (Scoutible_Engine_UI_MessagePanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_MessagePanel__TransitionOn_Done(long this,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  Scoutible_Engine_Animation_TogglingElement__TransitionOn_Done(this,0);
  if ((bRam0000000001ad7b1d & 1) == 0) {
    func_0x00876ab4(0x30a5);
    bRam0000000001ad7b1d = 1;
  }
  uStack_50 = 0;
  lStack_48 = 0;
  uStack_58 = 0;
  if (*(long *)(this + 0xb0) /*_closeButtons*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_58,*(long *)(this + 0xb0) /*_closeButtons*/,
             _Method_System_Collections_Generic_List_Button__GetEnumerator__);
  while( true ) {
    uVar1 = func_0x00c1f8f4(&uStack_58,
                            _Method_System_Collections_Generic_List_Enumerator_Button__MoveNext__);
    if ((uVar1 & 1) == 0) {
      func_0x00c1f8f0(&uStack_58,
                      _Method_System_Collections_Generic_List_Enumerator_Button__Dispose__);
      return;
    }
    if (lStack_48 == 0) break;
    lVar3 = *(long *)(lStack_48 + 0xf8);
    uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor
              (uVar2,this,_Method_Scoutible_Engine_UI_MessagePanel_CloseButton_OnClick__,0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar2,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009eb02c  Scoutible.Engine.UI.MessagePanel$$AddListeners
//   void Scoutible_Engine_UI_MessagePanel__AddListeners (Scoutible_Engine_UI_MessagePanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_MessagePanel__AddListeners(long this,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long extraout_x1;
  long lVar3;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam0000000001ad7b1d & 1) == 0) {
    func_0x00876ab4(0x30a5);
    bRam0000000001ad7b1d = 1;
    method = extraout_x1;
  }
  uStack_50 = 0;
  lStack_48 = 0;
  uStack_58 = 0;
  if (*(long *)(this + 0xb0) /*_closeButtons*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_58,*(long *)(this + 0xb0) /*_closeButtons*/,
             _Method_System_Collections_Generic_List_Button__GetEnumerator__);
  while( true ) {
    uVar1 = func_0x00c1f8f4(&uStack_58,
                            _Method_System_Collections_Generic_List_Enumerator_Button__MoveNext__);
    if ((uVar1 & 1) == 0) {
      func_0x00c1f8f0(&uStack_58,
                      _Method_System_Collections_Generic_List_Enumerator_Button__Dispose__);
      return;
    }
    if (lStack_48 == 0) break;
    lVar3 = *(long *)(lStack_48 + 0xf8);
    uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor
              (uVar2,this,_Method_Scoutible_Engine_UI_MessagePanel_CloseButton_OnClick__,0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar2,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009eb178  Scoutible.Engine.UI.MessagePanel$$TransitionOff_Done
//   void Scoutible_Engine_UI_MessagePanel__TransitionOff_Done (Scoutible_Engine_UI_MessagePanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_MessagePanel__TransitionOff_Done(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7b1c & 1) == 0) {
    func_0x00876ab4(0x30a7);
    bRam0000000001ad7b1c = 1;
  }
  Scoutible_Engine_Animation_TogglingElement__TransitionOff_Done(this,0);
  if (*(char *)(this + 0xa8) /*_destroyWhenInactive*/ == '\0') {
    return;
  }
  uVar1 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  if ((bRam0000000001adbb80 & 1) == 0) {
    func_0x00876ab4(0x3519,0);
    bRam0000000001adbb80 = 1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (pcRam0000000001adbb78 == (code *)0x0) {
    pcRam0000000001adbb78 = (code *)func_0x00876a68(&UNK_0146b92a);
  }
                    /* WARNING: Could not recover jumptable at 0x00f4ec38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adbb78)(0,uVar1);
  return;
}



// 009eb214  Scoutible.Engine.UI.MessagePanel$$SetState
//   bool Scoutible_Engine_UI_MessagePanel__SetState (Scoutible_Engine_UI_MessagePanel_o* this, bool on, bool animate, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_UI_MessagePanel__SetState(long this,bool on,bool animate,long method)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long __this_00;
  long in_x4;
  
  if (!on) {
    Scoutible_Engine_UI_MessagePanel__RemoveListeners(this,(ulong)on);
  }
  if ((bRam0000000001ad888e & 1) == 0) {
    func_0x00876ab4(0x4b5b,on,animate,0);
    bRam0000000001ad888e = 1;
  }
  bVar1 = (**(code **)(*(long *)this + 0x1b0))(this,*(undefined8 *)(*(long *)this + 0x1b8));
  if (((bVar1 ^ on) & 1) == 0) {
    return false;
  }
  *(bool *)(this + 0x84) /*_isOn*/ = on;
  lVar2 = func_0x00876b7c(_System_Action_TypeInfo);
  lVar3 = System_Action___ctor(lVar2,this,*(undefined8 *)(*(long *)this + 0x288),0);
  Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterCallback
            (lVar3,*(long *)(this + 0x38) /*stateBeginCallbackMap*/,*(int *)(this + 0x7c) /*_animHashOff*/,lVar2,in_x4);
  lVar2 = func_0x00876b7c(_System_Action_TypeInfo);
  lVar3 = System_Action___ctor(lVar2,this,*(undefined8 *)(*(long *)this + 0x288),0);
  Scoutible_Engine_Animation_MecanimEventHandler__UnRegisterCallback
            (lVar3,*(long *)(this + 0x38) /*stateBeginCallbackMap*/,*(int *)(this + 0x80) /*_animHashOn*/,lVar2,in_x4);
  (**(code **)(*(long *)this + 0x260))(this,*(undefined8 *)(*(long *)this + 0x268));
  lVar3 = func_0x00876b7c(_System_Action_TypeInfo);
  __this_00 = System_Action___ctor(lVar3,this,*(undefined8 *)(*(long *)this + 0x288),0);
  lVar2 = 0x80;
  if (!on) {
    lVar2 = 0x7c;
  }
  Scoutible_Engine_Animation_MecanimEventHandler__RegisterCallback
            (__this_00,*(long *)(this + 0x38) /*stateBeginCallbackMap*/,*(int *)(this + lVar2),lVar3,in_x4);
  if (*(long *)(this + 0x48) /*_animator*/ != 0) {
    UnityEngine_Animator__SetBool(*(long *)(this + 0x48) /*_animator*/,*(undefined8 *)(this + 0x70) /*_paramAnimate*/,animate,0)
    ;
    if (*(long *)(this + 0x48) /*_animator*/ != 0) {
      UnityEngine_Animator__SetBool(*(long *)(this + 0x48) /*_animator*/,*(undefined8 *)(this + 0x68) /*_paramActive*/,on,0);
      return true;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009eb25c  Scoutible.Engine.UI.MessagePanel$$RemoveListeners
//   void Scoutible_Engine_UI_MessagePanel__RemoveListeners (Scoutible_Engine_UI_MessagePanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_MessagePanel__RemoveListeners(long this,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long extraout_x1;
  long lVar3;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam0000000001ad7b1e & 1) == 0) {
    func_0x00876ab4(0x30a6);
    bRam0000000001ad7b1e = 1;
    method = extraout_x1;
  }
  uStack_50 = 0;
  lStack_48 = 0;
  uStack_58 = 0;
  if (*(long *)(this + 0xb0) /*_closeButtons*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_58,*(long *)(this + 0xb0) /*_closeButtons*/,
             _Method_System_Collections_Generic_List_Button__GetEnumerator__);
  while( true ) {
    uVar1 = func_0x00c1f8f4(&uStack_58,
                            _Method_System_Collections_Generic_List_Enumerator_Button__MoveNext__);
    if ((uVar1 & 1) == 0) {
      func_0x00c1f8f0(&uStack_58,
                      _Method_System_Collections_Generic_List_Enumerator_Button__Dispose__);
      return;
    }
    if (lStack_48 == 0) break;
    lVar3 = *(long *)(lStack_48 + 0xf8);
    uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor
              (uVar2,this,_Method_Scoutible_Engine_UI_MessagePanel_CloseButton_OnClick__,0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_Events_UnityEvent__RemoveListener(lVar3,uVar2,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009eb3a8  Scoutible.Engine.UI.MessagePanel$$CloseButton_OnClick
//   void Scoutible_Engine_UI_MessagePanel__CloseButton_OnClick (Scoutible_Engine_UI_MessagePanel_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_MessagePanel__CloseButton_OnClick(long this,long method)

{
  ulong uVar1;
  long __this_00;
  
  uVar1 = func_0x00b2f1a4(this + 0x98 /*_closeClickSound*/,0);
  if ((uVar1 & 1) == 0) {
    __this_00 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Scoutible_Engine_Audio_SoundManager__PlayOneshot
              (__this_00,*(long *)(this + 0x98) /*_closeClickSound*/,*(long *)(this + 0xa0),0);
  }
                    /* WARNING: Could not recover jumptable at 0x009eb3f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
  return;
}



// 009eb400  Scoutible.Engine.UI.MessagePanel$$.ctor
//   void Scoutible_Engine_UI_MessagePanel___ctor (Scoutible_Engine_UI_MessagePanel_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_MessagePanel___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad8891 & 1) == 0) {
    func_0x00876ab4(0x4b5e,0);
    bRam0000000001ad8891 = 1;
  }
  *(undefined8 *)(this + 0x50) /*_animLayer*/ = _STR_Base_Layer;
  *(undefined8 *)(this + 0x58) /*_animStateOff*/ = _STR_Off;
  *(undefined8 *)(this + 0x60) /*_animStateOn*/ = _STR_On;
  *(undefined8 *)(this + 0x68) /*_paramActive*/ = _STR_Active;
  uVar1 = _STR_Animate;
  *(undefined4 *)(this + 0x78) /*_animSpeed*/ = 0x3f800000;
  *(undefined8 *)(this + 0x70) /*_paramAnimate*/ = uVar1;
  uVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(uVar1,0);
  *(undefined8 *)(this + 0x88) /*_onActive*/ = uVar1;
  uVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(uVar1,0);
  *(undefined8 *)(this + 0x90) /*_onInactive*/ = uVar1;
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



