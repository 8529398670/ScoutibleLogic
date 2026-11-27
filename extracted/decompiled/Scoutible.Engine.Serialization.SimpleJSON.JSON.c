// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Serialization.SimpleJSON.JSON

// 00b3037c  Scoutible.Engine.Serialization.SimpleJSON.JSON$$Parse
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* Scoutible_Engine_Serialization_SimpleJSON_JSON__Parse (System_String_o* aJSON, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Serialization_SimpleJSON_JSON__Parse(long aJSON,long method)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long method_00;
  long in_x4;
  undefined8 *puVar8;
  long *ctx;
  int iVar9;
  bool tokenIsString;
  ushort auStack_68 [2];
  ushort auStack_64 [2];
  
  if ((bRam0000000001ad7ae6 & 1) == 0) {
    func_0x00876ab4(0x29a8,0);
    bRam0000000001ad7ae6 = 1;
  }
  auStack_64[0] = 0;
  auStack_68[0] = 0;
  lVar2 = func_0x00876b7c(_System_Collections_Generic_Stack_JSONNode__TypeInfo);
  System_Collections_Generic_Stack_IMGUIContainer____ctor
            (lVar2,_Method_System_Collections_Generic_Stack_JSONNode___ctor__);
  if (aJSON == 0) {
LAB_009e7710:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(int *)(aJSON + 0x10) < 1) {
    return 0;
  }
  tokenIsString = false;
  bVar1 = false;
  iVar9 = 0;
  ctx = (long *)0x0;
  lVar5 = _STR_;
  lVar7 = _STR_;
LAB_009e72a8:
  auStack_64[0] = System_String__get_Chars(aJSON,iVar9,0);
  if (auStack_64[0] < 0x2d) {
    if (auStack_64[0] < 0x21) {
      if (auStack_64[0] < 0xd) {
        if (auStack_64[0] == 9) goto LAB_009e7484;
        if (auStack_64[0] != 10) goto LAB_009e7514;
      }
      else if (auStack_64[0] != 0xd) {
        if (auStack_64[0] != 0x20) goto LAB_009e7514;
LAB_009e7484:
        if (bVar1 != false) goto LAB_009e755c;
        bVar1 = false;
      }
    }
    else {
      if (auStack_64[0] == 0x22) {
        bVar1 = (bool)(bVar1 ^ 1);
        tokenIsString = (bool)(tokenIsString | bVar1);
        goto LAB_009e76d8;
      }
      if (auStack_64[0] != 0x2c) goto LAB_009e7514;
      if (bVar1 != false) goto LAB_009e755c;
      uVar3 = System_String__op_Inequality(lVar7,_STR_,0);
      if ((uVar3 & 1) != 0) {
        Scoutible_Engine_Serialization_SimpleJSON_JSONNode__AddElement
                  ((long)ctx,lVar7,lVar5,tokenIsString,in_x4);
      }
      tokenIsString = false;
      lVar5 = _STR_;
LAB_009e768c:
      bVar1 = false;
      lVar7 = lVar5;
    }
LAB_009e76d8:
    iVar9 = iVar9 + 1;
    if (*(int *)(aJSON + 0x10) <= iVar9) {
      if (bVar1 == false) {
        return (long)ctx;
      }
      uVar6 = func_0x00876b7c(_System_Exception_TypeInfo);
      puVar8 = (undefined8 *)&STR_JSON_Parse__Quotation_marks_seems_to_be_messed_up_;
LAB_009e772c:
      System_Exception___ctor(uVar6,*puVar8,0);
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar6,_Method_Scoutible_Engine_Serialization_SimpleJSON_JSONNode_Parse__);
    }
    goto LAB_009e72a8;
  }
  if (auStack_64[0] < 0x5e) {
    if (0x5b < auStack_64[0]) {
      if (auStack_64[0] != 0x5c) {
        if (auStack_64[0] != 0x5d) goto LAB_009e7514;
        goto LAB_009e74a0;
      }
      if (bVar1 == false) {
        bVar1 = false;
      }
      else {
        auStack_68[0] = System_String__get_Chars(aJSON,iVar9 + 1,0);
        if (auStack_68[0] < 0x67) {
          if (auStack_68[0] == 0x62) {
            puVar8 = (undefined8 *)&STR__;
          }
          else {
            if (auStack_68[0] != 0x66) goto LAB_009e7638;
            puVar8 = (undefined8 *)&STR__;
          }
          goto LAB_009e76ac;
        }
        switch(auStack_68[0]) {
        case 0x6e:
          puVar8 = (undefined8 *)&STR__;
          break;
        default:
LAB_009e7638:
          uVar6 = func_0x00e359fc(auStack_68,0);
          goto LAB_009e76b0;
        case 0x72:
          puVar8 = (undefined8 *)&STR__;
          break;
        case 0x74:
          puVar8 = (undefined8 *)&STR__;
          break;
        case 0x75:
          uVar6 = System_String__Substring(aJSON,iVar9 + 2,4,0);
          auStack_64[0] = System_Int32__Parse(uVar6,0x200,0);
          uVar6 = func_0x00e359fc(auStack_64,0);
          lVar7 = System_String__Concat(lVar7,uVar6,0);
          iVar9 = iVar9 + 5;
          bVar1 = true;
          goto LAB_009e76d8;
        }
LAB_009e76ac:
        uVar6 = *puVar8;
LAB_009e76b0:
        lVar7 = System_String__Concat(lVar7,uVar6,0);
        bVar1 = true;
      }
      iVar9 = iVar9 + 1;
      goto LAB_009e76d8;
    }
    if (auStack_64[0] == 0x3a) {
      if (bVar1 == false) {
        tokenIsString = false;
        bVar1 = false;
        lVar5 = lVar7;
        lVar7 = _STR_;
        goto LAB_009e76d8;
      }
      goto LAB_009e755c;
    }
    if (auStack_64[0] != 0x5b) {
LAB_009e7514:
      auStack_64[0] = System_String__get_Chars(aJSON,iVar9,0);
      uVar6 = func_0x00e359fc(auStack_64,0);
      lVar7 = System_String__Concat(lVar7,uVar6,0);
      goto LAB_009e76d8;
    }
    if (!bVar1) {
      lVar7 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo);
      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor(lVar7,0);
      if (lVar2 != 0) goto LAB_009e73c0;
      goto LAB_009e7710;
    }
  }
  else {
    if (auStack_64[0] != 0x7d) {
      if (auStack_64[0] != 0x7b) goto LAB_009e7514;
      if (bVar1 != false) goto LAB_009e755c;
      lVar7 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
      Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(lVar7,0);
      if (lVar2 == 0) goto LAB_009e7710;
LAB_009e73c0:
      method_00 = _Method_System_Collections_Generic_Stack_JSONNode__Push__;
      System_Collections_Generic_Stack_IMGUIContainer___Push(lVar2,lVar7);
      bVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Equality((long)ctx,0,method_00)
      ;
      if (!bVar1) {
        if (lVar5 == 0) goto LAB_009e7710;
        uVar6 = System_String__Trim(lVar5,0);
        if (ctx != (long *)0x0) {
          if ((*(byte *)(_Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo + 0x128) <=
               *(byte *)(*ctx + 0x128)) &&
             (*(long *)(*(long *)(*ctx + 200) +
                        (ulong)*(byte *)(
                                        _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                        + 0x128) * 8 + -8) ==
              _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo)) {
            uVar6 = System_Collections_Generic_Stack_object___Peek
                              (lVar2,_Method_System_Collections_Generic_Stack_JSONNode__Peek__);
            (**(code **)(*ctx + 0x1f0))(ctx,uVar6,*(undefined8 *)(*ctx + 0x1f8));
            goto LAB_009e767c;
          }
        }
        uVar3 = System_String__op_Inequality(uVar6,_STR_,0);
        if ((uVar3 & 1) != 0) {
          uVar4 = System_Collections_Generic_Stack_object___Peek
                            (lVar2,_Method_System_Collections_Generic_Stack_JSONNode__Peek__);
          if (ctx == (long *)0x0) goto LAB_009e7710;
          (**(code **)(*ctx + 0x170))(ctx,uVar6,uVar4,*(undefined8 *)(*ctx + 0x178));
        }
      }
LAB_009e767c:
      lVar5 = _STR_;
      ctx = (long *)System_Collections_Generic_Stack_object___Peek
                              (lVar2,_Method_System_Collections_Generic_Stack_JSONNode__Peek__);
      goto LAB_009e768c;
    }
LAB_009e74a0:
    if (bVar1 == false) {
      if (lVar2 == 0) goto LAB_009e7710;
      if (*(int *)(lVar2 + 0x18) != 0) {
        System_Collections_Generic_Stack_object___Pop
                  (lVar2,_Method_System_Collections_Generic_Stack_JSONNode__Pop__);
        uVar3 = System_String__op_Inequality(lVar7,_STR_,0);
        if ((uVar3 & 1) != 0) {
          if (lVar5 == 0) goto LAB_009e7710;
          lVar5 = System_String__Trim(lVar5,0);
          Scoutible_Engine_Serialization_SimpleJSON_JSONNode__AddElement
                    ((long)ctx,lVar7,lVar5,tokenIsString,in_x4);
          tokenIsString = false;
        }
        lVar5 = _STR_;
        if (*(int *)(lVar2 + 0x18) < 1) goto LAB_009e768c;
        goto LAB_009e767c;
      }
      uVar6 = func_0x00876b7c(_System_Exception_TypeInfo);
      puVar8 = (undefined8 *)&STR_JSON_Parse__Too_many_closing_brackets;
      goto LAB_009e772c;
    }
  }
LAB_009e755c:
  auStack_64[0] = System_String__get_Chars(aJSON,iVar9,0);
  uVar6 = func_0x00e359fc(auStack_64,0);
  lVar7 = System_String__Concat(lVar7,uVar6,0);
  bVar1 = true;
  goto LAB_009e76d8;
}



