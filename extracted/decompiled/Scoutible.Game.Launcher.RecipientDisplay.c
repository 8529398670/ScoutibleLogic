// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Launcher.RecipientDisplay

// 00986df8  Scoutible.Game.Launcher.RecipientDisplay$$get_completed
//   bool Scoutible_Game_Launcher_RecipientDisplay__get_completed (Scoutible_Game_Launcher_RecipientDisplay_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Launcher_RecipientDisplay__get_completed(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x40) /*_completed*/;
}



// 00986e00  Scoutible.Game.Launcher.RecipientDisplay$$set_completed
//   void Scoutible_Game_Launcher_RecipientDisplay__set_completed (Scoutible_Game_Launcher_RecipientDisplay_o* this, bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_RecipientDisplay__set_completed(long this,bool value,long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad778b & 1) == 0) {
    func_0x00876ab4(0x3afb);
    bRam0000000001ad778b = 1;
  }
  *(bool *)(this + 0x40) /*_completed*/ = value;
  uVar3 = *(undefined8 *)(this + 0x30) /*_completedIndicator*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  lVar2 = *(long *)(this + 0x30) /*_completedIndicator*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adb168 == (code *)0x0) {
    pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
  }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adb168)(lVar2,value);
  return;
}



// 00986eac  Scoutible.Game.Launcher.RecipientDisplay$$Awake
//   void Scoutible_Game_Launcher_RecipientDisplay__Awake (Scoutible_Game_Launcher_RecipientDisplay_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_RecipientDisplay__Awake(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  
  if ((bRam0000000001ad778c & 1) == 0) {
    func_0x00876ab4(0x3af7);
    bRam0000000001ad778c = 1;
    method = extraout_x1;
  }
  uVar3 = *(undefined8 *)(this + 0x30) /*_completedIndicator*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  lVar2 = *(long *)(this + 0x30) /*_completedIndicator*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adb168 == (code *)0x0) {
    pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
  }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adb168)(lVar2,0);
  return;
}



// 00986f40  Scoutible.Game.Launcher.RecipientDisplay$$SetContent
//   void Scoutible_Game_Launcher_RecipientDisplay__SetContent (Scoutible_Game_Launcher_RecipientDisplay_o* this, System_String_o* companyName, System_String_o* jobTitle, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_RecipientDisplay__SetContent
               (long this,long companyName,long jobTitle,long method)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  
  if ((bRam0000000001ad778d & 1) == 0) {
    func_0x00876ab4(0x3af9);
    bRam0000000001ad778d = 1;
  }
  if (*(long *)(this + 0x18) /*_companyNameText*/ != 0) {
    TMPro_TMP_Text__set_text(*(long *)(this + 0x18) /*_companyNameText*/,companyName,0);
    if (*(long *)(this + 0x20) /*_jobTitleText*/ != 0) {
      TMPro_TMP_Text__set_text(*(long *)(this + 0x20) /*_jobTitleText*/,jobTitle,0);
      uVar1 = System_String__IsNullOrEmpty(companyName,0);
      plVar3 = *(long **)(this + 0x28) /*_logoPlaceholderText*/;
      if ((uVar1 & 1) == 0) {
        if ((companyName != 0) &&
           (lVar2 = System_String__Substring(companyName,0,1,0), plVar3 != (long *)0x0))
        goto code_r0x0091ee04;
      }
      else if (plVar3 != (long *)0x0) {
        lVar2 = _STR__;
code_r0x0091ee04:
        uVar1 = System_String__op_Equality(plVar3[0x18],lVar2,0);
        if ((uVar1 & 1) == 0) {
          plVar3[0x18] = lVar2;
          *(undefined4 *)(plVar3 + 100) = 3;
          *(undefined1 *)(plVar3 + 0x58) = 1;
          *(undefined1 *)(plVar3 + 99) = 1;
          *(undefined1 *)((long)plVar3 + 0x31d) = 1;
          (**(code **)(*plVar3 + 0x2f0))(plVar3,*(undefined8 *)(*plVar3 + 0x2f8));
                    /* WARNING: Could not recover jumptable at 0x0091ee7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar3 + 0x2e0))(plVar3,*(undefined8 *)(*plVar3 + 0x2e8));
          return;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 0098700c  Scoutible.Game.Launcher.RecipientDisplay$$ShowAddedAnim
//   void Scoutible_Game_Launcher_RecipientDisplay__ShowAddedAnim (Scoutible_Game_Launcher_RecipientDisplay_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_RecipientDisplay__ShowAddedAnim(long this,long method)

{
  ulong uVar1;
  long *plVar2;
  long extraout_x1;
  undefined8 uVar3;
  
  if ((bRam0000000001ad778e & 1) == 0) {
    func_0x00876ab4(0x3afa);
    bRam0000000001ad778e = 1;
    method = extraout_x1;
  }
  uVar3 = *(undefined8 *)(this + 0x38) /*_addedAnim*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  plVar2 = *(long **)(this + 0x38) /*_addedAnim*/;
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x0098708c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
  return;
}



// 009870a0  Scoutible.Game.Launcher.RecipientDisplay$$Create
//   Scoutible_Game_Launcher_RecipientDisplay_o* Scoutible_Game_Launcher_RecipientDisplay__Create (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Launcher_RecipientDisplay__Create(long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  if ((bRam0000000001ad778f & 1) == 0) {
    func_0x00876ab4(0x3af8);
    bRam0000000001ad778f = 1;
  }
  lVar1 = _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_RecipientDisplay___;
  lVar2 = _STR_Prefabs_RecipientButton;
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar2 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(lVar2,0,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar3 = UnityEngine_Object__op_Implicit(lVar2,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)**(undefined8 **)(lVar1 + 0x30))(lVar2,1);
  return lVar2;
}



// 009870f8  Scoutible.Game.Launcher.RecipientDisplay$$.ctor
//   void Scoutible_Game_Launcher_RecipientDisplay___ctor (Scoutible_Game_Launcher_RecipientDisplay_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_RecipientDisplay___ctor(long this,long method)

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



