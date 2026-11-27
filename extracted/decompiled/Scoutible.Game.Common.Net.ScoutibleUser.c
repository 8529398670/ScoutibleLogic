// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Common.Net.ScoutibleUser

// 00971af0  Scoutible.Game.Common.Net.ScoutibleUser$$get_email
//   System_String_o* Scoutible_Game_Common_Net_ScoutibleUser__get_email (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__get_email(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76e7 & 1) == 0) {
    func_0x00876ab4(0x3fa3);
    bRam0000000001ad76e7 = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return *(long *)(lVar1 + 0x40);
}



// 00971d98  Scoutible.Game.Common.Net.ScoutibleUser$$get_accessToken
//   System_String_o* Scoutible_Game_Common_Net_ScoutibleUser__get_accessToken (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__get_accessToken(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76dd & 1) == 0) {
    func_0x00876ab4(0x3fa1);
    bRam0000000001ad76dd = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return *(long *)(lVar1 + 0x18);
}



// 00971ea0  Scoutible.Game.Common.Net.ScoutibleUser$$get_id
//   System_String_o* Scoutible_Game_Common_Net_ScoutibleUser__get_id (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__get_id(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76eb & 1) == 0) {
    func_0x00876ab4(0x3fa6);
    bRam0000000001ad76eb = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return *(long *)(lVar1 + 0x50);
}



// 0097364c  Scoutible.Game.Common.Net.ScoutibleUser$$set_isEmailVerified
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_isEmailVerified (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_isEmailVerified(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76f8 & 1) == 0) {
    func_0x00876ab4(0x3fbf);
    bRam0000000001ad76f8 = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(bool *)(lVar1 + 0x5d) = value;
  return;
}



// 00977c1c  Scoutible.Game.Common.Net.ScoutibleUser$$set_accessToken
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_accessToken (System_String_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_accessToken(long value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76de & 1) == 0) {
    func_0x00876ab4(0x3fb8);
    bRam0000000001ad76de = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x18) = value;
  return;
}



// 00977c8c  Scoutible.Game.Common.Net.ScoutibleUser$$SaveAuthentication
//   void Scoutible_Game_Common_Net_ScoutibleUser__SaveAuthentication (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__SaveAuthentication(long method)

{
  long lVar1;
  long lVar2;
  long __this;
  long *plVar3;
  long *plVar4;
  long method_00;
  long method_01;
  
  if ((bRam0000000001ad771a & 1) == 0) {
    func_0x00876ab4(0x3f9a);
    bRam0000000001ad771a = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x30);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad771b & 1) == 0) {
    func_0x00876ab4(0x3f99);
    bRam0000000001ad771b = 1;
  }
  method_01 = 0;
  lVar2 = System_String__Concat(_STR_Saving_auth_data__,*(undefined8 *)(lVar1 + 0x18));
  Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar2,lVar2,method_01);
  lVar2 = Scoutible_Game_Common_Net_ScoutibleUser__get_AuthDataFilePath(__this,method_00);
  plVar3 = (long *)System_IO_File__Create(lVar2,0);
  plVar4 = (long *)func_0x00876b7c(_System_IO_BinaryWriter_TypeInfo);
  System_IO_BinaryWriter___ctor(plVar4,plVar3,0);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*plVar4 + 0x280))
            (plVar4,*(undefined8 *)(lVar1 + 0x18),*(undefined8 *)(*plVar4 + 0x288));
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x230))(plVar3,*(undefined8 *)(*plVar3 + 0x238));
  }
  return;
}



// 009780b0  Scoutible.Game.Common.Net.ScoutibleUser$$PopulateFromJSON
//   void Scoutible_Game_Common_Net_ScoutibleUser__PopulateFromJSON (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* data, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__PopulateFromJSON(long data,long method)

{
  byte bVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long extraout_x1;
  
  if ((bRam0000000001ad770a & 1) == 0) {
    func_0x00876ab4(0x3f97);
    bRam0000000001ad770a = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar3 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x30);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad770b & 1) == 0) {
    func_0x00876ab4(0x3f98);
    bRam0000000001ad770b = 1;
  }
  if (data != 0) {
    plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                               (data,_STR_names,*(undefined8 *)(*(long *)data + 0x1a8));
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)(**(code **)(*plVar4 + 0x1a0))
                                 (plVar4,_STR_first,*(undefined8 *)(*plVar4 + 0x1a8));
      if (plVar4 != (long *)0x0) {
        uVar5 = (**(code **)(*plVar4 + 0x1c0))(plVar4,*(undefined8 *)(*plVar4 + 0x1c8));
        *(undefined8 *)(lVar3 + 0x20) = uVar5;
        plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                   (data,_STR_names,*(undefined8 *)(*(long *)data + 0x1a8));
        if (plVar4 != (long *)0x0) {
          plVar4 = (long *)(**(code **)(*plVar4 + 0x1a0))
                                     (plVar4,_STR_last,*(undefined8 *)(*plVar4 + 0x1a8));
          if (plVar4 != (long *)0x0) {
            uVar5 = (**(code **)(*plVar4 + 0x1c0))(plVar4,*(undefined8 *)(*plVar4 + 0x1c8));
            *(undefined8 *)(lVar3 + 0x28) = uVar5;
            plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                       (data,_STR_email,*(undefined8 *)(*(long *)data + 0x1a8));
            if (plVar4 != (long *)0x0) {
              uVar5 = (**(code **)(*plVar4 + 0x1c0))(plVar4,*(undefined8 *)(*plVar4 + 0x1c8));
              *(undefined8 *)(lVar3 + 0x40) = uVar5;
              plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                         (data,_STR_accepted_tos,
                                          *(undefined8 *)(*(long *)data + 0x1a8));
              if (plVar4 != (long *)0x0) {
                bVar1 = (**(code **)(*plVar4 + 0x2e0))(plVar4,*(undefined8 *)(*plVar4 + 0x2e8));
                *(byte *)(lVar3 + 0x58) = bVar1 & 1;
                plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                           (data,_STR_is_employee,
                                            *(undefined8 *)(*(long *)data + 0x1a8));
                if (plVar4 != (long *)0x0) {
                  bVar1 = (**(code **)(*plVar4 + 0x2e0))(plVar4,*(undefined8 *)(*plVar4 + 0x2e8));
                  *(byte *)(lVar3 + 0x59) = bVar1 & 1;
                  plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                             (data,_STR_is_applicant,
                                              *(undefined8 *)(*(long *)data + 0x1a8));
                  if (plVar4 != (long *)0x0) {
                    bVar1 = (**(code **)(*plVar4 + 0x2e0))(plVar4,*(undefined8 *)(*plVar4 + 0x2e8));
                    *(byte *)(lVar3 + 0x5a) = bVar1 & 1;
                    plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                               (data,_STR_isDashboardUser,
                                                *(undefined8 *)(*(long *)data + 0x1a8));
                    if (plVar4 != (long *)0x0) {
                      bVar1 = (**(code **)(*plVar4 + 0x2e0))
                                        (plVar4,*(undefined8 *)(*plVar4 + 0x2e8));
                      *(byte *)(lVar3 + 0x5b) = bVar1 & 1;
                      lVar6 = (**(code **)(*(long *)data + 0x1a0))
                                        (data,_STR_is_personal,
                                         *(undefined8 *)(*(long *)data + 0x1a8));
                      bVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Inequality
                                        (lVar6,0,0);
                      if (bVar2) {
                        plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                   (data,_STR_is_personal,
                                                    *(undefined8 *)(*(long *)data + 0x1a8));
                        if (plVar4 == (long *)0x0) goto LAB_0097ed08;
                        bVar1 = (**(code **)(*plVar4 + 0x2e0))
                                          (plVar4,*(undefined8 *)(*plVar4 + 0x2e8));
                        bVar1 = bVar1 & 1;
                      }
                      else {
                        bVar1 = 0;
                      }
                      *(byte *)(lVar3 + 0x5c) = bVar1;
                      plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                 (data,_STR_verified_email,
                                                  *(undefined8 *)(*(long *)data + 0x1a8));
                      if (plVar4 != (long *)0x0) {
                        bVar1 = (**(code **)(*plVar4 + 0x2e0))
                                          (plVar4,*(undefined8 *)(*plVar4 + 0x2e8));
                        *(byte *)(lVar3 + 0x5d) = bVar1 & 1;
                        plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                   (data,_STR_verified_phone,
                                                    *(undefined8 *)(*(long *)data + 0x1a8));
                        if (plVar4 != (long *)0x0) {
                          bVar1 = (**(code **)(*plVar4 + 0x2e0))
                                            (plVar4,*(undefined8 *)(*plVar4 + 0x2e8));
                          *(byte *)(lVar3 + 0x5e) = bVar1 & 1;
                          plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                     (data,_STR_has_existing_account,
                                                      *(undefined8 *)(*(long *)data + 0x1a8));
                          if (plVar4 != (long *)0x0) {
                            uVar7 = (**(code **)(*plVar4 + 0x2e0))
                                              (plVar4,*(undefined8 *)(*plVar4 + 0x2e8));
                            if ((uVar7 & 1) == 0) {
                              bVar1 = 0;
                            }
                            else {
                              plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                         (data,_STR_has_linked_account,
                                                          *(undefined8 *)(*(long *)data + 0x1a8));
                              if (plVar4 == (long *)0x0) goto LAB_0097ed08;
                              bVar1 = (**(code **)(*plVar4 + 0x2e0))
                                                (plVar4,*(undefined8 *)(*plVar4 + 0x2e8));
                              bVar1 = ~bVar1 & 1;
                            }
                            *(byte *)(lVar3 + 0x5f) = bVar1;
                            lVar6 = (**(code **)(*(long *)data + 0x1a0))
                                              (data,_STR_pronoun,
                                               *(undefined8 *)(*(long *)data + 0x1a8));
                            bVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality
                                              (lVar6,0,0);
                            if (bVar2) {
                              uVar5 = _STR_;
                            }
                            else {
                              plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                         (data,_STR_pronoun,
                                                          *(undefined8 *)(*(long *)data + 0x1a8));
                              if (plVar4 == (long *)0x0) goto LAB_0097ed08;
                              uVar5 = (**(code **)(*plVar4 + 0x1c0))
                                                (plVar4,*(undefined8 *)(*plVar4 + 0x1c8));
                            }
                            *(undefined8 *)(lVar3 + 0x38) = uVar5;
                            plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                       (data,_STR_id,
                                                        *(undefined8 *)(*(long *)data + 0x1a8));
                            if (plVar4 != (long *)0x0) {
                              uVar5 = (**(code **)(*plVar4 + 0x1c0))
                                                (plVar4,*(undefined8 *)(*plVar4 + 0x1c8));
                              *(undefined8 *)(lVar3 + 0x50) = uVar5;
                              plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                         (data,_STR_language,
                                                          *(undefined8 *)(*(long *)data + 0x1a8));
                              bVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Inequality
                                                ((long)plVar4,0,0);
                              if (bVar2) {
                                if (plVar4 == (long *)0x0) goto LAB_0097ed08;
                                uVar5 = (**(code **)(*plVar4 + 0x1c0))
                                                  (plVar4,*(undefined8 *)(*plVar4 + 0x1c8));
                                *(undefined8 *)(lVar3 + 0x30) = uVar5;
                                uVar7 = System_String__IsNullOrEmpty(uVar5,0);
                                if ((uVar7 & 1) != 0) {
                                  if (((*(byte *)(
                                                 _Scoutible_Game_Localization_LocalizationManager_TypeInfo
                                                 + 0x12f) >> 1 & 1) != 0) &&
                                     (*(int *)(
                                              _Scoutible_Game_Localization_LocalizationManager_TypeInfo
                                              + 0xe0) == 0)) {
                                    func_0x00876b60();
                                  }
                                  lVar6 = Scoutible_Game_Localization_LocalizationManager__get_activeLanguage
                                                    (0);
                                  *(long *)(lVar3 + 0x30) = lVar6;
                                }
                              }
                              plVar4 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                         (data,_STR_phone,
                                                          *(undefined8 *)(*(long *)data + 0x1a8));
                              bVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Inequality
                                                ((long)plVar4,0,0);
                              if (bVar2) {
                                if (plVar4 == (long *)0x0) goto LAB_0097ed08;
                                uVar5 = (**(code **)(*plVar4 + 0x1c0))
                                                  (plVar4,*(undefined8 *)(*plVar4 + 0x1c8));
                                *(undefined8 *)(lVar3 + 0x48) = uVar5;
                                uVar7 = System_String__op_Equality(uVar5,_STR_5050505,0);
                                if ((uVar7 & 1) != 0) {
                                  *(undefined2 *)(lVar3 + 0x5e) = 1;
                                }
                              }
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0097ed08:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097c820  Scoutible.Game.Common.Net.ScoutibleUser$$get_instance
//   Scoutible_Game_Common_Net_ScoutibleUser_o* Scoutible_Game_Common_Net_ScoutibleUser__get_instance (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__get_instance(long method)

{
  ulong uVar1;
  long method_00;
  undefined8 uVar2;
  
  if ((bRam0000000001ad76db & 1) == 0) {
    func_0x00876ab4(0x3fa7);
    bRam0000000001ad76db = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = *(undefined8 *)
           (*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x30);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar1 = UnityEngine_Object__op_Equality(uVar2,0,0);
  if ((uVar1 & 1) != 0) {
    method_00 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
    if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
      method_00 = func_0x00876b60();
    }
    Scoutible_Game_Common_Net_ScoutibleUser__Initialize(method_00);
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  return *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x30);
}



// 0097c900  Scoutible.Game.Common.Net.ScoutibleUser$$Initialize
//   void Scoutible_Game_Common_Net_ScoutibleUser__Initialize (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__Initialize(long method)

{
  long *plVar1;
  ushort uVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 extraout_x1;
  long lVar13;
  int *piVar14;
  code *pcVar15;
  long lVar16;
  undefined1 auVar17 [16];
  long lStack_58;
  
  if ((bRam0000000001ad76dc & 1) == 0) {
    func_0x00876ab4(0x3f8d);
    bRam0000000001ad76dc = 1;
  }
  lVar4 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(lVar4,_STR_ScoutibleUser,0);
  if (lVar4 != 0) {
    uVar5 = UnityEngine_GameObject__AddComponent_object_
                      (lVar4,_Method_UnityEngine_GameObject_AddComponent_ScoutibleUser___);
    if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo);
    }
    lVar6 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
    *(undefined8 *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x30) =
         uVar5;
    uVar5 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x30);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    UnityEngine_Object__DontDestroyOnLoad(uVar5,0);
    lVar4 = UnityEngine_Object__DontDestroyOnLoad(lVar4,0);
    lVar4 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar4);
    auVar17._8_8_ = extraout_x1;
    auVar17._0_8_ = lVar4;
    if (lVar4 != 0) {
      if ((bRam0000000001ad771c & 1) == 0) {
        auVar17 = func_0x00876ab4(0x3f8e);
        bRam0000000001ad771c = 1;
      }
      lVar6 = Scoutible_Game_Common_Net_ScoutibleUser__get_AuthDataFilePath
                        (auVar17._0_8_,auVar17._8_8_);
      auVar17 = System_IO_File__Exists(lVar6,0);
      plVar7 = _STR_No_Auth_save_data_was_found_;
      if ((auVar17._0_8_ & 1) != 0) {
        lVar6 = Scoutible_Game_Common_Net_ScoutibleUser__get_AuthDataFilePath
                          (auVar17._0_8_,auVar17._8_8_);
        plVar7 = (long *)System_IO_File__Open(lVar6,3,0);
        plVar8 = (long *)func_0x00876b7c(_System_IO_BinaryReader_TypeInfo);
        System_IO_BinaryReader___ctor(plVar8,plVar7,0);
        if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        uVar5 = (**(code **)(*plVar8 + 0x290))(plVar8,*(undefined8 *)(*plVar8 + 0x298));
        *(undefined8 *)(lVar4 + 0x18) = uVar5;
        lVar6 = 0;
        lVar4 = System_String__Concat(_STR_Loaded_auth_data__);
        Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar4,lVar4,lVar6);
        if (plVar7 != (long *)0x0) {
          (**(code **)(*plVar7 + 0x230))(plVar7,*(undefined8 *)(*plVar7 + 0x238));
        }
        return;
      }
      if ((bRam0000000001ad771d & 1) == 0) {
        func_0x00876ab4(0x3f90);
        bRam0000000001ad771d = 1;
      }
      if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar4 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x28);
      if (lVar4 == 0) {
        return;
      }
      lStack_58 = lVar4;
      lVar6 = *(long *)(lVar4 + 0x68);
      if (lVar6 == 0) {
        plVar8 = &lStack_58;
        lVar16 = 1;
      }
      else {
        lVar16 = *(long *)(lVar6 + 0x18);
        if (lVar16 == 0) {
          return;
        }
        plVar8 = (long *)(lVar6 + 0x20);
      }
      lVar6 = 0;
      do {
        lVar13 = plVar8[lVar6];
        plVar1 = *(long **)(lVar13 + 0x20);
        lVar9 = *(long *)(lVar13 + 0x28);
        pcVar15 = *(code **)(lVar13 + 0x10);
        if (*(short *)(lVar9 + 0x48) == -1) {
          func_0x00876b68(lVar9);
        }
        uVar11 = func_0x00876adc(lVar9);
        bVar3 = *(char *)(lVar9 + 0x4a) == '\x01';
        if ((uVar11 & 1) == 0) {
          if (bVar3) {
            if (plVar1 == (long *)0x0) {
              func_0x00876ad8(lVar9);
              uVar11 = func_0x00876d38();
              if ((uVar11 & 1) != 0) {
                (*pcVar15)(plVar7 + -2,lVar9);
              }
LAB_0097ff78:
              (*pcVar15)(plVar7,lVar9);
            }
            else {
              if (((*(short *)(lVar9 + 0x48) == -1) || ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) ||
                 (*(long *)(lVar4 + 0x18) == 0)) goto LAB_0097fe44;
              uVar11 = func_0x00876ad4(lVar9);
              uVar12 = func_0x00876d20(lVar9);
              if ((uVar11 & 1) == 0) {
                uVar2 = *(ushort *)(lVar9 + 0x48);
                if ((uVar12 & 1) == 0) {
                  lVar9 = *plVar1 + (ulong)uVar2 * 0x10;
                  (**(code **)(lVar9 + 0x130))(plVar1,plVar7,*(undefined8 *)(lVar9 + 0x138));
                  goto LAB_0097ff84;
                }
                lVar9 = func_0x00876ad8(lVar9);
                lVar13 = *plVar1;
                if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
                  uVar11 = 0;
                  piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar14 + -2) == lVar9) {
                      puVar10 = (undefined8 *)
                                (lVar13 + (ulong)(*piVar14 + (uint)uVar2) * 0x10 + 0x130);
                      goto LAB_0097fdf8;
                    }
                    uVar11 = uVar11 + 1;
                    piVar14 = piVar14 + 4;
                  } while (uVar11 < *(ushort *)(lVar13 + 0x126));
                }
                puVar10 = (undefined8 *)func_0x00828490(plVar1,lVar9,(ulong)uVar2);
LAB_0097fdf8:
                pcVar15 = (code *)*puVar10;
                puVar10 = (undefined8 *)puVar10[1];
              }
              else {
                if ((uVar12 & 1) == 0) {
                  uVar5 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar9 + 0x48) * 0x10 + 0x138)
                  ;
                }
                else {
                  lVar13 = *plVar1;
                  if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
                    uVar11 = 0;
                    piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar14 + -2) == *(long *)(lVar9 + 0x18)) {
                        lVar13 = lVar13 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar9 + 0x48)) * 0x10
                                 + 0x130;
                        goto LAB_0097fdd0;
                      }
                      uVar11 = uVar11 + 1;
                      piVar14 = piVar14 + 4;
                    } while (uVar11 < *(ushort *)(lVar13 + 0x126));
                  }
                  lVar13 = func_0x00828490(plVar1);
LAB_0097fdd0:
                  uVar5 = *(undefined8 *)(lVar13 + 8);
                }
                puVar10 = (undefined8 *)func_0x00876b5c(uVar5,lVar9);
                pcVar15 = (code *)*puVar10;
              }
              (*pcVar15)(plVar1,plVar7,puVar10);
            }
          }
          else {
            if ((*(short *)(lVar9 + 0x48) == -1) || (*(long *)(lVar4 + 0x18) == 0))
            goto LAB_0097ff78;
            uVar11 = func_0x00876ad4(lVar9);
            uVar12 = func_0x00876d20(lVar9);
            if ((uVar11 & 1) == 0) {
              uVar2 = *(ushort *)(lVar9 + 0x48);
              if ((uVar12 & 1) == 0) {
                lVar9 = *plVar7 + (ulong)uVar2 * 0x10;
                (**(code **)(lVar9 + 0x130))(plVar7,*(undefined8 *)(lVar9 + 0x138));
                goto LAB_0097ff84;
              }
              lVar9 = func_0x00876ad8(lVar9);
              lVar13 = *plVar7;
              if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
                uVar11 = 0;
                piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == lVar9) {
                    puVar10 = (undefined8 *)
                              (lVar13 + (ulong)(*piVar14 + (uint)uVar2) * 0x10 + 0x130);
                    goto LAB_0097fd94;
                  }
                  uVar11 = uVar11 + 1;
                  piVar14 = piVar14 + 4;
                } while (uVar11 < *(ushort *)(lVar13 + 0x126));
              }
              puVar10 = (undefined8 *)func_0x00828490(plVar7,lVar9,(ulong)uVar2);
LAB_0097fd94:
              pcVar15 = (code *)*puVar10;
              puVar10 = (undefined8 *)puVar10[1];
            }
            else {
              if ((uVar12 & 1) == 0) {
                uVar5 = *(undefined8 *)(*plVar7 + (ulong)*(ushort *)(lVar9 + 0x48) * 0x10 + 0x138);
              }
              else {
                lVar13 = *plVar7;
                if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
                  uVar11 = 0;
                  piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar14 + -2) == *(long *)(lVar9 + 0x18)) {
                      lVar13 = lVar13 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar9 + 0x48)) * 0x10 +
                               0x130;
                      goto LAB_0097fd6c;
                    }
                    uVar11 = uVar11 + 1;
                    piVar14 = piVar14 + 4;
                  } while (uVar11 < *(ushort *)(lVar13 + 0x126));
                }
                lVar13 = func_0x00828490(plVar7);
LAB_0097fd6c:
                uVar5 = *(undefined8 *)(lVar13 + 8);
              }
              puVar10 = (undefined8 *)func_0x00876b5c(uVar5,lVar9);
              pcVar15 = (code *)*puVar10;
            }
            (*pcVar15)(plVar7,puVar10);
          }
        }
        else {
          if (bVar3) goto LAB_0097ff78;
LAB_0097fe44:
          (*pcVar15)(plVar1,plVar7,lVar9);
        }
LAB_0097ff84:
        lVar6 = lVar6 + 1;
        if (lVar6 == lVar16) {
          return;
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097ca04  Scoutible.Game.Common.Net.ScoutibleUser$$LoadAuthData
//   void Scoutible_Game_Common_Net_ScoutibleUser__LoadAuthData (Scoutible_Game_Common_Net_ScoutibleUser_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__LoadAuthData(long this,long method)

{
  long *plVar1;
  ushort uVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  code *pcVar15;
  long lVar16;
  undefined1 auVar17 [16];
  long lStack_58;
  
  auVar17._8_8_ = method;
  auVar17._0_8_ = this;
  if ((bRam0000000001ad771c & 1) == 0) {
    auVar17 = func_0x00876ab4(0x3f8e);
    bRam0000000001ad771c = 1;
  }
  lVar4 = Scoutible_Game_Common_Net_ScoutibleUser__get_AuthDataFilePath(auVar17._0_8_,auVar17._8_8_)
  ;
  auVar17 = System_IO_File__Exists(lVar4,0);
  plVar5 = _STR_No_Auth_save_data_was_found_;
  if ((auVar17._0_8_ & 1) != 0) {
    lVar4 = Scoutible_Game_Common_Net_ScoutibleUser__get_AuthDataFilePath
                      (auVar17._0_8_,auVar17._8_8_);
    plVar5 = (long *)System_IO_File__Open(lVar4,3,0);
    plVar6 = (long *)func_0x00876b7c(_System_IO_BinaryReader_TypeInfo);
    System_IO_BinaryReader___ctor(plVar6,plVar5,0);
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar7 = (**(code **)(*plVar6 + 0x290))(plVar6,*(undefined8 *)(*plVar6 + 0x298));
    *(undefined8 *)(this + 0x18) /*_accessToken*/ = uVar7;
    lVar12 = 0;
    lVar4 = System_String__Concat(_STR_Loaded_auth_data__);
    Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar4,lVar4,lVar12);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x230))(plVar5,*(undefined8 *)(*plVar5 + 0x238));
    }
    return;
  }
  if ((bRam0000000001ad771d & 1) == 0) {
    func_0x00876ab4(0x3f90);
    bRam0000000001ad771d = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar4 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x28);
  if (lVar4 == 0) {
    return;
  }
  lStack_58 = lVar4;
  lVar12 = *(long *)(lVar4 + 0x68);
  if (lVar12 == 0) {
    plVar6 = &lStack_58;
    lVar16 = 1;
  }
  else {
    lVar16 = *(long *)(lVar12 + 0x18);
    if (lVar16 == 0) {
      return;
    }
    plVar6 = (long *)(lVar12 + 0x20);
  }
  lVar12 = 0;
  do {
    lVar13 = plVar6[lVar12];
    plVar1 = *(long **)(lVar13 + 0x20);
    lVar8 = *(long *)(lVar13 + 0x28);
    pcVar15 = *(code **)(lVar13 + 0x10);
    if (*(short *)(lVar8 + 0x48) == -1) {
      func_0x00876b68(lVar8);
    }
    uVar10 = func_0x00876adc(lVar8);
    bVar3 = *(char *)(lVar8 + 0x4a) == '\x01';
    if ((uVar10 & 1) == 0) {
      if (bVar3) {
        if (plVar1 == (long *)0x0) {
          func_0x00876ad8(lVar8);
          uVar10 = func_0x00876d38();
          if ((uVar10 & 1) != 0) {
            (*pcVar15)(plVar5 + -2,lVar8);
          }
LAB_0097ff78:
          (*pcVar15)(plVar5,lVar8);
        }
        else {
          if (((*(short *)(lVar8 + 0x48) == -1) || ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) ||
             (*(long *)(lVar4 + 0x18) == 0)) goto LAB_0097fe44;
          uVar10 = func_0x00876ad4(lVar8);
          uVar11 = func_0x00876d20(lVar8);
          if ((uVar10 & 1) == 0) {
            uVar2 = *(ushort *)(lVar8 + 0x48);
            if ((uVar11 & 1) == 0) {
              lVar8 = *plVar1 + (ulong)uVar2 * 0x10;
              (**(code **)(lVar8 + 0x130))(plVar1,plVar5,*(undefined8 *)(lVar8 + 0x138));
              goto LAB_0097ff84;
            }
            lVar8 = func_0x00876ad8(lVar8);
            lVar13 = *plVar1;
            if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
              uVar10 = 0;
              piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == lVar8) {
                  puVar9 = (undefined8 *)(lVar13 + (ulong)(*piVar14 + (uint)uVar2) * 0x10 + 0x130);
                  goto LAB_0097fdf8;
                }
                uVar10 = uVar10 + 1;
                piVar14 = piVar14 + 4;
              } while (uVar10 < *(ushort *)(lVar13 + 0x126));
            }
            puVar9 = (undefined8 *)func_0x00828490(plVar1,lVar8,(ulong)uVar2);
LAB_0097fdf8:
            pcVar15 = (code *)*puVar9;
            puVar9 = (undefined8 *)puVar9[1];
          }
          else {
            if ((uVar11 & 1) == 0) {
              uVar7 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar8 + 0x48) * 0x10 + 0x138);
            }
            else {
              lVar13 = *plVar1;
              if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
                uVar10 = 0;
                piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == *(long *)(lVar8 + 0x18)) {
                    lVar13 = lVar13 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar8 + 0x48)) * 0x10 +
                             0x130;
                    goto LAB_0097fdd0;
                  }
                  uVar10 = uVar10 + 1;
                  piVar14 = piVar14 + 4;
                } while (uVar10 < *(ushort *)(lVar13 + 0x126));
              }
              lVar13 = func_0x00828490(plVar1);
LAB_0097fdd0:
              uVar7 = *(undefined8 *)(lVar13 + 8);
            }
            puVar9 = (undefined8 *)func_0x00876b5c(uVar7,lVar8);
            pcVar15 = (code *)*puVar9;
          }
          (*pcVar15)(plVar1,plVar5,puVar9);
        }
      }
      else {
        if ((*(short *)(lVar8 + 0x48) == -1) || (*(long *)(lVar4 + 0x18) == 0)) goto LAB_0097ff78;
        uVar10 = func_0x00876ad4(lVar8);
        uVar11 = func_0x00876d20(lVar8);
        if ((uVar10 & 1) == 0) {
          uVar2 = *(ushort *)(lVar8 + 0x48);
          if ((uVar11 & 1) == 0) {
            lVar8 = *plVar5 + (ulong)uVar2 * 0x10;
            (**(code **)(lVar8 + 0x130))(plVar5,*(undefined8 *)(lVar8 + 0x138));
            goto LAB_0097ff84;
          }
          lVar8 = func_0x00876ad8(lVar8);
          lVar13 = *plVar5;
          if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
            uVar10 = 0;
            piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == lVar8) {
                puVar9 = (undefined8 *)(lVar13 + (ulong)(*piVar14 + (uint)uVar2) * 0x10 + 0x130);
                goto LAB_0097fd94;
              }
              uVar10 = uVar10 + 1;
              piVar14 = piVar14 + 4;
            } while (uVar10 < *(ushort *)(lVar13 + 0x126));
          }
          puVar9 = (undefined8 *)func_0x00828490(plVar5,lVar8,(ulong)uVar2);
LAB_0097fd94:
          pcVar15 = (code *)*puVar9;
          puVar9 = (undefined8 *)puVar9[1];
        }
        else {
          if ((uVar11 & 1) == 0) {
            uVar7 = *(undefined8 *)(*plVar5 + (ulong)*(ushort *)(lVar8 + 0x48) * 0x10 + 0x138);
          }
          else {
            lVar13 = *plVar5;
            if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
              uVar10 = 0;
              piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == *(long *)(lVar8 + 0x18)) {
                  lVar13 = lVar13 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar8 + 0x48)) * 0x10 +
                           0x130;
                  goto LAB_0097fd6c;
                }
                uVar10 = uVar10 + 1;
                piVar14 = piVar14 + 4;
              } while (uVar10 < *(ushort *)(lVar13 + 0x126));
            }
            lVar13 = func_0x00828490(plVar5);
LAB_0097fd6c:
            uVar7 = *(undefined8 *)(lVar13 + 8);
          }
          puVar9 = (undefined8 *)func_0x00876b5c(uVar7,lVar8);
          pcVar15 = (code *)*puVar9;
        }
        (*pcVar15)(plVar5,puVar9);
      }
    }
    else {
      if (bVar3) goto LAB_0097ff78;
LAB_0097fe44:
      (*pcVar15)(plVar1,plVar5,lVar8);
    }
LAB_0097ff84:
    lVar12 = lVar12 + 1;
    if (lVar12 == lVar16) {
      return;
    }
  } while( true );
}



// 0097cc70  Scoutible.Game.Common.Net.ScoutibleUser$$get_firstName
//   System_String_o* Scoutible_Game_Common_Net_ScoutibleUser__get_firstName (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__get_firstName(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76df & 1) == 0) {
    func_0x00876ab4(0x3fa4);
    bRam0000000001ad76df = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return *(long *)(lVar1 + 0x20);
}



// 0097ccdc  Scoutible.Game.Common.Net.ScoutibleUser$$set_firstName
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_firstName (System_String_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_firstName(long value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76e0 & 1) == 0) {
    func_0x00876ab4(0x3fba);
    bRam0000000001ad76e0 = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = value;
  return;
}



// 0097cd4c  Scoutible.Game.Common.Net.ScoutibleUser$$get_lastName
//   System_String_o* Scoutible_Game_Common_Net_ScoutibleUser__get_lastName (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__get_lastName(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76e1 & 1) == 0) {
    func_0x00876ab4(0x3fb2);
    bRam0000000001ad76e1 = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return *(long *)(lVar1 + 0x28);
}



// 0097cdb8  Scoutible.Game.Common.Net.ScoutibleUser$$set_lastName
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_lastName (System_String_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_lastName(long value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76e2 & 1) == 0) {
    func_0x00876ab4(0x3fc5);
    bRam0000000001ad76e2 = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x28) = value;
  return;
}



// 0097ce28  Scoutible.Game.Common.Net.ScoutibleUser$$get_language
//   System_String_o* Scoutible_Game_Common_Net_ScoutibleUser__get_language (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__get_language(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76e3 & 1) == 0) {
    func_0x00876ab4(0x3fb1);
    bRam0000000001ad76e3 = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return *(long *)(lVar1 + 0x30);
}



// 0097ce94  Scoutible.Game.Common.Net.ScoutibleUser$$set_language
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_language (System_String_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_language(long value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76e4 & 1) == 0) {
    func_0x00876ab4(0x3fc4);
    bRam0000000001ad76e4 = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x30) = value;
  return;
}



// 0097cf04  Scoutible.Game.Common.Net.ScoutibleUser$$get_pronoun
//   System_String_o* Scoutible_Game_Common_Net_ScoutibleUser__get_pronoun (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__get_pronoun(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76e5 & 1) == 0) {
    func_0x00876ab4(0x3fb6);
    bRam0000000001ad76e5 = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return *(long *)(lVar1 + 0x38);
}



// 0097cf70  Scoutible.Game.Common.Net.ScoutibleUser$$set_pronoun
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_pronoun (System_String_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_pronoun(long value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76e6 & 1) == 0) {
    func_0x00876ab4(0x3fc8);
    bRam0000000001ad76e6 = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x38) = value;
  return;
}



// 0097cfe0  Scoutible.Game.Common.Net.ScoutibleUser$$set_email
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_email (System_String_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_email(long value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76e8 & 1) == 0) {
    func_0x00876ab4(0x3fb9);
    bRam0000000001ad76e8 = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x40) = value;
  return;
}



// 0097d050  Scoutible.Game.Common.Net.ScoutibleUser$$get_phone
//   System_String_o* Scoutible_Game_Common_Net_ScoutibleUser__get_phone (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__get_phone(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76e9 & 1) == 0) {
    func_0x00876ab4(0x3fb4);
    bRam0000000001ad76e9 = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return *(long *)(lVar1 + 0x48);
}



// 0097d0bc  Scoutible.Game.Common.Net.ScoutibleUser$$set_phone
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_phone (System_String_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_phone(long value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76ea & 1) == 0) {
    func_0x00876ab4(0x3fc7);
    bRam0000000001ad76ea = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x48) = value;
  return;
}



// 0097d12c  Scoutible.Game.Common.Net.ScoutibleUser$$set_id
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_id (System_String_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_id(long value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76ec & 1) == 0) {
    func_0x00876ab4(0x3fbc);
    bRam0000000001ad76ec = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x50) = value;
  return;
}



// 0097d19c  Scoutible.Game.Common.Net.ScoutibleUser$$get_hasAcceptedTerms
//   bool Scoutible_Game_Common_Net_ScoutibleUser__get_hasAcceptedTerms (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_ScoutibleUser__get_hasAcceptedTerms(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76ed & 1) == 0) {
    func_0x00876ab4(0x3fa5);
    bRam0000000001ad76ed = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return (bool)*(undefined1 *)(lVar1 + 0x58);
}



// 0097d208  Scoutible.Game.Common.Net.ScoutibleUser$$set_hasAcceptedTerms
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_hasAcceptedTerms (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_hasAcceptedTerms(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76ee & 1) == 0) {
    func_0x00876ab4(0x3fbb);
    bRam0000000001ad76ee = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(bool *)(lVar1 + 0x58) = value;
  return;
}



// 0097d27c  Scoutible.Game.Common.Net.ScoutibleUser$$get_isEmployee
//   bool Scoutible_Game_Common_Net_ScoutibleUser__get_isEmployee (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_ScoutibleUser__get_isEmployee(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76ef & 1) == 0) {
    func_0x00876ab4(0x3fac);
    bRam0000000001ad76ef = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return (bool)*(undefined1 *)(lVar1 + 0x59);
}



// 0097d2e8  Scoutible.Game.Common.Net.ScoutibleUser$$set_isEmployee
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_isEmployee (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_isEmployee(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76f0 & 1) == 0) {
    func_0x00876ab4(0x3fc0);
    bRam0000000001ad76f0 = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(bool *)(lVar1 + 0x59) = value;
  return;
}



// 0097d35c  Scoutible.Game.Common.Net.ScoutibleUser$$get_isApplicant
//   bool Scoutible_Game_Common_Net_ScoutibleUser__get_isApplicant (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_ScoutibleUser__get_isApplicant(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76f1 & 1) == 0) {
    func_0x00876ab4(0x3fa8);
    bRam0000000001ad76f1 = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return (bool)*(undefined1 *)(lVar1 + 0x5a);
}



// 0097d3c8  Scoutible.Game.Common.Net.ScoutibleUser$$set_isApplicant
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_isApplicant (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_isApplicant(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76f2 & 1) == 0) {
    func_0x00876ab4(0x3fbd);
    bRam0000000001ad76f2 = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(bool *)(lVar1 + 0x5a) = value;
  return;
}



// 0097d43c  Scoutible.Game.Common.Net.ScoutibleUser$$get_isDashboard
//   bool Scoutible_Game_Common_Net_ScoutibleUser__get_isDashboard (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_ScoutibleUser__get_isDashboard(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76f3 & 1) == 0) {
    func_0x00876ab4(0x3faa);
    bRam0000000001ad76f3 = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return (bool)*(undefined1 *)(lVar1 + 0x5b);
}



// 0097d4a8  Scoutible.Game.Common.Net.ScoutibleUser$$set_isDashboard
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_isDashboard (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_isDashboard(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76f4 & 1) == 0) {
    func_0x00876ab4(0x3fbe);
    bRam0000000001ad76f4 = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(bool *)(lVar1 + 0x5b) = value;
  return;
}



// 0097d51c  Scoutible.Game.Common.Net.ScoutibleUser$$get_isPersonal
//   bool Scoutible_Game_Common_Net_ScoutibleUser__get_isPersonal (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_ScoutibleUser__get_isPersonal(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76f5 & 1) == 0) {
    func_0x00876ab4(0x3fae);
    bRam0000000001ad76f5 = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return (bool)*(undefined1 *)(lVar1 + 0x5c);
}



// 0097d588  Scoutible.Game.Common.Net.ScoutibleUser$$set_isPersonal
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_isPersonal (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_isPersonal(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76f6 & 1) == 0) {
    func_0x00876ab4(0x3fc2);
    bRam0000000001ad76f6 = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(bool *)(lVar1 + 0x5c) = value;
  return;
}



// 0097d5fc  Scoutible.Game.Common.Net.ScoutibleUser$$get_isEmailVerified
//   bool Scoutible_Game_Common_Net_ScoutibleUser__get_isEmailVerified (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_ScoutibleUser__get_isEmailVerified(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76f7 & 1) == 0) {
    func_0x00876ab4(0x3fab);
    bRam0000000001ad76f7 = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return (bool)*(undefined1 *)(lVar1 + 0x5d);
}



// 0097d668  Scoutible.Game.Common.Net.ScoutibleUser$$get_isPhoneVerified
//   bool Scoutible_Game_Common_Net_ScoutibleUser__get_isPhoneVerified (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_ScoutibleUser__get_isPhoneVerified(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76f9 & 1) == 0) {
    func_0x00876ab4(0x3faf);
    bRam0000000001ad76f9 = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return (bool)*(undefined1 *)(lVar1 + 0x5e);
}



// 0097d6d4  Scoutible.Game.Common.Net.ScoutibleUser$$set_isPhoneVerified
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_isPhoneVerified (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_isPhoneVerified(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76fa & 1) == 0) {
    func_0x00876ab4(0x3fc3);
    bRam0000000001ad76fa = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(bool *)(lVar1 + 0x5e) = value;
  return;
}



// 0097d748  Scoutible.Game.Common.Net.ScoutibleUser$$get_needsLinkAccount
//   bool Scoutible_Game_Common_Net_ScoutibleUser__get_needsLinkAccount (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_ScoutibleUser__get_needsLinkAccount(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76fb & 1) == 0) {
    func_0x00876ab4(0x3fb3);
    bRam0000000001ad76fb = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return (bool)*(undefined1 *)(lVar1 + 0x5f);
}



// 0097d7b4  Scoutible.Game.Common.Net.ScoutibleUser$$set_needsLinkAccount
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_needsLinkAccount (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_needsLinkAccount(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad76fc & 1) == 0) {
    func_0x00876ab4(0x3fc6);
    bRam0000000001ad76fc = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(bool *)(lVar1 + 0x5f) = value;
  return;
}



// 0097d828  Scoutible.Game.Common.Net.ScoutibleUser$$get_appVariant
//   int32_t Scoutible_Game_Common_Net_ScoutibleUser__get_appVariant (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_Common_Net_ScoutibleUser__get_appVariant(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76fd & 1) == 0) {
    func_0x00876ab4(0x3fa2);
    bRam0000000001ad76fd = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return *(int *)(lVar1 + 0x60);
}



// 0097d894  Scoutible.Game.Common.Net.ScoutibleUser$$get_requiredAppVersion
//   System_String_o* Scoutible_Game_Common_Net_ScoutibleUser__get_requiredAppVersion (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__get_requiredAppVersion(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad76fe & 1) == 0) {
    func_0x00876ab4(0x3fb7);
    bRam0000000001ad76fe = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return *(long *)(lVar1 + 0x68);
}



// 0097d900  Scoutible.Game.Common.Net.ScoutibleUser$$get_profileURL
//   System_String_o* Scoutible_Game_Common_Net_ScoutibleUser__get_profileURL (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__get_profileURL(long method)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad76ff & 1) == 0) {
    func_0x00876ab4(0x3fb5);
    bRam0000000001ad76ff = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = *(undefined8 *)(lVar1 + 0x18);
  if ((bRam0000000001ad773e & 1) == 0) {
    func_0x00876ab4(0x50bb);
    bRam0000000001ad773e = 1;
  }
  uVar4 = **(undefined8 **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = UnityEngine_Object__op_Implicit(uVar4,0);
  if ((uVar3 & 1) == 0) {
    return _STR_localhost;
  }
  if (**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar4 = *(undefined8 *)(**(long **)(_Scoutible_Game_Common_Net_URLManager_TypeInfo + 0xb8) + 0x50)
  ;
  uStack_38 = 0;
  uStack_40 = 0;
  func_0x00feea50(&uStack_40,uVar2,0);
  uStack_58 = uStack_38;
  uStack_60 = uStack_40;
  uStack_48 = 0;
  uStack_50 = 0;
  lVar1 = System_String__FormatHelper(0,uVar4,&uStack_60);
  return lVar1;
}



// 0097da34  Scoutible.Game.Common.Net.ScoutibleUser$$get_isLoggedIn
//   bool Scoutible_Game_Common_Net_ScoutibleUser__get_isLoggedIn (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_ScoutibleUser__get_isLoggedIn(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad7700 & 1) == 0) {
    func_0x00876ab4(0x3fad);
    bRam0000000001ad7700 = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return (bool)*(undefined1 *)(lVar1 + 0x70);
}



// 0097daa0  Scoutible.Game.Common.Net.ScoutibleUser$$set_isLoggedIn
//   void Scoutible_Game_Common_Net_ScoutibleUser__set_isLoggedIn (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__set_isLoggedIn(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7701 & 1) == 0) {
    func_0x00876ab4(0x3fc1);
    bRam0000000001ad7701 = 1;
    method = extraout_x1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(bool *)(lVar1 + 0x70) = value;
  return;
}



// 0097db14  Scoutible.Game.Common.Net.ScoutibleUser$$get_isAuthenticated
//   bool Scoutible_Game_Common_Net_ScoutibleUser__get_isAuthenticated (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_ScoutibleUser__get_isAuthenticated(long method)

{
  byte bVar1;
  long lVar2;
  
  if ((bRam0000000001ad7702 & 1) == 0) {
    func_0x00876ab4(0x3fa9);
    bRam0000000001ad7702 = 1;
  }
  lVar2 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar2 = func_0x00876b60();
  }
  lVar2 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar2);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  bVar1 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar2 + 0x18),0);
  return (bool)(~bVar1 & 1);
}



// 0097db90  Scoutible.Game.Common.Net.ScoutibleUser$$get_isSpoofUser
//   bool Scoutible_Game_Common_Net_ScoutibleUser__get_isSpoofUser (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_ScoutibleUser__get_isSpoofUser(long method)

{
  long lVar1;
  
  if ((bRam0000000001ad7703 & 1) == 0) {
    func_0x00876ab4(0x3fb0);
    bRam0000000001ad7703 = 1;
  }
  lVar1 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar1 = func_0x00876b60();
  }
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return (bool)*(undefined1 *)(lVar1 + 0x71);
}



// 0097dbfc  Scoutible.Game.Common.Net.ScoutibleUser$$SpoofLogin
//   void Scoutible_Game_Common_Net_ScoutibleUser__SpoofLogin (Scoutible_Game_Common_Net_ScoutibleUser_o* this, bool allowAuthentication, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__SpoofLogin
               (long this,bool allowAuthentication,long method)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  code *pcVar12;
  long lVar13;
  long *plVar14;
  long lStack_48;
  
  lVar3 = this;
  if ((bRam0000000001ad7704 & 1) == 0) {
    lVar3 = func_0x00876ab4(0x3f9c,allowAuthentication);
    bRam0000000001ad7704 = 1;
  }
  Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar3,_STR_Logging_spoof_user_in_,method);
  *(undefined8 *)(this + 0x20) /*_firstName*/ = _STR_Spoof;
  *(undefined8 *)(this + 0x28) /*_lastName*/ = _STR_McSpoofers;
  *(undefined8 *)(this + 0x40) /*_email*/ = _STR_spoof_scoutible_com;
  uVar5 = _STR__1;
  *(undefined1 *)(this + 0x70) /*_isLoggedIn*/ = 1;
  *(undefined8 *)(this + 0x50) /*_id*/ = uVar5;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = **(long **)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8);
  if (lVar3 == 0) {
    return;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    lVar3 = **(long **)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  lStack_48 = lVar3;
  lVar9 = *(long *)(lVar3 + 0x68);
  if (lVar9 == 0) {
    plVar14 = &lStack_48;
    lVar13 = 1;
  }
  else {
    lVar13 = *(long *)(lVar9 + 0x18);
    if (lVar13 == 0) {
      return;
    }
    plVar14 = (long *)(lVar9 + 0x20);
  }
  lVar9 = 0;
  do {
    lVar10 = plVar14[lVar9];
    plVar1 = *(long **)(lVar10 + 0x20);
    lVar4 = *(long *)(lVar10 + 0x28);
    pcVar12 = *(code **)(lVar10 + 0x10);
    if (*(short *)(lVar4 + 0x48) == -1) {
      func_0x00876b68(lVar4);
    }
    uVar7 = func_0x00876adc(lVar4);
    if ((uVar7 & 1) == 0) {
      if ((((plVar1 == (long *)0x0) || (*(short *)(lVar4 + 0x48) == -1)) ||
          ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(lVar3 + 0x18) == 0))
      goto LAB_0097df58;
      uVar7 = func_0x00876ad4(lVar4);
      uVar8 = func_0x00876d20(lVar4);
      if ((uVar7 & 1) == 0) {
        uVar2 = *(ushort *)(lVar4 + 0x48);
        if ((uVar8 & 1) == 0) {
          lVar4 = *plVar1 + (ulong)uVar2 * 0x10;
          (**(code **)(lVar4 + 0x130))(plVar1,*(undefined8 *)(lVar4 + 0x138));
          goto LAB_0097df64;
        }
        lVar4 = func_0x00876ad8(lVar4);
        lVar10 = *plVar1;
        if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
          uVar7 = 0;
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar4) {
              puVar6 = (undefined8 *)(lVar10 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130);
              goto LAB_0097de80;
            }
            uVar7 = uVar7 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar7 < *(ushort *)(lVar10 + 0x126));
        }
        puVar6 = (undefined8 *)func_0x00828490(plVar1,lVar4,(ulong)uVar2);
LAB_0097de80:
        pcVar12 = (code *)*puVar6;
        puVar6 = (undefined8 *)puVar6[1];
      }
      else {
        if ((uVar8 & 1) == 0) {
          uVar5 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar4 + 0x48) * 0x10 + 0x138);
        }
        else {
          lVar10 = *plVar1;
          if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
            uVar7 = 0;
            piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)(lVar4 + 0x18)) {
                lVar10 = lVar10 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar4 + 0x48)) * 0x10 + 0x130
                ;
                goto LAB_0097de58;
              }
              uVar7 = uVar7 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar7 < *(ushort *)(lVar10 + 0x126));
          }
          lVar10 = func_0x00828490(plVar1);
LAB_0097de58:
          uVar5 = *(undefined8 *)(lVar10 + 8);
        }
        puVar6 = (undefined8 *)func_0x00876b5c(uVar5,lVar4);
        pcVar12 = (code *)*puVar6;
      }
      (*pcVar12)(plVar1,puVar6);
    }
    else if (*(char *)(lVar4 + 0x4a) == '\0') {
      (*pcVar12)(lVar4);
    }
    else {
LAB_0097df58:
      (*pcVar12)(plVar1,lVar4);
    }
LAB_0097df64:
    lVar9 = lVar9 + 1;
    if (lVar9 == lVar13) {
      return;
    }
  } while( true );
}



// 0097dcfc  Scoutible.Game.Common.Net.ScoutibleUser$$Log
//   void Scoutible_Game_Common_Net_ScoutibleUser__Log (Scoutible_Game_Common_Net_ScoutibleUser_o* this, System_String_o* msg, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__Log(long this,long msg,long method)

{
  long *plVar1;
  ushort uVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  code *pcVar13;
  long lVar14;
  long *plVar15;
  long lStack_58;
  
  if ((bRam0000000001ad771d & 1) == 0) {
    func_0x00876ab4(0x3f90);
    bRam0000000001ad771d = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar4 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x28);
  if (lVar4 == 0) {
    return;
  }
  lStack_58 = lVar4;
  lVar10 = *(long *)(lVar4 + 0x68);
  if (lVar10 == 0) {
    plVar15 = &lStack_58;
    lVar14 = 1;
  }
  else {
    lVar14 = *(long *)(lVar10 + 0x18);
    if (lVar14 == 0) {
      return;
    }
    plVar15 = (long *)(lVar10 + 0x20);
  }
  lVar10 = 0;
  do {
    lVar11 = plVar15[lVar10];
    plVar1 = *(long **)(lVar11 + 0x20);
    lVar5 = *(long *)(lVar11 + 0x28);
    pcVar13 = *(code **)(lVar11 + 0x10);
    if (*(short *)(lVar5 + 0x48) == -1) {
      func_0x00876b68(lVar5);
    }
    uVar8 = func_0x00876adc(lVar5);
    bVar3 = *(char *)(lVar5 + 0x4a) == '\x01';
    if ((uVar8 & 1) == 0) {
      if (bVar3) {
        if (plVar1 == (long *)0x0) {
          func_0x00876ad8(lVar5);
          uVar8 = func_0x00876d38();
          if ((uVar8 & 1) != 0) {
            (*pcVar13)(msg + -0x10,lVar5);
          }
LAB_0097ff78:
          (*pcVar13)(msg,lVar5);
        }
        else {
          if (((*(short *)(lVar5 + 0x48) == -1) || ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) ||
             (*(long *)(lVar4 + 0x18) == 0)) goto LAB_0097fe44;
          uVar8 = func_0x00876ad4(lVar5);
          uVar9 = func_0x00876d20(lVar5);
          if ((uVar8 & 1) == 0) {
            uVar2 = *(ushort *)(lVar5 + 0x48);
            if ((uVar9 & 1) == 0) {
              lVar5 = *plVar1 + (ulong)uVar2 * 0x10;
              (**(code **)(lVar5 + 0x130))(plVar1,msg,*(undefined8 *)(lVar5 + 0x138));
              goto LAB_0097ff84;
            }
            lVar5 = func_0x00876ad8(lVar5);
            lVar11 = *plVar1;
            if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
              uVar8 = 0;
              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar5) {
                  puVar7 = (undefined8 *)(lVar11 + (ulong)(*piVar12 + (uint)uVar2) * 0x10 + 0x130);
                  goto LAB_0097fdf8;
                }
                uVar8 = uVar8 + 1;
                piVar12 = piVar12 + 4;
              } while (uVar8 < *(ushort *)(lVar11 + 0x126));
            }
            puVar7 = (undefined8 *)func_0x00828490(plVar1,lVar5,(ulong)uVar2);
LAB_0097fdf8:
            pcVar13 = (code *)*puVar7;
            puVar7 = (undefined8 *)puVar7[1];
          }
          else {
            if ((uVar9 & 1) == 0) {
              uVar6 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar5 + 0x48) * 0x10 + 0x138);
            }
            else {
              lVar11 = *plVar1;
              if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
                uVar8 = 0;
                piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == *(long *)(lVar5 + 0x18)) {
                    lVar11 = lVar11 + (ulong)(*piVar12 + (uint)*(ushort *)(lVar5 + 0x48)) * 0x10 +
                             0x130;
                    goto LAB_0097fdd0;
                  }
                  uVar8 = uVar8 + 1;
                  piVar12 = piVar12 + 4;
                } while (uVar8 < *(ushort *)(lVar11 + 0x126));
              }
              lVar11 = func_0x00828490(plVar1);
LAB_0097fdd0:
              uVar6 = *(undefined8 *)(lVar11 + 8);
            }
            puVar7 = (undefined8 *)func_0x00876b5c(uVar6,lVar5);
            pcVar13 = (code *)*puVar7;
          }
          (*pcVar13)(plVar1,msg,puVar7);
        }
      }
      else {
        if ((*(short *)(lVar5 + 0x48) == -1) || (*(long *)(lVar4 + 0x18) == 0)) goto LAB_0097ff78;
        uVar8 = func_0x00876ad4(lVar5);
        uVar9 = func_0x00876d20(lVar5);
        if ((uVar8 & 1) == 0) {
          uVar2 = *(ushort *)(lVar5 + 0x48);
          if ((uVar9 & 1) == 0) {
            lVar5 = *(long *)msg + (ulong)uVar2 * 0x10;
            (**(code **)(lVar5 + 0x130))(msg,*(undefined8 *)(lVar5 + 0x138));
            goto LAB_0097ff84;
          }
          lVar5 = func_0x00876ad8(lVar5);
          lVar11 = *(long *)msg;
          if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
            uVar8 = 0;
            piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar5) {
                puVar7 = (undefined8 *)(lVar11 + (ulong)(*piVar12 + (uint)uVar2) * 0x10 + 0x130);
                goto LAB_0097fd94;
              }
              uVar8 = uVar8 + 1;
              piVar12 = piVar12 + 4;
            } while (uVar8 < *(ushort *)(lVar11 + 0x126));
          }
          puVar7 = (undefined8 *)func_0x00828490(msg,lVar5,(ulong)uVar2);
LAB_0097fd94:
          pcVar13 = (code *)*puVar7;
          puVar7 = (undefined8 *)puVar7[1];
        }
        else {
          if ((uVar9 & 1) == 0) {
            uVar6 = *(undefined8 *)(*(long *)msg + (ulong)*(ushort *)(lVar5 + 0x48) * 0x10 + 0x138);
          }
          else {
            lVar11 = *(long *)msg;
            if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
              uVar8 = 0;
              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)(lVar5 + 0x18)) {
                  lVar11 = lVar11 + (ulong)(*piVar12 + (uint)*(ushort *)(lVar5 + 0x48)) * 0x10 +
                           0x130;
                  goto LAB_0097fd6c;
                }
                uVar8 = uVar8 + 1;
                piVar12 = piVar12 + 4;
              } while (uVar8 < *(ushort *)(lVar11 + 0x126));
            }
            lVar11 = func_0x00828490(msg);
LAB_0097fd6c:
            uVar6 = *(undefined8 *)(lVar11 + 8);
          }
          puVar7 = (undefined8 *)func_0x00876b5c(uVar6,lVar5);
          pcVar13 = (code *)*puVar7;
        }
        (*pcVar13)(msg,puVar7);
      }
    }
    else {
      if (bVar3) goto LAB_0097ff78;
LAB_0097fe44:
      (*pcVar13)(plVar1,msg,lVar5);
    }
LAB_0097ff84:
    lVar10 = lVar10 + 1;
    if (lVar10 == lVar14) {
      return;
    }
  } while( true );
}



// 0097df88  Scoutible.Game.Common.Net.ScoutibleUser$$SpoofLogout
//   void Scoutible_Game_Common_Net_ScoutibleUser__SpoofLogout (Scoutible_Game_Common_Net_ScoutibleUser_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__SpoofLogout(long this,long method)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long extraout_x1;
  long extraout_x1_00;
  long lVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  code *pcVar12;
  long lVar13;
  long *plVar14;
  long lStack_48;
  
  if ((bRam0000000001ad7705 & 1) == 0) {
    func_0x00876ab4(0x3f9d);
    bRam0000000001ad7705 = 1;
    method = extraout_x1;
  }
  *(undefined1 *)(this + 0x70) /*_isLoggedIn*/ = 0;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
    method = extraout_x1_00;
  }
  lVar10 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x10);
  if (lVar10 == 0) {
    return;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
    lVar10 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x10);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  lStack_48 = lVar10;
  lVar8 = *(long *)(lVar10 + 0x68);
  if (lVar8 == 0) {
    plVar14 = &lStack_48;
    lVar13 = 1;
  }
  else {
    lVar13 = *(long *)(lVar8 + 0x18);
    if (lVar13 == 0) {
      return;
    }
    plVar14 = (long *)(lVar8 + 0x20);
  }
  lVar8 = 0;
  do {
    lVar9 = plVar14[lVar8];
    plVar1 = *(long **)(lVar9 + 0x20);
    lVar3 = *(long *)(lVar9 + 0x28);
    pcVar12 = *(code **)(lVar9 + 0x10);
    if (*(short *)(lVar3 + 0x48) == -1) {
      func_0x00876b68(lVar3);
    }
    uVar6 = func_0x00876adc(lVar3);
    if ((uVar6 & 1) == 0) {
      if ((((plVar1 == (long *)0x0) || (*(short *)(lVar3 + 0x48) == -1)) ||
          ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(lVar10 + 0x18) == 0))
      goto LAB_0097df58;
      uVar6 = func_0x00876ad4(lVar3);
      uVar7 = func_0x00876d20(lVar3);
      if ((uVar6 & 1) == 0) {
        uVar2 = *(ushort *)(lVar3 + 0x48);
        if ((uVar7 & 1) == 0) {
          lVar3 = *plVar1 + (ulong)uVar2 * 0x10;
          (**(code **)(lVar3 + 0x130))(plVar1,*(undefined8 *)(lVar3 + 0x138));
          goto LAB_0097df64;
        }
        lVar3 = func_0x00876ad8(lVar3);
        lVar9 = *plVar1;
        if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
          uVar6 = 0;
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar3) {
              puVar5 = (undefined8 *)(lVar9 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130);
              goto LAB_0097de80;
            }
            uVar6 = uVar6 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar6 < *(ushort *)(lVar9 + 0x126));
        }
        puVar5 = (undefined8 *)func_0x00828490(plVar1,lVar3,(ulong)uVar2);
LAB_0097de80:
        pcVar12 = (code *)*puVar5;
        puVar5 = (undefined8 *)puVar5[1];
      }
      else {
        if ((uVar7 & 1) == 0) {
          uVar4 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138);
        }
        else {
          lVar9 = *plVar1;
          if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
            uVar6 = 0;
            piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)(lVar3 + 0x18)) {
                lVar9 = lVar9 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar3 + 0x48)) * 0x10 + 0x130;
                goto LAB_0097de58;
              }
              uVar6 = uVar6 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar6 < *(ushort *)(lVar9 + 0x126));
          }
          lVar9 = func_0x00828490(plVar1);
LAB_0097de58:
          uVar4 = *(undefined8 *)(lVar9 + 8);
        }
        puVar5 = (undefined8 *)func_0x00876b5c(uVar4,lVar3);
        pcVar12 = (code *)*puVar5;
      }
      (*pcVar12)(plVar1,puVar5);
    }
    else if (*(char *)(lVar3 + 0x4a) == '\0') {
      (*pcVar12)(lVar3);
    }
    else {
LAB_0097df58:
      (*pcVar12)(plVar1,lVar3);
    }
LAB_0097df64:
    lVar8 = lVar8 + 1;
    if (lVar8 == lVar13) {
      return;
    }
  } while( true );
}



// 0097e034  Scoutible.Game.Common.Net.ScoutibleUser$$Login
//   void Scoutible_Game_Common_Net_ScoutibleUser__Login (System_String_o* username, System_String_o* password, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__Login(long username,long password,long method)

{
  long *plVar1;
  ushort uVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long method_00;
  long in_x4;
  long lVar11;
  int *piVar12;
  code *pcVar13;
  long lVar14;
  long *plVar15;
  long lStack_48;
  
  if ((bRam0000000001ad7706 & 1) == 0) {
    func_0x00876ab4(0x3f94);
    bRam0000000001ad7706 = 1;
  }
  lVar8 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__string__TypeInfo);
  System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
            (lVar8,_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
            (lVar8,_STR_username,username,
             _Method_System_Collections_Generic_Dictionary_string__string__Add__);
  System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
            (lVar8,_STR_password,password,
             _Method_System_Collections_Generic_Dictionary_string__string__Add__);
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad7707 & 1) == 0) {
    func_0x00876ab4(0x3f93);
    bRam0000000001ad7707 = 1;
  }
  lVar9 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar9 = func_0x00876b60();
  }
  bVar3 = Scoutible_Game_Common_Net_ScoutibleUser__get_isSpoofUser(lVar9);
  uVar10 = (ulong)bVar3;
  if (bVar3) {
    if (((*(ushort *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12e) >> 9 & 1) != 0) &&
       (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
      uVar10 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo);
    }
    lVar8 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(uVar10);
    if (lVar8 != 0) {
      lVar9 = lVar8;
      if ((bRam0000000001ad7704 & 1) == 0) {
        lVar9 = func_0x00876ab4(0x3f9c,0);
        bRam0000000001ad7704 = 1;
      }
      Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar9,_STR_Logging_spoof_user_in_,password);
      *(undefined8 *)(lVar8 + 0x20) = _STR_Spoof;
      *(undefined8 *)(lVar8 + 0x28) = _STR_McSpoofers;
      *(undefined8 *)(lVar8 + 0x40) = _STR_spoof_scoutible_com;
      uVar5 = _STR__1;
      *(undefined1 *)(lVar8 + 0x70) = 1;
      *(undefined8 *)(lVar8 + 0x50) = uVar5;
      if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar8 = **(long **)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8);
      if (lVar8 == 0) {
        return;
      }
      if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
        lVar8 = **(long **)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
      lStack_48 = lVar8;
      lVar9 = *(long *)(lVar8 + 0x68);
      if (lVar9 == 0) {
        plVar15 = &lStack_48;
        lVar14 = 1;
      }
      else {
        lVar14 = *(long *)(lVar9 + 0x18);
        if (lVar14 == 0) {
          return;
        }
        plVar15 = (long *)(lVar9 + 0x20);
      }
      lVar9 = 0;
      do {
        lVar11 = plVar15[lVar9];
        plVar1 = *(long **)(lVar11 + 0x20);
        lVar4 = *(long *)(lVar11 + 0x28);
        pcVar13 = *(code **)(lVar11 + 0x10);
        if (*(short *)(lVar4 + 0x48) == -1) {
          func_0x00876b68(lVar4);
        }
        uVar10 = func_0x00876adc(lVar4);
        if ((uVar10 & 1) == 0) {
          if ((((plVar1 == (long *)0x0) || (*(short *)(lVar4 + 0x48) == -1)) ||
              ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(lVar8 + 0x18) == 0))
          goto LAB_0097df58;
          uVar10 = func_0x00876ad4(lVar4);
          uVar7 = func_0x00876d20(lVar4);
          if ((uVar10 & 1) == 0) {
            uVar2 = *(ushort *)(lVar4 + 0x48);
            if ((uVar7 & 1) == 0) {
              lVar4 = *plVar1 + (ulong)uVar2 * 0x10;
              (**(code **)(lVar4 + 0x130))(plVar1,*(undefined8 *)(lVar4 + 0x138));
              goto LAB_0097df64;
            }
            lVar4 = func_0x00876ad8(lVar4);
            lVar11 = *plVar1;
            if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
              uVar10 = 0;
              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar4) {
                  puVar6 = (undefined8 *)(lVar11 + (ulong)(*piVar12 + (uint)uVar2) * 0x10 + 0x130);
                  goto LAB_0097de80;
                }
                uVar10 = uVar10 + 1;
                piVar12 = piVar12 + 4;
              } while (uVar10 < *(ushort *)(lVar11 + 0x126));
            }
            puVar6 = (undefined8 *)func_0x00828490(plVar1,lVar4,(ulong)uVar2);
LAB_0097de80:
            pcVar13 = (code *)*puVar6;
            puVar6 = (undefined8 *)puVar6[1];
          }
          else {
            if ((uVar7 & 1) == 0) {
              uVar5 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar4 + 0x48) * 0x10 + 0x138);
            }
            else {
              lVar11 = *plVar1;
              if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
                uVar10 = 0;
                piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == *(long *)(lVar4 + 0x18)) {
                    lVar11 = lVar11 + (ulong)(*piVar12 + (uint)*(ushort *)(lVar4 + 0x48)) * 0x10 +
                             0x130;
                    goto LAB_0097de58;
                  }
                  uVar10 = uVar10 + 1;
                  piVar12 = piVar12 + 4;
                } while (uVar10 < *(ushort *)(lVar11 + 0x126));
              }
              lVar11 = func_0x00828490(plVar1);
LAB_0097de58:
              uVar5 = *(undefined8 *)(lVar11 + 8);
            }
            puVar6 = (undefined8 *)func_0x00876b5c(uVar5,lVar4);
            pcVar13 = (code *)*puVar6;
          }
          (*pcVar13)(plVar1,puVar6);
        }
        else if (*(char *)(lVar4 + 0x4a) == '\0') {
          (*pcVar13)(lVar4);
        }
        else {
LAB_0097df58:
          (*pcVar13)(plVar1,lVar4);
        }
LAB_0097df64:
        lVar9 = lVar9 + 1;
        if (lVar9 == lVar14) {
          return;
        }
      } while( true );
    }
  }
  else {
    if (((*(ushort *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12e) >> 9 & 1) != 0) &&
       (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
      uVar10 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo);
    }
    lVar9 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(uVar10);
    if (lVar9 != 0) {
      *(undefined1 *)(lVar9 + 0x70) = 0;
      if (lVar8 == 0) {
        lVar8 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__string__TypeInfo);
        System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
                  (lVar8,_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
      }
      lVar9 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
      if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
        lVar9 = func_0x00876b60();
      }
      lVar9 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar9);
      if (lVar9 != 0) {
        lVar14 = lVar9;
        if ((bRam0000000001ad770f & 1) == 0) {
          lVar14 = func_0x00876ab4(0x3f87);
          bRam0000000001ad770f = 1;
        }
        uVar5 = *(undefined8 *)(lVar9 + 0x18);
        lVar14 = Scoutible_Game_Common_Net_URLManager__get_loginURL(lVar14);
        lVar4 = System_String__Format(_STR_Sign_in__accessToken__0__url__1_,uVar5,lVar14,0);
        Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar4,lVar4,lVar14);
        lVar14 = Scoutible_Game_Common_Net_URLManager__get_loginURL(method_00);
        lVar8 = Scoutible_Game_Common_Net_ScoutibleUser__GetRequest
                          (lVar9,lVar14,_STR_POST,lVar8,in_x4);
        lVar14 = func_0x00876b7c(_System_Action_UnityWebRequest__TypeInfo);
        System_Action_GameCharacter____ctor
                  (lVar14,lVar9,
                   _Method_Scoutible_Game_Common_Net_ScoutibleUser_AuthenticateSuccess__,
                   _Method_System_Action_UnityWebRequest___ctor__);
        lVar4 = func_0x00876b7c(_System_Action_UnityWebRequest__TypeInfo);
        System_Action_GameCharacter____ctor
                  (lVar4,lVar9,_Method_Scoutible_Game_Common_Net_ScoutibleUser_AuthenticateFailure__
                   ,_Method_System_Action_UnityWebRequest___ctor__);
        lVar8 = Scoutible_Game_Common_Net_ScoutibleUser__SendRequestRoutine
                          (lVar9,lVar8,lVar14,lVar4,in_x4);
        if ((bRam0000000001adbaba & 1) == 0) {
          func_0x00876ab4(0x324d,lVar8,0);
          bRam0000000001adbaba = 1;
        }
        if (lVar8 == 0) {
          uVar5 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
          System_NullReferenceException___ctor(uVar5,_STR_routine_is_null,0);
        }
        else {
          if (pcRam0000000001adbb10 == (code *)0x0) {
            pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
          }
          uVar10 = (*pcRam0000000001adbb10)(lVar9);
          if ((uVar10 & 1) != 0) {
            if (pcRam0000000001adbb20 == (code *)0x0) {
              pcRam0000000001adbb20 = (code *)func_0x00876a68(&UNK_0146b7c3);
            }
                    /* WARNING: Could not recover jumptable at 0x00f4bca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam0000000001adbb20)(lVar9,lVar8);
            return;
          }
          uVar5 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
          System_ArgumentException___ctor
                    (uVar5,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar5,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097e110  Scoutible.Game.Common.Net.ScoutibleUser$$Login
//   void Scoutible_Game_Common_Net_ScoutibleUser__Login (System_Collections_Generic_Dictionary_string__string__o* formFields, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__Login(long formFields,long method)

{
  long *plVar1;
  ushort uVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long method_00;
  long extraout_x1;
  long in_x2;
  long in_x4;
  long lVar11;
  int *piVar12;
  code *pcVar13;
  long lVar14;
  long *plVar15;
  long lStack_48;
  
  if ((bRam0000000001ad7707 & 1) == 0) {
    func_0x00876ab4(0x3f93);
    bRam0000000001ad7707 = 1;
    method = extraout_x1;
  }
  lVar9 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar9 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo,method);
  }
  bVar3 = Scoutible_Game_Common_Net_ScoutibleUser__get_isSpoofUser(lVar9);
  uVar10 = (ulong)bVar3;
  if (bVar3) {
    if (((*(ushort *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12e) >> 9 & 1) != 0) &&
       (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
      uVar10 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo);
    }
    lVar9 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(uVar10);
    if (lVar9 != 0) {
      lVar4 = lVar9;
      if ((bRam0000000001ad7704 & 1) == 0) {
        lVar4 = func_0x00876ab4(0x3f9c,0);
        bRam0000000001ad7704 = 1;
      }
      Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar4,_STR_Logging_spoof_user_in_,in_x2);
      *(undefined8 *)(lVar9 + 0x20) = _STR_Spoof;
      *(undefined8 *)(lVar9 + 0x28) = _STR_McSpoofers;
      *(undefined8 *)(lVar9 + 0x40) = _STR_spoof_scoutible_com;
      uVar6 = _STR__1;
      *(undefined1 *)(lVar9 + 0x70) = 1;
      *(undefined8 *)(lVar9 + 0x50) = uVar6;
      if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar9 = **(long **)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8);
      if (lVar9 == 0) {
        return;
      }
      if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
        lVar9 = **(long **)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
      lStack_48 = lVar9;
      lVar4 = *(long *)(lVar9 + 0x68);
      if (lVar4 == 0) {
        plVar15 = &lStack_48;
        lVar14 = 1;
      }
      else {
        lVar14 = *(long *)(lVar4 + 0x18);
        if (lVar14 == 0) {
          return;
        }
        plVar15 = (long *)(lVar4 + 0x20);
      }
      lVar4 = 0;
      do {
        lVar11 = plVar15[lVar4];
        plVar1 = *(long **)(lVar11 + 0x20);
        lVar5 = *(long *)(lVar11 + 0x28);
        pcVar13 = *(code **)(lVar11 + 0x10);
        if (*(short *)(lVar5 + 0x48) == -1) {
          func_0x00876b68(lVar5);
        }
        uVar10 = func_0x00876adc(lVar5);
        if ((uVar10 & 1) == 0) {
          if ((((plVar1 == (long *)0x0) || (*(short *)(lVar5 + 0x48) == -1)) ||
              ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(lVar9 + 0x18) == 0))
          goto LAB_0097df58;
          uVar10 = func_0x00876ad4(lVar5);
          uVar8 = func_0x00876d20(lVar5);
          if ((uVar10 & 1) == 0) {
            uVar2 = *(ushort *)(lVar5 + 0x48);
            if ((uVar8 & 1) == 0) {
              lVar5 = *plVar1 + (ulong)uVar2 * 0x10;
              (**(code **)(lVar5 + 0x130))(plVar1,*(undefined8 *)(lVar5 + 0x138));
              goto LAB_0097df64;
            }
            lVar5 = func_0x00876ad8(lVar5);
            lVar11 = *plVar1;
            if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
              uVar10 = 0;
              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar5) {
                  puVar7 = (undefined8 *)(lVar11 + (ulong)(*piVar12 + (uint)uVar2) * 0x10 + 0x130);
                  goto LAB_0097de80;
                }
                uVar10 = uVar10 + 1;
                piVar12 = piVar12 + 4;
              } while (uVar10 < *(ushort *)(lVar11 + 0x126));
            }
            puVar7 = (undefined8 *)func_0x00828490(plVar1,lVar5,(ulong)uVar2);
LAB_0097de80:
            pcVar13 = (code *)*puVar7;
            puVar7 = (undefined8 *)puVar7[1];
          }
          else {
            if ((uVar8 & 1) == 0) {
              uVar6 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar5 + 0x48) * 0x10 + 0x138);
            }
            else {
              lVar11 = *plVar1;
              if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
                uVar10 = 0;
                piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == *(long *)(lVar5 + 0x18)) {
                    lVar11 = lVar11 + (ulong)(*piVar12 + (uint)*(ushort *)(lVar5 + 0x48)) * 0x10 +
                             0x130;
                    goto LAB_0097de58;
                  }
                  uVar10 = uVar10 + 1;
                  piVar12 = piVar12 + 4;
                } while (uVar10 < *(ushort *)(lVar11 + 0x126));
              }
              lVar11 = func_0x00828490(plVar1);
LAB_0097de58:
              uVar6 = *(undefined8 *)(lVar11 + 8);
            }
            puVar7 = (undefined8 *)func_0x00876b5c(uVar6,lVar5);
            pcVar13 = (code *)*puVar7;
          }
          (*pcVar13)(plVar1,puVar7);
        }
        else if (*(char *)(lVar5 + 0x4a) == '\0') {
          (*pcVar13)(lVar5);
        }
        else {
LAB_0097df58:
          (*pcVar13)(plVar1,lVar5);
        }
LAB_0097df64:
        lVar4 = lVar4 + 1;
        if (lVar4 == lVar14) {
          return;
        }
      } while( true );
    }
  }
  else {
    if (((*(ushort *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12e) >> 9 & 1) != 0) &&
       (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
      uVar10 = func_0x00876b60(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo);
    }
    lVar9 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(uVar10);
    if (lVar9 != 0) {
      *(undefined1 *)(lVar9 + 0x70) = 0;
      if (formFields == 0) {
        formFields = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__string__TypeInfo
                                    );
        System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
                  (formFields,_Method_System_Collections_Generic_Dictionary_string__string___ctor__)
        ;
      }
      lVar9 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
      if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
        lVar9 = func_0x00876b60();
      }
      lVar9 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar9);
      if (lVar9 != 0) {
        lVar4 = lVar9;
        if ((bRam0000000001ad770f & 1) == 0) {
          lVar4 = func_0x00876ab4(0x3f87);
          bRam0000000001ad770f = 1;
        }
        uVar6 = *(undefined8 *)(lVar9 + 0x18);
        lVar4 = Scoutible_Game_Common_Net_URLManager__get_loginURL(lVar4);
        lVar14 = System_String__Format(_STR_Sign_in__accessToken__0__url__1_,uVar6,lVar4,0);
        Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar14,lVar14,lVar4);
        lVar4 = Scoutible_Game_Common_Net_URLManager__get_loginURL(method_00);
        lVar4 = Scoutible_Game_Common_Net_ScoutibleUser__GetRequest
                          (lVar9,lVar4,_STR_POST,formFields,in_x4);
        lVar14 = func_0x00876b7c(_System_Action_UnityWebRequest__TypeInfo);
        System_Action_GameCharacter____ctor
                  (lVar14,lVar9,
                   _Method_Scoutible_Game_Common_Net_ScoutibleUser_AuthenticateSuccess__,
                   _Method_System_Action_UnityWebRequest___ctor__);
        lVar5 = func_0x00876b7c(_System_Action_UnityWebRequest__TypeInfo);
        System_Action_GameCharacter____ctor
                  (lVar5,lVar9,_Method_Scoutible_Game_Common_Net_ScoutibleUser_AuthenticateFailure__
                   ,_Method_System_Action_UnityWebRequest___ctor__);
        lVar4 = Scoutible_Game_Common_Net_ScoutibleUser__SendRequestRoutine
                          (lVar9,lVar4,lVar14,lVar5,in_x4);
        if ((bRam0000000001adbaba & 1) == 0) {
          func_0x00876ab4(0x324d,lVar4,0);
          bRam0000000001adbaba = 1;
        }
        if (lVar4 == 0) {
          uVar6 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
          System_NullReferenceException___ctor(uVar6,_STR_routine_is_null,0);
        }
        else {
          if (pcRam0000000001adbb10 == (code *)0x0) {
            pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
          }
          uVar10 = (*pcRam0000000001adbb10)(lVar9);
          if ((uVar10 & 1) != 0) {
            if (pcRam0000000001adbb20 == (code *)0x0) {
              pcRam0000000001adbb20 = (code *)func_0x00876a68(&UNK_0146b7c3);
            }
                    /* WARNING: Could not recover jumptable at 0x00f4bca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam0000000001adbb20)(lVar9,lVar4);
            return;
          }
          uVar6 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
          System_ArgumentException___ctor
                    (uVar6,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar6,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097e21c  Scoutible.Game.Common.Net.ScoutibleUser$$DoAuthenticate
//   void Scoutible_Game_Common_Net_ScoutibleUser__DoAuthenticate (Scoutible_Game_Common_Net_ScoutibleUser_o* this, System_Collections_Generic_Dictionary_string__string__o* formFields, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__DoAuthenticate
               (long this,long formFields,long method)

{
  long lVar1;
  long lVar2;
  long method_00;
  long failureCallback;
  ulong uVar3;
  long in_x4;
  undefined8 uVar4;
  
  lVar1 = this;
  if ((bRam0000000001ad770f & 1) == 0) {
    lVar1 = func_0x00876ab4(0x3f87);
    bRam0000000001ad770f = 1;
  }
  uVar4 = *(undefined8 *)(this + 0x18) /*_accessToken*/;
  lVar1 = Scoutible_Game_Common_Net_URLManager__get_loginURL(lVar1);
  lVar2 = System_String__Format(_STR_Sign_in__accessToken__0__url__1_,uVar4,lVar1,0);
  Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar2,lVar2,lVar1);
  lVar1 = Scoutible_Game_Common_Net_URLManager__get_loginURL(method_00);
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__GetRequest
                    (this,lVar1,_STR_POST,formFields,in_x4);
  lVar2 = func_0x00876b7c(_System_Action_UnityWebRequest__TypeInfo);
  System_Action_GameCharacter____ctor
            (lVar2,this,_Method_Scoutible_Game_Common_Net_ScoutibleUser_AuthenticateSuccess__,
             _Method_System_Action_UnityWebRequest___ctor__);
  failureCallback = func_0x00876b7c(_System_Action_UnityWebRequest__TypeInfo);
  System_Action_GameCharacter____ctor
            (failureCallback,this,
             _Method_Scoutible_Game_Common_Net_ScoutibleUser_AuthenticateFailure__,
             _Method_System_Action_UnityWebRequest___ctor__);
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__SendRequestRoutine
                    (this,lVar1,lVar2,failureCallback,in_x4);
  if ((bRam0000000001adbaba & 1) == 0) {
    func_0x00876ab4(0x324d,lVar1,0);
    bRam0000000001adbaba = 1;
  }
  if (lVar1 == 0) {
    uVar4 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
    System_NullReferenceException___ctor(uVar4,_STR_routine_is_null,0);
  }
  else {
    if (pcRam0000000001adbb10 == (code *)0x0) {
      pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
    }
    uVar3 = (*pcRam0000000001adbb10)(this);
    if ((uVar3 & 1) != 0) {
      if (pcRam0000000001adbb20 == (code *)0x0) {
        pcRam0000000001adbb20 = (code *)func_0x00876a68(&UNK_0146b7c3);
      }
                    /* WARNING: Could not recover jumptable at 0x00f4bca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adbb20)(this,lVar1);
      return;
    }
    uVar4 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
    System_ArgumentException___ctor(uVar4,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar4,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
}



// 0097e340  Scoutible.Game.Common.Net.ScoutibleUser$$LoginFailure
//   void Scoutible_Game_Common_Net_ScoutibleUser__LoginFailure (Scoutible_Game_Common_Net_ScoutibleUser_o* this, System_String_o* errorMessage, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__LoginFailure
               (long this,long errorMessage,long method)

{
  long *plVar1;
  ushort uVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  code *pcVar13;
  long lVar14;
  long *plVar15;
  long lStack_58;
  
  if ((bRam0000000001ad7708 & 1) == 0) {
    this = func_0x00876ab4(0x3f91);
    bRam0000000001ad7708 = 1;
  }
  Scoutible_Game_Common_Net_ScoutibleUser__Log(this,_STR_Login_Failure,method);
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar9 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 8);
  if (lVar9 == 0) {
    return;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    lVar9 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  lStack_58 = lVar9;
  lVar10 = *(long *)(lVar9 + 0x68);
  if (lVar10 == 0) {
    plVar15 = &lStack_58;
    lVar14 = 1;
  }
  else {
    lVar14 = *(long *)(lVar10 + 0x18);
    if (lVar14 == 0) {
      return;
    }
    plVar15 = (long *)(lVar10 + 0x20);
  }
  lVar10 = 0;
  do {
    lVar11 = plVar15[lVar10];
    plVar1 = *(long **)(lVar11 + 0x20);
    lVar4 = *(long *)(lVar11 + 0x28);
    pcVar13 = *(code **)(lVar11 + 0x10);
    if (*(short *)(lVar4 + 0x48) == -1) {
      func_0x00876b68(lVar4);
    }
    uVar7 = func_0x00876adc(lVar4);
    bVar3 = *(char *)(lVar4 + 0x4a) == '\x01';
    if ((uVar7 & 1) == 0) {
      if (bVar3) {
        if (plVar1 == (long *)0x0) {
          func_0x00876ad8(lVar4);
          uVar7 = func_0x00876d38();
          if ((uVar7 & 1) != 0) {
            (*pcVar13)(errorMessage + -0x10,lVar4);
          }
LAB_0097e75c:
          (*pcVar13)(errorMessage,lVar4);
        }
        else {
          if (((*(short *)(lVar4 + 0x48) == -1) || ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) ||
             (*(long *)(lVar9 + 0x18) == 0)) goto LAB_0097e628;
          uVar7 = func_0x00876ad4(lVar4);
          uVar8 = func_0x00876d20(lVar4);
          if ((uVar7 & 1) == 0) {
            uVar2 = *(ushort *)(lVar4 + 0x48);
            if ((uVar8 & 1) == 0) {
              lVar4 = *plVar1 + (ulong)uVar2 * 0x10;
              (**(code **)(lVar4 + 0x130))(plVar1,errorMessage,*(undefined8 *)(lVar4 + 0x138));
              goto LAB_0097e768;
            }
            lVar4 = func_0x00876ad8(lVar4);
            lVar11 = *plVar1;
            if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
              uVar7 = 0;
              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar4) {
                  puVar6 = (undefined8 *)(lVar11 + (ulong)(*piVar12 + (uint)uVar2) * 0x10 + 0x130);
                  goto LAB_0097e5dc;
                }
                uVar7 = uVar7 + 1;
                piVar12 = piVar12 + 4;
              } while (uVar7 < *(ushort *)(lVar11 + 0x126));
            }
            puVar6 = (undefined8 *)func_0x00828490(plVar1,lVar4,(ulong)uVar2);
LAB_0097e5dc:
            pcVar13 = (code *)*puVar6;
            puVar6 = (undefined8 *)puVar6[1];
          }
          else {
            if ((uVar8 & 1) == 0) {
              uVar5 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar4 + 0x48) * 0x10 + 0x138);
            }
            else {
              lVar11 = *plVar1;
              if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
                uVar7 = 0;
                piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == *(long *)(lVar4 + 0x18)) {
                    lVar11 = lVar11 + (ulong)(*piVar12 + (uint)*(ushort *)(lVar4 + 0x48)) * 0x10 +
                             0x130;
                    goto LAB_0097e5b4;
                  }
                  uVar7 = uVar7 + 1;
                  piVar12 = piVar12 + 4;
                } while (uVar7 < *(ushort *)(lVar11 + 0x126));
              }
              lVar11 = func_0x00828490(plVar1);
LAB_0097e5b4:
              uVar5 = *(undefined8 *)(lVar11 + 8);
            }
            puVar6 = (undefined8 *)func_0x00876b5c(uVar5,lVar4);
            pcVar13 = (code *)*puVar6;
          }
          (*pcVar13)(plVar1,errorMessage,puVar6);
        }
      }
      else {
        if ((*(short *)(lVar4 + 0x48) == -1) || (*(long *)(lVar9 + 0x18) == 0)) goto LAB_0097e75c;
        uVar7 = func_0x00876ad4(lVar4);
        uVar8 = func_0x00876d20(lVar4);
        if ((uVar7 & 1) == 0) {
          uVar2 = *(ushort *)(lVar4 + 0x48);
          if ((uVar8 & 1) == 0) {
            lVar4 = *(long *)errorMessage + (ulong)uVar2 * 0x10;
            (**(code **)(lVar4 + 0x130))(errorMessage,*(undefined8 *)(lVar4 + 0x138));
            goto LAB_0097e768;
          }
          lVar4 = func_0x00876ad8(lVar4);
          lVar11 = *(long *)errorMessage;
          if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
            uVar7 = 0;
            piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar4) {
                puVar6 = (undefined8 *)(lVar11 + (ulong)(*piVar12 + (uint)uVar2) * 0x10 + 0x130);
                goto LAB_0097e578;
              }
              uVar7 = uVar7 + 1;
              piVar12 = piVar12 + 4;
            } while (uVar7 < *(ushort *)(lVar11 + 0x126));
          }
          puVar6 = (undefined8 *)func_0x00828490(errorMessage,lVar4,(ulong)uVar2);
LAB_0097e578:
          pcVar13 = (code *)*puVar6;
          puVar6 = (undefined8 *)puVar6[1];
        }
        else {
          if ((uVar8 & 1) == 0) {
            uVar5 = *(undefined8 *)
                     (*(long *)errorMessage + (ulong)*(ushort *)(lVar4 + 0x48) * 0x10 + 0x138);
          }
          else {
            lVar11 = *(long *)errorMessage;
            if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
              uVar7 = 0;
              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)(lVar4 + 0x18)) {
                  lVar11 = lVar11 + (ulong)(*piVar12 + (uint)*(ushort *)(lVar4 + 0x48)) * 0x10 +
                           0x130;
                  goto LAB_0097e550;
                }
                uVar7 = uVar7 + 1;
                piVar12 = piVar12 + 4;
              } while (uVar7 < *(ushort *)(lVar11 + 0x126));
            }
            lVar11 = func_0x00828490(errorMessage);
LAB_0097e550:
            uVar5 = *(undefined8 *)(lVar11 + 8);
          }
          puVar6 = (undefined8 *)func_0x00876b5c(uVar5,lVar4);
          pcVar13 = (code *)*puVar6;
        }
        (*pcVar13)(errorMessage,puVar6);
      }
    }
    else {
      if (bVar3) goto LAB_0097e75c;
LAB_0097e628:
      (*pcVar13)(plVar1,errorMessage,lVar4);
    }
LAB_0097e768:
    lVar10 = lVar10 + 1;
    if (lVar10 == lVar14) {
      return;
    }
  } while( true );
}



// 0097e790  Scoutible.Game.Common.Net.ScoutibleUser$$LoginSuccess
//   void Scoutible_Game_Common_Net_ScoutibleUser__LoginSuccess (Scoutible_Game_Common_Net_ScoutibleUser_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__LoginSuccess(long this,long method)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long in_x2;
  long lVar9;
  long lVar10;
  int *piVar11;
  code *pcVar12;
  long lVar13;
  long *plVar14;
  long lStack_48;
  
  lVar8 = this;
  if ((bRam0000000001ad7709 & 1) == 0) {
    lVar8 = func_0x00876ab4(0x3f92);
    bRam0000000001ad7709 = 1;
  }
  Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar8,_STR_Login_Success,in_x2);
  *(undefined1 *)(this + 0x70) /*_isLoggedIn*/ = 1;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar8 = **(long **)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8);
  if (lVar8 == 0) {
    return;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    lVar8 = **(long **)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  lStack_48 = lVar8;
  lVar9 = *(long *)(lVar8 + 0x68);
  if (lVar9 == 0) {
    plVar14 = &lStack_48;
    lVar13 = 1;
  }
  else {
    lVar13 = *(long *)(lVar9 + 0x18);
    if (lVar13 == 0) {
      return;
    }
    plVar14 = (long *)(lVar9 + 0x20);
  }
  lVar9 = 0;
  do {
    lVar10 = plVar14[lVar9];
    plVar1 = *(long **)(lVar10 + 0x20);
    lVar3 = *(long *)(lVar10 + 0x28);
    pcVar12 = *(code **)(lVar10 + 0x10);
    if (*(short *)(lVar3 + 0x48) == -1) {
      func_0x00876b68(lVar3);
    }
    uVar6 = func_0x00876adc(lVar3);
    if ((uVar6 & 1) == 0) {
      if ((((plVar1 == (long *)0x0) || (*(short *)(lVar3 + 0x48) == -1)) ||
          ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(lVar8 + 0x18) == 0))
      goto LAB_0097df58;
      uVar6 = func_0x00876ad4(lVar3);
      uVar7 = func_0x00876d20(lVar3);
      if ((uVar6 & 1) == 0) {
        uVar2 = *(ushort *)(lVar3 + 0x48);
        if ((uVar7 & 1) == 0) {
          lVar3 = *plVar1 + (ulong)uVar2 * 0x10;
          (**(code **)(lVar3 + 0x130))(plVar1,*(undefined8 *)(lVar3 + 0x138));
          goto LAB_0097df64;
        }
        lVar3 = func_0x00876ad8(lVar3);
        lVar10 = *plVar1;
        if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
          uVar6 = 0;
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar3) {
              puVar5 = (undefined8 *)(lVar10 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130);
              goto LAB_0097de80;
            }
            uVar6 = uVar6 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar6 < *(ushort *)(lVar10 + 0x126));
        }
        puVar5 = (undefined8 *)func_0x00828490(plVar1,lVar3,(ulong)uVar2);
LAB_0097de80:
        pcVar12 = (code *)*puVar5;
        puVar5 = (undefined8 *)puVar5[1];
      }
      else {
        if ((uVar7 & 1) == 0) {
          uVar4 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138);
        }
        else {
          lVar10 = *plVar1;
          if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
            uVar6 = 0;
            piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)(lVar3 + 0x18)) {
                lVar10 = lVar10 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar3 + 0x48)) * 0x10 + 0x130
                ;
                goto LAB_0097de58;
              }
              uVar6 = uVar6 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar6 < *(ushort *)(lVar10 + 0x126));
          }
          lVar10 = func_0x00828490(plVar1);
LAB_0097de58:
          uVar4 = *(undefined8 *)(lVar10 + 8);
        }
        puVar5 = (undefined8 *)func_0x00876b5c(uVar4,lVar3);
        pcVar12 = (code *)*puVar5;
      }
      (*pcVar12)(plVar1,puVar5);
    }
    else if (*(char *)(lVar3 + 0x4a) == '\0') {
      (*pcVar12)(lVar3);
    }
    else {
LAB_0097df58:
      (*pcVar12)(plVar1,lVar3);
    }
LAB_0097df64:
    lVar9 = lVar9 + 1;
    if (lVar9 == lVar13) {
      return;
    }
  } while( true );
}



// 0097e850  Scoutible.Game.Common.Net.ScoutibleUser$$ReadUserJSON
//   void Scoutible_Game_Common_Net_ScoutibleUser__ReadUserJSON (Scoutible_Game_Common_Net_ScoutibleUser_o* this, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* data, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__ReadUserJSON(long this,long data,long method)

{
  byte bVar1;
  bool bVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  
  if ((bRam0000000001ad770b & 1) == 0) {
    func_0x00876ab4(0x3f98);
    bRam0000000001ad770b = 1;
  }
  if (data != 0) {
    plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                               (data,_STR_names,*(undefined8 *)(*(long *)data + 0x1a8));
    if (plVar3 != (long *)0x0) {
      plVar3 = (long *)(**(code **)(*plVar3 + 0x1a0))
                                 (plVar3,_STR_first,*(undefined8 *)(*plVar3 + 0x1a8));
      if (plVar3 != (long *)0x0) {
        uVar4 = (**(code **)(*plVar3 + 0x1c0))(plVar3,*(undefined8 *)(*plVar3 + 0x1c8));
        *(undefined8 *)(this + 0x20) /*_firstName*/ = uVar4;
        plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                   (data,_STR_names,*(undefined8 *)(*(long *)data + 0x1a8));
        if (plVar3 != (long *)0x0) {
          plVar3 = (long *)(**(code **)(*plVar3 + 0x1a0))
                                     (plVar3,_STR_last,*(undefined8 *)(*plVar3 + 0x1a8));
          if (plVar3 != (long *)0x0) {
            uVar4 = (**(code **)(*plVar3 + 0x1c0))(plVar3,*(undefined8 *)(*plVar3 + 0x1c8));
            *(undefined8 *)(this + 0x28) /*_lastName*/ = uVar4;
            plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                       (data,_STR_email,*(undefined8 *)(*(long *)data + 0x1a8));
            if (plVar3 != (long *)0x0) {
              uVar4 = (**(code **)(*plVar3 + 0x1c0))(plVar3,*(undefined8 *)(*plVar3 + 0x1c8));
              *(undefined8 *)(this + 0x40) /*_email*/ = uVar4;
              plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                         (data,_STR_accepted_tos,
                                          *(undefined8 *)(*(long *)data + 0x1a8));
              if (plVar3 != (long *)0x0) {
                bVar1 = (**(code **)(*plVar3 + 0x2e0))(plVar3,*(undefined8 *)(*plVar3 + 0x2e8));
                *(byte *)(this + 0x58) /*_hasAcceptedTerms*/ = bVar1 & 1;
                plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                           (data,_STR_is_employee,
                                            *(undefined8 *)(*(long *)data + 0x1a8));
                if (plVar3 != (long *)0x0) {
                  bVar1 = (**(code **)(*plVar3 + 0x2e0))(plVar3,*(undefined8 *)(*plVar3 + 0x2e8));
                  *(byte *)(this + 0x59) /*_isEmployee*/ = bVar1 & 1;
                  plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                             (data,_STR_is_applicant,
                                              *(undefined8 *)(*(long *)data + 0x1a8));
                  if (plVar3 != (long *)0x0) {
                    bVar1 = (**(code **)(*plVar3 + 0x2e0))(plVar3,*(undefined8 *)(*plVar3 + 0x2e8));
                    *(byte *)(this + 0x5a) /*_isApplicant*/ = bVar1 & 1;
                    plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                               (data,_STR_isDashboardUser,
                                                *(undefined8 *)(*(long *)data + 0x1a8));
                    if (plVar3 != (long *)0x0) {
                      bVar1 = (**(code **)(*plVar3 + 0x2e0))
                                        (plVar3,*(undefined8 *)(*plVar3 + 0x2e8));
                      *(byte *)(this + 0x5b) /*_isDashboard*/ = bVar1 & 1;
                      lVar5 = (**(code **)(*(long *)data + 0x1a0))
                                        (data,_STR_is_personal,
                                         *(undefined8 *)(*(long *)data + 0x1a8));
                      bVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Inequality
                                        (lVar5,0,0);
                      if (bVar2) {
                        plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                   (data,_STR_is_personal,
                                                    *(undefined8 *)(*(long *)data + 0x1a8));
                        if (plVar3 == (long *)0x0) goto LAB_0097ed08;
                        bVar1 = (**(code **)(*plVar3 + 0x2e0))
                                          (plVar3,*(undefined8 *)(*plVar3 + 0x2e8));
                        bVar1 = bVar1 & 1;
                      }
                      else {
                        bVar1 = 0;
                      }
                      *(byte *)(this + 0x5c) /*_isPersonal*/ = bVar1;
                      plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                 (data,_STR_verified_email,
                                                  *(undefined8 *)(*(long *)data + 0x1a8));
                      if (plVar3 != (long *)0x0) {
                        bVar1 = (**(code **)(*plVar3 + 0x2e0))
                                          (plVar3,*(undefined8 *)(*plVar3 + 0x2e8));
                        *(byte *)(this + 0x5d) /*_isEmailVerified*/ = bVar1 & 1;
                        plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                   (data,_STR_verified_phone,
                                                    *(undefined8 *)(*(long *)data + 0x1a8));
                        if (plVar3 != (long *)0x0) {
                          bVar1 = (**(code **)(*plVar3 + 0x2e0))
                                            (plVar3,*(undefined8 *)(*plVar3 + 0x2e8));
                          *(byte *)(this + 0x5e) /*_isPhoneVerified*/ = bVar1 & 1;
                          plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                     (data,_STR_has_existing_account,
                                                      *(undefined8 *)(*(long *)data + 0x1a8));
                          if (plVar3 != (long *)0x0) {
                            uVar6 = (**(code **)(*plVar3 + 0x2e0))
                                              (plVar3,*(undefined8 *)(*plVar3 + 0x2e8));
                            if ((uVar6 & 1) == 0) {
                              bVar1 = 0;
                            }
                            else {
                              plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                         (data,_STR_has_linked_account,
                                                          *(undefined8 *)(*(long *)data + 0x1a8));
                              if (plVar3 == (long *)0x0) goto LAB_0097ed08;
                              bVar1 = (**(code **)(*plVar3 + 0x2e0))
                                                (plVar3,*(undefined8 *)(*plVar3 + 0x2e8));
                              bVar1 = ~bVar1 & 1;
                            }
                            *(byte *)(this + 0x5f) /*_needsLinkAccount*/ = bVar1;
                            lVar5 = (**(code **)(*(long *)data + 0x1a0))
                                              (data,_STR_pronoun,
                                               *(undefined8 *)(*(long *)data + 0x1a8));
                            bVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality
                                              (lVar5,0,0);
                            if (bVar2) {
                              uVar4 = _STR_;
                            }
                            else {
                              plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                         (data,_STR_pronoun,
                                                          *(undefined8 *)(*(long *)data + 0x1a8));
                              if (plVar3 == (long *)0x0) goto LAB_0097ed08;
                              uVar4 = (**(code **)(*plVar3 + 0x1c0))
                                                (plVar3,*(undefined8 *)(*plVar3 + 0x1c8));
                            }
                            *(undefined8 *)(this + 0x38) /*_pronoun*/ = uVar4;
                            plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                       (data,_STR_id,
                                                        *(undefined8 *)(*(long *)data + 0x1a8));
                            if (plVar3 != (long *)0x0) {
                              uVar4 = (**(code **)(*plVar3 + 0x1c0))
                                                (plVar3,*(undefined8 *)(*plVar3 + 0x1c8));
                              *(undefined8 *)(this + 0x50) /*_id*/ = uVar4;
                              plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                         (data,_STR_language,
                                                          *(undefined8 *)(*(long *)data + 0x1a8));
                              bVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Inequality
                                                ((long)plVar3,0,0);
                              if (bVar2) {
                                if (plVar3 == (long *)0x0) goto LAB_0097ed08;
                                uVar4 = (**(code **)(*plVar3 + 0x1c0))
                                                  (plVar3,*(undefined8 *)(*plVar3 + 0x1c8));
                                *(undefined8 *)(this + 0x30) /*_language*/ = uVar4;
                                uVar6 = System_String__IsNullOrEmpty(uVar4,0);
                                if ((uVar6 & 1) != 0) {
                                  if (((*(byte *)(
                                                 _Scoutible_Game_Localization_LocalizationManager_TypeInfo
                                                 + 0x12f) >> 1 & 1) != 0) &&
                                     (*(int *)(
                                              _Scoutible_Game_Localization_LocalizationManager_TypeInfo
                                              + 0xe0) == 0)) {
                                    func_0x00876b60();
                                  }
                                  lVar5 = Scoutible_Game_Localization_LocalizationManager__get_activeLanguage
                                                    (0);
                                  *(long *)(this + 0x30) /*_language*/ = lVar5;
                                }
                              }
                              plVar3 = (long *)(**(code **)(*(long *)data + 0x1a0))
                                                         (data,_STR_phone,
                                                          *(undefined8 *)(*(long *)data + 0x1a8));
                              bVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Inequality
                                                ((long)plVar3,0,0);
                              if (bVar2) {
                                if (plVar3 == (long *)0x0) goto LAB_0097ed08;
                                uVar4 = (**(code **)(*plVar3 + 0x1c0))
                                                  (plVar3,*(undefined8 *)(*plVar3 + 0x1c8));
                                *(undefined8 *)(this + 0x48) /*_phone*/ = uVar4;
                                uVar6 = System_String__op_Equality(uVar4,_STR_5050505,0);
                                if ((uVar6 & 1) != 0) {
                                  *(undefined2 *)(this + 0x5e) /*_isPhoneVerified*/ = 1;
                                }
                              }
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0097ed08:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097ed0c  Scoutible.Game.Common.Net.ScoutibleUser$$LocalizeErrorMessage
//   System_String_o* Scoutible_Game_Common_Net_ScoutibleUser__LocalizeErrorMessage (System_String_o* headerField, System_String_o* bodyField, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__LocalizeErrorMessage
               (long headerField,long bodyField,long method)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad770c & 1) == 0) {
    func_0x00876ab4(0x3f8f);
    bRam0000000001ad770c = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Game_Localization_LocalizationManager__GetLocalizedText(headerField,0);
  lVar3 = Scoutible_Game_Localization_LocalizationManager__GetLocalizedText(bodyField,0);
  uVar1 = _STR__b__0___b___1_;
  uStack_38 = 0;
  uStack_40 = 0;
  func_0x00feead4(&uStack_40,lVar2,lVar3,0);
  uStack_58 = uStack_38;
  uStack_60 = uStack_40;
  uStack_48 = 0;
  uStack_50 = 0;
  lVar2 = System_String__FormatHelper(0,uVar1,&uStack_60);
  return lVar2;
}



// 0097edb0  Scoutible.Game.Common.Net.ScoutibleUser$$GetRequest
//   UnityEngine_Networking_UnityWebRequest_o* Scoutible_Game_Common_Net_ScoutibleUser__GetRequest (Scoutible_Game_Common_Net_ScoutibleUser_o* this, System_String_o* url, System_String_o* httpMethod, System_Collections_Generic_Dictionary_string__string__o* formFields, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__GetRequest
               (long this,long url,long httpMethod,long formFields,long method)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = this;
  lVar3 = httpMethod;
  if ((bRam0000000001ad770d & 1) == 0) {
    lVar2 = func_0x00876ab4(0x3f8a);
    bRam0000000001ad770d = 1;
  }
  if ((formFields == 0) ||
     (lVar2 = System_Collections_Generic_Dictionary_Font__HashSet_Text____get_Count
                        (formFields,
                         _Method_System_Collections_Generic_Dictionary_string__string__get_Count__),
     (int)lVar2 < 1)) {
    Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar2,_STR_Using_empty_login_request_,lVar3);
    lVar2 = UnityEngine_Networking_UnityWebRequest__Get(url,0);
  }
  else {
    Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar2,_STR_Using_login_form_request_,lVar3);
    lVar2 = UnityEngine_Networking_UnityWebRequest__Post(url,formFields,0);
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Networking_UnityWebRequest__set_method(lVar2,httpMethod,0);
  lVar3 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar3 = func_0x00876b60();
  }
  bVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_isAuthenticated(lVar3);
  if (bVar1) {
    UnityEngine_Networking_UnityWebRequest__SetRequestHeader
              (lVar2,_STR_X_Scoutible_Access_Token,*(undefined8 *)(this + 0x18) /*_accessToken*/,0);
  }
  return lVar2;
}



// 0097eecc  Scoutible.Game.Common.Net.ScoutibleUser$$SendRequest
//   void Scoutible_Game_Common_Net_ScoutibleUser__SendRequest (Scoutible_Game_Common_Net_ScoutibleUser_o* this, UnityEngine_Networking_UnityWebRequest_o* request, System_Action_UnityWebRequest__o* successCallback, System_Action_UnityWebRequest__o* errorCallback, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__SendRequest
               (long this,long request,long successCallback,long errorCallback,long method)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__SendRequestRoutine
                    (this,request,successCallback,errorCallback,method);
  if ((bRam0000000001adbaba & 1) == 0) {
    func_0x00876ab4(0x324d,lVar1,0);
    bRam0000000001adbaba = 1;
  }
  if (lVar1 == 0) {
    uVar3 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
    System_NullReferenceException___ctor(uVar3,_STR_routine_is_null,0);
  }
  else {
    if (pcRam0000000001adbb10 == (code *)0x0) {
      pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
    }
    uVar2 = (*pcRam0000000001adbb10)(this);
    if ((uVar2 & 1) != 0) {
      if (pcRam0000000001adbb20 == (code *)0x0) {
        pcRam0000000001adbb20 = (code *)func_0x00876a68(&UNK_0146b7c3);
      }
                    /* WARNING: Could not recover jumptable at 0x00f4bca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adbb20)(this,lVar1);
      return;
    }
    uVar3 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
    System_ArgumentException___ctor(uVar3,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar3,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
}



// 0097eef8  Scoutible.Game.Common.Net.ScoutibleUser$$SendRequestRoutine
//   System_Collections_IEnumerator_o* Scoutible_Game_Common_Net_ScoutibleUser__SendRequestRoutine (Scoutible_Game_Common_Net_ScoutibleUser_o* this, UnityEngine_Networking_UnityWebRequest_o* request, System_Action_UnityWebRequest__o* successCallback, System_Action_UnityWebRequest__o* failureCallback, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__SendRequestRoutine
               (long this,long request,long successCallback,long failureCallback,long method)

{
  long lVar1;
  
  if ((bRam0000000001ad770e & 1) == 0) {
    func_0x00876ab4(0x3f9b);
    bRam0000000001ad770e = 1;
  }
  lVar1 = func_0x00876b7c(
                         _Scoutible_Game_Common_Net_ScoutibleUser__SendRequestRoutine_d__106_TypeInfo
                         );
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = request;
  *(long *)(lVar1 + 0x28) = this;
  *(long *)(lVar1 + 0x30) = successCallback;
  *(long *)(lVar1 + 0x38) = failureCallback;
  return lVar1;
}



// 0097f060  Scoutible.Game.Common.Net.ScoutibleUser$$AuthenticateFailure
//   void Scoutible_Game_Common_Net_ScoutibleUser__AuthenticateFailure (Scoutible_Game_Common_Net_ScoutibleUser_o* this, UnityEngine_Networking_UnityWebRequest_o* request, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__AuthenticateFailure
               (long this,long request,long method)

{
  long *plVar1;
  ushort uVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  long method_00;
  long lVar12;
  long lVar13;
  int *piVar14;
  code *pcVar15;
  long lVar16;
  long lStack_58;
  
  lVar10 = this;
  if ((bRam0000000001ad7710 & 1) == 0) {
    lVar10 = func_0x00876ab4(0x3f85);
    bRam0000000001ad7710 = 1;
  }
  Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar10,_STR_Auth_failed,method);
  Scoutible_Game_Common_Net_ScoutibleUser__Forget(this,method_00);
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  plVar11 = (long *)Scoutible_Game_Common_Net_ScoutibleUser__LocalizeErrorMessage
                              (_STR_error_login_auth_header,_STR_error_login_auth_body,method);
  plVar4 = plVar11;
  if ((bRam0000000001ad7708 & 1) == 0) {
    plVar4 = (long *)func_0x00876ab4(0x3f91);
    bRam0000000001ad7708 = 1;
  }
  Scoutible_Game_Common_Net_ScoutibleUser__Log((long)plVar4,_STR_Login_Failure,method);
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar10 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 8);
  if (lVar10 == 0) {
    return;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    lVar10 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 8);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  lStack_58 = lVar10;
  lVar12 = *(long *)(lVar10 + 0x68);
  if (lVar12 == 0) {
    plVar4 = &lStack_58;
    lVar16 = 1;
  }
  else {
    lVar16 = *(long *)(lVar12 + 0x18);
    if (lVar16 == 0) {
      return;
    }
    plVar4 = (long *)(lVar12 + 0x20);
  }
  lVar12 = 0;
  do {
    lVar13 = plVar4[lVar12];
    plVar1 = *(long **)(lVar13 + 0x20);
    lVar5 = *(long *)(lVar13 + 0x28);
    pcVar15 = *(code **)(lVar13 + 0x10);
    if (*(short *)(lVar5 + 0x48) == -1) {
      func_0x00876b68(lVar5);
    }
    uVar8 = func_0x00876adc(lVar5);
    bVar3 = *(char *)(lVar5 + 0x4a) == '\x01';
    if ((uVar8 & 1) == 0) {
      if (bVar3) {
        if (plVar1 == (long *)0x0) {
          func_0x00876ad8(lVar5);
          uVar8 = func_0x00876d38();
          if ((uVar8 & 1) != 0) {
            (*pcVar15)(plVar11 + -2,lVar5);
          }
LAB_0097e75c:
          (*pcVar15)(plVar11,lVar5);
        }
        else {
          if (((*(short *)(lVar5 + 0x48) == -1) || ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) ||
             (*(long *)(lVar10 + 0x18) == 0)) goto LAB_0097e628;
          uVar8 = func_0x00876ad4(lVar5);
          uVar9 = func_0x00876d20(lVar5);
          if ((uVar8 & 1) == 0) {
            uVar2 = *(ushort *)(lVar5 + 0x48);
            if ((uVar9 & 1) == 0) {
              lVar5 = *plVar1 + (ulong)uVar2 * 0x10;
              (**(code **)(lVar5 + 0x130))(plVar1,plVar11,*(undefined8 *)(lVar5 + 0x138));
              goto LAB_0097e768;
            }
            lVar5 = func_0x00876ad8(lVar5);
            lVar13 = *plVar1;
            if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
              uVar8 = 0;
              piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == lVar5) {
                  puVar7 = (undefined8 *)(lVar13 + (ulong)(*piVar14 + (uint)uVar2) * 0x10 + 0x130);
                  goto LAB_0097e5dc;
                }
                uVar8 = uVar8 + 1;
                piVar14 = piVar14 + 4;
              } while (uVar8 < *(ushort *)(lVar13 + 0x126));
            }
            puVar7 = (undefined8 *)func_0x00828490(plVar1,lVar5,(ulong)uVar2);
LAB_0097e5dc:
            pcVar15 = (code *)*puVar7;
            puVar7 = (undefined8 *)puVar7[1];
          }
          else {
            if ((uVar9 & 1) == 0) {
              uVar6 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar5 + 0x48) * 0x10 + 0x138);
            }
            else {
              lVar13 = *plVar1;
              if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
                uVar8 = 0;
                piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == *(long *)(lVar5 + 0x18)) {
                    lVar13 = lVar13 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar5 + 0x48)) * 0x10 +
                             0x130;
                    goto LAB_0097e5b4;
                  }
                  uVar8 = uVar8 + 1;
                  piVar14 = piVar14 + 4;
                } while (uVar8 < *(ushort *)(lVar13 + 0x126));
              }
              lVar13 = func_0x00828490(plVar1);
LAB_0097e5b4:
              uVar6 = *(undefined8 *)(lVar13 + 8);
            }
            puVar7 = (undefined8 *)func_0x00876b5c(uVar6,lVar5);
            pcVar15 = (code *)*puVar7;
          }
          (*pcVar15)(plVar1,plVar11,puVar7);
        }
      }
      else {
        if ((*(short *)(lVar5 + 0x48) == -1) || (*(long *)(lVar10 + 0x18) == 0)) goto LAB_0097e75c;
        uVar8 = func_0x00876ad4(lVar5);
        uVar9 = func_0x00876d20(lVar5);
        if ((uVar8 & 1) == 0) {
          uVar2 = *(ushort *)(lVar5 + 0x48);
          if ((uVar9 & 1) == 0) {
            lVar5 = *plVar11 + (ulong)uVar2 * 0x10;
            (**(code **)(lVar5 + 0x130))(plVar11,*(undefined8 *)(lVar5 + 0x138));
            goto LAB_0097e768;
          }
          lVar5 = func_0x00876ad8(lVar5);
          lVar13 = *plVar11;
          if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
            uVar8 = 0;
            piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == lVar5) {
                puVar7 = (undefined8 *)(lVar13 + (ulong)(*piVar14 + (uint)uVar2) * 0x10 + 0x130);
                goto LAB_0097e578;
              }
              uVar8 = uVar8 + 1;
              piVar14 = piVar14 + 4;
            } while (uVar8 < *(ushort *)(lVar13 + 0x126));
          }
          puVar7 = (undefined8 *)func_0x00828490(plVar11,lVar5,(ulong)uVar2);
LAB_0097e578:
          pcVar15 = (code *)*puVar7;
          puVar7 = (undefined8 *)puVar7[1];
        }
        else {
          if ((uVar9 & 1) == 0) {
            uVar6 = *(undefined8 *)(*plVar11 + (ulong)*(ushort *)(lVar5 + 0x48) * 0x10 + 0x138);
          }
          else {
            lVar13 = *plVar11;
            if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
              uVar8 = 0;
              piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == *(long *)(lVar5 + 0x18)) {
                  lVar13 = lVar13 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar5 + 0x48)) * 0x10 +
                           0x130;
                  goto LAB_0097e550;
                }
                uVar8 = uVar8 + 1;
                piVar14 = piVar14 + 4;
              } while (uVar8 < *(ushort *)(lVar13 + 0x126));
            }
            lVar13 = func_0x00828490(plVar11);
LAB_0097e550:
            uVar6 = *(undefined8 *)(lVar13 + 8);
          }
          puVar7 = (undefined8 *)func_0x00876b5c(uVar6,lVar5);
          pcVar15 = (code *)*puVar7;
        }
        (*pcVar15)(plVar11,puVar7);
      }
    }
    else {
      if (bVar3) goto LAB_0097e75c;
LAB_0097e628:
      (*pcVar15)(plVar1,plVar11,lVar5);
    }
LAB_0097e768:
    lVar12 = lVar12 + 1;
    if (lVar12 == lVar16) {
      return;
    }
  } while( true );
}



// 0097f0f8  Scoutible.Game.Common.Net.ScoutibleUser$$Forget
//   void Scoutible_Game_Common_Net_ScoutibleUser__Forget (Scoutible_Game_Common_Net_ScoutibleUser_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__Forget(long this,long method)

{
  long lVar1;
  long __this_00;
  long *plVar2;
  long *plVar3;
  long extraout_x1;
  long method_00;
  long method_01;
  
  if ((bRam0000000001ad7718 & 1) == 0) {
    func_0x00876ab4(0x3f89);
    bRam0000000001ad7718 = 1;
    method = extraout_x1;
  }
  *(undefined8 *)(this + 0x18) /*_accessToken*/ = _STR_;
  if ((bRam0000000001ad771b & 1) == 0) {
    func_0x00876ab4(0x3f99,method);
    bRam0000000001ad771b = 1;
  }
  method_01 = 0;
  lVar1 = System_String__Concat(_STR_Saving_auth_data__,*(undefined8 *)(this + 0x18) /*_accessToken*/);
  Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar1,lVar1,method_01);
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_AuthDataFilePath(__this_00,method_00);
  plVar2 = (long *)System_IO_File__Create(lVar1,0);
  plVar3 = (long *)func_0x00876b7c(_System_IO_BinaryWriter_TypeInfo);
  System_IO_BinaryWriter___ctor(plVar3,plVar2,0);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*plVar3 + 0x280))
            (plVar3,*(undefined8 *)(this + 0x18) /*_accessToken*/,*(undefined8 *)(*plVar3 + 0x288));
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x230))(plVar2,*(undefined8 *)(*plVar2 + 0x238));
  }
  return;
}



// 0097f14c  Scoutible.Game.Common.Net.ScoutibleUser$$AuthenticateSuccess
//   void Scoutible_Game_Common_Net_ScoutibleUser__AuthenticateSuccess (Scoutible_Game_Common_Net_ScoutibleUser_o* this, UnityEngine_Networking_UnityWebRequest_o* request, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__AuthenticateSuccess
               (long this,long request,long method)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long method_00;
  ulong uVar5;
  long method_01;
  long lVar6;
  long in_x4;
  
  lVar1 = this;
  if ((bRam0000000001ad7711 & 1) == 0) {
    lVar1 = func_0x00876ab4(0x3f86);
    bRam0000000001ad7711 = 1;
  }
  Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar1,_STR_Auth_succeeded,method);
  if (request == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar1 = UnityEngine_Networking_UnityWebRequest__get_downloadHandler(request,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar1 = UnityEngine_Networking_DownloadHandler__get_text(lVar1,0);
  lVar6 = 0;
  lVar2 = System_String__Concat(_STR_Auth_response__,lVar1);
  Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar2,lVar2,lVar6);
  plVar3 = (long *)Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar1,0);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  plVar3 = (long *)(**(code **)(*plVar3 + 0x1a0))
                             (plVar3,_STR_access_token,*(undefined8 *)(*plVar3 + 0x1a8));
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar4 = (**(code **)(*plVar3 + 0x1c0))(plVar3,*(undefined8 *)(*plVar3 + 0x1c8));
  *(undefined8 *)(this + 0x18) /*_accessToken*/ = uVar4;
  lVar2 = 0;
  lVar1 = System_String__Concat(_STR_Signed_in__accessToken_);
  Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar1,lVar1,lVar2);
  Scoutible_Game_Common_Net_ScoutibleUser__SaveAuthData(this,method_01);
  lVar1 = this;
  if ((bRam0000000001ad7712 & 1) == 0) {
    lVar1 = func_0x00876ab4(0x3f88);
    bRam0000000001ad7712 = 1;
  }
  uVar4 = *(undefined8 *)(this + 0x18) /*_accessToken*/;
  lVar1 = Scoutible_Game_Common_Net_URLManager__get_getUserURL(lVar1);
  lVar2 = System_String__Format(_STR_Get_User__accessToken__0__url__1_,uVar4,lVar1,0);
  Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar2,lVar2,lVar1);
  lVar1 = Scoutible_Game_Common_Net_URLManager__get_getUserURL(method_00);
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__GetRequest(this,lVar1,_STR_GET,0,in_x4);
  lVar2 = func_0x00876b7c(_System_Action_UnityWebRequest__TypeInfo);
  System_Action_GameCharacter____ctor
            (lVar2,this,_Method_Scoutible_Game_Common_Net_ScoutibleUser_GetUserSuccess__,
             _Method_System_Action_UnityWebRequest___ctor__);
  lVar6 = func_0x00876b7c(_System_Action_UnityWebRequest__TypeInfo);
  System_Action_GameCharacter____ctor
            (lVar6,this,_Method_Scoutible_Game_Common_Net_ScoutibleUser_GetUserFailure__,
             _Method_System_Action_UnityWebRequest___ctor__);
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__SendRequestRoutine
                    (this,lVar1,lVar2,lVar6,in_x4);
  if ((bRam0000000001adbaba & 1) == 0) {
    func_0x00876ab4(0x324d,lVar1,0);
    bRam0000000001adbaba = 1;
  }
  if (lVar1 == 0) {
    uVar4 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
    System_NullReferenceException___ctor(uVar4,_STR_routine_is_null,0);
  }
  else {
    if (pcRam0000000001adbb10 == (code *)0x0) {
      pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
    }
    uVar5 = (*pcRam0000000001adbb10)(this);
    if ((uVar5 & 1) != 0) {
      if (pcRam0000000001adbb20 == (code *)0x0) {
        pcRam0000000001adbb20 = (code *)func_0x00876a68(&UNK_0146b7c3);
      }
                    /* WARNING: Could not recover jumptable at 0x00f4bca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adbb20)(this,lVar1);
      return;
    }
    uVar4 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
    System_ArgumentException___ctor(uVar4,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar4,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
}



// 0097f37c  Scoutible.Game.Common.Net.ScoutibleUser$$SaveAuthData
//   void Scoutible_Game_Common_Net_ScoutibleUser__SaveAuthData (Scoutible_Game_Common_Net_ScoutibleUser_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__SaveAuthData(long this,long method)

{
  long lVar1;
  long __this_00;
  long *plVar2;
  long *plVar3;
  long method_00;
  long method_01;
  
  if ((bRam0000000001ad771b & 1) == 0) {
    func_0x00876ab4(0x3f99);
    bRam0000000001ad771b = 1;
  }
  method_01 = 0;
  lVar1 = System_String__Concat(_STR_Saving_auth_data__,*(undefined8 *)(this + 0x18) /*_accessToken*/);
  Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar1,lVar1,method_01);
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__get_AuthDataFilePath(__this_00,method_00);
  plVar2 = (long *)System_IO_File__Create(lVar1,0);
  plVar3 = (long *)func_0x00876b7c(_System_IO_BinaryWriter_TypeInfo);
  System_IO_BinaryWriter___ctor(plVar3,plVar2,0);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  (**(code **)(*plVar3 + 0x280))
            (plVar3,*(undefined8 *)(this + 0x18) /*_accessToken*/,*(undefined8 *)(*plVar3 + 0x288));
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x230))(plVar2,*(undefined8 *)(*plVar2 + 0x238));
  }
  return;
}



// 0097f5bc  Scoutible.Game.Common.Net.ScoutibleUser$$DoGetUser
//   void Scoutible_Game_Common_Net_ScoutibleUser__DoGetUser (Scoutible_Game_Common_Net_ScoutibleUser_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__DoGetUser(long this,long method)

{
  long lVar1;
  long lVar2;
  long method_00;
  long failureCallback;
  ulong uVar3;
  long in_x4;
  undefined8 uVar4;
  
  lVar1 = this;
  if ((bRam0000000001ad7712 & 1) == 0) {
    lVar1 = func_0x00876ab4(0x3f88);
    bRam0000000001ad7712 = 1;
  }
  uVar4 = *(undefined8 *)(this + 0x18) /*_accessToken*/;
  lVar1 = Scoutible_Game_Common_Net_URLManager__get_getUserURL(lVar1);
  lVar2 = System_String__Format(_STR_Get_User__accessToken__0__url__1_,uVar4,lVar1,0);
  Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar2,lVar2,lVar1);
  lVar1 = Scoutible_Game_Common_Net_URLManager__get_getUserURL(method_00);
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__GetRequest(this,lVar1,_STR_GET,0,in_x4);
  lVar2 = func_0x00876b7c(_System_Action_UnityWebRequest__TypeInfo);
  System_Action_GameCharacter____ctor
            (lVar2,this,_Method_Scoutible_Game_Common_Net_ScoutibleUser_GetUserSuccess__,
             _Method_System_Action_UnityWebRequest___ctor__);
  failureCallback = func_0x00876b7c(_System_Action_UnityWebRequest__TypeInfo);
  System_Action_GameCharacter____ctor
            (failureCallback,this,_Method_Scoutible_Game_Common_Net_ScoutibleUser_GetUserFailure__
             ,_Method_System_Action_UnityWebRequest___ctor__);
  lVar1 = Scoutible_Game_Common_Net_ScoutibleUser__SendRequestRoutine
                    (this,lVar1,lVar2,failureCallback,in_x4);
  if ((bRam0000000001adbaba & 1) == 0) {
    func_0x00876ab4(0x324d,lVar1,0);
    bRam0000000001adbaba = 1;
  }
  if (lVar1 == 0) {
    uVar4 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
    System_NullReferenceException___ctor(uVar4,_STR_routine_is_null,0);
  }
  else {
    if (pcRam0000000001adbb10 == (code *)0x0) {
      pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
    }
    uVar3 = (*pcRam0000000001adbb10)(this);
    if ((uVar3 & 1) != 0) {
      if (pcRam0000000001adbb20 == (code *)0x0) {
        pcRam0000000001adbb20 = (code *)func_0x00876a68(&UNK_0146b7c3);
      }
                    /* WARNING: Could not recover jumptable at 0x00f4bca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adbb20)(this,lVar1);
      return;
    }
    uVar4 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
    System_ArgumentException___ctor(uVar4,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar4,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
}



// 0097f6dc  Scoutible.Game.Common.Net.ScoutibleUser$$GetUserFailure
//   void Scoutible_Game_Common_Net_ScoutibleUser__GetUserFailure (Scoutible_Game_Common_Net_ScoutibleUser_o* this, UnityEngine_Networking_UnityWebRequest_o* request, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__GetUserFailure(long this,long request,long method)

{
  long *plVar1;
  ushort uVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  long method_00;
  long lVar12;
  long lVar13;
  int *piVar14;
  code *pcVar15;
  long lVar16;
  long lStack_58;
  
  lVar10 = this;
  if ((bRam0000000001ad7713 & 1) == 0) {
    lVar10 = func_0x00876ab4(0x3f8b);
    bRam0000000001ad7713 = 1;
  }
  Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar10,_STR_GetUser_failed,method);
  Scoutible_Game_Common_Net_ScoutibleUser__Forget(this,method_00);
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  plVar11 = (long *)Scoutible_Game_Common_Net_ScoutibleUser__LocalizeErrorMessage
                              (_STR_error_login_network_header,_STR_error_login_network_body,method)
  ;
  plVar4 = plVar11;
  if ((bRam0000000001ad7708 & 1) == 0) {
    plVar4 = (long *)func_0x00876ab4(0x3f91);
    bRam0000000001ad7708 = 1;
  }
  Scoutible_Game_Common_Net_ScoutibleUser__Log((long)plVar4,_STR_Login_Failure,method);
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar10 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 8);
  if (lVar10 == 0) {
    return;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    lVar10 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 8);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  lStack_58 = lVar10;
  lVar12 = *(long *)(lVar10 + 0x68);
  if (lVar12 == 0) {
    plVar4 = &lStack_58;
    lVar16 = 1;
  }
  else {
    lVar16 = *(long *)(lVar12 + 0x18);
    if (lVar16 == 0) {
      return;
    }
    plVar4 = (long *)(lVar12 + 0x20);
  }
  lVar12 = 0;
  do {
    lVar13 = plVar4[lVar12];
    plVar1 = *(long **)(lVar13 + 0x20);
    lVar5 = *(long *)(lVar13 + 0x28);
    pcVar15 = *(code **)(lVar13 + 0x10);
    if (*(short *)(lVar5 + 0x48) == -1) {
      func_0x00876b68(lVar5);
    }
    uVar8 = func_0x00876adc(lVar5);
    bVar3 = *(char *)(lVar5 + 0x4a) == '\x01';
    if ((uVar8 & 1) == 0) {
      if (bVar3) {
        if (plVar1 == (long *)0x0) {
          func_0x00876ad8(lVar5);
          uVar8 = func_0x00876d38();
          if ((uVar8 & 1) != 0) {
            (*pcVar15)(plVar11 + -2,lVar5);
          }
LAB_0097e75c:
          (*pcVar15)(plVar11,lVar5);
        }
        else {
          if (((*(short *)(lVar5 + 0x48) == -1) || ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) ||
             (*(long *)(lVar10 + 0x18) == 0)) goto LAB_0097e628;
          uVar8 = func_0x00876ad4(lVar5);
          uVar9 = func_0x00876d20(lVar5);
          if ((uVar8 & 1) == 0) {
            uVar2 = *(ushort *)(lVar5 + 0x48);
            if ((uVar9 & 1) == 0) {
              lVar5 = *plVar1 + (ulong)uVar2 * 0x10;
              (**(code **)(lVar5 + 0x130))(plVar1,plVar11,*(undefined8 *)(lVar5 + 0x138));
              goto LAB_0097e768;
            }
            lVar5 = func_0x00876ad8(lVar5);
            lVar13 = *plVar1;
            if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
              uVar8 = 0;
              piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == lVar5) {
                  puVar7 = (undefined8 *)(lVar13 + (ulong)(*piVar14 + (uint)uVar2) * 0x10 + 0x130);
                  goto LAB_0097e5dc;
                }
                uVar8 = uVar8 + 1;
                piVar14 = piVar14 + 4;
              } while (uVar8 < *(ushort *)(lVar13 + 0x126));
            }
            puVar7 = (undefined8 *)func_0x00828490(plVar1,lVar5,(ulong)uVar2);
LAB_0097e5dc:
            pcVar15 = (code *)*puVar7;
            puVar7 = (undefined8 *)puVar7[1];
          }
          else {
            if ((uVar9 & 1) == 0) {
              uVar6 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar5 + 0x48) * 0x10 + 0x138);
            }
            else {
              lVar13 = *plVar1;
              if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
                uVar8 = 0;
                piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == *(long *)(lVar5 + 0x18)) {
                    lVar13 = lVar13 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar5 + 0x48)) * 0x10 +
                             0x130;
                    goto LAB_0097e5b4;
                  }
                  uVar8 = uVar8 + 1;
                  piVar14 = piVar14 + 4;
                } while (uVar8 < *(ushort *)(lVar13 + 0x126));
              }
              lVar13 = func_0x00828490(plVar1);
LAB_0097e5b4:
              uVar6 = *(undefined8 *)(lVar13 + 8);
            }
            puVar7 = (undefined8 *)func_0x00876b5c(uVar6,lVar5);
            pcVar15 = (code *)*puVar7;
          }
          (*pcVar15)(plVar1,plVar11,puVar7);
        }
      }
      else {
        if ((*(short *)(lVar5 + 0x48) == -1) || (*(long *)(lVar10 + 0x18) == 0)) goto LAB_0097e75c;
        uVar8 = func_0x00876ad4(lVar5);
        uVar9 = func_0x00876d20(lVar5);
        if ((uVar8 & 1) == 0) {
          uVar2 = *(ushort *)(lVar5 + 0x48);
          if ((uVar9 & 1) == 0) {
            lVar5 = *plVar11 + (ulong)uVar2 * 0x10;
            (**(code **)(lVar5 + 0x130))(plVar11,*(undefined8 *)(lVar5 + 0x138));
            goto LAB_0097e768;
          }
          lVar5 = func_0x00876ad8(lVar5);
          lVar13 = *plVar11;
          if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
            uVar8 = 0;
            piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == lVar5) {
                puVar7 = (undefined8 *)(lVar13 + (ulong)(*piVar14 + (uint)uVar2) * 0x10 + 0x130);
                goto LAB_0097e578;
              }
              uVar8 = uVar8 + 1;
              piVar14 = piVar14 + 4;
            } while (uVar8 < *(ushort *)(lVar13 + 0x126));
          }
          puVar7 = (undefined8 *)func_0x00828490(plVar11,lVar5,(ulong)uVar2);
LAB_0097e578:
          pcVar15 = (code *)*puVar7;
          puVar7 = (undefined8 *)puVar7[1];
        }
        else {
          if ((uVar9 & 1) == 0) {
            uVar6 = *(undefined8 *)(*plVar11 + (ulong)*(ushort *)(lVar5 + 0x48) * 0x10 + 0x138);
          }
          else {
            lVar13 = *plVar11;
            if ((ulong)*(ushort *)(lVar13 + 0x126) != 0) {
              uVar8 = 0;
              piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == *(long *)(lVar5 + 0x18)) {
                  lVar13 = lVar13 + (ulong)(*piVar14 + (uint)*(ushort *)(lVar5 + 0x48)) * 0x10 +
                           0x130;
                  goto LAB_0097e550;
                }
                uVar8 = uVar8 + 1;
                piVar14 = piVar14 + 4;
              } while (uVar8 < *(ushort *)(lVar13 + 0x126));
            }
            lVar13 = func_0x00828490(plVar11);
LAB_0097e550:
            uVar6 = *(undefined8 *)(lVar13 + 8);
          }
          puVar7 = (undefined8 *)func_0x00876b5c(uVar6,lVar5);
          pcVar15 = (code *)*puVar7;
        }
        (*pcVar15)(plVar11,puVar7);
      }
    }
    else {
      if (bVar3) goto LAB_0097e75c;
LAB_0097e628:
      (*pcVar15)(plVar1,plVar11,lVar5);
    }
LAB_0097e768:
    lVar12 = lVar12 + 1;
    if (lVar12 == lVar16) {
      return;
    }
  } while( true );
}



// 0097f774  Scoutible.Game.Common.Net.ScoutibleUser$$GetUserSuccess
//   void Scoutible_Game_Common_Net_ScoutibleUser__GetUserSuccess (Scoutible_Game_Common_Net_ScoutibleUser_o* this, UnityEngine_Networking_UnityWebRequest_o* request, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__GetUserSuccess(long this,long request,long method)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long extraout_x1;
  long extraout_x1_00;
  long lVar10;
  long lVar11;
  int *piVar12;
  code *pcVar13;
  long *plVar14;
  long lStack_48;
  
  if ((bRam0000000001ad7714 & 1) == 0) {
    func_0x00876ab4(0x3f8c);
    bRam0000000001ad7714 = 1;
  }
  if (request == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar8 = UnityEngine_Networking_UnityWebRequest__get_downloadHandler(request,0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar8 = UnityEngine_Networking_DownloadHandler__get_text(lVar8,0);
  lVar10 = 0;
  lVar9 = System_String__Concat(_STR_GetUser_response__,lVar8);
  Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar9,lVar9,lVar10);
  lVar9 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar8,0);
  lVar8 = extraout_x1;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    lVar8 = extraout_x1_00;
  }
  Scoutible_Game_Common_Net_ScoutibleUser__PopulateFromJSON(lVar9,lVar8);
  lVar8 = this;
  if ((bRam0000000001ad7709 & 1) == 0) {
    lVar8 = func_0x00876ab4(0x3f92);
    bRam0000000001ad7709 = 1;
  }
  Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar8,_STR_Login_Success,lVar10);
  *(undefined1 *)(this + 0x70) /*_isLoggedIn*/ = 1;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar8 = **(long **)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8);
  if (lVar8 == 0) {
    return;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    lVar8 = **(long **)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  lStack_48 = lVar8;
  lVar9 = *(long *)(lVar8 + 0x68);
  if (lVar9 == 0) {
    plVar14 = &lStack_48;
    lVar10 = 1;
  }
  else {
    lVar10 = *(long *)(lVar9 + 0x18);
    if (lVar10 == 0) {
      return;
    }
    plVar14 = (long *)(lVar9 + 0x20);
  }
  lVar9 = 0;
  do {
    lVar11 = plVar14[lVar9];
    plVar1 = *(long **)(lVar11 + 0x20);
    lVar3 = *(long *)(lVar11 + 0x28);
    pcVar13 = *(code **)(lVar11 + 0x10);
    if (*(short *)(lVar3 + 0x48) == -1) {
      func_0x00876b68(lVar3);
    }
    uVar6 = func_0x00876adc(lVar3);
    if ((uVar6 & 1) == 0) {
      if ((((plVar1 == (long *)0x0) || (*(short *)(lVar3 + 0x48) == -1)) ||
          ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(lVar8 + 0x18) == 0))
      goto LAB_0097df58;
      uVar6 = func_0x00876ad4(lVar3);
      uVar7 = func_0x00876d20(lVar3);
      if ((uVar6 & 1) == 0) {
        uVar2 = *(ushort *)(lVar3 + 0x48);
        if ((uVar7 & 1) == 0) {
          lVar3 = *plVar1 + (ulong)uVar2 * 0x10;
          (**(code **)(lVar3 + 0x130))(plVar1,*(undefined8 *)(lVar3 + 0x138));
          goto LAB_0097df64;
        }
        lVar3 = func_0x00876ad8(lVar3);
        lVar11 = *plVar1;
        if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
          uVar6 = 0;
          piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == lVar3) {
              puVar5 = (undefined8 *)(lVar11 + (ulong)(*piVar12 + (uint)uVar2) * 0x10 + 0x130);
              goto LAB_0097de80;
            }
            uVar6 = uVar6 + 1;
            piVar12 = piVar12 + 4;
          } while (uVar6 < *(ushort *)(lVar11 + 0x126));
        }
        puVar5 = (undefined8 *)func_0x00828490(plVar1,lVar3,(ulong)uVar2);
LAB_0097de80:
        pcVar13 = (code *)*puVar5;
        puVar5 = (undefined8 *)puVar5[1];
      }
      else {
        if ((uVar7 & 1) == 0) {
          uVar4 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138);
        }
        else {
          lVar11 = *plVar1;
          if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
            uVar6 = 0;
            piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)(lVar3 + 0x18)) {
                lVar11 = lVar11 + (ulong)(*piVar12 + (uint)*(ushort *)(lVar3 + 0x48)) * 0x10 + 0x130
                ;
                goto LAB_0097de58;
              }
              uVar6 = uVar6 + 1;
              piVar12 = piVar12 + 4;
            } while (uVar6 < *(ushort *)(lVar11 + 0x126));
          }
          lVar11 = func_0x00828490(plVar1);
LAB_0097de58:
          uVar4 = *(undefined8 *)(lVar11 + 8);
        }
        puVar5 = (undefined8 *)func_0x00876b5c(uVar4,lVar3);
        pcVar13 = (code *)*puVar5;
      }
      (*pcVar13)(plVar1,puVar5);
    }
    else if (*(char *)(lVar3 + 0x4a) == '\0') {
      (*pcVar13)(lVar3);
    }
    else {
LAB_0097df58:
      (*pcVar13)(plVar1,lVar3);
    }
LAB_0097df64:
    lVar9 = lVar9 + 1;
    if (lVar9 == lVar10) {
      return;
    }
  } while( true );
}



// 0097f954  Scoutible.Game.Common.Net.ScoutibleUser$$Logout
//   void Scoutible_Game_Common_Net_ScoutibleUser__Logout (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__Logout(long method)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long extraout_x1;
  long extraout_x1_00;
  long lVar9;
  long lVar10;
  int *piVar11;
  code *pcVar12;
  long lVar13;
  long *plVar14;
  long lStack_48;
  
  if ((bRam0000000001ad7715 & 1) == 0) {
    func_0x00876ab4(0x3f96);
    bRam0000000001ad7715 = 1;
  }
  lVar8 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    lVar8 = func_0x00876b60();
  }
  lVar8 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar8);
  if (lVar8 != 0) {
    if (*(char *)(lVar8 + 0x71) == '\0') {
      lVar8 = extraout_x1;
      if (((*(ushort *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12e) >> 9 & 1) != 0)
         && (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
        lVar8 = extraout_x1_00;
      }
      lVar9 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x30);
      if (lVar9 != 0) {
        lVar8 = Scoutible_Game_Common_Net_ScoutibleUser__StartLogout(lVar9,lVar8);
        if ((bRam0000000001adbaba & 1) == 0) {
          func_0x00876ab4(0x324d,lVar8,0);
          bRam0000000001adbaba = 1;
        }
        if (lVar8 == 0) {
          uVar4 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
          System_NullReferenceException___ctor(uVar4,_STR_routine_is_null,0);
        }
        else {
          if (pcRam0000000001adbb10 == (code *)0x0) {
            pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
          }
          uVar6 = (*pcRam0000000001adbb10)(lVar9);
          if ((uVar6 & 1) != 0) {
            if (pcRam0000000001adbb20 == (code *)0x0) {
              pcRam0000000001adbb20 = (code *)func_0x00876a68(&UNK_0146b7c3);
            }
                    /* WARNING: Could not recover jumptable at 0x00f4bca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam0000000001adbb20)(lVar9,lVar8);
            return;
          }
          uVar4 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
          System_ArgumentException___ctor
                    (uVar4,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar4,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
      }
    }
    else {
      lVar8 = _Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo;
      if (((*(ushort *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12e) >> 9 & 1) != 0)
         && (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
        lVar8 = func_0x00876b60();
      }
      lVar8 = Scoutible_Game_Common_Net_ScoutibleUser__get_instance(lVar8);
      if (lVar8 != 0) {
        if ((bRam0000000001ad7705 & 1) == 0) {
          func_0x00876ab4(0x3f9d);
          bRam0000000001ad7705 = 1;
        }
        *(undefined1 *)(lVar8 + 0x70) = 0;
        if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar8 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x10
                         );
        if (lVar8 == 0) {
          return;
        }
        if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0)
           && (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
          lVar8 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) +
                           0x10);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
        }
        lStack_48 = lVar8;
        lVar9 = *(long *)(lVar8 + 0x68);
        if (lVar9 == 0) {
          plVar14 = &lStack_48;
          lVar13 = 1;
        }
        else {
          lVar13 = *(long *)(lVar9 + 0x18);
          if (lVar13 == 0) {
            return;
          }
          plVar14 = (long *)(lVar9 + 0x20);
        }
        lVar9 = 0;
        do {
          lVar10 = plVar14[lVar9];
          plVar1 = *(long **)(lVar10 + 0x20);
          lVar3 = *(long *)(lVar10 + 0x28);
          pcVar12 = *(code **)(lVar10 + 0x10);
          if (*(short *)(lVar3 + 0x48) == -1) {
            func_0x00876b68(lVar3);
          }
          uVar6 = func_0x00876adc(lVar3);
          if ((uVar6 & 1) == 0) {
            if ((((plVar1 == (long *)0x0) || (*(short *)(lVar3 + 0x48) == -1)) ||
                ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(lVar8 + 0x18) == 0))
            goto LAB_0097df58;
            uVar6 = func_0x00876ad4(lVar3);
            uVar7 = func_0x00876d20(lVar3);
            if ((uVar6 & 1) == 0) {
              uVar2 = *(ushort *)(lVar3 + 0x48);
              if ((uVar7 & 1) == 0) {
                lVar3 = *plVar1 + (ulong)uVar2 * 0x10;
                (**(code **)(lVar3 + 0x130))(plVar1,*(undefined8 *)(lVar3 + 0x138));
                goto LAB_0097df64;
              }
              lVar3 = func_0x00876ad8(lVar3);
              lVar10 = *plVar1;
              if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
                uVar6 = 0;
                piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == lVar3) {
                    puVar5 = (undefined8 *)(lVar10 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130)
                    ;
                    goto LAB_0097de80;
                  }
                  uVar6 = uVar6 + 1;
                  piVar11 = piVar11 + 4;
                } while (uVar6 < *(ushort *)(lVar10 + 0x126));
              }
              puVar5 = (undefined8 *)func_0x00828490(plVar1,lVar3,(ulong)uVar2);
LAB_0097de80:
              pcVar12 = (code *)*puVar5;
              puVar5 = (undefined8 *)puVar5[1];
            }
            else {
              if ((uVar7 & 1) == 0) {
                uVar4 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138);
              }
              else {
                lVar10 = *plVar1;
                if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
                  uVar6 = 0;
                  piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == *(long *)(lVar3 + 0x18)) {
                      lVar10 = lVar10 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar3 + 0x48)) * 0x10 +
                               0x130;
                      goto LAB_0097de58;
                    }
                    uVar6 = uVar6 + 1;
                    piVar11 = piVar11 + 4;
                  } while (uVar6 < *(ushort *)(lVar10 + 0x126));
                }
                lVar10 = func_0x00828490(plVar1);
LAB_0097de58:
                uVar4 = *(undefined8 *)(lVar10 + 8);
              }
              puVar5 = (undefined8 *)func_0x00876b5c(uVar4,lVar3);
              pcVar12 = (code *)*puVar5;
            }
            (*pcVar12)(plVar1,puVar5);
          }
          else if (*(char *)(lVar3 + 0x4a) == '\0') {
            (*pcVar12)(lVar3);
          }
          else {
LAB_0097df58:
            (*pcVar12)(plVar1,lVar3);
          }
LAB_0097df64:
          lVar9 = lVar9 + 1;
          if (lVar9 == lVar13) {
            return;
          }
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0097fa28  Scoutible.Game.Common.Net.ScoutibleUser$$StartLogout
//   System_Collections_IEnumerator_o* Scoutible_Game_Common_Net_ScoutibleUser__StartLogout (Scoutible_Game_Common_Net_ScoutibleUser_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__StartLogout(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7716 & 1) == 0) {
    func_0x00876ab4(0x3f9e);
    bRam0000000001ad7716 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_Common_Net_ScoutibleUser__StartLogout_d__114_TypeInfo,
                          method);
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  return lVar1;
}



// 0097fac4  Scoutible.Game.Common.Net.ScoutibleUser$$LogoutSuccess
//   void Scoutible_Game_Common_Net_ScoutibleUser__LogoutSuccess (Scoutible_Game_Common_Net_ScoutibleUser_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser__LogoutSuccess(long this,long method)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long __this_00;
  long extraout_x1;
  long in_x2;
  long lVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  code *pcVar12;
  long lVar13;
  long *plVar14;
  long lStack_48;
  
  if ((bRam0000000001ad7717 & 1) == 0) {
    func_0x00876ab4(0x3f95);
    bRam0000000001ad7717 = 1;
    method = extraout_x1;
  }
  Scoutible_Game_Common_Net_ScoutibleUser__Forget(this,method);
  *(undefined1 *)(this + 0x70) /*_isLoggedIn*/ = 0;
  uVar4 = _STR_;
  *(undefined8 *)(this + 0x48) /*_phone*/ = 0;
  *(undefined8 *)(this + 0x50) /*_id*/ = uVar4;
  *(undefined8 *)(this + 0x38) /*_pronoun*/ = 0;
  *(undefined8 *)(this + 0x40) /*_email*/ = 0;
  *(undefined8 *)(this + 0x20) /*_firstName*/ = _STR_Scoutible;
  uVar4 = _STR_User;
  *(undefined1 *)(this + 0x71) /*_isSpoofUser*/ = 0;
  *(undefined8 *)(this + 0x58) /*_hasAcceptedTerms*/ = 0;
  *(undefined8 *)(this + 0x28) /*_lastName*/ = uVar4;
  Scoutible_Game_Common_Net_ScoutibleUser__Log(__this_00,_STR_Logout_Success,in_x2);
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar10 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x10);
  if (lVar10 == 0) {
    return;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
    lVar10 = *(long *)(*(long *)(_Scoutible_Game_Common_Net_ScoutibleUser_TypeInfo + 0xb8) + 0x10);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  lStack_48 = lVar10;
  lVar8 = *(long *)(lVar10 + 0x68);
  if (lVar8 == 0) {
    plVar14 = &lStack_48;
    lVar13 = 1;
  }
  else {
    lVar13 = *(long *)(lVar8 + 0x18);
    if (lVar13 == 0) {
      return;
    }
    plVar14 = (long *)(lVar8 + 0x20);
  }
  lVar8 = 0;
  do {
    lVar9 = plVar14[lVar8];
    plVar1 = *(long **)(lVar9 + 0x20);
    lVar3 = *(long *)(lVar9 + 0x28);
    pcVar12 = *(code **)(lVar9 + 0x10);
    if (*(short *)(lVar3 + 0x48) == -1) {
      func_0x00876b68(lVar3);
    }
    uVar6 = func_0x00876adc(lVar3);
    if ((uVar6 & 1) == 0) {
      if ((((plVar1 == (long *)0x0) || (*(short *)(lVar3 + 0x48) == -1)) ||
          ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(lVar10 + 0x18) == 0))
      goto LAB_0097df58;
      uVar6 = func_0x00876ad4(lVar3);
      uVar7 = func_0x00876d20(lVar3);
      if ((uVar6 & 1) == 0) {
        uVar2 = *(ushort *)(lVar3 + 0x48);
        if ((uVar7 & 1) == 0) {
          lVar3 = *plVar1 + (ulong)uVar2 * 0x10;
          (**(code **)(lVar3 + 0x130))(plVar1,*(undefined8 *)(lVar3 + 0x138));
          goto LAB_0097df64;
        }
        lVar3 = func_0x00876ad8(lVar3);
        lVar9 = *plVar1;
        if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
          uVar6 = 0;
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar3) {
              puVar5 = (undefined8 *)(lVar9 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130);
              goto LAB_0097de80;
            }
            uVar6 = uVar6 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar6 < *(ushort *)(lVar9 + 0x126));
        }
        puVar5 = (undefined8 *)func_0x00828490(plVar1,lVar3,(ulong)uVar2);
LAB_0097de80:
        pcVar12 = (code *)*puVar5;
        puVar5 = (undefined8 *)puVar5[1];
      }
      else {
        if ((uVar7 & 1) == 0) {
          uVar4 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar3 + 0x48) * 0x10 + 0x138);
        }
        else {
          lVar9 = *plVar1;
          if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
            uVar6 = 0;
            piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)(lVar3 + 0x18)) {
                lVar9 = lVar9 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar3 + 0x48)) * 0x10 + 0x130;
                goto LAB_0097de58;
              }
              uVar6 = uVar6 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar6 < *(ushort *)(lVar9 + 0x126));
          }
          lVar9 = func_0x00828490(plVar1);
LAB_0097de58:
          uVar4 = *(undefined8 *)(lVar9 + 8);
        }
        puVar5 = (undefined8 *)func_0x00876b5c(uVar4,lVar3);
        pcVar12 = (code *)*puVar5;
      }
      (*pcVar12)(plVar1,puVar5);
    }
    else if (*(char *)(lVar3 + 0x4a) == '\0') {
      (*pcVar12)(lVar3);
    }
    else {
LAB_0097df58:
      (*pcVar12)(plVar1,lVar3);
    }
LAB_0097df64:
    lVar8 = lVar8 + 1;
    if (lVar8 == lVar13) {
      return;
    }
  } while( true );
}



// 0097fbc4  Scoutible.Game.Common.Net.ScoutibleUser$$get_AuthDataFilePath
//   System_String_o* Scoutible_Game_Common_Net_ScoutibleUser__get_AuthDataFilePath (Scoutible_Game_Common_Net_ScoutibleUser_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Net_ScoutibleUser__get_AuthDataFilePath(long this,long method)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long extraout_x1;
  
  if ((bRam0000000001ad7719 & 1) == 0) {
    func_0x00876ab4(0x3fa0);
    bRam0000000001ad7719 = 1;
    method = extraout_x1;
  }
  lVar5 = UnityEngine_Application__get_persistentDataPath(0,method);
  lVar2 = _STR__auth_gd;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,_STR__auth_gd,0);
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



// 0097ffac  Scoutible.Game.Common.Net.ScoutibleUser$$.ctor
//   void Scoutible_Game_Common_Net_ScoutibleUser___ctor (Scoutible_Game_Common_Net_ScoutibleUser_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser___ctor(long this,long method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad771e & 1) == 0) {
    func_0x00876ab4(0x3f9f);
    bRam0000000001ad771e = 1;
  }
  uVar1 = _STR_Scoutible;
  uVar2 = _STR_;
  *(undefined8 *)(this + 0x18) /*_accessToken*/ = _STR_;
  *(undefined8 *)(this + 0x20) /*_firstName*/ = uVar1;
  *(undefined8 *)(this + 0x28) /*_lastName*/ = _STR_User;
  *(undefined8 *)(this + 0x30) /*_language*/ = _STR_en;
  uVar1 = _STR__1;
  *(undefined8 *)(this + 0x68) /*_requiredAppVersion*/ = uVar2;
  *(undefined8 *)(this + 0x50) /*_id*/ = uVar1;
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



// 00980044  Scoutible.Game.Common.Net.ScoutibleUser$$.cctor
//   void Scoutible_Game_Common_Net_ScoutibleUser___cctor (const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_ScoutibleUser___cctor(long method)

{
  return;
}



// 0098004c  Scoutible.Game.Common.Net.ScoutibleUser.<SendRequestRoutine>d__106$$MoveNext
//   bool Scoutible_Game_Common_Net_ScoutibleUser__SendRequestRoutine_d__106__MoveNext (Scoutible_Game_Common_Net_ScoutibleUser__SendRequestRoutine_d__106_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_ScoutibleUser__SendRequestRoutine_d__106__MoveNext
               (long this,long method)

{
  undefined8 uVar1;
  long __this_00;
  ulong uVar2;
  long lVar3;
  long method_00;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad771f & 1) == 0) {
    func_0x00876ab4(0x4e1c);
    bRam0000000001ad771f = 1;
  }
  if (*(int *)(this + 0x10) /*<>1__state*/ != 1) {
    if (*(int *)(this + 0x10) /*<>1__state*/ != 0) {
      return false;
    }
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (*(long *)(this + 0x20) /*request*/ != 0) {
      uVar1 = UnityEngine_Networking_UnityWebRequest__SendWebRequest(*(long *)(this + 0x20) /*request*/,0);
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = uVar1;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
      return true;
    }
    goto LAB_0098014c;
  }
  lVar3 = *(long *)(this + 0x28) /*<>4__this*/;
  *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
  if (*(long *)(this + 0x20) /*request*/ == 0) goto LAB_0098014c;
  uStack_28 = UnityEngine_Networking_UnityWebRequest__get_responseCode(*(long *)(this + 0x20) /*request*/,0);
  uVar1 = func_0x00876b70(_long_TypeInfo,&uStack_28);
  method_00 = 0;
  __this_00 = System_String__Concat(_STR_Response_code__,uVar1);
  if (lVar3 == 0) goto LAB_0098014c;
  Scoutible_Game_Common_Net_ScoutibleUser__Log(__this_00,__this_00,method_00);
  if (*(long *)(this + 0x20) /*request*/ == 0) goto LAB_0098014c;
  uVar2 = UnityEngine_Networking_UnityWebRequest__get_isNetworkError(*(long *)(this + 0x20) /*request*/,0);
  if ((uVar2 & 1) == 0) {
    if (*(long *)(this + 0x20) /*request*/ == 0) goto LAB_0098014c;
    lVar3 = UnityEngine_Networking_UnityWebRequest__get_responseCode(*(long *)(this + 0x20) /*request*/,0);
    if (lVar3 != 200) goto LAB_00980150;
    lVar3 = *(long *)(this + 0x30) /*successCallback*/;
  }
  else {
LAB_00980150:
    lVar3 = *(long *)(this + 0x38) /*failureCallback*/;
  }
  if (lVar3 != 0) {
    System_Action_GameCharacter___Invoke
              (lVar3,*(undefined8 *)(this + 0x20) /*request*/,_Method_System_Action_UnityWebRequest__Invoke__)
    ;
    return false;
  }
LAB_0098014c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009801f4  Scoutible.Game.Common.Net.ScoutibleUser.<StartLogout>d__114$$MoveNext
//   bool Scoutible_Game_Common_Net_ScoutibleUser__StartLogout_d__114__MoveNext (Scoutible_Game_Common_Net_ScoutibleUser__StartLogout_d__114_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Common_Net_ScoutibleUser__StartLogout_d__114__MoveNext(long this,long method)

{
  long lVar1;
  long extraout_x1;
  long method_00;
  
  if ((bRam0000000001ad7721 & 1) == 0) {
    func_0x00876ab4(0x4e35);
    bRam0000000001ad7721 = 1;
    method = extraout_x1;
  }
  lVar1 = *(long *)(this + 0x20) /*<>4__this*/;
  if (*(int *)(this + 0x10) /*<>1__state*/ == 1) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (lVar1 == 0) goto LAB_00980298;
    Scoutible_Game_Common_Net_ScoutibleUser__LogoutSuccess(lVar1,method);
  }
  else if (*(int *)(this + 0x10) /*<>1__state*/ == 0) {
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (lVar1 != 0) {
      method_00 = 0;
      lVar1 = System_String__Concat
                        (_STR_Logging_out_with_Access_Token__,*(undefined8 *)(lVar1 + 0x18));
      Scoutible_Game_Common_Net_ScoutibleUser__Log(lVar1,lVar1,method_00);
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
      return true;
    }
LAB_00980298:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  return false;
}



