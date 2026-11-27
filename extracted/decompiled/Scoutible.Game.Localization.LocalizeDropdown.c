// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Localization.LocalizeDropdown

// 009acc18  Scoutible.Game.Localization.LocalizeDropdown$$Initialize
//   void Scoutible_Game_Localization_LocalizeDropdown__Initialize (Scoutible_Game_Localization_LocalizeDropdown_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeDropdown__Initialize(long this,long method)

{
  long lVar1;
  ulong uVar2;
  long method_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam0000000001ad7906 & 1) == 0) {
    func_0x00876ab4(0x2d29);
    bRam0000000001ad7906 = 1;
  }
  uStack_40 = 0;
  lStack_38 = 0;
  uStack_48 = 0;
  if (*(char *)(this + 0x18) /*m_textTable*/ == '\0') {
    lVar1 = UnityEngine_Component__GetComponent_object_
                      (this,_Method_UnityEngine_Component_GetComponent_Dropdown___);
    *(long *)(this + 0x28) /*_dropdown*/ = lVar1;
    if ((lVar1 == 0) || (lVar1 = UnityEngine_UI_Dropdown__get_options(lVar1,0), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    System_Collections_Generic_List_TypeIdentifier___GetEnumerator
              (&uStack_48,lVar1,
               _Method_System_Collections_Generic_List_Dropdown_OptionData__GetEnumerator__);
    while (uVar2 = func_0x00c1f8f4(&uStack_48,
                                   _Method_System_Collections_Generic_List_Enumerator_Dropdown_OptionData__MoveNext__
                                  ), lVar1 = lStack_38, (uVar2 & 1) != 0) {
      if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      if (*(long *)(this + 0x20) /*_fieldNames*/ == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      method_00 = _Method_System_Collections_Generic_List_string__Add__;
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (*(long *)(this + 0x20) /*_fieldNames*/,*(undefined8 *)(lStack_38 + 0x10));
      Scoutible_Game_Localization_LocalizeUI__ValidateFieldName
                (this,*(long *)(lVar1 + 0x10),method_00);
    }
    func_0x00c1f8f0(&uStack_48,
                    _Method_System_Collections_Generic_List_Enumerator_Dropdown_OptionData__Dispose__
                   );
    *(undefined1 *)(this + 0x18) /*m_textTable*/ = 1;
  }
  return;
}



// 009acf78  Scoutible.Game.Localization.LocalizeDropdown$$LocalizeText
//   void Scoutible_Game_Localization_LocalizeDropdown__LocalizeText (Scoutible_Game_Localization_LocalizeDropdown_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeDropdown__LocalizeText(long this,long method)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  
  if ((bRam0000000001ad7907 & 1) == 0) {
    func_0x00876ab4(0x2d2a);
    bRam0000000001ad7907 = 1;
  }
  (**(code **)(*(long *)this + 0x1a0))(this,*(undefined8 *)(*(long *)this + 0x1a8));
  if ((*(long *)(this + 0x28) /*_dropdown*/ != 0) &&
     (lVar3 = UnityEngine_UI_Dropdown__get_options(*(long *)(this + 0x28) /*_dropdown*/,0), lVar3 != 0)) {
    iVar1 = *(int *)(lVar3 + 0x18);
    if (0 < iVar1) {
      lVar3 = 4;
      do {
        if (*(long *)(this + 0x20) /*_fieldNames*/ == 0) goto LAB_009ad0f4;
        uVar7 = lVar3 - 4;
        if ((long)uVar7 < (long)*(int *)(*(long *)(this + 0x20) /*_fieldNames*/ + 0x18)) {
          if ((*(long *)(this + 0x28) /*_dropdown*/ == 0) ||
             (lVar4 = UnityEngine_UI_Dropdown__get_options(*(long *)(this + 0x28) /*_dropdown*/,0), lVar4 == 0))
          goto LAB_009ad0f4;
          if (*(uint *)(lVar4 + 0x18) <= uVar7) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar8 = *(long *)(this + 0x20) /*_fieldNames*/;
          if (lVar8 == 0) goto LAB_009ad0f4;
          lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + lVar3 * 8);
          if (*(uint *)(lVar8 + 0x18) <= uVar7) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          uVar5 = (**(code **)(*(long *)this + 0x170))
                            (this,*(undefined8 *)(*(long *)(lVar8 + 0x10) + lVar3 * 8),
                             *(undefined8 *)(*(long *)this + 0x178));
          if (lVar4 == 0) goto LAB_009ad0f4;
          *(undefined8 *)(lVar4 + 0x10) = uVar5;
        }
        lVar4 = lVar3 + -3;
        lVar3 = lVar3 + 1;
      } while (lVar4 < iVar1);
    }
    lVar3 = *(long *)(this + 0x28) /*_dropdown*/;
    if ((lVar3 != 0) && (lVar4 = *(long *)(this + 0x20) /*_fieldNames*/, lVar4 != 0)) {
      uVar2 = *(uint *)(lVar3 + 0x120);
      plVar6 = *(long **)(lVar3 + 0x100);
      if (*(uint *)(lVar4 + 0x18) <= uVar2) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar5 = (**(code **)(*(long *)this + 0x170))
                        (this,*(undefined8 *)
                                 (*(long *)(lVar4 + 0x10) + (long)(int)uVar2 * 8 + 0x20),
                         *(undefined8 *)(*(long *)this + 0x178));
      if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009ad0f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar6 + 0x5e0))(plVar6,uVar5,*(undefined8 *)(*plVar6 + 0x5e8));
        return;
      }
    }
  }
LAB_009ad0f4:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ad0f8  Scoutible.Game.Localization.LocalizeDropdown$$.ctor
//   void Scoutible_Game_Localization_LocalizeDropdown___ctor (Scoutible_Game_Localization_LocalizeDropdown_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeDropdown___ctor(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7908 & 1) == 0) {
    func_0x00876ab4(0x2d2c);
    bRam0000000001ad7908 = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo,method);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_string___ctor__);
  *(undefined8 *)(this + 0x20) /*_fieldNames*/ = uVar1;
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



