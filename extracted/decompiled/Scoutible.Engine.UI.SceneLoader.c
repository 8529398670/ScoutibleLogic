// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.UI.SceneLoader

// 009ebed8  Scoutible.Engine.UI.SceneLoader$$Awake
//   void Scoutible_Engine_UI_SceneLoader__Awake (Scoutible_Engine_UI_SceneLoader_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_SceneLoader__Awake(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7b2b & 1) == 0) {
    func_0x00876ab4(0x3f21);
    bRam0000000001ad7b2b = 1;
  }
  Scoutible_Engine_Animation_TogglingElement__Awake(this,0);
  uVar1 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  UnityEngine_Object__DontDestroyOnLoad(uVar1,0);
                    /* WARNING: Could not recover jumptable at 0x009ebf78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x2e0))(0,this,0,*(undefined8 *)(*(long *)this + 0x2e8));
  return;
}



// 009ebf7c  Scoutible.Engine.UI.SceneLoader$$LoadScene
//   void Scoutible_Engine_UI_SceneLoader__LoadScene (Scoutible_Engine_UI_SceneLoader_o* this, System_String_o* sceneName, System_Action_o* onUnloadComplete, System_Action_o* onLoadComplete, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_SceneLoader__LoadScene
               (long this,long sceneName,long onUnloadComplete,long onLoadComplete,long method)

{
  *(long *)(this + 0xb0) /*_sceneName*/ = sceneName;
  *(long *)(this + 0xb8) /*_onUnloadComplete*/ = onUnloadComplete;
  *(long *)(this + 0xc0) /*_onLoadComplete*/ = onLoadComplete;
  (**(code **)(*(long *)this + 0x2e0))(0,this,0,*(undefined8 *)(*(long *)this + 0x2e8));
                    /* WARNING: Could not recover jumptable at 0x009ebfc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x200))(this,*(undefined8 *)(*(long *)this + 0x208));
  return;
}



// 009ebfc8  Scoutible.Engine.UI.SceneLoader$$TransitionOn_Done
//   void Scoutible_Engine_UI_SceneLoader__TransitionOn_Done (Scoutible_Engine_UI_SceneLoader_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_SceneLoader__TransitionOn_Done(long this,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad7b2c & 1) == 0) {
    func_0x00876ab4(0x3f25);
    bRam0000000001ad7b2c = 1;
  }
  Scoutible_Engine_Animation_TogglingElement__TransitionOn_Done(this,0);
  uVar2 = _STR_LoadSceneRoutine;
  if ((bRam0000000001adbab9 & 1) == 0) {
    func_0x00876ab4(0x324e);
    bRam0000000001adbab9 = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(uVar2,0);
  if ((uVar1 & 1) == 0) {
    if (pcRam0000000001adbb10 == (code *)0x0) {
      pcRam0000000001adbb10 = (code *)func_0x00876a68(&UNK_0146b730);
    }
    uVar1 = (*pcRam0000000001adbb10)(this);
    if ((uVar1 & 1) != 0) {
      if (pcRam0000000001adbb18 == (code *)0x0) {
        pcRam0000000001adbb18 = (code *)func_0x00876a68(&UNK_0146b775);
      }
                    /* WARNING: Could not recover jumptable at 0x00f4bb00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000001adbb18)(this,uVar2,0);
      return;
    }
    uVar2 = func_0x00876b7c(_System_ArgumentException_TypeInfo);
    System_ArgumentException___ctor(uVar2,_STR_Coroutines_can_only_be_stopped_on_a_MonoBehaviour,0);
  }
  else {
    uVar2 = func_0x00876b7c(_System_NullReferenceException_TypeInfo);
    System_NullReferenceException___ctor(uVar2,_STR_methodName_is_null_or_empty,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar2,_Method_UnityEngine_MonoBehaviour_StartCoroutine__);
}



// 009ec028  Scoutible.Engine.UI.SceneLoader$$LoadSceneRoutine
//   System_Collections_IEnumerator_o* Scoutible_Engine_UI_SceneLoader__LoadSceneRoutine (Scoutible_Engine_UI_SceneLoader_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_SceneLoader__LoadSceneRoutine(long this,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7b2d & 1) == 0) {
    func_0x00876ab4(0x3f23);
    bRam0000000001ad7b2d = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Engine_UI_SceneLoader__LoadSceneRoutine_d__9_TypeInfo,method);
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  return lVar1;
}



// 009ec0c4  Scoutible.Engine.UI.SceneLoader$$UnloadComplete
//   void Scoutible_Engine_UI_SceneLoader__UnloadComplete (Scoutible_Engine_UI_SceneLoader_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_SceneLoader__UnloadComplete(long this,long method)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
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
  long lStack_48;
  
  lVar3 = *(long *)(this + 0xb8) /*_onUnloadComplete*/;
  if (lVar3 == 0) {
    return;
  }
  uVar8 = 0;
  *(undefined8 *)(this + 0xb8) /*_onUnloadComplete*/ = 0;
  lStack_48 = lVar3;
  lVar9 = *(long *)(lVar3 + 0x68);
  if (lVar9 == 0) {
    plVar14 = &lStack_48;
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
  do {
    lVar10 = plVar14[lVar9];
    plVar1 = *(long **)(lVar10 + 0x20);
    lVar4 = *(long *)(lVar10 + 0x28);
    pcVar12 = *(code **)(lVar10 + 0x10);
    if (*(short *)(lVar4 + 0x48) == -1) {
      func_0x00876b68(lVar4,uVar8);
    }
    uVar6 = func_0x00876adc(lVar4);
    if ((uVar6 & 1) == 0) {
      if ((((plVar1 == (long *)0x0) || (*(short *)(lVar4 + 0x48) == -1)) ||
          ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(lVar3 + 0x18) == 0))
      goto LAB_00e254a4;
      uVar6 = func_0x00876ad4(lVar4);
      uVar7 = func_0x00876d20(lVar4);
      if ((uVar6 & 1) == 0) {
        uVar2 = *(ushort *)(lVar4 + 0x48);
        if ((uVar7 & 1) == 0) {
          lVar4 = *plVar1 + (ulong)uVar2 * 0x10;
          (**(code **)(lVar4 + 0x130))(plVar1,*(undefined8 *)(lVar4 + 0x138));
          uVar8 = extraout_x1;
          goto LAB_00e254b0;
        }
        lVar4 = func_0x00876ad8(lVar4);
        lVar10 = *plVar1;
        if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
          uVar6 = 0;
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar4) {
              puVar5 = (undefined8 *)(lVar10 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130);
              goto LAB_00e253cc;
            }
            uVar6 = uVar6 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar6 < *(ushort *)(lVar10 + 0x126));
        }
        puVar5 = (undefined8 *)func_0x00828490(plVar1,lVar4,(ulong)uVar2);
LAB_00e253cc:
        pcVar12 = (code *)*puVar5;
        puVar5 = (undefined8 *)puVar5[1];
      }
      else {
        if ((uVar7 & 1) == 0) {
          uVar8 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar4 + 0x48) * 0x10 + 0x138);
        }
        else {
          lVar10 = *plVar1;
          if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
            uVar6 = 0;
            piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)(lVar4 + 0x18)) {
                lVar10 = lVar10 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar4 + 0x48)) * 0x10 + 0x130
                ;
                goto LAB_00e253a4;
              }
              uVar6 = uVar6 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar6 < *(ushort *)(lVar10 + 0x126));
          }
          lVar10 = func_0x00828490(plVar1);
LAB_00e253a4:
          uVar8 = *(undefined8 *)(lVar10 + 8);
        }
        puVar5 = (undefined8 *)func_0x00876b5c(uVar8,lVar4);
        pcVar12 = (code *)*puVar5;
      }
      (*pcVar12)(plVar1,puVar5);
      uVar8 = extraout_x1_00;
    }
    else if (*(char *)(lVar4 + 0x4a) == '\0') {
      (*pcVar12)(lVar4);
      uVar8 = extraout_x1_01;
    }
    else {
LAB_00e254a4:
      (*pcVar12)(plVar1,lVar4);
      uVar8 = extraout_x1_02;
    }
LAB_00e254b0:
    lVar9 = lVar9 + 1;
    if (lVar9 == lVar13) {
      return;
    }
  } while( true );
}



// 009ec0e0  Scoutible.Engine.UI.SceneLoader$$LoadComplete
//   void Scoutible_Engine_UI_SceneLoader__LoadComplete (Scoutible_Engine_UI_SceneLoader_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_SceneLoader__LoadComplete(long this,long method)

{
  long *plVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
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
  long lStack_48;
  
  lVar3 = *(long *)(this + 0xc0) /*_onLoadComplete*/;
  if (lVar3 == 0) {
    return;
  }
  uVar8 = 0;
  *(undefined8 *)(this + 0xc0) /*_onLoadComplete*/ = 0;
  lStack_48 = lVar3;
  lVar9 = *(long *)(lVar3 + 0x68);
  if (lVar9 == 0) {
    plVar14 = &lStack_48;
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
  do {
    lVar10 = plVar14[lVar9];
    plVar1 = *(long **)(lVar10 + 0x20);
    lVar4 = *(long *)(lVar10 + 0x28);
    pcVar12 = *(code **)(lVar10 + 0x10);
    if (*(short *)(lVar4 + 0x48) == -1) {
      func_0x00876b68(lVar4,uVar8);
    }
    uVar6 = func_0x00876adc(lVar4);
    if ((uVar6 & 1) == 0) {
      if ((((plVar1 == (long *)0x0) || (*(short *)(lVar4 + 0x48) == -1)) ||
          ((*(byte *)(*plVar1 + 0x111) & 1) != 0)) || (*(long *)(lVar3 + 0x18) == 0))
      goto LAB_00e254a4;
      uVar6 = func_0x00876ad4(lVar4);
      uVar7 = func_0x00876d20(lVar4);
      if ((uVar6 & 1) == 0) {
        uVar2 = *(ushort *)(lVar4 + 0x48);
        if ((uVar7 & 1) == 0) {
          lVar4 = *plVar1 + (ulong)uVar2 * 0x10;
          (**(code **)(lVar4 + 0x130))(plVar1,*(undefined8 *)(lVar4 + 0x138));
          uVar8 = extraout_x1;
          goto LAB_00e254b0;
        }
        lVar4 = func_0x00876ad8(lVar4);
        lVar10 = *plVar1;
        if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
          uVar6 = 0;
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar4) {
              puVar5 = (undefined8 *)(lVar10 + (ulong)(*piVar11 + (uint)uVar2) * 0x10 + 0x130);
              goto LAB_00e253cc;
            }
            uVar6 = uVar6 + 1;
            piVar11 = piVar11 + 4;
          } while (uVar6 < *(ushort *)(lVar10 + 0x126));
        }
        puVar5 = (undefined8 *)func_0x00828490(plVar1,lVar4,(ulong)uVar2);
LAB_00e253cc:
        pcVar12 = (code *)*puVar5;
        puVar5 = (undefined8 *)puVar5[1];
      }
      else {
        if ((uVar7 & 1) == 0) {
          uVar8 = *(undefined8 *)(*plVar1 + (ulong)*(ushort *)(lVar4 + 0x48) * 0x10 + 0x138);
        }
        else {
          lVar10 = *plVar1;
          if ((ulong)*(ushort *)(lVar10 + 0x126) != 0) {
            uVar6 = 0;
            piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)(lVar4 + 0x18)) {
                lVar10 = lVar10 + (ulong)(*piVar11 + (uint)*(ushort *)(lVar4 + 0x48)) * 0x10 + 0x130
                ;
                goto LAB_00e253a4;
              }
              uVar6 = uVar6 + 1;
              piVar11 = piVar11 + 4;
            } while (uVar6 < *(ushort *)(lVar10 + 0x126));
          }
          lVar10 = func_0x00828490(plVar1);
LAB_00e253a4:
          uVar8 = *(undefined8 *)(lVar10 + 8);
        }
        puVar5 = (undefined8 *)func_0x00876b5c(uVar8,lVar4);
        pcVar12 = (code *)*puVar5;
      }
      (*pcVar12)(plVar1,puVar5);
      uVar8 = extraout_x1_00;
    }
    else if (*(char *)(lVar4 + 0x4a) == '\0') {
      (*pcVar12)(lVar4);
      uVar8 = extraout_x1_01;
    }
    else {
LAB_00e254a4:
      (*pcVar12)(plVar1,lVar4);
      uVar8 = extraout_x1_02;
    }
LAB_00e254b0:
    lVar9 = lVar9 + 1;
    if (lVar9 == lVar13) {
      return;
    }
  } while( true );
}



// 009ec0fc  Scoutible.Engine.UI.SceneLoader$$SetProgressDisplay
//   void Scoutible_Engine_UI_SceneLoader__SetProgressDisplay (Scoutible_Engine_UI_SceneLoader_o* this, float progress, bool smooth, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_SceneLoader__SetProgressDisplay
               (long this,float progress,bool smooth,long method)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined4 in_register_00005004;
  undefined4 uStack_34;
  
  if ((bRam0000000001ad7b2e & 1) == 0) {
    func_0x00876ab4(0x3f24);
    bRam0000000001ad7b2e = 1;
  }
  uVar3 = *(undefined8 *)(this + 0xa0) /*_progressFill*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) != 0) {
    plVar2 = *(long **)(this + 0xa0) /*_progressFill*/;
    if (plVar2 == (long *)0x0) goto LAB_009ec254;
    (**(code **)(*plVar2 + 400))
              (CONCAT44(in_register_00005004,progress),plVar2,smooth,
               *(undefined8 *)(*plVar2 + 0x198));
  }
  uVar3 = *(undefined8 *)(this + 0xa8) /*_progressPercentText*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) != 0) {
    plVar2 = *(long **)(this + 0xa8) /*_progressPercentText*/;
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uStack_34 = UnityEngine_Mathf__RoundToInt(progress * 100.0,0);
    uVar3 = func_0x00876b70(_int_TypeInfo,&uStack_34);
    uVar3 = System_String__Concat(uVar3,_STR__,0);
    if (plVar2 == (long *)0x0) {
LAB_009ec254:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar2 + 0x5e0))(plVar2,uVar3,*(undefined8 *)(*plVar2 + 0x5e8));
  }
  return;
}



// 009ec258  Scoutible.Engine.UI.SceneLoader$$GetSceneLoadOp
//   UnityEngine_AsyncOperation_o* Scoutible_Engine_UI_SceneLoader__GetSceneLoadOp (Scoutible_Engine_UI_SceneLoader_o* this, System_String_o* sceneName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_SceneLoader__GetSceneLoadOp(long this,long sceneName,long method)

{
  long lVar1;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad7b2f & 1) == 0) {
    func_0x00876ab4(0x3f22);
    bRam0000000001ad7b2f = 1;
  }
  if (((*(byte *)(_UnityEngine_SceneManagement_SceneManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_SceneManagement_SceneManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001adc1de & 1) == 0) {
    func_0x00876ab4(0x3f2f,0);
    bRam0000000001adc1de = 1;
  }
  if (((*(byte *)(_UnityEngine_SceneManagement_SceneManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_SceneManagement_SceneManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001adc1df & 1) == 0) {
    func_0x00876ab4(0x3f30);
    bRam0000000001adc1df = 1;
  }
  if (((*(byte *)(_UnityEngine_SceneManagement_SceneManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_SceneManagement_SceneManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if ((bRam0000000001adc1d2 & 1) == 0) {
    func_0x00876ab4(0x3f2d);
    bRam0000000001adc1d2 = 1;
  }
  if (((*(byte *)(_UnityEngine_SceneManagement_SceneManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_SceneManagement_SceneManager_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  if (**(char **)(_UnityEngine_SceneManagement_SceneManager_TypeInfo + 0xb8) == '\0') {
    lVar1 = 0;
  }
  else {
    uStack_38 = 0;
    if (pcRam0000000001adc1f8 == (code *)0x0) {
      pcRam0000000001adc1f8 = (code *)func_0x00876a68(&UNK_0146edb2);
    }
    lVar1 = (*pcRam0000000001adc1f8)(sceneName,0xffffffff,&uStack_38,0);
  }
  return lVar1;
}



// 009ec2c0  Scoutible.Engine.UI.SceneLoader$$.ctor
//   void Scoutible_Engine_UI_SceneLoader___ctor (Scoutible_Engine_UI_SceneLoader_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_SceneLoader___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad7b30 & 1) == 0) {
    func_0x00876ab4(0x3f26);
    bRam0000000001ad7b30 = 1;
  }
  *(undefined8 *)(this + 0x98) /*_loadingSceneName*/ = _STR_Loading;
  if ((bRam0000000001ad8891 & 1) == 0) {
    func_0x00876ab4(0x4b5e,0);
    bRam0000000001ad8891 = 1;
  }
  *(undefined8 *)(this + 0x50) /*_animLayer*/ = _STR_Base_Layer;
  *(undefined8 *)(this + 0x58) /*_animStateOff*/ = _STR_Off;
  *(undefined8 *)(this + 0x60) /*_animStateOn*/ = _STR_On;
  *(undefined8 *)(this + 0x68) /*_paramActive*/ = _STR_Active;
  uVar1 = _STR_Animate;
  *(undefined4 *)(this + 0x78) /*_animSpeed*/ = 0x3f800000;
  *(undefined8 *)(this + 0x70) /*_paramAnimate*/ = uVar1;
  uVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(uVar1,0);
  *(undefined8 *)(this + 0x88) /*_onActive*/ = uVar1;
  uVar1 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(uVar1,0);
  *(undefined8 *)(this + 0x90) /*_onInactive*/ = uVar1;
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



// 009ec31c  Scoutible.Engine.UI.SceneLoader.<LoadSceneRoutine>d__9$$MoveNext
//   bool Scoutible_Engine_UI_SceneLoader__LoadSceneRoutine_d__9__MoveNext (Scoutible_Engine_UI_SceneLoader__LoadSceneRoutine_d__9_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_UI_SceneLoader__LoadSceneRoutine_d__9__MoveNext(long this,long method)

{
  long lVar1;
  ulong uVar2;
  long in_x2;
  undefined4 uVar3;
  long *plVar4;
  float fVar5;
  undefined1 auVar6 [16];
  
  auVar6._8_8_ = method;
  auVar6._0_8_ = this;
  if ((bRam0000000001ad7b31 & 1) == 0) {
    auVar6 = func_0x00876ab4(0x4dc3);
    bRam0000000001ad7b31 = 1;
  }
  if (7 < *(uint *)(this + 0x10) /*<>1__state*/) {
    return false;
  }
  plVar4 = *(long **)(this + 0x20) /*<>4__this*/;
  switch(*(uint *)(this + 0x10) /*<>1__state*/) {
  case 0:
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (plVar4 == (long *)0x0) goto code_r0x009ec670;
    (**(code **)(*plVar4 + 0x2e0))(0,plVar4,1,*(undefined8 *)(*plVar4 + 0x2e8));
    lVar1 = plVar4[0x13];
    if (((*(byte *)(_UnityEngine_SceneManagement_SceneManager_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_SceneManagement_SceneManager_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar1 = UnityEngine_SceneManagement_SceneManager__LoadSceneAsync(lVar1,0);
    *(long *)(this + 0x28) /*<loadOp>5__2*/ = lVar1;
    break;
  case 1:
    lVar1 = *(long *)(this + 0x28) /*<loadOp>5__2*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    break;
  case 2:
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    lVar1 = UnityEngine_Resources__UnloadUnusedAssets(0,auVar6._8_8_);
    *(long *)(this + 0x28) /*<loadOp>5__2*/ = lVar1;
    goto joined_r0x009ec494;
  case 3:
    lVar1 = *(long *)(this + 0x28) /*<loadOp>5__2*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
joined_r0x009ec494:
    if (lVar1 == 0) goto code_r0x009ec670;
    uVar2 = UnityEngine_AsyncOperation__get_isDone(lVar1,0);
    if ((uVar2 & 1) == 0) {
      if ((*(long *)(this + 0x28) /*<loadOp>5__2*/ == 0) ||
         (fVar5 = (float)UnityEngine_AsyncOperation__get_progress(*(long *)(this + 0x28) /*<loadOp>5__2*/,0),
         plVar4 == (long *)0x0)) goto code_r0x009ec670;
      (**(code **)(*plVar4 + 0x2e0))(fVar5 * 0.02 + 0.08,plVar4,1,*(undefined8 *)(*plVar4 + 0x2e8));
      uVar3 = 3;
      goto code_r0x009ec654;
    }
    if (plVar4 == (long *)0x0) goto code_r0x009ec670;
    (**(code **)(*plVar4 + 0x2e0))(0x3dcccccd,plVar4,1,*(undefined8 *)(*plVar4 + 0x2e8));
    uVar3 = 4;
    goto code_r0x009ec5b8;
  case 4:
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x2c0))(plVar4,*(undefined8 *)(*plVar4 + 0x2c8));
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 5;
      return true;
    }
    goto code_r0x009ec670;
  case 5:
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (plVar4 == (long *)0x0) goto code_r0x009ec670;
    lVar1 = Scoutible_Engine_UI_SceneLoader__GetSceneLoadOp(auVar6._0_8_,plVar4[0x16],in_x2);
    *(long *)(this + 0x28) /*<loadOp>5__2*/ = lVar1;
    goto joined_r0x009ec580;
  case 6:
    lVar1 = *(long *)(this + 0x28) /*<loadOp>5__2*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
joined_r0x009ec580:
    if (lVar1 == 0) goto code_r0x009ec670;
    uVar2 = UnityEngine_AsyncOperation__get_isDone(lVar1,0);
    if ((uVar2 & 1) == 0) {
      if ((*(long *)(this + 0x28) /*<loadOp>5__2*/ == 0) ||
         (fVar5 = (float)UnityEngine_AsyncOperation__get_progress(*(long *)(this + 0x28) /*<loadOp>5__2*/,0),
         plVar4 == (long *)0x0)) goto code_r0x009ec670;
      (**(code **)(*plVar4 + 0x2e0))(fVar5 * 0.9 + 0.1,plVar4,1,*(undefined8 *)(*plVar4 + 0x2e8));
      uVar3 = 6;
      goto code_r0x009ec654;
    }
    if (plVar4 == (long *)0x0) goto code_r0x009ec670;
    (**(code **)(*plVar4 + 0x2e0))(0x3f800000,plVar4,1,*(undefined8 *)(*plVar4 + 0x2e8));
    uVar3 = 7;
    goto code_r0x009ec5b8;
  case 7:
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x2d0))(plVar4,*(undefined8 *)(*plVar4 + 0x2d8));
      return false;
    }
    goto code_r0x009ec670;
  }
  if (lVar1 != 0) {
    uVar2 = UnityEngine_AsyncOperation__get_isDone(lVar1,0);
    if ((uVar2 & 1) == 0) {
      if ((*(long *)(this + 0x28) /*<loadOp>5__2*/ != 0) &&
         (fVar5 = (float)UnityEngine_AsyncOperation__get_progress(*(long *)(this + 0x28) /*<loadOp>5__2*/,0),
         plVar4 != (long *)0x0)) {
        (**(code **)(*plVar4 + 0x2e0))(fVar5 * 0.08,plVar4,1,*(undefined8 *)(*plVar4 + 0x2e8));
        *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
        *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
        return true;
      }
    }
    else if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x2e0))(0x3da3d70a,plVar4,1,*(undefined8 *)(*plVar4 + 0x2e8));
      uVar3 = 2;
code_r0x009ec5b8:
      *(undefined8 *)(this + 0x28) /*<loadOp>5__2*/ = 0;
code_r0x009ec654:
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = uVar3;
      return true;
    }
  }
code_r0x009ec670:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



