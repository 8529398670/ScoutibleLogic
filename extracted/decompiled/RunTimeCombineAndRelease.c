// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: RunTimeCombineAndRelease

// 00b24dcc  RunTimeCombineAndRelease$$Awake
//   void RunTimeCombineAndRelease__Awake (RunTimeCombineAndRelease_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RunTimeCombineAndRelease__Awake(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad8879 & 1) == 0) {
    func_0x00876ab4(0x3cef);
    bRam0000000001ad8879 = 1;
  }
  uVar1 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_SimpleMeshCombine___);
  *(undefined8 *)(this + 0x18) /*simpleMeshCombine*/ = uVar1;
  return;
}



// 00b24e24  RunTimeCombineAndRelease$$Start
//   void RunTimeCombineAndRelease__Start (RunTimeCombineAndRelease_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RunTimeCombineAndRelease__Start(long this,long method)

{
  ulong uVar1;
  long *plVar2;
  undefined8 *puVar3;
  long extraout_x1;
  long lVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  if ((bRam0000000001ad887a & 1) == 0) {
    func_0x00876ab4(0x3cf2);
    bRam0000000001ad887a = 1;
    method = extraout_x1;
  }
  uVar6 = *(undefined8 *)(this + 0x18) /*simpleMeshCombine*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Equality(uVar6,0,0);
  if ((uVar1 & 1) == 0) {
    UnityEngine_MonoBehaviour__Invoke(*(undefined4 *)(this + 0x20) /*combineTime*/,this,_STR_Combine,0);
    uVar6 = _STR_Release;
    uVar7 = *(undefined4 *)(this + 0x24) /*releaseTime*/;
    if (pcRam0000000001adbaf8 == (code *)0x0) {
      pcRam0000000001adbaf8 = (code *)func_0x00876a68(&UNK_0146b622);
    }
                    /* WARNING: Could not recover jumptable at 0x00f4b7b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0000000001adbaf8)(uVar7,0,this,uVar6);
    return;
  }
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar6 = _STR_Couldn_t_find_SMC__aborting;
  if ((bRam0000000001adb02d & 1) == 0) {
    func_0x00876ab4(0x156e,0);
    bRam0000000001adb02d = 1;
  }
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  plVar2 = (long *)UnityEngine_Debug__get_unityLogger();
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar4 = *plVar2;
  if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
    uVar1 = 0;
    piVar5 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == _UnityEngine_ILogger_TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (ulong)(*piVar5 + 1) * 0x10 + 0x130);
        goto LAB_00ea4218;
      }
      uVar1 = uVar1 + 1;
      piVar5 = piVar5 + 4;
    } while (uVar1 < *(ushort *)(lVar4 + 0x126));
  }
  puVar3 = (undefined8 *)func_0x00828490(plVar2,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4218:
                    /* WARNING: Could not recover jumptable at 0x00ea4230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar2,3,uVar6,puVar3[1]);
  return;
}



// 00b24f0c  RunTimeCombineAndRelease$$Combine
//   void RunTimeCombineAndRelease__Combine (RunTimeCombineAndRelease_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RunTimeCombineAndRelease__Combine(long this,long method)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 *puVar3;
  long extraout_x1;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  if ((bRam0000000001ad887b & 1) == 0) {
    func_0x00876ab4(0x3cf0);
    bRam0000000001ad887b = 1;
    method = extraout_x1;
  }
  if (*(long *)(this + 0x18) /*simpleMeshCombine*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,method);
  }
  SimpleMeshCombine__CombineMeshes(*(long *)(this + 0x18) /*simpleMeshCombine*/,0);
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = _STR_Combined;
  if ((bRam0000000001adb02d & 1) == 0) {
    func_0x00876ab4(0x156e,0);
    bRam0000000001adb02d = 1;
  }
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  plVar2 = (long *)UnityEngine_Debug__get_unityLogger();
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar4 = *plVar2;
  if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
    uVar5 = 0;
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == _UnityEngine_ILogger_TypeInfo) {
        puVar3 = (undefined8 *)(lVar4 + (ulong)(*piVar6 + 1) * 0x10 + 0x130);
        goto LAB_00ea4218;
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 < *(ushort *)(lVar4 + 0x126));
  }
  puVar3 = (undefined8 *)func_0x00828490(plVar2,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4218:
                    /* WARNING: Could not recover jumptable at 0x00ea4230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar2,3,uVar1,puVar3[1]);
  return;
}



// 00b24f90  RunTimeCombineAndRelease$$Release
//   void RunTimeCombineAndRelease__Release (RunTimeCombineAndRelease_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RunTimeCombineAndRelease__Release(long this,long method)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong extraout_x1;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  
  if ((bRam0000000001ad887c & 1) == 0) {
    func_0x00876ab4(0x3cf1);
    bRam0000000001ad887c = 1;
    method = extraout_x1;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = method;
  auVar7 = auVar7 << 0x40;
  if (*(long *)(this + 0x18) /*simpleMeshCombine*/ != 0) {
    auVar7 = SimpleMeshCombine__EnableRenderers(*(long *)(this + 0x18) /*simpleMeshCombine*/,1,0);
    if (*(long *)(this + 0x18) /*simpleMeshCombine*/ != 0) {
      uVar6 = *(undefined8 *)(*(long *)(this + 0x18) /*simpleMeshCombine*/ + 0x20);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      auVar7 = UnityEngine_Object__op_Equality(uVar6,0,0);
      if ((auVar7._0_8_ & 1) != 0) {
        return;
      }
      if (*(long *)(this + 0x18) /*simpleMeshCombine*/ != 0) {
        uVar6 = *(undefined8 *)(*(long *)(this + 0x18) /*simpleMeshCombine*/ + 0x20);
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        auVar7 = UnityEngine_Object__Destroy(uVar6,0);
        if (*(long *)(this + 0x18) /*simpleMeshCombine*/ != 0) {
          *(undefined8 *)(*(long *)(this + 0x18) /*simpleMeshCombine*/ + 0x18) = 0;
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar6 = _STR_Released;
          if ((bRam0000000001adb02d & 1) == 0) {
            func_0x00876ab4(0x156e,0);
            bRam0000000001adb02d = 1;
          }
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          plVar1 = (long *)UnityEngine_Debug__get_unityLogger();
          if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          lVar3 = *plVar1;
          if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
            uVar4 = 0;
            piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
            do {
              if (*(long *)(piVar5 + -2) == _UnityEngine_ILogger_TypeInfo) {
                puVar2 = (undefined8 *)(lVar3 + (ulong)(*piVar5 + 1) * 0x10 + 0x130);
                goto LAB_00ea4218;
              }
              uVar4 = uVar4 + 1;
              piVar5 = piVar5 + 4;
            } while (uVar4 < *(ushort *)(lVar3 + 0x126));
          }
          puVar2 = (undefined8 *)func_0x00828490(plVar1,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4218:
                    /* WARNING: Could not recover jumptable at 0x00ea4230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar2)(plVar1,3,uVar6,puVar2[1]);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar7._0_8_,auVar7._8_8_);
}



// 00b250ac  RunTimeCombineAndRelease$$.ctor
//   void RunTimeCombineAndRelease___ctor (RunTimeCombineAndRelease_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RunTimeCombineAndRelease___ctor(long this,long method)

{
  *(undefined8 *)(this + 0x20) /*combineTime*/ = 0x400000003f000000;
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



