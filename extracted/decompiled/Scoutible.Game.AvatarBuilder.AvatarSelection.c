// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.AvatarBuilder.AvatarSelection

// 009f2b6c  Scoutible.Game.AvatarBuilder.AvatarSelection$$.ctor
//   void Scoutible_Game_AvatarBuilder_AvatarSelection___ctor (Scoutible_Game_AvatarBuilder_AvatarSelection_o* this, int32_t gender, Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* json, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarSelection___ctor
               (long this,int gender,long json,long method)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  undefined4 uVar10;
  undefined4 in_s1;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulong uStack_88;
  long lStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  
  lVar9 = json;
  if ((bRam0000000001ad7b9c & 1) == 0) {
    func_0x00876ab4(0xb31);
    bRam0000000001ad7b9c = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  lStack_58 = 0;
  uStack_60 = 0;
  Scoutible_Game_AvatarBuilder_AvatarSelection___ctor(this,gender,lVar9);
  if (json == 0) {
LAB_009f2e7c:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar9 = *(long *)(*(long *)json + 0x1a8);
  lVar2 = (**(code **)(*(long *)json + 0x1a0))(json,_STR_pose);
  bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality(lVar2,0,lVar9);
  if (!bVar1) {
    plVar3 = (long *)(**(code **)(*(long *)json + 0x1a0))
                               (json,_STR_pose,*(undefined8 *)(*(long *)json + 0x1a8));
    if (plVar3 == (long *)0x0) goto LAB_009f2e7c;
    uVar4 = (**(code **)(*plVar3 + 0x1c0))(plVar3,*(undefined8 *)(*plVar3 + 0x1c8));
    *(undefined8 *)(this + 0x20) /*poseID*/ = uVar4;
  }
  lVar9 = *(long *)(*(long *)json + 0x1a8);
  lVar2 = (**(code **)(*(long *)json + 0x1a0))(json,_STR_eyes);
  bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality(lVar2,0,lVar9);
  if (!bVar1) {
    plVar3 = (long *)(**(code **)(*(long *)json + 0x1a0))
                               (json,_STR_eyes,*(undefined8 *)(*(long *)json + 0x1a8));
    if (plVar3 == (long *)0x0) goto LAB_009f2e7c;
    uVar4 = (**(code **)(*plVar3 + 0x1c0))(plVar3,*(undefined8 *)(*plVar3 + 0x1c8));
    *(undefined8 *)(this + 0x28) /*eyesID*/ = uVar4;
  }
  lVar9 = *(long *)(*(long *)json + 0x1a8);
  lVar2 = (**(code **)(*(long *)json + 0x1a0))(json,_STR_mouth);
  bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality(lVar2,0,lVar9);
  if (!bVar1) {
    plVar3 = (long *)(**(code **)(*(long *)json + 0x1a0))
                               (json,_STR_mouth,*(undefined8 *)(*(long *)json + 0x1a8));
    if (plVar3 == (long *)0x0) goto LAB_009f2e7c;
    uVar4 = (**(code **)(*plVar3 + 0x1c0))(plVar3,*(undefined8 *)(*plVar3 + 0x1c8));
    *(undefined8 *)(this + 0x30) /*mouthID*/ = uVar4;
  }
  (**(code **)(*(long *)json + 0x1a0))(json,_STR_look_angle,*(undefined8 *)(*(long *)json + 0x1a8));
  uVar10 = Scoutible_Game_AvatarBuilder_AvatarSelection__ReadVector2();
  *(undefined4 *)(this + 0x38) /*eyeRotation*/ = uVar10;
  *(undefined4 *)(this + 0x3c) = in_s1;
  lVar9 = *(long *)(*(long *)json + 0x1a8);
  plVar3 = (long *)(**(code **)(*(long *)json + 0x1a0))(json,_STR_items);
  bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality((long)plVar3,0,lVar9);
  if (!bVar1) {
    if (*(long *)(this + 0x18) /*items*/ == 0) goto LAB_009f2e7c;
    System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
              (&uStack_98,*(long *)(this + 0x18) /*items*/,
               _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__AvatarSelection_ItemSelection__GetEnumerator__
              );
    uStack_50 = uStack_78;
    uStack_68 = uStack_90;
    uStack_70 = uStack_98;
    lStack_58 = lStack_80;
    uStack_60 = uStack_88;
    while (uVar8 = func_0x00d5c5e4(&uStack_70,
                                   _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__MoveNext_
                                  ), lVar9 = lStack_58, (uVar8 & 1) != 0) {
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar2 = *(long *)(*plVar3 + 0x188);
      plVar5 = (long *)(**(code **)(*plVar3 + 0x180))(plVar3,uStack_60 & 0xffffffff);
      bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality((long)plVar5,0,lVar2);
      if (!bVar1) {
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar2 = *(long *)(*plVar5 + 0x1a8);
        lVar6 = (**(code **)(*plVar5 + 0x1a0))(plVar5,_STR_id);
        bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality(lVar6,0,lVar2);
        if (!bVar1) {
          plVar7 = (long *)(**(code **)(*plVar5 + 0x1a0))
                                     (plVar5,_STR_id,*(undefined8 *)(*plVar5 + 0x1a8));
          if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          uVar4 = (**(code **)(*plVar7 + 0x1c0))(plVar7,*(undefined8 *)(*plVar7 + 0x1c8));
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          *(undefined8 *)(lVar9 + 0x10) = uVar4;
        }
        lVar2 = *(long *)(*plVar5 + 0x1a8);
        lVar6 = (**(code **)(*plVar5 + 0x1a0))(plVar5,_STR_color);
        bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality(lVar6,0,lVar2);
        if (!bVar1) {
          plVar5 = (long *)(**(code **)(*plVar5 + 0x1a0))
                                     (plVar5,_STR_color,*(undefined8 *)(*plVar5 + 0x1a8));
          if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          uVar10 = (**(code **)(*plVar5 + 0x280))(plVar5,*(undefined8 *)(*plVar5 + 0x288));
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          *(undefined4 *)(lVar9 + 0x18) = uVar10;
        }
      }
    }
    func_0x00d5c760(&uStack_70,
                    _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__Dispose__
                   );
  }
  return;
}



// 009f2fac  Scoutible.Game.AvatarBuilder.AvatarSelection$$ToJSON
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Game_AvatarBuilder_AvatarSelection__ToJSON (Scoutible_Game_AvatarBuilder_AvatarSelection_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_AvatarSelection__ToJSON(long this,long method)

{
  ulong uVar1;
  long *__this_00;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *__this_01;
  long lVar6;
  long *plVar7;
  long extraout_x1;
  long method_00;
  long method_01;
  long method_02;
  long method_03;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  ulong uStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulong uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  
  if ((bRam0000000001ad7b9d & 1) == 0) {
    func_0x00876ab4(0xb2f);
    bRam0000000001ad7b9d = 1;
    method = extraout_x1;
  }
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  lStack_78 = 0;
  uStack_80 = 0;
  __this_00 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo,
                                      method);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
  if (__this_00 != (long *)0x0) {
    plVar2 = (long *)(**(code **)(*__this_00 + 0x1a0))
                               (__this_00,_STR_serial_version,*(undefined8 *)(*__this_00 + 0x1a8));
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x290))(plVar2,1,*(undefined8 *)(*plVar2 + 0x298));
      lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                        (*(long *)(this + 0x20) /*poseID*/,method_00);
      (**(code **)(*__this_00 + 0x1b0))
                (__this_00,_STR_pose,lVar3,*(undefined8 *)(*__this_00 + 0x1b8));
      lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                        (*(long *)(this + 0x28) /*eyesID*/,method_01);
      (**(code **)(*__this_00 + 0x1b0))
                (__this_00,_STR_eyes,lVar3,*(undefined8 *)(*__this_00 + 0x1b8));
      lVar3 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                        (*(long *)(this + 0x30) /*mouthID*/,method_02);
      (**(code **)(*__this_00 + 0x1b0))
                (__this_00,_STR_mouth,lVar3,*(undefined8 *)(*__this_00 + 0x1b8));
      uVar4 = Scoutible_Game_AvatarBuilder_AvatarSelection__WriteVector2
                        (*(undefined4 *)(this + 0x38) /*eyeRotation*/,*(undefined4 *)(this + 0x3c));
      (**(code **)(*__this_00 + 0x1b0))
                (__this_00,_STR_look_angle,uVar4,*(undefined8 *)(*__this_00 + 0x1b8));
      plVar2 = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                      );
      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar2,0);
      if (*(long *)(this + 0x18) /*items*/ != 0) {
        System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator
                  (&uStack_b8,*(long *)(this + 0x18) /*items*/,
                   _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__AvatarSelection_ItemSelection__GetEnumerator__
                  );
        uStack_70 = uStack_98;
        uStack_88 = uStack_b0;
        uStack_90 = uStack_b8;
        lStack_78 = lStack_a0;
        uStack_80 = uStack_a8;
        while( true ) {
          uVar5 = func_0x00d5c5e4(&uStack_90,
                                  _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__MoveNext_
                                 );
          lVar3 = lStack_78;
          uVar1 = uStack_80;
          if ((uVar5 & 1) == 0) {
            func_0x00d5c760(&uStack_90,
                            _Method_System_Collections_Generic_Dictionary_Enumerator_AvatarContent_Category__AvatarSelection_ItemSelection__Dispose__
                           );
            (**(code **)(*__this_00 + 0x1b0))
                      (__this_00,_STR_items,plVar2,*(undefined8 *)(*__this_00 + 0x1b8));
            return (long)__this_00;
          }
          __this_01 = (long *)func_0x00876b7c(
                                             _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                             );
          Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_01,0);
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar6 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                            (*(long *)(lVar3 + 0x10),method_03);
          if (__this_01 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          (**(code **)(*__this_01 + 0x1b0))
                    (__this_01,_STR_id,lVar6,*(undefined8 *)(*__this_01 + 0x1b8));
          plVar7 = (long *)(**(code **)(*__this_01 + 0x1a0))
                                     (__this_01,_STR_color,*(undefined8 *)(*__this_01 + 0x1a8));
          if (plVar7 == (long *)0x0) break;
          (**(code **)(*plVar7 + 0x290))
                    (plVar7,*(undefined4 *)(lVar3 + 0x18),*(undefined8 *)(*plVar7 + 0x298));
          if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          (**(code **)(*plVar2 + 400))
                    (plVar2,uVar1 & 0xffffffff,__this_01,*(undefined8 *)(*plVar2 + 0x198));
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f3710  Scoutible.Game.AvatarBuilder.AvatarSelection$$get_Item
//   Scoutible_Game_AvatarBuilder_AvatarSelection_ItemSelection_o* Scoutible_Game_AvatarBuilder_AvatarSelection__get_Item (Scoutible_Game_AvatarBuilder_AvatarSelection_o* this, int32_t category, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_AvatarSelection__get_Item(long this,int category,long method)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam0000000001ad7b9a & 1) == 0) {
    func_0x00876ab4(0xb33);
    bRam0000000001ad7b9a = 1;
  }
  lVar4 = 
  _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__AvatarSelection_ItemSelection__get_Item__
  ;
  lVar2 = *(long *)(this + 0x18) /*items*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001add7b6 & 1) == 0) {
    func_0x00876ab4(0x196a);
    bRam0000000001add7b6 = 1;
  }
  if (lVar2 != 0) {
    uVar1 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar4 + 0x18) + 0xc0) + 0x88))
                      (lVar2,category);
    if ((int)uVar1 < 0) {
      uVar3 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
      System_Collections_Generic_KeyNotFoundException___ctor(uVar3,0);
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar3,_Method_System_Collections_Generic_Dictionary_Int32Enum__object__get_Item__
                  );
    }
    lVar4 = *(long *)(lVar2 + 0x18);
    if (lVar4 != 0) {
      if (*(uint *)(lVar4 + 0x18) <= uVar1) {
        uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar3,0);
      }
      return *(long *)(lVar4 + (long)(int)uVar1 * 0x18 + 0x30);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f3778  Scoutible.Game.AvatarBuilder.AvatarSelection$$.ctor
//   void Scoutible_Game_AvatarBuilder_AvatarSelection___ctor (Scoutible_Game_AvatarBuilder_AvatarSelection_o* this, int32_t gender, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x009f3a90) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarSelection___ctor(long this,int gender,long method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined4 *puVar7;
  ulong uVar8;
  int *piVar9;
  uint *puVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_58;
  
  if ((bRam0000000001ad7b9b & 1) == 0) {
    func_0x00876ab4(0xb32);
    bRam0000000001ad7b9b = 1;
  }
  uVar2 = _STR_;
  *(undefined8 *)(this + 0x20) /*poseID*/ = _STR_;
  *(undefined8 *)(this + 0x28) /*eyesID*/ = uVar2;
  *(undefined8 *)(this + 0x30) /*mouthID*/ = uVar2;
  uStack_58 = 0;
  func_0x0129bc74(0,0,&uStack_58,0);
  *(undefined8 *)(this + 0x38) /*eyeRotation*/ = uStack_58;
  System_Object___ctor(this,0);
  *(int *)(this + 0x10) /*gender*/ = gender;
  auVar11 = func_0x00876b7c(_Scoutible_Game_AvatarBuilder_AvatarSelection_ItemMap_TypeInfo);
  Scoutible_Game_AvatarBuilder_AvatarSelection_ItemMap___ctor(auVar11._0_8_,auVar11._8_8_);
  *(long *)(this + 0x18) /*items*/ = auVar11._0_8_;
  uVar2 = _Scoutible_Game_AvatarBuilder_AvatarContent_Category_var;
  if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = System_Type__GetTypeFromHandle(uVar2,0);
  if (((*(byte *)(_System_Enum_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Enum_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_System_Enum_TypeInfo);
  }
  lVar3 = System_Enum__GetValues(uVar2,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  plVar4 = (long *)System_Array__GetEnumerator(lVar3,0);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  do {
    lVar3 = *plVar4;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar8 = 0;
      puVar10 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(puVar10 + -2) == _System_Collections_IEnumerator_TypeInfo) {
          puVar5 = (undefined8 *)(lVar3 + (ulong)*puVar10 * 0x10 + 0x130);
          goto LAB_009f3914;
        }
        uVar8 = uVar8 + 1;
        puVar10 = puVar10 + 4;
      } while (uVar8 < *(ushort *)(lVar3 + 0x126));
    }
    puVar5 = (undefined8 *)func_0x00828490(plVar4,_System_Collections_IEnumerator_TypeInfo,0);
LAB_009f3914:
    uVar8 = (*(code *)*puVar5)(plVar4,puVar5[1]);
    if ((uVar8 & 1) == 0) {
      plVar4 = (long *)func_0x00876b6c(plVar4,_System_IDisposable_TypeInfo);
      if (plVar4 == (long *)0x0) {
        return;
      }
      lVar3 = *plVar4;
      if ((ulong)*(ushort *)(lVar3 + 0x126) == 0) goto LAB_009f3a34;
      uVar8 = 0;
      puVar10 = (uint *)(*(long *)(lVar3 + 0xb0) + 8);
      break;
    }
    lVar3 = *plVar4;
    if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
      uVar8 = 0;
      piVar9 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _System_Collections_IEnumerator_TypeInfo) {
          puVar5 = (undefined8 *)(lVar3 + (ulong)(*piVar9 + 1) * 0x10 + 0x130);
          goto LAB_009f397c;
        }
        uVar8 = uVar8 + 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 < *(ushort *)(lVar3 + 0x126));
    }
    puVar5 = (undefined8 *)func_0x00828490(plVar4,_System_Collections_IEnumerator_TypeInfo,1);
LAB_009f397c:
    plVar6 = (long *)(*(code *)*puVar5)(plVar4,puVar5[1]);
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if (*(long *)(*plVar6 + 0x40) !=
        *(long *)(_Scoutible_Game_AvatarBuilder_AvatarContent_Category_TypeInfo + 0x40)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0();
    }
    puVar7 = (undefined4 *)func_0x00876b74();
    uVar1 = *puVar7;
    lVar3 = *(long *)(this + 0x18) /*items*/;
    auVar11 = func_0x00876b7c(_Scoutible_Game_AvatarBuilder_AvatarSelection_ItemSelection_TypeInfo);
    Scoutible_Game_AvatarBuilder_AvatarSelection_ItemSelection___ctor(auVar11._0_8_,auVar11._8_8_);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    System_Collections_Generic_Dictionary_Int32Enum__object___Add
              (lVar3,uVar1,auVar11._0_8_,
               _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__AvatarSelection_ItemSelection__Add__
              );
  } while( true );
  while( true ) {
    uVar8 = uVar8 + 1;
    puVar10 = puVar10 + 4;
    if (*(ushort *)(lVar3 + 0x126) <= uVar8) break;
    if (*(long *)(puVar10 + -2) == _System_IDisposable_TypeInfo) {
      puVar5 = (undefined8 *)(lVar3 + (ulong)*puVar10 * 0x10 + 0x130);
      goto LAB_009f3a50;
    }
  }
LAB_009f3a34:
  puVar5 = (undefined8 *)func_0x00828490(plVar4,_System_IDisposable_TypeInfo,0);
LAB_009f3a50:
  (*(code *)*puVar5)(plVar4,puVar5[1]);
  return;
}



// 009f3b74  Scoutible.Game.AvatarBuilder.AvatarSelection$$ReadVector2
//   UnityEngine_Vector2_o Scoutible_Game_AvatarBuilder_AvatarSelection__ReadVector2 (Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* data, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
Scoutible_Game_AvatarBuilder_AvatarSelection__ReadVector2
          (long *this,undefined8 param_2,long param_3)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined4 uVar5;
  ulong uStack_28;
  
  if ((bRam0000000001ad7b9e & 1) == 0) {
    func_0x00876ab4(0xb2e);
    bRam0000000001ad7b9e = 1;
  }
  uStack_28 = 0;
  func_0x0129bc74(0,0,&uStack_28,0);
  bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality((long)this,0,param_3);
  if (!bVar1) {
    if (this == (long *)0x0) {
LAB_009f3c94:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar4 = *(long *)(*this + 0x1a8);
    lVar2 = (**(code **)(*this + 0x1a0))(this,_STR_x);
    bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality(lVar2,0,lVar4);
    if (!bVar1) {
      plVar3 = (long *)(**(code **)(*this + 0x1a0))
                                 (this,_STR_x,*(undefined8 *)(*this + 0x1a8));
      if (plVar3 == (long *)0x0) goto LAB_009f3c94;
      uVar5 = (**(code **)(*plVar3 + 0x2a0))(plVar3,*(undefined8 *)(*plVar3 + 0x2a8));
      uStack_28 = CONCAT44(uStack_28._4_4_,uVar5);
    }
    lVar4 = *(long *)(*this + 0x1a8);
    lVar2 = (**(code **)(*this + 0x1a0))(this,_STR_y);
    bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality(lVar2,0,lVar4);
    if (!bVar1) {
      plVar3 = (long *)(**(code **)(*this + 0x1a0))
                                 (this,_STR_y,*(undefined8 *)(*this + 0x1a8));
      if (plVar3 == (long *)0x0) goto LAB_009f3c94;
      (**(code **)(*plVar3 + 0x2a0))(plVar3,*(undefined8 *)(*plVar3 + 0x2a8));
      uStack_28 = uStack_28 & 0xffffffff;
    }
  }
  return (undefined4)uStack_28;
}



// 009f3c98  Scoutible.Game.AvatarBuilder.AvatarSelection$$WriteVector2
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Game_AvatarBuilder_AvatarSelection__WriteVector2 (UnityEngine_Vector2_o data, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * Scoutible_Game_AvatarBuilder_AvatarSelection__WriteVector2
                 (undefined8 this,undefined8 param_2)

{
  long *__this;
  long *plVar1;
  
  if ((bRam0000000001ad7b9f & 1) == 0) {
    func_0x00876ab4(0xb30);
    bRam0000000001ad7b9f = 1;
  }
  __this = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this,0);
  if (__this != (long *)0x0) {
    plVar1 = (long *)(**(code **)(*__this + 0x1a0))(__this,_STR_x,*(undefined8 *)(*__this + 0x1a8));
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x2b0))(this,plVar1,*(undefined8 *)(*plVar1 + 0x2b8));
      plVar1 = (long *)(**(code **)(*__this + 0x1a0))
                                 (__this,_STR_y,*(undefined8 *)(*__this + 0x1a8));
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 0x2b0))(param_2,plVar1,*(undefined8 *)(*plVar1 + 0x2b8));
        return __this;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



