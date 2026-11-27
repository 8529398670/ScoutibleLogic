// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: ArchanorAssets.BetterLightScript

// 00c71ea8  ArchanorAssets.BetterLightScript$$Start
//   void ArchanorAssets_BetterLightScript__Start (ArchanorAssets_BetterLightScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_BetterLightScript__Start(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  
  if ((bRam0000000001ad9763 & 1) == 0) {
    func_0x00876ab4(0xbd9);
    bRam0000000001ad9763 = 1;
  }
  lVar1 = UnityEngine_Component__get_gameObject(this,0);
  if (lVar1 != 0) {
    uVar2 = UnityEngine_GameObject__GetComponent_object_
                      (lVar1,_Method_UnityEngine_GameObject_GetComponent_Light___);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    uVar3 = UnityEngine_Object__op_Implicit(uVar2,0);
    lVar1 = UnityEngine_Component__get_gameObject(this,0);
    if (lVar1 != 0) {
      if ((uVar3 & 1) == 0) {
        uVar2 = UnityEngine_Object__get_name(lVar1,0);
        uVar2 = System_String__Concat(_STR_No_light_object_found_on_,uVar2,0);
        if ((bRam0000000001adbae0 & 1) == 0) {
          func_0x00876ab4(0x3251,0);
          bRam0000000001adbae0 = 1;
        }
        if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        if ((bRam0000000001adb02d & 1) == 0) {
          func_0x00876ab4(0x156e,0);
          bRam0000000001adb02d = 1;
        }
        if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        plVar4 = (long *)UnityEngine_Debug__get_unityLogger();
        if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        lVar1 = *plVar4;
        if ((ulong)*(ushort *)(lVar1 + 0x126) != 0) {
          uVar3 = 0;
          piVar6 = (int *)(*(long *)(lVar1 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == _UnityEngine_ILogger_TypeInfo) {
              puVar5 = (undefined8 *)(lVar1 + (ulong)(*piVar6 + 1) * 0x10 + 0x130);
              goto LAB_00ea4218;
            }
            uVar3 = uVar3 + 1;
            piVar6 = piVar6 + 4;
          } while (uVar3 < *(ushort *)(lVar1 + 0x126));
        }
        puVar5 = (undefined8 *)func_0x00828490(plVar4,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4218:
                    /* WARNING: Could not recover jumptable at 0x00ea4230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar5)(plVar4,3,uVar2,puVar5[1]);
        return;
      }
      lVar1 = UnityEngine_GameObject__GetComponent_object_
                        (lVar1,_Method_UnityEngine_GameObject_GetComponent_Light___);
      *(long *)(this + 0x20) /*li*/ = lVar1;
      if (lVar1 != 0) {
        uVar7 = UnityEngine_Light__get_intensity(lVar1,0);
        *(undefined4 *)(this + 0x28) /*initIntensity*/ = uVar7;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00c71fb4  ArchanorAssets.BetterLightScript$$Update
//   void ArchanorAssets_BetterLightScript__Update (ArchanorAssets_BetterLightScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_BetterLightScript__Update(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((bRam0000000001ad9764 & 1) == 0) {
    func_0x00876ab4(0xbda);
    bRam0000000001ad9764 = 1;
  }
  lVar1 = UnityEngine_Component__get_gameObject(this,0);
  if (lVar1 == 0) {
LAB_00c72104:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = UnityEngine_GameObject__GetComponent_object_
                    (lVar1,_Method_UnityEngine_GameObject_GetComponent_Light___);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar3 = UnityEngine_Object__op_Implicit(uVar2,0);
  if ((uVar3 & 1) != 0) {
    lVar1 = *(long *)(this + 0x20) /*li*/;
    if (lVar1 == 0) goto LAB_00c72104;
    fVar4 = (float)UnityEngine_Light__get_intensity(lVar1,0);
    fVar6 = *(float *)(this + 0x28) /*initIntensity*/;
    fVar5 = (float)UnityEngine_Time__get_deltaTime(0);
    UnityEngine_Light__set_intensity(fVar4 - fVar6 * (fVar5 / *(float *)(this + 0x18) /*life*/),lVar1,0);
    if (*(char *)(this + 0x1c) /*killAfterLife*/ != '\0') {
      if (*(long *)(this + 0x20) /*li*/ == 0) goto LAB_00c72104;
      fVar4 = (float)UnityEngine_Light__get_intensity(*(long *)(this + 0x20) /*li*/,0);
      if (fVar4 <= 0.0) {
        uVar2 = UnityEngine_Component__get_gameObject(this,0);
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60(_UnityEngine_Object_TypeInfo);
        }
        if ((bRam0000000001adbb80 & 1) == 0) {
          func_0x00876ab4(0x3519,0);
          bRam0000000001adbb80 = 1;
        }
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        if (pcRam0000000001adbb78 == (code *)0x0) {
          pcRam0000000001adbb78 = (code *)func_0x00876a68(&UNK_0146b92a);
        }
                    /* WARNING: Could not recover jumptable at 0x00f4ec38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adbb78)(0,uVar2);
        return;
      }
    }
  }
  return;
}



// 00c72108  ArchanorAssets.BetterLightScript$$.ctor
//   void ArchanorAssets_BetterLightScript___ctor (ArchanorAssets_BetterLightScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_BetterLightScript___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x18) /*life*/ = 0x3e4ccccd;
  *(undefined1 *)(this + 0x1c) /*killAfterLife*/ = 1;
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



