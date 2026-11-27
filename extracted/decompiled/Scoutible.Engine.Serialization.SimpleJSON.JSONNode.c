// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Serialization.SimpleJSON.JSONNode

// 009e4b18  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$op_Equality
//   bool Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* a, Il2CppObject* b, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality(long a,long b,long method)

{
  if ((bRam0000000001ad7ae2 & 1) == 0) {
    func_0x00876ab4(0x29ba);
    bRam0000000001ad7ae2 = 1;
  }
  if ((b == 0) && (a != 0)) {
    if ((*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_TypeInfo + 0x128) <=
         *(byte *)(*(long *)a + 0x128)) &&
       (*(long *)(*(long *)(*(long *)a + 200) +
                  (ulong)*(byte *)(
                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_TypeInfo
                                  + 0x128) * 8 + -8) ==
        _Scoutible_Engine_Serialization_SimpleJSON_JSONLazyCreator_TypeInfo)) {
      return true;
    }
  }
  return a == b;
}



// 009e51c4  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$.ctor
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode___ctor (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode___ctor(long this,long method)

{
  return;
}



// 009e532c  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$Escape
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Escape (System_String_o* aText, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Escape(long aText,long method)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  ushort auStack_64 [2];
  
  if ((bRam0000000001ad7ae3 & 1) == 0) {
    func_0x00876ab4(0x29a0);
    bRam0000000001ad7ae3 = 1;
  }
  auStack_64[0] = 0;
  lVar2 = _STR_;
  if ((aText != 0) && (0 < *(int *)(aText + 0x10))) {
    iVar3 = 0;
    do {
      auStack_64[0] = System_String__get_Chars(aText,iVar3,0);
      switch(auStack_64[0]) {
      case 8:
        uVar1 = _STR__b;
        break;
      case 9:
        uVar1 = _STR__t;
        break;
      case 10:
        uVar1 = _STR__n;
        break;
      case 0xb:
LAB_009e5420:
        uVar1 = func_0x00e359fc(auStack_64,0);
        break;
      case 0xc:
        uVar1 = _STR__f;
        break;
      case 0xd:
        uVar1 = _STR__r;
        break;
      default:
        if (auStack_64[0] == 0x22) {
          uVar1 = _STR___;
        }
        else {
          if (auStack_64[0] != 0x5c) goto LAB_009e5420;
          uVar1 = _STR___;
        }
      }
      lVar2 = System_String__Concat(lVar2,uVar1,0);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(aText + 0x10));
  }
  return lVar2;
}



// 009e5d58  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$GetHashCode
//   int32_t Scoutible_Engine_Serialization_SimpleJSON_JSONNode__GetHashCode (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Serialization_SimpleJSON_JSONNode__GetHashCode(long this,long method)

{
  return ((uint)((ulong)this >> 3) & 0x1fffffff) * -0x61c8864f;
}



// 009e6340  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$Add
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Add (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, System_String_o* aKey, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* aItem, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Add
               (long this,long aKey,long aItem,long method)

{
  return;
}



// 009e6344  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$get_Item
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, int32_t aIndex, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Item
               (long this,int aIndex,long method)

{
  return 0;
}



// 009e634c  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$set_Item
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, int32_t aIndex, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_Item
               (long this,int aIndex,long value,long method)

{
  return;
}



// 009e6350  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$get_Item
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, System_String_o* aKey, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Item(long this,long aKey,long method)

{
  return 0;
}



// 009e6358  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$set_Item
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_Item (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, System_String_o* aKey, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_Item
               (long this,long aKey,long value,long method)

{
  return;
}



// 009e635c  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$get_Value
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Value (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Value(long this,long method)

{
  if ((bRam0000000001ad7ad1 & 1) == 0) {
    func_0x00876ab4(0x29b9);
    bRam0000000001ad7ad1 = 1;
  }
  return _STR_;
}



// 009e63a4  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$set_Value
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_Value (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, System_String_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_Value
               (long this,long value,long method)

{
  return;
}



// 009e63a8  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$get_Count
//   int32_t Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Count (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Count(long this,long method)

{
  return 0;
}



// 009e63b0  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$Add
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Add (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* aItem, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Add(long this,long aItem,long method)

{
  if ((bRam0000000001ad7ad2 & 1) == 0) {
    func_0x00876ab4(0x299e);
    bRam0000000001ad7ad2 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x009e6414. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x170))
            (this,_STR_,aItem,*(undefined8 *)(*(long *)this + 0x178));
  return;
}



// 009e6418  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$Remove
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Remove (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, System_String_o* aKey, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Remove(long this,long aKey,long method)

{
  return 0;
}



// 009e6420  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$Remove
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Remove (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, int32_t aIndex, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Remove(long this,int aIndex,long method)

{
  return 0;
}



// 009e6428  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$Remove
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Remove (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* aNode, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Remove(long this,long aNode,long method)

{
  return aNode;
}



// 009e6430  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$get_Children
//   System_Collections_Generic_IEnumerable_JSONNode__o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Children (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Children(long this,long method)

{
  undefined4 uVar1;
  long lVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad7ad3 & 1) == 0) {
    func_0x00876ab4(0x29b7);
    bRam0000000001ad7ad3 = 1;
    method = extraout_x1;
  }
  lVar2 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Children_d__17_TypeInfo
                          ,method);
  System_Object___ctor(lVar2,0);
  *(undefined4 *)(lVar2 + 0x10) = 0xfffffffe;
  uVar1 = System_Environment__get_CurrentManagedThreadId(0);
  *(undefined4 *)(lVar2 + 0x20) = uVar1;
  return lVar2;
}



// 009e64d8  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$get_DeepChildren
//   System_Collections_Generic_IEnumerable_JSONNode__o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren(long this,long method)

{
  undefined4 uVar1;
  long lVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad7ad4 & 1) == 0) {
    func_0x00876ab4(0x29b8);
    bRam0000000001ad7ad4 = 1;
    method = extraout_x1;
  }
  lVar2 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19_TypeInfo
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



// 009e6590  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$ToString
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__ToString (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__ToString(long this,long method)

{
  if ((bRam0000000001ad7ad5 & 1) == 0) {
    func_0x00876ab4(0x29b0);
    bRam0000000001ad7ad5 = 1;
  }
  return _STR_JSONNode;
}



// 009e65d8  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$ToString
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__ToString (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, System_String_o* aPrefix, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__ToString
               (long this,long aPrefix,long method)

{
  if ((bRam0000000001ad7ad6 & 1) == 0) {
    func_0x00876ab4(0x29af);
    bRam0000000001ad7ad6 = 1;
  }
  return _STR_JSONNode;
}



// 009e6620  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$get_Tag
//   int32_t Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Tag (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Tag(long this,long method)

{
  return *(int *)(this + 0x10) /*<Tag>k__BackingField*/;
}



// 009e6628  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$set_Tag
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_Tag (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, int32_t value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_Tag(long this,int value,long method)

{
  *(int *)(this + 0x10) /*<Tag>k__BackingField*/ = value;
  return;
}



// 009e6630  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$get_AsInt
//   int32_t Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_AsInt (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_AsInt(long this,long method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  int iStack_24;
  
  if ((bRam0000000001ad7ad7 & 1) == 0) {
    func_0x00876ab4(0x29b5);
    bRam0000000001ad7ad7 = 1;
  }
  iStack_24 = 0;
  uVar1 = (**(code **)(*(long *)this + 0x1c0))(this,*(undefined8 *)(*(long *)this + 0x1c8));
  if (((*(byte *)(_System_Globalization_CultureInfo_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Globalization_CultureInfo_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_System_Globalization_CultureInfo_TypeInfo);
  }
  uVar2 = System_Globalization_CultureInfo__get_InvariantCulture(0);
  uVar3 = System_Int32__TryParse(uVar1,7,uVar2,&iStack_24,0);
  if ((uVar3 & 1) == 0) {
    iStack_24 = 0;
  }
  return iStack_24;
}



// 009e66e0  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$set_AsInt
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_AsInt (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, int32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_AsInt
               (long this,int value,long method)

{
  undefined8 uVar1;
  int iStack_24;
  
  iStack_24 = value;
  if ((bRam0000000001ad7ad8 & 1) == 0) {
    func_0x00876ab4(0x29bf);
    bRam0000000001ad7ad8 = 1;
  }
  if (((*(byte *)(_System_Globalization_CultureInfo_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Globalization_CultureInfo_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = System_Globalization_CultureInfo__get_InvariantCulture(0);
  uVar1 = func_0x00cf1c34(&iStack_24,uVar1,0);
  (**(code **)(*(long *)this + 0x1d0))(this,uVar1,*(undefined8 *)(*(long *)this + 0x1d8));
  (**(code **)(*(long *)this + 0x270))(this,4,*(undefined8 *)(*(long *)this + 0x278));
  return;
}



// 009e6790  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$get_AsFloat
//   float Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_AsFloat (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_AsFloat(long this,long method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  float fStack_24;
  
  if ((bRam0000000001ad7ad9 & 1) == 0) {
    func_0x00876ab4(0x29b4);
    bRam0000000001ad7ad9 = 1;
  }
  fStack_24 = 0.0;
  uVar1 = (**(code **)(*(long *)this + 0x1c0))(this,*(undefined8 *)(*(long *)this + 0x1c8));
  if (((*(byte *)(_System_Globalization_CultureInfo_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Globalization_CultureInfo_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_System_Globalization_CultureInfo_TypeInfo);
  }
  uVar2 = System_Globalization_CultureInfo__get_InvariantCulture(0);
  uVar3 = System_Single__TryParse(uVar1,0xa7,uVar2,&fStack_24,0);
  if ((uVar3 & 1) == 0) {
    fStack_24 = 0.0;
  }
  return fStack_24;
}



// 009e6844  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$set_AsFloat
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_AsFloat (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, float value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_AsFloat
               (long this,float value,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  float fStack_24;
  
  fStack_24 = value;
  if ((bRam0000000001ad7ada & 1) == 0) {
    func_0x00876ab4(0x29be);
    bRam0000000001ad7ada = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_System_Globalization_CultureInfo_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Globalization_CultureInfo_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_System_Globalization_CultureInfo_TypeInfo,method);
  }
  uVar1 = System_Globalization_CultureInfo__get_InvariantCulture(0);
  uVar1 = func_0x00e414fc(&fStack_24,uVar1,0);
  (**(code **)(*(long *)this + 0x1d0))(this,uVar1,*(undefined8 *)(*(long *)this + 0x1d8));
  (**(code **)(*(long *)this + 0x270))(this,7,*(undefined8 *)(*(long *)this + 0x278));
  return;
}



// 009e68f4  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$get_AsDouble
//   double Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_AsDouble (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_AsDouble(long this,long method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  double dStack_28;
  
  if ((bRam0000000001ad7adb & 1) == 0) {
    func_0x00876ab4(0x29b3);
    bRam0000000001ad7adb = 1;
  }
  dStack_28 = 0.0;
  uVar1 = (**(code **)(*(long *)this + 0x1c0))(this,*(undefined8 *)(*(long *)this + 0x1c8));
  if (((*(byte *)(_System_Globalization_CultureInfo_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Globalization_CultureInfo_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_System_Globalization_CultureInfo_TypeInfo);
  }
  uVar2 = System_Globalization_CultureInfo__get_InvariantCulture(0);
  if (((*(byte *)(_double_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_double_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_double_TypeInfo);
  }
  uVar3 = System_Double__TryParse(uVar1,0xa7,uVar2,&dStack_28,0);
  if ((uVar3 & 1) == 0) {
    dStack_28 = 0.0;
  }
  return dStack_28;
}



// 009e69d0  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$set_AsDouble
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_AsDouble (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, double value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_AsDouble
               (long this,double value,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  double dStack_28;
  
  dStack_28 = value;
  if ((bRam0000000001ad7adc & 1) == 0) {
    func_0x00876ab4(0x29bd);
    bRam0000000001ad7adc = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_System_Globalization_CultureInfo_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Globalization_CultureInfo_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_System_Globalization_CultureInfo_TypeInfo,method);
  }
  uVar1 = System_Globalization_CultureInfo__get_InvariantCulture(0);
  uVar1 = func_0x00c4079c(&dStack_28,uVar1,0);
  (**(code **)(*(long *)this + 0x1d0))(this,uVar1,*(undefined8 *)(*(long *)this + 0x1d8));
  (**(code **)(*(long *)this + 0x270))(this,5,*(undefined8 *)(*(long *)this + 0x278));
  return;
}



// 009e6a80  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$get_AsBool
//   bool Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_AsBool (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_AsBool(long this,long method)

{
  byte bVar1;
  undefined8 uVar2;
  ulong uVar3;
  char acStack_24 [4];
  
  if ((bRam0000000001ad7add & 1) == 0) {
    func_0x00876ab4(0x29b2);
    bRam0000000001ad7add = 1;
  }
  acStack_24[0] = '\0';
  uVar2 = (**(code **)(*(long *)this + 0x1c0))(this,*(undefined8 *)(*(long *)this + 0x1c8));
  if (((*(byte *)(_bool_TypeInfo + 0x12f) >> 1 & 1) != 0) && (*(int *)(_bool_TypeInfo + 0xe0) == 0))
  {
    func_0x00876b60(_bool_TypeInfo);
  }
  uVar3 = System_Boolean__TryParse(uVar2,acStack_24,0);
  if ((uVar3 & 1) == 0) {
    uVar2 = (**(code **)(*(long *)this + 0x1c0))(this,*(undefined8 *)(*(long *)this + 0x1c8));
    bVar1 = System_String__IsNullOrEmpty(uVar2,0);
    bVar1 = bVar1 ^ 1;
  }
  else {
    bVar1 = acStack_24[0] != '\0';
  }
  return (bool)(bVar1 & 1);
}



// 009e6b48  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$set_AsBool
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_AsBool (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__set_AsBool
               (long this,bool value,long method)

{
  undefined8 *puVar1;
  
  if ((bRam0000000001ad7ade & 1) == 0) {
    func_0x00876ab4(0x29bc);
    bRam0000000001ad7ade = 1;
  }
  if (this == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  puVar1 = (undefined8 *)&STR_true;
  if (!value) {
    puVar1 = (undefined8 *)&STR_false;
  }
  (**(code **)(*(long *)this + 0x1d0))(this,*puVar1,*(undefined8 *)(*(long *)this + 0x1d8));
                    /* WARNING: Could not recover jumptable at 0x009e6bd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x270))(this,6,*(undefined8 *)(*(long *)this + 0x278));
  return;
}



// 009e6bdc  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$get_AsArray
//   Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_AsArray (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_AsArray(long this,long method)

{
  if ((bRam0000000001ad7adf & 1) == 0) {
    func_0x00876ab4(0x29b1);
    bRam0000000001ad7adf = 1;
  }
  if (this != 0) {
    if (*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo + 0x128) <=
        *(byte *)(*(long *)this + 0x128)) {
      if (*(long *)(*(long *)(*(long *)this + 200) +
                    (ulong)*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo +
                                    0x128) * 8 + -8) !=
          _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo) {
        this = 0;
      }
      return this;
    }
  }
  return 0;
}



// 009e6c5c  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$get_AsObject
//   Scoutible_Engine_Serialization_SimpleJSON_JSONClass_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_AsObject (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_AsObject(long this,long method)

{
  if ((bRam0000000001ad7ae0 & 1) == 0) {
    func_0x00876ab4(0x29b6);
    bRam0000000001ad7ae0 = 1;
  }
  if (this != 0) {
    if (*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo + 0x128) <=
        *(byte *)(*(long *)this + 0x128)) {
      if (*(long *)(*(long *)(*(long *)this + 200) +
                    (ulong)*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo +
                                    0x128) * 8 + -8) !=
          _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo) {
        this = 0;
      }
      return this;
    }
  }
  return 0;
}



// 009e6cdc  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$op_Implicit
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit (System_String_o* s, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(long s,long method)

{
  long *plVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7ae1 & 1) == 0) {
    func_0x00876ab4(0x29bb);
    bRam0000000001ad7ae1 = 1;
    method = extraout_x1;
  }
  plVar1 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo,
                                   method);
  System_Object___ctor(plVar1,0);
  plVar1[3] = s;
  (**(code **)(*plVar1 + 0x270))(plVar1,3,*(undefined8 *)(*plVar1 + 0x278));
  return (long)plVar1;
}



// 009e6d58  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$op_Implicit
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* d, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(long d,long method)

{
  bool bVar1;
  long lVar2;
  long in_x2;
  
  bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality(d,0,in_x2);
  if (bVar1) {
    return 0;
  }
  if (d == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x009e6d9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)(*(long *)d + 0x1c0))(d,*(undefined8 *)(*(long *)d + 0x1c8));
  return lVar2;
}



// 009e6da4  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$op_Inequality
//   bool Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Inequality (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* a, Il2CppObject* b, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Inequality(long a,long b,long method)

{
  bool bVar1;
  
  bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality(a,b,method);
  return (bool)(~bVar1 & 1);
}



// 009e6dc0  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$Equals
//   bool Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Equals (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, Il2CppObject* obj, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Equals(long this,long obj,long method)

{
  return this == obj;
}



// 009e6dcc  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$Numberize
//   Scoutible_Engine_Serialization_SimpleJSON_JSONData_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Numberize (System_String_o* token, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Numberize(long token,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long *plVar3;
  long extraout_x1;
  code *pcVar4;
  uint uVar5;
  undefined8 uStack_38;
  uint uStack_28;
  byte abStack_24 [4];
  
  if ((bRam0000000001ad7ae4 & 1) == 0) {
    func_0x00876ab4(0x29a7);
    bRam0000000001ad7ae4 = 1;
    method = extraout_x1;
  }
  abStack_24[0] = 0;
  uStack_28 = 0;
  uStack_38 = 0;
  if (((*(byte *)(_System_Globalization_CultureInfo_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Globalization_CultureInfo_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_System_Globalization_CultureInfo_TypeInfo,method);
  }
  uVar1 = System_Globalization_CultureInfo__get_InvariantCulture(0);
  uVar2 = System_Int32__TryParse(token,7,uVar1,&uStack_28,0);
  uVar5 = uStack_28;
  if ((uVar2 & 1) == 0) {
    if (((*(byte *)(_System_Globalization_CultureInfo_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_System_Globalization_CultureInfo_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar1 = System_Globalization_CultureInfo__get_InvariantCulture(0);
    if (((*(byte *)(_double_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_double_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_double_TypeInfo);
    }
    uVar2 = System_Double__TryParse(token,0xa7,uVar1,&uStack_38,0);
    uVar1 = uStack_38;
    if ((uVar2 & 1) != 0) {
      plVar3 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo)
      ;
      System_Object___ctor(plVar3,0);
      (**(code **)(*plVar3 + 0x2d0))(uVar1,plVar3,*(undefined8 *)(*plVar3 + 0x2d8));
      return (long)plVar3;
    }
    if (((*(byte *)(_bool_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_bool_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar2 = System_Boolean__TryParse(token,abStack_24,0);
    if ((uVar2 & 1) == 0) {
      uVar1 = func_0x00876b7c(_System_NotImplementedException_TypeInfo);
      System_NotImplementedException___ctor(uVar1,token,0);
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar1,_Method_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_Numberize__);
    }
    uVar5 = (uint)abStack_24[0];
    plVar3 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo);
    System_Object___ctor(plVar3,0);
    pcVar4 = *(code **)(*plVar3 + 0x2f0);
    uVar1 = *(undefined8 *)(*plVar3 + 0x2f8);
  }
  else {
    plVar3 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo);
    System_Object___ctor(plVar3,0);
    pcVar4 = *(code **)(*plVar3 + 0x290);
    uVar1 = *(undefined8 *)(*plVar3 + 0x298);
  }
  (*pcVar4)(plVar3,uVar5,uVar1);
  return (long)plVar3;
}



// 009e6fe0  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$AddElement
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__AddElement (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* ctx, System_String_o* token, System_String_o* tokenName, bool tokenIsString, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__AddElement
               (long ctx,long token,long tokenName,bool tokenIsString,long method)

{
  bool bVar1;
  long lVar2;
  long extraout_x1;
  long lVar3;
  undefined1 auVar4 [16];
  
  lVar2 = token;
  if ((bRam0000000001ad7ae5 & 1) == 0) {
    func_0x00876ab4(0x299d);
    bRam0000000001ad7ae5 = 1;
    lVar2 = extraout_x1;
  }
  if (tokenIsString) {
    if (ctx == 0) {
      Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(token,lVar2);
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if (*(byte *)(*(long *)ctx + 0x128) <
        *(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo + 0x128)) {
      bVar1 = true;
    }
    else {
      bVar1 = *(long *)(*(long *)(*(long *)ctx + 200) +
                        (ulong)*(byte *)(
                                        _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                        + 0x128) * 8 + -8) !=
              _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo;
    }
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(token,lVar2);
    lVar3 = *(long *)ctx;
    if (bVar1) {
LAB_009e7144:
                    /* WARNING: Could not recover jumptable at 0x009e7164. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar3 + 0x170))(ctx,tokenName,lVar2,*(undefined8 *)(lVar3 + 0x178));
      return;
    }
LAB_009e70dc:
                    /* WARNING: Could not recover jumptable at 0x009e70f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar3 + 0x1f0))(ctx,lVar2,*(undefined8 *)(lVar3 + 0x1f8));
    return;
  }
  if ((token == 0) ||
     (auVar4 = System_String__op_Equality(token,_STR_null,0), lVar2 = auVar4._8_8_,
     (auVar4._0_8_ & 1) != 0)) {
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(_STR_null,lVar2);
    if (ctx != 0) {
                    /* WARNING: Could not recover jumptable at 0x009e70b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)ctx + 0x170))(ctx,tokenName,lVar2,*(undefined8 *)(*(long *)ctx + 0x178))
      ;
      return;
    }
  }
  else {
    lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Numberize(token,lVar2);
    if (ctx != 0) {
      if ((*(byte *)(*(long *)ctx + 0x128) <
           *(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo + 0x128)) ||
         (*(long *)(*(long *)(*(long *)ctx + 200) +
                    (ulong)*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo +
                                    0x128) * 8 + -8) !=
          _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo)) {
        lVar3 = *(long *)ctx;
        goto LAB_009e7144;
      }
      lVar3 = *(long *)ctx;
      goto LAB_009e70dc;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009e7180  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$Parse
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse (System_String_o* aJSON, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(long aJSON,long method)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long extraout_x1;
  long method_00;
  long in_x4;
  undefined8 *puVar8;
  long *ctx;
  int iVar9;
  bool tokenIsString;
  ushort auStack_68 [2];
  ushort auStack_64 [2];
  
  if ((bRam0000000001ad7ae6 & 1) == 0) {
    func_0x00876ab4(0x29a8);
    bRam0000000001ad7ae6 = 1;
    method = extraout_x1;
  }
  auStack_64[0] = 0;
  auStack_68[0] = 0;
  lVar2 = func_0x00876b7c(_System_Collections_Generic_Stack_JSONNode__TypeInfo,method);
  System_Collections_Generic_Stack_IMGUIContainer____ctor
            (lVar2,_Method_System_Collections_Generic_Stack_JSONNode___ctor__);
  if (aJSON == 0) {
LAB_009e7710:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(int *)(aJSON + 0x10) < 1) {
    return 0;
  }
  tokenIsString = false;
  bVar1 = false;
  iVar9 = 0;
  ctx = (long *)0x0;
  lVar5 = _STR_;
  lVar7 = _STR_;
LAB_009e72a8:
  auStack_64[0] = System_String__get_Chars(aJSON,iVar9,0);
  if (auStack_64[0] < 0x2d) {
    if (auStack_64[0] < 0x21) {
      if (auStack_64[0] < 0xd) {
        if (auStack_64[0] == 9) goto LAB_009e7484;
        if (auStack_64[0] != 10) goto LAB_009e7514;
      }
      else if (auStack_64[0] != 0xd) {
        if (auStack_64[0] != 0x20) goto LAB_009e7514;
LAB_009e7484:
        if (bVar1 != false) goto LAB_009e755c;
        bVar1 = false;
      }
    }
    else {
      if (auStack_64[0] == 0x22) {
        bVar1 = (bool)(bVar1 ^ 1);
        tokenIsString = (bool)(tokenIsString | bVar1);
        goto LAB_009e76d8;
      }
      if (auStack_64[0] != 0x2c) goto LAB_009e7514;
      if (bVar1 != false) goto LAB_009e755c;
      uVar3 = System_String__op_Inequality(lVar7,_STR_,0);
      if ((uVar3 & 1) != 0) {
        Scoutible_Engine_Serialization_SimpleJSON_JSONNode__AddElement
                  ((long)ctx,lVar7,lVar5,tokenIsString,in_x4);
      }
      tokenIsString = false;
      lVar5 = _STR_;
LAB_009e768c:
      bVar1 = false;
      lVar7 = lVar5;
    }
LAB_009e76d8:
    iVar9 = iVar9 + 1;
    if (*(int *)(aJSON + 0x10) <= iVar9) {
      if (bVar1 == false) {
        return (long)ctx;
      }
      uVar6 = func_0x00876b7c(_System_Exception_TypeInfo);
      puVar8 = (undefined8 *)&STR_JSON_Parse__Quotation_marks_seems_to_be_messed_up_;
LAB_009e772c:
      System_Exception___ctor(uVar6,*puVar8,0);
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar6,_Method_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_Parse__);
    }
    goto LAB_009e72a8;
  }
  if (auStack_64[0] < 0x5e) {
    if (0x5b < auStack_64[0]) {
      if (auStack_64[0] != 0x5c) {
        if (auStack_64[0] != 0x5d) goto LAB_009e7514;
        goto LAB_009e74a0;
      }
      if (bVar1 == false) {
        bVar1 = false;
      }
      else {
        auStack_68[0] = System_String__get_Chars(aJSON,iVar9 + 1,0);
        if (auStack_68[0] < 0x67) {
          if (auStack_68[0] == 0x62) {
            puVar8 = (undefined8 *)&STR__;
          }
          else {
            if (auStack_68[0] != 0x66) goto LAB_009e7638;
            puVar8 = (undefined8 *)&STR__;
          }
          goto LAB_009e76ac;
        }
        switch(auStack_68[0]) {
        case 0x6e:
          puVar8 = (undefined8 *)&STR__;
          break;
        default:
LAB_009e7638:
          uVar6 = func_0x00e359fc(auStack_68,0);
          goto LAB_009e76b0;
        case 0x72:
          puVar8 = (undefined8 *)&STR__;
          break;
        case 0x74:
          puVar8 = (undefined8 *)&STR__;
          break;
        case 0x75:
          uVar6 = System_String__Substring(aJSON,iVar9 + 2,4,0);
          auStack_64[0] = System_Int32__Parse(uVar6,0x200,0);
          uVar6 = func_0x00e359fc(auStack_64,0);
          lVar7 = System_String__Concat(lVar7,uVar6,0);
          iVar9 = iVar9 + 5;
          bVar1 = true;
          goto LAB_009e76d8;
        }
LAB_009e76ac:
        uVar6 = *puVar8;
LAB_009e76b0:
        lVar7 = System_String__Concat(lVar7,uVar6,0);
        bVar1 = true;
      }
      iVar9 = iVar9 + 1;
      goto LAB_009e76d8;
    }
    if (auStack_64[0] == 0x3a) {
      if (bVar1 == false) {
        tokenIsString = false;
        bVar1 = false;
        lVar5 = lVar7;
        lVar7 = _STR_;
        goto LAB_009e76d8;
      }
      goto LAB_009e755c;
    }
    if (auStack_64[0] != 0x5b) {
LAB_009e7514:
      auStack_64[0] = System_String__get_Chars(aJSON,iVar9,0);
      uVar6 = func_0x00e359fc(auStack_64,0);
      lVar7 = System_String__Concat(lVar7,uVar6,0);
      goto LAB_009e76d8;
    }
    if (!bVar1) {
      lVar7 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo);
      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor(lVar7,0);
      if (lVar2 != 0) goto LAB_009e73c0;
      goto LAB_009e7710;
    }
  }
  else {
    if (auStack_64[0] != 0x7d) {
      if (auStack_64[0] != 0x7b) goto LAB_009e7514;
      if (bVar1 != false) goto LAB_009e755c;
      lVar7 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
      Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(lVar7,0);
      if (lVar2 == 0) goto LAB_009e7710;
LAB_009e73c0:
      method_00 = _Method_System_Collections_Generic_Stack_JSONNode__Push__;
      System_Collections_Generic_Stack_IMGUIContainer___Push(lVar2,lVar7);
      bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality((long)ctx,0,method_00)
      ;
      if (!bVar1) {
        if (lVar5 == 0) goto LAB_009e7710;
        uVar6 = System_String__Trim(lVar5,0);
        if (ctx != (long *)0x0) {
          if ((*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo + 0x128) <=
               *(byte *)(*ctx + 0x128)) &&
             (*(long *)(*(long *)(*ctx + 200) +
                        (ulong)*(byte *)(
                                        _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                        + 0x128) * 8 + -8) ==
              _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo)) {
            uVar6 = System_Collections_Generic_Stack_object___Peek
                              (lVar2,_Method_System_Collections_Generic_Stack_JSONNode__Peek__);
            (**(code **)(*ctx + 0x1f0))(ctx,uVar6,*(undefined8 *)(*ctx + 0x1f8));
            goto LAB_009e767c;
          }
        }
        uVar3 = System_String__op_Inequality(uVar6,_STR_,0);
        if ((uVar3 & 1) != 0) {
          uVar4 = System_Collections_Generic_Stack_object___Peek
                            (lVar2,_Method_System_Collections_Generic_Stack_JSONNode__Peek__);
          if (ctx == (long *)0x0) goto LAB_009e7710;
          (**(code **)(*ctx + 0x170))(ctx,uVar6,uVar4,*(undefined8 *)(*ctx + 0x178));
        }
      }
LAB_009e767c:
      lVar5 = _STR_;
      ctx = (long *)System_Collections_Generic_Stack_object___Peek
                              (lVar2,_Method_System_Collections_Generic_Stack_JSONNode__Peek__);
      goto LAB_009e768c;
    }
LAB_009e74a0:
    if (bVar1 == false) {
      if (lVar2 == 0) goto LAB_009e7710;
      if (*(int *)(lVar2 + 0x18) != 0) {
        System_Collections_Generic_Stack_object___Pop
                  (lVar2,_Method_System_Collections_Generic_Stack_JSONNode__Pop__);
        uVar3 = System_String__op_Inequality(lVar7,_STR_,0);
        if ((uVar3 & 1) != 0) {
          if (lVar5 == 0) goto LAB_009e7710;
          lVar5 = System_String__Trim(lVar5,0);
          Scoutible_Engine_Serialization_SimpleJSON_JSONNode__AddElement
                    ((long)ctx,lVar7,lVar5,tokenIsString,in_x4);
          tokenIsString = false;
        }
        lVar5 = _STR_;
        if (*(int *)(lVar2 + 0x18) < 1) goto LAB_009e768c;
        goto LAB_009e767c;
      }
      uVar6 = func_0x00876b7c(_System_Exception_TypeInfo);
      puVar8 = (undefined8 *)&STR_JSON_Parse__Too_many_closing_brackets;
      goto LAB_009e772c;
    }
  }
LAB_009e755c:
  auStack_64[0] = System_String__get_Chars(aJSON,iVar9,0);
  uVar6 = func_0x00e359fc(auStack_64,0);
  lVar7 = System_String__Concat(lVar7,uVar6,0);
  bVar1 = true;
  goto LAB_009e76d8;
}



// 009e7750  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$Serialize
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Serialize (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, System_IO_BinaryWriter_o* aWriter, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Serialize
               (long this,long aWriter,long method)

{
  return;
}



// 009e7754  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$SaveToStream
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__SaveToStream (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, System_IO_Stream_o* aData, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__SaveToStream
               (long this,long aData,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7ae7 & 1) == 0) {
    func_0x00876ab4(0x29ae);
    bRam0000000001ad7ae7 = 1;
  }
  uVar1 = func_0x00876b7c(_System_IO_BinaryWriter_TypeInfo);
  System_IO_BinaryWriter___ctor(uVar1,aData,0);
                    /* WARNING: Could not recover jumptable at 0x009e77d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 800))(this,uVar1,*(undefined8 *)(*(long *)this + 0x328));
  return;
}



// 009e77d4  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$SaveToCompressedStream
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__SaveToCompressedStream (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, System_IO_Stream_o* aData, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__SaveToCompressedStream
               (long this,long aData,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7ae8 & 1) == 0) {
    func_0x00876ab4(0x29ac);
    bRam0000000001ad7ae8 = 1;
    aData = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Exception_TypeInfo,aData);
  System_Exception___ctor(uVar1,_STR_Can_t_use_compressed_functions__You_need_include_the_SharpZi,0)
  ;
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar1,
               _Method_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_SaveToCompressedStream__);
}



// 009e7840  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$SaveToCompressedFile
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__SaveToCompressedFile (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, System_String_o* aFileName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__SaveToCompressedFile
               (long this,long aFileName,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7ae9 & 1) == 0) {
    func_0x00876ab4(0x29ab);
    bRam0000000001ad7ae9 = 1;
    aFileName = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Exception_TypeInfo,aFileName);
  System_Exception___ctor(uVar1,_STR_Can_t_use_compressed_functions__You_need_include_the_SharpZi,0)
  ;
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar1,
               _Method_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_SaveToCompressedFile__);
}



// 009e78ac  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$SaveToCompressedBase64
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__SaveToCompressedBase64 (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__SaveToCompressedBase64
               (long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7aea & 1) == 0) {
    func_0x00876ab4(0x29aa);
    bRam0000000001ad7aea = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Exception_TypeInfo,method);
  System_Exception___ctor(uVar1,_STR_Can_t_use_compressed_functions__You_need_include_the_SharpZi,0)
  ;
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar1,
               _Method_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_SaveToCompressedBase64__);
}



// 009e7918  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$SaveToFile
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__SaveToFile (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, System_String_o* aFileName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__SaveToFile
               (long this,long aFileName,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7aeb & 1) == 0) {
    func_0x00876ab4(0x29ad);
    bRam0000000001ad7aeb = 1;
    aFileName = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Exception_TypeInfo,aFileName);
  System_Exception___ctor(uVar1,_STR_Can_t_use_File_IO_stuff_in_webplayer,0);
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar1,_Method_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_SaveToFile__);
}



// 009e7984  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$SaveToBase64
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__SaveToBase64 (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x009e7ac8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__SaveToBase64(long this,long method)

{
  long *aData;
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  long extraout_x1;
  long in_x2;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  
  if ((bRam0000000001ad7aec & 1) == 0) {
    func_0x00876ab4(0x29a9);
    bRam0000000001ad7aec = 1;
    method = extraout_x1;
  }
  aData = (long *)func_0x00876b7c(_System_IO_MemoryStream_TypeInfo,method);
  System_IO_MemoryStream___ctor(aData,0);
  Scoutible_Engine_Serialization_SimpleJSON_JSONNode__SaveToStream(this,(long)aData,in_x2);
  if (aData == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*aData + 0x1f0))(aData,0,*(undefined8 *)(*aData + 0x1f8));
  uVar1 = (**(code **)(*aData + 0x350))(aData,*(undefined8 *)(*aData + 0x358));
  if (((*(byte *)(_System_Convert_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Convert_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = System_Convert__ToBase64String(uVar1,0);
  lVar4 = *aData;
  if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
    uVar5 = 0;
    puVar6 = (uint *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(puVar6 + -2) == _System_IDisposable_TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (ulong)*puVar6 * 0x10 + 0x130);
        goto LAB_009e7aa4;
      }
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 4;
    } while (uVar5 < *(ushort *)(lVar4 + 0x126));
  }
  puVar3 = (undefined8 *)func_0x00828490(aData,_System_IDisposable_TypeInfo,0);
LAB_009e7aa4:
  (*(code *)*puVar3)(aData,puVar3[1]);
  return lVar2;
}



// 009e7b08  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$Deserialize
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Deserialize (System_IO_BinaryReader_o* aReader, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Deserialize(long aReader,long method)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long *__this;
  undefined8 uVar4;
  undefined8 uVar5;
  long extraout_x1;
  long extraout_x1_00;
  code *pcVar6;
  int iVar7;
  undefined1 auVar8 [16];
  uint uStack_44;
  
  if ((bRam0000000001ad7aed & 1) == 0) {
    func_0x00876ab4(0x299f);
    bRam0000000001ad7aed = 1;
  }
  if (aReader == 0) {
LAB_009e7e34:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uStack_44 = (**(code **)(*(long *)aReader + 0x1d0))
                        (aReader,*(undefined8 *)(*(long *)aReader + 0x1d8));
  uStack_44 = uStack_44 & 0xff;
  switch(uStack_44) {
  case 1:
    iVar1 = (**(code **)(*(long *)aReader + 0x220))
                      (aReader,*(undefined8 *)(*(long *)aReader + 0x228));
    __this = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo);
    Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)__this,0);
    if (0 < iVar1) {
      iVar7 = 0;
      lVar3 = extraout_x1;
      do {
        lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Deserialize(aReader,lVar3);
        if (__this == (long *)0x0) goto LAB_009e7e34;
        (**(code **)(*__this + 0x1f0))(__this,lVar3,*(undefined8 *)(*__this + 0x1f8));
        iVar7 = iVar7 + 1;
        lVar3 = extraout_x1_00;
      } while (iVar7 < iVar1);
    }
    break;
  case 2:
    iVar1 = (**(code **)(*(long *)aReader + 0x220))
                      (aReader,*(undefined8 *)(*(long *)aReader + 0x228));
    __this = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
    Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this,0);
    if (0 < iVar1) {
      iVar7 = 0;
      do {
        auVar8 = (**(code **)(*(long *)aReader + 0x290))
                           (aReader,*(undefined8 *)(*(long *)aReader + 0x298));
        lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Deserialize
                          (aReader,auVar8._8_8_);
        if (__this == (long *)0x0) goto LAB_009e7e34;
        (**(code **)(*__this + 0x170))(__this,auVar8._0_8_,lVar3,*(undefined8 *)(*__this + 0x178));
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar1);
    }
    break;
  case 3:
    lVar3 = (**(code **)(*(long *)aReader + 0x290))
                      (aReader,*(undefined8 *)(*(long *)aReader + 0x298));
    __this = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo);
    System_Object___ctor(__this,0);
    __this[3] = lVar3;
    uVar2 = 3;
    pcVar6 = *(code **)(*__this + 0x270);
    uVar4 = *(undefined8 *)(*__this + 0x278);
    goto code_r0x009e7dc0;
  case 4:
    uVar2 = (**(code **)(*(long *)aReader + 0x220))
                      (aReader,*(undefined8 *)(*(long *)aReader + 0x228));
    __this = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo);
    System_Object___ctor(__this,0);
    pcVar6 = *(code **)(*__this + 0x290);
    uVar4 = *(undefined8 *)(*__this + 0x298);
    goto code_r0x009e7dc0;
  case 5:
    uVar4 = (**(code **)(*(long *)aReader + 0x270))
                      (aReader,*(undefined8 *)(*(long *)aReader + 0x278));
    __this = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo);
    System_Object___ctor(__this,0);
    (**(code **)(*__this + 0x2d0))(uVar4,__this,*(undefined8 *)(*__this + 0x2d8));
    break;
  case 6:
    uVar2 = (**(code **)(*(long *)aReader + 0x1c0))
                      (aReader,*(undefined8 *)(*(long *)aReader + 0x1c8));
    __this = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo);
    System_Object___ctor(__this,0);
    uVar2 = uVar2 & 1;
    pcVar6 = *(code **)(*__this + 0x2f0);
    uVar4 = *(undefined8 *)(*__this + 0x2f8);
code_r0x009e7dc0:
    (*pcVar6)(__this,uVar2,uVar4);
    break;
  case 7:
    uVar4 = (**(code **)(*(long *)aReader + 0x260))
                      (aReader,*(undefined8 *)(*(long *)aReader + 0x268));
    __this = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo);
    System_Object___ctor(__this,0);
    (**(code **)(*__this + 0x2b0))(uVar4,__this,*(undefined8 *)(*__this + 0x2b8));
    break;
  default:
    uVar4 = func_0x00876b70(_Scoutible_Engine_Serialization_SimpleJSON_JSONBinaryTag_TypeInfo,
                            &uStack_44);
    uVar4 = System_String__Concat(_STR_Error_deserializing_JSON__Unknown_tag__,uVar4,0);
    uVar5 = func_0x00876b7c(_System_Exception_TypeInfo);
    System_Exception___ctor(uVar5,uVar4,0);
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar5,_Method_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_Deserialize__);
  }
  return (long)__this;
}



// 009e7ea8  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$LoadFromCompressedFile
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__LoadFromCompressedFile (System_String_o* aFileName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__LoadFromCompressedFile
               (long aFileName,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7aee & 1) == 0) {
    func_0x00876ab4(0x29a3);
    bRam0000000001ad7aee = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Exception_TypeInfo,method);
  System_Exception___ctor(uVar1,_STR_Can_t_use_compressed_functions__You_need_include_the_SharpZi,0)
  ;
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar1,
               _Method_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_LoadFromCompressedFile__);
}



// 009e7f14  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$LoadFromCompressedStream
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__LoadFromCompressedStream (System_IO_Stream_o* aData, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__LoadFromCompressedStream
               (long aData,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7aef & 1) == 0) {
    func_0x00876ab4(0x29a4);
    bRam0000000001ad7aef = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Exception_TypeInfo,method);
  System_Exception___ctor(uVar1,_STR_Can_t_use_compressed_functions__You_need_include_the_SharpZi,0)
  ;
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar1,
               _Method_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_LoadFromCompressedStream__
              );
}



// 009e7f80  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$LoadFromCompressedBase64
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__LoadFromCompressedBase64 (System_String_o* aBase64, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__LoadFromCompressedBase64
               (long aBase64,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7af0 & 1) == 0) {
    func_0x00876ab4(0x29a2);
    bRam0000000001ad7af0 = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Exception_TypeInfo,method);
  System_Exception___ctor(uVar1,_STR_Can_t_use_compressed_functions__You_need_include_the_SharpZi,0)
  ;
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar1,
               _Method_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_LoadFromCompressedBase64__
              );
}



// 009e7fec  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$LoadFromStream
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__LoadFromStream (System_IO_Stream_o* aData, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x009e80d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__LoadFromStream(long aData,long method)

{
  long *aReader;
  long lVar1;
  undefined8 *puVar2;
  long extraout_x1;
  long method_00;
  long lVar3;
  ulong uVar4;
  uint *puVar5;
  
  if ((bRam0000000001ad7af1 & 1) == 0) {
    func_0x00876ab4(0x29a6);
    bRam0000000001ad7af1 = 1;
    method = extraout_x1;
  }
  aReader = (long *)func_0x00876b7c(_System_IO_BinaryReader_TypeInfo,method);
  System_IO_BinaryReader___ctor(aReader,aData,0);
  lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Deserialize((long)aReader,method_00);
  if (aReader != (long *)0x0) {
    lVar3 = *aReader;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar4 = 0;
      puVar5 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(puVar5 + -2) == _System_IDisposable_TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (ulong)*puVar5 * 0x10 + 0x130);
          goto LAB_009e80b4;
        }
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 4;
      } while (uVar4 < *(ushort *)(lVar3 + 0x126));
    }
    puVar2 = (undefined8 *)func_0x00828490(aReader,_System_IDisposable_TypeInfo,0);
LAB_009e80b4:
    (*(code *)*puVar2)(aReader,puVar2[1]);
  }
  return lVar1;
}



// 009e8108  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$LoadFromFile
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__LoadFromFile (System_String_o* aFileName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__LoadFromFile(long aFileName,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7af2 & 1) == 0) {
    func_0x00876ab4(0x29a5);
    bRam0000000001ad7af2 = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Exception_TypeInfo,method);
  System_Exception___ctor(uVar1,_STR_Can_t_use_File_IO_stuff_in_webplayer,0);
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar1,_Method_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_LoadFromFile__);
}



// 009e8174  Scoutible.Engine.Serialization.SimpleJSON.JSONNode$$LoadFromBase64
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__LoadFromBase64 (System_String_o* aBase64, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x009e80d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__LoadFromBase64(long aBase64,long method)

{
  long *aReader;
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long method_00;
  long extraout_x1;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  
  if ((bRam0000000001ad7af3 & 1) == 0) {
    func_0x00876ab4(0x29a1);
    bRam0000000001ad7af3 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_System_Convert_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Convert_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_System_Convert_TypeInfo,method);
  }
  uVar3 = System_Convert__FromBase64String(aBase64,0);
  plVar4 = (long *)func_0x00876b7c(_System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(plVar4,uVar3,0);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*plVar4 + 0x1f0))(plVar4,0,*(undefined8 *)(*plVar4 + 0x1f8));
  if ((bRam0000000001ad7af1 & 1) == 0) {
    func_0x00876ab4(0x29a6);
    bRam0000000001ad7af1 = 1;
  }
  aReader = (long *)func_0x00876b7c(_System_IO_BinaryReader_TypeInfo);
  System_IO_BinaryReader___ctor(aReader,plVar4,0);
  lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Deserialize((long)aReader,method_00);
  if (aReader != (long *)0x0) {
    lVar5 = *aReader;
    if ((ulong)*(ushort *)(lVar5 + 0x126) != 0) {
      uVar6 = 0;
      puVar7 = (uint *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(puVar7 + -2) == _System_IDisposable_TypeInfo) {
          puVar2 = (undefined8 *)(lVar5 + (ulong)*puVar7 * 0x10 + 0x130);
          goto LAB_009e80b4;
        }
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar5 + 0x126));
    }
    puVar2 = (undefined8 *)func_0x00828490(aReader,_System_IDisposable_TypeInfo,0);
LAB_009e80b4:
    (*(code *)*puVar2)(aReader,puVar2[1]);
  }
  return lVar1;
}



// 009e822c  Scoutible.Engine.Serialization.SimpleJSON.JSONNode.<get_Children>d__17$$MoveNext
//   bool Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Children_d__17__MoveNext (Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Children_d__17_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Children_d__17__MoveNext
               (long this,long method)

{
  if (*(int *)(this + 0x10) /*<>1__state*/ == 0) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
  }
  return false;
}



// 009e82b4  Scoutible.Engine.Serialization.SimpleJSON.JSONNode.<get_Children>d__17$$System.Collections.Generic.IEnumerable<Scoutible.Engine.Serialization.SimpleJSON.JSONNode>.GetEnumerator
//   System_Collections_Generic_IEnumerator_JSONNode__o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Children_d__17__System_Collections_Generic_IEnumerable_Scoutible_Engine_Serialization_SimpleJSON_JSONNode__GetEnumerator (Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Children_d__17_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Children_d__17__System_Collections_Generic_IEnumerable_Scoutible_Engine_Serialization_SimpleJSON_JSONNode__GetEnumerator
               (long this,long method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long extraout_x1;
  
  if ((bRam0000000001ad7af5 & 1) == 0) {
    func_0x00876ab4(0x4fdc);
    bRam0000000001ad7af5 = 1;
    method = extraout_x1;
  }
  if ((*(int *)(this + 0x10) /*<>1__state*/ == -2) &&
     (iVar1 = *(int *)(this + 0x20) /*<>l__initialThreadId*/,
     iVar2 = System_Environment__get_CurrentManagedThreadId(0,method), iVar1 == iVar2)) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0;
  }
  else {
    this = func_0x00876b7c(
                            _Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Children_d__17_TypeInfo
                            );
    System_Object___ctor(this,0);
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0;
    uVar3 = System_Environment__get_CurrentManagedThreadId(0);
    *(undefined4 *)(this + 0x20) /*<>l__initialThreadId*/ = uVar3;
  }
  return this;
}



// 009e834c  Scoutible.Engine.Serialization.SimpleJSON.JSONNode.<get_Children>d__17$$System.Collections.IEnumerable.GetEnumerator
//   System_Collections_IEnumerator_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Children_d__17__System_Collections_IEnumerable_GetEnumerator (Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Children_d__17_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Children_d__17__System_Collections_IEnumerable_GetEnumerator
               (long this,long method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long extraout_x1;
  
  if ((bRam0000000001ad7af5 & 1) == 0) {
    func_0x00876ab4(0x4fdc);
    bRam0000000001ad7af5 = 1;
    method = extraout_x1;
  }
  if ((*(int *)(this + 0x10) /*<>1__state*/ == -2) &&
     (iVar1 = *(int *)(this + 0x20) /*<>l__initialThreadId*/,
     iVar2 = System_Environment__get_CurrentManagedThreadId(0,method), iVar1 == iVar2)) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0;
  }
  else {
    this = func_0x00876b7c(
                            _Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_Children_d__17_TypeInfo
                            );
    System_Object___ctor(this,0);
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0;
    uVar3 = System_Environment__get_CurrentManagedThreadId(0);
    *(undefined4 *)(this + 0x20) /*<>l__initialThreadId*/ = uVar3;
  }
  return this;
}



// 009e83e0  Scoutible.Engine.Serialization.SimpleJSON.JSONNode.<get_DeepChildren>d__19$$<>m__Finally2
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19____m__Finally2 (Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19____m__Finally2
               (long this,long method)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  uint *puVar4;
  long *plVar5;
  
  if ((bRam0000000001ad7af8 & 1) == 0) {
    func_0x00876ab4(0x4fe6);
    bRam0000000001ad7af8 = 1;
  }
  plVar5 = *(long **)(this + 0x38) /*<>7__wrap2*/;
  *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xfffffffd;
  if (plVar5 == (long *)0x0) {
    return;
  }
  lVar2 = *plVar5;
  if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
    uVar3 = 0;
    puVar4 = (uint *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(puVar4 + -2) == _System_IDisposable_TypeInfo) {
        puVar1 = (undefined8 *)(lVar2 + (ulong)*puVar4 * 0x10 + 0x130);
        goto LAB_009e848c;
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 4;
    } while (uVar3 < *(ushort *)(lVar2 + 0x126));
  }
  puVar1 = (undefined8 *)func_0x00828490(plVar5,_System_IDisposable_TypeInfo,0);
LAB_009e848c:
                    /* WARNING: Could not recover jumptable at 0x009e849c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(plVar5,puVar1[1]);
  return;
}



// 009e84a0  Scoutible.Engine.Serialization.SimpleJSON.JSONNode.<get_DeepChildren>d__19$$<>m__Finally1
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19____m__Finally1 (Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19____m__Finally1
               (long this,long method)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  uint *puVar4;
  long *plVar5;
  
  if ((bRam0000000001ad7af7 & 1) == 0) {
    func_0x00876ab4(0x4fe5);
    bRam0000000001ad7af7 = 1;
  }
  plVar5 = *(long **)(this + 0x30) /*<>7__wrap1*/;
  *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
  if (plVar5 == (long *)0x0) {
    return;
  }
  lVar2 = *plVar5;
  if ((ulong)*(ushort *)(lVar2 + 0x126) != 0) {
    uVar3 = 0;
    puVar4 = (uint *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(puVar4 + -2) == _System_IDisposable_TypeInfo) {
        puVar1 = (undefined8 *)(lVar2 + (ulong)*puVar4 * 0x10 + 0x130);
        goto LAB_009e854c;
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 4;
    } while (uVar3 < *(ushort *)(lVar2 + 0x126));
  }
  puVar1 = (undefined8 *)func_0x00828490(plVar5,_System_IDisposable_TypeInfo,0);
LAB_009e854c:
                    /* WARNING: Could not recover jumptable at 0x009e855c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(plVar5,puVar1[1]);
  return;
}



// 009e8560  Scoutible.Engine.Serialization.SimpleJSON.JSONNode.<get_DeepChildren>d__19$$MoveNext
//   bool Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19__MoveNext (Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19__MoveNext
               (long this,long method)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  uint *puVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  auVar7._8_8_ = method;
  auVar7._0_8_ = this;
  if ((bRam0000000001ad7af6 & 1) == 0) {
    auVar7 = func_0x00876ab4(0x4fe2);
    bRam0000000001ad7af6 = 1;
  }
  if (*(int *)(this + 0x10) /*<>1__state*/ == 0) {
    plVar6 = *(long **)(this + 0x28) /*<>4__this*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,auVar7._8_8_);
    }
    plVar6 = (long *)(**(code **)(*plVar6 + 0x230))(plVar6,*(undefined8 *)(*plVar6 + 0x238));
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar3 = *plVar6;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar4 = 0;
      puVar5 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(puVar5 + -2) == _System_Collections_Generic_IEnumerable_JSONNode__TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (ulong)*puVar5 * 0x10 + 0x130);
          goto LAB_009e8638;
        }
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 4;
      } while (uVar4 < *(ushort *)(lVar3 + 0x126));
    }
    puVar1 = (undefined8 *)
             func_0x00828490(plVar6,_System_Collections_Generic_IEnumerable_JSONNode__TypeInfo,0);
LAB_009e8638:
    plVar6 = (long *)(*(code *)*puVar1)(plVar6,puVar1[1]);
    *(long **)(this + 0x30) /*<>7__wrap1*/ = plVar6;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xfffffffd;
    goto LAB_009e8678;
  }
  if (*(int *)(this + 0x10) /*<>1__state*/ != 1) {
    return false;
  }
  plVar6 = *(long **)(this + 0x38) /*<>7__wrap2*/;
  do {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xfffffffc;
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(auVar7._0_8_,auVar7._8_8_);
    }
    lVar3 = *plVar6;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar4 = 0;
      puVar5 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(puVar5 + -2) == _System_Collections_IEnumerator_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (ulong)*puVar5 * 0x10 + 0x130);
          goto LAB_009e8844;
        }
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 4;
      } while (uVar4 < *(ushort *)(lVar3 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(plVar6,_System_Collections_IEnumerator_TypeInfo,0);
LAB_009e8844:
    auVar7 = (*(code *)*puVar1)(plVar6,puVar1[1]);
    if ((auVar7._0_8_ & 1) != 0) {
      plVar6 = *(long **)(this + 0x38) /*<>7__wrap2*/;
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar3 = *plVar6;
      if ((ulong)*(ushort *)(lVar3 + 0x126) == 0) goto LAB_009e88c8;
      uVar4 = 0;
      puVar5 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
      break;
    }
    Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19____m__Finally2
              (this,auVar7._8_8_);
    plVar6 = *(long **)(this + 0x30) /*<>7__wrap1*/;
    *(undefined8 *)(this + 0x38) /*<>7__wrap2*/ = 0;
LAB_009e8678:
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar3 = *plVar6;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar4 = 0;
      puVar5 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(puVar5 + -2) == _System_Collections_IEnumerator_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (ulong)*puVar5 * 0x10 + 0x130);
          goto LAB_009e86d8;
        }
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 4;
      } while (uVar4 < *(ushort *)(lVar3 + 0x126));
    }
    puVar1 = (undefined8 *)func_0x00828490(plVar6,_System_Collections_IEnumerator_TypeInfo,0);
LAB_009e86d8:
    auVar7 = (*(code *)*puVar1)(plVar6,puVar1[1]);
    if ((auVar7._0_8_ & 1) == 0) {
      Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19____m__Finally1
                (this,auVar7._8_8_);
      *(undefined8 *)(this + 0x30) /*<>7__wrap1*/ = 0;
      return false;
    }
    plVar6 = *(long **)(this + 0x30) /*<>7__wrap1*/;
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar3 = *plVar6;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar4 = 0;
      puVar5 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(puVar5 + -2) == _System_Collections_Generic_IEnumerator_JSONNode__TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (ulong)*puVar5 * 0x10 + 0x130);
          goto LAB_009e874c;
        }
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 4;
      } while (uVar4 < *(ushort *)(lVar3 + 0x126));
    }
    puVar1 = (undefined8 *)
             func_0x00828490(plVar6,_System_Collections_Generic_IEnumerator_JSONNode__TypeInfo,0);
LAB_009e874c:
    auVar7 = (*(code *)*puVar1)(plVar6,puVar1[1]);
    if (auVar7._0_8_ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    plVar6 = (long *)Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren
                               (auVar7._0_8_,auVar7._8_8_);
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar3 = *plVar6;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar4 = 0;
      puVar5 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(puVar5 + -2) == _System_Collections_Generic_IEnumerable_JSONNode__TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (ulong)*puVar5 * 0x10 + 0x130);
          goto LAB_009e87c4;
        }
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 4;
      } while (uVar4 < *(ushort *)(lVar3 + 0x126));
    }
    puVar1 = (undefined8 *)
             func_0x00828490(plVar6,_System_Collections_Generic_IEnumerable_JSONNode__TypeInfo,0);
LAB_009e87c4:
    auVar7 = (*(code *)*puVar1)(plVar6,puVar1[1]);
    plVar6 = auVar7._0_8_;
    *(long **)(this + 0x38) /*<>7__wrap2*/ = plVar6;
  } while( true );
  while( true ) {
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 4;
    if (*(ushort *)(lVar3 + 0x126) <= uVar4) break;
    if (*(long *)(puVar5 + -2) == _System_Collections_Generic_IEnumerator_JSONNode__TypeInfo) {
      puVar1 = (undefined8 *)(lVar3 + (ulong)*puVar5 * 0x10 + 0x130);
      goto LAB_009e88e4;
    }
  }
LAB_009e88c8:
  puVar1 = (undefined8 *)
           func_0x00828490(plVar6,_System_Collections_Generic_IEnumerator_JSONNode__TypeInfo,0);
LAB_009e88e4:
  uVar2 = (*(code *)*puVar1)(plVar6,puVar1[1]);
  *(undefined8 *)(this + 0x18) /*<>2__current*/ = uVar2;
  *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
  return true;
}



// 009e89f0  Scoutible.Engine.Serialization.SimpleJSON.JSONNode.<get_DeepChildren>d__19$$System.Collections.Generic.IEnumerable<Scoutible.Engine.Serialization.SimpleJSON.JSONNode>.GetEnumerator
//   System_Collections_Generic_IEnumerator_JSONNode__o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19__System_Collections_Generic_IEnumerable_Scoutible_Engine_Serialization_SimpleJSON_JSONNode__GetEnumerator (Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19__System_Collections_Generic_IEnumerable_Scoutible_Engine_Serialization_SimpleJSON_JSONNode__GetEnumerator
               (long this,long method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long extraout_x1;
  
  if ((bRam0000000001ad7afa & 1) == 0) {
    func_0x00876ab4(0x4fe3);
    bRam0000000001ad7afa = 1;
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
                           _Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19_TypeInfo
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



// 009e8a9c  Scoutible.Engine.Serialization.SimpleJSON.JSONNode.<get_DeepChildren>d__19$$System.Collections.IEnumerable.GetEnumerator
//   System_Collections_IEnumerator_o* Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19__System_Collections_IEnumerable_GetEnumerator (Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19__System_Collections_IEnumerable_GetEnumerator
               (long this,long method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long extraout_x1;
  
  if ((bRam0000000001ad7afa & 1) == 0) {
    func_0x00876ab4(0x4fe3);
    bRam0000000001ad7afa = 1;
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
                           _Scoutible_Engine_Serialization_SimpleJSON_JSONNode__get_DeepChildren_d__19_TypeInfo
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



