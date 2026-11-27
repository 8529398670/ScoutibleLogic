// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: ProjectileScript

// 00b2313c  ProjectileScript$$Start
//   void ProjectileScript__Start (ProjectileScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript__Start(long this,long method)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  
  if ((bRam0000000001ad8864 & 1) == 0) {
    func_0x00876ab4(0x3945);
    bRam0000000001ad8864 = 1;
  }
  uVar4 = *(undefined8 *)(this + 0x20) /*projectileParticle*/;
  lVar1 = UnityEngine_Component__get_transform(this,0);
  if (lVar1 != 0) {
    uVar5 = UnityEngine_Transform__get_position(lVar1,0);
    uVar8 = in_d1;
    uVar9 = in_d2;
    lVar1 = UnityEngine_Component__get_transform(this,0);
    if (lVar1 != 0) {
      uVar6 = UnityEngine_Transform__get_rotation(lVar1,0);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      lVar1 = UnityEngine_Object__Instantiate_object_
                        (uVar5,in_d1,in_d2,uVar6,uVar8,uVar9,in_d3,uVar4,
                         _Method_UnityEngine_Object_Instantiate_GameObject___);
      *(long *)(this + 0x20) /*projectileParticle*/ = lVar1;
      if (lVar1 != 0) {
        lVar1 = UnityEngine_GameObject__get_transform(lVar1,0);
        uVar4 = UnityEngine_Component__get_transform(this,0);
        if (lVar1 != 0) {
          UnityEngine_Transform__set_parent(lVar1,uVar4,0);
          uVar2 = UnityEngine_Object__op_Implicit(*(undefined8 *)(this + 0x28) /*muzzleParticle*/,0);
          if ((uVar2 & 1) == 0) {
            return;
          }
          uVar4 = *(undefined8 *)(this + 0x28) /*muzzleParticle*/;
          lVar1 = UnityEngine_Component__get_transform(this,0);
          if (lVar1 != 0) {
            uVar5 = UnityEngine_Transform__get_position(lVar1,0);
            uVar8 = in_d1;
            uVar9 = in_d2;
            lVar1 = UnityEngine_Component__get_transform(this,0);
            if (lVar1 != 0) {
              uVar7 = UnityEngine_Transform__get_rotation(lVar1,0);
              if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                 (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
                func_0x00876b60();
              }
              lVar1 = UnityEngine_Object__Instantiate_object_
                                (uVar5,in_d1,in_d2,uVar7,uVar8,uVar9,uVar6,uVar4,
                                 _Method_UnityEngine_Object_Instantiate_GameObject___);
              *(long *)(this + 0x28) /*muzzleParticle*/ = lVar1;
              if (lVar1 != 0) {
                lVar1 = UnityEngine_GameObject__get_transform(lVar1,0);
                lVar3 = UnityEngine_Component__get_transform(this,0);
                if (lVar3 != 0) {
                  uVar8 = UnityEngine_Transform__get_rotation(lVar3,0);
                  uVar4 = uVar7;
                  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
                    func_0x00876b60();
                  }
                  uVar5 = 0;
                  uVar6 = 0;
                  uVar9 = UnityEngine_Quaternion__Euler(0x43340000,0,0,0);
                  UnityEngine_Quaternion__op_Multiply
                            (uVar8,in_d1,in_d2,uVar7,uVar9,uVar5,uVar6,uVar4,0);
                  if (lVar1 != 0) {
                    UnityEngine_Transform__set_rotation(lVar1,0);
                    uVar4 = *(undefined8 *)(this + 0x28) /*muzzleParticle*/;
                    if (pcRam0000000001adbb78 == (code *)0x0) {
                      pcRam0000000001adbb78 = (code *)func_0x00876a68(&UNK_0146b92a);
                    }
                    /* WARNING: Could not recover jumptable at 0x00f4ebb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*pcRam0000000001adbb78)(0x3fc00000,uVar4);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b233f4  ProjectileScript$$OnCollisionEnter
//   void ProjectileScript__OnCollisionEnter (ProjectileScript_o* this, UnityEngine_Collision_o* hit, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript__OnCollisionEnter(long this,long hit,long method)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  if ((bRam0000000001ad8865 & 1) == 0) {
    func_0x00876ab4(0x3944);
    bRam0000000001ad8865 = 1;
  }
  if (*(char *)(this + 0x44) /*hasCollided*/ != '\0') {
    return;
  }
  uVar6 = *(undefined8 *)(this + 0x18) /*impactParticle*/;
  *(undefined1 *)(this + 0x44) /*hasCollided*/ = 1;
  lVar2 = UnityEngine_Component__get_transform(this,0);
  if (lVar2 != 0) {
    uVar9 = UnityEngine_Transform__get_position(lVar2,0);
    uVar5 = in_d1;
    uVar11 = in_d2;
    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar10 = UnityEngine_Vector3__get_up(0);
    uVar3 = (ulong)*(uint *)(this + 0x38) /*impactNormal*/;
    uVar13 = *(undefined4 *)(this + 0x3c);
    uVar12 = *(undefined4 *)(this + 0x40);
    if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar10 = UnityEngine_Quaternion__FromToRotation(uVar10,uVar5,uVar11,uVar3,uVar13,uVar12,0);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar6 = UnityEngine_Object__Instantiate_object_
                      (uVar9,in_d1,in_d2,uVar10,uVar5,uVar11,uVar3,uVar6,
                       _Method_UnityEngine_Object_Instantiate_GameObject___);
    *(undefined8 *)(this + 0x18) /*impactParticle*/ = uVar6;
    if ((hit != 0) && (lVar2 = UnityEngine_Collision__get_gameObject(hit,0), lVar2 != 0)) {
      uVar6 = UnityEngine_GameObject__get_tag(lVar2,0);
      uVar3 = System_String__op_Equality(uVar6,_STR_Destructible,0);
      if ((uVar3 & 1) != 0) {
        uVar6 = UnityEngine_Collision__get_gameObject(hit,0);
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60(_UnityEngine_Object_TypeInfo);
        }
        UnityEngine_Object__Destroy(uVar6,0);
      }
      lVar2 = *(long *)(this + 0x30) /*trailParticles*/;
      if (lVar2 != 0) {
        uVar1 = *(uint *)(lVar2 + 0x18);
        if (0 < (int)uVar1) {
          uVar8 = 0;
          do {
            if (uVar1 <= uVar8) {
              uVar6 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
              FUN_00876b50(uVar6,0);
            }
            lVar7 = *(long *)(lVar2 + (long)(int)uVar8 * 8 + 0x20);
            lVar4 = UnityEngine_Component__get_transform(this,0);
            if ((*(long *)(this + 0x20) /*projectileParticle*/ == 0) ||
               (uVar6 = UnityEngine_Object__get_name(*(long *)(this + 0x20) /*projectileParticle*/,0), lVar7 == 0))
            goto LAB_00b2376c;
            uVar5 = UnityEngine_Object__get_name(lVar7,0);
            uVar6 = System_String__Concat(uVar6,_STR__,uVar5,0);
            if ((lVar4 == 0) ||
               (((lVar4 = UnityEngine_Transform__Find(lVar4,uVar6,0), lVar4 == 0 ||
                 (lVar4 = UnityEngine_Component__get_gameObject(lVar4,0), lVar4 == 0)) ||
                (lVar7 = UnityEngine_GameObject__get_transform(lVar4,0), lVar7 == 0))))
            goto LAB_00b2376c;
            UnityEngine_Transform__set_parent(lVar7,0,0);
            if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            UnityEngine_Object__Destroy(0x40400000,lVar4,0);
            uVar1 = *(uint *)(lVar2 + 0x18);
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < (int)uVar1);
        }
        uVar6 = *(undefined8 *)(this + 0x20) /*projectileParticle*/;
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        UnityEngine_Object__Destroy(0x40400000,uVar6,0);
        UnityEngine_Object__Destroy(0x40a00000,*(undefined8 *)(this + 0x18) /*impactParticle*/,0);
        uVar6 = UnityEngine_Component__get_gameObject(this,0);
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
        (*pcRam0000000001adbb78)(0,uVar6);
        return;
      }
    }
  }
LAB_00b2376c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2377c  ProjectileScript$$.ctor
//   void ProjectileScript___ctor (ProjectileScript_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript___ctor(long this,long method)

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



