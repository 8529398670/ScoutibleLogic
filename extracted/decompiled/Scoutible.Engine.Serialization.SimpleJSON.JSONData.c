// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Serialization.SimpleJSON.JSONData

// 009e5164  Scoutible.Engine.Serialization.SimpleJSON.JSONData$$get_Value
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONData__get_Value (Scoutible_Engine_Serialization_SimpleJSON_JSONData_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONData__get_Value(long this,long method)

{
  return *(long *)(this + 0x18) /*m_Data*/;
}



// 009e516c  Scoutible.Engine.Serialization.SimpleJSON.JSONData$$set_Value
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONData__set_Value (Scoutible_Engine_Serialization_SimpleJSON_JSONData_o* this, System_String_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONData__set_Value
               (long this,long value,long method)

{
  *(long *)(this + 0x18) /*m_Data*/ = value;
                    /* WARNING: Could not recover jumptable at 0x009e5180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x270))(this,3,*(undefined8 *)(*(long *)this + 0x278));
  return;
}



// 009e5184  Scoutible.Engine.Serialization.SimpleJSON.JSONData$$.ctor
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONData___ctor (Scoutible_Engine_Serialization_SimpleJSON_JSONData_o* this, System_String_o* aData, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONData___ctor(long this,long aData,long method)

{
  System_Object___ctor(this,0);
  *(long *)(this + 0x18) /*m_Data*/ = aData;
                    /* WARNING: Could not recover jumptable at 0x009e51c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x270))(this,3,*(undefined8 *)(*(long *)this + 0x278));
  return;
}



// 009e51cc  Scoutible.Engine.Serialization.SimpleJSON.JSONData$$.ctor
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONData___ctor (Scoutible_Engine_Serialization_SimpleJSON_JSONData_o* this, float aData, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONData___ctor(long this,float aData,long method)

{
  undefined4 in_register_00005004;
  
  System_Object___ctor(this,0);
                    /* WARNING: Could not recover jumptable at 0x009e520c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x2b0))
            (CONCAT44(in_register_00005004,aData),this,*(undefined8 *)(*(long *)this + 0x2b8));
  return;
}



// 009e5210  Scoutible.Engine.Serialization.SimpleJSON.JSONData$$.ctor
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONData___ctor (Scoutible_Engine_Serialization_SimpleJSON_JSONData_o* this, double aData, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONData___ctor(long this,double aData,long method)

{
  System_Object___ctor(this,0);
                    /* WARNING: Could not recover jumptable at 0x009e5250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x2d0))(aData,this,*(undefined8 *)(*(long *)this + 0x2d8));
  return;
}



// 009e5254  Scoutible.Engine.Serialization.SimpleJSON.JSONData$$.ctor
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONData___ctor (Scoutible_Engine_Serialization_SimpleJSON_JSONData_o* this, bool aData, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONData___ctor(long this,bool aData,long method)

{
  System_Object___ctor(this,0);
                    /* WARNING: Could not recover jumptable at 0x009e528c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x2f0))(this,aData,*(undefined8 *)(*(long *)this + 0x2f8));
  return;
}



// 009e5290  Scoutible.Engine.Serialization.SimpleJSON.JSONData$$.ctor
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONData___ctor (Scoutible_Engine_Serialization_SimpleJSON_JSONData_o* this, int32_t aData, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONData___ctor(long this,int aData,long method)

{
  System_Object___ctor(this,0);
                    /* WARNING: Could not recover jumptable at 0x009e52c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x290))(this,aData,*(undefined8 *)(*(long *)this + 0x298));
  return;
}



// 009e52cc  Scoutible.Engine.Serialization.SimpleJSON.JSONData$$ToString
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONData__ToString (Scoutible_Engine_Serialization_SimpleJSON_JSONData_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONData__ToString(long this,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if ((bRam0000000001ad7aba & 1) == 0) {
    func_0x00876ab4(0x2989);
    bRam0000000001ad7aba = 1;
    method = extraout_x1;
  }
  lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Escape
                    (*(long *)(this + 0x18) /*m_Data*/,method);
  lVar2 = _STR__;
  if ((bRam0000000001ada92c & 1) == 0) {
    func_0x00876ab4(0x45c5,lVar1,_STR__,0);
    bRam0000000001ada92c = 1;
  }
  lVar4 = lVar2;
  if ((lVar2 != 0) || (lVar3 = **(long **)(_string_TypeInfo + 0xb8), lVar4 = lVar3, lVar1 != 0)) {
    if (lVar1 == 0) {
      lVar1 = **(long **)(_string_TypeInfo + 0xb8);
    }
    if (lVar2 == 0) {
      lVar2 = **(long **)(_string_TypeInfo + 0xb8);
    }
    if (((lVar4 == 0) || (lVar1 == 0)) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar3 = func_0x0081c794(*(int *)(lVar1 + 0x10) + *(int *)(lVar4 + 0x10) + *(int *)(lVar2 + 0x10)
                           );
    System_String__FillStringChecked(lVar3,0,lVar4);
    System_String__FillStringChecked(lVar3,*(undefined4 *)(lVar4 + 0x10),lVar1);
    System_String__FillStringChecked(lVar3,*(int *)(lVar1 + 0x10) + *(int *)(lVar4 + 0x10),lVar2);
  }
  return lVar3;
}



// 009e54a4  Scoutible.Engine.Serialization.SimpleJSON.JSONData$$ToString
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONData__ToString (Scoutible_Engine_Serialization_SimpleJSON_JSONData_o* this, System_String_o* aPrefix, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONData__ToString
               (long this,long aPrefix,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if ((bRam0000000001ad7abb & 1) == 0) {
    func_0x00876ab4(0x2988);
    bRam0000000001ad7abb = 1;
    aPrefix = extraout_x1;
  }
  lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Escape
                    (*(long *)(this + 0x18) /*m_Data*/,aPrefix);
  lVar2 = _STR__;
  if ((bRam0000000001ada92c & 1) == 0) {
    func_0x00876ab4(0x45c5,lVar1,_STR__,0);
    bRam0000000001ada92c = 1;
  }
  lVar4 = lVar2;
  if ((lVar2 != 0) || (lVar3 = **(long **)(_string_TypeInfo + 0xb8), lVar4 = lVar3, lVar1 != 0)) {
    if (lVar1 == 0) {
      lVar1 = **(long **)(_string_TypeInfo + 0xb8);
    }
    if (lVar2 == 0) {
      lVar2 = **(long **)(_string_TypeInfo + 0xb8);
    }
    if (((lVar4 == 0) || (lVar1 == 0)) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar3 = func_0x0081c794(*(int *)(lVar1 + 0x10) + *(int *)(lVar4 + 0x10) + *(int *)(lVar2 + 0x10)
                           );
    System_String__FillStringChecked(lVar3,0,lVar4);
    System_String__FillStringChecked(lVar3,*(undefined4 *)(lVar4 + 0x10),lVar1);
    System_String__FillStringChecked(lVar3,*(int *)(lVar1 + 0x10) + *(int *)(lVar4 + 0x10),lVar2);
  }
  return lVar3;
}



// 009e5504  Scoutible.Engine.Serialization.SimpleJSON.JSONData$$ToJSON
//   System_String_o* Scoutible_Engine_Serialization_SimpleJSON_JSONData__ToJSON (Scoutible_Engine_Serialization_SimpleJSON_JSONData_o* this, int32_t prefix, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSONData__ToJSON(long this,int prefix,long method)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  int *piVar4;
  undefined8 uVar5;
  long method_00;
  int iStack_24;
  
  if ((bRam0000000001ad7abc & 1) == 0) {
    func_0x00876ab4(0x2987,prefix);
    bRam0000000001ad7abc = 1;
  }
  iStack_24 = (**(code **)(*(long *)this + 0x260))
                        (this,*(undefined8 *)(*(long *)this + 0x268));
  if (1 < iStack_24 - 4U) {
    if (iStack_24 == 3) {
      lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Escape
                        (*(long *)(this + 0x18) /*m_Data*/,method_00);
      lVar1 = System_String__Format(_STR___0__,lVar1,0);
      return lVar1;
    }
    if (iStack_24 != 7) {
      iStack_24 = (**(code **)(*(long *)this + 0x260))
                            (this,*(undefined8 *)(*(long *)this + 0x268));
      plVar2 = (long *)func_0x00876b70(_Scoutible_Engine_Serialization_SimpleJSON_JSONBinaryTag_TypeInfo
                                       ,&iStack_24);
      func_0x007db6b4();
      uVar3 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
      piVar4 = (int *)func_0x007db7c0(plVar2);
      iStack_24 = *piVar4;
      uVar3 = System_String__Concat(_STR_This_shouldn_t_be_here__,uVar3,0);
      uVar5 = func_0x00876b7c(_System_NotSupportedException_TypeInfo);
      System_NotSupportedException___ctor(uVar5,uVar3,0);
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar5,_Method_Scoutible_Engine_Serialization_SimpleJSON_JSONData_ToJSON__);
    }
  }
  return *(long *)(this + 0x18) /*m_Data*/;
}



// 009e565c  Scoutible.Engine.Serialization.SimpleJSON.JSONData$$Serialize
//   void Scoutible_Engine_Serialization_SimpleJSON_JSONData__Serialize (Scoutible_Engine_Serialization_SimpleJSON_JSONData_o* this, System_IO_BinaryWriter_o* aWriter, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Serialization_SimpleJSON_JSONData__Serialize
               (long this,long aWriter,long method)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((bRam0000000001ad7abd & 1) == 0) {
    func_0x00876ab4(0x2986);
    bRam0000000001ad7abd = 1;
  }
  plVar4 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONData_TypeInfo);
  lVar1 = _STR_;
  System_Object___ctor(plVar4,0);
  plVar4[3] = lVar1;
  (**(code **)(*plVar4 + 0x270))(plVar4,3,*(undefined8 *)(*plVar4 + 0x278));
  uVar2 = (**(code **)(*(long *)this + 0x280))(this,*(undefined8 *)(*(long *)this + 0x288));
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x290))(plVar4,uVar2,*(undefined8 *)(*plVar4 + 0x298));
    uVar5 = System_String__op_Equality(plVar4[3],*(undefined8 *)(this + 0x18) /*m_Data*/,0);
    if ((uVar5 & 1) == 0) {
      (**(code **)(*(long *)this + 0x2a0))(this,*(undefined8 *)(*(long *)this + 0x2a8));
      (**(code **)(*plVar4 + 0x2b0))(plVar4,*(undefined8 *)(*plVar4 + 0x2b8));
      uVar5 = System_String__op_Equality(plVar4[3],*(undefined8 *)(this + 0x18) /*m_Data*/,0);
      if ((uVar5 & 1) == 0) {
        (**(code **)(*(long *)this + 0x2c0))(this,*(undefined8 *)(*(long *)this + 0x2c8));
        (**(code **)(*plVar4 + 0x2d0))(plVar4,*(undefined8 *)(*plVar4 + 0x2d8));
        uVar5 = System_String__op_Equality(plVar4[3],*(undefined8 *)(this + 0x18) /*m_Data*/,0);
        if ((uVar5 & 1) == 0) {
          uVar3 = (**(code **)(*(long *)this + 0x2e0))
                            (this,*(undefined8 *)(*(long *)this + 0x2e8));
          (**(code **)(*plVar4 + 0x2f0))(plVar4,uVar3 & 1,*(undefined8 *)(*plVar4 + 0x2f8));
          uVar5 = System_String__op_Equality(plVar4[3],*(undefined8 *)(this + 0x18) /*m_Data*/,0);
          if (aWriter != 0) {
            UNRECOVERED_JUMPTABLE = *(code **)(*(long *)aWriter + 0x1b0);
            if ((uVar5 & 1) == 0) {
              (*UNRECOVERED_JUMPTABLE)(aWriter,3,*(undefined8 *)(*(long *)aWriter + 0x1b8));
                    /* WARNING: Could not recover jumptable at 0x009e5928. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*(long *)aWriter + 0x280))
                        (aWriter,*(undefined8 *)(this + 0x18) /*m_Data*/,
                         *(undefined8 *)(*(long *)aWriter + 0x288));
              return;
            }
            (*UNRECOVERED_JUMPTABLE)(aWriter,6);
            uVar3 = (**(code **)(*(long *)this + 0x2e0))
                              (this,*(undefined8 *)(*(long *)this + 0x2e8));
            uVar3 = uVar3 & 1;
            UNRECOVERED_JUMPTABLE = *(code **)(*(long *)aWriter + 0x1a0);
            uVar6 = *(undefined8 *)(*(long *)aWriter + 0x1a8);
            goto LAB_009e575c;
          }
        }
        else if (aWriter != 0) {
          (**(code **)(*(long *)aWriter + 0x1b0))
                    (aWriter,5,*(undefined8 *)(*(long *)aWriter + 0x1b8));
          (**(code **)(*(long *)this + 0x2c0))(this,*(undefined8 *)(*(long *)this + 0x2c8));
                    /* WARNING: Could not recover jumptable at 0x009e587c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*(long *)aWriter + 0x200))(aWriter,*(undefined8 *)(*(long *)aWriter + 0x208))
          ;
          return;
        }
      }
      else if (aWriter != 0) {
        (**(code **)(*(long *)aWriter + 0x1b0))(aWriter,7,*(undefined8 *)(*(long *)aWriter + 0x1b8))
        ;
        (**(code **)(*(long *)this + 0x2a0))(this,*(undefined8 *)(*(long *)this + 0x2a8));
                    /* WARNING: Could not recover jumptable at 0x009e57f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(long *)aWriter + 0x270))(aWriter,*(undefined8 *)(*(long *)aWriter + 0x278));
        return;
      }
    }
    else if (aWriter != 0) {
      (**(code **)(*(long *)aWriter + 0x1b0))(aWriter,4,*(undefined8 *)(*(long *)aWriter + 0x1b8));
      uVar3 = (**(code **)(*(long *)this + 0x280))
                        (this,*(undefined8 *)(*(long *)this + 0x288));
      UNRECOVERED_JUMPTABLE = *(code **)(*(long *)aWriter + 0x230);
      uVar6 = *(undefined8 *)(*(long *)aWriter + 0x238);
LAB_009e575c:
                    /* WARNING: Could not recover jumptable at 0x009e576c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(aWriter,uVar3,uVar6);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



