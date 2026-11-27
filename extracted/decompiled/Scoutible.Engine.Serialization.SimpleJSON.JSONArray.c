// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Serialization.SimpleJSON.JSONArray

// 00b22d84  Scoutible.Engine.Serialization.SimpleJSON.JSONArray$$.ctor
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad8933 & 1) == 0) {
    func_0x00876ab4(0x296a);
    bRam0000000001ad8933 = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_JSONNode__TypeInfo,method);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_JSONNode___ctor__);
  *(undefined8 *)(this + 0x18) /*m_List*/ = uVar1;
  return;
}



// 00b30384  Scoutible.Engine.Serialization.SimpleJSON.JSONArray$$get_Item
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* this, int32_t aIndex, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Item
               (long this,int aIndex,long method)

{
  long lVar1;
  
  if ((bRam0000000001ad8925 & 1) == 0) {
    func_0x00876ab4(0x296e);
    bRam0000000001ad8925 = 1;
  }
  if (-1 < aIndex) {
    lVar1 = *(long *)(this + 0x18) /*m_List*/;
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if (aIndex < (int)*(uint *)(lVar1 + 0x18)) {
      if (*(uint *)(lVar1 + 0x18) <= (uint)aIndex) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      return *(long *)(*(long *)(lVar1 + 0x10) + (long)aIndex * 8 + 0x20);
    }
  }
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator___ctor(lVar1,this,0);
  return lVar1;
}



// 00b3042c  Scoutible.Engine.Serialization.SimpleJSON.JSONArray$$set_Item
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONArray__set_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* this, int32_t aIndex, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONArray__set_Item
               (long this,int aIndex,long value,long method)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  
  if ((bRam0000000001ad8926 & 1) == 0) {
    func_0x00876ab4(0x2970);
    bRam0000000001ad8926 = 1;
  }
  lVar1 = *(long *)(this + 0x18) /*m_List*/;
  if (aIndex < 0) {
    if (lVar1 == 0) goto LAB_00b304cc;
  }
  else {
    if (lVar1 == 0) {
LAB_00b304cc:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if (aIndex < *(int *)(lVar1 + 0x18)) {
      if (*(uint *)(lVar1 + 0x18) <= (uint)aIndex) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException
                  (0,aIndex,value,_Method_System_Collections_Generic_List_JSONNode__set_Item__);
      }
      lVar4 = *(long *)(lVar1 + 0x10);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (*(uint *)(lVar4 + 0x18) <= (uint)aIndex) {
        uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar2,0);
      }
      *(long *)(lVar4 + (long)aIndex * 8 + 0x20) = value;
      *(int *)(lVar1 + 0x1c) = *(int *)(lVar1 + 0x1c) + 1;
      return;
    }
  }
  lVar4 = *(long *)(lVar1 + 0x10);
  if (lVar4 == 0) {
LAB_0127c1d0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = *(uint *)(lVar1 + 0x18);
  if (uVar3 == *(uint *)(lVar4 + 0x18)) {
    (*(code *)**(undefined8 **)
                (*(long *)(*(long *)(_Method_System_Collections_Generic_List_JSONNode__Add__ + 0x18)
                          + 0xc0) + 0x60))(lVar1,uVar3 + 1);
    uVar3 = *(uint *)(lVar1 + 0x18);
    lVar4 = *(long *)(lVar1 + 0x10);
    *(uint *)(lVar1 + 0x18) = uVar3 + 1;
    if (lVar4 == 0) goto LAB_0127c1d0;
  }
  else {
    *(uint *)(lVar1 + 0x18) = uVar3 + 1;
  }
  if (*(uint *)(lVar4 + 0x18) <= uVar3) {
    uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar2,0);
  }
  *(long *)(lVar4 + (long)(int)uVar3 * 8 + 0x20) = value;
  *(int *)(lVar1 + 0x1c) = *(int *)(lVar1 + 0x1c) + 1;
  return;
}



// 00b304d0  Scoutible.Engine.Serialization.SimpleJSON.JSONArray$$get_Item
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* this, System_String_o* aKey, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Item
               (long this,long aKey,long method)

{
  long __this_00;
  long extraout_x1;
  
  if ((bRam0000000001ad8927 & 1) == 0) {
    func_0x00876ab4(0x296d);
    bRam0000000001ad8927 = 1;
    aKey = extraout_x1;
  }
  __this_00 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_TypeInfo,
                              aKey);
  Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator___ctor(__this_00,this,0);
  return __this_00;
}



// 00b30534  Scoutible.Engine.Serialization.SimpleJSON.JSONArray$$set_Item
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONArray__set_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* this, System_String_o* aKey, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONArray__set_Item
               (long this,long aKey,long value,long method)

{
  long lVar1;
  undefined8 uVar2;
  long extraout_x1;
  uint uVar3;
  long lVar4;
  
  if ((bRam0000000001ad8928 & 1) == 0) {
    func_0x00876ab4(0x296f);
    bRam0000000001ad8928 = 1;
    aKey = extraout_x1;
  }
  lVar1 = *(long *)(this + 0x18) /*m_List*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,aKey);
  }
  lVar4 = *(long *)(lVar1 + 0x10);
  if (lVar4 == 0) {
LAB_0127c1d0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = *(uint *)(lVar1 + 0x18);
  if (uVar3 == *(uint *)(lVar4 + 0x18)) {
    (*(code *)**(undefined8 **)
                (*(long *)(*(long *)(_Method_System_Collections_Generic_List_JSONNode__Add__ + 0x18)
                          + 0xc0) + 0x60))(lVar1,uVar3 + 1);
    uVar3 = *(uint *)(lVar1 + 0x18);
    lVar4 = *(long *)(lVar1 + 0x10);
    *(uint *)(lVar1 + 0x18) = uVar3 + 1;
    if (lVar4 == 0) goto LAB_0127c1d0;
  }
  else {
    *(uint *)(lVar1 + 0x18) = uVar3 + 1;
  }
  if (*(uint *)(lVar4 + 0x18) <= uVar3) {
    uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar2,0);
  }
  *(long *)(lVar4 + (long)(int)uVar3 * 8 + 0x20) = value;
  *(int *)(lVar1 + 0x1c) = *(int *)(lVar1 + 0x1c) + 1;
  return;
}



// 00b3059c  Scoutible.Engine.Serialization.SimpleJSON.JSONArray$$get_Count
//   int32_t Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Count (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Count(long this,long method)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = method;
  auVar1._0_8_ = this;
  if ((bRam0000000001ad8929 & 1) == 0) {
    auVar1 = func_0x00876ab4(0x296c);
    bRam0000000001ad8929 = 1;
  }
  if (*(long *)(this + 0x18) /*m_List*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar1._0_8_,auVar1._8_8_);
  }
  return *(int *)(*(long *)(this + 0x18) /*m_List*/ + 0x18);
}



// 00b305ec  Scoutible.Engine.Serialization.SimpleJSON.JSONArray$$Add
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONArray__Add (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* this, System_String_o* aKey, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* aItem, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONArray__Add
               (long this,long aKey,long aItem,long method)

{
  long lVar1;
  undefined8 uVar2;
  long extraout_x1;
  uint uVar3;
  long lVar4;
  
  if ((bRam0000000001ad892a & 1) == 0) {
    func_0x00876ab4(0x2962);
    bRam0000000001ad892a = 1;
    aKey = extraout_x1;
  }
  lVar1 = *(long *)(this + 0x18) /*m_List*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,aKey);
  }
  lVar4 = *(long *)(lVar1 + 0x10);
  if (lVar4 == 0) {
LAB_0127c1d0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = *(uint *)(lVar1 + 0x18);
  if (uVar3 == *(uint *)(lVar4 + 0x18)) {
    (*(code *)**(undefined8 **)
                (*(long *)(*(long *)(_Method_System_Collections_Generic_List_JSONNode__Add__ + 0x18)
                          + 0xc0) + 0x60))(lVar1,uVar3 + 1);
    uVar3 = *(uint *)(lVar1 + 0x18);
    lVar4 = *(long *)(lVar1 + 0x10);
    *(uint *)(lVar1 + 0x18) = uVar3 + 1;
    if (lVar4 == 0) goto LAB_0127c1d0;
  }
  else {
    *(uint *)(lVar1 + 0x18) = uVar3 + 1;
  }
  if (*(uint *)(lVar4 + 0x18) <= uVar3) {
    uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar2,0);
  }
  *(long *)(lVar4 + (long)(int)uVar3 * 8 + 0x20) = aItem;
  *(int *)(lVar1 + 0x1c) = *(int *)(lVar1 + 0x1c) + 1;
  return;
}



// 00b30654  Scoutible.Engine.Serialization.SimpleJSON.JSONArray$$Remove
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONArray__Remove (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* this, int32_t aIndex, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONArray__Remove(long this,int aIndex,long method)

{
  long lVar1;
  long lVar2;
  
  if ((bRam0000000001ad892b & 1) == 0) {
    func_0x00876ab4(0x2964);
    bRam0000000001ad892b = 1;
  }
  if (-1 < aIndex) {
    lVar2 = *(long *)(this + 0x18) /*m_List*/;
    if (lVar2 == 0) {
LAB_00b306fc:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if (aIndex < (int)*(uint *)(lVar2 + 0x18)) {
      lVar1 = lVar2;
      if (*(uint *)(lVar2 + 0x18) <= (uint)aIndex) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        lVar1 = *(long *)(this + 0x18) /*m_List*/;
        if (lVar1 == 0) goto LAB_00b306fc;
      }
      lVar2 = *(long *)(*(long *)(lVar2 + 0x10) + (long)aIndex * 8 + 0x20);
      System_Collections_Generic_List_StencilMaterial_MatEntry___RemoveAt
                (lVar1,aIndex,_Method_System_Collections_Generic_List_JSONNode__RemoveAt__);
      return lVar2;
    }
  }
  return 0;
}



// 00b30700  Scoutible.Engine.Serialization.SimpleJSON.JSONArray$$Remove
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONArray__Remove (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* this, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* aNode, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONArray__Remove(long this,long aNode,long method)

{
  if ((bRam0000000001ad892c & 1) == 0) {
    func_0x00876ab4(0x2965);
    bRam0000000001ad892c = 1;
  }
  if (*(long *)(this + 0x18) /*m_List*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_Value___Remove
            (*(long *)(this + 0x18) /*m_List*/,aNode,
             _Method_System_Collections_Generic_List_JSONNode__Remove__);
  return aNode;
}



// 00b30770  Scoutible.Engine.Serialization.SimpleJSON.JSONArray$$get_Children
//   System_Collections_Generic_IEnumerable_JSONNode__o* Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children(long this,long method)

{
  undefined4 uVar1;
  long lVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad892d & 1) == 0) {
    func_0x00876ab4(0x296b);
    bRam0000000001ad892d = 1;
    method = extraout_x1;
  }
  lVar2 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13_TypeInfo
                          ,method);
  System_Object___ctor(lVar2,0);
  *(undefined4 *)(lVar2 + 0x10) = 0xfffffffe;
  uVar1 = System_Environment__get_CurrentManagedThreadId(0);
  *(undefined4 *)(lVar2 + 0x20) = uVar1;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar2 + 0x28) = this;
  return lVar2;
}



// 00b30828  Scoutible.Engine.Serialization.SimpleJSON.JSONArray$$GetEnumerator
//   System_Collections_IEnumerator_o* Scoutible_Engine_Serialization_SimpleJSON_JSONArray__GetEnumerator (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONArray__GetEnumerator(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad892e & 1) == 0) {
    func_0x00876ab4(0x2963);
    bRam0000000001ad892e = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray__GetEnumerator_d__14_TypeInfo
                          ,method);
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  return lVar1;
}



// 00b308c4  Scoutible.Engine.Serialization.SimpleJSON.JSONArray$$ToString
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONArray__ToString (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONArray__ToString(long this,long method)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_x1;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long *plStack_48;
  
  if ((bRam0000000001ad892f & 1) == 0) {
    func_0x00876ab4(0x2968);
    bRam0000000001ad892f = 1;
    method = extraout_x1;
  }
  lVar4 = _STR___;
  uStack_50 = 0;
  plStack_48 = (long *)0x0;
  uStack_58 = 0;
  if (*(long *)(this + 0x18) /*m_List*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_58,*(long *)(this + 0x18) /*m_List*/,
             _Method_System_Collections_Generic_List_JSONNode__GetEnumerator__);
  while( true ) {
    uVar2 = func_0x00c1f8f4(&uStack_58,
                            _Method_System_Collections_Generic_List_Enumerator_JSONNode__MoveNext__)
    ;
    plVar1 = plStack_48;
    if ((uVar2 & 1) == 0) {
      func_0x00c1f8f0(&uStack_58,
                      _Method_System_Collections_Generic_List_Enumerator_JSONNode__Dispose__);
      lVar4 = System_String__Concat(lVar4,_STR___,0);
      return lVar4;
    }
    if (lVar4 == 0) break;
    if (2 < *(int *)(lVar4 + 0x10)) {
      lVar4 = System_String__Concat(lVar4,_STR___,0);
    }
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar3 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
    lVar4 = System_String__Concat(lVar4,uVar3,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b30a5c  Scoutible.Engine.Serialization.SimpleJSON.JSONArray$$ToString
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONArray__ToString (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* this, System_String_o* aPrefix, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONArray__ToString
               (long this,long aPrefix,long method)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  
  if ((bRam0000000001ad8930 & 1) == 0) {
    func_0x00876ab4(0x2969);
    bRam0000000001ad8930 = 1;
  }
  lVar3 = _STR___;
  uStack_60 = 0;
  plStack_58 = (long *)0x0;
  uStack_68 = 0;
  if (*(long *)(this + 0x18) /*m_List*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_68,*(long *)(this + 0x18) /*m_List*/,
             _Method_System_Collections_Generic_List_JSONNode__GetEnumerator__);
  while( true ) {
    uVar2 = func_0x00c1f8f4(&uStack_68,
                            _Method_System_Collections_Generic_List_Enumerator_JSONNode__MoveNext__)
    ;
    plVar1 = plStack_58;
    if ((uVar2 & 1) == 0) {
      func_0x00c1f8f0(&uStack_68,
                      _Method_System_Collections_Generic_List_Enumerator_JSONNode__Dispose__);
      lVar3 = System_String__Concat(lVar3,_STR__,aPrefix,_STR__,0);
      return lVar3;
    }
    if (lVar3 == 0) break;
    if (3 < *(int *)(lVar3 + 0x10)) {
      lVar3 = System_String__Concat(lVar3,_STR___,0);
    }
    uVar4 = System_String__Concat(lVar3,_STR__,aPrefix,_STR____,0);
    uVar5 = System_String__Concat(aPrefix,_STR____,0);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(uVar5,uVar5);
    }
    uVar5 = (**(code **)(*plVar1 + 0x240))(plVar1,uVar5,*(undefined8 *)(*plVar1 + 0x248));
    lVar3 = System_String__Concat(uVar4,uVar5,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b30c48  Scoutible.Engine.Serialization.SimpleJSON.JSONArray$$ToJSON
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONArray__ToJSON (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* this, int32_t prefix, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONArray__ToJSON(long this,int prefix,long method)

{
  long *plVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  
  if ((bRam0000000001ad8931 & 1) == 0) {
    func_0x00876ab4(0x2967);
    bRam0000000001ad8931 = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  plStack_58 = (long *)0x0;
  uVar2 = System_String__CreateString(0,0x20,(prefix + 1) * 2,0);
  lVar4 = _STR___;
  if (*(long *)(this + 0x18) /*m_List*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_68,*(long *)(this + 0x18) /*m_List*/,
             _Method_System_Collections_Generic_List_JSONNode__GetEnumerator__);
  while( true ) {
    uVar3 = func_0x00c1f8f4(&uStack_68,
                            _Method_System_Collections_Generic_List_Enumerator_JSONNode__MoveNext__)
    ;
    plVar1 = plStack_58;
    if ((uVar3 & 1) == 0) {
      func_0x00c1f8f0(&uStack_68,
                      _Method_System_Collections_Generic_List_Enumerator_JSONNode__Dispose__);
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
    lVar4 = System_String__Concat(uVar5,uVar6,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b30e34  Scoutible.Engine.Serialization.SimpleJSON.JSONArray$$Serialize
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONArray__Serialize (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* this, System_IO_BinaryWriter_o* aWriter, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONArray__Serialize
               (long this,long aWriter,long method)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  if ((bRam0000000001ad8932 & 1) == 0) {
    func_0x00876ab4(0x2966);
    bRam0000000001ad8932 = 1;
  }
  if (aWriter != 0) {
    (**(code **)(*(long *)aWriter + 0x1b0))(aWriter,1,*(undefined8 *)(*(long *)aWriter + 0x1b8));
    if (*(long *)(this + 0x18) /*m_List*/ != 0) {
      (**(code **)(*(long *)aWriter + 0x230))
                (aWriter,*(undefined4 *)(*(long *)(this + 0x18) /*m_List*/ + 0x18),
                 *(undefined8 *)(*(long *)aWriter + 0x238));
      lVar3 = *(long *)(this + 0x18) /*m_List*/;
      if (lVar3 != 0) {
        lVar2 = 0;
        do {
          if ((int)*(uint *)(lVar3 + 0x18) <= (int)(uint)lVar2) {
            return;
          }
          if (*(uint *)(lVar3 + 0x18) <= (uint)lVar2) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar1 = *(long **)(*(long *)(lVar3 + 0x10) + lVar2 * 8 + 0x20);
          if (plVar1 == (long *)0x0) break;
          (**(code **)(*plVar1 + 800))(plVar1,aWriter,*(undefined8 *)(*plVar1 + 0x328));
          lVar3 = *(long *)(this + 0x18) /*m_List*/;
          lVar2 = lVar2 + 1;
        } while (lVar3 != 0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b30f30  Scoutible.Engine.Serialization.SimpleJSON.JSONArray.<GetEnumerator>d__14$$<>m__Finally1
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONArray__GetEnumerator_d__14____m__Finally1 (Scoutible_Engine_Serialization_SimpleJSON_JSONArray__GetEnumerator_d__14_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONArray__GetEnumerator_d__14____m__Finally1
               (long this,long method)

{
  if ((bRam0000000001ad8935 & 1) == 0) {
    func_0x00876ab4(0x4d95);
    bRam0000000001ad8935 = 1;
  }
  *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
  return;
}



// 00b30f88  Scoutible.Engine.Serialization.SimpleJSON.JSONArray.<GetEnumerator>d__14$$MoveNext
//   bool Scoutible_Engine_Serialization_SimpleJSON_JSONArray__GetEnumerator_d__14__MoveNext (Scoutible_Engine_Serialization_SimpleJSON_JSONArray__GetEnumerator_d__14_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_SimpleJSON_JSONArray__GetEnumerator_d__14__MoveNext
               (long this,long method)

{
  bool bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  auVar3._8_8_ = method;
  auVar3._0_8_ = this;
  if ((bRam0000000001ad8934 & 1) == 0) {
    auVar3 = func_0x00876ab4(0x4d93);
    bRam0000000001ad8934 = 1;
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
      FUN_00876b84(auVar3._0_8_,auVar3._8_8_);
    }
    lVar2 = *(long *)(*(long *)(this + 0x20) /*<>4__this*/ + 0x18);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,auVar3._8_8_);
    }
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_38,lVar2,_Method_System_Collections_Generic_List_JSONNode__GetEnumerator__);
    *(undefined8 *)(this + 0x38) = uStack_28;
    *(undefined8 *)(this + 0x30) = uStack_30;
    *(undefined8 *)(this + 0x28) /*<>7__wrap1*/ = uStack_38;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xfffffffd;
  }
  auVar3 = func_0x00c1f8f4((undefined8 *)(this + 0x28) /*<>7__wrap1*/,
                           _Method_System_Collections_Generic_List_Enumerator_JSONNode__MoveNext__);
  bVar1 = (auVar3._0_8_ & 1) == 0;
  if (bVar1) {
    Scoutible_Engine_Serialization_SimpleJSON_JSONArray__GetEnumerator_d__14____m__Finally1
              (this,auVar3._8_8_);
    *(undefined8 *)(this + 0x28) /*<>7__wrap1*/ = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
  }
  else {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
    *(undefined8 *)(this + 0x18) /*<>2__current*/ = *(undefined8 *)(this + 0x38);
  }
  return !bVar1;
}



// 00b31168  Scoutible.Engine.Serialization.SimpleJSON.JSONArray.<get_Children>d__13$$<>m__Finally1
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13____m__Finally1 (Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13____m__Finally1
               (long this,long method)

{
  if ((bRam0000000001ad8938 & 1) == 0) {
    func_0x00876ab4(0x4fd7);
    bRam0000000001ad8938 = 1;
  }
  *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
  return;
}



// 00b311c0  Scoutible.Engine.Serialization.SimpleJSON.JSONArray.<get_Children>d__13$$MoveNext
//   bool Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13__MoveNext (Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13__MoveNext
               (long this,long method)

{
  bool bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  auVar3._8_8_ = method;
  auVar3._0_8_ = this;
  if ((bRam0000000001ad8937 & 1) == 0) {
    auVar3 = func_0x00876ab4(0x4fd4);
    bRam0000000001ad8937 = 1;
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
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_38,lVar2,_Method_System_Collections_Generic_List_JSONNode__GetEnumerator__);
    *(undefined8 *)(this + 0x40) = uStack_28;
    *(undefined8 *)(this + 0x38) = uStack_30;
    *(undefined8 *)(this + 0x30) /*<>7__wrap1*/ = uStack_38;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xfffffffd;
  }
  auVar3 = func_0x00c1f8f4((undefined8 *)(this + 0x30) /*<>7__wrap1*/,
                           _Method_System_Collections_Generic_List_Enumerator_JSONNode__MoveNext__);
  bVar1 = (auVar3._0_8_ & 1) == 0;
  if (bVar1) {
    Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13____m__Finally1
              (this,auVar3._8_8_);
    *(undefined8 *)(this + 0x30) /*<>7__wrap1*/ = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x40) = 0;
  }
  else {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
    *(undefined8 *)(this + 0x18) /*<>2__current*/ = *(undefined8 *)(this + 0x40);
  }
  return !bVar1;
}



// 00b31384  Scoutible.Engine.Serialization.SimpleJSON.JSONArray.<get_Children>d__13$$System.Collections.Generic.IEnumerable<Scoutible.Engine.Serialization.SimpleJSON.JSONNode>.GetEnumerator
//   System_Collections_Generic_IEnumerator_JSONNode__o* Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13__System_Collections_Generic_IEnumerable_Scoutible_Engine_Serialization_SimpleJSON_JSONNode__GetEnumerator (Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13__System_Collections_Generic_IEnumerable_Scoutible_Engine_Serialization_SimpleJSON_JSONNode__GetEnumerator
               (long this,long method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long extraout_x1;
  
  if ((bRam0000000001ad893a & 1) == 0) {
    func_0x00876ab4(0x4fd5);
    bRam0000000001ad893a = 1;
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
                           _Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13_TypeInfo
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



// 00b31430  Scoutible.Engine.Serialization.SimpleJSON.JSONArray.<get_Children>d__13$$System.Collections.IEnumerable.GetEnumerator
//   System_Collections_IEnumerator_o* Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13__System_Collections_IEnumerable_GetEnumerator (Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13__System_Collections_IEnumerable_GetEnumerator
               (long this,long method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long extraout_x1;
  
  if ((bRam0000000001ad893a & 1) == 0) {
    func_0x00876ab4(0x4fd5);
    bRam0000000001ad893a = 1;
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
                           _Scoutible_Engine_Serialization_SimpleJSON_JSONArray__get_Children_d__13_TypeInfo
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



