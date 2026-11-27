// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: MinigamePersistentUI

// 00b20444  MinigamePersistentUI$$SetScoreDisplay
//   void MinigamePersistentUI__SetScoreDisplay (MinigamePersistentUI_o* this, int32_t score, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigamePersistentUI__SetScoreDisplay(long this,int score,long method)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x20) /*_scoreText*/;
  lVar1 = Scoutible_Engine_Utilities_StringUtilities__GetTimeText(score,0);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00b20480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x5e0))(plVar2,lVar1,*(undefined8 *)(*plVar2 + 0x5e8));
  return;
}



// 00b20488  MinigamePersistentUI$$SetScorePanelActive
//   void MinigamePersistentUI__SetScorePanelActive (MinigamePersistentUI_o* this, bool active, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigamePersistentUI__SetScorePanelActive(long this,bool active,long method)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x18) /*_scorePanel*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adb168 == (code *)0x0) {
    pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
  }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adb168)(lVar1,active);
  return;
}



// 00b204a8  MinigamePersistentUI$$SetSidePanelActive
//   void MinigamePersistentUI__SetSidePanelActive (MinigamePersistentUI_o* this, bool active, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigamePersistentUI__SetSidePanelActive(long this,bool active,long method)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x28) /*_sidePanel*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adb168 == (code *)0x0) {
    pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
  }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adb168)(lVar1,active);
  return;
}



// 00b204c8  MinigamePersistentUI$$OnEnable
//   void MinigamePersistentUI__OnEnable (MinigamePersistentUI_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigamePersistentUI__OnEnable(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad882c & 1) == 0) {
    func_0x00876ab4(0x3164);
    bRam0000000001ad882c = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x30) /*_abortButton*/ != 0) {
    lVar2 = *(long *)(*(long *)(this + 0x30) /*_abortButton*/ + 0xf8);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo,method);
    UnityEngine_Events_UnityAction___ctor
              (uVar1,this,_Method_MinigamePersistentUI_AbortButton_OnClick__,0);
    if (lVar2 != 0) {
      uVar1 = UnityEngine_Events_UnityEvent__GetDelegate(uVar1,uVar1,0);
      lVar2 = *(long *)(lVar2 + 0x10);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if ((bRam0000000001adb098 & 1) == 0) {
        func_0x00876ab4(0x292e);
        bRam0000000001adb098 = 1;
      }
      if (*(long *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (*(long *)(lVar2 + 0x18),uVar1,
                 _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
      *(undefined1 *)(lVar2 + 0x28) = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2055c  MinigamePersistentUI$$OnDisable
//   void MinigamePersistentUI__OnDisable (MinigamePersistentUI_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigamePersistentUI__OnDisable(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  
  if ((*(long *)(this + 0x30) /*_abortButton*/ == 0) ||
     (lVar1 = *(long *)(*(long *)(this + 0x30) /*_abortButton*/ + 0xf8), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = 0;
  lVar1 = *(long *)(lVar1 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,0);
  }
  if ((bRam0000000001adb09a & 1) == 0) {
    func_0x00876ab4(0x2931);
    bRam0000000001adb09a = 1;
    uVar2 = extraout_x1;
  }
  if (*(long *)(lVar1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,uVar2);
  }
  System_Collections_Generic_List_PersistentQueueOperation___Clear
            (*(long *)(lVar1 + 0x18),
             _Method_System_Collections_Generic_List_BaseInvokableCall__Clear__);
  *(undefined1 *)(lVar1 + 0x28) = 1;
  return;
}



// 00b20584  MinigamePersistentUI$$AbortButton_OnClick
//   void MinigamePersistentUI__AbortButton_OnClick (MinigamePersistentUI_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigamePersistentUI__AbortButton_OnClick(long this,long method)

{
  long *plVar1;
  ulong uVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad882d & 1) == 0) {
    func_0x00876ab4(0x3163);
    bRam0000000001ad882d = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  plVar1 = (long *)UnityEngine_Object__FindObjectOfType_object_
                             (_Method_UnityEngine_Object_FindObjectOfType_MinigameController___);
  uVar2 = UnityEngine_Object__op_Implicit(plVar1,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00b2060c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x1c0))(plVar1,*(undefined8 *)(*plVar1 + 0x1c8));
  return;
}



// 00b20620  MinigamePersistentUI$$.ctor
//   void MinigamePersistentUI___ctor (MinigamePersistentUI_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigamePersistentUI___ctor(long this,long method)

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



