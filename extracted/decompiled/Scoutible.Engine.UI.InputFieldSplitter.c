// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.UI.InputFieldSplitter

// 009eaa84  Scoutible.Engine.UI.InputFieldSplitter$$OnEnable
//   void Scoutible_Engine_UI_InputFieldSplitter__OnEnable (Scoutible_Engine_UI_InputFieldSplitter_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_InputFieldSplitter__OnEnable(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  
  if ((bRam0000000001ad7b16 & 1) == 0) {
    func_0x00876ab4(0x27be);
    bRam0000000001ad7b16 = 1;
  }
  (**(code **)(*(long *)this + 400))(this,*(undefined8 *)(*(long *)this + 0x198));
  if (*(long *)(this + 0x18) /*_input*/ != 0) {
    lVar2 = *(long *)(*(long *)(this + 0x18) /*_input*/ + 0x138);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_string__TypeInfo);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar1,this,*(undefined8 *)(*(long *)this + 0x1a8),
               _Method_UnityEngine_Events_UnityAction_string___ctor__);
    if (lVar2 != 0) {
      UnityEngine_Events_UnityEvent_GameCharacter___RemoveListener
                (lVar2,uVar1,_Method_UnityEngine_Events_UnityEvent_string__RemoveListener__);
      if (*(long *)(this + 0x18) /*_input*/ != 0) {
        lVar2 = *(long *)(*(long *)(this + 0x18) /*_input*/ + 0x138);
        uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_string__TypeInfo);
        UnityEngine_Events_UnityAction_GameCharacter____ctor
                  (uVar1,this,*(undefined8 *)(*(long *)this + 0x1a8),
                   _Method_UnityEngine_Events_UnityAction_string___ctor__);
        if (lVar2 != 0) {
          uVar1 = (**(code **)**(undefined8 **)
                                (*(long *)(
                                          _Method_UnityEngine_Events_UnityEvent_string__AddListener__
                                          + 0x18) + 0xc0))(uVar1);
          if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar2 = *(long *)(lVar2 + 0x10);
          if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84(0,uVar1,0);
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009eab84  Scoutible.Engine.UI.InputFieldSplitter$$OnDisable
//   void Scoutible_Engine_UI_InputFieldSplitter__OnDisable (Scoutible_Engine_UI_InputFieldSplitter_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_InputFieldSplitter__OnDisable(long this,long method)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long extraout_x1;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  
  if ((bRam0000000001ad7b17 & 1) == 0) {
    func_0x00876ab4(0x27bd);
    bRam0000000001ad7b17 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x18) /*_input*/ != 0) {
    lVar6 = *(long *)(*(long *)(this + 0x18) /*_input*/ + 0x138);
    lVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_string__TypeInfo,method);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (lVar1,this,*(undefined8 *)(*(long *)this + 0x1a8),
               _Method_UnityEngine_Events_UnityAction_string___ctor__);
    if (lVar6 != 0) {
      if (lVar1 != 0) {
        uVar7 = *(undefined8 *)(lVar1 + 0x20);
        uVar5 = System_Delegate__get_Method
                          (lVar1,0,_Method_UnityEngine_Events_UnityEvent_string__RemoveListener__);
        if (lVar6 != 0) {
          lVar1 = *(long *)(lVar6 + 0x10);
          if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          if ((bRam0000000001adb099 & 1) == 0) {
            func_0x00876ab4(0x2933);
            bRam0000000001adb099 = 1;
          }
          plVar2 = (long *)func_0x00876b7c(
                                          _System_Collections_Generic_List_BaseInvokableCall__TypeInfo
                                          );
          System_Collections_Generic_List_PersistentQueueOperation____ctor
                    (plVar2,_Method_System_Collections_Generic_List_BaseInvokableCall___ctor__);
          lVar6 = *(long *)(lVar1 + 0x18);
          if (lVar6 != 0) {
            lVar8 = 4;
            do {
              uVar9 = (int)lVar8 - 4;
              if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar9) {
                uVar5 = func_0x00876b7c(_System_Predicate_BaseInvokableCall__TypeInfo);
                if (plVar2 != (long *)0x0) {
                  System_Predicate_Toggle____ctor
                            (uVar5,plVar2,*(undefined8 *)(*plVar2 + 0x208),
                             _Method_System_Predicate_BaseInvokableCall___ctor__);
                  System_Collections_Generic_List_BaseInvokableCall___RemoveAll
                            (lVar6,uVar5,
                             _Method_System_Collections_Generic_List_BaseInvokableCall__RemoveAll__)
                  ;
                  *(undefined1 *)(lVar1 + 0x28) = 1;
                  return;
                }
                break;
              }
              if (*(uint *)(lVar6 + 0x18) <= uVar9) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              plVar3 = *(long **)(*(long *)(lVar6 + 0x10) + lVar8 * 8);
              if (plVar3 == (long *)0x0) break;
              uVar4 = (**(code **)(*plVar3 + 0x180))
                                (plVar3,uVar7,uVar5,*(undefined8 *)(*plVar3 + 0x188));
              if ((uVar4 & 1) != 0) {
                lVar6 = *(long *)(lVar1 + 0x18);
                if (lVar6 == 0) break;
                if (*(uint *)(lVar6 + 0x18) <= uVar9) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar2 == (long *)0x0) break;
                System_Collections_Generic_List_PersistentQueueOperation___Add
                          (plVar2,*(undefined8 *)(*(long *)(lVar6 + 0x10) + lVar8 * 8),
                           _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
              }
              lVar6 = *(long *)(lVar1 + 0x18);
              lVar8 = lVar8 + 1;
            } while (lVar6 != 0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009eac24  Scoutible.Engine.UI.InputFieldSplitter$$RefreshFragments
//   void Scoutible_Engine_UI_InputFieldSplitter__RefreshFragments (Scoutible_Engine_UI_InputFieldSplitter_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_InputFieldSplitter__RefreshFragments(long this,long method)

{
  long __this_00;
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long method_00;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  auVar7._8_8_ = method;
  auVar7._0_8_ = this;
  if ((bRam0000000001ad7b18 & 1) == 0) {
    auVar7 = func_0x00876ab4(0x27bf);
    bRam0000000001ad7b18 = 1;
  }
  uVar3 = auVar7._0_8_;
  uStack_58 = 0;
  lStack_50 = 0;
  uStack_60 = 0;
  if (((*(long *)(this + 0x18) /*_input*/ == 0) ||
      (lVar4 = *(long *)(*(long *)(this + 0x18) /*_input*/ + 0x170), lVar4 == 0)) ||
     (uVar3 = 0, *(long *)(this + 0x20) /*_fragments*/ == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(uVar3,auVar7._8_8_);
  }
  iVar6 = *(int *)(lVar4 + 0x10);
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_78,*(long *)(this + 0x20) /*_fragments*/,
             _Method_System_Collections_Generic_List_InputFieldSplitterFragment__GetEnumerator__);
  lStack_50 = lStack_68;
  uStack_58 = uStack_70;
  uStack_60 = uStack_78;
  iVar5 = 0;
  while( true ) {
    uVar1 = func_0x00c1f8f4(&uStack_60,
                            _Method_System_Collections_Generic_List_Enumerator_InputFieldSplitterFragment__MoveNext__
                           );
    __this_00 = lStack_50;
    if ((uVar1 & 1) == 0) {
      func_0x00c1f8f0(&uStack_60,
                      _Method_System_Collections_Generic_List_Enumerator_InputFieldSplitterFragment__Dispose__
                     );
      return;
    }
    if (lStack_50 == 0) break;
    uVar1 = (ulong)*(uint *)(lStack_50 + 0x20);
    if (iVar6 < (int)*(uint *)(lStack_50 + 0x20)) {
      if (iVar6 < 1) {
        Scoutible_Engine_UI_InputFieldSplitterFragment__set_text(lStack_50,_STR_,uVar1);
        Scoutible_Engine_UI_InputFieldSplitterFragment__set_complete(__this_00,false,uVar1);
      }
      else {
        method_00 = 0;
        lVar2 = System_String__Substring(lVar4,iVar5);
        Scoutible_Engine_UI_InputFieldSplitterFragment__set_text(__this_00,lVar2,method_00);
        Scoutible_Engine_UI_InputFieldSplitterFragment__set_complete(__this_00,false,method_00);
        iVar6 = 0;
      }
    }
    else {
      lVar2 = System_String__Substring(lVar4,iVar5,uVar1,0);
      Scoutible_Engine_UI_InputFieldSplitterFragment__set_text(__this_00,lVar2,uVar1);
      Scoutible_Engine_UI_InputFieldSplitterFragment__set_complete(__this_00,true,uVar1);
      iVar6 = iVar6 - *(int *)(__this_00 + 0x20);
      iVar5 = *(int *)(__this_00 + 0x20) + iVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009eaf4c  Scoutible.Engine.UI.InputFieldSplitter$$Input_OnValueChanged
//   void Scoutible_Engine_UI_InputFieldSplitter__Input_OnValueChanged (Scoutible_Engine_UI_InputFieldSplitter_o* this, System_String_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_InputFieldSplitter__Input_OnValueChanged
               (long this,long value,long method)

{
                    /* WARNING: Could not recover jumptable at 0x009eaf54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 400))(this,*(undefined8 *)(*(long *)this + 0x198));
  return;
}



// 009eaf58  Scoutible.Engine.UI.InputFieldSplitter$$.ctor
//   void Scoutible_Engine_UI_InputFieldSplitter___ctor (Scoutible_Engine_UI_InputFieldSplitter_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_InputFieldSplitter___ctor(long this,long method)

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



