// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: ArchanorAssets.FireProjectile

// 00c725a8  ArchanorAssets.FireProjectile$$Start
//   void ArchanorAssets_FireProjectile__Start (ArchanorAssets_FireProjectile_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_FireProjectile__Start(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  
  if ((bRam0000000001ad9769 & 1) == 0) {
    func_0x00876ab4(0x2186);
    bRam0000000001ad9769 = 1;
  }
  lVar1 = UnityEngine_GameObject__Find(_STR_Button,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = UnityEngine_GameObject__GetComponent_object_
                    (lVar1,_Method_UnityEngine_GameObject_GetComponent_ButtonScript___);
  *(undefined8 *)(this + 0x60) /*selectedProjectileButton*/ = uVar2;
  return;
}



// 00c72618  ArchanorAssets.FireProjectile$$Update
//   void ArchanorAssets_FireProjectile__Update (ArchanorAssets_FireProjectile_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_FireProjectile__Update(long this,long method)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 uVar12;
  undefined8 in_d3;
  undefined4 uVar13;
  undefined1 auVar14 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  
  if ((bRam0000000001ad976a & 1) == 0) {
    func_0x00876ab4(0x2187);
    bRam0000000001ad976a = 1;
  }
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  auVar14 = UnityEngine_Input__GetKeyDown(0x113,0);
  if ((auVar14._0_8_ & 1) != 0) {
    if (*(long *)(this + 0x48) /*projectiles*/ == 0) goto LAB_00c72ac0;
    iVar6 = 0;
    if (*(int *)(this + 0x58) /*currentProjectile*/ < *(int *)(*(long *)(this + 0x48) /*projectiles*/ + 0x18) + -1) {
      iVar6 = *(int *)(this + 0x58) /*currentProjectile*/ + 1;
    }
    *(int *)(this + 0x58) /*currentProjectile*/ = iVar6;
    if (*(long *)(this + 0x60) /*selectedProjectileButton*/ == 0) goto LAB_00c72ac0;
    ArchanorAssets_ButtonScript__getProjectileNames(*(long *)(this + 0x60) /*selectedProjectileButton*/,auVar14._8_8_);
  }
  auVar14 = UnityEngine_Input__GetKeyDown(100,0);
  if ((auVar14._0_8_ & 1) != 0) {
    if (*(long *)(this + 0x48) /*projectiles*/ == 0) goto LAB_00c72ac0;
    iVar6 = 0;
    if (*(int *)(this + 0x58) /*currentProjectile*/ < *(int *)(*(long *)(this + 0x48) /*projectiles*/ + 0x18) + -1) {
      iVar6 = *(int *)(this + 0x58) /*currentProjectile*/ + 1;
    }
    *(int *)(this + 0x58) /*currentProjectile*/ = iVar6;
    if (*(long *)(this + 0x60) /*selectedProjectileButton*/ == 0) goto LAB_00c72ac0;
    ArchanorAssets_ButtonScript__getProjectileNames(*(long *)(this + 0x60) /*selectedProjectileButton*/,auVar14._8_8_);
  }
  auVar14 = UnityEngine_Input__GetKeyDown(0x61,0);
  lVar2 = auVar14._8_8_;
  if (((auVar14._0_8_ & 1) != 0) ||
     (auVar14 = UnityEngine_Input__GetKeyDown(0x114,0), lVar2 = auVar14._8_8_,
     (auVar14._0_8_ & 1) != 0)) {
    iVar6 = *(int *)(this + 0x58) /*currentProjectile*/;
    if (iVar6 < 1) {
      if (*(long *)(this + 0x48) /*projectiles*/ == 0) goto LAB_00c72ac0;
      iVar6 = *(int *)(*(long *)(this + 0x48) /*projectiles*/ + 0x18);
    }
    *(int *)(this + 0x58) /*currentProjectile*/ = iVar6 + -1;
    if (*(long *)(this + 0x60) /*selectedProjectileButton*/ == 0) goto LAB_00c72ac0;
    ArchanorAssets_ButtonScript__getProjectileNames(*(long *)(this + 0x60) /*selectedProjectileButton*/,lVar2);
  }
  auVar14 = UnityEngine_Input__GetKeyDown(0x143,0);
  if ((auVar14._0_8_ & 1) != 0) {
    if (*(long *)(this + 0x60) /*selectedProjectileButton*/ == 0) goto LAB_00c72ac0;
    bVar1 = ArchanorAssets_ButtonScript__overButton(*(long *)(this + 0x60) /*selectedProjectileButton*/,auVar14._8_8_);
    if (!bVar1) {
      lVar2 = UnityEngine_Camera__get_main(0);
      UnityEngine_Input__get_mousePosition(0);
      if (lVar2 == 0) goto LAB_00c72ac0;
      UnityEngine_Camera__ScreenPointToRay(&uStack_a8,lVar2,0);
      lVar2 = this + 0x18 /*hit*/;
      uStack_b0 = uStack_98;
      uStack_b8 = uStack_a0;
      uStack_c0 = uStack_a8;
      uVar3 = UnityEngine_Physics__Raycast(0x42c80000,&uStack_c0,lVar2,0);
      if ((uVar3 & 1) != 0) {
        lVar7 = *(long *)(this + 0x48) /*projectiles*/;
        if (lVar7 == 0) goto LAB_00c72ac0;
        if (*(uint *)(lVar7 + 0x18) <= *(uint *)(this + 0x58) /*currentProjectile*/) {
          uVar11 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar11,0);
        }
        if (*(long *)(this + 0x50) /*spawnPosition*/ == 0) goto LAB_00c72ac0;
        uVar8 = *(undefined8 *)(lVar7 + (long)(int)*(uint *)(this + 0x58) /*currentProjectile*/ * 8 + 0x20);
        uVar9 = UnityEngine_Transform__get_position(*(long *)(this + 0x50) /*spawnPosition*/,0);
        uVar11 = in_d1;
        uVar12 = in_d2;
        if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar10 = UnityEngine_Quaternion__get_identity(0);
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        lVar7 = UnityEngine_Object__Instantiate_object_
                          (uVar9,in_d1,in_d2,uVar10,uVar11,uVar12,in_d3,uVar8,
                           _Method_UnityEngine_Object_Instantiate_GameObject___);
        if (lVar7 == 0) goto LAB_00c72ac0;
        lVar4 = UnityEngine_GameObject__get_transform(lVar7,0);
        func_0x013227e0(lVar2,0);
        if (lVar4 == 0) goto LAB_00c72ac0;
        UnityEngine_Transform__LookAt(lVar4,0);
        lVar4 = UnityEngine_GameObject__GetComponent_object_
                          (lVar7,_Method_UnityEngine_GameObject_GetComponent_Rigidbody___);
        lVar5 = UnityEngine_GameObject__get_transform(lVar7,0);
        if (lVar5 == 0) goto LAB_00c72ac0;
        uVar11 = UnityEngine_Transform__get_forward(lVar5,0);
        uVar13 = *(undefined4 *)(this + 0x5c) /*speed*/;
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        UnityEngine_Vector3__op_Multiply(uVar11,in_d1,in_d2,uVar13,0);
        if (lVar4 == 0) goto LAB_00c72ac0;
        UnityEngine_Rigidbody__AddForce(lVar4,0);
        lVar7 = UnityEngine_GameObject__GetComponent_object_
                          (lVar7,_Method_UnityEngine_GameObject_GetComponent_ProjectileScript___);
        uVar13 = func_0x013227ec(lVar2,0);
        if (lVar7 == 0) goto LAB_00c72ac0;
        *(undefined4 *)(lVar7 + 0x38) = uVar13;
        *(int *)(lVar7 + 0x3c) = (int)in_d1;
        *(int *)(lVar7 + 0x40) = (int)in_d2;
      }
    }
  }
  lVar2 = UnityEngine_Camera__get_main(0);
  UnityEngine_Input__get_mousePosition(0);
  if (lVar2 != 0) {
    UnityEngine_Camera__ScreenPointToRay(&uStack_a8,lVar2,0);
    uStack_80 = uStack_98;
    uStack_88 = uStack_a0;
    uStack_90 = uStack_a8;
    uVar8 = func_0x00f4f358(&uStack_90,0);
    uVar11 = in_d1;
    uVar12 = in_d2;
    lVar2 = UnityEngine_Camera__get_main(0);
    UnityEngine_Input__get_mousePosition(0);
    if (lVar2 != 0) {
      UnityEngine_Camera__ScreenPointToRay(&uStack_d8,lVar2,0);
      uStack_80 = uStack_c8;
      uStack_88 = uStack_d0;
      uStack_90 = uStack_d8;
      uVar9 = func_0x00f4f34c(&uStack_90,0);
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar9 = UnityEngine_Vector3__op_Multiply(uVar9,0);
      UnityEngine_Color__get_yellow(0);
      if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Debug__DrawRay(uVar8,(int)in_d1,(int)in_d2,uVar9,uVar11,uVar12,0);
      return;
    }
  }
LAB_00c72ac0:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00c72ad0  ArchanorAssets.FireProjectile$$nextEffect
//   void ArchanorAssets_FireProjectile__nextEffect (ArchanorAssets_FireProjectile_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_FireProjectile__nextEffect(long this,long method)

{
  int iVar1;
  
  if (*(long *)(this + 0x48) /*projectiles*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar1 = 0;
  if (*(int *)(this + 0x58) /*currentProjectile*/ < *(int *)(*(long *)(this + 0x48) /*projectiles*/ + 0x18) + -1) {
    iVar1 = *(int *)(this + 0x58) /*currentProjectile*/ + 1;
  }
  *(int *)(this + 0x58) /*currentProjectile*/ = iVar1;
  return;
}



// 00c72b00  ArchanorAssets.FireProjectile$$previousEffect
//   void ArchanorAssets_FireProjectile__previousEffect (ArchanorAssets_FireProjectile_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_FireProjectile__previousEffect(long this,long method)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x58) /*currentProjectile*/;
  if (iVar1 < 1) {
    if (*(long *)(this + 0x48) /*projectiles*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(*(long *)(this + 0x48) /*projectiles*/ + 0x18);
  }
  *(int *)(this + 0x58) /*currentProjectile*/ = iVar1 + -1;
  return;
}



// 00c72b30  ArchanorAssets.FireProjectile$$AdjustSpeed
//   void ArchanorAssets_FireProjectile__AdjustSpeed (ArchanorAssets_FireProjectile_o* this, float newSpeed, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_FireProjectile__AdjustSpeed(long this,float newSpeed,long method)

{
  *(float *)(this + 0x5c) /*speed*/ = newSpeed;
  return;
}



// 00c72b38  ArchanorAssets.FireProjectile$$.ctor
//   void ArchanorAssets_FireProjectile___ctor (ArchanorAssets_FireProjectile_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArchanorAssets_FireProjectile___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x5c) /*speed*/ = 0x447a0000;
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



