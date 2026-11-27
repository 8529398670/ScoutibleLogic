// 0097c104  Scoutible.Game.Common.Net.EventLogger.{ProcessQueueRoutine}d__61$$MoveNext

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 Scoutible_Game_Common_Net_EventLogger__ProcessQueueRoutine_d__61__MoveNext(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  if ((bRam0000000001ad76d6 & 1) == 0) {
    func_0x00876ab4(0x4df0);
    bRam0000000001ad76d6 = 1;
  }
  if (3 < *(uint *)(param_1 + 0x10)) {
    return 0;
  }
  lVar2 = *(long *)(param_1 + 0x20);
  switch(*(uint *)(param_1 + 0x10)) {
  default:
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    if (lVar2 == 0) goto code_r0x0097c240;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    if (lVar2 == 0) goto code_r0x0097c240;
    uVar3 = *(undefined4 *)(lVar2 + 0x28);
    uVar1 = func_0x00876b7c(_UnityEngine_WaitForSeconds_TypeInfo);
    UnityEngine_WaitForSeconds___ctor(uVar3,uVar1,0);
    uVar3 = 2;
    goto code_r0x0097c21c;
  case 3:
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    if (lVar2 == 0) goto code_r0x0097c240;
    Scoutible_Game_Common_Net_EventLogger__Send(lVar2);
  }
  if (*(long *)(lVar2 + 0x58) == 0) {
code_r0x0097c240:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(int *)(*(long *)(lVar2 + 0x58) + 0x18) < 1) {
    uVar3 = *(undefined4 *)(lVar2 + 0x2c);
    uVar1 = func_0x00876b7c(_UnityEngine_WaitForSeconds_TypeInfo);
    UnityEngine_WaitForSeconds___ctor(uVar3,uVar1,0);
    uVar3 = 3;
  }
  else {
    uVar1 = UnityEngine_MonoBehaviour__StartCoroutine(lVar2,_STR_WebRequestRoutine,0);
    uVar3 = 1;
  }
code_r0x0097c21c:
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  return 1;
}

