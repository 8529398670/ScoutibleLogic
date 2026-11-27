// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.UI.ScreenRotationPrompt

// 009ec6e4  Scoutible.Engine.UI.ScreenRotationPrompt$$Update
//   void Scoutible_Engine_UI_ScreenRotationPrompt__Update (Scoutible_Engine_UI_ScreenRotationPrompt_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_ScreenRotationPrompt__Update(long this,long method)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long extraout_x1;
  long *plVar6;
  undefined8 uVar7;
  
  if ((bRam0000000001ad7b33 & 1) == 0) {
    func_0x00876ab4(0x3fcf);
    bRam0000000001ad7b33 = 1;
    method = extraout_x1;
  }
  uVar4 = UnityEngine_Application__get_isMobilePlatform(0,method);
  if ((uVar4 & 1) == 0) {
    return;
  }
  iVar1 = UnityEngine_Screen__get_width(0);
  iVar2 = UnityEngine_Screen__get_height(0);
  if (iVar1 < iVar2) {
    uVar3 = UnityEngine_Screen__get_autorotateToPortrait(0);
  }
  else {
    uVar3 = UnityEngine_Screen__get_autorotateToLandscapeLeft(0);
  }
  plVar6 = *(long **)(this + 0x18) /*_promptDisplay*/;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0x240))(plVar6,(uVar3 ^ 1) & 1,1,*(undefined8 *)(*plVar6 + 0x248));
    uVar7 = *(undefined8 *)(this + 0x20) /*_rotationAnim*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar4 = UnityEngine_Object__op_Implicit(uVar7,0);
    if ((uVar4 & 1) == 0) {
      return;
    }
    lVar5 = *(long *)(this + 0x20) /*_rotationAnim*/;
    if (lVar5 != 0) {
      uVar7 = *(undefined8 *)(this + 0x28) /*_rotationToggleParam*/;
      if (pcRam0000000001adefd0 == (code *)0x0) {
        pcRam0000000001adefd0 = (code *)func_0x00876a68(&UNK_01491fed);
      }
                    /* WARNING: Could not recover jumptable at 0x012ff3a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adefd0)(lVar5,uVar7,(uVar3 ^ 1) & 1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ec7ec  Scoutible.Engine.UI.ScreenRotationPrompt$$.ctor
//   void Scoutible_Engine_UI_ScreenRotationPrompt___ctor (Scoutible_Engine_UI_ScreenRotationPrompt_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_ScreenRotationPrompt___ctor(long this,long method)

{
  if ((bRam0000000001ad7b34 & 1) == 0) {
    func_0x00876ab4(0x3fd0);
    bRam0000000001ad7b34 = 1;
  }
  *(undefined8 *)(this + 0x28) /*_rotationToggleParam*/ = _STR_Animate;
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



