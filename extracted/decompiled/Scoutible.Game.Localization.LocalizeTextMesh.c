// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Localization.LocalizeTextMesh

// 009ad17c  Scoutible.Game.Localization.LocalizeTextMesh$$Initialize
//   void Scoutible_Game_Localization_LocalizeTextMesh__Initialize (Scoutible_Game_Localization_LocalizeTextMesh_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeTextMesh__Initialize(long this,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long fieldName;
  long in_x2;
  
  if ((bRam0000000001ad7909 & 1) == 0) {
    func_0x00876ab4(0x2d31);
    bRam0000000001ad7909 = 1;
  }
  if (*(char *)(this + 0x18) /*m_textTable*/ == '\0') {
    uVar1 = UnityEngine_Component__GetComponent_object_
                      (this,_Method_UnityEngine_Component_GetComponent_TextMesh___);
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
      fieldName = UnityEngine_TextMesh__get_text(*(long *)(this + 0x28) /*_display*/,0);
      *(long *)(this + 0x20) /*_fieldName*/ = fieldName;
    }
    Scoutible_Game_Localization_LocalizeUI__ValidateFieldName(this,fieldName,in_x2);
    *(undefined1 *)(this + 0x18) /*m_textTable*/ = 1;
  }
  return;
}



// 009ad224  Scoutible.Game.Localization.LocalizeTextMesh$$LocalizeText
//   void Scoutible_Game_Localization_LocalizeTextMesh__LocalizeText (Scoutible_Game_Localization_LocalizeTextMesh_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeTextMesh__LocalizeText(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  
  (**(code **)(*(long *)this + 0x1a0))(this,*(undefined8 *)(*(long *)this + 0x1a8));
  lVar1 = *(long *)(this + 0x28) /*_display*/;
  uVar2 = (**(code **)(*(long *)this + 0x170))
                    (this,*(undefined8 *)(this + 0x20) /*_fieldName*/,*(undefined8 *)(*(long *)this + 0x178))
  ;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adf4c8 == (code *)0x0) {
    pcRam0000000001adf4c8 = (code *)func_0x00876a68(&UNK_0149db7e);
  }
                    /* WARNING: Could not recover jumptable at 0x0131fb7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf4c8)(lVar1,uVar2);
  return;
}



// 009ad274  Scoutible.Game.Localization.LocalizeTextMesh$$.ctor
//   void Scoutible_Game_Localization_LocalizeTextMesh___ctor (Scoutible_Game_Localization_LocalizeTextMesh_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeTextMesh___ctor(long this,long method)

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



