// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Common.Net.AnalyticsWrapper

// 00978c7c  Scoutible.Game.Common.Net.AnalyticsWrapper$$LogEvent
//   void Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent (System_String_o* id, Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty_array* properties, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent(long id,long properties,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  
  if ((bRam0000000001ad76b4 & 1) == 0) {
    func_0x00876ab4(0xf4);
    bRam0000000001ad76b4 = 1;
  }
  lVar5 = _Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    lVar5 = func_0x00876b60();
  }
  bVar4 = Scoutible_Game_Common_Net_AnalyticsWrapper__get_shouldTrackEvents(lVar5);
  if (!bVar4) {
    return;
  }
  lVar5 = func_0x00876b7c(_mixpanel_Value_TypeInfo);
  mixpanel_Value___ctor(lVar5,0);
  if (properties != 0) {
    plVar6 = (long *)func_0x00876ac4(_Firebase_Analytics_Parameter___TypeInfo,
                                     *(undefined4 *)(properties + 0x18));
    uVar8 = _STR_;
    if (0 < (int)*(ulong *)(properties + 0x18)) {
      uVar12 = 0;
      uVar10 = *(ulong *)(properties + 0x18) & 0xffffffff;
      plVar11 = (long *)(properties + 0x38);
      do {
        if (uVar10 <= uVar12) {
LAB_00978ef0:
          uVar8 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar8,0);
        }
        if (lVar5 == 0) goto LAB_00978eec;
        lVar1 = plVar11[-3];
        lVar2 = plVar11[-2];
        lVar3 = *plVar11;
        mixpanel_Value__Add(lVar5,lVar1,plVar11[-1],0);
        if (plVar6 == (long *)0x0) goto LAB_00978eec;
        if ((lVar3 != 0) &&
           (lVar7 = func_0x00876b6c(lVar3,*(undefined8 *)(*plVar6 + 0x40)), lVar7 == 0)) {
          uVar8 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar8,0);
        }
        if (*(uint *)(plVar6 + 3) <= uVar12) goto LAB_00978ef0;
        plVar6[uVar12 + 4] = lVar3;
        if (uVar12 != 0) {
          uVar8 = System_String__Concat(uVar8,_STR___,0);
        }
        uVar8 = System_String__Concat(uVar8,lVar1,_STR____,lVar2,0);
        uVar10 = (ulong)*(uint *)(properties + 0x18);
        uVar12 = uVar12 + 1;
        plVar11 = plVar11 + 4;
      } while ((long)uVar12 < (long)(int)*(uint *)(properties + 0x18));
    }
    if (((*(byte *)(_mixpanel_Mixpanel_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_mixpanel_Mixpanel_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    mixpanel_Mixpanel__Track(id,lVar5,0);
    if (id != 0) {
      uVar9 = System_String__Replace(id,0x20,0x5f,0);
      if (((*(byte *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_Firebase_Analytics_FirebaseAnalytics_TypeInfo);
      }
      Firebase_Analytics_FirebaseAnalytics__LogEvent(uVar9,plVar6,0);
      uVar9 = System_String__Concat(id,_STR____,uVar8,_STR___,0);
      uVar8 = 0;
      if ((bRam0000000001ade99a & 1) == 0) {
        func_0x00876ab4(0x12ac,0);
        bRam0000000001ade99a = 1;
        uVar8 = extraout_x1;
      }
      if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1)
           != 0) &&
         (*(int *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
        uVar8 = extraout_x1_00;
      }
      if (cRam0000000001adeb73 == '\0') {
        func_0x00876ab4(0x373a,uVar8);
        cRam0000000001adeb73 = '\x01';
      }
      if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1)
           != 0) &&
         (*(int *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      plVar6 = *(long **)(*(long *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo +
                                   0xb8) + 8);
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
                    /* WARNING: Could not recover jumptable at 0x012e1084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x180))(plVar6,uVar9,*(undefined8 *)(*plVar6 + 0x188));
      return;
    }
  }
LAB_00978eec:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009793c0  Scoutible.Game.Common.Net.AnalyticsWrapper$$get_shouldTrackEvents
//   bool Scoutible_Game_Common_Net_AnalyticsWrapper__get_shouldTrackEvents (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_AnalyticsWrapper__get_shouldTrackEvents(long method)

{
  byte bVar1;
  
  if ((bRam0000000001ad76ac & 1) == 0) {
    func_0x00876ab4(0xfe);
    bRam0000000001ad76ac = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  bVar1 = System_String__IsNullOrEmpty
                    (**(undefined8 **)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xb8),
                     0);
  return (bool)(~bVar1 & 1);
}



// 00979438  Scoutible.Game.Common.Net.AnalyticsWrapper$$SetUserID
//   void Scoutible_Game_Common_Net_AnalyticsWrapper__SetUserID (System_String_o* userID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_AnalyticsWrapper__SetUserID(long userID,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long extraout_x1;
  long extraout_x1_00;
  
  if ((bRam0000000001ad76ad & 1) == 0) {
    func_0x00876ab4(0xfc);
    bRam0000000001ad76ad = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo,method);
    method = extraout_x1_00;
  }
  **(long **)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xb8) = userID;
  if (((*(byte *)(_mixpanel_Mixpanel_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Mixpanel_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_mixpanel_Mixpanel_TypeInfo,method);
  }
  mixpanel_Mixpanel__Identify(userID,0);
  uVar1 = mixpanel_Value__op_Implicit(userID,0);
  mixpanel_Mixpanel__Register(_STR_Scoutible_User_ID,uVar1,0);
  Firebase_Crashlytics_Crashlytics__SetUserId(userID,0);
  if (((*(byte *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Firebase_Analytics_FirebaseAnalytics__SetUserId(userID,0);
  uVar1 = _STR_Scoutible_User_ID;
  if ((bRam0000000001adf38b & 1) == 0) {
    func_0x00876ab4(0x218e,userID,0);
    bRam0000000001adf38b = 1;
  }
  if (((*(byte *)(_Firebase_Analytics_FirebaseAnalyticsPINVOKE_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Firebase_Analytics_FirebaseAnalyticsPINVOKE_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Firebase_Analytics_FirebaseAnalyticsPINVOKE__SetUserProperty(uVar1,userID);
  uVar2 = Firebase_AppUtilPINVOKE_SWIGPendingException__get_Pending(0);
  if ((uVar2 & 1) != 0) {
    uVar1 = Firebase_AppUtilPINVOKE_SWIGPendingException__Retrieve(0);
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar1,_Method_Firebase_Analytics_FirebaseAnalytics_SetUserProperty__);
  }
  return;
}



// 00979544  Scoutible.Game.Common.Net.AnalyticsWrapper$$RegisterUserAppInfo
//   void Scoutible_Game_Common_Net_AnalyticsWrapper__RegisterUserAppInfo (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_AnalyticsWrapper__RegisterUserAppInfo(long method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if ((bRam0000000001ad76ae & 1) == 0) {
    func_0x00876ab4(0xf9);
    bRam0000000001ad76ae = 1;
  }
  uVar2 = mixpanel_Value__op_Implicit(_STR_game2,0);
  if (((*(byte *)(_mixpanel_Mixpanel_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Mixpanel_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_mixpanel_Mixpanel_TypeInfo);
  }
  mixpanel_Mixpanel__Register(_STR_Game_App_ID,uVar2,0);
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecf);
    cRam0000000001ad723f = '\x01';
  }
  if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
    if ((bRam0000000001ad76cb & 1) == 0) {
      func_0x00876ab4(0x1eb6);
      bRam0000000001ad76cb = 1;
    }
    uVar2 = mixpanel_Value__op_Implicit(_STR_2_0_3,0);
    mixpanel_Mixpanel__Register(_STR_Game_App_Version,uVar2,0);
    if (((*(byte *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    Firebase_Analytics_FirebaseAnalytics__SetUserProperty(_STR_Game_App_ID,_STR_game2,0);
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecf);
      cRam0000000001ad723f = '\x01';
    }
    if (**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) != 0) {
      if ((bRam0000000001ad76cb & 1) == 0) {
        func_0x00876ab4(0x1eb6);
        bRam0000000001ad76cb = 1;
      }
      uVar1 = _STR_2_0_3;
      uVar2 = _STR_Game_App_Version;
      if ((bRam0000000001adf38b & 1) == 0) {
        func_0x00876ab4(0x218e,_STR_2_0_3,0);
        bRam0000000001adf38b = 1;
      }
      if (((*(byte *)(_Firebase_Analytics_FirebaseAnalyticsPINVOKE_TypeInfo + 0x12f) >> 1 & 1) != 0)
         && (*(int *)(_Firebase_Analytics_FirebaseAnalyticsPINVOKE_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      Firebase_Analytics_FirebaseAnalyticsPINVOKE__SetUserProperty(uVar2,uVar1);
      uVar3 = Firebase_AppUtilPINVOKE_SWIGPendingException__get_Pending(0);
      if ((uVar3 & 1) != 0) {
        uVar2 = Firebase_AppUtilPINVOKE_SWIGPendingException__Retrieve(0);
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar2,_Method_Firebase_Analytics_FirebaseAnalytics_SetUserProperty__);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097975c  Scoutible.Game.Common.Net.AnalyticsWrapper$$Login
//   void Scoutible_Game_Common_Net_AnalyticsWrapper__Login (System_String_o* userID, System_String_o* email, System_String_o* phone, System_String_o* firstName, System_String_o* lastName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_AnalyticsWrapper__Login
               (long userID,long email,long phone,long firstName,long lastName,long method)

{
  bool bVar1;
  long method_00;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  long extraout_x1;
  long extraout_x1_00;
  long lVar5;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  
  lVar5 = email;
  lVar2 = lastName;
  if ((bRam0000000001ad76af & 1) == 0) {
    func_0x00876ab4(0xf7);
    bRam0000000001ad76af = 1;
    lVar5 = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    lVar5 = extraout_x1_00;
  }
  Scoutible_Game_Common_Net_AnalyticsWrapper__SetUserID(userID,lVar5);
  Scoutible_Game_Common_Net_AnalyticsWrapper__SetProfileInfo(email,firstName,lastName,phone,lVar2);
  Scoutible_Game_Common_Net_AnalyticsWrapper__RegisterUserAppInfo(method_00);
  lVar5 = _STR_Game_Login;
  if ((bRam0000000001ad76b3 & 1) == 0) {
    func_0x00876ab4(0xf5);
    bRam0000000001ad76b3 = 1;
  }
  lVar2 = _Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    lVar2 = func_0x00876b60();
  }
  bVar1 = Scoutible_Game_Common_Net_AnalyticsWrapper__get_shouldTrackEvents(lVar2);
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(_mixpanel_Mixpanel_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Mixpanel_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  mixpanel_Mixpanel__Track(lVar5,0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = System_String__Replace(lVar5,0x20,0x5f,0);
  if (((*(byte *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Firebase_Analytics_FirebaseAnalytics_TypeInfo);
  }
  Firebase_Analytics_FirebaseAnalytics__LogEvent(uVar3,0);
  uVar3 = 0;
  if ((bRam0000000001ade99a & 1) == 0) {
    func_0x00876ab4(0x12ac,0);
    bRam0000000001ade99a = 1;
    uVar3 = extraout_x1_01;
  }
  if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1) !=
       0) && (*(int *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    uVar3 = extraout_x1_02;
  }
  if (cRam0000000001adeb73 == '\0') {
    func_0x00876ab4(0x373a,uVar3);
    cRam0000000001adeb73 = '\x01';
  }
  if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1) !=
       0) && (*(int *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  plVar4 = *(long **)(*(long *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xb8)
                     + 8);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x012e1084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x180))(plVar4,lVar5,*(undefined8 *)(*plVar4 + 0x188));
  return;
}



// 00979808  Scoutible.Game.Common.Net.AnalyticsWrapper$$SetProfileInfo
//   void Scoutible_Game_Common_Net_AnalyticsWrapper__SetProfileInfo (System_String_o* email, System_String_o* firstName, System_String_o* lastName, System_String_o* phone, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_AnalyticsWrapper__SetProfileInfo
               (long email,long firstName,long lastName,long phone,long method)

{
  byte bVar1;
  short sVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  uint *puVar11;
  long lVar12;
  undefined4 uStack_34;
  
  if ((bRam0000000001ad76b1 & 1) == 0) {
    func_0x00876ab4(0xfb);
    bRam0000000001ad76b1 = 1;
  }
  uVar3 = System_String__IsNullOrEmpty(email,0);
  if ((uVar3 & 1) == 0) {
    mixpanel_Mixpanel_People__set_Email(email,0);
  }
  uVar3 = System_String__IsNullOrEmpty(firstName,0);
  if ((uVar3 & 1) == 0) {
    mixpanel_Mixpanel_People__set_FirstName(firstName,0);
  }
  uVar3 = System_String__IsNullOrEmpty(lastName,0);
  if ((uVar3 & 1) == 0) {
    mixpanel_Mixpanel_People__set_LastName(lastName,0);
  }
  uVar3 = System_String__IsNullOrEmpty(phone,0);
  if ((uVar3 & 1) != 0) {
    return;
  }
  if (phone == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  sVar2 = System_String__get_Chars(phone,0,0);
  uVar5 = _STR__phone;
  if (sVar2 != 0x2b) {
    phone = System_String__Concat(_STR__,phone,0);
  }
  uVar4 = mixpanel_Value__op_Implicit(phone,0);
  if ((bRam0000000001ad7e29 & 1) == 0) {
    func_0x00876ab4(0x368b,uVar4,0);
    bRam0000000001ad7e29 = 1;
  }
  lVar7 = func_0x00876b7c(_mixpanel_Value_TypeInfo);
  mixpanel_Value___ctor();
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  mixpanel_Value__Add(lVar7,uVar5,uVar4);
  if ((bRam0000000001ad7e28 & 1) == 0) {
    func_0x00876ab4(0x368a);
    bRam0000000001ad7e28 = 1;
  }
  if (((*(byte *)(_mixpanel_Mixpanel_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Mixpanel_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = mixpanel_Mixpanel__IsInitialized();
  if ((uVar3 & 1) == 0) {
    return;
  }
  uVar5 = mixpanel_Controller__GetEngageDefaultProperties();
  if (lVar7 == 0) {
LAB_00a2f804:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  mixpanel_Value__Merge(lVar7,uVar5);
  lVar6 = func_0x00876b7c(_mixpanel_Value_TypeInfo);
  mixpanel_Value___ctor();
  if (lVar6 == 0) goto LAB_00a2f804;
  mixpanel_Value__Add(lVar6,_STR__set,lVar7);
  if ((bRam0000000001ad7dfa & 1) == 0) {
    func_0x00876ab4(0x113d);
    bRam0000000001ad7dfa = 1;
  }
  if (((*(byte *)(_mixpanel_MixpanelStorage_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_MixpanelStorage_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = mixpanel_MixpanelStorage__get_IsTracking();
  if ((uVar3 & 1) == 0) {
    return;
  }
  lVar7 = mixpanel_MixpanelSettings__get_Instance();
  if ((lVar7 == 0) ||
     (uVar5 = mixpanel_Value__op_Implicit(*(undefined8 *)(lVar7 + 0x28)), lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  mixpanel_Value__set_Item(lVar6,_STR__token,uVar5);
  if (((*(byte *)(_mixpanel_MixpanelStorage_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_MixpanelStorage_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  mixpanel_MixpanelStorage__get_DistinctId();
  uVar5 = mixpanel_Value__op_Implicit();
  mixpanel_Value__set_Item(lVar6,_STR__distinct_id,uVar5);
  mixpanel_Util__CurrentTime();
  uVar5 = mixpanel_Value__op_Implicit();
  mixpanel_Value__set_Item(lVar6,_STR__time,uVar5);
  if (((*(byte *)(_mixpanel_Controller_Metadata_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Controller_Metadata_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar5 = mixpanel_Controller_Metadata__GetPeopleMetadata();
  mixpanel_Value__set_Item(lVar6,_STR__mp_metadata,uVar5);
  if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad7f29 & 1) == 0) {
    func_0x00876ab4(0x56fa);
    bRam0000000001ad7f29 = 1;
  }
  if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar12 = **(long **)(_mixpanel_Worker_TypeInfo + 0xb8);
  lVar7 = func_0x00876b7c(_mixpanel_Worker_ThreadOperation_TypeInfo);
  System_Object___ctor(lVar7,0);
  *(undefined4 *)(lVar7 + 0x10) = 2;
  *(long *)(lVar7 + 0x18) = lVar6;
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  mixpanel_Worker_BlockingQueue_Worker_ThreadOperation___Enqueue
            (lVar12,lVar7,_Method_mixpanel_Worker_BlockingQueue_Worker_ThreadOperation__Enqueue__);
  if (*(char *)(*(long *)(_mixpanel_Worker_TypeInfo + 0xb8) + 0x19) != '\0') {
    return;
  }
  if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad7f2e & 1) == 0) {
    func_0x00876ab4(0x56f7);
    bRam0000000001ad7f2e = 1;
  }
  if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_mixpanel_Worker_TypeInfo + 0xb8) == 0) {
LAB_00a3dbd4:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar7 = mixpanel_Worker_BlockingQueue_Worker_ThreadOperation___Dequeue
                    (**(long **)(_mixpanel_Worker_TypeInfo + 0xb8),
                     _Method_mixpanel_Worker_BlockingQueue_Worker_ThreadOperation__Dequeue__);
  if (lVar7 == 0) {
    return;
  }
  uStack_34 = *(undefined4 *)(lVar7 + 0x10);
  uVar5 = func_0x00876b70(_mixpanel_Worker_ThreadOperation_ThreadOperationAction_TypeInfo,&uStack_34
                         );
  uVar5 = System_String__Format(_STR_Dispatching_new_operation___0_,uVar5,0);
  if (((*(byte *)(_mixpanel_Mixpanel_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Mixpanel_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_mixpanel_Mixpanel_TypeInfo);
  }
  mixpanel_Mixpanel__Log(uVar5);
  if (5 < *(int *)(lVar7 + 0x10) - 1U) {
    return;
  }
  uVar5 = *(undefined8 *)(lVar7 + 0x18);
  switch(*(int *)(lVar7 + 0x10)) {
  case 1:
    if (((*(byte *)(_mixpanel_MixpanelStorage_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_mixpanel_MixpanelStorage_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    bVar1 = *(byte *)(_mixpanel_Worker_TypeInfo + 0x12f);
    uVar4 = *(undefined8 *)(*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x30);
    goto joined_r0x00a3d8c4;
  case 2:
    if (((*(byte *)(_mixpanel_MixpanelStorage_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_mixpanel_MixpanelStorage_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    bVar1 = *(byte *)(_mixpanel_Worker_TypeInfo + 0x12f);
    uVar4 = *(undefined8 *)(*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x38);
joined_r0x00a3d8c4:
    if (((bVar1 >> 1 & 1) != 0) && (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_mixpanel_Worker_TypeInfo);
    }
    mixpanel_Worker__EnqueueMixpanelQueue(uVar4,uVar5);
    break;
  case 3:
    if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _mixpanel_Worker_TypeInfo;
    *(undefined1 *)(*(long *)(_mixpanel_Worker_TypeInfo + 0xb8) + 0x19) = 0;
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
    if (lVar7 == 0) goto LAB_00a3dbd4;
    System_Threading_Thread__Abort(lVar7,0);
    break;
  case 4:
    if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if (*(char *)(*(long *)(_mixpanel_Worker_TypeInfo + 0xb8) + 0x19) == '\0') {
      lVar7 = mixpanel_Controller__GetInstance();
      if (((*(byte *)(_mixpanel_MixpanelStorage_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_mixpanel_MixpanelStorage_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_mixpanel_MixpanelStorage_TypeInfo);
      }
      uVar5 = *(undefined8 *)(*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x30);
      if (((*(byte *)(_mixpanel_Config_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_mixpanel_Config_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar4 = **(undefined8 **)(_mixpanel_Config_TypeInfo + 0xb8);
      if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_mixpanel_Worker_TypeInfo);
      }
      uVar5 = mixpanel_Worker__SendData(uVar5,uVar4);
      if (lVar7 != 0) {
        UnityEngine_MonoBehaviour__StartCoroutine(lVar7,uVar5,0);
        lVar7 = mixpanel_Controller__GetInstance();
        uVar5 = mixpanel_Worker__SendData
                          (*(undefined8 *)
                            (*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x38),
                           *(undefined8 *)(*(long *)(_mixpanel_Config_TypeInfo + 0xb8) + 8));
        if (lVar7 != 0) {
          UnityEngine_MonoBehaviour__StartCoroutine(lVar7,uVar5,0);
          return;
        }
      }
    }
    else {
      if (((*(byte *)(_mixpanel_MixpanelStorage_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_mixpanel_MixpanelStorage_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_mixpanel_MixpanelStorage_TypeInfo);
      }
      uVar5 = *(undefined8 *)(*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x30);
      if (((*(byte *)(_mixpanel_Config_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_mixpanel_Config_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar4 = **(undefined8 **)(_mixpanel_Config_TypeInfo + 0xb8);
      if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_mixpanel_Worker_TypeInfo);
      }
      plVar8 = (long *)mixpanel_Worker__SendData(uVar5,uVar4);
      plVar9 = (long *)mixpanel_Worker__SendData
                                 (*(undefined8 *)
                                   (*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x38),
                                  *(undefined8 *)(*(long *)(_mixpanel_Config_TypeInfo + 0xb8) + 8));
      if (plVar8 != (long *)0x0) {
        do {
          lVar7 = *plVar8;
          if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
            uVar3 = 0;
            puVar11 = (uint *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(puVar11 + -2) == _System_Collections_IEnumerator_TypeInfo) {
                puVar10 = (undefined8 *)(lVar7 + (ulong)*puVar11 * 0x10 + 0x130);
                goto code_r0x00a3da1c;
              }
              uVar3 = uVar3 + 1;
              puVar11 = puVar11 + 4;
            } while (uVar3 < *(ushort *)(lVar7 + 0x126));
          }
          puVar10 = (undefined8 *)func_0x00828490(plVar8,_System_Collections_IEnumerator_TypeInfo,0)
          ;
code_r0x00a3da1c:
          uVar3 = (*(code *)*puVar10)(plVar8,puVar10[1]);
        } while ((uVar3 & 1) != 0);
        if (plVar9 != (long *)0x0) {
          do {
            lVar7 = *plVar9;
            if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
              uVar3 = 0;
              puVar11 = (uint *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(puVar11 + -2) == _System_Collections_IEnumerator_TypeInfo) {
                  puVar10 = (undefined8 *)(lVar7 + (ulong)*puVar11 * 0x10 + 0x130);
                  goto code_r0x00a3da84;
                }
                uVar3 = uVar3 + 1;
                puVar11 = puVar11 + 4;
              } while (uVar3 < *(ushort *)(lVar7 + 0x126));
            }
            puVar10 = (undefined8 *)
                      func_0x00828490(plVar9,_System_Collections_IEnumerator_TypeInfo,0);
code_r0x00a3da84:
            uVar3 = (*(code *)*puVar10)(plVar9,puVar10[1]);
            if ((uVar3 & 1) == 0) {
              return;
            }
          } while( true );
        }
      }
    }
    goto LAB_00a3dbd4;
  case 6:
    if (((*(byte *)(_mixpanel_MixpanelStorage_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_mixpanel_MixpanelStorage_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if ((*(long *)(*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x30) == 0) ||
       (mixpanel_queue_PersistentQueue__Clear(),
       *(long *)(*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x38) == 0))
    goto LAB_00a3dbd4;
    mixpanel_queue_PersistentQueue__Clear();
  }
  return;
}



// 00979940  Scoutible.Game.Common.Net.AnalyticsWrapper$$LogEvent
//   void Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent (System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent(long id,long method)

{
  bool bVar1;
  long method_00;
  undefined8 uVar2;
  long *plVar3;
  long extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  
  if ((bRam0000000001ad76b3 & 1) == 0) {
    func_0x00876ab4(0xf5);
    bRam0000000001ad76b3 = 1;
    method = extraout_x1;
  }
  method_00 = _Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    method_00 = func_0x00876b60(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo,method);
  }
  bVar1 = Scoutible_Game_Common_Net_AnalyticsWrapper__get_shouldTrackEvents(method_00);
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(_mixpanel_Mixpanel_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Mixpanel_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  mixpanel_Mixpanel__Track(id,0);
  if (id == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = System_String__Replace(id,0x20,0x5f,0);
  if (((*(byte *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Firebase_Analytics_FirebaseAnalytics_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Firebase_Analytics_FirebaseAnalytics_TypeInfo);
  }
  Firebase_Analytics_FirebaseAnalytics__LogEvent(uVar2,0);
  uVar2 = 0;
  if ((bRam0000000001ade99a & 1) == 0) {
    func_0x00876ab4(0x12ac,0);
    bRam0000000001ade99a = 1;
    uVar2 = extraout_x1_00;
  }
  if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1) !=
       0) && (*(int *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    uVar2 = extraout_x1_01;
  }
  if (cRam0000000001adeb73 == '\0') {
    func_0x00876ab4(0x373a,uVar2);
    cRam0000000001adeb73 = '\x01';
  }
  if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1) !=
       0) && (*(int *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  plVar3 = *(long **)(*(long *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xb8)
                     + 8);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x012e1084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x180))(plVar3,id,*(undefined8 *)(*plVar3 + 0x188));
  return;
}



// 00979a38  Scoutible.Game.Common.Net.AnalyticsWrapper$$LinkAccount
//   void Scoutible_Game_Common_Net_AnalyticsWrapper__LinkAccount (System_String_o* primaryUserID, System_String_o* email, System_String_o* phone, System_String_o* firstName, System_String_o* lastName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_AnalyticsWrapper__LinkAccount
               (long primaryUserID,long email,long phone,long firstName,long lastName,long method)

{
  long lVar1;
  undefined8 uVar2;
  long extraout_x1;
  long extraout_x1_00;
  long method_00;
  long method_01;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  lVar1 = email;
  method_00 = lastName;
  if ((bRam0000000001ad76b0 & 1) == 0) {
    func_0x00876ab4(0xf3);
    bRam0000000001ad76b0 = 1;
    lVar1 = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    lVar1 = extraout_x1_00;
  }
  method_01 = **(long **)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xb8);
  Scoutible_Game_Common_Net_AnalyticsWrapper__SetUserID(primaryUserID,lVar1);
  if (((*(byte *)(_mixpanel_Mixpanel_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Mixpanel_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  mixpanel_Mixpanel__Alias(method_01,0);
  Scoutible_Game_Common_Net_AnalyticsWrapper__SetProfileInfo
            (email,firstName,lastName,phone,method_00);
  lVar1 = func_0x00876ac4(_Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___TypeInfo,2);
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  func_0x00979bc8(&uStack_60,_STR_Primary_User_ID,primaryUserID);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uStack_78 = uStack_58;
  uStack_80 = uStack_60;
  uStack_68 = uStack_48;
  uStack_70 = uStack_50;
  if (*(int *)(lVar1 + 0x18) != 0) {
    *(undefined8 *)(lVar1 + 0x28) = uStack_58;
    *(undefined8 *)(lVar1 + 0x20) = uStack_60;
    *(undefined8 *)(lVar1 + 0x38) = uStack_48;
    *(undefined8 *)(lVar1 + 0x30) = uStack_50;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    func_0x00979bc8(&uStack_a0,_STR_Linked_User_ID);
    if (1 < *(uint *)(lVar1 + 0x18)) {
      *(undefined8 *)(lVar1 + 0x48) = uStack_98;
      *(undefined8 *)(lVar1 + 0x40) = uStack_a0;
      *(undefined8 *)(lVar1 + 0x58) = uStack_88;
      *(undefined8 *)(lVar1 + 0x50) = uStack_90;
      Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent
                (_STR_Game_Link_Account_Complete,lVar1,method_01);
      return;
    }
  }
  uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar2,0);
}



// 00979c8c  Scoutible.Game.Common.Net.AnalyticsWrapper$$Logout
//   void Scoutible_Game_Common_Net_AnalyticsWrapper__Logout (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_AnalyticsWrapper__Logout(long method)

{
  long in_x1;
  long extraout_x1;
  long extraout_x1_00;
  
  if ((bRam0000000001ad76b2 & 1) == 0) {
    func_0x00876ab4(0xf8);
    bRam0000000001ad76b2 = 1;
    in_x1 = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    in_x1 = extraout_x1_00;
  }
  Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent(_STR_Game_Logout,in_x1);
  **(undefined8 **)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xb8) = _STR_;
  return;
}



// 00979d10  Scoutible.Game.Common.Net.AnalyticsWrapper$$LogDebug
//   void Scoutible_Game_Common_Net_AnalyticsWrapper__LogDebug (System_String_o* message, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_AnalyticsWrapper__LogDebug(long message,long method)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  
  uVar2 = 0;
  if ((bRam0000000001ade99a & 1) == 0) {
    func_0x00876ab4(0x12ac,0);
    bRam0000000001ade99a = 1;
    uVar2 = extraout_x1;
  }
  if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1) !=
       0) && (*(int *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    uVar2 = extraout_x1_00;
  }
  if (cRam0000000001adeb73 == '\0') {
    func_0x00876ab4(0x373a,uVar2);
    cRam0000000001adeb73 = '\x01';
  }
  if (((*(byte *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0x12f) >> 1 & 1) !=
       0) && (*(int *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  plVar1 = *(long **)(*(long *)(_Firebase_Crashlytics_Crashlytics_PlatformAccessor_TypeInfo + 0xb8)
                     + 8);
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x012e1084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x180))(plVar1,message,*(undefined8 *)(*plVar1 + 0x188));
  return;
}



// 00979d18  Scoutible.Game.Common.Net.AnalyticsWrapper$$LogModuleEvent
//   void Scoutible_Game_Common_Net_AnalyticsWrapper__LogModuleEvent (System_String_o* eventID, System_String_o* moduleID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_AnalyticsWrapper__LogModuleEvent
               (long eventID,long moduleID,long method)

{
  long properties;
  undefined8 uVar1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad76b5 & 1) == 0) {
    func_0x00876ab4(0xf6);
    bRam0000000001ad76b5 = 1;
  }
  properties = func_0x00876ac4(_Scoutible_Game_Common_Net_AnalyticsWrapper_EventProperty___TypeInfo,
                               1);
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  func_0x00979bc8(&uStack_50,_STR_Module);
  if (properties == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(int *)(properties + 0x18) == 0) {
    uVar1 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar1,0);
  }
  *(undefined8 *)(properties + 0x28) = uStack_48;
  *(undefined8 *)(properties + 0x20) = uStack_50;
  *(undefined8 *)(properties + 0x38) = uStack_38;
  *(undefined8 *)(properties + 0x30) = uStack_40;
  if (((*(byte *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Scoutible_Game_Common_Net_AnalyticsWrapper__LogEvent(eventID,properties,moduleID);
  return;
}



// 00979dfc  Scoutible.Game.Common.Net.AnalyticsWrapper$$Send
//   void Scoutible_Game_Common_Net_AnalyticsWrapper__Send (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_AnalyticsWrapper__Send(long method)

{
  byte bVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  uint *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined4 uStack_34;
  
  if ((bRam0000000001ad76b6 & 1) == 0) {
    func_0x00876ab4(0xfa);
    bRam0000000001ad76b6 = 1;
  }
  if (((*(byte *)(_mixpanel_Mixpanel_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Mixpanel_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad7e1c & 1) == 0) {
    func_0x00876ab4(0x3194);
    bRam0000000001ad7e1c = 1;
  }
  if (((*(byte *)(_mixpanel_Mixpanel_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Mixpanel_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = mixpanel_Mixpanel__IsInitialized();
  if ((uVar2 & 1) == 0) {
    return;
  }
  if ((bRam0000000001ad7dfb & 1) == 0) {
    func_0x00876ab4(0x113e);
    bRam0000000001ad7dfb = 1;
  }
  if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad7f2a & 1) == 0) {
    func_0x00876ab4(0x56fb);
    bRam0000000001ad7f2a = 1;
  }
  if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (0 < *(int *)(*(long *)(_mixpanel_Worker_TypeInfo + 0xb8) + 0x1c)) {
    return;
  }
  if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad7f2b & 1) == 0) {
    func_0x00876ab4(0x56fc);
    bRam0000000001ad7f2b = 1;
  }
  if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar9 = **(long **)(_mixpanel_Worker_TypeInfo + 0xb8);
  lVar7 = func_0x00876b7c(_mixpanel_Worker_ThreadOperation_TypeInfo);
  System_Object___ctor(lVar7,0);
  *(undefined4 *)(lVar7 + 0x10) = 4;
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  mixpanel_Worker_BlockingQueue_Worker_ThreadOperation___Enqueue
            (lVar9,lVar7,_Method_mixpanel_Worker_BlockingQueue_Worker_ThreadOperation__Enqueue__);
  if (*(char *)(*(long *)(_mixpanel_Worker_TypeInfo + 0xb8) + 0x19) != '\0') {
    return;
  }
  if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad7f2e & 1) == 0) {
    func_0x00876ab4(0x56f7);
    bRam0000000001ad7f2e = 1;
  }
  if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_mixpanel_Worker_TypeInfo + 0xb8) == 0) {
LAB_00a3dbd4:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar7 = mixpanel_Worker_BlockingQueue_Worker_ThreadOperation___Dequeue
                    (**(long **)(_mixpanel_Worker_TypeInfo + 0xb8),
                     _Method_mixpanel_Worker_BlockingQueue_Worker_ThreadOperation__Dequeue__);
  if (lVar7 == 0) {
    return;
  }
  uStack_34 = *(undefined4 *)(lVar7 + 0x10);
  uVar3 = func_0x00876b70(_mixpanel_Worker_ThreadOperation_ThreadOperationAction_TypeInfo,&uStack_34
                         );
  uVar3 = System_String__Format(_STR_Dispatching_new_operation___0_,uVar3,0);
  if (((*(byte *)(_mixpanel_Mixpanel_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_mixpanel_Mixpanel_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_mixpanel_Mixpanel_TypeInfo);
  }
  mixpanel_Mixpanel__Log(uVar3);
  if (5 < *(int *)(lVar7 + 0x10) - 1U) {
    return;
  }
  uVar3 = *(undefined8 *)(lVar7 + 0x18);
  switch(*(int *)(lVar7 + 0x10)) {
  case 1:
    if (((*(byte *)(_mixpanel_MixpanelStorage_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_mixpanel_MixpanelStorage_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    bVar1 = *(byte *)(_mixpanel_Worker_TypeInfo + 0x12f);
    uVar10 = *(undefined8 *)(*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x30);
    goto joined_r0x00a3d8c4;
  case 2:
    if (((*(byte *)(_mixpanel_MixpanelStorage_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_mixpanel_MixpanelStorage_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    bVar1 = *(byte *)(_mixpanel_Worker_TypeInfo + 0x12f);
    uVar10 = *(undefined8 *)(*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x38);
joined_r0x00a3d8c4:
    if (((bVar1 >> 1 & 1) != 0) && (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_mixpanel_Worker_TypeInfo);
    }
    mixpanel_Worker__EnqueueMixpanelQueue(uVar10,uVar3);
    break;
  case 3:
    if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _mixpanel_Worker_TypeInfo;
    *(undefined1 *)(*(long *)(_mixpanel_Worker_TypeInfo + 0xb8) + 0x19) = 0;
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
    if (lVar7 == 0) goto LAB_00a3dbd4;
    System_Threading_Thread__Abort(lVar7,0);
    break;
  case 4:
    if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if (*(char *)(*(long *)(_mixpanel_Worker_TypeInfo + 0xb8) + 0x19) == '\0') {
      lVar7 = mixpanel_Controller__GetInstance();
      if (((*(byte *)(_mixpanel_MixpanelStorage_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_mixpanel_MixpanelStorage_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_mixpanel_MixpanelStorage_TypeInfo);
      }
      uVar3 = *(undefined8 *)(*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x30);
      if (((*(byte *)(_mixpanel_Config_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_mixpanel_Config_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar10 = **(undefined8 **)(_mixpanel_Config_TypeInfo + 0xb8);
      if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_mixpanel_Worker_TypeInfo);
      }
      uVar3 = mixpanel_Worker__SendData(uVar3,uVar10);
      if (lVar7 != 0) {
        UnityEngine_MonoBehaviour__StartCoroutine(lVar7,uVar3,0);
        lVar7 = mixpanel_Controller__GetInstance();
        uVar3 = mixpanel_Worker__SendData
                          (*(undefined8 *)
                            (*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x38),
                           *(undefined8 *)(*(long *)(_mixpanel_Config_TypeInfo + 0xb8) + 8));
        if (lVar7 != 0) {
          UnityEngine_MonoBehaviour__StartCoroutine(lVar7,uVar3,0);
          return;
        }
      }
    }
    else {
      if (((*(byte *)(_mixpanel_MixpanelStorage_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_mixpanel_MixpanelStorage_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_mixpanel_MixpanelStorage_TypeInfo);
      }
      uVar3 = *(undefined8 *)(*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x30);
      if (((*(byte *)(_mixpanel_Config_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_mixpanel_Config_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar10 = **(undefined8 **)(_mixpanel_Config_TypeInfo + 0xb8);
      if (((*(byte *)(_mixpanel_Worker_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_mixpanel_Worker_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_mixpanel_Worker_TypeInfo);
      }
      plVar4 = (long *)mixpanel_Worker__SendData(uVar3,uVar10);
      plVar5 = (long *)mixpanel_Worker__SendData
                                 (*(undefined8 *)
                                   (*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x38),
                                  *(undefined8 *)(*(long *)(_mixpanel_Config_TypeInfo + 0xb8) + 8));
      if (plVar4 != (long *)0x0) {
        do {
          lVar7 = *plVar4;
          if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
            uVar2 = 0;
            puVar8 = (uint *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(puVar8 + -2) == _System_Collections_IEnumerator_TypeInfo) {
                puVar6 = (undefined8 *)(lVar7 + (ulong)*puVar8 * 0x10 + 0x130);
                goto code_r0x00a3da1c;
              }
              uVar2 = uVar2 + 1;
              puVar8 = puVar8 + 4;
            } while (uVar2 < *(ushort *)(lVar7 + 0x126));
          }
          puVar6 = (undefined8 *)func_0x00828490(plVar4,_System_Collections_IEnumerator_TypeInfo,0);
code_r0x00a3da1c:
          uVar2 = (*(code *)*puVar6)(plVar4,puVar6[1]);
        } while ((uVar2 & 1) != 0);
        if (plVar5 != (long *)0x0) {
          do {
            lVar7 = *plVar5;
            if ((ulong)*(ushort *)(lVar7 + 0x126) != 0) {
              uVar2 = 0;
              puVar8 = (uint *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(puVar8 + -2) == _System_Collections_IEnumerator_TypeInfo) {
                  puVar6 = (undefined8 *)(lVar7 + (ulong)*puVar8 * 0x10 + 0x130);
                  goto code_r0x00a3da84;
                }
                uVar2 = uVar2 + 1;
                puVar8 = puVar8 + 4;
              } while (uVar2 < *(ushort *)(lVar7 + 0x126));
            }
            puVar6 = (undefined8 *)
                     func_0x00828490(plVar5,_System_Collections_IEnumerator_TypeInfo,0);
code_r0x00a3da84:
            uVar2 = (*(code *)*puVar6)(plVar5,puVar6[1]);
            if ((uVar2 & 1) == 0) {
              return;
            }
          } while( true );
        }
      }
    }
    goto LAB_00a3dbd4;
  case 6:
    if (((*(byte *)(_mixpanel_MixpanelStorage_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_mixpanel_MixpanelStorage_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if ((*(long *)(*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x30) == 0) ||
       (mixpanel_queue_PersistentQueue__Clear(),
       *(long *)(*(long *)(_mixpanel_MixpanelStorage_TypeInfo + 0xb8) + 0x38) == 0))
    goto LAB_00a3dbd4;
    mixpanel_queue_PersistentQueue__Clear();
  }
  return;
}



// 00979e5c  Scoutible.Game.Common.Net.AnalyticsWrapper$$.cctor
//   void Scoutible_Game_Common_Net_AnalyticsWrapper___cctor (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_AnalyticsWrapper___cctor(long method)

{
  if ((bRam0000000001ad76b7 & 1) == 0) {
    func_0x00876ab4(0xfd);
    bRam0000000001ad76b7 = 1;
  }
  **(undefined8 **)(_Scoutible_Game_Common_Net_AnalyticsWrapper_TypeInfo + 0xb8) = _STR_;
  return;
}



