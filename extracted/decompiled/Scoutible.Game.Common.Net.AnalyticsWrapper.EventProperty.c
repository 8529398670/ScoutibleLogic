// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Common.Net.AnalyticsWrapper.EventProperty

// 007dbf34  Scoutible.Game.Common.Net.AnalyticsWrapper.EventProperty$$get_key
//   System_String_o* Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__get_key (Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty_o __this, const MethodInfo* method);

undefined8 Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__get_key(long this)

{
  return *(undefined8 *)(this + 0x10) /*<mixpanelValue>k__BackingField*/;
}



// 007dbf3c  Scoutible.Game.Common.Net.AnalyticsWrapper.EventProperty$$set_key
//   void Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__set_key (Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty_o __this, System_String_o* value, const MethodInfo* method);

void Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__set_key
               (long this,undefined8 param_2)

{
  *(undefined8 *)(this + 0x10) /*<mixpanelValue>k__BackingField*/ = param_2;
  return;
}



// 007dbf44  Scoutible.Game.Common.Net.AnalyticsWrapper.EventProperty$$get_stringValue
//   System_String_o* Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__get_stringValue (Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty_o __this, const MethodInfo* method);

undefined8 Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__get_stringValue(long this)

{
  return *(undefined8 *)(this + 0x18) /*<firebaseProperty>k__BackingField*/;
}



// 007dbf4c  Scoutible.Game.Common.Net.AnalyticsWrapper.EventProperty$$set_stringValue
//   void Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__set_stringValue (Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty_o __this, System_String_o* value, const MethodInfo* method);

void Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__set_stringValue
               (long this,undefined8 param_2)

{
  *(undefined8 *)(this + 0x18) /*<firebaseProperty>k__BackingField*/ = param_2;
  return;
}



// 007dbf54  Scoutible.Game.Common.Net.AnalyticsWrapper.EventProperty$$get_mixpanelValue
//   mixpanel_Value_o* Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__get_mixpanelValue (Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty_o __this, const MethodInfo* method);

undefined8 Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__get_mixpanelValue(long this)

{
  return *(undefined8 *)(this + 0x20);
}



// 007dbf5c  Scoutible.Game.Common.Net.AnalyticsWrapper.EventProperty$$set_mixpanelValue
//   void Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__set_mixpanelValue (Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty_o __this, mixpanel_Value_o* value, const MethodInfo* method);

void Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__set_mixpanelValue
               (long this,undefined8 param_2)

{
  *(undefined8 *)(this + 0x20) = param_2;
  return;
}



// 007dbf64  Scoutible.Game.Common.Net.AnalyticsWrapper.EventProperty$$get_firebaseProperty
//   Firebase_Analytics_Parameter_o* Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__get_firebaseProperty (Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty_o __this, const MethodInfo* method);

undefined8
Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__get_firebaseProperty(long this)

{
  return *(undefined8 *)(this + 0x28);
}



// 007dbf6c  Scoutible.Game.Common.Net.AnalyticsWrapper.EventProperty$$set_firebaseProperty
//   void Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__set_firebaseProperty (Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty_o __this, Firebase_Analytics_Parameter_o* value, const MethodInfo* method);

void Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty__set_firebaseProperty
               (long this,undefined8 param_2)

{
  *(undefined8 *)(this + 0x28) = param_2;
  return;
}



// 007dbf74  Scoutible.Game.Common.Net.AnalyticsWrapper.EventProperty$$.ctor
//   void Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___ctor (Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty_o __this, System_String_o* key, int32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___ctor
               (long this,long param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  int iStack_34;
  
  iStack_34 = param_3;
  if ((bRam0000000001ad76b8 & 1) == 0) {
    func_0x00876ab4(0x1ed6);
    bRam0000000001ad76b8 = 1;
  }
  *(long *)(this + 0x10) /*<mixpanelValue>k__BackingField*/ = param_2;
  uVar2 = func_0x00cf1bd0(&iStack_34,0);
  iVar1 = iStack_34;
  *(undefined8 *)(this + 0x18) /*<firebaseProperty>k__BackingField*/ = uVar2;
  uVar2 = func_0x00876b7c(_mixpanel_Value_TypeInfo);
  mixpanel_Value___ctor((double)iVar1,uVar2,0);
  *(undefined8 *)(this + 0x20) = uVar2;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = System_String__Replace(param_2,0x20,0x5f,0);
  lVar4 = (long)iStack_34;
  uVar3 = func_0x00876b7c(_Firebase_Analytics_Parameter_TypeInfo);
  Firebase_Analytics_Parameter___ctor(uVar3,uVar2,lVar4,0);
  *(undefined8 *)(this + 0x28) = uVar3;
  return;
}



// 007dbf7c  Scoutible.Game.Common.Net.AnalyticsWrapper.EventProperty$$.ctor
//   void Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___ctor (Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty_o __this, System_String_o* key, float value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___ctor
               (float this,long param_2,long param_3)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fStack_34;
  
  fStack_34 = this;
  if ((bRam0000000001ad76b9 & 1) == 0) {
    func_0x00876ab4(0x1ed7);
    bRam0000000001ad76b9 = 1;
  }
  *(long *)(param_2 + 0x10) = param_3;
  uVar2 = func_0x00e414c8(&fStack_34,0);
  fVar1 = fStack_34;
  *(undefined8 *)(param_2 + 0x18) = uVar2;
  uVar2 = func_0x00876b7c(_mixpanel_Value_TypeInfo);
  mixpanel_Value___ctor((double)fVar1,uVar2,0);
  *(undefined8 *)(param_2 + 0x20) = uVar2;
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = System_String__Replace(param_3,0x20,0x5f,0);
  fVar1 = fStack_34;
  uVar3 = func_0x00876b7c(_Firebase_Analytics_Parameter_TypeInfo);
  Firebase_Analytics_Parameter___ctor((double)fVar1,uVar3,uVar2,0);
  *(undefined8 *)(param_2 + 0x28) = uVar3;
  return;
}



// 007dbf84  Scoutible.Game.Common.Net.AnalyticsWrapper.EventProperty$$.ctor
//   void Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___ctor (Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty_o __this, System_String_o* key, System_String_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___ctor
               (long this,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad76ba & 1) == 0) {
    func_0x00876ab4(0x1ed5);
    bRam0000000001ad76ba = 1;
  }
  *(long *)(this + 0x10) /*<mixpanelValue>k__BackingField*/ = param_2;
  *(undefined8 *)(this + 0x18) /*<firebaseProperty>k__BackingField*/ = param_3;
  uVar1 = func_0x00876b7c(_mixpanel_Value_TypeInfo);
  mixpanel_Value___ctor(uVar1,param_3,0);
  *(undefined8 *)(this + 0x20) = uVar1;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = System_String__Replace(param_2,0x20,0x5f,0);
  uVar2 = func_0x00876b7c(_Firebase_Analytics_Parameter_TypeInfo);
  Firebase_Analytics_Parameter___ctor(uVar2,uVar1,param_3,0);
  *(undefined8 *)(this + 0x28) = uVar2;
  return;
}



