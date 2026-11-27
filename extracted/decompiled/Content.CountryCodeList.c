// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Content.CountryCodeList

// 00c7346c  Content.CountryCodeList$$get_countries
//   System_Collections_Generic_List_CountryCodeList_CountryCodeData__o* Content_CountryCodeList__get_countries (Content_CountryCodeList_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Content_CountryCodeList__get_countries(long this,long method)

{
  return *(long *)(this + 0x18) /*_countries*/;
}



// 00c73474  Content.CountryCodeList$$GetNames
//   System_Collections_Generic_List_string__o* Content_CountryCodeList__GetNames (Content_CountryCodeList_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Content_CountryCodeList__GetNames(long this,long method)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  long extraout_x1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam0000000001ad9775 & 1) == 0) {
    func_0x00876ab4(0x12a8);
    bRam0000000001ad9775 = 1;
    method = extraout_x1;
  }
  uStack_40 = 0;
  lStack_38 = 0;
  uStack_48 = 0;
  if (*(long *)(this + 0x18) /*_countries*/ != 0) {
    uVar1 = *(undefined4 *)(*(long *)(this + 0x18) /*_countries*/ + 0x18);
    lVar2 = func_0x00876b7c(_System_Collections_Generic_List_string__TypeInfo,method);
    System_Collections_Generic_List_PersistentQueueOperation____ctor
              (lVar2,uVar1,_Method_System_Collections_Generic_List_string___ctor__);
    if (*(long *)(this + 0x18) /*_countries*/ != 0) {
      System_Collections_Generic_List_TypeIdentifier___GetEnumerator
                (&uStack_48,*(long *)(this + 0x18) /*_countries*/,
                 _Method_System_Collections_Generic_List_CountryCodeList_CountryCodeData__GetEnumerator__
                );
      while( true ) {
        uVar3 = func_0x00c1f8f4(&uStack_48,
                                _Method_System_Collections_Generic_List_Enumerator_CountryCodeList_CountryCodeData__MoveNext__
                               );
        if ((uVar3 & 1) == 0) {
          func_0x00c1f8f0(&uStack_48,
                          _Method_System_Collections_Generic_List_Enumerator_CountryCodeList_CountryCodeData__Dispose__
                         );
          return lVar2;
        }
        if (lStack_38 == 0) break;
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (lVar2,*(undefined8 *)(lStack_38 + 0x10),
                   _Method_System_Collections_Generic_List_string__Add__);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00c735c8  Content.CountryCodeList$$.ctor
//   void Content_CountryCodeList___ctor (Content_CountryCodeList_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Content_CountryCodeList___ctor(long this,long method)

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



