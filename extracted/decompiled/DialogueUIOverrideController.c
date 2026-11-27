// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: DialogueUIOverrideController

// 00c73c38  DialogueUIOverrideController$$Start
//   void DialogueUIOverrideController__Start (DialogueUIOverrideController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogueUIOverrideController__Start(long this,long method)

{
  return;
}



// 00c73c3c  DialogueUIOverrideController$$Update
//   void DialogueUIOverrideController__Update (DialogueUIOverrideController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogueUIOverrideController__Update(long this,long method)

{
  return;
}



// 00c73c40  DialogueUIOverrideController$$StartFaceDebate
//   void DialogueUIOverrideController__StartFaceDebate (DialogueUIOverrideController_o* this, System_String_o* DialogueTitle, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogueUIOverrideController__StartFaceDebate(long this,long DialogueTitle,long method)

{
  undefined1 uVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if ((bRam0000000001ad9783 & 1) == 0) {
    func_0x00876ab4(0x1801);
    bRam0000000001ad9783 = 1;
  }
  if ((*(long *)(this + 0x20) /*Generic*/ == 0) ||
     (lVar9 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x20) /*Generic*/,0), lVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar9 = UnityEngine_GameObject__get_transform(lVar9,0);
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo);
  }
  lVar11 = 0;
  if ((bRam0000000001ad94bb & 1) == 0) {
    func_0x00876ab4(0x1738,0,lVar9,0);
    bRam0000000001ad94bb = 1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar7 = PixelCrushers_DialogueSystem_DialogueManager__get_hasInstance();
  if ((uVar7 & 1) == 0) {
    return;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar8 = PixelCrushers_DialogueSystem_DialogueManager__get_instance();
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad94f3 & 1) == 0) {
    func_0x00876ab4(0x17a9);
    bRam0000000001ad94f3 = 1;
  }
  if (((*(long *)(lVar8 + 0x90) == 0) || (*(char *)(*(long *)(lVar8 + 0x90) + 0x28) == '\0')) ||
     (*(char *)(lVar8 + 0x30) != '\0')) {
    PixelCrushers_DialogueSystem_DialogueSystemController__ValidateCurrentDialogueUI(lVar8);
    if (*(long *)(lVar8 + 0x70) == 0) {
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0x12f) >> 1 & 1) != 0)
         && (*(int *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar7 = PixelCrushers_DialogueSystem_DialogueDebug__get_logErrors();
      if ((uVar7 & 1) == 0) {
        return;
      }
      plVar3 = (long *)func_0x00876ac4(_object___TypeInfo,2);
      if (plVar3 != (long *)0x0) {
        if ((_STR_Dialogue_System != 0) &&
           (lVar9 = func_0x00876b6c(_STR_Dialogue_System,*(undefined8 *)(*plVar3 + 0x40)),
           lVar9 == 0)) goto LAB_00c31b10;
        uVar12 = *(uint *)(plVar3 + 3);
        if (uVar12 == 0) goto LAB_00c31b04;
        plVar3[4] = _STR_Dialogue_System;
        if (DialogueTitle != 0) {
          lVar9 = func_0x00876b6c(DialogueTitle,*(undefined8 *)(*plVar3 + 0x40));
          if (lVar9 == 0) goto LAB_00c31b10;
          uVar12 = *(uint *)(plVar3 + 3);
        }
        if (1 < uVar12) {
          plVar3[5] = DialogueTitle;
          uVar5 = System_String__Format
                            (_STR__0___No_Dialogue_UI_is_assigned__Can_t_start_conversation___,
                             plVar3,0);
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Debug_TypeInfo);
          }
          if ((bRam0000000001adb030 & 1) == 0) {
            func_0x00876ab4(0x1565,0);
            bRam0000000001adb030 = 1;
          }
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          plVar3 = (long *)UnityEngine_Debug__get_unityLogger();
          if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar9 = *plVar3;
          if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
            uVar7 = 0;
            piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == _UnityEngine_ILogger_TypeInfo) {
                puVar10 = (undefined8 *)(lVar9 + (ulong)(*piVar14 + 1) * 0x10 + 0x130);
                goto LAB_00ea44d8;
              }
              uVar7 = uVar7 + 1;
              piVar14 = piVar14 + 4;
            } while (uVar7 < *(ushort *)(lVar9 + 0x126));
          }
          puVar10 = (undefined8 *)func_0x00828490(plVar3,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea44d8:
                    /* WARNING: Could not recover jumptable at 0x00ea44f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar10)(plVar3,0,uVar5,puVar10[1]);
          return;
        }
LAB_00c31b04:
        uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar5,0);
      }
    }
    else {
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar7 = UnityEngine_Object__op_Equality(0,0,0);
      if ((uVar7 & 1) != 0) {
        lVar11 = PixelCrushers_DialogueSystem_DialogueSystemController__FindActorTransformFromConversation
                           (lVar8,DialogueTitle,_STR_Actor);
      }
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar7 = UnityEngine_Object__op_Equality(lVar9,0,0);
      if ((uVar7 & 1) != 0) {
        lVar9 = PixelCrushers_DialogueSystem_DialogueSystemController__FindActorTransformFromConversation
                          (lVar8,DialogueTitle,_STR_Conversant);
      }
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0x12f) >> 1 & 1) != 0)
         && (*(int *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar7 = PixelCrushers_DialogueSystem_DialogueDebug__get_logInfo();
      if ((uVar7 & 1) != 0) {
        plVar3 = (long *)func_0x00876ac4(_object___TypeInfo,4);
        if (plVar3 == (long *)0x0) goto LAB_00c31b00;
        if ((_STR_Dialogue_System != 0) &&
           (lVar4 = func_0x00876b6c(_STR_Dialogue_System,*(undefined8 *)(*plVar3 + 0x40)),
           lVar4 == 0)) goto LAB_00c31b10;
        uVar12 = *(uint *)(plVar3 + 3);
        if (uVar12 == 0) goto LAB_00c31b04;
        plVar3[4] = _STR_Dialogue_System;
        if (DialogueTitle != 0) {
          lVar4 = func_0x00876b6c(DialogueTitle,*(undefined8 *)(*plVar3 + 0x40));
          if (lVar4 == 0) goto LAB_00c31b10;
          uVar12 = *(uint *)(plVar3 + 3);
        }
        if (uVar12 < 2) goto LAB_00c31b04;
        plVar3[5] = DialogueTitle;
        if (lVar11 != 0) {
          lVar4 = func_0x00876b6c(lVar11,*(undefined8 *)(*plVar3 + 0x40));
          if (lVar4 == 0) goto LAB_00c31b10;
          uVar12 = *(uint *)(plVar3 + 3);
        }
        if (uVar12 < 3) goto LAB_00c31b04;
        plVar3[6] = lVar11;
        if (lVar9 != 0) {
          lVar4 = func_0x00876b6c(lVar9,*(undefined8 *)(*plVar3 + 0x40));
          if (lVar4 == 0) goto LAB_00c31b10;
          uVar12 = *(uint *)(plVar3 + 3);
        }
        if (uVar12 < 4) goto LAB_00c31b04;
        plVar3[7] = lVar9;
        uVar5 = System_String__Format
                          (_STR__0___Starting_conversation___1____actor__2___conversant__3__,plVar3,
                           0);
        if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60(_UnityEngine_Debug_TypeInfo);
        }
        UnityEngine_Debug__Log(uVar5,lVar11,0);
      }
      if (*(char *)(lVar8 + 0x105) != '\0') {
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar7 = UnityEngine_Object__op_Inequality(lVar11,0,0);
        if ((uVar7 & 1) != 0) {
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar7 = UnityEngine_Object__op_Equality(lVar11,lVar9,0);
          if ((uVar7 & 1) != 0) {
            if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0x12f) >> 1 & 1)
                 != 0) &&
               (*(int *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            uVar7 = PixelCrushers_DialogueSystem_DialogueDebug__get_logWarnings();
            if ((uVar7 & 1) != 0) {
              plVar3 = (long *)func_0x00876ac4(_object___TypeInfo,1);
              if (plVar3 == (long *)0x0) goto LAB_00c31b00;
              if ((_STR_Dialogue_System != 0) &&
                 (lVar4 = func_0x00876b6c(_STR_Dialogue_System,*(undefined8 *)(*plVar3 + 0x40)),
                 lVar4 == 0)) goto LAB_00c31b10;
              if ((int)plVar3[3] == 0) goto LAB_00c31b04;
              plVar3[4] = _STR_Dialogue_System;
              uVar5 = System_String__Format
                                (_STR__0___Actor_and_conversant_are_the_same_GameObject_,plVar3,0);
              if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                 (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60(_UnityEngine_Debug_TypeInfo);
              }
              UnityEngine_Debug__LogWarning(uVar5,0);
            }
          }
        }
      }
      PixelCrushers_DialogueSystem_DialogueSystemController__CheckDebugLevel(lVar8);
      *(long *)(lVar8 + 0xe0) = lVar11;
      *(long *)(lVar8 + 0xe8) = lVar9;
      *(long *)(lVar8 + 0xf8) = DialogueTitle;
      PixelCrushers_DialogueSystem_DialogueSystemController__SetConversationUI(lVar8,lVar11,lVar9);
      *(undefined1 *)(lVar8 + 0xd0) = 0;
      if (*(long *)(lVar8 + 0x68) != 0) {
        uVar5 = PixelCrushers_DialogueSystem_DatabaseManager__get_masterDatabase
                          (*(long *)(lVar8 + 0x68),0);
        uVar1 = *(undefined1 *)(lVar8 + 0x104);
        uVar17 = *(undefined8 *)(lVar8 + 0x98);
        lVar4 = func_0x00876b7c(_PixelCrushers_DialogueSystem_ConversationModel_TypeInfo);
        PixelCrushers_DialogueSystem_ConversationModel___ctor
                  (lVar4,uVar5,DialogueTitle,lVar11,lVar9,uVar1,uVar17,0xffffffff,0,0,0);
        cVar2 = *(char *)(lVar8 + 0xd0);
        *(undefined1 *)(lVar8 + 0xd0) = 0;
        if (lVar4 != 0) {
          uVar7 = PixelCrushers_DialogueSystem_ConversationModel__get_hasValidEntry(lVar4,0);
          if ((uVar7 & 1) == 0) {
            return;
          }
          if (((*(long *)(lVar4 + 0x10) != 0) &&
              (lVar13 = *(long *)(*(long *)(lVar4 + 0x10) + 0x10), lVar13 != 0)) &&
             (lVar13 = *(long *)(lVar13 + 0x38), lVar13 != 0)) {
            *(undefined4 *)(lVar8 + 0x100) = *(undefined4 *)(lVar13 + 0x20);
          }
          lVar13 = UnityEngine_Component__get_gameObject(lVar8,0);
          if (lVar13 != 0) {
            lVar13 = UnityEngine_GameObject__AddComponent_object_
                               (lVar13,
                                _Method_UnityEngine_GameObject_AddComponent_ConversationView___);
            PixelCrushers_DialogueSystem_DialogueSystemController__ValidateCurrentDialogueUI(lVar8);
            uVar15 = *(undefined8 *)(lVar8 + 0x70);
            uVar5 = PixelCrushers_DialogueSystem_DialogueSystemController__GetNewSequencer(lVar8);
            uVar16 = *(undefined8 *)(lVar8 + 0x20);
            lVar6 = func_0x00876b7c(
                                   _PixelCrushers_DialogueSystem_DialogueEntrySpokenDelegate_TypeInfo
                                   );
            puVar10 = 
            _Method_PixelCrushers_DialogueSystem_DialogueSystemController_OnDialogueEntrySpoken__;
            uVar17 = *
                     _Method_PixelCrushers_DialogueSystem_DialogueSystemController_OnDialogueEntrySpoken__
            ;
            *(long *)(lVar6 + 0x20) = lVar8;
            *(undefined8 **)(lVar6 + 0x28) = puVar10;
            *(undefined8 *)(lVar6 + 0x10) = uVar17;
            if (lVar13 != 0) {
              PixelCrushers_DialogueSystem_ConversationView__Initialize
                        (lVar13,uVar15,uVar5,uVar16,lVar6,0);
              uVar5 = PixelCrushers_DialogueSystem_ConversationModel__GetPCTexture(lVar4,0);
              uVar17 = PixelCrushers_DialogueSystem_ConversationModel__GetPCName(lVar4,0);
              PixelCrushers_DialogueSystem_ConversationView__SetPCPortrait(lVar13,uVar5,uVar17,0);
              if ((*(long *)(lVar8 + 0x20) != 0) &&
                 (lVar6 = *(long *)(*(long *)(lVar8 + 0x20) + 0x38), lVar6 != 0)) {
                uVar1 = *(undefined1 *)(lVar6 + 0x10);
                uVar5 = func_0x00876b7c(
                                       _PixelCrushers_DialogueSystem_ConversationController_EndConversationDelegate_TypeInfo
                                       );
                PixelCrushers_DialogueSystem_ConversationController_EndConversationDelegate___ctor
                          (uVar5,lVar8,
                           _Method_PixelCrushers_DialogueSystem_DialogueSystemController_OnEndConversation__
                           ,0);
                lVar6 = func_0x00876b7c(
                                       _PixelCrushers_DialogueSystem_ConversationController_TypeInfo
                                       );
                PixelCrushers_DialogueSystem_ConversationController___ctor
                          (lVar6,lVar4,lVar13,uVar1,uVar5,0);
                *(long *)(lVar8 + 0x90) = lVar6;
                if ((cVar2 != '\0') && (*(undefined1 *)(lVar8 + 0xd0) = 1, lVar6 != 0)) {
                  *(undefined1 *)(lVar6 + 0x29) = 1;
                }
                if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60();
                }
                uVar7 = UnityEngine_Object__op_Inequality(lVar11,0,0);
                lVar4 = lVar11;
                if ((uVar7 & 1) == 0) {
                  lVar4 = UnityEngine_Component__get_transform(lVar8,0);
                }
                uVar5 = UnityEngine_Component__get_transform(lVar8,0);
                if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60(_UnityEngine_Object_TypeInfo);
                }
                uVar7 = UnityEngine_Object__op_Inequality(lVar11,uVar5,0);
                if ((uVar7 & 1) != 0) {
                  lVar13 = UnityEngine_Component__get_gameObject(lVar8,0);
                  if (lVar13 == 0) goto LAB_00c31b00;
                  UnityEngine_GameObject__BroadcastMessage
                            (lVar13,_STR_OnConversationStart,lVar4,1,0);
                }
                lVar4 = func_0x00876b7c(
                                       _PixelCrushers_DialogueSystem_ActiveConversationRecord_TypeInfo
                                       );
                PixelCrushers_DialogueSystem_ActiveConversationRecord___ctor(lVar4,0);
                if (lVar4 != 0) {
                  *(long *)(lVar4 + 0x10) = lVar11;
                  *(long *)(lVar4 + 0x18) = lVar9;
                  *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(lVar8 + 0x90);
                  *(undefined8 *)(lVar4 + 0x28) = *(undefined8 *)(lVar8 + 0x78);
                  *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)(lVar8 + 0x80);
                  *(undefined1 *)(lVar4 + 0x38) = *(undefined1 *)(lVar8 + 0x88);
                  lVar9 = *(long *)(lVar8 + 0xc0);
                  if (lVar9 != 0) {
                    lVar11 = *(long *)(lVar9 + 0x10);
                    if (lVar11 == 0) {
LAB_0127c1d0:
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    uVar12 = *(uint *)(lVar9 + 0x18);
                    if (uVar12 == *(uint *)(lVar11 + 0x18)) {
                      (*(code *)**(undefined8 **)
                                  (*(long *)(*(long *)(
                                                  _Method_System_Collections_Generic_List_ActiveConversationRecord__Add__
                                                  + 0x18) + 0xc0) + 0x60))(lVar9,uVar12 + 1);
                      uVar12 = *(uint *)(lVar9 + 0x18);
                      lVar11 = *(long *)(lVar9 + 0x10);
                      *(uint *)(lVar9 + 0x18) = uVar12 + 1;
                      if (lVar11 == 0) goto LAB_0127c1d0;
                    }
                    else {
                      *(uint *)(lVar9 + 0x18) = uVar12 + 1;
                    }
                    if (*(uint *)(lVar11 + 0x18) <= uVar12) {
                      uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                      FUN_00876b50(uVar5,0);
                    }
                    *(long *)(lVar11 + (long)(int)uVar12 * 8 + 0x20) = lVar4;
                    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar7 = PixelCrushers_DialogueSystem_DialogueDebug__get_logWarnings();
    if ((uVar7 & 1) == 0) {
      return;
    }
    plVar3 = (long *)func_0x00876ac4(_object___TypeInfo,2);
    if (plVar3 != (long *)0x0) {
      if ((_STR_Dialogue_System == 0) ||
         (lVar9 = func_0x00876b6c(_STR_Dialogue_System,*(undefined8 *)(*plVar3 + 0x40)), lVar9 != 0)
         ) {
        uVar12 = *(uint *)(plVar3 + 3);
        if (uVar12 == 0) goto LAB_00c31b04;
        plVar3[4] = _STR_Dialogue_System;
        if (DialogueTitle != 0) {
          lVar9 = func_0x00876b6c(DialogueTitle,*(undefined8 *)(*plVar3 + 0x40));
          if (lVar9 == 0) goto LAB_00c31b10;
          uVar12 = *(uint *)(plVar3 + 3);
        }
        if (1 < uVar12) {
          plVar3[5] = DialogueTitle;
          uVar5 = System_String__Format
                            (_STR__0___Another_conversation_is_already_active__Not_starting___,
                             plVar3,0);
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Debug_TypeInfo);
          }
          if ((bRam0000000001adb036 & 1) == 0) {
            func_0x00876ab4(0x156c,0);
            bRam0000000001adb036 = 1;
          }
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          plVar3 = (long *)UnityEngine_Debug__get_unityLogger();
          if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar9 = *plVar3;
          if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
            uVar7 = 0;
            piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == _UnityEngine_ILogger_TypeInfo) {
                puVar10 = (undefined8 *)(lVar9 + (ulong)(*piVar14 + 1) * 0x10 + 0x130);
                goto LAB_00ea4978;
              }
              uVar7 = uVar7 + 1;
              piVar14 = piVar14 + 4;
            } while (uVar7 < *(ushort *)(lVar9 + 0x126));
          }
          puVar10 = (undefined8 *)func_0x00828490(plVar3,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar10)(plVar3,2,uVar5,puVar10[1]);
          return;
        }
        goto LAB_00c31b04;
      }
LAB_00c31b10:
      uVar5 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar5,0);
    }
  }
LAB_00c31b00:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00c73ce4  DialogueUIOverrideController$$StartConversationWorld
//   void DialogueUIOverrideController__StartConversationWorld (DialogueUIOverrideController_o* this, System_String_o* DialogueTitle, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogueUIOverrideController__StartConversationWorld
               (long this,long DialogueTitle,long method)

{
  undefined1 uVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if ((bRam0000000001ad9784 & 1) == 0) {
    func_0x00876ab4(0x1800);
    bRam0000000001ad9784 = 1;
  }
  if ((*(long *)(this + 0x20) /*Generic*/ == 0) ||
     (lVar9 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x20) /*Generic*/,0), lVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar9 = UnityEngine_GameObject__get_transform(lVar9,0);
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo);
  }
  lVar11 = 0;
  if ((bRam0000000001ad94bb & 1) == 0) {
    func_0x00876ab4(0x1738,0,lVar9,0);
    bRam0000000001ad94bb = 1;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar7 = PixelCrushers_DialogueSystem_DialogueManager__get_hasInstance();
  if ((uVar7 & 1) == 0) {
    return;
  }
  if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_PixelCrushers_DialogueSystem_DialogueManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  lVar8 = PixelCrushers_DialogueSystem_DialogueManager__get_instance();
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad94f3 & 1) == 0) {
    func_0x00876ab4(0x17a9);
    bRam0000000001ad94f3 = 1;
  }
  if (((*(long *)(lVar8 + 0x90) == 0) || (*(char *)(*(long *)(lVar8 + 0x90) + 0x28) == '\0')) ||
     (*(char *)(lVar8 + 0x30) != '\0')) {
    PixelCrushers_DialogueSystem_DialogueSystemController__ValidateCurrentDialogueUI(lVar8);
    if (*(long *)(lVar8 + 0x70) == 0) {
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0x12f) >> 1 & 1) != 0)
         && (*(int *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar7 = PixelCrushers_DialogueSystem_DialogueDebug__get_logErrors();
      if ((uVar7 & 1) == 0) {
        return;
      }
      plVar3 = (long *)func_0x00876ac4(_object___TypeInfo,2);
      if (plVar3 != (long *)0x0) {
        if ((_STR_Dialogue_System != 0) &&
           (lVar9 = func_0x00876b6c(_STR_Dialogue_System,*(undefined8 *)(*plVar3 + 0x40)),
           lVar9 == 0)) goto LAB_00c31b10;
        uVar12 = *(uint *)(plVar3 + 3);
        if (uVar12 == 0) goto LAB_00c31b04;
        plVar3[4] = _STR_Dialogue_System;
        if (DialogueTitle != 0) {
          lVar9 = func_0x00876b6c(DialogueTitle,*(undefined8 *)(*plVar3 + 0x40));
          if (lVar9 == 0) goto LAB_00c31b10;
          uVar12 = *(uint *)(plVar3 + 3);
        }
        if (1 < uVar12) {
          plVar3[5] = DialogueTitle;
          uVar5 = System_String__Format
                            (_STR__0___No_Dialogue_UI_is_assigned__Can_t_start_conversation___,
                             plVar3,0);
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Debug_TypeInfo);
          }
          if ((bRam0000000001adb030 & 1) == 0) {
            func_0x00876ab4(0x1565,0);
            bRam0000000001adb030 = 1;
          }
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          plVar3 = (long *)UnityEngine_Debug__get_unityLogger();
          if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar9 = *plVar3;
          if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
            uVar7 = 0;
            piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == _UnityEngine_ILogger_TypeInfo) {
                puVar10 = (undefined8 *)(lVar9 + (ulong)(*piVar14 + 1) * 0x10 + 0x130);
                goto LAB_00ea44d8;
              }
              uVar7 = uVar7 + 1;
              piVar14 = piVar14 + 4;
            } while (uVar7 < *(ushort *)(lVar9 + 0x126));
          }
          puVar10 = (undefined8 *)func_0x00828490(plVar3,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea44d8:
                    /* WARNING: Could not recover jumptable at 0x00ea44f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar10)(plVar3,0,uVar5,puVar10[1]);
          return;
        }
LAB_00c31b04:
        uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar5,0);
      }
    }
    else {
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar7 = UnityEngine_Object__op_Equality(0,0,0);
      if ((uVar7 & 1) != 0) {
        lVar11 = PixelCrushers_DialogueSystem_DialogueSystemController__FindActorTransformFromConversation
                           (lVar8,DialogueTitle,_STR_Actor);
      }
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar7 = UnityEngine_Object__op_Equality(lVar9,0,0);
      if ((uVar7 & 1) != 0) {
        lVar9 = PixelCrushers_DialogueSystem_DialogueSystemController__FindActorTransformFromConversation
                          (lVar8,DialogueTitle,_STR_Conversant);
      }
      if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0x12f) >> 1 & 1) != 0)
         && (*(int *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar7 = PixelCrushers_DialogueSystem_DialogueDebug__get_logInfo();
      if ((uVar7 & 1) != 0) {
        plVar3 = (long *)func_0x00876ac4(_object___TypeInfo,4);
        if (plVar3 == (long *)0x0) goto LAB_00c31b00;
        if ((_STR_Dialogue_System != 0) &&
           (lVar4 = func_0x00876b6c(_STR_Dialogue_System,*(undefined8 *)(*plVar3 + 0x40)),
           lVar4 == 0)) goto LAB_00c31b10;
        uVar12 = *(uint *)(plVar3 + 3);
        if (uVar12 == 0) goto LAB_00c31b04;
        plVar3[4] = _STR_Dialogue_System;
        if (DialogueTitle != 0) {
          lVar4 = func_0x00876b6c(DialogueTitle,*(undefined8 *)(*plVar3 + 0x40));
          if (lVar4 == 0) goto LAB_00c31b10;
          uVar12 = *(uint *)(plVar3 + 3);
        }
        if (uVar12 < 2) goto LAB_00c31b04;
        plVar3[5] = DialogueTitle;
        if (lVar11 != 0) {
          lVar4 = func_0x00876b6c(lVar11,*(undefined8 *)(*plVar3 + 0x40));
          if (lVar4 == 0) goto LAB_00c31b10;
          uVar12 = *(uint *)(plVar3 + 3);
        }
        if (uVar12 < 3) goto LAB_00c31b04;
        plVar3[6] = lVar11;
        if (lVar9 != 0) {
          lVar4 = func_0x00876b6c(lVar9,*(undefined8 *)(*plVar3 + 0x40));
          if (lVar4 == 0) goto LAB_00c31b10;
          uVar12 = *(uint *)(plVar3 + 3);
        }
        if (uVar12 < 4) goto LAB_00c31b04;
        plVar3[7] = lVar9;
        uVar5 = System_String__Format
                          (_STR__0___Starting_conversation___1____actor__2___conversant__3__,plVar3,
                           0);
        if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60(_UnityEngine_Debug_TypeInfo);
        }
        UnityEngine_Debug__Log(uVar5,lVar11,0);
      }
      if (*(char *)(lVar8 + 0x105) != '\0') {
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar7 = UnityEngine_Object__op_Inequality(lVar11,0,0);
        if ((uVar7 & 1) != 0) {
          if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar7 = UnityEngine_Object__op_Equality(lVar11,lVar9,0);
          if ((uVar7 & 1) != 0) {
            if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0x12f) >> 1 & 1)
                 != 0) &&
               (*(int *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            uVar7 = PixelCrushers_DialogueSystem_DialogueDebug__get_logWarnings();
            if ((uVar7 & 1) != 0) {
              plVar3 = (long *)func_0x00876ac4(_object___TypeInfo,1);
              if (plVar3 == (long *)0x0) goto LAB_00c31b00;
              if ((_STR_Dialogue_System != 0) &&
                 (lVar4 = func_0x00876b6c(_STR_Dialogue_System,*(undefined8 *)(*plVar3 + 0x40)),
                 lVar4 == 0)) goto LAB_00c31b10;
              if ((int)plVar3[3] == 0) goto LAB_00c31b04;
              plVar3[4] = _STR_Dialogue_System;
              uVar5 = System_String__Format
                                (_STR__0___Actor_and_conversant_are_the_same_GameObject_,plVar3,0);
              if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                 (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60(_UnityEngine_Debug_TypeInfo);
              }
              UnityEngine_Debug__LogWarning(uVar5,0);
            }
          }
        }
      }
      PixelCrushers_DialogueSystem_DialogueSystemController__CheckDebugLevel(lVar8);
      *(long *)(lVar8 + 0xe0) = lVar11;
      *(long *)(lVar8 + 0xe8) = lVar9;
      *(long *)(lVar8 + 0xf8) = DialogueTitle;
      PixelCrushers_DialogueSystem_DialogueSystemController__SetConversationUI(lVar8,lVar11,lVar9);
      *(undefined1 *)(lVar8 + 0xd0) = 0;
      if (*(long *)(lVar8 + 0x68) != 0) {
        uVar5 = PixelCrushers_DialogueSystem_DatabaseManager__get_masterDatabase
                          (*(long *)(lVar8 + 0x68),0);
        uVar1 = *(undefined1 *)(lVar8 + 0x104);
        uVar17 = *(undefined8 *)(lVar8 + 0x98);
        lVar4 = func_0x00876b7c(_PixelCrushers_DialogueSystem_ConversationModel_TypeInfo);
        PixelCrushers_DialogueSystem_ConversationModel___ctor
                  (lVar4,uVar5,DialogueTitle,lVar11,lVar9,uVar1,uVar17,0xffffffff,0,0,0);
        cVar2 = *(char *)(lVar8 + 0xd0);
        *(undefined1 *)(lVar8 + 0xd0) = 0;
        if (lVar4 != 0) {
          uVar7 = PixelCrushers_DialogueSystem_ConversationModel__get_hasValidEntry(lVar4,0);
          if ((uVar7 & 1) == 0) {
            return;
          }
          if (((*(long *)(lVar4 + 0x10) != 0) &&
              (lVar13 = *(long *)(*(long *)(lVar4 + 0x10) + 0x10), lVar13 != 0)) &&
             (lVar13 = *(long *)(lVar13 + 0x38), lVar13 != 0)) {
            *(undefined4 *)(lVar8 + 0x100) = *(undefined4 *)(lVar13 + 0x20);
          }
          lVar13 = UnityEngine_Component__get_gameObject(lVar8,0);
          if (lVar13 != 0) {
            lVar13 = UnityEngine_GameObject__AddComponent_object_
                               (lVar13,
                                _Method_UnityEngine_GameObject_AddComponent_ConversationView___);
            PixelCrushers_DialogueSystem_DialogueSystemController__ValidateCurrentDialogueUI(lVar8);
            uVar15 = *(undefined8 *)(lVar8 + 0x70);
            uVar5 = PixelCrushers_DialogueSystem_DialogueSystemController__GetNewSequencer(lVar8);
            uVar16 = *(undefined8 *)(lVar8 + 0x20);
            lVar6 = func_0x00876b7c(
                                   _PixelCrushers_DialogueSystem_DialogueEntrySpokenDelegate_TypeInfo
                                   );
            puVar10 = 
            _Method_PixelCrushers_DialogueSystem_DialogueSystemController_OnDialogueEntrySpoken__;
            uVar17 = *
                     _Method_PixelCrushers_DialogueSystem_DialogueSystemController_OnDialogueEntrySpoken__
            ;
            *(long *)(lVar6 + 0x20) = lVar8;
            *(undefined8 **)(lVar6 + 0x28) = puVar10;
            *(undefined8 *)(lVar6 + 0x10) = uVar17;
            if (lVar13 != 0) {
              PixelCrushers_DialogueSystem_ConversationView__Initialize
                        (lVar13,uVar15,uVar5,uVar16,lVar6,0);
              uVar5 = PixelCrushers_DialogueSystem_ConversationModel__GetPCTexture(lVar4,0);
              uVar17 = PixelCrushers_DialogueSystem_ConversationModel__GetPCName(lVar4,0);
              PixelCrushers_DialogueSystem_ConversationView__SetPCPortrait(lVar13,uVar5,uVar17,0);
              if ((*(long *)(lVar8 + 0x20) != 0) &&
                 (lVar6 = *(long *)(*(long *)(lVar8 + 0x20) + 0x38), lVar6 != 0)) {
                uVar1 = *(undefined1 *)(lVar6 + 0x10);
                uVar5 = func_0x00876b7c(
                                       _PixelCrushers_DialogueSystem_ConversationController_EndConversationDelegate_TypeInfo
                                       );
                PixelCrushers_DialogueSystem_ConversationController_EndConversationDelegate___ctor
                          (uVar5,lVar8,
                           _Method_PixelCrushers_DialogueSystem_DialogueSystemController_OnEndConversation__
                           ,0);
                lVar6 = func_0x00876b7c(
                                       _PixelCrushers_DialogueSystem_ConversationController_TypeInfo
                                       );
                PixelCrushers_DialogueSystem_ConversationController___ctor
                          (lVar6,lVar4,lVar13,uVar1,uVar5,0);
                *(long *)(lVar8 + 0x90) = lVar6;
                if ((cVar2 != '\0') && (*(undefined1 *)(lVar8 + 0xd0) = 1, lVar6 != 0)) {
                  *(undefined1 *)(lVar6 + 0x29) = 1;
                }
                if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60();
                }
                uVar7 = UnityEngine_Object__op_Inequality(lVar11,0,0);
                lVar4 = lVar11;
                if ((uVar7 & 1) == 0) {
                  lVar4 = UnityEngine_Component__get_transform(lVar8,0);
                }
                uVar5 = UnityEngine_Component__get_transform(lVar8,0);
                if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60(_UnityEngine_Object_TypeInfo);
                }
                uVar7 = UnityEngine_Object__op_Inequality(lVar11,uVar5,0);
                if ((uVar7 & 1) != 0) {
                  lVar13 = UnityEngine_Component__get_gameObject(lVar8,0);
                  if (lVar13 == 0) goto LAB_00c31b00;
                  UnityEngine_GameObject__BroadcastMessage
                            (lVar13,_STR_OnConversationStart,lVar4,1,0);
                }
                lVar4 = func_0x00876b7c(
                                       _PixelCrushers_DialogueSystem_ActiveConversationRecord_TypeInfo
                                       );
                PixelCrushers_DialogueSystem_ActiveConversationRecord___ctor(lVar4,0);
                if (lVar4 != 0) {
                  *(long *)(lVar4 + 0x10) = lVar11;
                  *(long *)(lVar4 + 0x18) = lVar9;
                  *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(lVar8 + 0x90);
                  *(undefined8 *)(lVar4 + 0x28) = *(undefined8 *)(lVar8 + 0x78);
                  *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)(lVar8 + 0x80);
                  *(undefined1 *)(lVar4 + 0x38) = *(undefined1 *)(lVar8 + 0x88);
                  lVar9 = *(long *)(lVar8 + 0xc0);
                  if (lVar9 != 0) {
                    lVar11 = *(long *)(lVar9 + 0x10);
                    if (lVar11 == 0) {
LAB_0127c1d0:
                    /* WARNING: Subroutine does not return */
                      FUN_00876b84();
                    }
                    uVar12 = *(uint *)(lVar9 + 0x18);
                    if (uVar12 == *(uint *)(lVar11 + 0x18)) {
                      (*(code *)**(undefined8 **)
                                  (*(long *)(*(long *)(
                                                  _Method_System_Collections_Generic_List_ActiveConversationRecord__Add__
                                                  + 0x18) + 0xc0) + 0x60))(lVar9,uVar12 + 1);
                      uVar12 = *(uint *)(lVar9 + 0x18);
                      lVar11 = *(long *)(lVar9 + 0x10);
                      *(uint *)(lVar9 + 0x18) = uVar12 + 1;
                      if (lVar11 == 0) goto LAB_0127c1d0;
                    }
                    else {
                      *(uint *)(lVar9 + 0x18) = uVar12 + 1;
                    }
                    if (*(uint *)(lVar11 + 0x18) <= uVar12) {
                      uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
                      FUN_00876b50(uVar5,0);
                    }
                    *(long *)(lVar11 + (long)(int)uVar12 * 8 + 0x20) = lVar4;
                    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (((*(byte *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_PixelCrushers_DialogueSystem_DialogueDebug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar7 = PixelCrushers_DialogueSystem_DialogueDebug__get_logWarnings();
    if ((uVar7 & 1) == 0) {
      return;
    }
    plVar3 = (long *)func_0x00876ac4(_object___TypeInfo,2);
    if (plVar3 != (long *)0x0) {
      if ((_STR_Dialogue_System == 0) ||
         (lVar9 = func_0x00876b6c(_STR_Dialogue_System,*(undefined8 *)(*plVar3 + 0x40)), lVar9 != 0)
         ) {
        uVar12 = *(uint *)(plVar3 + 3);
        if (uVar12 == 0) goto LAB_00c31b04;
        plVar3[4] = _STR_Dialogue_System;
        if (DialogueTitle != 0) {
          lVar9 = func_0x00876b6c(DialogueTitle,*(undefined8 *)(*plVar3 + 0x40));
          if (lVar9 == 0) goto LAB_00c31b10;
          uVar12 = *(uint *)(plVar3 + 3);
        }
        if (1 < uVar12) {
          plVar3[5] = DialogueTitle;
          uVar5 = System_String__Format
                            (_STR__0___Another_conversation_is_already_active__Not_starting___,
                             plVar3,0);
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Debug_TypeInfo);
          }
          if ((bRam0000000001adb036 & 1) == 0) {
            func_0x00876ab4(0x156c,0);
            bRam0000000001adb036 = 1;
          }
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          plVar3 = (long *)UnityEngine_Debug__get_unityLogger();
          if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar9 = *plVar3;
          if ((ulong)*(ushort *)(lVar9 + 0x126) != 0) {
            uVar7 = 0;
            piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == _UnityEngine_ILogger_TypeInfo) {
                puVar10 = (undefined8 *)(lVar9 + (ulong)(*piVar14 + 1) * 0x10 + 0x130);
                goto LAB_00ea4978;
              }
              uVar7 = uVar7 + 1;
              piVar14 = piVar14 + 4;
            } while (uVar7 < *(ushort *)(lVar9 + 0x126));
          }
          puVar10 = (undefined8 *)func_0x00828490(plVar3,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar10)(plVar3,2,uVar5,puVar10[1]);
          return;
        }
        goto LAB_00c31b04;
      }
LAB_00c31b10:
      uVar5 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar5,0);
    }
  }
LAB_00c31b00:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00c73d88  DialogueUIOverrideController$$.ctor
//   void DialogueUIOverrideController___ctor (DialogueUIOverrideController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogueUIOverrideController___ctor(long this,long method)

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



