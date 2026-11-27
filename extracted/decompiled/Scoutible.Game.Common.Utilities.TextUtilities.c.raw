// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Common.Utilities.TextUtilities

// 00980de0  Scoutible.Game.Common.Utilities.TextUtilities$$ApplyPronoun
//   System_String_o* Scoutible_Game_Common_Utilities_TextUtilities__ApplyPronoun (System_String_o* text, System_String_o* pronoun, System_String_o* firstName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Utilities_TextUtilities__ApplyPronoun
               (long text,long pronoun,long firstName,long method)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam0000000001ad7744 & 1) == 0) {
    func_0x00876ab4(0x4a10);
    bRam0000000001ad7744 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_68 = 0;
  uVar3 = System_String__op_Equality(pronoun,_STR_he_him,0);
  if ((uVar3 & 1) == 0) {
    uVar2 = System_String__op_Equality(pronoun,_STR_she_her,0);
    uVar2 = ~uVar2 & 1;
  }
  else {
    uVar2 = 0;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xb8) == 0)
  goto LAB_00981074;
  puVar1 = (undefined8 *)&STR__2;
  if (uVar2 != 0) {
    puVar1 = (undefined8 *)&STR__1;
  }
  lVar4 = System_Text_RegularExpressions_Regex__Replace
                    (**(long **)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xb8),
                     text,*puVar1,0);
  uVar3 = System_String__IsNullOrEmpty(pronoun,0);
  if ((uVar3 & 1) == 0) {
    if (((*(byte *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0x12f) >> 1 & 1) != 0)
       && (*(int *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar5 = *(long *)(*(long *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xb8) + 8)
    ;
    if (lVar5 == 0) goto LAB_00981074;
    uVar3 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (lVar5,pronoun,
                       _Method_System_Collections_Generic_Dictionary_string__Dictionary_string__string___ContainsKey__
                      );
    if ((uVar3 & 1) == 0) goto LAB_00980f28;
  }
  else {
LAB_00980f28:
    pronoun = _STR_default;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar5 = *(long *)(*(long *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xb8) + 8);
  if ((lVar5 != 0) &&
     (lVar5 = System_Collections_Generic_Dictionary_string__string___get_Item
                        (lVar5,pronoun,
                         _Method_System_Collections_Generic_Dictionary_string__Dictionary_string__string___get_Item__
                        ), lVar5 != 0)) {
    System_Collections_Generic_Dictionary_string__string___GetEnumerator
              (&uStack_68,lVar5,
               _Method_System_Collections_Generic_Dictionary_string__string__GetEnumerator__);
    while (uVar3 = func_0x00d5f0a0(&uStack_68,
                                   _Method_System_Collections_Generic_Dictionary_Enumerator_string__string__MoveNext__
                                  ), (uVar3 & 1) != 0) {
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar4 = System_String__Replace(lVar4,uStack_58,uStack_50,0);
    }
    func_0x00d5f218(&uStack_68,
                    _Method_System_Collections_Generic_Dictionary_Enumerator_string__string__Dispose__
                   );
    uVar3 = System_String__IsNullOrEmpty(firstName,0);
    if (lVar4 != 0) {
      if ((uVar3 & 1) == 0) {
        lVar4 = System_String__Replace(lVar4,_STR__first_name_,firstName,0);
        if (lVar4 == 0) goto LAB_00981074;
      }
      else {
        lVar4 = System_String__Replace(lVar4,_STR__first_name_,_STR_this_person,0);
        if (lVar4 == 0) goto LAB_00981074;
        firstName = _STR_This_person;
      }
      lVar4 = System_String__Replace(lVar4,_STR__First_name_,firstName,0);
      return lVar4;
    }
  }
LAB_00981074:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009810bc  Scoutible.Game.Common.Utilities.TextUtilities$$ApplySecondPerson
//   System_String_o* Scoutible_Game_Common_Utilities_TextUtilities__ApplySecondPerson (System_String_o* text, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Common_Utilities_TextUtilities__ApplySecondPerson(long text,long method)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long extraout_x1;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam0000000001ad7745 & 1) == 0) {
    func_0x00876ab4(0x4a11);
    bRam0000000001ad7745 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo,method);
  }
  uVar7 = _STR_you;
  uVar6 = 0;
  if ((bRam0000000001ad7744 & 1) == 0) {
    func_0x00876ab4(0x4a10);
    bRam0000000001ad7744 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_68 = 0;
  uVar3 = System_String__op_Equality(uVar7,_STR_he_him,0);
  if ((uVar3 & 1) == 0) {
    uVar2 = System_String__op_Equality(uVar7,_STR_she_her,0);
    uVar2 = ~uVar2 & 1;
  }
  else {
    uVar2 = 0;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(long **)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xb8) == 0)
  goto LAB_00981074;
  puVar1 = (undefined8 *)&STR__2;
  if (uVar2 != 0) {
    puVar1 = (undefined8 *)&STR__1;
  }
  lVar4 = System_Text_RegularExpressions_Regex__Replace
                    (**(long **)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xb8),
                     text,*puVar1,0);
  uVar3 = System_String__IsNullOrEmpty(uVar7,0);
  if ((uVar3 & 1) == 0) {
    if (((*(byte *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0x12f) >> 1 & 1) != 0)
       && (*(int *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar5 = *(long *)(*(long *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xb8) + 8)
    ;
    if (lVar5 == 0) goto LAB_00981074;
    uVar3 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (lVar5,uVar7,
                       _Method_System_Collections_Generic_Dictionary_string__Dictionary_string__string___ContainsKey__
                      );
    if ((uVar3 & 1) == 0) goto LAB_00980f28;
  }
  else {
LAB_00980f28:
    uVar7 = _STR_default;
  }
  if (((*(byte *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0x12f) >> 1 & 1) != 0)
     && (*(int *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar5 = *(long *)(*(long *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xb8) + 8);
  if ((lVar5 != 0) &&
     (lVar5 = System_Collections_Generic_Dictionary_string__string___get_Item
                        (lVar5,uVar7,
                         _Method_System_Collections_Generic_Dictionary_string__Dictionary_string__string___get_Item__
                        ), lVar5 != 0)) {
    System_Collections_Generic_Dictionary_string__string___GetEnumerator
              (&uStack_68,lVar5,
               _Method_System_Collections_Generic_Dictionary_string__string__GetEnumerator__);
    while (uVar3 = func_0x00d5f0a0(&uStack_68,
                                   _Method_System_Collections_Generic_Dictionary_Enumerator_string__string__MoveNext__
                                  ), (uVar3 & 1) != 0) {
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar4 = System_String__Replace(lVar4,uStack_58,uStack_50,0);
    }
    func_0x00d5f218(&uStack_68,
                    _Method_System_Collections_Generic_Dictionary_Enumerator_string__string__Dispose__
                   );
    uVar3 = System_String__IsNullOrEmpty(0,0);
    if (lVar4 != 0) {
      if ((uVar3 & 1) == 0) {
        lVar4 = System_String__Replace(lVar4,_STR__first_name_,0,0);
        if (lVar4 != 0) goto LAB_00981050;
      }
      else {
        lVar4 = System_String__Replace(lVar4,_STR__first_name_,_STR_this_person,0);
        if (lVar4 != 0) {
          uVar6 = _STR_This_person;
LAB_00981050:
          lVar4 = System_String__Replace(lVar4,_STR__First_name_,uVar6,0);
          return lVar4;
        }
      }
    }
  }
LAB_00981074:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00981130  Scoutible.Game.Common.Utilities.TextUtilities$$.cctor
//   void Scoutible_Game_Common_Utilities_TextUtilities___cctor (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Utilities_TextUtilities___cctor(long method)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  
  if ((bRam0000000001ad7746 & 1) == 0) {
    func_0x00876ab4(0x4a12);
    bRam0000000001ad7746 = 1;
  }
  uVar1 = func_0x00876b7c(_System_Text_RegularExpressions_Regex_TypeInfo);
  System_Text_RegularExpressions_Regex___ctor(uVar1,_STR__plural____________________,9,0);
  **(undefined8 **)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xb8) = uVar1;
  lVar2 = func_0x00876b7c(
                         _System_Collections_Generic_Dictionary_string__Dictionary_string__string___TypeInfo
                         );
  System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
            (lVar2,
             _Method_System_Collections_Generic_Dictionary_string__Dictionary_string__string____ctor__
            );
  lVar3 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__string__TypeInfo);
  System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
            (lVar3,_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
  if (lVar3 != 0) {
    System_Collections_Generic_Dictionary_Material__Material___set_Item
              (lVar3,_STR__subject_,_STR_he,
               _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
    System_Collections_Generic_Dictionary_Material__Material___set_Item
              (lVar3,_STR__Subject_,_STR_He,
               _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
    System_Collections_Generic_Dictionary_Material__Material___set_Item
              (lVar3,_STR__object_,_STR_him,
               _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
    System_Collections_Generic_Dictionary_Material__Material___set_Item
              (lVar3,_STR__Object_,_STR_Him,
               _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
    System_Collections_Generic_Dictionary_Material__Material___set_Item
              (lVar3,_STR__possessive_,_STR_his,
               _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
    System_Collections_Generic_Dictionary_Material__Material___set_Item
              (lVar3,_STR__Possessive_,_STR_His,
               _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
    System_Collections_Generic_Dictionary_Material__Material___set_Item
              (lVar3,_STR__possessive_object_,_STR_his,
               _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
    System_Collections_Generic_Dictionary_Material__Material___set_Item
              (lVar3,_STR__Possessive_object_,_STR_His,
               _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
    if (lVar2 != 0) {
      System_Collections_Generic_Dictionary_Material__Material___set_Item
                (lVar2,_STR_he_him,lVar3,
                 _Method_System_Collections_Generic_Dictionary_string__Dictionary_string__string___set_Item__
                );
      lVar3 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__string__TypeInfo);
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
                (lVar3,_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
      if (lVar3 != 0) {
        System_Collections_Generic_Dictionary_Material__Material___set_Item
                  (lVar3,_STR__subject_,_STR_she,
                   _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
        System_Collections_Generic_Dictionary_Material__Material___set_Item
                  (lVar3,_STR__Subject_,_STR_She,
                   _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
        System_Collections_Generic_Dictionary_Material__Material___set_Item
                  (lVar3,_STR__object_,_STR_her,
                   _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
        System_Collections_Generic_Dictionary_Material__Material___set_Item
                  (lVar3,_STR__Object_,_STR_Her,
                   _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
        System_Collections_Generic_Dictionary_Material__Material___set_Item
                  (lVar3,_STR__possessive_,_STR_her,
                   _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
        System_Collections_Generic_Dictionary_Material__Material___set_Item
                  (lVar3,_STR__Possessive_,_STR_Her,
                   _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
        System_Collections_Generic_Dictionary_Material__Material___set_Item
                  (lVar3,_STR__possessive_object_,_STR_hers,
                   _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
        System_Collections_Generic_Dictionary_Material__Material___set_Item
                  (lVar3,_STR__Possessive_object_,_STR_Hers,
                   _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
        System_Collections_Generic_Dictionary_Material__Material___set_Item
                  (lVar2,_STR_she_her,lVar3,
                   _Method_System_Collections_Generic_Dictionary_string__Dictionary_string__string___set_Item__
                  );
        lVar3 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__string__TypeInfo);
        System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
                  (lVar3,_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
        if (lVar3 != 0) {
          System_Collections_Generic_Dictionary_Material__Material___set_Item
                    (lVar3,_STR__subject_,_STR_you,
                     _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
          System_Collections_Generic_Dictionary_Material__Material___set_Item
                    (lVar3,_STR__Subject_,_STR_You,
                     _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
          System_Collections_Generic_Dictionary_Material__Material___set_Item
                    (lVar3,_STR__object_,_STR_you,
                     _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
          System_Collections_Generic_Dictionary_Material__Material___set_Item
                    (lVar3,_STR__Object_,_STR_You,
                     _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
          System_Collections_Generic_Dictionary_Material__Material___set_Item
                    (lVar3,_STR__possessive_,_STR_your,
                     _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
          System_Collections_Generic_Dictionary_Material__Material___set_Item
                    (lVar3,_STR__Possessive_,_STR_Your,
                     _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
          System_Collections_Generic_Dictionary_Material__Material___set_Item
                    (lVar3,_STR__possessive_object_,_STR_yours,
                     _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
          System_Collections_Generic_Dictionary_Material__Material___set_Item
                    (lVar3,_STR__Possessive_object_,_STR_Yours,
                     _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
          System_Collections_Generic_Dictionary_Material__Material___set_Item
                    (lVar3,_STR__first_name_,_STR_you,
                     _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
          System_Collections_Generic_Dictionary_Material__Material___set_Item
                    (lVar3,_STR__First_name_,_STR_You,
                     _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
          System_Collections_Generic_Dictionary_Material__Material___set_Item
                    (lVar2,_STR_you,lVar3,
                     _Method_System_Collections_Generic_Dictionary_string__Dictionary_string__string___set_Item__
                    );
          lVar3 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__string__TypeInfo);
          System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
                    (lVar3,_Method_System_Collections_Generic_Dictionary_string__string___ctor__);
          if (lVar3 != 0) {
            System_Collections_Generic_Dictionary_Material__Material___set_Item
                      (lVar3,_STR__subject_,_STR_they,
                       _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
            System_Collections_Generic_Dictionary_Material__Material___set_Item
                      (lVar3,_STR__Subject_,_STR_They,
                       _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
            System_Collections_Generic_Dictionary_Material__Material___set_Item
                      (lVar3,_STR__object_,_STR_them,
                       _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
            System_Collections_Generic_Dictionary_Material__Material___set_Item
                      (lVar3,_STR__Object_,_STR_Them,
                       _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
            System_Collections_Generic_Dictionary_Material__Material___set_Item
                      (lVar3,_STR__possessive_,_STR_their,
                       _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
            System_Collections_Generic_Dictionary_Material__Material___set_Item
                      (lVar3,_STR__Possessive_,_STR_Their,
                       _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
            System_Collections_Generic_Dictionary_Material__Material___set_Item
                      (lVar3,_STR__possessive_object_,_STR_theirs,
                       _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
            System_Collections_Generic_Dictionary_Material__Material___set_Item
                      (lVar3,_STR__Possessive_object_,_STR_Theirs,
                       _Method_System_Collections_Generic_Dictionary_string__string__set_Item__);
            System_Collections_Generic_Dictionary_Material__Material___set_Item
                      (lVar2,_STR_default,lVar3,
                       _Method_System_Collections_Generic_Dictionary_string__Dictionary_string__string___set_Item__
                      );
            *(long *)(*(long *)(_Scoutible_Game_Common_Utilities_TextUtilities_TypeInfo + 0xb8) + 8)
                 = lVar2;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



