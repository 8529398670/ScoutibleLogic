// 0097c2b8  Scoutible.Game.Common.Net.EventLogger.{WebRequestRoutine}d__62$$MoveNext

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 Scoutible_Game_Common_Net_EventLogger__WebRequestRoutine_d__62__MoveNext(long param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined4 uStack_34;
  
  if ((bRam0000000001ad76d8 & 1) == 0) {
    func_0x00876ab4(0x4fd1);
    bRam0000000001ad76d8 = 1;
  }
  uStack_34 = 0;
  lVar9 = *(long *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x10) == 1) {
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    plVar3 = (long *)0x0;
    if (*(long *)(param_1 + 0x28) != 0) {
      plVar3 = (long *)UnityEngine_Networking_UnityWebRequest__get_isDone
                                 (*(long *)(param_1 + 0x28),0);
      if (((ulong)plVar3 & 1) == 0) {
        if (lVar9 != 0) {
          Scoutible_Game_Common_Net_EventLogger__DisplayMessage
                    (plVar3,_STR_Request_completed_but_is_not_done_,0);
          goto LAB_0097c4ec;
        }
      }
      else if (lVar9 != 0) {
LAB_0097c4ec:
        Scoutible_Game_Common_Net_EventLogger__HandleMessageResponse
                  (lVar9,*(undefined8 *)(param_1 + 0x28));
        return 0;
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x10) != 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    plVar3 = (long *)0x0;
    if ((lVar9 != 0) && (lVar8 = *(long *)(lVar9 + 0x58), lVar8 != 0)) {
      if (*(int *)(lVar8 + 0x18) == 0) {
        return 0;
      }
      plVar10 = *(long **)(*(long *)(lVar8 + 0x10) + 0x20);
      plVar1 = (long *)func_0x00876ac4(_string___TypeInfo,3);
      plVar3 = plVar1;
      if (*(long *)(lVar9 + 0x58) != 0) {
        uStack_34 = *(undefined4 *)(*(long *)(lVar9 + 0x58) + 0x18);
        plVar2 = (long *)func_0x00cf1bd0(&uStack_34,0);
        plVar3 = plVar2;
        if (plVar1 != (long *)0x0) {
          if ((plVar2 != (long *)0x0) &&
             (plVar3 = (long *)func_0x00876b6c(plVar2,*(undefined8 *)(*plVar1 + 0x40)),
             plVar3 == (long *)0x0)) goto LAB_0097c5ac;
          if ((int)plVar1[3] == 0) goto LAB_0097c5a0;
          plVar1[4] = (long)plVar2;
          if (plVar10 != (long *)0x0) {
            plVar2 = (long *)(**(code **)(*plVar10 + 0x1a0))
                                       (plVar10,_STR_message_id,*(undefined8 *)(*plVar10 + 0x1a8));
            plVar3 = (long *)0x0;
            if (plVar2 != (long *)0x0) {
              lVar8 = (**(code **)(*plVar2 + 0x1c0))(plVar2,*(undefined8 *)(*plVar2 + 0x1c8));
              if ((lVar8 != 0) &&
                 (lVar4 = func_0x00876b6c(lVar8,*(undefined8 *)(*plVar1 + 0x40)), lVar4 == 0)) {
LAB_0097c5ac:
                uVar5 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
                FUN_00876b50(uVar5,0);
              }
              if (1 < *(uint *)(plVar1 + 3)) {
                plVar1[5] = lVar8;
                lVar8 = Scoutible_Game_Common_Net_URLManager__get_eventsURL();
                if ((lVar8 != 0) &&
                   (lVar4 = func_0x00876b6c(lVar8,*(undefined8 *)(*plVar1 + 0x40)), lVar4 == 0))
                goto LAB_0097c5ac;
                if (2 < *(uint *)(plVar1 + 3)) {
                  plVar1[6] = lVar8;
                  Scoutible_Game_Common_Net_EventLogger__LogMessage
                            (lVar9,_STR_EventLogger_has__0__messages_to_send___Sending_message__1__t
                             ,plVar1);
                  uVar5 = Scoutible_Game_Common_Net_URLManager__get_eventsURL();
                  uVar6 = System_String__op_Equality(uVar5,_STR_localhost,0);
                  if ((uVar6 & 1) != 0) {
                    uVar5 = (**(code **)(*plVar10 + 0x240))
                                      (plVar10,_STR_,*(undefined8 *)(*plVar10 + 0x248));
                    uVar5 = System_String__Concat(_STR_Sending_event_message__,uVar5,0);
                    if (*(char *)(lVar9 + 0x48) != '\0') {
                      Scoutible_Game_Common_Net_EventLogger__DisplayMessage(uVar5,uVar5,3);
                    }
                    Scoutible_Game_Common_Net_EventLogger__DequeueMessage(lVar9);
                    return 0;
                  }
                  uVar5 = Scoutible_Game_Common_Net_URLManager__get_eventsURL();
                  uVar7 = (**(code **)(*plVar10 + 0x160))(plVar10,*(undefined8 *)(*plVar10 + 0x168))
                  ;
                  lVar9 = UnityEngine_Networking_UnityWebRequest__Put(uVar5,uVar7,0);
                  *(long *)(param_1 + 0x28) = lVar9;
                  plVar3 = (long *)0x0;
                  if (lVar9 != 0) {
                    UnityEngine_Networking_UnityWebRequest__SetRequestHeader
                              (lVar9,_STR_Content_Type,_STR_application_json,0);
                    plVar3 = (long *)0x0;
                    if (*(long *)(param_1 + 0x28) != 0) {
                      UnityEngine_Networking_UnityWebRequest__set_method
                                (*(long *)(param_1 + 0x28),_STR_POST,0);
                      plVar3 = (long *)0x0;
                      if (*(long *)(param_1 + 0x28) != 0) {
                        uVar5 = UnityEngine_Networking_UnityWebRequest__Send
                                          (*(long *)(param_1 + 0x28),0);
                        *(undefined8 *)(param_1 + 0x18) = uVar5;
                        *(undefined4 *)(param_1 + 0x10) = 1;
                        return 1;
                      }
                    }
                  }
                  goto LAB_0097c59c;
                }
              }
LAB_0097c5a0:
              uVar5 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
              FUN_00876b50(uVar5,0);
            }
          }
        }
      }
    }
  }
LAB_0097c59c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(plVar3);
}

