// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.MethodUtilities

// 009a8144  Scoutible.Engine.Utilities.MethodUtilities$$IndexCallbacks<object>
//   System_Collections_Generic_List_Func_TResult___o* Scoutible_Engine_Utilities_MethodUtilities__IndexCallbacks_object_ (System_Func_int__TResult__o* callback, int32_t count, int32_t startIndex, const MethodInfo_8A8144* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_MethodUtilities__IndexCallbacks_object_
               (long callback,int count,int startIndex,long method)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar2 = **(long **)(method + 0x30);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar2);
  }
  lVar2 = func_0x00876b7c(lVar2);
  (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))();
  if (lVar2 != 0) {
    *(long *)(lVar2 + 0x10) = callback;
    lVar3 = *(long *)(*(long *)(method + 0x30) + 0x10);
    if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar3);
    }
    lVar3 = func_0x00876b7c(lVar3);
    (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x18))(lVar3,count - startIndex);
    while( true ) {
      if (count <= startIndex) {
        return lVar3;
      }
      lVar4 = *(long *)(*(long *)(method + 0x30) + 0x20);
      if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar4);
      }
      lVar4 = func_0x00876b7c(lVar4);
      (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x28))();
      if (lVar4 == 0) break;
      *(long *)(lVar4 + 0x18) = lVar2;
      *(int *)(lVar4 + 0x10) = startIndex;
      lVar5 = *(long *)(*(long *)(method + 0x30) + 0x38);
      if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar5);
      }
      uVar1 = func_0x00876b7c(lVar5);
      (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x40))
                (uVar1,lVar4,*(undefined8 *)(*(long *)(method + 0x30) + 0x30));
      if (lVar3 == 0) break;
      (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 0x48))(lVar3,uVar1);
      startIndex = startIndex + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f08d8  Scoutible.Engine.Utilities.MethodUtilities$$IndexCallbacks
//   System_Collections_Generic_List_Action__o* Scoutible_Engine_Utilities_MethodUtilities__IndexCallbacks (System_Action_int__o* callback, int32_t count, int32_t startIndex, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_MethodUtilities__IndexCallbacks
               (long callback,int count,int startIndex,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam0000000001ad7b6d & 1) == 0) {
    func_0x00876ab4(0x312e);
    bRam0000000001ad7b6d = 1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Utilities_MethodUtilities___c__DisplayClass0_0_TypeInfo)
  ;
  System_Object___ctor(lVar1,0);
  if (lVar1 != 0) {
    *(long *)(lVar1 + 0x10) = callback;
    lVar2 = func_0x00876b7c(_System_Collections_Generic_List_Action__TypeInfo);
    System_Collections_Generic_List_PersistentQueueOperation____ctor
              (lVar2,count - startIndex,_Method_System_Collections_Generic_List_Action___ctor__);
    while( true ) {
      if (count <= startIndex) {
        return lVar2;
      }
      lVar3 = func_0x00876b7c(
                             _Scoutible_Engine_Utilities_MethodUtilities___c__DisplayClass0_1_TypeInfo
                             );
      System_Object___ctor(lVar3,0);
      if (lVar3 == 0) break;
      *(long *)(lVar3 + 0x18) = lVar1;
      *(int *)(lVar3 + 0x10) = startIndex;
      uVar4 = func_0x00876b7c(_System_Action_TypeInfo);
      System_Action___ctor
                (uVar4,lVar3,
                 _Method_Scoutible_Engine_Utilities_MethodUtilities___c__DisplayClass0_1__IndexCallbacks_b__0__
                 ,0);
      if (lVar2 == 0) break;
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (lVar2,uVar4,_Method_System_Collections_Generic_List_Action__Add__);
      startIndex = startIndex + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009f0a28  Scoutible.Engine.Utilities.MethodUtilities.<>c__DisplayClass0_1$$<IndexCallbacks>b__0
//   void Scoutible_Engine_Utilities_MethodUtilities___c__DisplayClass0_1___IndexCallbacks_b__0 (Scoutible_Engine_Utilities_MethodUtilities___c__DisplayClass0_1_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_MethodUtilities___c__DisplayClass0_1___IndexCallbacks_b__0
               (long this,long method)

{
  long *plVar1;
  undefined4 uVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  code *pcVar13;
  long lVar14;
  long *plVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_6c [16];
  undefined4 uStack_5c;
  long lStack_58;
  
  auVar16._8_8_ = method;
  auVar16._0_8_ = this;
  if ((bRam0000000001ad7b6e & 1) == 0) {
    auVar16 = func_0x00876ab4(0x4ecc);
    bRam0000000001ad7b6e = 1;
  }
  uVar6 = auVar16._0_8_;
  if (*(long *)(this + 0x18) /*CS$<>8__locals1*/ != 0) {
    lVar4 = *(long *)(*(long *)(this + 0x18) /*CS$<>8__locals1*/ + 0x10);
    uVar6 = 0;
    if (lVar4 != 0) {
      uStack_5c = *(undefined4 *)(this + 0x10) /*localI*/;
      lStack_58 = lVar4;
      lVar10 = *(long *)(lVar4 + 0x68);
      if (lVar10 == 0) {
        plVar15 = &lStack_58;
        lVar14 = 1;
      }
      else {
        lVar14 = *(long *)(lVar10 + 0x18);
        if (lVar14 == 0) {
          return;
        }
        plVar15 = (long *)(lVar10 + 0x20);
      }
      lVar10 = 0;
      do {
        lVar11 = plVar15[lVar10];
        plVar1 = *(long **)(lVar11 + 0x20);
        lVar5 = *(long *)(lVar11 + 0x28);
        pcVar13 = *(code **)(lVar11 + 0x10);
        if (*(short *)(lVar5 + 0x48) == -1) {
          func_0x00876b68(lVar5);
        }
        uVar8 = func_0x00876adc(lVar5);
        if ((uVar8 & 1) == 0) {
          if (plVar1 == (long *)0x0) {
            func_0x00876ad8(lVar5);
            uVar8 = func_0x00876d38();
            if ((uVar8 & 1) != 0) {
              (*pcVar13)(auStack_6c,lVar5);
            }
          }
          else if (((*(short *)(lVar5 + 0x48) != -1) && ((*(byte *)(*plVar1 + 0x111) & 1) == 0)) &&
                  (*(long *)(lVar4 + 0x18) != 0)) {
            uVar8 = func_0x00876ad4(lVar5);
            uVar9 = func_0x00876d20(lVar5);
            uVar2 = uStack_5c;
            if ((uVar8 & 1) == 0) {
              uVar3 = *(ushort *)(lVar5 + 0x48);
              if ((uVar9 & 1) == 0) {
                lVar5 = *plVar1 + (ulong)uVar3 * 0x10;
                (**(code **)(lVar5 + 0x130))(plVar1,uStack_5c,*(undefined8 *)(lVar5 + 0x138));
                goto LAB_00fcb094;
              }
              lVar5 = func_0x00876ad8(lVar5);
              uVar2 = uStack_5c;
              lVar11 = *plVar1;
              if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
                uVar8 = 0;
                piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == lVar5) {
                    puVar7 = (undefined8 *)(lVar11 + (ulong)(*piVar12 + (uint)uVar3) * 0x10 + 0x130)
                    ;
                    goto LAB_00fcaf80;
                  }
                  uVar8 = uVar8 + 1;
                  piVar12 = piVar12 + 4;
                } while (uVar8 < *(ushort *)(lVar11 + 0x126));
              }
              puVar7 = (undefined8 *)func_0x00828490(plVar1,lVar5,(ulong)uVar3);
LAB_00fcaf80:
              pcVar13 = (code *)*puVar7;
              puVar7 = (undefined8 *)puVar7[1];
            }
            else {
              if ((uVar9 & 1) == 0) {
                uVar6 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar5 + 0x48) * 0x10 + 0x138);
              }
              else {
                lVar11 = *plVar1;
                if ((ulong)*(ushort *)(lVar11 + 0x126) != 0) {
                  uVar8 = 0;
                  piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar12 + -2) == *(long *)(lVar5 + 0x18)) {
                      lVar11 = lVar11 + (ulong)(*piVar12 + (uint)*(ushort *)(lVar5 + 0x48)) * 0x10 +
                               0x130;
                      goto LAB_00fcaf50;
                    }
                    uVar8 = uVar8 + 1;
                    piVar12 = piVar12 + 4;
                  } while (uVar8 < *(ushort *)(lVar11 + 0x126));
                }
                lVar11 = func_0x00828490(plVar1);
LAB_00fcaf50:
                uVar6 = *(undefined8 *)(lVar11 + 8);
              }
              puVar7 = (undefined8 *)func_0x00876b5c(uVar6,lVar5);
              pcVar13 = (code *)*puVar7;
            }
            (*pcVar13)(plVar1,uVar2,puVar7);
            goto LAB_00fcb094;
          }
LAB_00fcb084:
          (*pcVar13)(plVar1,uStack_5c,lVar5);
        }
        else {
          if (*(char *)(lVar5 + 0x4a) != '\x01') goto LAB_00fcb084;
          (*pcVar13)(uStack_5c,lVar5);
        }
LAB_00fcb094:
        lVar10 = lVar10 + 1;
        if (lVar10 == lVar14) {
          return;
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(uVar6,auVar16._8_8_);
}



// 00fc6f70  Scoutible.Engine.Utilities.MethodUtilities.<>c__DisplayClass1_1<object>$$<IndexCallbacks>b__0
//   Il2CppObject* Scoutible_Engine_Utilities_MethodUtilities___c__DisplayClass1_1_object____IndexCallbacks_b__0 (Scoutible_Engine_Utilities_MethodUtilities___c__DisplayClass1_1_object__o* this, const MethodInfo_EC6F70* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_MethodUtilities___c__DisplayClass1_1_object____IndexCallbacks_b__0
               (long this,long method)

{
  long lVar1;
  
  if ((*(long *)(this + 0x18) == 0) ||
     (lVar1 = *(long *)(*(long *)(this + 0x18) + 0x10), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00fc6fa4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)**(undefined8 **)(*(long *)(method + 0x18) + 0xc0))
                    (lVar1,*(undefined4 *)(this + 0x10));
  return lVar1;
}



