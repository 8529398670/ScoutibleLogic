// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Localization.LocalizeTextMeshProUGUI

// 009ad374  Scoutible.Game.Localization.LocalizeTextMeshProUGUI$$Initialize
//   void Scoutible_Game_Localization_LocalizeTextMeshProUGUI__Initialize (Scoutible_Game_Localization_LocalizeTextMeshProUGUI_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeTextMeshProUGUI__Initialize(long this,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long fieldName;
  long in_x2;
  
  if ((bRam0000000001ad790b & 1) == 0) {
    func_0x00876ab4(0x2d2d);
    bRam0000000001ad790b = 1;
  }
  if (*(char *)(this + 0x18) /*m_textTable*/ == '\0') {
    uVar1 = UnityEngine_Component__GetComponent_object_
                      (this,_Method_UnityEngine_Component_GetComponent_TextMeshProUGUI___);
    *(undefined8 *)(this + 0x28) /*_display*/ = uVar1;
    uVar2 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x20) /*_fieldName*/,0);
    if ((uVar2 & 1) == 0) {
      fieldName = *(long *)(this + 0x20) /*_fieldName*/;
    }
    else {
      if (*(long *)(this + 0x28) /*_display*/ == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      fieldName = *(long *)(*(long *)(this + 0x28) /*_display*/ + 0xc0);
      *(long *)(this + 0x20) /*_fieldName*/ = fieldName;
    }
    Scoutible_Game_Localization_LocalizeUI__ValidateFieldName(this,fieldName,in_x2);
    *(undefined1 *)(this + 0x18) /*m_textTable*/ = 1;
  }
  return;
}



// 009ad414  Scoutible.Game.Localization.LocalizeTextMeshProUGUI$$LocalizeText
//   void Scoutible_Game_Localization_LocalizeTextMeshProUGUI__LocalizeText (Scoutible_Game_Localization_LocalizeTextMeshProUGUI_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeTextMeshProUGUI__LocalizeText(long this,long method)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
  (**(code **)(*(long *)this + 0x1a0))(this,*(undefined8 *)(*(long *)this + 0x1a8));
  plVar1 = *(long **)(this + 0x28) /*_display*/;
  lVar3 = (**(code **)(*(long *)this + 0x170))
                    (this,*(undefined8 *)(this + 0x20) /*_fieldName*/,*(undefined8 *)(*(long *)this + 0x178))
  ;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = System_String__op_Equality(plVar1[0x18],lVar3,0);
  if ((uVar2 & 1) == 0) {
    plVar1[0x18] = lVar3;
    *(undefined4 *)(plVar1 + 100) = 3;
    *(undefined1 *)(plVar1 + 0x58) = 1;
    *(undefined1 *)(plVar1 + 99) = 1;
    *(undefined1 *)((long)plVar1 + 0x31d) = 1;
    (**(code **)(*plVar1 + 0x2f0))(plVar1,*(undefined8 *)(*plVar1 + 0x2f8));
                    /* WARNING: Could not recover jumptable at 0x0091ee7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x2e0))(plVar1,*(undefined8 *)(*plVar1 + 0x2e8));
    return;
  }
  return;
}



// 009ad464  Scoutible.Game.Localization.LocalizeTextMeshProUGUI$$.ctor
//   void Scoutible_Game_Localization_LocalizeTextMeshProUGUI___ctor (Scoutible_Game_Localization_LocalizeTextMeshProUGUI_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeTextMeshProUGUI___ctor(long this,long method)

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



