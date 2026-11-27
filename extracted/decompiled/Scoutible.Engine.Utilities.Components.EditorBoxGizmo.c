// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.Components.EditorBoxGizmo

// 009ee8a8  Scoutible.Engine.Utilities.Components.EditorBoxGizmo$$Draw
//   void Scoutible_Engine_Utilities_Components_EditorBoxGizmo__Draw (Scoutible_Engine_Utilities_Components_EditorBoxGizmo_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_EditorBoxGizmo__Draw(long this,long method)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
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
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uVar3 = UnityEngine_Gizmos__get_color(0);
  UnityEngine_Gizmos__get_matrix(&uStack_140,0);
  UnityEngine_Gizmos__set_color
            (*(undefined4 *)(this + 0x1c) /*color*/,*(undefined4 *)(this + 0x20),
             *(undefined4 *)(this + 0x24),*(undefined4 *)(this + 0x28),0);
  lVar2 = UnityEngine_Component__get_transform(this,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Transform__get_localToWorldMatrix(&uStack_180,lVar2,0);
  uStack_198 = uStack_158;
  uStack_1a0 = uStack_160;
  uStack_188 = uStack_148;
  uStack_190 = uStack_150;
  uStack_1b8 = uStack_178;
  uStack_1c0 = uStack_180;
  uStack_1a8 = uStack_168;
  uStack_1b0 = uStack_170;
  UnityEngine_Gizmos__set_matrix(&uStack_1c0,0);
  uStack_98 = uStack_118;
  uStack_a0 = uStack_120;
  uStack_88 = uStack_108;
  uStack_90 = uStack_110;
  uStack_b8 = uStack_138;
  uStack_c0 = uStack_140;
  uStack_a8 = uStack_128;
  uStack_b0 = uStack_130;
  bVar1 = *(char *)(this + 0x19) /*wireframe*/ == '\0';
  if (bVar1) {
    uStack_58 = uStack_118;
    uStack_60 = uStack_120;
    uStack_48 = uStack_108;
    uStack_50 = uStack_110;
    uStack_78 = uStack_138;
    uStack_80 = uStack_140;
    uStack_68 = uStack_128;
    uStack_70 = uStack_130;
  }
  if (bVar1) {
    UnityEngine_Gizmos__DrawCube
              (*(undefined4 *)(this + 0x2c) /*center*/,*(undefined4 *)(this + 0x30),
               *(undefined4 *)(this + 0x34),*(undefined4 *)(this + 0x38) /*size*/,
               *(undefined4 *)(this + 0x3c),*(undefined4 *)(this + 0x40),0);
    uStack_d0 = uStack_50;
    uStack_c8 = uStack_48;
    uStack_e0 = uStack_60;
    uStack_d8 = uStack_58;
    uStack_f0 = uStack_70;
    uStack_e8 = uStack_68;
    uStack_100 = uStack_80;
    uStack_f8 = uStack_78;
  }
  else {
    UnityEngine_Gizmos__DrawWireCube();
    uStack_d0 = uStack_90;
    uStack_c8 = uStack_88;
    uStack_e0 = uStack_a0;
    uStack_d8 = uStack_98;
    uStack_f0 = uStack_b0;
    uStack_e8 = uStack_a8;
    uStack_100 = uStack_c0;
    uStack_f8 = uStack_b8;
  }
  UnityEngine_Gizmos__set_color(uVar3,in_d1,in_d2,in_d3,0);
  uStack_1d8 = uStack_d8;
  uStack_1e0 = uStack_e0;
  uStack_1c8 = uStack_c8;
  uStack_1d0 = uStack_d0;
  uStack_1f8 = uStack_f8;
  uStack_200 = uStack_100;
  uStack_1e8 = uStack_e8;
  uStack_1f0 = uStack_f0;
  UnityEngine_Gizmos__set_matrix(&uStack_200,0);
  return;
}



// 009eea04  Scoutible.Engine.Utilities.Components.EditorBoxGizmo$$.ctor
//   void Scoutible_Engine_Utilities_Components_EditorBoxGizmo___ctor (Scoutible_Engine_Utilities_Components_EditorBoxGizmo_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_EditorBoxGizmo___ctor(long this,long method)

{
  long extraout_x1;
  undefined4 uVar1;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  
  if ((bRam0000000001ad7b50 & 1) == 0) {
    func_0x00876ab4(0x1ac9);
    bRam0000000001ad7b50 = 1;
    method = extraout_x1;
  }
  uVar1 = UnityEngine_Color__get_magenta(0,method);
  *(undefined4 *)(this + 0x1c) /*color*/ = uVar1;
  *(undefined4 *)(this + 0x20) = in_s1;
  *(undefined4 *)(this + 0x24) = in_s2;
  *(undefined4 *)(this + 0x28) = in_s3;
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Vector3__get_one(0);
  *(undefined4 *)(this + 0x38) /*size*/ = uVar1;
  *(undefined4 *)(this + 0x3c) = in_s1;
  *(undefined4 *)(this + 0x40) = in_s2;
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



