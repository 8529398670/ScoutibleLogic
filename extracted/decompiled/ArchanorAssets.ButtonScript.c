// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: ArchanorAssets.ButtonScript

// 00c722f4  ArchanorAssets.ButtonScript$$Start
//   void ArchanorAssets_ButtonScript__Start (ArchanorAssets_ButtonScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_ButtonScript__Start(long this,long method)

{
  long lVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  
  if ((bRam0000000001ad9767 & 1) == 0) {
    func_0x00876ab4(0xcbf);
    bRam0000000001ad9767 = 1;
  }
  lVar1 = UnityEngine_GameObject__Find(_STR_FireProjectile,0);
  if (lVar1 != 0) {
    auVar3 = UnityEngine_GameObject__GetComponent_object_
                       (lVar1,_Method_UnityEngine_GameObject_GetComponent_FireProjectile___);
    *(long *)(this + 0x30) /*effectScript*/ = auVar3._0_8_;
    ArchanorAssets_ButtonScript__getProjectileNames(this,auVar3._8_8_);
    if (((*(long *)(this + 0x18) /*Button*/ != 0) &&
        (lVar1 = UnityEngine_GameObject__get_transform(*(long *)(this + 0x18) /*Button*/,0), lVar1 != 0)) &&
       (lVar1 = UnityEngine_Transform__Find(lVar1,_STR_Text,0), lVar1 != 0)) {
      plVar2 = (long *)UnityEngine_Component__GetComponent_object_
                                 (lVar1,_Method_UnityEngine_Component_GetComponent_Text___);
      *(long **)(this + 0x20) /*MyButtonText*/ = plVar2;
      if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c723b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar2 + 0x5e0))
                  (plVar2,*(undefined8 *)(this + 0x28) /*projectileParticleName*/,*(undefined8 *)(*plVar2 + 0x5e8));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00c723c0  ArchanorAssets.ButtonScript$$getProjectileNames
//   void ArchanorAssets_ButtonScript__getProjectileNames (ArchanorAssets_ButtonScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_ButtonScript__getProjectileNames(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  auVar4._8_8_ = method;
  auVar4._0_8_ = this;
  if ((bRam0000000001ad9768 & 1) == 0) {
    auVar4 = func_0x00876ab4(0xcc0);
    bRam0000000001ad9768 = 1;
  }
  lVar3 = *(long *)(this + 0x30) /*effectScript*/;
  if ((lVar3 != 0) && (lVar2 = *(long *)(lVar3 + 0x48), lVar2 != 0)) {
    if (*(uint *)(lVar2 + 0x18) <= *(uint *)(lVar3 + 0x58)) {
      uVar1 = func_0x00876bac(auVar4._0_8_,auVar4._8_8_);
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar1,0);
    }
    lVar3 = *(long *)(lVar2 + (long)(int)*(uint *)(lVar3 + 0x58) * 8 + 0x20);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_GameObject__GetComponent_object_
                        (lVar3,_Method_UnityEngine_GameObject_GetComponent_ProjectileScript___);
      *(long *)(this + 0x38) /*projectileScript*/ = lVar3;
      if ((lVar3 != 0) && (*(long *)(lVar3 + 0x20) != 0)) {
        uVar1 = UnityEngine_Object__get_name(*(long *)(lVar3 + 0x20),0);
        *(undefined8 *)(this + 0x28) /*projectileParticleName*/ = uVar1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00c72468  ArchanorAssets.ButtonScript$$Update
//   void ArchanorAssets_ButtonScript__Update (ArchanorAssets_ButtonScript_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_ButtonScript__Update(long this,long method)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x20) /*MyButtonText*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00c72484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x5e0))
            (plVar1,*(undefined8 *)(this + 0x28) /*projectileParticleName*/,*(undefined8 *)(*plVar1 + 0x5e8));
  return;
}



// 00c72494  ArchanorAssets.ButtonScript$$overButton
//   bool ArchanorAssets_ButtonScript__overButton (ArchanorAssets_ButtonScript_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ArchanorAssets_ButtonScript__overButton(long this,long method)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  func_0x00f55980(*(undefined4 *)(this + 0x40) /*buttonsX*/,*(undefined4 *)(this + 0x44) /*buttonsY*/,
                  *(undefined4 *)(this + 0x48) /*buttonsSizeX*/,*(undefined4 *)(this + 0x4c) /*buttonsSizeY*/,&uStack_30,0);
  fVar5 = *(float *)(this + 0x44) /*buttonsY*/;
  func_0x00f55980(*(float *)(this + 0x40) /*buttonsX*/ + *(float *)(this + 0x50) /*buttonsDistance*/,fVar5,
                  *(undefined4 *)(this + 0x48) /*buttonsSizeX*/,*(undefined4 *)(this + 0x4c) /*buttonsSizeY*/,&uStack_40,0);
  uVar4 = UnityEngine_Input__get_mousePosition(0);
  iVar2 = UnityEngine_Screen__get_height(0);
  UnityEngine_Input__get_mousePosition(0);
  uStack_48 = 0;
  func_0x0129bc74(uVar4,(float)iVar2 - fVar5,&uStack_48,0);
  fVar5 = uStack_48._4_4_;
  uVar3 = func_0x00f55bcc(uStack_48 & 0xffffffff,uStack_48._4_4_,&uStack_30,0);
  if ((uVar3 & 1) == 0) {
    uVar4 = UnityEngine_Input__get_mousePosition(0);
    iVar2 = UnityEngine_Screen__get_height(0);
    UnityEngine_Input__get_mousePosition(0);
    uStack_48 = 0;
    func_0x0129bc74(uVar4,(float)iVar2 - fVar5,&uStack_48,0);
    bVar1 = func_0x00f55bcc(uStack_48 & 0xffffffff,uStack_48._4_4_,&uStack_40,0);
  }
  else {
    bVar1 = 1;
  }
  return (bool)(bVar1 & 1);
}



// 00c725a0  ArchanorAssets.ButtonScript$$.ctor
//   void ArchanorAssets_ButtonScript___ctor (ArchanorAssets_ButtonScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_ButtonScript___ctor(long this,long method)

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



