// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator

// 009e5930  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$.ctor
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator___ctor (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* aNode, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator___ctor
               (long this,long aNode,long method)

{
  System_Object___ctor(this,0);
  *(long *)(this + 0x18) /*m_Node*/ = aNode;
  *(undefined8 *)(this + 0x20) /*m_Key*/ = 0;
  return;
}



// 009e595c  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$.ctor
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator___ctor (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* aNode, System_String_o* aKey, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator___ctor
               (long this,long aNode,long aKey,long method)

{
  System_Object___ctor(this,0);
  *(long *)(this + 0x18) /*m_Node*/ = aNode;
  *(long *)(this + 0x20) /*m_Key*/ = aKey;
  return;
}



// 009e5994  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$Set
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__Set (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* aVal, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__Set
               (long this,long aVal,long method)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x18) /*m_Node*/;
  if (*(long *)(this + 0x20) /*m_Key*/ == 0) {
    if (plVar1 == (long *)0x0) goto LAB_009e59f0;
    (**(code **)(*plVar1 + 0x1f0))(plVar1,aVal,*(undefined8 *)(*plVar1 + 0x1f8));
  }
  else {
    if (plVar1 == (long *)0x0) {
LAB_009e59f0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x170))
              (plVar1,*(long *)(this + 0x20) /*m_Key*/,aVal,*(undefined8 *)(*plVar1 + 0x178));
  }
  *(undefined8 *)(this + 0x18) /*m_Node*/ = 0;
  return;
}



// 009e59f4  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$get_Item
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, int32_t aIndex, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_Item
               (long this,int aIndex,long method)

{
  long lVar1;
  
  if ((bRam0000000001ad7abe & 1) == 0) {
    func_0x00876ab4(0x2996,aIndex);
    bRam0000000001ad7abe = 1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_TypeInfo);
  System_Object___ctor(lVar1,0);
  *(long *)(lVar1 + 0x18) = this;
  *(undefined8 *)(lVar1 + 0x20) = 0;
  return lVar1;
}



// 009e5a58  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$set_Item
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__set_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, int32_t aIndex, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__set_Item
               (long this,int aIndex,long value,long method)

{
  long *plVar1;
  long *__this_00;
  
  if ((bRam0000000001ad7abf & 1) == 0) {
    func_0x00876ab4(0x299b,aIndex);
    bRam0000000001ad7abf = 1;
  }
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)__this_00,0);
  if (__this_00 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*__this_00 + 0x1f0))(__this_00,value,*(undefined8 *)(*__this_00 + 0x1f8));
  plVar1 = *(long **)(this + 0x18) /*m_Node*/;
  if (*(long *)(this + 0x20) /*m_Key*/ == 0) {
    if (plVar1 == (long *)0x0) goto LAB_009e59f0;
    (**(code **)(*plVar1 + 0x1f0))(plVar1,__this_00,*(undefined8 *)(*plVar1 + 0x1f8));
  }
  else {
    if (plVar1 == (long *)0x0) {
LAB_009e59f0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x170))
              (plVar1,*(long *)(this + 0x20) /*m_Key*/,__this_00,*(undefined8 *)(*plVar1 + 0x178));
  }
  *(undefined8 *)(this + 0x18) /*m_Node*/ = 0;
  return;
}



// 009e5ae4  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$get_Item
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, System_String_o* aKey, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_Item
               (long this,long aKey,long method)

{
  long lVar1;
  
  if ((bRam0000000001ad7ac0 & 1) == 0) {
    func_0x00876ab4(0x2995);
    bRam0000000001ad7ac0 = 1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_TypeInfo);
  System_Object___ctor(lVar1,0);
  *(long *)(lVar1 + 0x18) = this;
  *(long *)(lVar1 + 0x20) = aKey;
  return lVar1;
}



// 009e5b54  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$set_Item
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__set_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, System_String_o* aKey, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__set_Item
               (long this,long aKey,long value,long method)

{
  long *plVar1;
  long *__this_00;
  
  if ((bRam0000000001ad7ac1 & 1) == 0) {
    func_0x00876ab4(0x299c);
    bRam0000000001ad7ac1 = 1;
  }
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
  if (__this_00 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*__this_00 + 0x170))(__this_00,aKey,value,*(undefined8 *)(*__this_00 + 0x178));
  plVar1 = *(long **)(this + 0x18) /*m_Node*/;
  if (*(long *)(this + 0x20) /*m_Key*/ == 0) {
    if (plVar1 == (long *)0x0) goto LAB_009e59f0;
    (**(code **)(*plVar1 + 0x1f0))(plVar1,__this_00,*(undefined8 *)(*plVar1 + 0x1f8));
  }
  else {
    if (plVar1 == (long *)0x0) {
LAB_009e59f0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x170))
              (plVar1,*(long *)(this + 0x20) /*m_Key*/,__this_00,*(undefined8 *)(*plVar1 + 0x178));
  }
  *(undefined8 *)(this + 0x18) /*m_Node*/ = 0;
  return;
}



// 009e5be8  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$Add
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__Add (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* aItem, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__Add
               (long this,long aItem,long method)

{
  long *plVar1;
  long *__this_00;
  
  if ((bRam0000000001ad7ac2 & 1) == 0) {
    func_0x00876ab4(0x298a);
    bRam0000000001ad7ac2 = 1;
  }
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)__this_00,0);
  if (__this_00 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*__this_00 + 0x1f0))(__this_00,aItem,*(undefined8 *)(*__this_00 + 0x1f8));
  plVar1 = *(long **)(this + 0x18) /*m_Node*/;
  if (*(long *)(this + 0x20) /*m_Key*/ == 0) {
    if (plVar1 == (long *)0x0) goto LAB_009e59f0;
    (**(code **)(*plVar1 + 0x1f0))(plVar1,__this_00,*(undefined8 *)(*plVar1 + 0x1f8));
  }
  else {
    if (plVar1 == (long *)0x0) {
LAB_009e59f0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x170))
              (plVar1,*(long *)(this + 0x20) /*m_Key*/,__this_00,*(undefined8 *)(*plVar1 + 0x178));
  }
  *(undefined8 *)(this + 0x18) /*m_Node*/ = 0;
  return;
}



// 009e5c74  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$Add
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__Add (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, System_String_o* aKey, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* aItem, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__Add
               (long this,long aKey,long aItem,long method)

{
  long *plVar1;
  long *__this_00;
  
  if ((bRam0000000001ad7ac3 & 1) == 0) {
    func_0x00876ab4(0x298b);
    bRam0000000001ad7ac3 = 1;
  }
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo)
  ;
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
  if (__this_00 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*__this_00 + 0x170))(__this_00,aKey,aItem,*(undefined8 *)(*__this_00 + 0x178));
  plVar1 = *(long **)(this + 0x18) /*m_Node*/;
  if (*(long *)(this + 0x20) /*m_Key*/ == 0) {
    if (plVar1 == (long *)0x0) goto LAB_009e59f0;
    (**(code **)(*plVar1 + 0x1f0))(plVar1,__this_00,*(undefined8 *)(*plVar1 + 0x1f8));
  }
  else {
    if (plVar1 == (long *)0x0) {
LAB_009e59f0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x170))
              (plVar1,*(long *)(this + 0x20) /*m_Key*/,__this_00,*(undefined8 *)(*plVar1 + 0x178));
  }
  *(undefined8 *)(this + 0x18) /*m_Node*/ = 0;
  return;
}



// 009e5d08  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$op_Equality
//   bool Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__op_Equality (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* a, Il2CppObject* b, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__op_Equality
               (long a,long b,long method)

{
  return b == 0 || a == b;
}



// 009e5d20  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$op_Inequality
//   bool Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__op_Inequality (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* a, Il2CppObject* b, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__op_Inequality
               (long a,long b,long method)

{
  return a != b && b != 0;
}



// 009e5d38  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$Equals
//   bool Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__Equals (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, Il2CppObject* obj, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__Equals
               (long this,long obj,long method)

{
  return obj == 0 || this == obj;
}



// 009e5d50  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$GetHashCode
//   int32_t Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__GetHashCode (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__GetHashCode(long this,long method)

{
  return ((uint)((ulong)this >> 3) & 0x1fffffff) * -0x61c8864f;
}



// 009e5d60  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$ToString
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__ToString (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__ToString(long this,long method)

{
  if ((bRam0000000001ad7ac4 & 1) == 0) {
    func_0x00876ab4(0x298e);
    bRam0000000001ad7ac4 = 1;
  }
  return _STR_;
}



// 009e5da8  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$ToString
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__ToString (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, System_String_o* aPrefix, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__ToString
               (long this,long aPrefix,long method)

{
  if ((bRam0000000001ad7ac5 & 1) == 0) {
    func_0x00876ab4(0x298d);
    bRam0000000001ad7ac5 = 1;
  }
  return _STR_;
}



// 009e5df0  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$ToJSON
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__ToJSON (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, int32_t prefix, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__ToJSON
               (long this,int prefix,long method)

{
  if ((bRam0000000001ad7ac6 & 1) == 0) {
    func_0x00876ab4(0x298c,prefix);
    bRam0000000001ad7ac6 = 1;
  }
  return _STR_;
}



// 009e5e38  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$get_AsInt
//   int32_t Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_AsInt (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_AsInt(long this,long method)

{
  long *aVal;
  long extraout_x1;
  long method_00;
  
  if ((bRam0000000001ad7ac7 & 1) == 0) {
    func_0x00876ab4(0x2993);
    bRam0000000001ad7ac7 = 1;
    method = extraout_x1;
  }
  aVal = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo,method
                                );
  System_Object___ctor(aVal,0);
  method_00 = *(long *)(*aVal + 0x298);
  (**(code **)(*aVal + 0x290))(aVal,0);
  Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__Set(this,(long)aVal,method_00);
  return 0;
}



// 009e5ebc  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$set_AsInt
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__set_AsInt (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, int32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__set_AsInt
               (long this,int value,long method)

{
  long *plVar1;
  long *plVar2;
  
  if ((bRam0000000001ad7ac8 & 1) == 0) {
    func_0x00876ab4(0x299a);
    bRam0000000001ad7ac8 = 1;
  }
  plVar2 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo);
  System_Object___ctor(plVar2,0);
  (**(code **)(*plVar2 + 0x290))(plVar2,value,*(undefined8 *)(*plVar2 + 0x298));
  plVar1 = *(long **)(this + 0x18) /*m_Node*/;
  if (*(long *)(this + 0x20) /*m_Key*/ == 0) {
    if (plVar1 == (long *)0x0) goto LAB_009e59f0;
    (**(code **)(*plVar1 + 0x1f0))(plVar1,plVar2,*(undefined8 *)(*plVar1 + 0x1f8));
  }
  else {
    if (plVar1 == (long *)0x0) {
LAB_009e59f0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x170))
              (plVar1,*(long *)(this + 0x20) /*m_Key*/,plVar2,*(undefined8 *)(*plVar1 + 0x178));
  }
  *(undefined8 *)(this + 0x18) /*m_Node*/ = 0;
  return;
}



// 009e5f44  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$get_AsFloat
//   float Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_AsFloat (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_AsFloat
                (long this,long method)

{
  long *aVal;
  long extraout_x1;
  long in_x2;
  
  if ((bRam0000000001ad7ac9 & 1) == 0) {
    func_0x00876ab4(0x2992);
    bRam0000000001ad7ac9 = 1;
    method = extraout_x1;
  }
  aVal = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo,method
                                );
  System_Object___ctor(aVal,0);
  (**(code **)(*aVal + 0x2b0))(0,aVal,*(undefined8 *)(*aVal + 0x2b8));
  Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__Set(this,(long)aVal,in_x2);
  return 0.0;
}



// 009e5fc8  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$set_AsFloat
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__set_AsFloat (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, float value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__set_AsFloat
               (long this,float value,long method)

{
  long *plVar1;
  long *plVar2;
  long extraout_x1;
  undefined4 in_register_00005004;
  
  if ((bRam0000000001ad7aca & 1) == 0) {
    func_0x00876ab4(0x2999);
    bRam0000000001ad7aca = 1;
    method = extraout_x1;
  }
  plVar2 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo,
                                   method);
  System_Object___ctor(plVar2,0);
  (**(code **)(*plVar2 + 0x2b0))
            (CONCAT44(in_register_00005004,value),plVar2,*(undefined8 *)(*plVar2 + 0x2b8));
  plVar1 = *(long **)(this + 0x18) /*m_Node*/;
  if (*(long *)(this + 0x20) /*m_Key*/ == 0) {
    if (plVar1 == (long *)0x0) goto LAB_009e59f0;
    (**(code **)(*plVar1 + 0x1f0))(plVar1,plVar2,*(undefined8 *)(*plVar1 + 0x1f8));
  }
  else {
    if (plVar1 == (long *)0x0) {
LAB_009e59f0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x170))
              (plVar1,*(long *)(this + 0x20) /*m_Key*/,plVar2,*(undefined8 *)(*plVar1 + 0x178));
  }
  *(undefined8 *)(this + 0x18) /*m_Node*/ = 0;
  return;
}



// 009e6050  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$get_AsDouble
//   double Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_AsDouble (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_AsDouble
                 (long this,long method)

{
  long *aVal;
  long extraout_x1;
  long in_x2;
  
  if ((bRam0000000001ad7acb & 1) == 0) {
    func_0x00876ab4(0x2991);
    bRam0000000001ad7acb = 1;
    method = extraout_x1;
  }
  aVal = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo,method
                                );
  System_Object___ctor(aVal,0);
  (**(code **)(*aVal + 0x2d0))(0,aVal,*(undefined8 *)(*aVal + 0x2d8));
  Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__Set(this,(long)aVal,in_x2);
  return 0.0;
}



// 009e60d4  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$set_AsDouble
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__set_AsDouble (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, double value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__set_AsDouble
               (long this,double value,long method)

{
  long *plVar1;
  long *plVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad7acc & 1) == 0) {
    func_0x00876ab4(0x2998);
    bRam0000000001ad7acc = 1;
    method = extraout_x1;
  }
  plVar2 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo,
                                   method);
  System_Object___ctor(plVar2,0);
  (**(code **)(*plVar2 + 0x2d0))(value,plVar2,*(undefined8 *)(*plVar2 + 0x2d8));
  plVar1 = *(long **)(this + 0x18) /*m_Node*/;
  if (*(long *)(this + 0x20) /*m_Key*/ == 0) {
    if (plVar1 == (long *)0x0) goto LAB_009e59f0;
    (**(code **)(*plVar1 + 0x1f0))(plVar1,plVar2,*(undefined8 *)(*plVar1 + 0x1f8));
  }
  else {
    if (plVar1 == (long *)0x0) {
LAB_009e59f0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x170))
              (plVar1,*(long *)(this + 0x20) /*m_Key*/,plVar2,*(undefined8 *)(*plVar1 + 0x178));
  }
  *(undefined8 *)(this + 0x18) /*m_Node*/ = 0;
  return;
}



// 009e615c  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$get_AsBool
//   bool Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_AsBool (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_AsBool(long this,long method)

{
  long *aVal;
  long extraout_x1;
  long method_00;
  
  if ((bRam0000000001ad7acd & 1) == 0) {
    func_0x00876ab4(0x2990);
    bRam0000000001ad7acd = 1;
    method = extraout_x1;
  }
  aVal = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo,method
                                );
  System_Object___ctor(aVal,0);
  method_00 = *(long *)(*aVal + 0x2f8);
  (**(code **)(*aVal + 0x2f0))(aVal,0);
  Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__Set(this,(long)aVal,method_00);
  return false;
}



// 009e61e0  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$set_AsBool
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__set_AsBool (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__set_AsBool
               (long this,bool value,long method)

{
  long *plVar1;
  long *plVar2;
  
  if ((bRam0000000001ad7ace & 1) == 0) {
    func_0x00876ab4(0x2997);
    bRam0000000001ad7ace = 1;
  }
  plVar2 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo);
  System_Object___ctor(plVar2,0);
  (**(code **)(*plVar2 + 0x2f0))(plVar2,value,*(undefined8 *)(*plVar2 + 0x2f8));
  plVar1 = *(long **)(this + 0x18) /*m_Node*/;
  if (*(long *)(this + 0x20) /*m_Key*/ == 0) {
    if (plVar1 == (long *)0x0) goto LAB_009e59f0;
    (**(code **)(*plVar1 + 0x1f0))(plVar1,plVar2,*(undefined8 *)(*plVar1 + 0x1f8));
  }
  else {
    if (plVar1 == (long *)0x0) {
LAB_009e59f0:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar1 + 0x170))
              (plVar1,*(long *)(this + 0x20) /*m_Key*/,plVar2,*(undefined8 *)(*plVar1 + 0x178));
  }
  *(undefined8 *)(this + 0x18) /*m_Node*/ = 0;
  return;
}



// 009e6268  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$get_AsArray
//   Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_AsArray (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_AsArray(long this,long method)

{
  long __this_00;
  long extraout_x1;
  long in_x2;
  
  if ((bRam0000000001ad7acf & 1) == 0) {
    func_0x00876ab4(0x298f);
    bRam0000000001ad7acf = 1;
    method = extraout_x1;
  }
  __this_00 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo,method);
  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor(__this_00,0);
  Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__Set(this,__this_00,in_x2);
  return __this_00;
}



// 009e62d4  Scoutible.Engine.Serialization.SimpleJSON.JSONLazyCreator$$get_AsObject
//   Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_AsObject (Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__get_AsObject
               (long this,long method)

{
  long __this_00;
  long extraout_x1;
  long in_x2;
  
  if ((bRam0000000001ad7ad0 & 1) == 0) {
    func_0x00876ab4(0x2994);
    bRam0000000001ad7ad0 = 1;
    method = extraout_x1;
  }
  __this_00 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo,method);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(__this_00,0);
  Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator__Set(this,__this_00,in_x2);
  return __this_00;
}



