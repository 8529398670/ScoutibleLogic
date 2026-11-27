// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Localization.LocalizeUnityText

// 009ad9a8  Scoutible.Game.Localization.LocalizeUnityText$$Initialize
//   void Scoutible_Game_Localization_LocalizeUnityText__Initialize (Scoutible_Game_Localization_LocalizeUnityText_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeUnityText__Initialize(long this,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long *plVar3;
  long fieldName;
  long in_x2;
  
  if ((bRam0000000001ad7911 & 1) == 0) {
    func_0x00876ab4(0x2d48);
    bRam0000000001ad7911 = 1;
  }
  if (*(char *)(this + 0x18) /*m_textTable*/ == '\0') {
    uVar1 = UnityEngine_Component__GetComponent_object_
                      (this,_Method_UnityEngine_Component_GetComponent_Text___);
    *(undefined8 *)(this + 0x28) /*_display*/ = uVar1;
    uVar2 = System_String__IsNullOrEmpty(*(undefined8 *)(this + 0x20) /*_fieldName*/,0);
    if ((uVar2 & 1) == 0) {
      fieldName = *(long *)(this + 0x20) /*_fieldName*/;
    }
    else {
      plVar3 = *(long **)(this + 0x28) /*_display*/;
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      fieldName = (**(code **)(*plVar3 + 0x5d0))(plVar3,*(undefined8 *)(*plVar3 + 0x5d8));
      *(long *)(this + 0x20) /*_fieldName*/ = fieldName;
    }
    Scoutible_Game_Localization_LocalizeUI__ValidateFieldName(this,fieldName,in_x2);
    *(undefined1 *)(this + 0x18) /*m_textTable*/ = 1;
  }
  return;
}



// 009ada58  Scoutible.Game.Localization.LocalizeUnityText$$LocalizeText
//   void Scoutible_Game_Localization_LocalizeUnityText__LocalizeText (Scoutible_Game_Localization_LocalizeUnityText_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeUnityText__LocalizeText(long this,long method)

{
  long *plVar1;
  undefined8 uVar2;
  
  (**(code **)(*(long *)this + 0x1a0))(this,*(undefined8 *)(*(long *)this + 0x1a8));
  plVar1 = *(long **)(this + 0x28) /*_display*/;
  uVar2 = (**(code **)(*(long *)this + 0x170))
                    (this,*(undefined8 *)(this + 0x20) /*_fieldName*/,*(undefined8 *)(*(long *)this + 0x178))
  ;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x009adaa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x5e0))(plVar1,uVar2,*(undefined8 *)(*plVar1 + 0x5e8));
  return;
}



// 009adab0  Scoutible.Game.Localization.LocalizeUnityText$$.ctor
//   void Scoutible_Game_Localization_LocalizeUnityText___ctor (Scoutible_Game_Localization_LocalizeUnityText_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeUnityText___ctor(long this,long method)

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



