// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Serialization.SimpleJSON.JSONClass

// 009e4ac4  Scoutible.Engine.Serialization.SimpleJSON.JSONClass.<>c__DisplayClass12_0$$<Remove>b__0
//   bool Scoutible_Engine_Serialization_SimpleJSON_JSONClass___c__DisplayClass12_0___Remove_b__0 (Scoutible_Engine_Serialization_SimpleJSON_JSONClass___c__DisplayClass12_0_o* __this, System_Collections_Generic_KeyValuePair_string__JSONNode__o k, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool Scoutible_Engine_Serialization_SimpleJSON_JSONClass___c__DisplayClass12_0___Remove_b__0
               (long this,undefined8 param_2,long *param_3)

{
  long *plVar1;
  
  if ((bRam0000000001ad7ab2 & 1) == 0) {
    func_0x00876ab4(0x4edc);
    bRam0000000001ad7ab2 = 1;
  }
  plVar1 = *(long **)(this + 0x10) /*aNode*/;
  if ((bRam0000000001ad7ae2 & 1) == 0) {
    func_0x00876ab4(0x29ba);
    bRam0000000001ad7ae2 = 1;
  }
  if ((plVar1 == (long *)0x0) && (param_3 != (long *)0x0)) {
    if ((*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_TypeInfo + 0x128) <=
         *(byte *)(*param_3 + 0x128)) &&
       (*(long *)(*(long *)(*param_3 + 200) +
                  (ulong)*(byte *)(
                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_TypeInfo
                                  + 0x128) * 8 + -8) ==
        _Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_TypeInfo)) {
      return true;
    }
  }
  return param_3 == plVar1;
}



// 009e4bf8  Scoutible.Engine.Serialization.SimpleJSON.JSONClass.<System-Collections-IEnumerable-GetEnumerator>d__16$$<>m__Finally1
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONClass__System_Collections_IEnumerable_GetEnumerator_d__16____m__Finally1 (Scoutible_Engine_Serialization_SimpleJSON_JSONClass__System_Collections_IEnumerable_GetEnumerator_d__16_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONClass__System_Collections_IEnumerable_GetEnumerator_d__16____m__Finally1
               (long this,long method)

{
  if ((bRam0000000001ad7ab4 & 1) == 0) {
    func_0x00876ab4(0x4e57);
    bRam0000000001ad7ab4 = 1;
  }
  *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
  return;
}



// 009e4c50  Scoutible.Engine.Serialization.SimpleJSON.JSONClass.<System-Collections-IEnumerable-GetEnumerator>d__16$$MoveNext
//   bool Scoutible_Engine_Serialization_SimpleJSON_JSONClass__System_Collections_IEnumerable_GetEnumerator_d__16__MoveNext (Scoutible_Engine_Serialization_SimpleJSON_JSONClass__System_Collections_IEnumerable_GetEnumerator_d__16_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_SimpleJSON_JSONClass__System_Collections_IEnumerable_GetEnumerator_d__16__MoveNext
               (long this,long method)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  auVar4._8_8_ = method;
  auVar4._0_8_ = this;
  if ((bRam0000000001ad7ab3 & 1) == 0) {
    auVar4 = func_0x00876ab4(0x4e55);
    bRam0000000001ad7ab3 = 1;
  }
  if (*(int *)(this + 0x10) /*<>1__state*/ == 1) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xfffffffd;
  }
  else {
    if (*(int *)(this + 0x10) /*<>1__state*/ != 0) {
      return false;
    }
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (*(long *)(this + 0x20) /*<>4__this*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(auVar4._0_8_,auVar4._8_8_);
    }
    lVar2 = *(long *)(*(long *)(this + 0x20) /*<>4__this*/ + 0x18);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,auVar4._8_8_);
    }
    System_Collections_Generic_Dictionary_string__string___GetEnumerator
              (&uStack_48,lVar2,
               _Method_System_Collections_Generic_Dictionary_string__JSONNode__GetEnumerator__);
    *(undefined8 *)(this + 0x48) = uStack_28;
    *(undefined8 *)(this + 0x40) = uStack_30;
    *(undefined8 *)(this + 0x38) = uStack_38;
    *(undefined8 *)(this + 0x30) = uStack_40;
    *(undefined8 *)(this + 0x28) /*<>7__wrap1*/ = uStack_48;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xfffffffd;
  }
  auVar4 = func_0x00d5f0a0((undefined8 *)(this + 0x28) /*<>7__wrap1*/,
                           _Method_System_Collections_Generic_Dictionary_Enumerator_string__JSONNode__MoveNext__
                          );
  bVar1 = (auVar4._0_8_ & 1) == 0;
  if (bVar1) {
    Scoutible_Engine_Serialization_SimpleJSON_JSONClass__System_Collections_IEnumerable_GetEnumerator_d__16____m__Finally1
              (this,auVar4._8_8_);
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x28) /*<>7__wrap1*/ = 0;
    *(undefined8 *)(this + 0x40) = 0;
    *(undefined8 *)(this + 0x38) = 0;
  }
  else {
    uStack_48 = *(undefined8 *)(this + 0x38);
    uStack_40 = *(undefined8 *)(this + 0x40);
    uVar3 = func_0x00876b70(_System_Collections_Generic_KeyValuePair_string__JSONNode__TypeInfo,
                            &uStack_48);
    *(undefined8 *)(this + 0x18) /*<>2__current*/ = uVar3;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
  }
  return !bVar1;
}



// 009e4e90  Scoutible.Engine.Serialization.SimpleJSON.JSONClass.<get_Children>d__14$$<>m__Finally1
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14____m__Finally1 (Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14____m__Finally1
               (long this,long method)

{
  if ((bRam0000000001ad7ab7 & 1) == 0) {
    func_0x00876ab4(0x4fdb);
    bRam0000000001ad7ab7 = 1;
  }
  *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
  return;
}



// 009e4ee8  Scoutible.Engine.Serialization.SimpleJSON.JSONClass.<get_Children>d__14$$MoveNext
//   bool Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14__MoveNext (Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14__MoveNext
               (long this,long method)

{
  bool bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  auVar3._8_8_ = method;
  auVar3._0_8_ = this;
  if ((bRam0000000001ad7ab6 & 1) == 0) {
    auVar3 = func_0x00876ab4(0x4fd8);
    bRam0000000001ad7ab6 = 1;
  }
  if (*(int *)(this + 0x10) /*<>1__state*/ == 1) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xfffffffd;
  }
  else {
    if (*(int *)(this + 0x10) /*<>1__state*/ != 0) {
      return false;
    }
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (*(long *)(this + 0x28) /*<>4__this*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(auVar3._0_8_,auVar3._8_8_);
    }
    lVar2 = *(long *)(*(long *)(this + 0x28) /*<>4__this*/ + 0x18);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,auVar3._8_8_);
    }
    System_Collections_Generic_Dictionary_string__string___GetEnumerator
              (&uStack_48,lVar2,
               _Method_System_Collections_Generic_Dictionary_string__JSONNode__GetEnumerator__);
    *(undefined8 *)(this + 0x50) = uStack_28;
    *(undefined8 *)(this + 0x38) = uStack_40;
    *(undefined8 *)(this + 0x30) /*<>7__wrap1*/ = uStack_48;
    *(undefined8 *)(this + 0x48) = uStack_30;
    *(undefined8 *)(this + 0x40) = uStack_38;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xfffffffd;
  }
  auVar3 = func_0x00d5f0a0((undefined8 *)(this + 0x30) /*<>7__wrap1*/,
                           _Method_System_Collections_Generic_Dictionary_Enumerator_string__JSONNode__MoveNext__
                          );
  bVar1 = (auVar3._0_8_ & 1) == 0;
  if (bVar1) {
    Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14____m__Finally1
              (this,auVar3._8_8_);
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x30) /*<>7__wrap1*/ = 0;
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x40) = 0;
  }
  else {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
    *(undefined8 *)(this + 0x18) /*<>2__current*/ = *(undefined8 *)(this + 0x48);
  }
  return !bVar1;
}



// 009e50b4  Scoutible.Engine.Serialization.SimpleJSON.JSONClass.<get_Children>d__14$$System.Collections.Generic.IEnumerable<Scoutible.Engine.Serialization.SimpleJSON.JSONNode>.GetEnumerator
//   System_Collections_Generic_IEnumerator_JSONNode__o* Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14__System_Collections_Generic_IEnumerable_Scoutible_Engine_Serialization_SimpleJSON_JSONNode__GetEnumerator (Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14__System_Collections_Generic_IEnumerable_Scoutible_Engine_Serialization_SimpleJSON_JSONNode__GetEnumerator
               (long this,long method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long extraout_x1;
  
  if ((bRam0000000001ad7ab9 & 1) == 0) {
    func_0x00876ab4(0x4fd9);
    bRam0000000001ad7ab9 = 1;
    method = extraout_x1;
  }
  if ((*(int *)(this + 0x10) /*<>1__state*/ == -2) &&
     (iVar1 = *(int *)(this + 0x20) /*<>l__initialThreadId*/,
     iVar2 = System_Environment__get_CurrentManagedThreadId(0,method), iVar1 == iVar2)) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0;
    lVar4 = this;
  }
  else {
    lVar4 = func_0x00876b7c(
                           _Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14_TypeInfo
                           );
    System_Object___ctor(lVar4,0);
    *(undefined4 *)(lVar4 + 0x10) = 0;
    uVar3 = System_Environment__get_CurrentManagedThreadId(0);
    *(undefined4 *)(lVar4 + 0x20) = uVar3;
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    *(undefined8 *)(lVar4 + 0x28) = *(undefined8 *)(this + 0x28) /*<>4__this*/;
  }
  return lVar4;
}



// 009e5160  Scoutible.Engine.Serialization.SimpleJSON.JSONClass.<get_Children>d__14$$System.Collections.IEnumerable.GetEnumerator
//   System_Collections_IEnumerator_o* Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14__System_Collections_IEnumerable_GetEnumerator (Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14__System_Collections_IEnumerable_GetEnumerator
               (long this,long method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long extraout_x1;
  
  if ((bRam0000000001ad7ab9 & 1) == 0) {
    func_0x00876ab4(0x4fd9);
    bRam0000000001ad7ab9 = 1;
    method = extraout_x1;
  }
  if ((*(int *)(this + 0x10) /*<>1__state*/ == -2) &&
     (iVar1 = *(int *)(this + 0x20) /*<>l__initialThreadId*/,
     iVar2 = System_Environment__get_CurrentManagedThreadId(0,method), iVar1 == iVar2)) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0;
    lVar4 = this;
  }
  else {
    lVar4 = func_0x00876b7c(
                           _Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14_TypeInfo
                           );
    System_Object___ctor(lVar4,0);
    *(undefined4 *)(lVar4 + 0x10) = 0;
    uVar3 = System_Environment__get_CurrentManagedThreadId(0);
    *(undefined4 *)(lVar4 + 0x20) = uVar3;
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    *(undefined8 *)(lVar4 + 0x28) = *(undefined8 *)(this + 0x28) /*<>4__this*/;
  }
  return lVar4;
}



// 00b20200  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$.ctor
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad894b & 1) == 0) {
    func_0x00876ab4(0x297d);
    bRam0000000001ad894b = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__JSONNode__TypeInfo,method);
  System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
            (uVar1,_Method_System_Collections_Generic_Dictionary_string__JSONNode___ctor__);
  *(undefined8 *)(this + 0x18) /*m_Dict*/ = uVar1;
  return;
}



// 00b31434  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$get_Item
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, System_String_o* aKey, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Item
               (long this,long aKey,long method)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  if ((bRam0000000001ad893b & 1) == 0) {
    func_0x00876ab4(0x2980);
    bRam0000000001ad893b = 1;
  }
  if (*(long *)(this + 0x18) /*m_Dict*/ != 0) {
    uVar2 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (*(long *)(this + 0x18) /*m_Dict*/,aKey,
                       _Method_System_Collections_Generic_Dictionary_string__JSONNode__ContainsKey__
                      );
    lVar5 = _Method_System_Collections_Generic_Dictionary_string__JSONNode__get_Item__;
    if ((uVar2 & 1) == 0) {
      lVar5 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_TypeInfo);
      Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator___ctor(lVar5,this,aKey,0);
      return lVar5;
    }
    lVar3 = *(long *)(this + 0x18) /*m_Dict*/;
    if (lVar3 != 0) {
      if ((bRam0000000001add69a & 1) == 0) {
        func_0x00876ab4(0x1969);
        bRam0000000001add69a = 1;
      }
      if (lVar3 != 0) {
        uVar1 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar5 + 0x18) + 0xc0) + 0x88))
                          (lVar3,aKey);
        if ((int)uVar1 < 0) {
          uVar4 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar4,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar4,
                       _Method_System_Collections_Generic_Dictionary_object__object__get_Item__);
        }
        lVar5 = *(long *)(lVar3 + 0x18);
        if (lVar5 != 0) {
          if (*(uint *)(lVar5 + 0x18) <= uVar1) {
            uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar4,0);
          }
          return *(long *)(lVar5 + (long)(int)uVar1 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b314f4  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$set_Item
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONClass__set_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, System_String_o* aKey, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONClass__set_Item
               (long this,long aKey,long value,long method)

{
  ulong uVar1;
  long lVar2;
  
  if ((bRam0000000001ad893c & 1) == 0) {
    func_0x00876ab4(0x2983);
    bRam0000000001ad893c = 1;
  }
  if (*(long *)(this + 0x18) /*m_Dict*/ != 0) {
    uVar1 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (*(long *)(this + 0x18) /*m_Dict*/,aKey,
                       _Method_System_Collections_Generic_Dictionary_string__JSONNode__ContainsKey__
                      );
    lVar2 = *(long *)(this + 0x18) /*m_Dict*/;
    if (lVar2 != 0) {
      if ((uVar1 & 1) == 0) {
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84(0,aKey,value);
        }
                    /* WARNING: Could not recover jumptable at 0x0115e460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)**(undefined8 **)
                    (*(long *)(*(long *)(
                                        _Method_System_Collections_Generic_Dictionary_string__JSONNode__Add__
                                        + 0x18) + 0xc0) + 0x90))();
        return;
      }
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(0,aKey,value);
      }
                    /* WARNING: Could not recover jumptable at 0x0115e438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)**(undefined8 **)
                  (*(long *)(*(long *)(
                                      _Method_System_Collections_Generic_Dictionary_string__JSONNode__set_Item__
                                      + 0x18) + 0xc0) + 0x90))();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b315b0  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$get_Item
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, int32_t aIndex, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Item
               (long this,int aIndex,long method)

{
  int iVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad893d & 1) == 0) {
    func_0x00876ab4(0x2981);
    bRam0000000001ad893d = 1;
  }
  if (-1 < aIndex) {
    if (*(long *)(this + 0x18) /*m_Dict*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = System_Collections_Generic_Dictionary_Font__HashSet_Text____get_Count
                      (*(long *)(this + 0x18) /*m_Dict*/,
                       _Method_System_Collections_Generic_Dictionary_string__JSONNode__get_Count__);
    if (aIndex < iVar1) {
      System_Linq_Enumerable__ElementAt_KeyValuePair_object__object__
                (*(undefined8 *)(this + 0x18) /*m_Dict*/,aIndex,
                 _Method_System_Linq_Enumerable_ElementAt_KeyValuePair_string__JSONNode____);
      return extraout_x1;
    }
  }
  return 0;
}



// 00b31648  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$set_Item
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONClass__set_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, int32_t aIndex, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONClass__set_Item
               (long this,int aIndex,long value,long method)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad893e & 1) == 0) {
    func_0x00876ab4(0x2982);
    bRam0000000001ad893e = 1;
  }
  if (aIndex < 0) {
    return;
  }
  if (*(long *)(this + 0x18) /*m_Dict*/ != 0) {
    iVar1 = System_Collections_Generic_Dictionary_Font__HashSet_Text____get_Count
                      (*(long *)(this + 0x18) /*m_Dict*/,
                       _Method_System_Collections_Generic_Dictionary_string__JSONNode__get_Count__);
    if (iVar1 <= aIndex) {
      return;
    }
    uVar2 = System_Linq_Enumerable__ElementAt_KeyValuePair_object__object__
                      (*(undefined8 *)(this + 0x18) /*m_Dict*/,aIndex,
                       _Method_System_Linq_Enumerable_ElementAt_KeyValuePair_string__JSONNode____);
    if (*(long *)(this + 0x18) /*m_Dict*/ != 0) {
      if (*(long *)(this + 0x18) /*m_Dict*/ == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84(0,uVar2,value);
      }
                    /* WARNING: Could not recover jumptable at 0x0115e438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)**(undefined8 **)
                  (*(long *)(*(long *)(
                                      _Method_System_Collections_Generic_Dictionary_string__JSONNode__set_Item__
                                      + 0x18) + 0xc0) + 0x90))();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b31708  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$get_Count
//   int32_t Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Count (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Count(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad893f & 1) == 0) {
    func_0x00876ab4(0x297f);
    bRam0000000001ad893f = 1;
    method = extraout_x1;
  }
  lVar1 = *(long *)(this + 0x18) /*m_Dict*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  return *(int *)(lVar1 + 0x20) - *(int *)(lVar1 + 0x2c);
}



// 00b31760  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$Add
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONClass__Add (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, System_String_o* aKey, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* aItem, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONClass__Add
               (long this,long aKey,long aItem,long method)

{
  ulong uVar1;
  long lVar2;
  undefined1 auStack_40 [16];
  
  if ((bRam0000000001ad8940 & 1) == 0) {
    func_0x00876ab4(0x2973);
    bRam0000000001ad8940 = 1;
  }
  auStack_40._0_8_ = 0;
  auStack_40._8_8_ = 0;
  uVar1 = System_String__IsNullOrEmpty(aKey,0);
  lVar2 = *(long *)(this + 0x18) /*m_Dict*/;
  if ((uVar1 & 1) == 0) {
    if (lVar2 != 0) {
      uVar1 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                        (lVar2,aKey,
                         _Method_System_Collections_Generic_Dictionary_string__JSONNode__ContainsKey__
                        );
      lVar2 = *(long *)(this + 0x18) /*m_Dict*/;
      if (lVar2 != 0) {
        if ((uVar1 & 1) != 0) {
          System_Collections_Generic_Dictionary_Material__Material___set_Item
                    (lVar2,aKey,aItem,
                     _Method_System_Collections_Generic_Dictionary_string__JSONNode__set_Item__);
          return;
        }
        goto LAB_00b3186c;
      }
    }
  }
  else {
    if (((*(byte *)(_System_Guid_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_System_Guid_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    auStack_40 = System_Guid__NewGuid(0);
    aKey = func_0x00edc4d0(auStack_40,0);
    if (lVar2 != 0) {
LAB_00b3186c:
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
                (lVar2,aKey,aItem,
                 _Method_System_Collections_Generic_Dictionary_string__JSONNode__Add__);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b3188c  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$Remove
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONClass__Remove (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, System_String_o* aKey, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONClass__Remove(long this,long aKey,long method)

{
  ulong uVar1;
  long lVar2;
  
  if ((bRam0000000001ad8941 & 1) == 0) {
    func_0x00876ab4(0x2977);
    bRam0000000001ad8941 = 1;
  }
  if (*(long *)(this + 0x18) /*m_Dict*/ != 0) {
    uVar1 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (*(long *)(this + 0x18) /*m_Dict*/,aKey,
                       _Method_System_Collections_Generic_Dictionary_string__JSONNode__ContainsKey__
                      );
    if ((uVar1 & 1) == 0) {
      return 0;
    }
    if (*(long *)(this + 0x18) /*m_Dict*/ != 0) {
      lVar2 = System_Collections_Generic_Dictionary_string__string___get_Item
                        (*(long *)(this + 0x18) /*m_Dict*/,aKey,
                         _Method_System_Collections_Generic_Dictionary_string__JSONNode__get_Item__)
      ;
      if (*(long *)(this + 0x18) /*m_Dict*/ != 0) {
        System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Remove
                  (*(long *)(this + 0x18) /*m_Dict*/,aKey,
                   _Method_System_Collections_Generic_Dictionary_string__JSONNode__Remove__);
        return lVar2;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b31948  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$Remove
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONClass__Remove (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, int32_t aIndex, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONClass__Remove(long this,int aIndex,long method)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if ((bRam0000000001ad8942 & 1) == 0) {
    func_0x00876ab4(0x2975);
    bRam0000000001ad8942 = 1;
  }
  if (aIndex < 0) {
    return 0;
  }
  if (*(long *)(this + 0x18) /*m_Dict*/ != 0) {
    iVar1 = System_Collections_Generic_Dictionary_Font__HashSet_Text____get_Count
                      (*(long *)(this + 0x18) /*m_Dict*/,
                       _Method_System_Collections_Generic_Dictionary_string__JSONNode__get_Count__);
    if (iVar1 <= aIndex) {
      return 0;
    }
    auVar2 = System_Linq_Enumerable__ElementAt_KeyValuePair_object__object__
                       (*(undefined8 *)(this + 0x18) /*m_Dict*/,aIndex,
                        _Method_System_Linq_Enumerable_ElementAt_KeyValuePair_string__JSONNode____);
    if (*(long *)(this + 0x18) /*m_Dict*/ != 0) {
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Remove
                (*(long *)(this + 0x18) /*m_Dict*/,auVar2._0_8_,
                 _Method_System_Collections_Generic_Dictionary_string__JSONNode__Remove__);
      return auVar2._8_8_;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b31a04  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$Remove
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONClass__Remove (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* aNode, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONClass__Remove(long this,long aNode,long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad8943 & 1) == 0) {
    func_0x00876ab4(0x2976);
    bRam0000000001ad8943 = 1;
  }
  lVar1 = func_0x00876b7c(
                         _Scoutible_Engine_Serialization_SimpleJSON_JSONClass___c__DisplayClass12_0_TypeInfo
                         );
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___c__DisplayClass12_0___ctor(lVar1,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x10) = aNode;
  uVar3 = *(undefined8 *)(this + 0x18) /*m_Dict*/;
  uVar2 = func_0x00876b7c(_System_Func_KeyValuePair_string__JSONNode___bool__TypeInfo);
  System_Func_KeyValuePair_string__JSONNode___bool____ctor
            (uVar2,lVar1,
             _Method_Scoutible_Engine_Serialization_SimpleJSON_JSONClass___c__DisplayClass12_0__Remove_b__0__
             ,_Method_System_Func_KeyValuePair_string__JSONNode___bool___ctor__);
  uVar2 = System_Linq_Enumerable__Where_KeyValuePair_object__object__
                    (uVar3,uVar2,
                     _Method_System_Linq_Enumerable_Where_KeyValuePair_string__JSONNode____);
  uVar2 = System_Linq_Enumerable__First_KeyValuePair_object__object__
                    (uVar2,_Method_System_Linq_Enumerable_First_KeyValuePair_string__JSONNode____);
  if (*(long *)(this + 0x18) /*m_Dict*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,uVar2);
  }
  System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Remove
            (*(long *)(this + 0x18) /*m_Dict*/,uVar2,
             _Method_System_Collections_Generic_Dictionary_string__JSONNode__Remove__);
  return *(long *)(lVar1 + 0x10);
}



// 00b31b7c  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$get_Children
//   System_Collections_Generic_IEnumerable_JSONNode__o* Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad8944 & 1) == 0) {
    func_0x00876ab4(0x297e);
    bRam0000000001ad8944 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14_TypeInfo
                          ,method);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass__get_Children_d__14___ctor(lVar1,0xfffffffe,0)
  ;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x28) = this;
  return lVar1;
}



// 00b31bec  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$GetEnumerator
//   System_Collections_Generic_IEnumerator_KeyValuePair_string__JSONNode___o* Scoutible_Engine_Serialization_SimpleJSON_JSONClass__GetEnumerator (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONClass__GetEnumerator(long this,long method)

{
  long lVar1;
  long extraout_x1;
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
  
  if ((bRam0000000001ad8945 & 1) == 0) {
    func_0x00876ab4(0x2974);
    bRam0000000001ad8945 = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x18) /*m_Dict*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  System_Collections_Generic_Dictionary_string__string___GetEnumerator
            (&uStack_48,*(long *)(this + 0x18) /*m_Dict*/,
             _Method_System_Collections_Generic_Dictionary_string__JSONNode__GetEnumerator__);
  uStack_50 = uStack_28;
  uStack_68 = uStack_40;
  uStack_70 = uStack_48;
  uStack_58 = uStack_30;
  uStack_60 = uStack_38;
  lVar1 = func_0x00876b70(_System_Collections_Generic_Dictionary_Enumerator_string__JSONNode__TypeInfo
                          ,&uStack_70);
  return lVar1;
}



// 00b31c7c  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$System.Collections.IEnumerable.GetEnumerator
//   System_Collections_IEnumerator_o* Scoutible_Engine_Serialization_SimpleJSON_JSONClass__System_Collections_IEnumerable_GetEnumerator (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONClass__System_Collections_IEnumerable_GetEnumerator
               (long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad8946 & 1) == 0) {
    func_0x00876ab4(0x2979);
    bRam0000000001ad8946 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass__System_Collections_IEnumerable_GetEnumerator_d__16_TypeInfo
                          ,method);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass__System_Collections_IEnumerable_GetEnumerator_d__16___ctor
            (lVar1,0,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  return lVar1;
}



// 00b31cec  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$ToString
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONClass__ToString (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONClass__ToString(long this,long method)

{
  long *plVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long extraout_x1;
  uint uVar8;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  long *plStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  long *plStack_78;
  undefined8 uStack_70;
  
  if ((bRam0000000001ad8947 & 1) == 0) {
    func_0x00876ab4(0x297b);
    bRam0000000001ad8947 = 1;
    method = extraout_x1;
  }
  lVar5 = _STR__;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  plStack_78 = (long *)0x0;
  lStack_80 = 0;
  if (*(long *)(this + 0x18) /*m_Dict*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  System_Collections_Generic_Dictionary_string__string___GetEnumerator
            (&uStack_b8,*(long *)(this + 0x18) /*m_Dict*/,
             _Method_System_Collections_Generic_Dictionary_string__JSONNode__GetEnumerator__);
  uStack_70 = uStack_98;
  uStack_88 = uStack_b0;
  uStack_90 = uStack_b8;
  plStack_78 = plStack_a0;
  lStack_80 = lStack_a8;
  while( true ) {
    uVar2 = func_0x00d5f0a0(&uStack_90,
                            _Method_System_Collections_Generic_Dictionary_Enumerator_string__JSONNode__MoveNext__
                           );
    plVar1 = plStack_78;
    lVar6 = lStack_80;
    if ((uVar2 & 1) == 0) {
      func_0x00d5f218(&uStack_90,
                      _Method_System_Collections_Generic_Dictionary_Enumerator_string__JSONNode__Dispose__
                     );
      lVar5 = System_String__Concat(lVar5,_STR__,0);
      return lVar5;
    }
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if (2 < *(int *)(lVar5 + 0x10)) {
      lVar5 = System_String__Concat(lVar5,_STR___,0);
    }
    plVar3 = (long *)func_0x00876ac4(_string___TypeInfo,5);
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if ((lVar5 != 0) && (lVar4 = func_0x00876b6c(lVar5,*(undefined8 *)(*plVar3 + 0x40)), lVar4 == 0)
       ) {
      uVar7 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar7,0);
    }
    uVar8 = *(uint *)(plVar3 + 3);
    if (uVar8 == 0) {
      uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar7,0);
    }
    plVar3[4] = lVar5;
    if (_STR__ != 0) {
      lVar5 = func_0x00876b6c(_STR__,*(undefined8 *)(*plVar3 + 0x40));
      if (lVar5 == 0) {
        uVar7 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar7,0);
      }
      uVar8 = *(uint *)(plVar3 + 3);
    }
    if (uVar8 < 2) break;
    plVar3[5] = _STR__;
    lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Escape(lVar6,0);
    if ((lVar5 != 0) && (lVar6 = func_0x00876b6c(lVar5,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)
       ) {
      uVar7 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar7,0);
    }
    uVar8 = *(uint *)(plVar3 + 3);
    if (uVar8 < 3) {
      uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar7,0);
    }
    plVar3[6] = lVar5;
    if (_STR___ != 0) {
      lVar5 = func_0x00876b6c(_STR___,*(undefined8 *)(*plVar3 + 0x40));
      if (lVar5 == 0) {
        uVar7 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar7,0);
      }
      uVar8 = *(uint *)(plVar3 + 3);
    }
    if (uVar8 < 4) {
      uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar7,0);
    }
    plVar3[7] = _STR___;
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar5 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
    if ((lVar5 != 0) && (lVar6 = func_0x00876b6c(lVar5,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)
       ) {
      uVar7 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar7,0);
    }
    if (*(uint *)(plVar3 + 3) < 5) {
      uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar7,0);
    }
    plVar3[8] = lVar5;
    lVar5 = System_String__Concat(plVar3,0);
  }
  uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar7,0);
}



// 00b32058  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$ToString
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONClass__ToString (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, System_String_o* aPrefix, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONClass__ToString
               (long this,long aPrefix,long method)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  long *plStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  long *plStack_78;
  undefined8 uStack_70;
  
  if ((bRam0000000001ad8948 & 1) == 0) {
    func_0x00876ab4(0x297c);
    bRam0000000001ad8948 = 1;
  }
  lVar3 = _STR___;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  plStack_78 = (long *)0x0;
  lStack_80 = 0;
  if (*(long *)(this + 0x18) /*m_Dict*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_Dictionary_string__string___GetEnumerator
            (&uStack_b8,*(long *)(this + 0x18) /*m_Dict*/,
             _Method_System_Collections_Generic_Dictionary_string__JSONNode__GetEnumerator__);
  uStack_70 = uStack_98;
  uStack_88 = uStack_b0;
  uStack_90 = uStack_b8;
  plStack_78 = plStack_a0;
  lStack_80 = lStack_a8;
  while( true ) {
    uVar2 = func_0x00d5f0a0(&uStack_90,
                            _Method_System_Collections_Generic_Dictionary_Enumerator_string__JSONNode__MoveNext__
                           );
    plVar1 = plStack_78;
    lVar6 = lStack_80;
    if ((uVar2 & 1) == 0) {
      func_0x00d5f218(&uStack_90,
                      _Method_System_Collections_Generic_Dictionary_Enumerator_string__JSONNode__Dispose__
                     );
      lVar3 = System_String__Concat(lVar3,_STR__,aPrefix,_STR__,0);
      return lVar3;
    }
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if (3 < *(int *)(lVar3 + 0x10)) {
      lVar3 = System_String__Concat(lVar3,_STR___,0);
    }
    lVar3 = System_String__Concat(lVar3,_STR__,aPrefix,_STR____,0);
    plVar4 = (long *)func_0x00876ac4(_string___TypeInfo,5);
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if ((lVar3 != 0) && (lVar5 = func_0x00876b6c(lVar3,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0)
       ) {
      uVar7 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar7,0);
    }
    uVar8 = *(uint *)(plVar4 + 3);
    if (uVar8 == 0) {
      uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar7,0);
    }
    plVar4[4] = lVar3;
    if (_STR__ != 0) {
      lVar3 = func_0x00876b6c(_STR__,*(undefined8 *)(*plVar4 + 0x40));
      if (lVar3 == 0) {
        uVar7 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar7,0);
      }
      uVar8 = *(uint *)(plVar4 + 3);
    }
    if (uVar8 < 2) break;
    plVar4[5] = _STR__;
    lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Escape(lVar6,0);
    if ((lVar3 != 0) && (lVar6 = func_0x00876b6c(lVar3,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)
       ) {
      uVar7 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar7,0);
    }
    uVar8 = *(uint *)(plVar4 + 3);
    if (uVar8 < 3) {
      uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar7,0);
    }
    plVar4[6] = lVar3;
    if (_STR_____ != 0) {
      lVar3 = func_0x00876b6c(_STR_____,*(undefined8 *)(*plVar4 + 0x40));
      if (lVar3 == 0) {
        uVar7 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar7,0);
      }
      uVar8 = *(uint *)(plVar4 + 3);
    }
    if (uVar8 < 4) {
      uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar7,0);
    }
    plVar4[7] = _STR_____;
    uVar7 = System_String__Concat(aPrefix,_STR____,0);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(uVar7,uVar7);
    }
    lVar3 = (**(code **)(*plVar1 + 0x240))(plVar1,uVar7,*(undefined8 *)(*plVar1 + 0x248));
    if ((lVar3 != 0) && (lVar6 = func_0x00876b6c(lVar3,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)
       ) {
      uVar7 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar7,0);
    }
    if (*(uint *)(plVar4 + 3) < 5) {
      uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar7,0);
    }
    plVar4[8] = lVar3;
    lVar3 = System_String__Concat(plVar4,0);
  }
  uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar7,0);
}



// 00b3241c  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$ToJSON
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONClass__ToJSON (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, int32_t prefix, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONClass__ToJSON(long this,int prefix,long method)

{
  long *plVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  undefined8 uStack_68;
  
  if ((bRam0000000001ad8949 & 1) == 0) {
    func_0x00876ab4(0x297a);
    bRam0000000001ad8949 = 1;
  }
  uStack_68 = 0;
  plStack_70 = (long *)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  uVar2 = System_String__CreateString(0,0x20,(prefix + 1) * 2,0);
  lVar4 = _STR___;
  if (*(long *)(this + 0x18) /*m_Dict*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_Dictionary_string__string___GetEnumerator
            (&uStack_88,*(long *)(this + 0x18) /*m_Dict*/,
             _Method_System_Collections_Generic_Dictionary_string__JSONNode__GetEnumerator__);
  while( true ) {
    uVar3 = func_0x00d5f0a0(&uStack_88,
                            _Method_System_Collections_Generic_Dictionary_Enumerator_string__JSONNode__MoveNext__
                           );
    plVar1 = plStack_70;
    uVar7 = uStack_78;
    if ((uVar3 & 1) == 0) {
      func_0x00d5f218(&uStack_88,
                      _Method_System_Collections_Generic_Dictionary_Enumerator_string__JSONNode__Dispose__
                     );
      lVar4 = System_String__Concat(lVar4,_STR__,uVar2,_STR__,0);
      return lVar4;
    }
    if (lVar4 == 0) break;
    if (3 < *(int *)(lVar4 + 0x10)) {
      lVar4 = System_String__Concat(lVar4,_STR___,0);
    }
    uVar5 = System_String__Concat(lVar4,_STR__,uVar2,0);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar6 = (**(code **)(*plVar1 + 0x250))(plVar1,prefix + 1,*(undefined8 *)(*plVar1 + 600));
    uVar7 = System_String__Format(_STR___0_____1_,uVar7,uVar6,0);
    lVar4 = System_String__Concat(uVar5,uVar7,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b32638  Scoutible.Engine.Serialization.SimpleJSON.JSONClass$$Serialize
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONClass__Serialize (Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* this, System_IO_BinaryWriter_o* aWriter, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONClass__Serialize
               (long this,long aWriter,long method)

{
  undefined8 uVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam0000000001ad894a & 1) == 0) {
    func_0x00876ab4(0x2978);
    bRam0000000001ad894a = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (aWriter != 0) {
    (**(code **)(*(long *)aWriter + 0x1b0))(aWriter,2,*(undefined8 *)(*(long *)aWriter + 0x1b8));
    if (*(long *)(this + 0x18) /*m_Dict*/ != 0) {
      uVar2 = System_Collections_Generic_Dictionary_Font__HashSet_Text____get_Count
                        (*(long *)(this + 0x18) /*m_Dict*/,
                         _Method_System_Collections_Generic_Dictionary_string__JSONNode__get_Count__
                        );
      (**(code **)(*(long *)aWriter + 0x230))
                (aWriter,uVar2,*(undefined8 *)(*(long *)aWriter + 0x238));
      if ((*(long *)(this + 0x18) /*m_Dict*/ != 0) &&
         (lVar3 = System_Collections_Generic_Dictionary_string__string___get_Keys
                            (*(long *)(this + 0x18) /*m_Dict*/,
                             _Method_System_Collections_Generic_Dictionary_string__JSONNode__get_Keys__
                            ), lVar3 != 0)) {
        System_Collections_Generic_Dictionary_KeyCollection_string__string___GetEnumerator
                  (&uStack_58,lVar3,
                   _Method_System_Collections_Generic_Dictionary_KeyCollection_string__JSONNode__GetEnumerator__
                  );
        while( true ) {
          uVar4 = func_0x00f6264c(&uStack_58,
                                  _Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_string__JSONNode__MoveNext__
                                 );
          uVar1 = uStack_48;
          if ((uVar4 & 1) == 0) {
            func_0x00f62648(&uStack_58,
                            _Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_string__JSONNode__Dispose__
                           );
            return;
          }
          (**(code **)(*(long *)aWriter + 0x280))
                    (aWriter,uStack_48,*(undefined8 *)(*(long *)aWriter + 0x288));
          if (*(long *)(this + 0x18) /*m_Dict*/ == 0) break;
          plVar5 = (long *)System_Collections_Generic_Dictionary_string__string___get_Item
                                     (*(long *)(this + 0x18) /*m_Dict*/,uVar1,
                                      _Method_System_Collections_Generic_Dictionary_string__JSONNode__get_Item__
                                     );
          if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          (**(code **)(*plVar5 + 800))(plVar5,aWriter,*(undefined8 *)(*plVar5 + 0x328));
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



