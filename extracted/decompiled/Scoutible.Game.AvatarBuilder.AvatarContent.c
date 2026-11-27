// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.AvatarBuilder.AvatarContent

// 009f14f4  Scoutible.Game.AvatarBuilder.AvatarContent$$.ctor
//   void Scoutible_Game_AvatarBuilder_AvatarContent___ctor (Scoutible_Game_AvatarBuilder_AvatarContent_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarContent___ctor(long this,long method)

{
  if ((bRam0000000001adc258 & 1) == 0) {
    func_0x00876ab4(0x3fe2,0);
    bRam0000000001adc258 = 1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  System_Object___ctor(this,0);
  if (pcRam0000000001adc260 == (code *)0x0) {
    pcRam0000000001adc260 = (code *)func_0x00876a68(&UNK_0146f086);
  }
                    /* WARNING: Could not recover jumptable at 0x00f4dc38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adc260)(this);
  return;
}



// 009f14fc  Scoutible.Game.AvatarBuilder.AvatarContent$$GetPose
//   Scoutible_Game_AvatarBuilder_AvatarContent_Pose_o* Scoutible_Game_AvatarBuilder_AvatarContent__GetPose (Scoutible_Game_AvatarBuilder_AvatarContent_o* this, System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_AvatarContent__GetPose(long this,long id,long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam0000000001ad7b7a & 1) == 0) {
    func_0x00876ab4(0xb15);
    bRam0000000001ad7b7a = 1;
  }
  uStack_40 = 0;
  lStack_38 = 0;
  uStack_48 = 0;
  if (*(long *)(this + 0x18) /*poses*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_48,*(long *)(this + 0x18) /*poses*/,
             _Method_System_Collections_Generic_List_AvatarContent_Pose__GetEnumerator__);
  do {
    uVar1 = func_0x00c1f8f4(&uStack_48,
                            _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Pose__MoveNext__
                           );
    lVar2 = lStack_38;
    if ((uVar1 & 1) == 0) {
      lVar2 = 0;
      break;
    }
    if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar1 = System_String__op_Equality(*(undefined8 *)(lStack_38 + 0x10),id,0);
  } while ((uVar1 & 1) == 0);
  func_0x00c1f8f0(&uStack_48,
                  _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Pose__Dispose__);
  return lVar2;
}



// 009f161c  Scoutible.Game.AvatarBuilder.AvatarContent$$GetEyes
//   Scoutible_Game_AvatarBuilder_AvatarContent_Eyes_o* Scoutible_Game_AvatarBuilder_AvatarContent__GetEyes (Scoutible_Game_AvatarBuilder_AvatarContent_o* this, System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_AvatarContent__GetEyes(long this,long id,long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam0000000001ad7b7b & 1) == 0) {
    func_0x00876ab4(0xb12);
    bRam0000000001ad7b7b = 1;
  }
  uStack_40 = 0;
  lStack_38 = 0;
  uStack_48 = 0;
  if (*(long *)(this + 0x20) /*eyes*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_48,*(long *)(this + 0x20) /*eyes*/,
             _Method_System_Collections_Generic_List_AvatarContent_Eyes__GetEnumerator__);
  do {
    uVar1 = func_0x00c1f8f4(&uStack_48,
                            _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Eyes__MoveNext__
                           );
    lVar2 = lStack_38;
    if ((uVar1 & 1) == 0) {
      lVar2 = 0;
      break;
    }
    if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar1 = System_String__op_Equality(*(undefined8 *)(lStack_38 + 0x10),id,0);
  } while ((uVar1 & 1) == 0);
  func_0x00c1f8f0(&uStack_48,
                  _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Eyes__Dispose__);
  return lVar2;
}



// 009f173c  Scoutible.Game.AvatarBuilder.AvatarContent$$GetMouth
//   Scoutible_Game_AvatarBuilder_AvatarContent_Mouth_o* Scoutible_Game_AvatarBuilder_AvatarContent__GetMouth (Scoutible_Game_AvatarBuilder_AvatarContent_o* this, System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_AvatarContent__GetMouth(long this,long id,long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam0000000001ad7b7c & 1) == 0) {
    func_0x00876ab4(0xb14);
    bRam0000000001ad7b7c = 1;
  }
  uStack_40 = 0;
  lStack_38 = 0;
  uStack_48 = 0;
  if (*(long *)(this + 0x28) /*mouths*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_48,*(long *)(this + 0x28) /*mouths*/,
             _Method_System_Collections_Generic_List_AvatarContent_Mouth__GetEnumerator__);
  do {
    uVar1 = func_0x00c1f8f4(&uStack_48,
                            _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Mouth__MoveNext__
                           );
    lVar2 = lStack_38;
    if ((uVar1 & 1) == 0) {
      lVar2 = 0;
      break;
    }
    if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar1 = System_String__op_Equality(*(undefined8 *)(lStack_38 + 0x10),id,0);
  } while ((uVar1 & 1) == 0);
  func_0x00c1f8f0(&uStack_48,
                  _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Mouth__Dispose__)
  ;
  return lVar2;
}



// 009f185c  Scoutible.Game.AvatarBuilder.AvatarContent$$GetItem
//   Scoutible_Game_AvatarBuilder_AvatarContent_Item_o* Scoutible_Game_AvatarBuilder_AvatarContent__GetItem (Scoutible_Game_AvatarBuilder_AvatarContent_o* this, System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_AvatarContent__GetItem(long this,long id,long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam0000000001ad7b7d & 1) == 0) {
    func_0x00876ab4(0xb13);
    bRam0000000001ad7b7d = 1;
  }
  uStack_40 = 0;
  lStack_38 = 0;
  uStack_48 = 0;
  if (*(long *)(this + 0x30) /*items*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_TypeIdentifier___GetEnumerator
            (&uStack_48,*(long *)(this + 0x30) /*items*/,
             _Method_System_Collections_Generic_List_AvatarContent_Item__GetEnumerator__);
  do {
    uVar1 = func_0x00c1f8f4(&uStack_48,
                            _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Item__MoveNext__
                           );
    lVar2 = lStack_38;
    if ((uVar1 & 1) == 0) {
      lVar2 = 0;
      break;
    }
    if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar1 = System_String__op_Equality(*(undefined8 *)(lStack_38 + 0x10),id,0);
  } while ((uVar1 & 1) == 0);
  func_0x00c1f8f0(&uStack_48,
                  _Method_System_Collections_Generic_List_Enumerator_AvatarContent_Item__Dispose__);
  return lVar2;
}



// 009f197c  Scoutible.Game.AvatarBuilder.AvatarContent$$CategorizePoses
//   System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Pose___o* Scoutible_Game_AvatarBuilder_AvatarContent__CategorizePoses (Scoutible_Game_AvatarBuilder_AvatarContent_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_AvatarContent__CategorizePoses(long this,long method)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_x1;
  uint uVar5;
  long lVar6;
  uint uVar7;
  
  if ((bRam0000000001ad7b7e & 1) == 0) {
    func_0x00876ab4(0xb11);
    bRam0000000001ad7b7e = 1;
    method = extraout_x1;
  }
  lVar2 = func_0x00876b7c(_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Pose___TypeInfo
                          ,method);
  System_Collections_Generic_Dictionary_Int32Enum__object____ctor
            (lVar2,2,
             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Pose____ctor__
            );
  uVar3 = func_0x00876b7c(_System_Collections_Generic_List_AvatarContent_Pose__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar3,_Method_System_Collections_Generic_List_AvatarContent_Pose___ctor__);
  if (lVar2 != 0) {
    System_Collections_Generic_Dictionary_Int32Enum__object___Add
              (lVar2,1,uVar3,
               _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Pose___Add__
              );
    uVar3 = func_0x00876b7c(_System_Collections_Generic_List_AvatarContent_Pose__TypeInfo);
    System_Collections_Generic_List_PersistentQueueOperation____ctor
              (uVar3,_Method_System_Collections_Generic_List_AvatarContent_Pose___ctor__);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add
              (lVar2,2,uVar3,
               _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Pose___Add__
              );
    lVar6 = *(long *)(this + 0x18) /*poses*/;
    if (lVar6 != 0) {
      iVar1 = *(int *)(lVar6 + 0x18);
      if (iVar1 < 1) {
        return lVar2;
      }
      uVar7 = 0;
      do {
        if (*(uint *)(lVar6 + 0x18) <= uVar7) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (long)(int)uVar7 * 8 + 0x20);
        if (lVar6 == 0) break;
        uVar5 = *(uint *)(lVar6 + 0x20);
        if ((uVar5 & 1) != 0) {
          lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (lVar2,1,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Pose___get_Item__
                            );
          if (lVar4 == 0) break;
          System_Collections_Generic_List_PersistentQueueOperation___Add
                    (lVar4,lVar6,_Method_System_Collections_Generic_List_AvatarContent_Pose__Add__);
          uVar5 = *(uint *)(lVar6 + 0x20);
        }
        if ((uVar5 >> 1 & 1) != 0) {
          lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (lVar2,2,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Pose___get_Item__
                            );
          if (lVar4 == 0) break;
          System_Collections_Generic_List_PersistentQueueOperation___Add
                    (lVar4,lVar6,_Method_System_Collections_Generic_List_AvatarContent_Pose__Add__);
        }
        uVar7 = uVar7 + 1;
        if (iVar1 <= (int)uVar7) {
          return lVar2;
        }
        lVar6 = *(long *)(this + 0x18) /*poses*/;
      } while (lVar6 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f1b20  Scoutible.Game.AvatarBuilder.AvatarContent$$CategorizeEyes
//   System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Eyes___o* Scoutible_Game_AvatarBuilder_AvatarContent__CategorizeEyes (Scoutible_Game_AvatarBuilder_AvatarContent_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_AvatarContent__CategorizeEyes(long this,long method)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_x1;
  uint uVar5;
  long lVar6;
  uint uVar7;
  
  if ((bRam0000000001ad7b7f & 1) == 0) {
    func_0x00876ab4(0xb0e);
    bRam0000000001ad7b7f = 1;
    method = extraout_x1;
  }
  lVar2 = func_0x00876b7c(_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Eyes___TypeInfo
                          ,method);
  System_Collections_Generic_Dictionary_Int32Enum__object____ctor
            (lVar2,2,
             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Eyes____ctor__
            );
  uVar3 = func_0x00876b7c(_System_Collections_Generic_List_AvatarContent_Eyes__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar3,_Method_System_Collections_Generic_List_AvatarContent_Eyes___ctor__);
  if (lVar2 != 0) {
    System_Collections_Generic_Dictionary_Int32Enum__object___Add
              (lVar2,1,uVar3,
               _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Eyes___Add__
              );
    uVar3 = func_0x00876b7c(_System_Collections_Generic_List_AvatarContent_Eyes__TypeInfo);
    System_Collections_Generic_List_PersistentQueueOperation____ctor
              (uVar3,_Method_System_Collections_Generic_List_AvatarContent_Eyes___ctor__);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add
              (lVar2,2,uVar3,
               _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Eyes___Add__
              );
    lVar6 = *(long *)(this + 0x20) /*eyes*/;
    if (lVar6 != 0) {
      iVar1 = *(int *)(lVar6 + 0x18);
      if (iVar1 < 1) {
        return lVar2;
      }
      uVar7 = 0;
      do {
        if (*(uint *)(lVar6 + 0x18) <= uVar7) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (long)(int)uVar7 * 8 + 0x20);
        if (lVar6 == 0) break;
        uVar5 = *(uint *)(lVar6 + 0x20);
        if ((uVar5 & 1) != 0) {
          lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (lVar2,1,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Eyes___get_Item__
                            );
          if (lVar4 == 0) break;
          System_Collections_Generic_List_PersistentQueueOperation___Add
                    (lVar4,lVar6,_Method_System_Collections_Generic_List_AvatarContent_Eyes__Add__);
          uVar5 = *(uint *)(lVar6 + 0x20);
        }
        if ((uVar5 >> 1 & 1) != 0) {
          lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (lVar2,2,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Eyes___get_Item__
                            );
          if (lVar4 == 0) break;
          System_Collections_Generic_List_PersistentQueueOperation___Add
                    (lVar4,lVar6,_Method_System_Collections_Generic_List_AvatarContent_Eyes__Add__);
        }
        uVar7 = uVar7 + 1;
        if (iVar1 <= (int)uVar7) {
          return lVar2;
        }
        lVar6 = *(long *)(this + 0x20) /*eyes*/;
      } while (lVar6 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f1cc4  Scoutible.Game.AvatarBuilder.AvatarContent$$CategorizeMouths
//   System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Mouth___o* Scoutible_Game_AvatarBuilder_AvatarContent__CategorizeMouths (Scoutible_Game_AvatarBuilder_AvatarContent_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_AvatarContent__CategorizeMouths(long this,long method)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_x1;
  uint uVar5;
  long lVar6;
  uint uVar7;
  
  if ((bRam0000000001ad7b80 & 1) == 0) {
    func_0x00876ab4(0xb10);
    bRam0000000001ad7b80 = 1;
    method = extraout_x1;
  }
  lVar2 = func_0x00876b7c(_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Mouth___TypeInfo
                          ,method);
  System_Collections_Generic_Dictionary_Int32Enum__object____ctor
            (lVar2,2,
             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Mouth____ctor__
            );
  uVar3 = func_0x00876b7c(_System_Collections_Generic_List_AvatarContent_Mouth__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar3,_Method_System_Collections_Generic_List_AvatarContent_Mouth___ctor__);
  if (lVar2 != 0) {
    System_Collections_Generic_Dictionary_Int32Enum__object___Add
              (lVar2,1,uVar3,
               _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Mouth___Add__
              );
    uVar3 = func_0x00876b7c(_System_Collections_Generic_List_AvatarContent_Mouth__TypeInfo);
    System_Collections_Generic_List_PersistentQueueOperation____ctor
              (uVar3,_Method_System_Collections_Generic_List_AvatarContent_Mouth___ctor__);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add
              (lVar2,2,uVar3,
               _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Mouth___Add__
              );
    lVar6 = *(long *)(this + 0x28) /*mouths*/;
    if (lVar6 != 0) {
      iVar1 = *(int *)(lVar6 + 0x18);
      if (iVar1 < 1) {
        return lVar2;
      }
      uVar7 = 0;
      do {
        if (*(uint *)(lVar6 + 0x18) <= uVar7) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (long)(int)uVar7 * 8 + 0x20);
        if (lVar6 == 0) break;
        uVar5 = *(uint *)(lVar6 + 0x20);
        if ((uVar5 & 1) != 0) {
          lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (lVar2,1,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Mouth___get_Item__
                            );
          if (lVar4 == 0) break;
          System_Collections_Generic_List_PersistentQueueOperation___Add
                    (lVar4,lVar6,_Method_System_Collections_Generic_List_AvatarContent_Mouth__Add__)
          ;
          uVar5 = *(uint *)(lVar6 + 0x20);
        }
        if ((uVar5 >> 1 & 1) != 0) {
          lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (lVar2,2,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__List_AvatarContent_Mouth___get_Item__
                            );
          if (lVar4 == 0) break;
          System_Collections_Generic_List_PersistentQueueOperation___Add
                    (lVar4,lVar6,_Method_System_Collections_Generic_List_AvatarContent_Mouth__Add__)
          ;
        }
        uVar7 = uVar7 + 1;
        if (iVar1 <= (int)uVar7) {
          return lVar2;
        }
        lVar6 = *(long *)(this + 0x28) /*mouths*/;
      } while (lVar6 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f1e68  Scoutible.Game.AvatarBuilder.AvatarContent$$CategorizeItems
//   System_Collections_Generic_Dictionary_AvatarContent_Gender__Dictionary_AvatarContent_Category__Dictionary_string__AvatarContent_Item____o* Scoutible_Game_AvatarBuilder_AvatarContent__CategorizeItems (Scoutible_Game_AvatarBuilder_AvatarContent_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_AvatarBuilder_AvatarContent__CategorizeItems(long this,long method)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long extraout_x1;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  
  if ((bRam0000000001ad7b81 & 1) == 0) {
    func_0x00876ab4(0xb0f);
    bRam0000000001ad7b81 = 1;
    method = extraout_x1;
  }
  uVar3 = _Scoutible_Game_AvatarBuilder_AvatarContent_Category_var;
  if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_System_Type_TypeInfo,method);
  }
  uVar3 = System_Type__GetTypeFromHandle(uVar3,0);
  if (((*(byte *)(_System_Enum_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_System_Enum_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_System_Enum_TypeInfo);
  }
  lVar4 = System_Enum__GetValues(uVar3,0);
  uVar3 = _Scoutible_Game_AvatarBuilder_AvatarContent_Category___TypeInfo;
  if (lVar4 != 0) {
    lVar5 = func_0x00876b6c(lVar4,_Scoutible_Game_AvatarBuilder_AvatarContent_Category___TypeInfo);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876cc0(lVar4,uVar3);
    }
    uVar1 = *(undefined4 *)(lVar5 + 0x18);
    lVar4 = func_0x00876b7c(
                           _System_Collections_Generic_Dictionary_AvatarContent_Gender__Dictionary_AvatarContent_Category__Dictionary_string__Avatar
                           );
    System_Collections_Generic_Dictionary_Int32Enum__object____ctor
              (lVar4,2,
               _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Dictionary_AvatarContent_Category__Dictionary_string_
              );
    uVar3 = func_0x00876b7c(
                           _System_Collections_Generic_Dictionary_AvatarContent_Category__Dictionary_string__AvatarContent_Item___TypeInfo
                           );
    System_Collections_Generic_Dictionary_Int32Enum__object____ctor
              (uVar3,uVar1,
               _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Dictionary_string__AvatarContent_Item____ctor__
              );
    if (lVar4 != 0) {
      System_Collections_Generic_Dictionary_Int32Enum__object___Add
                (lVar4,1,uVar3,
                 _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Dictionary_AvatarContent_Category__Dictionary_string_
                );
      uVar3 = func_0x00876b7c(
                             _System_Collections_Generic_Dictionary_AvatarContent_Category__Dictionary_string__AvatarContent_Item___TypeInfo
                             );
      System_Collections_Generic_Dictionary_Int32Enum__object____ctor
                (uVar3,uVar1,
                 _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Dictionary_string__AvatarContent_Item____ctor__
                );
      System_Collections_Generic_Dictionary_Int32Enum__object___Add
                (lVar4,2,uVar3,
                 _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Dictionary_AvatarContent_Category__Dictionary_string_
                );
      if (0 < (int)*(ulong *)(lVar5 + 0x18)) {
        uVar10 = 0;
        uVar8 = *(ulong *)(lVar5 + 0x18) & 0xffffffff;
        do {
          if (uVar8 <= uVar10) {
            uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar3,0);
          }
          uVar1 = *(undefined4 *)(lVar5 + 0x20 + uVar10 * 4);
          lVar6 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (lVar4,1,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Dictionary_AvatarContent_Category__Dictionary_string_
                            );
          uVar3 = func_0x00876b7c(
                                 _System_Collections_Generic_Dictionary_string__AvatarContent_Item__TypeInfo
                                 );
          System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
                    (uVar3,
                     _Method_System_Collections_Generic_Dictionary_string__AvatarContent_Item___ctor__
                    );
          if (lVar6 == 0) goto LAB_009f21ac;
          System_Collections_Generic_Dictionary_Int32Enum__object___set_Item
                    (lVar6,uVar1,uVar3,
                     _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Dictionary_string__AvatarContent_Item___set_Item__
                    );
          lVar6 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                            (lVar4,2,
                             _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Dictionary_AvatarContent_Category__Dictionary_string_
                            );
          uVar3 = func_0x00876b7c(
                                 _System_Collections_Generic_Dictionary_string__AvatarContent_Item__TypeInfo
                                 );
          System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
                    (uVar3,
                     _Method_System_Collections_Generic_Dictionary_string__AvatarContent_Item___ctor__
                    );
          if (lVar6 == 0) goto LAB_009f21ac;
          System_Collections_Generic_Dictionary_Int32Enum__object___set_Item
                    (lVar6,uVar1,uVar3,
                     _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Dictionary_string__AvatarContent_Item___set_Item__
                    );
          uVar8 = (ulong)*(uint *)(lVar5 + 0x18);
          uVar10 = uVar10 + 1;
        } while ((long)uVar10 < (long)(int)*(uint *)(lVar5 + 0x18));
      }
      lVar5 = *(long *)(this + 0x30) /*items*/;
      if (lVar5 != 0) {
        iVar2 = *(int *)(lVar5 + 0x18);
        if (iVar2 < 1) {
          return lVar4;
        }
        uVar9 = 0;
        do {
          if (*(uint *)(lVar5 + 0x18) <= uVar9) {
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + (long)(int)uVar9 * 8 + 0x20);
          if (lVar5 == 0) break;
          uVar7 = *(uint *)(lVar5 + 0x24);
          if ((uVar7 & 1) != 0) {
            lVar6 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                              (lVar4,1,
                               _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Dictionary_AvatarContent_Category__Dictionary_string_
                              );
            if ((lVar6 == 0) ||
               (lVar6 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                  (lVar6,*(undefined4 *)(lVar5 + 0x20),
                                   _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Dictionary_string__AvatarContent_Item___get_Item__
                                  ), lVar6 == 0)) break;
            System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
                      (lVar6,*(undefined8 *)(lVar5 + 0x10),lVar5,
                       _Method_System_Collections_Generic_Dictionary_string__AvatarContent_Item__Add__
                      );
            uVar7 = *(uint *)(lVar5 + 0x24);
          }
          if ((uVar7 >> 1 & 1) != 0) {
            lVar6 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                              (lVar4,2,
                               _Method_System_Collections_Generic_Dictionary_AvatarContent_Gender__Dictionary_AvatarContent_Category__Dictionary_string_
                              );
            if ((lVar6 == 0) ||
               (lVar6 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item
                                  (lVar6,*(undefined4 *)(lVar5 + 0x20),
                                   _Method_System_Collections_Generic_Dictionary_AvatarContent_Category__Dictionary_string__AvatarContent_Item___get_Item__
                                  ), lVar6 == 0)) break;
            System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
                      (lVar6,*(undefined8 *)(lVar5 + 0x10),lVar5,
                       _Method_System_Collections_Generic_Dictionary_string__AvatarContent_Item__Add__
                      );
          }
          uVar9 = uVar9 + 1;
          if (iVar2 <= (int)uVar9) {
            return lVar4;
          }
          lVar5 = *(long *)(this + 0x30) /*items*/;
        } while (lVar5 != 0);
      }
    }
  }
LAB_009f21ac:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



