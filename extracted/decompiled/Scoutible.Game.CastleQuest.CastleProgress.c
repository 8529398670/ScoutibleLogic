// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.CastleQuest.CastleProgress

// 008d9014  Scoutible.Game.CastleQuest.CastleProgress$$get_acknowledgedTutorialMovement
//   bool Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialMovement (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialMovement(long method)

{
  long key;
  int iVar1;
  long method_00;
  
  if ((bRam0000000001ad710c & 1) == 0) {
    func_0x00876ab4(0xddf);
    bRam0000000001ad710c = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  key = _STR_castle_tutorial_ack;
  method_00 = 0;
  if ((bRam0000000001ad891e & 1) == 0) {
    func_0x00876ab4(0x3ea9);
    bRam0000000001ad891e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar1 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,method_00);
  return iVar1 != 0;
}



// 008d9088  Scoutible.Game.CastleQuest.CastleProgress$$set_acknowledgedTutorialMovement
//   void Scoutible_Game_CastleQuest_CastleProgress__set_acknowledgedTutorialMovement (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress__set_acknowledgedTutorialMovement
               (bool value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad710d & 1) == 0) {
    func_0x00876ab4(0xdec);
    bRam0000000001ad710d = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_castle_tutorial_ack;
  if ((bRam0000000001ad891f & 1) == 0) {
    func_0x00876ab4(0x3eb1,value,0,0);
    bRam0000000001ad891f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 008d9100  Scoutible.Game.CastleQuest.CastleProgress$$get_acknowledgedTutorialInvestigate
//   bool Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialInvestigate (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialInvestigate(long method)

{
  long key;
  int iVar1;
  long method_00;
  
  if ((bRam0000000001ad710e & 1) == 0) {
    func_0x00876ab4(0xdde);
    bRam0000000001ad710e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  key = _STR_castle_tutorial_ack_investigate;
  method_00 = 0;
  if ((bRam0000000001ad891e & 1) == 0) {
    func_0x00876ab4(0x3ea9);
    bRam0000000001ad891e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar1 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,method_00);
  return iVar1 != 0;
}



// 008d9174  Scoutible.Game.CastleQuest.CastleProgress$$set_acknowledgedTutorialInvestigate
//   void Scoutible_Game_CastleQuest_CastleProgress__set_acknowledgedTutorialInvestigate (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress__set_acknowledgedTutorialInvestigate
               (bool value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad710f & 1) == 0) {
    func_0x00876ab4(0xdeb);
    bRam0000000001ad710f = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_castle_tutorial_ack_investigate;
  if ((bRam0000000001ad891f & 1) == 0) {
    func_0x00876ab4(0x3eb1,value,0,0);
    bRam0000000001ad891f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 008d91ec  Scoutible.Game.CastleQuest.CastleProgress$$get_acknowledgedTutorialStartConvo
//   bool Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialStartConvo (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialStartConvo(long method)

{
  long key;
  int iVar1;
  long method_00;
  
  if ((bRam0000000001ad7110 & 1) == 0) {
    func_0x00876ab4(0xde1);
    bRam0000000001ad7110 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  key = _STR_castle_tutorial_ack_start_convo;
  method_00 = 0;
  if ((bRam0000000001ad891e & 1) == 0) {
    func_0x00876ab4(0x3ea9);
    bRam0000000001ad891e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar1 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,method_00);
  return iVar1 != 0;
}



// 008d9260  Scoutible.Game.CastleQuest.CastleProgress$$set_acknowledgedTutorialStartConvo
//   void Scoutible_Game_CastleQuest_CastleProgress__set_acknowledgedTutorialStartConvo (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress__set_acknowledgedTutorialStartConvo
               (bool value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad7111 & 1) == 0) {
    func_0x00876ab4(0xdee);
    bRam0000000001ad7111 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_castle_tutorial_ack_start_convo;
  if ((bRam0000000001ad891f & 1) == 0) {
    func_0x00876ab4(0x3eb1,value,0,0);
    bRam0000000001ad891f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 008d92d8  Scoutible.Game.CastleQuest.CastleProgress$$get_acknowledgedTutorialRespond
//   bool Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialRespond (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_CastleQuest_CastleProgress__get_acknowledgedTutorialRespond(long method)

{
  long key;
  int iVar1;
  long method_00;
  
  if ((bRam0000000001ad7112 & 1) == 0) {
    func_0x00876ab4(0xde0);
    bRam0000000001ad7112 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  key = _STR_castle_tutorial_ack_respond;
  method_00 = 0;
  if ((bRam0000000001ad891e & 1) == 0) {
    func_0x00876ab4(0x3ea9);
    bRam0000000001ad891e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar1 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,method_00);
  return iVar1 != 0;
}



// 008d934c  Scoutible.Game.CastleQuest.CastleProgress$$set_acknowledgedTutorialRespond
//   void Scoutible_Game_CastleQuest_CastleProgress__set_acknowledgedTutorialRespond (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress__set_acknowledgedTutorialRespond
               (bool value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad7113 & 1) == 0) {
    func_0x00876ab4(0xded);
    bRam0000000001ad7113 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_castle_tutorial_ack_respond;
  if ((bRam0000000001ad891f & 1) == 0) {
    func_0x00876ab4(0x3eb1,value,0,0);
    bRam0000000001ad891f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 008d93c4  Scoutible.Game.CastleQuest.CastleProgress$$get_completedBar
//   bool Scoutible_Game_CastleQuest_CastleProgress__get_completedBar (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_CastleQuest_CastleProgress__get_completedBar(long method)

{
  long key;
  int iVar1;
  long method_00;
  
  if ((bRam0000000001ad7114 & 1) == 0) {
    func_0x00876ab4(0xde2);
    bRam0000000001ad7114 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  key = _STR_castle_bar_complete;
  method_00 = 0;
  if ((bRam0000000001ad891e & 1) == 0) {
    func_0x00876ab4(0x3ea9);
    bRam0000000001ad891e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar1 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,method_00);
  return iVar1 != 0;
}



// 008d9438  Scoutible.Game.CastleQuest.CastleProgress$$set_completedBar
//   void Scoutible_Game_CastleQuest_CastleProgress__set_completedBar (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress__set_completedBar(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad7115 & 1) == 0) {
    func_0x00876ab4(0xdef);
    bRam0000000001ad7115 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_castle_bar_complete;
  if ((bRam0000000001ad891f & 1) == 0) {
    func_0x00876ab4(0x3eb1,value,0,0);
    bRam0000000001ad891f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 008d94b0  Scoutible.Game.CastleQuest.CastleProgress$$get_completedCourtyard
//   bool Scoutible_Game_CastleQuest_CastleProgress__get_completedCourtyard (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_CastleQuest_CastleProgress__get_completedCourtyard(long method)

{
  long key;
  int iVar1;
  long method_00;
  
  if ((bRam0000000001ad7116 & 1) == 0) {
    func_0x00876ab4(0xde3);
    bRam0000000001ad7116 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  key = _STR_castle_courtyard_complete;
  method_00 = 0;
  if ((bRam0000000001ad891e & 1) == 0) {
    func_0x00876ab4(0x3ea9);
    bRam0000000001ad891e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar1 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,method_00);
  return iVar1 != 0;
}



// 008d9524  Scoutible.Game.CastleQuest.CastleProgress$$set_completedCourtyard
//   void Scoutible_Game_CastleQuest_CastleProgress__set_completedCourtyard (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress__set_completedCourtyard(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad7117 & 1) == 0) {
    func_0x00876ab4(0xdf0);
    bRam0000000001ad7117 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_castle_courtyard_complete;
  if ((bRam0000000001ad891f & 1) == 0) {
    func_0x00876ab4(0x3eb1,value,0,0);
    bRam0000000001ad891f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 008d959c  Scoutible.Game.CastleQuest.CastleProgress$$get_completedWaiting
//   bool Scoutible_Game_CastleQuest_CastleProgress__get_completedWaiting (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_CastleQuest_CastleProgress__get_completedWaiting(long method)

{
  long key;
  int iVar1;
  long method_00;
  
  if ((bRam0000000001ad7118 & 1) == 0) {
    func_0x00876ab4(0xde4);
    bRam0000000001ad7118 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  key = _STR_castle_waiting_complete;
  method_00 = 0;
  if ((bRam0000000001ad891e & 1) == 0) {
    func_0x00876ab4(0x3ea9);
    bRam0000000001ad891e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar1 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,method_00);
  return iVar1 != 0;
}



// 008d9610  Scoutible.Game.CastleQuest.CastleProgress$$set_completedWaiting
//   void Scoutible_Game_CastleQuest_CastleProgress__set_completedWaiting (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress__set_completedWaiting(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad7119 & 1) == 0) {
    func_0x00876ab4(0xdf1);
    bRam0000000001ad7119 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_castle_waiting_complete;
  if ((bRam0000000001ad891f & 1) == 0) {
    func_0x00876ab4(0x3eb1,value,0,0);
    bRam0000000001ad891f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 008d9688  Scoutible.Game.CastleQuest.CastleProgress$$get_interactedBeggar
//   bool Scoutible_Game_CastleQuest_CastleProgress__get_interactedBeggar (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_CastleQuest_CastleProgress__get_interactedBeggar(long method)

{
  long key;
  int iVar1;
  long method_00;
  
  if ((bRam0000000001ad711a & 1) == 0) {
    func_0x00876ab4(0xde6);
    bRam0000000001ad711a = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  key = _STR_castle_interact_beggar;
  method_00 = 0;
  if ((bRam0000000001ad891e & 1) == 0) {
    func_0x00876ab4(0x3ea9);
    bRam0000000001ad891e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar1 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,method_00);
  return iVar1 != 0;
}



// 008d96fc  Scoutible.Game.CastleQuest.CastleProgress$$set_interactedBeggar
//   void Scoutible_Game_CastleQuest_CastleProgress__set_interactedBeggar (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress__set_interactedBeggar(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad711b & 1) == 0) {
    func_0x00876ab4(0xdf3);
    bRam0000000001ad711b = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_castle_interact_beggar;
  if ((bRam0000000001ad891f & 1) == 0) {
    func_0x00876ab4(0x3eb1,value,0,0);
    bRam0000000001ad891f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 008d9774  Scoutible.Game.CastleQuest.CastleProgress$$get_interactedVase
//   bool Scoutible_Game_CastleQuest_CastleProgress__get_interactedVase (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_CastleQuest_CastleProgress__get_interactedVase(long method)

{
  long key;
  int iVar1;
  long method_00;
  
  if ((bRam0000000001ad711c & 1) == 0) {
    func_0x00876ab4(0xde7);
    bRam0000000001ad711c = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  key = _STR_castle_interact_vase;
  method_00 = 0;
  if ((bRam0000000001ad891e & 1) == 0) {
    func_0x00876ab4(0x3ea9);
    bRam0000000001ad891e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar1 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,method_00);
  return iVar1 != 0;
}



// 008d97e8  Scoutible.Game.CastleQuest.CastleProgress$$set_interactedVase
//   void Scoutible_Game_CastleQuest_CastleProgress__set_interactedVase (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress__set_interactedVase(bool value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad711d & 1) == 0) {
    func_0x00876ab4(0xdf4);
    bRam0000000001ad711d = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_castle_interact_vase;
  if ((bRam0000000001ad891f & 1) == 0) {
    func_0x00876ab4(0x3eb1,value,0,0);
    bRam0000000001ad891f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 008d9860  Scoutible.Game.CastleQuest.CastleProgress$$get_disabledInteractions
//   Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* Scoutible_Game_CastleQuest_CastleProgress__get_disabledInteractions (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_CastleProgress__get_disabledInteractions(long method)

{
  long __this;
  long *plVar1;
  
  if ((bRam0000000001ad711e & 1) == 0) {
    func_0x00876ab4(0xde5);
    bRam0000000001ad711e = 1;
  }
  __this = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor(__this,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  plVar1 = (long *)Scoutible_Engine_Serialization_SaveCache__GetJSON
                             (_STR_castle_dialogue_disabled_interacts,__this,false,0);
  if (plVar1 != (long *)0x0) {
    if ((*(byte *)(*plVar1 + 0x128) <
         *(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo + 0x128)) ||
       (*(long *)(*(long *)(*plVar1 + 200) +
                  (ulong)*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo +
                                  0x128) * 8 + -8) !=
        _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0();
    }
  }
  return (long)plVar1;
}



// 008d9928  Scoutible.Game.CastleQuest.CastleProgress$$set_disabledInteractions
//   void Scoutible_Game_CastleQuest_CastleProgress__set_disabledInteractions (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b22c20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress__set_disabledInteractions(long value,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  long method_00;
  
  if ((bRam0000000001ad711f & 1) == 0) {
    func_0x00876ab4(0xdf2);
    bRam0000000001ad711f = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar2 = _STR_castle_dialogue_disabled_interacts;
  method_00 = 0;
  if ((bRam0000000001ad8917 & 1) == 0) {
    func_0x00876ab4(0x3eb5,value,0,0);
    bRam0000000001ad8917 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar2,method_00);
  if (value == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(long *)value + 0x160))(value,*(undefined8 *)(*(long *)value + 0x168));
  }
  UnityEngine_PlayerPrefs__SetString(lVar2,uVar1,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar2,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115e438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__JSONNode__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 008d99a0  Scoutible.Game.CastleQuest.CastleProgress$$get_selectedClothingIndex
//   int32_t Scoutible_Game_CastleQuest_CastleProgress__get_selectedClothingIndex (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_CastleQuest_CastleProgress__get_selectedClothingIndex(long method)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad7120 & 1) == 0) {
    func_0x00876ab4(0xdea);
    bRam0000000001ad7120 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = _STR_castle_throne_clothing_index;
  lVar7 = 0;
  if ((bRam0000000001ad891c & 1) == 0) {
    func_0x00876ab4(0x3eac,0,0,0);
    bRam0000000001ad891c = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar3,lVar7);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad8910 & 1) == 0) {
    func_0x00876ab4(0x3ea4);
    bRam0000000001ad8910 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar7 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_Transform__int___ContainsKey
                      (lVar7,lVar3,
                       _Method_System_Collections_Generic_Dictionary_string__int__ContainsKey__);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18)
      ;
      uVar1 = UnityEngine_PlayerPrefs__GetInt(lVar3,0,0);
      if (lVar7 == 0) goto LAB_00b2f7b8;
      System_Collections_Generic_Dictionary_Transform__int___Add
                (lVar7,lVar3,uVar1,_Method_System_Collections_Generic_Dictionary_string__int__Add__)
      ;
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__int__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
    if (lVar5 != 0) {
      if ((bRam0000000001add678 & 1) == 0) {
        func_0x00876ab4(0x196b);
        bRam0000000001add678 = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar5,lVar3);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__int__get_Item__);
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(int *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f7b8:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008d9a14  Scoutible.Game.CastleQuest.CastleProgress$$set_selectedClothingIndex
//   void Scoutible_Game_CastleQuest_CastleProgress__set_selectedClothingIndex (int32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress__set_selectedClothingIndex(int value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad7121 & 1) == 0) {
    func_0x00876ab4(0xdf7);
    bRam0000000001ad7121 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_castle_throne_clothing_index;
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4,value,0,0);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 008d9a8c  Scoutible.Game.CastleQuest.CastleProgress$$get_questVariables
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Game_CastleQuest_CastleProgress__get_questVariables (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_CastleProgress__get_questVariables(long method)

{
  bool bVar1;
  uint uVar2;
  long *__this;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad7122 & 1) == 0) {
    func_0x00876ab4(0xde8);
    bRam0000000001ad7122 = 1;
  }
  __this = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = _STR_castle_dialogue_variables;
  lVar7 = 0;
  if ((bRam0000000001ad8916 & 1) == 0) {
    func_0x00876ab4(0x3ead,__this,0,0);
    bRam0000000001ad8916 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar3,lVar7);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad890d & 1) == 0) {
    func_0x00876ab4(0x3ea5);
    bRam0000000001ad890d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) != 0) {
    uVar4 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),lVar3,
                       _Method_System_Collections_Generic_Dictionary_string__JSONNode__ContainsKey__
                      );
    if ((uVar4 & 1) == 0) {
      lVar7 = UnityEngine_PlayerPrefs__GetString(lVar3,_STR_,0);
      uVar4 = System_String__IsNullOrEmpty(lVar7,0);
      if ((uVar4 & 1) == 0) {
        lVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar7,0);
      }
      else {
        bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality((long)__this,0,0);
        lVar7 = 0;
        if (!bVar1) {
          if (__this == (long *)0x0) goto LAB_00b2f400;
          lVar7 = (**(code **)(*__this + 0x160))(__this,*(undefined8 *)(*__this + 0x168));
          lVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar7,0);
        }
      }
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0)
      goto LAB_00b2f400;
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
                (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),lVar3,lVar7,
                 _Method_System_Collections_Generic_Dictionary_string__JSONNode__Add__);
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__JSONNode__get_Item__;
    lVar5 = **(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8);
    if (lVar5 != 0) {
      if ((bRam0000000001add69a & 1) == 0) {
        func_0x00876ab4(0x1969);
        bRam0000000001add69a = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar5,lVar3);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,
                       _Method_System_Collections_Generic_Dictionary_object__object__get_Item__);
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(long *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f400:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008d9b1c  Scoutible.Game.CastleQuest.CastleProgress$$set_questVariables
//   void Scoutible_Game_CastleQuest_CastleProgress__set_questVariables (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b22c20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress__set_questVariables(long value,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  long method_00;
  
  if ((bRam0000000001ad7123 & 1) == 0) {
    func_0x00876ab4(0xdf5);
    bRam0000000001ad7123 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar2 = _STR_castle_dialogue_variables;
  method_00 = 0;
  if ((bRam0000000001ad8917 & 1) == 0) {
    func_0x00876ab4(0x3eb5,value,0,0);
    bRam0000000001ad8917 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar2,method_00);
  if (value == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(long *)value + 0x160))(value,*(undefined8 *)(*(long *)value + 0x168));
  }
  UnityEngine_PlayerPrefs__SetString(lVar2,uVar1,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar2,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115e438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__JSONNode__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 008d9b94  Scoutible.Game.CastleQuest.CastleProgress$$get_questsCompleted
//   Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* Scoutible_Game_CastleQuest_CastleProgress__get_questsCompleted (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_CastleProgress__get_questsCompleted(long method)

{
  long __this;
  long *plVar1;
  
  if ((bRam0000000001ad7124 & 1) == 0) {
    func_0x00876ab4(0xde9);
    bRam0000000001ad7124 = 1;
  }
  __this = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor(__this,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  plVar1 = (long *)Scoutible_Engine_Serialization_SaveCache__GetJSON
                             (_STR_castle_dialogue_quests_complete,__this,false,0);
  if (plVar1 != (long *)0x0) {
    if ((*(byte *)(*plVar1 + 0x128) <
         *(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo + 0x128)) ||
       (*(long *)(*(long *)(*plVar1 + 200) +
                  (ulong)*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo +
                                  0x128) * 8 + -8) !=
        _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0();
    }
  }
  return (long)plVar1;
}



// 008d9c5c  Scoutible.Game.CastleQuest.CastleProgress$$set_questsCompleted
//   void Scoutible_Game_CastleQuest_CastleProgress__set_questsCompleted (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b22c20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress__set_questsCompleted(long value,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  long method_00;
  
  if ((bRam0000000001ad7125 & 1) == 0) {
    func_0x00876ab4(0xdf6);
    bRam0000000001ad7125 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar2 = _STR_castle_dialogue_quests_complete;
  method_00 = 0;
  if ((bRam0000000001ad8917 & 1) == 0) {
    func_0x00876ab4(0x3eb5,value,0,0);
    bRam0000000001ad8917 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar2,method_00);
  if (value == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(long *)value + 0x160))(value,*(undefined8 *)(*(long *)value + 0x168));
  }
  UnityEngine_PlayerPrefs__SetString(lVar2,uVar1,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar2,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115e438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__JSONNode__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 008d9cd4  Scoutible.Game.CastleQuest.CastleProgress$$get_completedGame
//   bool Scoutible_Game_CastleQuest_CastleProgress__get_completedGame (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_CastleQuest_CastleProgress__get_completedGame(long method)

{
  int iVar1;
  long in_x2;
  
  if ((bRam0000000001ad884b & 1) == 0) {
    func_0x00876ab4(0x392d);
    bRam0000000001ad884b = 1;
  }
  iVar1 = Progression__GetInt(_STR_castle_complete,0,in_x2);
  return iVar1 != 0;
}



// 008d9cdc  Scoutible.Game.CastleQuest.CastleProgress$$set_completedGame
//   void Scoutible_Game_CastleQuest_CastleProgress__set_completedGame (bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress__set_completedGame(bool value,long method)

{
  long key;
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long method_00;
  long primaryArg;
  long extraout_x1;
  long method_01;
  long extraout_x1_00;
  long in_x3;
  byte bVar5;
  byte bVar6;
  long __this;
  float fStack_44;
  
  if ((bRam0000000001ad884c & 1) == 0) {
    func_0x00876ab4(0x3939,0);
    bRam0000000001ad884c = 1;
  }
  key = _STR_castle_complete;
  lVar4 = _STR_castle_complete;
  if ((bRam0000000001ad8847 & 1) == 0) {
    lVar4 = func_0x00876ab4(0x392b);
    bRam0000000001ad8847 = 1;
  }
  bVar1 = Progression__get_completedCastle(lVar4);
  bVar2 = Progression__get_completedMinefield((ulong)bVar1);
  bVar6 = 1;
  if (bVar1) {
    bVar6 = 2;
  }
  if (!bVar2) {
    bVar6 = bVar1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  iVar3 = Scoutible_Engine_Serialization_SaveCache__GetInt(key,0,false,in_x3);
  Scoutible_Engine_Serialization_SaveCache__SetInt(key,(uint)value,false,in_x3);
  bVar1 = Progression__get_completedCastle(method_00);
  bVar2 = Progression__get_completedMinefield((ulong)bVar1);
  bVar5 = 1;
  if (bVar1) {
    bVar5 = 2;
  }
  if (!bVar2) {
    bVar5 = bVar1;
  }
  lVar4 = extraout_x1;
  if (bVar5 != bVar6) {
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecc);
      cRam0000000001ad723f = '\x01';
    }
    __this = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    lVar4 = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
    fStack_44 = (float)bVar5 * 0.5;
    primaryArg = func_0x00876b70(_float_TypeInfo,&fStack_44);
    if (__this == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Scoutible_Game_Common_Net_EventLogger__LogEvent(__this,_STR_progress_game,lVar4,primaryArg,0,0);
    Progression__LogModuleComplete(key,method_01);
    lVar4 = extraout_x1_00;
  }
  if ((value != 0) && (iVar3 == 0)) {
    Progression__set_needsUnlockNotification(true,lVar4);
  }
  return;
}



// 008d9ce8  Scoutible.Game.CastleQuest.CastleProgress$$Clear
//   void Scoutible_Game_CastleQuest_CastleProgress__Clear (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress__Clear(long method)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  
  if ((bRam0000000001ad7126 & 1) == 0) {
    func_0x00876ab4(0xddd);
    bRam0000000001ad7126 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_bar_complete,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_courtyard_complete,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_waiting_complete,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_interact_beggar,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_interact_vase,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_dialogue_variables,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_dialogue_quests_complete,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey
            (_STR_castle_dialogue_disabled_interacts,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_throne_clothing_index,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_tutorial_ack,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_tutorial_ack_investigate,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_castle_tutorial_ack_respond,false,0);
  if ((bRam0000000001ad8913 & 1) == 0) {
    func_0x00876ab4(0x3ea2);
    bRam0000000001ad8913 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) != 0) {
    System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Clear
              (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),
               _Method_System_Collections_Generic_Dictionary_string__JSONNode__Clear__);
    lVar1 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
    if (lVar1 != 0) {
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Clear
                (lVar1,_Method_System_Collections_Generic_Dictionary_string__string__Clear__);
      lVar1 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10)
      ;
      if (lVar1 != 0) {
        System_Collections_Generic_Dictionary_string__float___Clear
                  (lVar1,_Method_System_Collections_Generic_Dictionary_string__float__Clear__);
        uVar2 = _Method_System_Collections_Generic_Dictionary_string__int__Clear__;
        lVar1 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) +
                         0x18);
        if (lVar1 != 0) {
          if (*(int *)(lVar1 + 0x20) < 1) {
            return;
          }
          lVar4 = *(long *)(lVar1 + 0x10);
          if (lVar4 != 0) {
            uVar3 = 0;
            do {
              if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar3) {
                System_Array__Clear(*(undefined8 *)(lVar1 + 0x18),0,*(undefined4 *)(lVar1 + 0x20),0)
                ;
                *(undefined8 *)(lVar1 + 0x28) = 0xffffffff;
                *(undefined4 *)(lVar1 + 0x20) = 0;
                *(int *)(lVar1 + 0x24) = *(int *)(lVar1 + 0x24) + 1;
                return;
              }
              if (*(uint *)(lVar4 + 0x18) <= uVar3) {
                uVar2 = func_0x00876bac(lVar1,uVar2);
                    /* WARNING: Subroutine does not return */
                FUN_00876b50(uVar2,0);
              }
              *(undefined4 *)(lVar4 + uVar3 * 4 + 0x20) = 0xffffffff;
              lVar4 = *(long *)(lVar1 + 0x10);
              uVar3 = uVar3 + 1;
            } while (lVar4 != 0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008d9e68  Scoutible.Game.CastleQuest.CastleProgress$$.ctor
//   void Scoutible_Game_CastleQuest_CastleProgress___ctor (Scoutible_Game_CastleQuest_CastleProgress_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_CastleProgress___ctor(long this,long method)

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



