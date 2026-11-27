// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Minefield.GameController

// 009adab8  Scoutible.Game.Minefield.GameController$$get_instance
//   Scoutible_Game_Minefield_GameController_o* Scoutible_Game_Minefield_GameController__get_instance (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_GameController__get_instance(long method)

{
  if ((bRam0000000001ad7912 & 1) == 0) {
    func_0x00876ab4(0x2498);
    bRam0000000001ad7912 = 1;
  }
  return **(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8);
}



// 009adb08  Scoutible.Game.Minefield.GameController$$Awake
//   void Scoutible_Game_Minefield_GameController__Awake (Scoutible_Game_Minefield_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_GameController__Awake(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7913 & 1) == 0) {
    func_0x00876ab4(0x2478);
    bRam0000000001ad7913 = 1;
  }
  **(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8) = this;
  uVar1 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  if (pcRam0000000001adbba0 == (code *)0x0) {
    pcRam0000000001adbba0 = (code *)func_0x00876a68(&UNK_0146b9e3);
  }
                    /* WARNING: Could not recover jumptable at 0x00f4ed90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adbba0)(uVar1);
  return;
}



// 009adb98  Scoutible.Game.Minefield.GameController$$Start
//   void Scoutible_Game_Minefield_GameController__Start (Scoutible_Game_Minefield_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_GameController__Start(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
  if ((bRam0000000001ad7914 & 1) == 0) {
    func_0x00876ab4(0x2492);
    bRam0000000001ad7914 = 1;
  }
  UnityEngine_Screen__set_autorotateToLandscapeLeft(1,0);
  UnityEngine_Screen__set_autorotateToLandscapeRight(1,0);
  lVar2 = _STR_Minefield;
  uVar1 = _STR_;
  if ((bRam0000000001ad7175 & 1) == 0) {
    func_0x00876ab4(0x2a3,_STR_,0);
    bRam0000000001ad7175 = 1;
  }
  lVar3 = **(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad717f & 1) == 0) {
    func_0x00876ab4(0x2a2);
    bRam0000000001ad717f = 1;
  }
  uVar4 = System_String__IsNullOrEmpty(*(undefined8 *)(lVar3 + 0x48),0);
  if ((uVar4 & 1) == 0) {
    return;
  }
  *(long *)(lVar3 + 0x48) = lVar2;
  *(undefined8 *)(lVar3 + 0x50) = uVar1;
  *(undefined8 *)(lVar3 + 0x38) = *(undefined8 *)(lVar3 + 0x40);
  if (*(long *)(lVar3 + 0x30) != 0) {
    UnityEngine_Events_UnityEvent_GameCharacter___Invoke
              (*(long *)(lVar3 + 0x30),lVar2,_Method_UnityEngine_Events_UnityEvent_string__Invoke__)
    ;
    if ((*(long *)(lVar3 + 0x18) != 0) &&
       (lVar5 = UnityEngine_Component__get_gameObject(*(long *)(lVar3 + 0x18),0), lVar5 != 0)) {
      UnityEngine_GameObject__SetActive(lVar5,1,0);
      plVar7 = *(long **)(lVar3 + 0x18);
      lVar5 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar5,lVar3,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneUnloadComplete__,
                 0);
      lVar6 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (lVar6,lVar3,
                 _Method_Scoutible_Game_Common_Controllers_AppStateController_SceneLoadComplete__,0)
      ;
      if (plVar7 != (long *)0x0) {
        plVar7[0x16] = lVar2;
        plVar7[0x17] = lVar5;
        plVar7[0x18] = lVar6;
        (**(code **)(*plVar7 + 0x2e0))(0,plVar7,0,*(undefined8 *)(*plVar7 + 0x2e8),lVar6,0);
                    /* WARNING: Could not recover jumptable at 0x009ebfc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar7 + 0x200))(plVar7,*(undefined8 *)(*plVar7 + 0x208));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009adc08  Scoutible.Game.Minefield.GameController$$ExitModule
//   void Scoutible_Game_Minefield_GameController__ExitModule (Scoutible_Game_Minefield_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_GameController__ExitModule(long this,long method)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad7915 & 1) == 0) {
    func_0x00876ab4(0x2484);
    bRam0000000001ad7915 = 1;
  }
  UnityEngine_Screen__set_autorotateToLandscapeLeft(0,0);
  UnityEngine_Screen__set_autorotateToLandscapeRight(0,0);
  iVar1 = UnityEngine_Screen__get_orientation(0);
  if (iVar1 != 1) {
    UnityEngine_Screen__set_orientation(1,0);
    UnityEngine_Screen__set_orientation(5,0);
  }
  Scoutible_Game_Common_Controllers_AppStateController__ShowStartScene(0);
  if (**(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = UnityEngine_Component__get_gameObject
                    (**(long **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8),0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  UnityEngine_Object__Destroy(uVar2,0);
  **(undefined8 **)(_Scoutible_Game_Minefield_GameController_TypeInfo + 0xb8) = 0;
  return;
}



// 009adcf0  Scoutible.Game.Minefield.GameController$$Initialize
//   void Scoutible_Game_Minefield_GameController__Initialize (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_GameController__Initialize(long method)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((bRam0000000001ad7916 & 1) == 0) {
    func_0x00876ab4(0x247c);
    bRam0000000001ad7916 = 1;
  }
  lVar4 = _Method_Scoutible_Engine_Utilities_ObjectUtilities_CreateObject_GameController___;
  uVar5 = 0;
  if ((bRam0000000001ad863e & 1) == 0) {
    func_0x00876ab4(0x3503);
    bRam0000000001ad863e = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(0,0);
  if ((uVar1 & 1) != 0) {
    uVar5 = **(undefined8 **)(lVar4 + 0x30);
    if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar2 = (long *)System_Type__GetTypeFromHandle(uVar5,0);
    if (plVar2 == (long *)0x0) goto LAB_00af0754;
    uVar5 = (**(code **)(*plVar2 + 0x1b0))(plVar2,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  lVar3 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(lVar3,uVar5,0);
  if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00af0750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar4 = (*(code *)**(undefined8 **)(*(long *)(lVar4 + 0x30) + 8))(lVar3);
    return lVar4;
  }
LAB_00af0754:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009adcf4  Scoutible.Game.Minefield.GameController$$Create
//   Scoutible_Game_Minefield_GameController_o* Scoutible_Game_Minefield_GameController__Create (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Minefield_GameController__Create(long method)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((bRam0000000001ad7916 & 1) == 0) {
    func_0x00876ab4(0x247c);
    bRam0000000001ad7916 = 1;
  }
  lVar4 = _Method_Scoutible_Engine_Utilities_ObjectUtilities_CreateObject_GameController___;
  uVar5 = 0;
  if ((bRam0000000001ad863e & 1) == 0) {
    func_0x00876ab4(0x3503);
    bRam0000000001ad863e = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(0,0);
  if ((uVar1 & 1) != 0) {
    uVar5 = **(undefined8 **)(lVar4 + 0x30);
    if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar2 = (long *)System_Type__GetTypeFromHandle(uVar5,0);
    if (plVar2 == (long *)0x0) goto LAB_00af0754;
    uVar5 = (**(code **)(*plVar2 + 0x1b0))(plVar2,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  lVar3 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(lVar3,uVar5,0);
  if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00af0750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar4 = (*(code *)**(undefined8 **)(*(long *)(lVar4 + 0x30) + 8))(lVar3);
    return lVar4;
  }
LAB_00af0754:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009add40  Scoutible.Game.Minefield.GameController$$.ctor
//   void Scoutible_Game_Minefield_GameController___ctor (Scoutible_Game_Minefield_GameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Minefield_GameController___ctor(long this,long method)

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



