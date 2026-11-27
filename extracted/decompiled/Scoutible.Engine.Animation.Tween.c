// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Animation.Tween

// 00b26fb4  Scoutible.Engine.Animation.Tween$$get_isRunning
//   bool Scoutible_Engine_Animation_Tween__get_isRunning (Scoutible_Engine_Animation_Tween_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Animation_Tween__get_isRunning(long this,long method)

{
  return *(long *)(this + 0x10) /*_activeRoutine*/ != 0;
}



// 00b26fc4  Scoutible.Engine.Animation.Tween$$get_reversed
//   bool Scoutible_Engine_Animation_Tween__get_reversed (Scoutible_Engine_Animation_Tween_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Animation_Tween__get_reversed(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x28) /*<reversed>k__BackingField*/;
}



// 00b26fcc  Scoutible.Engine.Animation.Tween$$set_reversed
//   void Scoutible_Engine_Animation_Tween__set_reversed (Scoutible_Engine_Animation_Tween_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_Tween__set_reversed(long this,bool value,long method)

{
  *(bool *)(this + 0x28) /*<reversed>k__BackingField*/ = value;
  return;
}



// 00b26fd8  Scoutible.Engine.Animation.Tween$$get_onComplete
//   Scoutible_Engine_Events_SimpleEvent_o* Scoutible_Engine_Animation_Tween__get_onComplete (Scoutible_Engine_Animation_Tween_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Animation_Tween__get_onComplete(long this,long method)

{
  return *(long *)(this + 0x30) /*<onComplete>k__BackingField*/;
}



// 00b26fe0  Scoutible.Engine.Animation.Tween$$.ctor
//   void Scoutible_Engine_Animation_Tween___ctor (Scoutible_Engine_Animation_Tween_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_Tween___ctor(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad8892 & 1) == 0) {
    func_0x00876ab4(0x4c72);
    bRam0000000001ad8892 = 1;
    method = extraout_x1;
  }
  uVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo,method);
  UnityEngine_Events_UnityEvent___ctor(uVar1,0);
  *(undefined8 *)(this + 0x30) /*<onComplete>k__BackingField*/ = uVar1;
  return;
}



// 00b27048  Scoutible.Engine.Animation.Tween$$.ctor
//   void Scoutible_Engine_Animation_Tween___ctor (Scoutible_Engine_Animation_Tween_o* this, System_Action_float__o* actions, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_Tween___ctor(long this,long actions,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad8893 & 1) == 0) {
    func_0x00876ab4(0x4c71);
    bRam0000000001ad8893 = 1;
  }
  uVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(uVar1,0);
  *(undefined8 *)(this + 0x30) /*<onComplete>k__BackingField*/ = uVar1;
  System_Object___ctor(this,0);
  *(long *)(this + 0x20) /*actions*/ = actions;
  return;
}



// 00b270c4  Scoutible.Engine.Animation.Tween$$StartCoroutine
//   void Scoutible_Engine_Animation_Tween__StartCoroutine (Scoutible_Engine_Animation_Tween_o* this, UnityEngine_MonoBehaviour_o* host, float duration, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_Tween__StartCoroutine
               (long this,long host,float duration,long method)

{
  undefined8 uVar1;
  undefined4 in_register_00005004;
  
  (**(code **)(*(long *)this + 0x1b0))(this,*(undefined8 *)(*(long *)this + 0x1b8));
  *(long *)(this + 0x18) /*_coroutineHost*/ = host;
  uVar1 = (**(code **)(*(long *)this + 0x1c0))
                    (CONCAT44(in_register_00005004,duration),this,
                     *(undefined8 *)(*(long *)this + 0x1c8));
  if (host == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = UnityEngine_MonoBehaviour__StartCoroutine(host,uVar1,0);
  *(undefined8 *)(this + 0x10) /*_activeRoutine*/ = uVar1;
  return;
}



// 00b27134  Scoutible.Engine.Animation.Tween$$StopCoroutine
//   void Scoutible_Engine_Animation_Tween__StopCoroutine (Scoutible_Engine_Animation_Tween_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_Tween__StopCoroutine(long this,long method)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x10) /*_activeRoutine*/;
  if (lVar1 != 0) {
    if (*(long *)(this + 0x18) /*_coroutineHost*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_MonoBehaviour__StopCoroutine(*(long *)(this + 0x18) /*_coroutineHost*/,lVar1,0);
    *(long *)(this + 0x10) /*_activeRoutine*/ = 0;
    *(undefined8 *)(this + 0x18) /*_coroutineHost*/ = 0;
  }
  return;
}



// 00b27170  Scoutible.Engine.Animation.Tween$$TimedRoutine
//   System_Collections_IEnumerator_o* Scoutible_Engine_Animation_Tween__TimedRoutine (Scoutible_Engine_Animation_Tween_o* this, float duration, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Animation_Tween__TimedRoutine(long this,float duration,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad8894 & 1) == 0) {
    func_0x00876ab4(0x4c70);
    bRam0000000001ad8894 = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Animation_Tween__TimedRoutine_d__16_TypeInfo,method);
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x28) = this;
  *(float *)(lVar1 + 0x20) = duration;
  return lVar1;
}



// 00b2721c  Scoutible.Engine.Animation.Tween$$Lerp
//   void Scoutible_Engine_Animation_Tween__Lerp (Scoutible_Engine_Animation_Tween_o* this, float interpolant, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_Tween__Lerp(long this,float interpolant,long method)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long lVar9;
  long lVar10;
  int *piVar11;
  code *pcVar12;
  long lVar13;
  long *plVar14;
  float fVar15;
  undefined1 auStack_74 [16];
  float fStack_64;
  long lStack_58;
  
  if ((bRam0000000001ad8895 & 1) == 0) {
    func_0x00876ab4(0x4c6f);
    bRam0000000001ad8895 = 1;
  }
  lVar3 = *(long *)(this + 0x20) /*actions*/;
  if (lVar3 == 0) {
    return;
  }
  lStack_58 = lVar3;
  lVar9 = *(long *)(lVar3 + 0x68);
  if (lVar9 == 0) {
    plVar14 = &lStack_58;
    lVar13 = 1;
  }
  else {
    lVar13 = *(long *)(lVar9 + 0x18);
    if (lVar13 == 0) {
      return;
    }
    plVar14 = (long *)(lVar9 + 0x20);
  }
  lVar9 = 0;
  uVar5 = _Method_System_Action_float__Invoke__;
  fStack_64 = interpolant;
  do {
    lVar10 = plVar14[lVar9];
    plVar1 = *(long **)(lVar10 + 0x20);
    lVar4 = *(long *)(lVar10 + 0x28);
    pcVar12 = *(code **)(lVar10 + 0x10);
    if (*(short *)(lVar4 + 0x48) == -1) {
      func_0x00876b68(lVar4,uVar5);
    }
    uVar7 = func_0x00876adc(lVar4);
    if ((uVar7 & 1) == 0) {
      if (plVar1 == (long *)0x0) {
        func_0x00876ad8(lVar4);
        uVar7 = func_0x00876d38();
        if ((uVar7 & 1) != 0) {
          (*pcVar12)(auStack_74,lVar4);
        }
      }
      else if (((*(short *)(lVar4 + 0x48) != -1) && ((*(byte *)(*plVar1 + 0x111) & 1) == 0)) &&
              (*(long *)(lVar3 + 0x18) != 0)) {
        uVar7 = func_0x00876ad4(lVar4);
        uVar8 = func_0x00876d20(lVar4);
        fVar15 = fStack_64;
        if ((uVar7 & 1) == 0) {
          uVar2 = *(ushort *)(lVar4 + 0x48);
          if ((uVar8 & 1) == 0) {
            lVar4 = *plVar1 + (ulong)uVar2 * 0x10;
            (**(code **)(lVar4 + 0x130))(fStack_64,plVar1,*(undefined8 *)(lVar4 + 0x138));
            uVar5 = extraout_x1;
            goto LAB_00fcc090;
          }
          lVar4 = func_0x00876ad8(lVar4);
          fVar15 = fStack_64;
          lVar10 = *plVar1;
          if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
            uVar7 = 0;
            piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == lVar4) {
                puVar6 = (undefined8 *)(lVar10 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130);
                goto LAB_00fcbf7c;
              }
              uVar7 = uVar7 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar7 < *(ushort *)(lVar10 + 0x126));
          }
          puVar6 = (undefined8 *)func_0x00828490(plVar1,lVar4,(ulong)uVar2);
LAB_00fcbf7c:
          pcVar12 = (code *)*puVar6;
          puVar6 = (undefined8 *)puVar6[1];
        }
        else {
          if ((uVar8 & 1) == 0) {
            uVar5 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar4 + 0x48) * 0x10 + 0x138);
          }
          else {
            lVar10 = *plVar1;
            if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
              uVar7 = 0;
              piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == *(long *)(lVar4 + 0x18)) {
                  lVar10 = lVar10 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar4 + 0x48)) * 0x10 +
                           0x130;
                  goto LAB_00fcbf54;
                }
                uVar7 = uVar7 + 1;
                piVar11 = piVar11 + 4;
              } while (uVar7 < *(ushort *)(lVar10 + 0x126));
            }
            lVar10 = func_0x00828490(plVar1);
LAB_00fcbf54:
            uVar5 = *(undefined8 *)(lVar10 + 8);
          }
          puVar6 = (undefined8 *)func_0x00876b5c(uVar5,lVar4);
          pcVar12 = (code *)*puVar6;
        }
        (*pcVar12)(fVar15,plVar1,puVar6);
        uVar5 = extraout_x1_00;
        goto LAB_00fcc090;
      }
LAB_00fcc080:
      (*pcVar12)(fStack_64,plVar1,lVar4);
      uVar5 = extraout_x1_02;
    }
    else {
      if (*(char *)(lVar4 + 0x4a) != '\x01') goto LAB_00fcc080;
      (*pcVar12)(fStack_64,lVar4);
      uVar5 = extraout_x1_01;
    }
LAB_00fcc090:
    lVar9 = lVar9 + 1;
    if (lVar9 == lVar13) {
      return;
    }
  } while( true );
}



// 00b27290  Scoutible.Engine.Animation.Tween$$LerpClamped
//   void Scoutible_Engine_Animation_Tween__LerpClamped (Scoutible_Engine_Animation_Tween_o* this, float interpolant, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_Tween__LerpClamped(long this,float interpolant,long method)

{
  long extraout_x1;
  undefined4 in_register_00005004;
  
  if ((bRam0000000001ad8896 & 1) == 0) {
    func_0x00876ab4(0x4c6e);
    bRam0000000001ad8896 = 1;
    method = extraout_x1;
  }
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Mathf_TypeInfo,method);
  }
  UnityEngine_Mathf__Clamp01(CONCAT44(in_register_00005004,interpolant),0);
                    /* WARNING: Could not recover jumptable at 0x00b27310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
  return;
}



// 00b27314  Scoutible.Engine.Animation.Tween$$Complete
//   void Scoutible_Engine_Animation_Tween__Complete (Scoutible_Engine_Animation_Tween_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Animation_Tween__Complete(long this,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  lVar1 = *(long *)(this + 0x30) /*<onComplete>k__BackingField*/;
  *(undefined8 *)(this + 0x10) /*_activeRoutine*/ = 0;
  *(undefined8 *)(this + 0x18) /*_coroutineHost*/ = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001adb0a9 & 1) == 0) {
    func_0x00876ab4(0x51b7,0);
    bRam0000000001adb0a9 = 1;
  }
  auVar8 = UnityEngine_Events_UnityEventBase__PrepareInvoke(lVar1);
  auVar8._0_8_ = auVar8._0_8_;
  if (auVar8._0_8_ == 0) {
LAB_00ea7ab0:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar8._0_8_,auVar8._8_8_);
  }
  uVar3 = (ulong)*(uint *)(auVar8._0_8_ + 0x18);
  if (0 < (int)*(uint *)(auVar8._0_8_ + 0x18)) {
    lVar6 = 4;
    lVar2 = auVar8._0_8_;
    do {
      uVar7 = lVar6 - 4;
      if ((uVar3 & 0xffffffff) <= uVar7) {
        lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
      if (plVar5 == (long *)0x0) {
LAB_00ea79e4:
        if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
          lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
        }
        if (plVar5 != (long *)0x0) {
          if ((*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) <=
               *(byte *)(*plVar5 + 0x128)) &&
             (*(long *)(*(long *)(*plVar5 + 200) +
                        (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 +
                       -8) == _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea7a7c;
        }
        if (*(uint *)(auVar8._0_8_ + 0x18) <= uVar7) {
          lVar2 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          plVar5 = *(long **)(*(long *)(auVar8._0_8_ + 0x10) + lVar6 * 8);
        }
        lVar4 = *(long *)(lVar1 + 0x28);
        if (*(long *)(lVar1 + 0x28) == 0) {
          lVar2 = func_0x00876ac4(_object___TypeInfo);
          *(long *)(lVar1 + 0x28) = lVar2;
          lVar4 = lVar2;
        }
        auVar8._8_8_ = lVar4;
        auVar8._0_8_ = lVar2;
        if (plVar5 == (long *)0x0) goto LAB_00ea7ab0;
        lVar2 = (**(code **)(*plVar5 + 0x170))(plVar5,lVar4,*(undefined8 *)(*plVar5 + 0x178));
      }
      else {
        if ((*(byte *)(*plVar5 + 0x128) <
             *(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128)) ||
           (*(long *)(*(long *)(*plVar5 + 200) +
                      (ulong)*(byte *)(_UnityEngine_Events_InvokableCall_TypeInfo + 0x128) * 8 + -8)
            != _UnityEngine_Events_InvokableCall_TypeInfo)) goto LAB_00ea79e4;
LAB_00ea7a7c:
        lVar2 = UnityEngine_Events_InvokableCall__Invoke(plVar5);
      }
      uVar3 = (ulong)*(int *)(auVar8._0_8_ + 0x18);
      lVar4 = lVar6 + -3;
      lVar6 = lVar6 + 1;
    } while (lVar4 < (long)uVar3);
  }
  return;
}



// 00b2733c  Scoutible.Engine.Animation.Tween.<TimedRoutine>d__16$$MoveNext
//   bool Scoutible_Engine_Animation_Tween__TimedRoutine_d__16__MoveNext (Scoutible_Engine_Animation_Tween__TimedRoutine_d__16_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Animation_Tween__TimedRoutine_d__16__MoveNext(long this,long method)

{
  long lVar1;
  ulong uVar2;
  long extraout_x1;
  long *plVar3;
  float extraout_s0;
  float fVar4;
  float fVar5;
  
  plVar3 = *(long **)(this + 0x28) /*<>4__this*/;
  if (*(int *)(this + 0x10) /*<>1__state*/ == 1) {
    fVar5 = *(float *)(this + 0x30) /*<elapsed>5__2*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    lVar1 = UnityEngine_Time__get_deltaTime(0);
    *(float *)(this + 0x30) /*<elapsed>5__2*/ = fVar5 + extraout_s0;
    method = extraout_x1;
    if (plVar3 != (long *)0x0) {
      uVar2 = (**(code **)(*plVar3 + 0x180))(plVar3,*(undefined8 *)(*plVar3 + 0x188));
      fVar4 = *(float *)(this + 0x30) /*<elapsed>5__2*/ / *(float *)(this + 0x20) /*duration*/;
      fVar5 = 1.0 - fVar4;
      if ((uVar2 & 1) == 0) {
        fVar5 = fVar4;
      }
      (**(code **)(*plVar3 + 0x1e0))(fVar5,plVar3,*(undefined8 *)(*plVar3 + 0x1e8));
      if (*(float *)(this + 0x30) /*<elapsed>5__2*/ < *(float *)(this + 0x20) /*duration*/) goto LAB_00b27404;
LAB_00b2742c:
      (**(code **)(*plVar3 + 0x1f0))(plVar3,*(undefined8 *)(*plVar3 + 0x1f8));
      return false;
    }
  }
  else {
    if (*(int *)(this + 0x10) /*<>1__state*/ != 0) {
      return false;
    }
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    lVar1 = this;
    if (0.0 < *(float *)(this + 0x20) /*duration*/) {
      *(undefined4 *)(this + 0x30) /*<elapsed>5__2*/ = 0;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x1d0))(0,plVar3,*(undefined8 *)(*plVar3 + 0x1d8));
LAB_00b27404:
        *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
        *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
        return true;
      }
    }
    else if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x1d0))(0x3f800000,plVar3,*(undefined8 *)(*plVar3 + 0x1d8));
      goto LAB_00b2742c;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(lVar1,method);
}



