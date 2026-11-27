// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: UniqueShadowSun

// 00cb6418  UniqueShadowSun$$Awake
//   void UniqueShadowSun__Awake (UniqueShadowSun_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadowSun__Awake(long this,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  int *piVar8;
  
  if ((bRam0000000001ad99ce & 1) == 0) {
    func_0x00876ab4(0x5167);
    bRam0000000001ad99ce = 1;
  }
  uVar1 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_Light___);
  *(undefined8 *)(this + 0x18) /*m_lightSource*/ = uVar1;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar1,0);
  if ((uVar2 & 1) != 0) {
    return;
  }
  plVar3 = (long *)func_0x00876ac4(_object___TypeInfo,1);
  lVar4 = UnityEngine_Object__get_name(this,0);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((lVar4 != 0) && (lVar5 = func_0x00876b6c(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
  {
    uVar1 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar1,0);
  }
  if ((int)plVar3[3] == 0) {
    uVar1 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar1,0);
  }
  plVar3[4] = lVar4;
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = _STR_No_light_component_found_in_UniqueShadowSun___0__;
  if ((bRam0000000001adb032 & 1) == 0) {
    func_0x00876ab4(0x1564,plVar3,0);
    bRam0000000001adb032 = 1;
  }
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  plVar6 = (long *)UnityEngine_Debug__get_unityLogger();
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar4 = *plVar6;
  if ((ulong)*(ushort *)(lVar4 + 0x126) != 0) {
    uVar2 = 0;
    piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == _UnityEngine_ILogger_TypeInfo) {
        puVar7 = (undefined8 *)(lVar4 + (ulong)(*piVar8 + 3) * 0x10 + 0x130);
        goto LAB_00ea46b0;
      }
      uVar2 = uVar2 + 1;
      piVar8 = piVar8 + 4;
    } while (uVar2 < *(ushort *)(lVar4 + 0x126));
  }
  puVar7 = (undefined8 *)func_0x00828490(plVar6,_UnityEngine_ILogger_TypeInfo,3);
LAB_00ea46b0:
                    /* WARNING: Could not recover jumptable at 0x00ea46d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(plVar6,0,uVar1,plVar3,puVar7[1]);
  return;
}



// 00cb6550  UniqueShadowSun$$OnEnable
//   void UniqueShadowSun__OnEnable (UniqueShadowSun_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadowSun__OnEnable(long this,long method)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long extraout_x1;
  int *piVar7;
  undefined8 uVar8;
  
  if ((bRam0000000001ad99cf & 1) == 0) {
    func_0x00876ab4(0x5169);
    bRam0000000001ad99cf = 1;
    method = extraout_x1;
  }
  uVar8 = **(undefined8 **)(_UniqueShadowSun_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar8,0);
  if ((uVar1 & 1) == 0) {
    **(undefined8 **)(_UniqueShadowSun_TypeInfo + 0xb8) = *(undefined8 *)(this + 0x18) /*m_lightSource*/;
    return;
  }
  plVar2 = (long *)func_0x00876ac4(_object___TypeInfo,1);
  if ((**(long **)(_UniqueShadowSun_TypeInfo + 0xb8) == 0) ||
     (lVar3 = UnityEngine_Object__get_name(**(long **)(_UniqueShadowSun_TypeInfo + 0xb8),0),
     plVar2 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((lVar3 != 0) && (lVar4 = func_0x00876b6c(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0))
  {
    uVar8 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar8,0);
  }
  if ((int)plVar2[3] == 0) {
    uVar8 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar8,0);
  }
  plVar2[4] = lVar3;
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar8 = _STR_Not_setting__UniqueShadowSun_instance__because___0___is_alre;
  if ((bRam0000000001adb032 & 1) == 0) {
    func_0x00876ab4(0x1564,plVar2,0);
    bRam0000000001adb032 = 1;
  }
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  plVar5 = (long *)UnityEngine_Debug__get_unityLogger();
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar3 = *plVar5;
  if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
    uVar1 = 0;
    piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == _UnityEngine_ILogger_TypeInfo) {
        puVar6 = (undefined8 *)(lVar3 + (ulong)(*piVar7 + 3) * 0x10 + 0x130);
        goto LAB_00ea46b0;
      }
      uVar1 = uVar1 + 1;
      piVar7 = piVar7 + 4;
    } while (uVar1 < *(ushort *)(lVar3 + 0x126));
  }
  puVar6 = (undefined8 *)func_0x00828490(plVar5,_UnityEngine_ILogger_TypeInfo,3);
LAB_00ea46b0:
                    /* WARNING: Could not recover jumptable at 0x00ea46d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar6)(plVar5,0,uVar8,plVar2,puVar6[1]);
  return;
}



// 00cb66ac  UniqueShadowSun$$OnDisable
//   void UniqueShadowSun__OnDisable (UniqueShadowSun_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadowSun__OnDisable(long this,long method)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long extraout_x1;
  undefined8 *puVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if ((bRam0000000001ad99d0 & 1) == 0) {
    func_0x00876ab4(0x5168);
    bRam0000000001ad99d0 = 1;
    method = extraout_x1;
  }
  uVar8 = **(undefined8 **)(_UniqueShadowSun_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Equality(uVar8,0,0);
  if ((uVar1 & 1) == 0) {
    uVar8 = *(undefined8 *)(this + 0x18) /*m_lightSource*/;
    uVar9 = **(undefined8 **)(_UniqueShadowSun_TypeInfo + 0xb8);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar1 = UnityEngine_Object__op_Inequality(uVar9,uVar8,0);
    if ((uVar1 & 1) == 0) {
      **(undefined8 **)(_UniqueShadowSun_TypeInfo + 0xb8) = 0;
      return;
    }
    plVar2 = (long *)func_0x00876ac4(_object___TypeInfo,1);
    if ((**(long **)(_UniqueShadowSun_TypeInfo + 0xb8) == 0) ||
       (lVar3 = UnityEngine_Object__get_name(**(long **)(_UniqueShadowSun_TypeInfo + 0xb8),0),
       plVar2 == (long *)0x0)) goto LAB_00cb68a8;
    if ((lVar3 != 0) && (lVar4 = func_0x00876b6c(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)
       ) goto LAB_00cb68b8;
    if ((int)plVar2[3] == 0) goto LAB_00cb68ac;
    plVar2[4] = lVar3;
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    puVar6 = (undefined8 *)&STR_Not_UNsetting__UniqueShadowSun_instance__because_it_points_t;
  }
  else {
    plVar2 = (long *)func_0x00876ac4(_object___TypeInfo,1);
    lVar3 = UnityEngine_Object__get_name(this,0);
    if (plVar2 == (long *)0x0) {
LAB_00cb68a8:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if ((lVar3 != 0) && (lVar4 = func_0x00876b6c(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)
       ) {
LAB_00cb68b8:
      uVar8 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar8,0);
    }
    if ((int)plVar2[3] == 0) {
LAB_00cb68ac:
      uVar8 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar8,0);
    }
    plVar2[4] = lVar3;
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    puVar6 = (undefined8 *)&STR__UniqueShadowSun_instance__is_already_null_when_disabling___;
  }
  uVar8 = *puVar6;
  if ((bRam0000000001adb032 & 1) == 0) {
    func_0x00876ab4(0x1564,plVar2,0);
    bRam0000000001adb032 = 1;
  }
  if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  plVar5 = (long *)UnityEngine_Debug__get_unityLogger();
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar3 = *plVar5;
  if ((ulong)*(ushort *)(lVar3 + 0x126) != 0) {
    uVar1 = 0;
    piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == _UnityEngine_ILogger_TypeInfo) {
        puVar6 = (undefined8 *)(lVar3 + (ulong)(*piVar7 + 3) * 0x10 + 0x130);
        goto LAB_00ea46b0;
      }
      uVar1 = uVar1 + 1;
      piVar7 = piVar7 + 4;
    } while (uVar1 < *(ushort *)(lVar3 + 0x126));
  }
  puVar6 = (undefined8 *)func_0x00828490(plVar5,_UnityEngine_ILogger_TypeInfo,3);
LAB_00ea46b0:
                    /* WARNING: Could not recover jumptable at 0x00ea46d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar6)(plVar5,0,uVar8,plVar2,puVar6[1]);
  return;
}



// 00cb68c4  UniqueShadowSun$$.ctor
//   void UniqueShadowSun___ctor (UniqueShadowSun_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UniqueShadowSun___ctor(long this,long method)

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



