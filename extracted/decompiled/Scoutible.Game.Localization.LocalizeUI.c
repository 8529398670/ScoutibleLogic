// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Localization.LocalizeUI

// 009acd74  Scoutible.Game.Localization.LocalizeUI$$ValidateFieldName
//   bool Scoutible_Game_Localization_LocalizeUI__ValidateFieldName (Scoutible_Game_Localization_LocalizeUI_o* this, System_String_o* fieldName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_Localization_LocalizeUI__ValidateFieldName
               (long this,long fieldName,long method)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long extraout_x1;
  uint uVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  
  if ((bRam0000000001ad790f & 1) == 0) {
    func_0x00876ab4(0x2d45);
    bRam0000000001ad790f = 1;
  }
  auVar8 = System_String__IsNullOrEmpty(fieldName,0);
  lVar3 = auVar8._8_8_;
  if ((auVar8._0_8_ & 1) == 0) {
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
      lVar3 = extraout_x1;
    }
    bVar1 = Scoutible_Game_Localization_LocalizationManager__HasField(fieldName,lVar3);
    if (bVar1) {
      return true;
    }
    plVar2 = (long *)func_0x00876ac4(_object___TypeInfo,2);
    lVar3 = UnityEngine_Component__get_gameObject(this,0);
    if ((lVar3 == 0) || (lVar3 = UnityEngine_Object__get_name(lVar3,0), plVar2 == (long *)0x0))
    goto LAB_009acf50;
    if ((lVar3 != 0) && (lVar4 = func_0x00876b6c(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)
       ) {
LAB_009acf60:
      uVar5 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar5,0);
    }
    uVar6 = *(uint *)(plVar2 + 3);
    if (uVar6 == 0) goto LAB_009acf54;
    plVar2[4] = lVar3;
    if (fieldName != 0) {
      lVar3 = func_0x00876b6c(fieldName,*(undefined8 *)(*plVar2 + 0x40));
      if (lVar3 == 0) goto LAB_009acf60;
      uVar6 = *(uint *)(plVar2 + 3);
    }
    if (uVar6 < 2) goto LAB_009acf54;
    plVar2[5] = fieldName;
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    puVar7 = (undefined8 *)&STR_Cannot_localize___0____Field_name___1___not_found_in_the_tex;
  }
  else {
    plVar2 = (long *)func_0x00876ac4(_object___TypeInfo,1);
    lVar3 = UnityEngine_Component__get_gameObject(this,0);
    if ((lVar3 == 0) || (lVar3 = UnityEngine_Object__get_name(lVar3,0), plVar2 == (long *)0x0)) {
LAB_009acf50:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if ((lVar3 != 0) && (lVar4 = func_0x00876b6c(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)
       ) goto LAB_009acf60;
    if ((int)plVar2[3] == 0) {
LAB_009acf54:
      uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar5,0);
    }
    plVar2[4] = lVar3;
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    puVar7 = (undefined8 *)&STR_Cannot_localize___0____Field_is_empty__Include_a_field_name_;
  }
  UnityEngine_Debug__LogErrorFormat(*puVar7,plVar2,0);
  return false;
}



// 009acf6c  Scoutible.Game.Localization.LocalizeUI$$Initialize
//   void Scoutible_Game_Localization_LocalizeUI__Initialize (Scoutible_Game_Localization_LocalizeUI_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeUI__Initialize(long this,long method)

{
  *(undefined1 *)(this + 0x18) /*_initialized*/ = 1;
  return;
}



// 009ad16c  Scoutible.Game.Localization.LocalizeUI$$.ctor
//   void Scoutible_Game_Localization_LocalizeUI___ctor (Scoutible_Game_Localization_LocalizeUI_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeUI___ctor(long this,long method)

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



// 009ad46c  Scoutible.Game.Localization.LocalizeUI$$GetLocalizedText
//   System_String_o* Scoutible_Game_Localization_LocalizeUI__GetLocalizedText (Scoutible_Game_Localization_LocalizeUI_o* this, System_String_o* fieldName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Localization_LocalizeUI__GetLocalizedText
               (long this,long fieldName,long method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  if ((bRam0000000001ad790c & 1) == 0) {
    func_0x00876ab4(0x2d3c);
    bRam0000000001ad790c = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad78fb & 1) == 0) {
    func_0x00876ab4(0x2cfd);
    bRam0000000001ad78fb = 1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) != 0) {
    lVar5 = *(long *)(**(long **)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8)
                     + 0x38);
    lVar3 = Scoutible_Game_Localization_LocalizationManager__get_activeLanguage
                      (_Scoutible_Game_Localization_LocalizationManager_TypeInfo);
    if (lVar5 != 0) {
      uVar2 = PixelCrushers_TextTable__GetLanguageID(lVar5,lVar3,lVar3,0);
      uVar1 = PixelCrushers_TextTable__GetFieldID();
      lVar3 = PixelCrushers_TextTable__GetField(lVar5,uVar1);
      if (lVar3 != 0) {
        uVar4 = PixelCrushers_TextTableField__HasTextForLanguage(lVar3,uVar2);
        if ((uVar4 & 1) != 0) {
          if ((bRam0000000001adac74 & 1) == 0) {
            func_0x00876ab4(0x49ec);
            bRam0000000001adac74 = 1;
          }
          if (*(long *)(lVar3 + 0x18) == 0) {
LAB_00e94470:
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          uVar4 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___ContainsKey
                            (*(long *)(lVar3 + 0x18),uVar2,
                             _Method_System_Collections_Generic_Dictionary_int__string__ContainsKey__
                            );
          if ((uVar4 & 1) == 0) {
            lVar3 = **(long **)(_string_TypeInfo + 0xb8);
          }
          else {
            if (*(long *)(lVar3 + 0x18) == 0) goto LAB_00e94470;
            lVar3 = System_Collections_Generic_Dictionary_int__TerrainUtility_TerrainMap___get_Item
                              (*(long *)(lVar3 + 0x18),uVar2,
                               _Method_System_Collections_Generic_Dictionary_int__string__get_Item__
                              );
          }
          return lVar3;
        }
        lVar3 = PixelCrushers_TextTableField__GetTextForLanguage(lVar3,0);
        uVar4 = System_String__IsNullOrEmpty(lVar3,0);
        if ((uVar4 & 1) == 0) {
          fieldName = lVar3;
        }
      }
      return fieldName;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ad4d0  Scoutible.Game.Localization.LocalizeUI$$OnEnable
//   void Scoutible_Game_Localization_LocalizeUI__OnEnable (Scoutible_Game_Localization_LocalizeUI_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeUI__OnEnable(long this,long method)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  long extraout_x1;
  undefined8 uVar4;
  
  if ((bRam0000000001ad790d & 1) == 0) {
    func_0x00876ab4(0x2d40);
    bRam0000000001ad790d = 1;
    method = extraout_x1;
  }
  lVar2 = _Scoutible_Game_Localization_LocalizationManager_TypeInfo;
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    lVar2 = func_0x00876b60(_Scoutible_Game_Localization_LocalizationManager_TypeInfo,method);
  }
  bVar1 = Scoutible_Game_Localization_LocalizationManager__get_isReady(lVar2);
  if (bVar1) {
    (**(code **)(*(long *)this + 0x1b0))(this,*(undefined8 *)(*(long *)this + 0x1b8));
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if (cRam0000000001ad79ba == '\0') {
      func_0x00876ab4(0x2d0d);
      cRam0000000001ad79ba = '\x01';
    }
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar2 = *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) +
                     0x18);
    uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    uVar4 = *(undefined8 *)(*(long *)this + 0x1d8);
  }
  else {
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if (cRam0000000001ad79bb == '\0') {
      func_0x00876ab4(0x2d0b);
      cRam0000000001ad79bb = '\x01';
    }
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar2 = *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) +
                     8);
    uVar3 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    if (this == 0) goto LAB_009ad66c;
    uVar4 = *(undefined8 *)(*(long *)this + 0x1c8);
  }
  UnityEngine_Events_UnityAction___ctor(uVar3,this,uVar4,0);
  if (lVar2 != 0) {
    uVar3 = UnityEngine_Events_UnityEvent__GetDelegate(uVar3,uVar3,0);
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
              (*(long *)(lVar2 + 0x18),uVar3,
               _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
    *(undefined1 *)(lVar2 + 0x28) = 1;
    return;
  }
LAB_009ad66c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ad670  Scoutible.Game.Localization.LocalizeUI$$OnDisable
//   void Scoutible_Game_Localization_LocalizeUI__OnDisable (Scoutible_Game_Localization_LocalizeUI_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeUI__OnDisable(long this,long method)

{
  bool bVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  
  if ((bRam0000000001ad790e & 1) == 0) {
    func_0x00876ab4(0x2d3f);
    bRam0000000001ad790e = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Localization_LocalizationManager_TypeInfo,method);
    method = extraout_x1_00;
  }
  if (cRam0000000001ad79bb == '\0') {
    func_0x00876ab4(0x2d0b);
    cRam0000000001ad79bb = '\x01';
    method = extraout_x1_01;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Localization_LocalizationManager_TypeInfo,method);
  }
  lVar7 = *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) + 8)
  ;
  uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
  if ((this != 0) &&
     (UnityEngine_Events_UnityAction___ctor(uVar2,this,*(undefined8 *)(*(long *)this + 0x1c8),0)
     , lVar7 != 0)) {
    lVar7 = UnityEngine_Events_UnityEvent__RemoveListener(lVar7,uVar2,0);
    bVar1 = Scoutible_Game_Localization_LocalizationManager__get_isReady(lVar7);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    if (cRam0000000001ad79ba == '\0') {
      func_0x00876ab4(0x2d0d);
      cRam0000000001ad79ba = '\x01';
    }
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar8 = *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) +
                     0x18);
    lVar7 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor(lVar7,this,*(undefined8 *)(*(long *)this + 0x1d8),0);
    if (lVar8 != 0) {
      if (lVar7 != 0) {
        uVar6 = *(undefined8 *)(lVar7 + 0x20);
        uVar2 = System_Delegate__get_Method(lVar7,0,0);
        lVar7 = *(long *)(lVar8 + 0x10);
        if (lVar7 != 0) {
          if ((bRam0000000001adb099 & 1) == 0) {
            func_0x00876ab4(0x2933);
            bRam0000000001adb099 = 1;
          }
          plVar3 = (long *)func_0x00876b7c(
                                          _System_Collections_Generic_List_BaseInvokableCall__TypeInfo
                                          );
          System_Collections_Generic_List_PersistentQueueOperation____ctor
                    (plVar3,_Method_System_Collections_Generic_List_BaseInvokableCall___ctor__);
          lVar8 = *(long *)(lVar7 + 0x18);
          if (lVar8 != 0) {
            lVar9 = 4;
            do {
              uVar10 = (int)lVar9 - 4;
              if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar10) {
                uVar2 = func_0x00876b7c(_System_Predicate_BaseInvokableCall__TypeInfo);
                if (plVar3 != (long *)0x0) {
                  System_Predicate_Toggle____ctor
                            (uVar2,plVar3,*(undefined8 *)(*plVar3 + 0x208),
                             _Method_System_Predicate_BaseInvokableCall___ctor__);
                  System_Collections_Generic_List_BaseInvokableCall___RemoveAll
                            (lVar8,uVar2,
                             _Method_System_Collections_Generic_List_BaseInvokableCall__RemoveAll__)
                  ;
                  *(undefined1 *)(lVar7 + 0x28) = 1;
                  return;
                }
                break;
              }
              if (*(uint *)(lVar8 + 0x18) <= uVar10) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              plVar4 = *(long **)(*(long *)(lVar8 + 0x10) + lVar9 * 8);
              if (plVar4 == (long *)0x0) break;
              uVar5 = (**(code **)(*plVar4 + 0x180))
                                (plVar4,uVar6,uVar2,*(undefined8 *)(*plVar4 + 0x188));
              if ((uVar5 & 1) != 0) {
                lVar8 = *(long *)(lVar7 + 0x18);
                if (lVar8 == 0) break;
                if (*(uint *)(lVar8 + 0x18) <= uVar10) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar3 == (long *)0x0) break;
                System_Collections_Generic_List_PersistentQueueOperation___Add
                          (plVar3,*(undefined8 *)(*(long *)(lVar8 + 0x10) + lVar9 * 8),
                           _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
              }
              lVar8 = *(long *)(lVar7 + 0x18);
              lVar9 = lVar9 + 1;
            } while (lVar8 != 0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ad818  Scoutible.Game.Localization.LocalizeUI$$LocalizationManager_OnReady
//   void Scoutible_Game_Localization_LocalizeUI__LocalizationManager_OnReady (Scoutible_Game_Localization_LocalizeUI_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeUI__LocalizationManager_OnReady(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long lVar2;
  
  if ((bRam0000000001ad7910 & 1) == 0) {
    func_0x00876ab4(0x2d3e);
    bRam0000000001ad7910 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Localization_LocalizationManager_TypeInfo,method);
    method = extraout_x1_00;
  }
  if (cRam0000000001ad79bb == '\0') {
    func_0x00876ab4(0x2d0b);
    cRam0000000001ad79bb = '\x01';
    method = extraout_x1_01;
  }
  if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Localization_LocalizationManager_TypeInfo,method);
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) + 8)
  ;
  uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
  if ((this != 0) &&
     (UnityEngine_Events_UnityAction___ctor(uVar1,this,*(undefined8 *)(*(long *)this + 0x1c8),0)
     , lVar2 != 0)) {
    UnityEngine_Events_UnityEvent__RemoveListener(lVar2,uVar1,0);
    (**(code **)(*(long *)this + 0x1b0))(this,*(undefined8 *)(*(long *)this + 0x1b8));
    if (cRam0000000001ad79ba == '\0') {
      func_0x00876ab4(0x2d0d);
      cRam0000000001ad79ba = '\x01';
    }
    if (((*(byte *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0x12f) >> 1 & 1) !=
         0) && (*(int *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar2 = *(long *)(*(long *)(_Scoutible_Game_Localization_LocalizationManager_TypeInfo + 0xb8) +
                     0x18);
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
    UnityEngine_Events_UnityAction___ctor(uVar1,this,*(undefined8 *)(*(long *)this + 0x1d8),0);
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



// 009ad99c  Scoutible.Game.Localization.LocalizeUI$$LocalizationManager_OnUpdateLocalization
//   void Scoutible_Game_Localization_LocalizeUI__LocalizationManager_OnUpdateLocalization (Scoutible_Game_Localization_LocalizeUI_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Localization_LocalizeUI__LocalizationManager_OnUpdateLocalization
               (long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x009ad9a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1b0))(this,*(undefined8 *)(*(long *)this + 0x1b8));
  return;
}



