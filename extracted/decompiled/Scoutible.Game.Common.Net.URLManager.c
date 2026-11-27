// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Common.Net.URLManager

// 009719b0  Scoutible.Game.Common.Net.URLManager$$get_configURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_configURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_configURL(long method)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  ulong method_00;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad772d & 1) == 0) {
    func_0x00876ab4(0x50c4);
    bRam0000000001ad772d = 1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar4 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  if (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar5 = System_String__Format
                    (_STR__games__0__config,
                     *(undefined8 *)
                      (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) + 0x18),0)
  ;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,lVar5,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar4 == 0) {
    bVar2 = true;
  }
  else {
    bVar2 = *(int *)(lVar4 + 0x10) == 0;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (bVar2) {
    lVar6 = lVar5;
    if (bVar3) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar3) {
    lVar6 = lVar4;
  }
  else {
    if ((lVar4 == 0) || (lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar4 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar5 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar4);
    System_String__FillStringChecked(lVar6,iVar1,lVar5);
  }
  return lVar6;
}



// 00971b5c  Scoutible.Game.Common.Net.URLManager$$GetCheckEmailVerifiedURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__GetCheckEmailVerifiedURL (System_String_o* email, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__GetCheckEmailVerifiedURL(long email,long method)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  ulong method_00;
  long lVar4;
  long lVar5;
  long lVar6;
  long extraout_x1;
  undefined8 uVar7;
  
  if ((bRam0000000001ad773b & 1) == 0) {
    func_0x00876ab4(0x50b7);
    bRam0000000001ad773b = 1;
    method = extraout_x1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar4 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  uVar7 = UnityEngine_Networking_UnityWebRequest__EscapeURL(email,0);
  lVar5 = System_String__Format(_STR__user_verify_email_email__0_,uVar7,0);
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,lVar5,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar4 == 0) {
    bVar2 = true;
  }
  else {
    bVar2 = *(int *)(lVar4 + 0x10) == 0;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (bVar2) {
    lVar6 = lVar5;
    if (bVar3) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar3) {
    lVar6 = lVar4;
  }
  else {
    if ((lVar4 == 0) || (lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar4 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar5 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar4);
    System_String__FillStringChecked(lVar6,iVar1,lVar5);
  }
  return lVar6;
}



// 00971cec  Scoutible.Game.Common.Net.URLManager$$get_getUserURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_getUserURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_getUserURL(long method)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  ulong method_00;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad7728 & 1) == 0) {
    func_0x00876ab4(0x50c8);
    bRam0000000001ad7728 = 1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar5 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar2 = _STR__users__;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,_STR__users__,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (lVar2 == 0) {
    bVar4 = true;
  }
  else {
    bVar4 = *(int *)(lVar2 + 0x10) == 0;
  }
  if (bVar3) {
    lVar6 = lVar2;
    if (bVar4) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar4) {
    lVar6 = lVar5;
  }
  else {
    if ((lVar5 == 0) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar5 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar2 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar5);
    System_String__FillStringChecked(lVar6,iVar1,lVar2);
  }
  return lVar6;
}



// 00971f0c  Scoutible.Game.Common.Net.URLManager$$GetRecipientsURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__GetRecipientsURL (System_String_o* userID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__GetRecipientsURL(long userID,long method)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  ulong method_00;
  long lVar4;
  long lVar5;
  long lVar6;
  long extraout_x1;
  undefined8 uVar7;
  
  if ((bRam0000000001ad773d & 1) == 0) {
    func_0x00876ab4(0x50bc);
    bRam0000000001ad773d = 1;
    method = extraout_x1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar4 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar5 = System_String__Format(_STR__users__0__jobapps,userID,0);
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,lVar5,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar4 == 0) {
    bVar2 = true;
  }
  else {
    bVar2 = *(int *)(lVar4 + 0x10) == 0;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (bVar2) {
    lVar6 = lVar5;
    if (bVar3) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar3) {
    lVar6 = lVar4;
  }
  else {
    if ((lVar4 == 0) || (lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar4 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar5 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar4);
    System_String__FillStringChecked(lVar6,iVar1,lVar5);
  }
  return lVar6;
}



// 00972074  Scoutible.Game.Common.Net.URLManager$$get_getUserResultsURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_getUserResultsURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_getUserResultsURL(long method)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  ulong method_00;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad772a & 1) == 0) {
    func_0x00876ab4(0x50c7);
    bRam0000000001ad772a = 1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar5 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar2 = _STR__scores_users__;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,_STR__scores_users__,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (lVar2 == 0) {
    bVar4 = true;
  }
  else {
    bVar4 = *(int *)(lVar2 + 0x10) == 0;
  }
  if (bVar3) {
    lVar6 = lVar2;
    if (bVar4) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar4) {
    lVar6 = lVar5;
  }
  else {
    if ((lVar5 == 0) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar5 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar2 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar5);
    System_String__FillStringChecked(lVar6,iVar1,lVar2);
  }
  return lVar6;
}



// 009721d0  Scoutible.Game.Common.Net.URLManager$$GetAcceptTermsURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__GetAcceptTermsURL (System_String_o* userID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__GetAcceptTermsURL(long userID,long method)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  ulong method_00;
  long lVar4;
  long lVar5;
  long lVar6;
  long extraout_x1;
  undefined8 uVar7;
  
  if ((bRam0000000001ad7738 & 1) == 0) {
    func_0x00876ab4(0x50b6);
    bRam0000000001ad7738 = 1;
    method = extraout_x1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar4 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar5 = System_String__Format(_STR__user_tos__0_,userID,0);
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,lVar5,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar4 == 0) {
    bVar2 = true;
  }
  else {
    bVar2 = *(int *)(lVar4 + 0x10) == 0;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (bVar2) {
    lVar6 = lVar5;
    if (bVar3) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar3) {
    lVar6 = lVar4;
  }
  else {
    if ((lVar4 == 0) || (lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar4 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar5 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar4);
    System_String__FillStringChecked(lVar6,iVar1,lVar5);
  }
  return lVar6;
}



// 00972444  Scoutible.Game.Common.Net.URLManager$$get_modifyUserURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_modifyUserURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_modifyUserURL(long method)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  ulong method_00;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad7729 & 1) == 0) {
    func_0x00876ab4(0x50cc);
    bRam0000000001ad7729 = 1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar5 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar2 = _STR__users__;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,_STR__users__,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (lVar2 == 0) {
    bVar4 = true;
  }
  else {
    bVar4 = *(int *)(lVar2 + 0x10) == 0;
  }
  if (bVar3) {
    lVar6 = lVar2;
    if (bVar4) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar4) {
    lVar6 = lVar5;
  }
  else {
    if ((lVar5 == 0) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar5 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar2 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar5);
    System_String__FillStringChecked(lVar6,iVar1,lVar2);
  }
  return lVar6;
}



// 00972578  Scoutible.Game.Common.Net.URLManager$$GetCodeInfoURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__GetCodeInfoURL (System_String_o* code, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__GetCodeInfoURL(long code,long method)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  ulong method_00;
  long lVar4;
  long lVar5;
  long lVar6;
  long extraout_x1;
  undefined8 uVar7;
  
  if ((bRam0000000001ad773a & 1) == 0) {
    func_0x00876ab4(0x50b8);
    bRam0000000001ad773a = 1;
    method = extraout_x1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar4 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar5 = System_String__Format(_STR__invite_codes__0_,code,0);
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,lVar5,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar4 == 0) {
    bVar2 = true;
  }
  else {
    bVar2 = *(int *)(lVar4 + 0x10) == 0;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (bVar2) {
    lVar6 = lVar5;
    if (bVar3) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar3) {
    lVar6 = lVar4;
  }
  else {
    if ((lVar4 == 0) || (lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar4 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar5 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar4);
    System_String__FillStringChecked(lVar6,iVar1,lVar5);
  }
  return lVar6;
}



// 0097272c  Scoutible.Game.Common.Net.URLManager$$get_addCodeURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_addCodeURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_addCodeURL(long method)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  ulong method_00;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad772c & 1) == 0) {
    func_0x00876ab4(0x50c2);
    bRam0000000001ad772c = 1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar5 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar2 = _STR__invite_accept;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,_STR__invite_accept,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (lVar2 == 0) {
    bVar4 = true;
  }
  else {
    bVar4 = *(int *)(lVar2 + 0x10) == 0;
  }
  if (bVar3) {
    lVar6 = lVar2;
    if (bVar4) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar4) {
    lVar6 = lVar5;
  }
  else {
    if ((lVar5 == 0) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar5 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar2 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar5);
    System_String__FillStringChecked(lVar6,iVar1,lVar2);
  }
  return lVar6;
}



// 009728a4  Scoutible.Game.Common.Net.URLManager$$get_registerCodeURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_registerCodeURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_registerCodeURL(long method)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  ulong method_00;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad772b & 1) == 0) {
    func_0x00876ab4(0x50ce);
    bRam0000000001ad772b = 1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar5 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar2 = _STR__invite_register;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,_STR__invite_register,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (lVar2 == 0) {
    bVar4 = true;
  }
  else {
    bVar4 = *(int *)(lVar2 + 0x10) == 0;
  }
  if (bVar3) {
    lVar6 = lVar2;
    if (bVar4) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar4) {
    lVar6 = lVar5;
  }
  else {
    if ((lVar5 == 0) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar5 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar2 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar5);
    System_String__FillStringChecked(lVar6,iVar1,lVar2);
  }
  return lVar6;
}



// 00972b10  Scoutible.Game.Common.Net.URLManager$$get_sendEmailVerificationURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_sendEmailVerificationURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_sendEmailVerificationURL(long method)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  ulong method_00;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad7733 & 1) == 0) {
    func_0x00876ab4(0x50cf);
    bRam0000000001ad7733 = 1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar5 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar2 = _STR__user_send_email_verification;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,_STR__user_send_email_verification,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (lVar2 == 0) {
    bVar4 = true;
  }
  else {
    bVar4 = *(int *)(lVar2 + 0x10) == 0;
  }
  if (bVar3) {
    lVar6 = lVar2;
    if (bVar4) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar4) {
    lVar6 = lVar5;
  }
  else {
    if ((lVar5 == 0) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar5 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar2 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar5);
    System_String__FillStringChecked(lVar6,iVar1,lVar2);
  }
  return lVar6;
}



// 00972d68  Scoutible.Game.Common.Net.URLManager$$get_sendPhoneVerificationURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_sendPhoneVerificationURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_sendPhoneVerificationURL(long method)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  ulong method_00;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad7734 & 1) == 0) {
    func_0x00876ab4(0x50d0);
    bRam0000000001ad7734 = 1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar5 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar2 = _STR__user_send_phone_verification;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,_STR__user_send_phone_verification,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (lVar2 == 0) {
    bVar4 = true;
  }
  else {
    bVar4 = *(int *)(lVar2 + 0x10) == 0;
  }
  if (bVar3) {
    lVar6 = lVar2;
    if (bVar4) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar4) {
    lVar6 = lVar5;
  }
  else {
    if ((lVar5 == 0) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar5 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar2 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar5);
    System_String__FillStringChecked(lVar6,iVar1,lVar2);
  }
  return lVar6;
}



// 00972ee0  Scoutible.Game.Common.Net.URLManager$$get_verifyPhoneURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_verifyPhoneURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_verifyPhoneURL(long method)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  ulong method_00;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad7735 & 1) == 0) {
    func_0x00876ab4(0x50d4);
    bRam0000000001ad7735 = 1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar5 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar2 = _STR__user_verify_phone;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,_STR__user_verify_phone,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (lVar2 == 0) {
    bVar4 = true;
  }
  else {
    bVar4 = *(int *)(lVar2 + 0x10) == 0;
  }
  if (bVar3) {
    lVar6 = lVar2;
    if (bVar4) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar4) {
    lVar6 = lVar5;
  }
  else {
    if ((lVar5 == 0) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar5 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar2 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar5);
    System_String__FillStringChecked(lVar6,iVar1,lVar2);
  }
  return lVar6;
}



// 00973058  Scoutible.Game.Common.Net.URLManager$$get_linkAccountURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_linkAccountURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_linkAccountURL(long method)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  ulong method_00;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad7736 & 1) == 0) {
    func_0x00876ab4(0x50ca);
    bRam0000000001ad7736 = 1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar5 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar2 = _STR__user_link_account;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,_STR__user_link_account,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (lVar2 == 0) {
    bVar4 = true;
  }
  else {
    bVar4 = *(int *)(lVar2 + 0x10) == 0;
  }
  if (bVar3) {
    lVar6 = lVar2;
    if (bVar4) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar4) {
    lVar6 = lVar5;
  }
  else {
    if ((lVar5 == 0) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar5 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar2 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar5);
    System_String__FillStringChecked(lVar6,iVar1,lVar2);
  }
  return lVar6;
}



// 009731e8  Scoutible.Game.Common.Net.URLManager$$GetSubmitDemographicsURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__GetSubmitDemographicsURL (System_String_o* userID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__GetSubmitDemographicsURL(long userID,long method)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  ulong method_00;
  long lVar4;
  long lVar5;
  long lVar6;
  long extraout_x1;
  undefined8 uVar7;
  
  if ((bRam0000000001ad7739 & 1) == 0) {
    func_0x00876ab4(0x50bf);
    bRam0000000001ad7739 = 1;
    method = extraout_x1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar4 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar5 = System_String__Format(_STR__user_demodata__0_,userID,0);
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,lVar5,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar4 == 0) {
    bVar2 = true;
  }
  else {
    bVar2 = *(int *)(lVar4 + 0x10) == 0;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (bVar2) {
    lVar6 = lVar5;
    if (bVar3) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar3) {
    lVar6 = lVar4;
  }
  else {
    if ((lVar4 == 0) || (lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar4 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar5 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar4);
    System_String__FillStringChecked(lVar6,iVar1,lVar5);
  }
  return lVar6;
}



// 009783c8  Scoutible.Game.Common.Net.URLManager$$get_ssoLoginURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_ssoLoginURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_ssoLoginURL(long method)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  ulong method_00;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad7727 & 1) == 0) {
    func_0x00876ab4(0x50d1);
    bRam0000000001ad7727 = 1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar5 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar2 = _STR__auth_sso;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,_STR__auth_sso,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (lVar2 == 0) {
    bVar4 = true;
  }
  else {
    bVar4 = *(int *)(lVar2 + 0x10) == 0;
  }
  if (bVar3) {
    lVar6 = lVar2;
    if (bVar4) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar4) {
    lVar6 = lVar5;
  }
  else {
    if ((lVar5 == 0) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar5 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar2 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar5);
    System_String__FillStringChecked(lVar6,iVar1,lVar2);
  }
  return lVar6;
}



// 0097a030  Scoutible.Game.Common.Net.URLManager$$get_eventsURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_eventsURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_eventsURL(long method)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  ulong method_00;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad7725 & 1) == 0) {
    func_0x00876ab4(0x50c5);
    bRam0000000001ad7725 = 1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar4 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  if (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar5 = System_String__Format
                    (_STR__games__0__events,
                     *(undefined8 *)
                      (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) + 0x18),0)
  ;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,lVar5,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar4 == 0) {
    bVar2 = true;
  }
  else {
    bVar2 = *(int *)(lVar4 + 0x10) == 0;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (bVar2) {
    lVar6 = lVar5;
    if (bVar3) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar3) {
    lVar6 = lVar4;
  }
  else {
    if ((lVar4 == 0) || (lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar4 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar5 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar4);
    System_String__FillStringChecked(lVar6,iVar1,lVar5);
  }
  return lVar6;
}



// 0097d96c  Scoutible.Game.Common.Net.URLManager$$GetProfileURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__GetProfileURL (System_String_o* accessToken, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__GetProfileURL(long accessToken,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad773e & 1) == 0) {
    func_0x00876ab4(0x50bb);
    bRam0000000001ad773e = 1;
    method = extraout_x1;
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return _STR_localhost;
  }
  if (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) + 0x50)
  ;
  uStack_38 = 0;
  uStack_40 = 0;
  func_0x00feea50(&uStack_40,accessToken,0);
  uStack_58 = uStack_38;
  uStack_60 = uStack_40;
  uStack_48 = 0;
  uStack_50 = 0;
  lVar2 = System_String__FormatHelper(0,uVar3,&uStack_60);
  return lVar2;
}



// 0097efb4  Scoutible.Game.Common.Net.URLManager$$get_loginURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_loginURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_loginURL(long method)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  ulong method_00;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad7726 & 1) == 0) {
    func_0x00876ab4(0x50cb);
    bRam0000000001ad7726 = 1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar5 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar2 = _STR__auth;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,_STR__auth,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (lVar2 == 0) {
    bVar4 = true;
  }
  else {
    bVar4 = *(int *)(lVar2 + 0x10) == 0;
  }
  if (bVar3) {
    lVar6 = lVar2;
    if (bVar4) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar4) {
    lVar6 = lVar5;
  }
  else {
    if ((lVar5 == 0) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar5 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar2 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar5);
    System_String__FillStringChecked(lVar6,iVar1,lVar2);
  }
  return lVar6;
}



// 009803d4  Scoutible.Game.Common.Net.URLManager$$get_urlPrefix
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_urlPrefix (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_urlPrefix(long method)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad7723 & 1) == 0) {
    func_0x00876ab4(0x50d3);
    bRam0000000001ad7723 = 1;
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    plVar2 = (long *)&STR_localhost;
  }
  else {
    if (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    plVar2 = (long *)(**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) + 0x48);
  }
  return *plVar2;
}



// 0098047c  Scoutible.Game.Common.Net.URLManager$$set_urlPrefix
//   void Scoutible_Game_Common_Net_URLManager__set_urlPrefix (System_String_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_URLManager__set_urlPrefix(long value,long method)

{
  ulong uVar1;
  long extraout_x1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad7724 & 1) == 0) {
    func_0x00876ab4(0x50d5);
    bRam0000000001ad7724 = 1;
    method = extraout_x1;
  }
  uVar2 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
  if ((uVar1 & 1) != 0) {
    if (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    *(long *)(**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) + 0x48) = value;
  }
  return;
}



// 00980520  Scoutible.Game.Common.Net.URLManager$$get_androidStoreURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_androidStoreURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_androidStoreURL(long method)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad772e & 1) == 0) {
    func_0x00876ab4(0x50c3);
    bRam0000000001ad772e = 1;
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    plVar2 = (long *)&STR_localhost;
  }
  else {
    if (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    plVar2 = (long *)(**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) + 0x60);
  }
  return *plVar2;
}



// 009805c8  Scoutible.Game.Common.Net.URLManager$$get_iosStoreURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_iosStoreURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_iosStoreURL(long method)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad772f & 1) == 0) {
    func_0x00876ab4(0x50c9);
    bRam0000000001ad772f = 1;
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    plVar2 = (long *)&STR_localhost;
  }
  else {
    if (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    plVar2 = (long *)(**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) + 0x68);
  }
  return *plVar2;
}



// 00980670  Scoutible.Game.Common.Net.URLManager$$get_termsOfUseURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_termsOfUseURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_termsOfUseURL(long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad7730 & 1) == 0) {
    func_0x00876ab4(0x50d2);
    bRam0000000001ad7730 = 1;
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return _STR_localhost;
  }
  if (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) + 0x70)
  ;
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Game_Localization_LocalizationManager__get_activeLanguage(0);
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  func_0x00feea50(&uStack_40,lVar2,0);
  uStack_58 = uStack_38;
  uStack_60 = uStack_40;
  uStack_48 = uStack_28;
  uStack_50 = uStack_30;
  lVar2 = System_String__FormatHelper(0,uVar3,&uStack_60);
  return lVar2;
}



// 00980754  Scoutible.Game.Common.Net.URLManager$$get_privacyPolicyURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_privacyPolicyURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_privacyPolicyURL(long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad7731 & 1) == 0) {
    func_0x00876ab4(0x50cd);
    bRam0000000001ad7731 = 1;
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return _STR_localhost;
  }
  if (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) + 0x78)
  ;
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Game_Localization_LocalizationManager__get_activeLanguage(0);
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  func_0x00feea50(&uStack_40,lVar2,0);
  uStack_58 = uStack_38;
  uStack_60 = uStack_40;
  uStack_48 = uStack_28;
  uStack_50 = uStack_30;
  lVar2 = System_String__FormatHelper(0,uVar3,&uStack_60);
  return lVar2;
}



// 00980838  Scoutible.Game.Common.Net.URLManager$$get_aboutDemographicsURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_aboutDemographicsURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_aboutDemographicsURL(long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad7732 & 1) == 0) {
    func_0x00876ab4(0x50c1);
    bRam0000000001ad7732 = 1;
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return _STR_localhost;
  }
  if (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) + 0x80)
  ;
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Game_Localization_LocalizationManager__get_activeLanguage(0);
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  func_0x00feea50(&uStack_40,lVar2,0);
  uStack_58 = uStack_38;
  uStack_60 = uStack_40;
  uStack_48 = uStack_28;
  uStack_50 = uStack_30;
  lVar2 = System_String__FormatHelper(0,uVar3,&uStack_60);
  return lVar2;
}



// 0098091c  Scoutible.Game.Common.Net.URLManager$$get_forgotPasswordURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__get_forgotPasswordURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__get_forgotPasswordURL(long method)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad7737 & 1) == 0) {
    func_0x00876ab4(0x50c6);
    bRam0000000001ad7737 = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Game_Localization_LocalizationManager__get_activeLanguage(0);
  uVar1 = _STR_https___hire_scoutible_com_forgot_password_language__0_;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  func_0x00feea50(&uStack_40,lVar2,0);
  uStack_58 = uStack_38;
  uStack_60 = uStack_40;
  uStack_48 = uStack_28;
  uStack_50 = uStack_30;
  lVar2 = System_String__FormatHelper(0,uVar1,&uStack_60);
  return lVar2;
}



// 00980998  Scoutible.Game.Common.Net.URLManager$$GetJobHistoryURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__GetJobHistoryURL (System_String_o* userID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__GetJobHistoryURL(long userID,long method)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  ulong method_00;
  long lVar4;
  long lVar5;
  long lVar6;
  long extraout_x1;
  undefined8 uVar7;
  
  if ((bRam0000000001ad773c & 1) == 0) {
    func_0x00876ab4(0x50ba);
    bRam0000000001ad773c = 1;
    method = extraout_x1;
  }
  uVar7 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((method_00 & 1) == 0) {
    return _STR_localhost;
  }
  lVar4 = Scoutible_Game_Common_Net_URLManager__get_urlPrefix(method_00);
  lVar5 = System_String__Format(_STR__users__0__job,userID,0);
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,lVar5,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar4 == 0) {
    bVar2 = true;
  }
  else {
    bVar2 = *(int *)(lVar4 + 0x10) == 0;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (bVar2) {
    lVar6 = lVar5;
    if (bVar3) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar3) {
    lVar6 = lVar4;
  }
  else {
    if ((lVar4 == 0) || (lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar4 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar5 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar4);
    System_String__FillStringChecked(lVar6,iVar1,lVar5);
  }
  return lVar6;
}



// 00980a64  Scoutible.Game.Common.Net.URLManager$$GetFeedbackURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__GetFeedbackURL (System_String_o* email, System_String_o* firstName, System_String_o* lastName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__GetFeedbackURL
               (long email,long firstName,long lastName,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad773f & 1) == 0) {
    func_0x00876ab4(0x50b9);
    bRam0000000001ad773f = 1;
    firstName = extraout_x1;
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,firstName);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return _STR_localhost;
  }
  if (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) + 0x58)
  ;
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Game_Localization_LocalizationManager__get_activeLanguage(0);
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  func_0x00feea50(&uStack_40,lVar2,0);
  uStack_58 = uStack_38;
  uStack_60 = uStack_40;
  uStack_48 = uStack_28;
  uStack_50 = uStack_30;
  lVar2 = System_String__FormatHelper(0,uVar3,&uStack_60);
  return lVar2;
}



// 00980b48  Scoutible.Game.Common.Net.URLManager$$GetShareTeamPageURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__GetShareTeamPageURL (System_String_o* userID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__GetShareTeamPageURL(long userID,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad7740 & 1) == 0) {
    func_0x00876ab4(0x50be);
    bRam0000000001ad7740 = 1;
    method = extraout_x1;
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return _STR_;
  }
  if (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) + 0x88)
  ;
  uStack_38 = 0;
  uStack_40 = 0;
  func_0x00feea50(&uStack_40,userID,0);
  uStack_58 = uStack_38;
  uStack_60 = uStack_40;
  uStack_48 = 0;
  uStack_50 = 0;
  lVar2 = System_String__FormatHelper(0,uVar3,&uStack_60);
  return lVar2;
}



// 00980c10  Scoutible.Game.Common.Net.URLManager$$GetShareTeamImageURL
//   System_String_o* Scoutible_Game_Common_Net_URLManager__GetShareTeamImageURL (System_String_o* teamID, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_URLManager__GetShareTeamImageURL(long teamID,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad7741 & 1) == 0) {
    func_0x00876ab4(0x50bd);
    bRam0000000001ad7741 = 1;
    method = extraout_x1;
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return _STR_;
  }
  if (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) + 0x90)
  ;
  uStack_38 = 0;
  uStack_40 = 0;
  func_0x00feea50(&uStack_40,teamID,0);
  uStack_58 = uStack_38;
  uStack_60 = uStack_40;
  uStack_48 = 0;
  uStack_50 = 0;
  lVar2 = System_String__FormatHelper(0,uVar3,&uStack_60);
  return lVar2;
}



// 00980cd8  Scoutible.Game.Common.Net.URLManager$$Awake
//   void Scoutible_Game_Common_Net_URLManager__Awake (Scoutible_Game_Common_Net_URLManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_URLManager__Awake(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7742 & 1) == 0) {
    func_0x00876ab4(0x50b5);
    bRam0000000001ad7742 = 1;
  }
  **(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) = this;
  uVar1 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  UnityEngine_Object__DontDestroyOnLoad(uVar1,0);
  *(undefined8 *)(this + 0x48) /*_activeUrlPrefix*/ = *(undefined8 *)(this + 0x20) /*_urlPrefixPublic*/;
  return;
}



// 00980d74  Scoutible.Game.Common.Net.URLManager$$.ctor
//   void Scoutible_Game_Common_Net_URLManager___ctor (Scoutible_Game_Common_Net_URLManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_URLManager___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7743 & 1) == 0) {
    func_0x00876ab4(0x50c0);
    bRam0000000001ad7743 = 1;
  }
  *(undefined8 *)(this + 0x18) /*_gameApiIdentifier*/ = _STR_game;
  uVar1 = _STR_localhost;
  *(undefined8 *)(this + 0x20) /*_urlPrefixPublic*/ = _STR_localhost;
  *(undefined8 *)(this + 0x28) /*_urlPrefixLab*/ = uVar1;
  *(undefined8 *)(this + 0x30) /*_urlPrefixStaging*/ = uVar1;
  *(undefined8 *)(this + 0x38) /*_urlPrefixInternal*/ = uVar1;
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



