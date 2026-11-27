// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: BundleCleanNotifier

// 00c72e6c  BundleCleanNotifier$$Notify
//   void BundleCleanNotifier__Notify (BundleCleanNotifier_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BundleCleanNotifier__Notify(long this,long method)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  lVar1 = *(long *)(this + 0x18) /*onNotify*/;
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



// 00c72e88  BundleCleanNotifier$$OnAssetBundleClean
//   void BundleCleanNotifier__OnAssetBundleClean (BundleCleanNotifier_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BundleCleanNotifier__OnAssetBundleClean(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x00c72e90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x170))(this,*(undefined8 *)(*(long *)this + 0x178));
  return;
}



// 00c72e94  BundleCleanNotifier$$.ctor
//   void BundleCleanNotifier___ctor (BundleCleanNotifier_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BundleCleanNotifier___ctor(long this,long method)

{
  long __this_00;
  long extraout_x1;
  
  if ((bRam0000000001ad976f & 1) == 0) {
    func_0x00876ab4(0xcbe);
    bRam0000000001ad976f = 1;
    method = extraout_x1;
  }
  __this_00 = func_0x00876b7c(_Scoutible_Engine_Events_SimpleEvent_TypeInfo,method);
  Scoutible_Engine_Events_SimpleEvent___ctor(__this_00,0);
  *(long *)(this + 0x18) /*onNotify*/ = __this_00;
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



