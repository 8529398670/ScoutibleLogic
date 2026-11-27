// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.AvatarBuilder.AvatarProgress

// 009f222c  Scoutible.Game.AvatarBuilder.AvatarProgress$$get_currentStepIndex
//   int32_t Scoutible_Game_AvatarBuilder_AvatarProgress__get_currentStepIndex (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_AvatarBuilder_AvatarProgress__get_currentStepIndex(long method)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad7b82 & 1) == 0) {
    func_0x00876ab4(0xb1e);
    bRam0000000001ad7b82 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = _STR_avatar_step;
  lVar7 = 0;
  if ((bRam0000000001ad891c & 1) == 0) {
    func_0x00876ab4(0x3eac,0,0,0);
    bRam0000000001ad891c = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar3,lVar7);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad8910 & 1) == 0) {
    func_0x00876ab4(0x3ea4);
    bRam0000000001ad8910 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar7 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_Transform__int___ContainsKey
                      (lVar7,lVar3,
                       _Method_System_Collections_Generic_Dictionary_string__int__ContainsKey__);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18)
      ;
      uVar1 = UnityEngine_PlayerPrefs__GetInt(lVar3,0,0);
      if (lVar7 == 0) goto LAB_00b2f7b8;
      System_Collections_Generic_Dictionary_Transform__int___Add
                (lVar7,lVar3,uVar1,_Method_System_Collections_Generic_Dictionary_string__int__Add__)
      ;
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__int__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
    if (lVar5 != 0) {
      if ((bRam0000000001add678 & 1) == 0) {
        func_0x00876ab4(0x196b);
        bRam0000000001add678 = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar5,lVar3);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__int__get_Item__);
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(int *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f7b8:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f22a0  Scoutible.Game.AvatarBuilder.AvatarProgress$$set_currentStepIndex
//   void Scoutible_Game_AvatarBuilder_AvatarProgress__set_currentStepIndex (int32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarProgress__set_currentStepIndex(int value,long method)

{
  int iVar1;
  long method_00;
  long lVar2;
  long extraout_x1;
  long lVar3;
  
  if ((bRam0000000001ad7b83 & 1) == 0) {
    func_0x00876ab4(0xb27);
    bRam0000000001ad7b83 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  Scoutible_Engine_Serialization_SaveCache__SetInt(_STR_avatar_step,value,false,0);
  iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex(method_00);
  if (value <= iVar1) {
    return;
  }
  if ((bRam0000000001ad7b85 & 1) == 0) {
    func_0x00876ab4(0xb28);
    bRam0000000001ad7b85 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = _STR_avatar_step_max;
  lVar3 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4,value,0,0);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar2,lVar3);
  UnityEngine_PlayerPrefs__SetInt(lVar2,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar2,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009f2338  Scoutible.Game.AvatarBuilder.AvatarProgress$$get_highestStepIndex
//   int32_t Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_AvatarBuilder_AvatarProgress__get_highestStepIndex(long method)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad7b84 & 1) == 0) {
    func_0x00876ab4(0xb1f);
    bRam0000000001ad7b84 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = _STR_avatar_step_max;
  lVar7 = 0;
  if ((bRam0000000001ad891c & 1) == 0) {
    func_0x00876ab4(0x3eac,0,0,0);
    bRam0000000001ad891c = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar3,lVar7);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad8910 & 1) == 0) {
    func_0x00876ab4(0x3ea4);
    bRam0000000001ad8910 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar7 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_Transform__int___ContainsKey
                      (lVar7,lVar3,
                       _Method_System_Collections_Generic_Dictionary_string__int__ContainsKey__);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18)
      ;
      uVar1 = UnityEngine_PlayerPrefs__GetInt(lVar3,0,0);
      if (lVar7 == 0) goto LAB_00b2f7b8;
      System_Collections_Generic_Dictionary_Transform__int___Add
                (lVar7,lVar3,uVar1,_Method_System_Collections_Generic_Dictionary_string__int__Add__)
      ;
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__int__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
    if (lVar5 != 0) {
      if ((bRam0000000001add678 & 1) == 0) {
        func_0x00876ab4(0x196b);
        bRam0000000001add678 = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar5,lVar3);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__int__get_Item__);
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(int *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f7b8:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f23ac  Scoutible.Game.AvatarBuilder.AvatarProgress$$set_highestStepIndex
//   void Scoutible_Game_AvatarBuilder_AvatarProgress__set_highestStepIndex (int32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarProgress__set_highestStepIndex(int value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad7b85 & 1) == 0) {
    func_0x00876ab4(0xb28);
    bRam0000000001ad7b85 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_avatar_step_max;
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4,value,0,0);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009f2424  Scoutible.Game.AvatarBuilder.AvatarProgress$$get_selectedGender
//   int32_t Scoutible_Game_AvatarBuilder_AvatarProgress__get_selectedGender (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_AvatarBuilder_AvatarProgress__get_selectedGender(long method)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad7b86 & 1) == 0) {
    func_0x00876ab4(0xb24);
    bRam0000000001ad7b86 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = _STR_avatar_gender;
  lVar7 = 0;
  if ((bRam0000000001ad891c & 1) == 0) {
    func_0x00876ab4(0x3eac,0,0,0);
    bRam0000000001ad891c = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar3,lVar7);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad8910 & 1) == 0) {
    func_0x00876ab4(0x3ea4);
    bRam0000000001ad8910 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar7 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_Transform__int___ContainsKey
                      (lVar7,lVar3,
                       _Method_System_Collections_Generic_Dictionary_string__int__ContainsKey__);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18)
      ;
      uVar1 = UnityEngine_PlayerPrefs__GetInt(lVar3,0,0);
      if (lVar7 == 0) goto LAB_00b2f7b8;
      System_Collections_Generic_Dictionary_Transform__int___Add
                (lVar7,lVar3,uVar1,_Method_System_Collections_Generic_Dictionary_string__int__Add__)
      ;
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__int__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
    if (lVar5 != 0) {
      if ((bRam0000000001add678 & 1) == 0) {
        func_0x00876ab4(0x196b);
        bRam0000000001add678 = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar5,lVar3);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__int__get_Item__);
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(int *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f7b8:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f2498  Scoutible.Game.AvatarBuilder.AvatarProgress$$set_selectedGender
//   void Scoutible_Game_AvatarBuilder_AvatarProgress__set_selectedGender (int32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarProgress__set_selectedGender(int value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad7b87 & 1) == 0) {
    func_0x00876ab4(0xb2d);
    bRam0000000001ad7b87 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_avatar_gender;
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4,value,0,0);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009f2510  Scoutible.Game.AvatarBuilder.AvatarProgress$$get_lastSelectedCategoryIndex
//   int32_t Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedCategoryIndex (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedCategoryIndex(long method)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad7b88 & 1) == 0) {
    func_0x00876ab4(0xb20);
    bRam0000000001ad7b88 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = _STR_avatar_category;
  lVar7 = 0;
  if ((bRam0000000001ad891c & 1) == 0) {
    func_0x00876ab4(0x3eac,0,0,0);
    bRam0000000001ad891c = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar3,lVar7);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad8910 & 1) == 0) {
    func_0x00876ab4(0x3ea4);
    bRam0000000001ad8910 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar7 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_Transform__int___ContainsKey
                      (lVar7,lVar3,
                       _Method_System_Collections_Generic_Dictionary_string__int__ContainsKey__);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18)
      ;
      uVar1 = UnityEngine_PlayerPrefs__GetInt(lVar3,0,0);
      if (lVar7 == 0) goto LAB_00b2f7b8;
      System_Collections_Generic_Dictionary_Transform__int___Add
                (lVar7,lVar3,uVar1,_Method_System_Collections_Generic_Dictionary_string__int__Add__)
      ;
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__int__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
    if (lVar5 != 0) {
      if ((bRam0000000001add678 & 1) == 0) {
        func_0x00876ab4(0x196b);
        bRam0000000001add678 = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar5,lVar3);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__int__get_Item__);
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(int *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f7b8:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f2584  Scoutible.Game.AvatarBuilder.AvatarProgress$$set_lastSelectedCategoryIndex
//   void Scoutible_Game_AvatarBuilder_AvatarProgress__set_lastSelectedCategoryIndex (int32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarProgress__set_lastSelectedCategoryIndex
               (int value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad7b89 & 1) == 0) {
    func_0x00876ab4(0xb29);
    bRam0000000001ad7b89 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_avatar_category;
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4,value,0,0);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009f25fc  Scoutible.Game.AvatarBuilder.AvatarProgress$$get_completedCategories
//   int32_t Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedCategories (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedCategories(long method)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad7b8a & 1) == 0) {
    func_0x00876ab4(0xb1c);
    bRam0000000001ad7b8a = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = _STR_avatar_category_completion;
  lVar7 = 0;
  if ((bRam0000000001ad891c & 1) == 0) {
    func_0x00876ab4(0x3eac,0,0,0);
    bRam0000000001ad891c = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar3,lVar7);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad8910 & 1) == 0) {
    func_0x00876ab4(0x3ea4);
    bRam0000000001ad8910 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar7 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_Transform__int___ContainsKey
                      (lVar7,lVar3,
                       _Method_System_Collections_Generic_Dictionary_string__int__ContainsKey__);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18)
      ;
      uVar1 = UnityEngine_PlayerPrefs__GetInt(lVar3,0,0);
      if (lVar7 == 0) goto LAB_00b2f7b8;
      System_Collections_Generic_Dictionary_Transform__int___Add
                (lVar7,lVar3,uVar1,_Method_System_Collections_Generic_Dictionary_string__int__Add__)
      ;
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__int__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
    if (lVar5 != 0) {
      if ((bRam0000000001add678 & 1) == 0) {
        func_0x00876ab4(0x196b);
        bRam0000000001add678 = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar5,lVar3);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__int__get_Item__);
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(int *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f7b8:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f2670  Scoutible.Game.AvatarBuilder.AvatarProgress$$set_completedCategories
//   void Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedCategories (int32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedCategories(int value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad7b8b & 1) == 0) {
    func_0x00876ab4(0xb25);
    bRam0000000001ad7b8b = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_avatar_category_completion;
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4,value,0,0);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009f26e8  Scoutible.Game.AvatarBuilder.AvatarProgress$$get_lastSelectedFaceCategory
//   int32_t Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedFaceCategory (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_AvatarBuilder_AvatarProgress__get_lastSelectedFaceCategory(long method)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad7b8c & 1) == 0) {
    func_0x00876ab4(0xb21);
    bRam0000000001ad7b8c = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = _STR_avatar_category_face;
  lVar7 = 0;
  if ((bRam0000000001ad891c & 1) == 0) {
    func_0x00876ab4(0x3eac,0,0,0);
    bRam0000000001ad891c = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar3,lVar7);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad8910 & 1) == 0) {
    func_0x00876ab4(0x3ea4);
    bRam0000000001ad8910 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar7 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_Transform__int___ContainsKey
                      (lVar7,lVar3,
                       _Method_System_Collections_Generic_Dictionary_string__int__ContainsKey__);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18)
      ;
      uVar1 = UnityEngine_PlayerPrefs__GetInt(lVar3,0,0);
      if (lVar7 == 0) goto LAB_00b2f7b8;
      System_Collections_Generic_Dictionary_Transform__int___Add
                (lVar7,lVar3,uVar1,_Method_System_Collections_Generic_Dictionary_string__int__Add__)
      ;
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__int__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
    if (lVar5 != 0) {
      if ((bRam0000000001add678 & 1) == 0) {
        func_0x00876ab4(0x196b);
        bRam0000000001add678 = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar5,lVar3);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__int__get_Item__);
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(int *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f7b8:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f275c  Scoutible.Game.AvatarBuilder.AvatarProgress$$set_lastSelectedFaceCategory
//   void Scoutible_Game_AvatarBuilder_AvatarProgress__set_lastSelectedFaceCategory (int32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarProgress__set_lastSelectedFaceCategory
               (int value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad7b8d & 1) == 0) {
    func_0x00876ab4(0xb2a);
    bRam0000000001ad7b8d = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_avatar_category_face;
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4,value,0,0);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009f27d4  Scoutible.Game.AvatarBuilder.AvatarProgress$$get_completedFaceCategories
//   int32_t Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedFaceCategories (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_AvatarBuilder_AvatarProgress__get_completedFaceCategories(long method)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad7b8e & 1) == 0) {
    func_0x00876ab4(0xb1d);
    bRam0000000001ad7b8e = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = _STR_avatar_category_face_completion;
  lVar7 = 0;
  if ((bRam0000000001ad891c & 1) == 0) {
    func_0x00876ab4(0x3eac,0,0,0);
    bRam0000000001ad891c = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar3,lVar7);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad8910 & 1) == 0) {
    func_0x00876ab4(0x3ea4);
    bRam0000000001ad8910 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar7 != 0) {
    uVar4 = System_Collections_Generic_Dictionary_Transform__int___ContainsKey
                      (lVar7,lVar3,
                       _Method_System_Collections_Generic_Dictionary_string__int__ContainsKey__);
    if ((uVar4 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18)
      ;
      uVar1 = UnityEngine_PlayerPrefs__GetInt(lVar3,0,0);
      if (lVar7 == 0) goto LAB_00b2f7b8;
      System_Collections_Generic_Dictionary_Transform__int___Add
                (lVar7,lVar3,uVar1,_Method_System_Collections_Generic_Dictionary_string__int__Add__)
      ;
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__int__get_Item__;
    lVar5 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
    if (lVar5 != 0) {
      if ((bRam0000000001add678 & 1) == 0) {
        func_0x00876ab4(0x196b);
        bRam0000000001add678 = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar5,lVar3);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__int__get_Item__);
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(int *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f7b8:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f2848  Scoutible.Game.AvatarBuilder.AvatarProgress$$set_completedFaceCategories
//   void Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedFaceCategories (int32_t value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarProgress__set_completedFaceCategories(int value,long method)

{
  long lVar1;
  long extraout_x1;
  long lVar2;
  
  if ((bRam0000000001ad7b8f & 1) == 0) {
    func_0x00876ab4(0xb26);
    bRam0000000001ad7b8f = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  lVar1 = _STR_avatar_category_face_completion;
  lVar2 = 0;
  if ((bRam0000000001ad891d & 1) == 0) {
    func_0x00876ab4(0x3eb4,value,0,0);
    bRam0000000001ad891d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar1 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar1,lVar2);
  UnityEngine_PlayerPrefs__SetInt(lVar1,value,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar1,value);
  }
                    /* WARNING: Could not recover jumptable at 0x0115759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__int__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009f28c0  Scoutible.Game.AvatarBuilder.AvatarProgress$$get_rotationX
//   float Scoutible_Game_AvatarBuilder_AvatarProgress__get_rotationX (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Game_AvatarBuilder_AvatarProgress__get_rotationX(long method)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad7b90 & 1) == 0) {
    func_0x00876ab4(0xb22);
    bRam0000000001ad7b90 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar5 = _STR_avatar_rotation_x;
  lVar7 = 0;
  if ((bRam0000000001ad891a & 1) == 0) {
    func_0x00876ab4(0x3eab);
    bRam0000000001ad891a = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar5 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar5,lVar7);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad890f & 1) == 0) {
    func_0x00876ab4(0x3ea3);
    bRam0000000001ad890f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10);
  if (lVar7 != 0) {
    uVar3 = System_Collections_Generic_Dictionary_string__float___ContainsKey
                      (lVar7,lVar5,
                       _Method_System_Collections_Generic_Dictionary_string__float__ContainsKey__);
    if ((uVar3 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10)
      ;
      iVar1 = Scoutible_Engine_Utilities_BitwiseUtilities__FloatToInt32(0.0,0);
      iVar1 = UnityEngine_PlayerPrefs__GetInt(lVar5,iVar1,0);
      Scoutible_Engine_Utilities_BitwiseUtilities__FloatFromInt32(iVar1,0);
      if (lVar7 == 0) goto LAB_00b2f694;
      System_Collections_Generic_Dictionary_string__float___Add
                (lVar7,lVar5,_Method_System_Collections_Generic_Dictionary_string__float__Add__);
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__float__get_Item__;
    lVar4 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10);
    if (lVar4 != 0) {
      if ((bRam0000000001add6bc & 1) == 0) {
        func_0x00876ab4(0x1963);
        bRam0000000001add6bc = 1;
      }
      if (lVar4 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar4,lVar5);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__float__get_Item__
                      );
        }
        lVar5 = *(long *)(lVar4 + 0x18);
        if (lVar5 != 0) {
          if (*(uint *)(lVar5 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(float *)(lVar5 + (long)(int)uVar2 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f694:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f2934  Scoutible.Game.AvatarBuilder.AvatarProgress$$set_rotationX
//   void Scoutible_Game_AvatarBuilder_AvatarProgress__set_rotationX (float value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarProgress__set_rotationX(float value,long method)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 in_register_00005004;
  
  if ((bRam0000000001ad7b91 & 1) == 0) {
    func_0x00876ab4(0xb2b);
    bRam0000000001ad7b91 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = _STR_avatar_rotation_x;
  lVar3 = 0;
  if ((bRam0000000001ad891b & 1) == 0) {
    func_0x00876ab4(0x3eb3);
    bRam0000000001ad891b = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar2,lVar3);
  iVar1 = Scoutible_Engine_Utilities_BitwiseUtilities__FloatToInt32(value,0);
  UnityEngine_PlayerPrefs__SetInt(lVar2,iVar1,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(CONCAT44(in_register_00005004,value),0,lVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x01165224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__float__set_Item__
                                  + 0x18) + 0xc0) + 0x90))(lVar3,lVar2,1);
  return;
}



// 009f29b4  Scoutible.Game.AvatarBuilder.AvatarProgress$$get_rotationY
//   float Scoutible_Game_AvatarBuilder_AvatarProgress__get_rotationY (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Game_AvatarBuilder_AvatarProgress__get_rotationY(long method)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad7b92 & 1) == 0) {
    func_0x00876ab4(0xb23);
    bRam0000000001ad7b92 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar5 = _STR_avatar_rotation_y;
  lVar7 = 0;
  if ((bRam0000000001ad891a & 1) == 0) {
    func_0x00876ab4(0x3eab);
    bRam0000000001ad891a = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar5 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar5,lVar7);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad890f & 1) == 0) {
    func_0x00876ab4(0x3ea3);
    bRam0000000001ad890f = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10);
  if (lVar7 != 0) {
    uVar3 = System_Collections_Generic_Dictionary_string__float___ContainsKey
                      (lVar7,lVar5,
                       _Method_System_Collections_Generic_Dictionary_string__float__ContainsKey__);
    if ((uVar3 & 1) == 0) {
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar7 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10)
      ;
      iVar1 = Scoutible_Engine_Utilities_BitwiseUtilities__FloatToInt32(0.0,0);
      iVar1 = UnityEngine_PlayerPrefs__GetInt(lVar5,iVar1,0);
      Scoutible_Engine_Utilities_BitwiseUtilities__FloatFromInt32(iVar1,0);
      if (lVar7 == 0) goto LAB_00b2f694;
      System_Collections_Generic_Dictionary_string__float___Add
                (lVar7,lVar5,_Method_System_Collections_Generic_Dictionary_string__float__Add__);
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__float__get_Item__;
    lVar4 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10);
    if (lVar4 != 0) {
      if ((bRam0000000001add6bc & 1) == 0) {
        func_0x00876ab4(0x1963);
        bRam0000000001add6bc = 1;
      }
      if (lVar4 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar4,lVar5);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,_Method_System_Collections_Generic_Dictionary_object__float__get_Item__
                      );
        }
        lVar5 = *(long *)(lVar4 + 0x18);
        if (lVar5 != 0) {
          if (*(uint *)(lVar5 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(float *)(lVar5 + (long)(int)uVar2 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f694:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f2a28  Scoutible.Game.AvatarBuilder.AvatarProgress$$set_rotationY
//   void Scoutible_Game_AvatarBuilder_AvatarProgress__set_rotationY (float value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarProgress__set_rotationY(float value,long method)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 in_register_00005004;
  
  if ((bRam0000000001ad7b93 & 1) == 0) {
    func_0x00876ab4(0xb2c);
    bRam0000000001ad7b93 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = _STR_avatar_rotation_y;
  lVar3 = 0;
  if ((bRam0000000001ad891b & 1) == 0) {
    func_0x00876ab4(0x3eb3);
    bRam0000000001ad891b = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar2 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar2,lVar3);
  iVar1 = Scoutible_Engine_Utilities_BitwiseUtilities__FloatToInt32(value,0);
  UnityEngine_PlayerPrefs__SetInt(lVar2,iVar1,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(CONCAT44(in_register_00005004,value),0,lVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x01165224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__float__set_Item__
                                  + 0x18) + 0xc0) + 0x90))(lVar3,lVar2,1);
  return;
}



// 009f2aa8  Scoutible.Game.AvatarBuilder.AvatarProgress$$LoadAvatarSelection
//   Scoutible_Game_AvatarBuilder_AvatarSelection_o* Scoutible_Game_AvatarBuilder_AvatarProgress__LoadAvatarSelection (int32_t gender, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_AvatarProgress__LoadAvatarSelection(int gender,long method)

{
  long *plVar1;
  long __this;
  long extraout_x1;
  long method_00;
  long lVar2;
  
  if ((bRam0000000001ad7b94 & 1) == 0) {
    func_0x00876ab4(0xb19);
    bRam0000000001ad7b94 = 1;
    method = extraout_x1;
  }
  plVar1 = (long *)&STR_avatar_selections_male;
  if (gender != 2) {
    plVar1 = (long *)&STR_avatar_selections_female;
  }
  lVar2 = *plVar1;
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo,method);
  }
  method_00 = 0;
  lVar2 = Scoutible_Engine_Serialization_SaveCache__GetJSON(lVar2,0,false,0);
  __this = func_0x00876b7c(_Scoutible_Game_AvatarBuilder_AvatarSelection_TypeInfo);
  Scoutible_Game_AvatarBuilder_AvatarSelection___ctor(__this,gender,lVar2,method_00);
  return __this;
}



// 009f2efc  Scoutible.Game.AvatarBuilder.AvatarProgress$$SaveAvatarSelection
//   void Scoutible_Game_AvatarBuilder_AvatarProgress__SaveAvatarSelection (int32_t gender, Scoutible_Game_AvatarBuilder_AvatarSelection_o* value, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b22c20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarProgress__SaveAvatarSelection
               (int gender,long value,long method)

{
  long *plVar1;
  undefined8 uVar2;
  long extraout_x1;
  long lVar3;
  long key;
  
  lVar3 = value;
  if ((bRam0000000001ad7b95 & 1) == 0) {
    func_0x00876ab4(0xb1a);
    bRam0000000001ad7b95 = 1;
    lVar3 = extraout_x1;
  }
  plVar1 = (long *)&STR_avatar_selections_male;
  if (gender != 2) {
    plVar1 = (long *)&STR_avatar_selections_female;
  }
  if (value == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  key = *plVar1;
  plVar1 = (long *)Scoutible_Game_AvatarBuilder_AvatarSelection__ToJSON(value,lVar3);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Engine_Serialization_SaveCache_TypeInfo);
  }
  lVar3 = 0;
  if ((bRam0000000001ad8917 & 1) == 0) {
    func_0x00876ab4(0x3eb5,plVar1,0,0);
    bRam0000000001ad8917 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),key,lVar3);
  if (plVar1 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
  }
  UnityEngine_PlayerPrefs__SetString(lVar3,uVar2,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,lVar3,plVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0115e438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)
              (*(long *)(*(long *)(
                                  _Method_System_Collections_Generic_Dictionary_string__JSONNode__set_Item__
                                  + 0x18) + 0xc0) + 0x90))();
  return;
}



// 009f32c4  Scoutible.Game.AvatarBuilder.AvatarProgress$$GetSeenTutorialIDs
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Game_AvatarBuilder_AvatarProgress__GetSeenTutorialIDs (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_AvatarProgress__GetSeenTutorialIDs(long method)

{
  bool bVar1;
  uint uVar2;
  long *__this;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000001ad7b96 & 1) == 0) {
    func_0x00876ab4(0xb17);
    bRam0000000001ad7b96 = 1;
  }
  __this = (long *)func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)__this,0);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = _STR_avatar_tutorials_seen;
  lVar7 = 0;
  if ((bRam0000000001ad8916 & 1) == 0) {
    func_0x00876ab4(0x3ead,__this,0,0);
    bRam0000000001ad8916 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar3 = Scoutible_Engine_Serialization_SaveCache__GetSaveKey
                    (*(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8)
                              + 0x20),lVar3,lVar7);
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001ad890d & 1) == 0) {
    func_0x00876ab4(0x3ea5);
    bRam0000000001ad890d = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) != 0) {
    uVar4 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),lVar3,
                       _Method_System_Collections_Generic_Dictionary_string__JSONNode__ContainsKey__
                      );
    if ((uVar4 & 1) == 0) {
      lVar7 = UnityEngine_PlayerPrefs__GetString(lVar3,_STR_,0);
      uVar4 = System_String__IsNullOrEmpty(lVar7,0);
      if ((uVar4 & 1) == 0) {
        lVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar7,0);
      }
      else {
        bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality((long)__this,0,0);
        lVar7 = 0;
        if (!bVar1) {
          if (__this == (long *)0x0) goto LAB_00b2f400;
          lVar7 = (**(code **)(*__this + 0x160))(__this,*(undefined8 *)(*__this + 0x168));
          lVar7 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__Parse(lVar7,0);
        }
      }
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) == 0)
      goto LAB_00b2f400;
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
                (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),lVar3,lVar7,
                 _Method_System_Collections_Generic_Dictionary_string__JSONNode__Add__);
    }
    if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar7 = _Method_System_Collections_Generic_Dictionary_string__JSONNode__get_Item__;
    lVar5 = **(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8);
    if (lVar5 != 0) {
      if ((bRam0000000001add69a & 1) == 0) {
        func_0x00876ab4(0x1969);
        bRam0000000001add69a = 1;
      }
      if (lVar5 != 0) {
        uVar2 = (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar7 + 0x18) + 0xc0) + 0x88))
                          (lVar5,lVar3);
        if ((int)uVar2 < 0) {
          uVar6 = func_0x00876b7c(_System_Collections_Generic_KeyNotFoundException_TypeInfo);
          System_Collections_Generic_KeyNotFoundException___ctor(uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar6,
                       _Method_System_Collections_Generic_Dictionary_object__object__get_Item__);
        }
        lVar3 = *(long *)(lVar5 + 0x18);
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar2) {
            uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar6,0);
          }
          return *(long *)(lVar3 + (long)(int)uVar2 * 0x18 + 0x30);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
LAB_00b2f400:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f3354  Scoutible.Game.AvatarBuilder.AvatarProgress$$IsTutorialSeen
//   bool Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen (System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(long id,long method)

{
  int iVar1;
  long method_00;
  long *array;
  long in_x2;
  
  method_00 = id;
  if ((bRam0000000001ad7b97 & 1) == 0) {
    method_00 = func_0x00876ab4(0xb18);
    bRam0000000001ad7b97 = 1;
  }
  array = (long *)Scoutible_Game_AvatarBuilder_AvatarProgress__GetSeenTutorialIDs(method_00);
  if (array != (long *)0x0) {
    if (*(byte *)(*array + 0x128) <
        *(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo + 0x128)) {
      array = (long *)0x0;
    }
    else if (*(long *)(*(long *)(*array + 200) +
                       (ulong)*(byte *)(
                                       _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                       + 0x128) * 8 + -8) !=
             _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo) {
      array = (long *)0x0;
    }
  }
  iVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__JSONIndexOf((long)array,id,in_x2);
  return iVar1 != -1;
}



// 009f33e8  Scoutible.Game.AvatarBuilder.AvatarProgress$$JSONIndexOf
//   int32_t Scoutible_Game_AvatarBuilder_AvatarProgress__JSONIndexOf (Scoutible_Engine_Serialization_SimpleJSON_JSONArray_o* array, System_String_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Game_AvatarBuilder_AvatarProgress__JSONIndexOf(long array,long value,long method)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  
  bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality(array,0,method);
  if (!bVar1) {
    if (array == 0) {
LAB_009f3488:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar2 = (**(code **)(*(long *)array + 0x1e0))(array,*(undefined8 *)(*(long *)array + 0x1e8));
    if (0 < iVar2) {
      iVar6 = 0;
      do {
        plVar3 = (long *)(**(code **)(*(long *)array + 0x180))
                                   (array,iVar6,*(undefined8 *)(*(long *)array + 0x188));
        if (plVar3 == (long *)0x0) goto LAB_009f3488;
        uVar4 = (**(code **)(*plVar3 + 0x1c0))(plVar3,*(undefined8 *)(*plVar3 + 0x1c8));
        uVar5 = System_String__op_Equality(uVar4,value,0);
        if ((uVar5 & 1) != 0) {
          return iVar6;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
  }
  return -1;
}



// 009f348c  Scoutible.Game.AvatarBuilder.AvatarProgress$$SetTutorialSeen
//   bool Scoutible_Game_AvatarBuilder_AvatarProgress__SetTutorialSeen (System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Game_AvatarBuilder_AvatarProgress__SetTutorialSeen(long id,long method)

{
  bool bVar1;
  long *value;
  long lVar2;
  long extraout_x1;
  long method_00;
  
  if ((bRam0000000001ad7b98 & 1) == 0) {
    func_0x00876ab4(0xb1b);
    bRam0000000001ad7b98 = 1;
    method = extraout_x1;
  }
  bVar1 = Scoutible_Game_AvatarBuilder_AvatarProgress__IsTutorialSeen(id,method);
  if (bVar1) {
    return false;
  }
  value = (long *)Scoutible_Game_AvatarBuilder_AvatarProgress__GetSeenTutorialIDs(0);
  if (value != (long *)0x0) {
    if ((*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo + 0x128) <=
         *(byte *)(*value + 0x128)) &&
       (*(long *)(*(long *)(*value + 200) +
                  (ulong)*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo +
                                  0x128) * 8 + -8) ==
        _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo)) {
      lVar2 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(id,method_00);
      (**(code **)(*value + 0x1f0))(value,lVar2,*(undefined8 *)(*value + 0x1f8));
      if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      Scoutible_Engine_Serialization_SaveCache__SetJSON
                (_STR_avatar_tutorials_seen,(long)value,false,0);
      return true;
    }
  }
  Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(id,method_00);
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f3588  Scoutible.Game.AvatarBuilder.AvatarProgress$$Clear
//   void Scoutible_Game_AvatarBuilder_AvatarProgress__Clear (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarProgress__Clear(long method)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  
  if ((bRam0000000001ad7b99 & 1) == 0) {
    func_0x00876ab4(0xb16);
    bRam0000000001ad7b99 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_avatar_step,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_avatar_gender,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_avatar_category,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_avatar_category_face,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_avatar_rotation_x,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_avatar_rotation_y,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_avatar_selections_male,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_avatar_selections_female,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_avatar_step_max,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_avatar_category_completion,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_avatar_category_face_completion,false,0);
  Scoutible_Engine_Serialization_SaveCache__DeleteKey(_STR_avatar_tutorials_seen,false,0);
  if ((bRam0000000001ad8913 & 1) == 0) {
    func_0x00876ab4(0x3ea2);
    bRam0000000001ad8913 = 1;
  }
  if (((*(byte *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) != 0) {
    System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Clear
              (**(long **)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8),
               _Method_System_Collections_Generic_Dictionary_string__JSONNode__Clear__);
    lVar1 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 8);
    if (lVar1 != 0) {
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Clear
                (lVar1,_Method_System_Collections_Generic_Dictionary_string__string__Clear__);
      lVar1 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) + 0x10)
      ;
      if (lVar1 != 0) {
        System_Collections_Generic_Dictionary_string__float___Clear
                  (lVar1,_Method_System_Collections_Generic_Dictionary_string__float__Clear__);
        uVar2 = _Method_System_Collections_Generic_Dictionary_string__int__Clear__;
        lVar1 = *(long *)(*(long *)(_Scoutible_Engine_Serialization_SaveCache_TypeInfo + 0xb8) +
                         0x18);
        if (lVar1 != 0) {
          if (*(int *)(lVar1 + 0x20) < 1) {
            return;
          }
          lVar4 = *(long *)(lVar1 + 0x10);
          if (lVar4 != 0) {
            uVar3 = 0;
            do {
              if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar3) {
                System_Array__Clear(*(undefined8 *)(lVar1 + 0x18),0,*(undefined4 *)(lVar1 + 0x20),0)
                ;
                *(undefined8 *)(lVar1 + 0x28) = 0xffffffff;
                *(undefined4 *)(lVar1 + 0x20) = 0;
                *(int *)(lVar1 + 0x24) = *(int *)(lVar1 + 0x24) + 1;
                return;
              }
              if (*(uint *)(lVar4 + 0x18) <= uVar3) {
                uVar2 = func_0x00876bac(lVar1,uVar2);
                    /* WARNING: Subroutine does not return */
                FUN_00876b50(uVar2,0);
              }
              *(undefined4 *)(lVar4 + uVar3 * 4 + 0x20) = 0xffffffff;
              lVar4 = *(long *)(lVar1 + 0x10);
              uVar3 = uVar3 + 1;
            } while (lVar4 != 0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f3708  Scoutible.Game.AvatarBuilder.AvatarProgress$$.ctor
//   void Scoutible_Game_AvatarBuilder_AvatarProgress___ctor (Scoutible_Game_AvatarBuilder_AvatarProgress_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarProgress___ctor(long this,long method)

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



