// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Quest.QuestCompass

// 00b23784  Quest.QuestCompass$$LateUpdate
//   void Quest_QuestCompass__LateUpdate (Quest_QuestCompass_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestCompass__LateUpdate(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 in_d1;
  undefined8 uVar11;
  undefined4 in_s2;
  undefined8 uVar12;
  undefined4 in_s3;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam0000000001ad8866 & 1) == 0) {
    func_0x00876ab4(0x39a2);
    bRam0000000001ad8866 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uVar1 = (**(code **)(*(long *)this + 0x1b0))(this,*(undefined8 *)(*(long *)this + 0x1b8));
  if ((uVar1 & 1) == 0) {
    return;
  }
  lVar2 = UnityEngine_Component__get_transform(this,0);
  if (((*(long *)(this + 0xb8) /*_player*/ != 0) &&
      (lVar3 = UnityEngine_GameObject__get_transform(*(long *)(this + 0xb8) /*_player*/,0), lVar3 != 0)) &&
     (UnityEngine_Transform__get_position(lVar3,0), lVar2 != 0)) {
    UnityEngine_Transform__set_position(lVar2,0);
    lVar2 = UnityEngine_Component__get_transform(this,0);
    if (((*(long *)(this + 0xc0) /*_target*/ != 0) &&
        (lVar3 = UnityEngine_GameObject__get_transform(*(long *)(this + 0xc0) /*_target*/,0), lVar3 != 0)) &&
       (UnityEngine_Transform__get_position(lVar3,0), lVar2 != 0)) {
      UnityEngine_Transform__LookAt(lVar2,0);
      lVar2 = UnityEngine_Component__get_transform(this,0);
      if (lVar2 != 0) {
        uVar4 = UnityEngine_Transform__get_rotation(lVar2,0);
        uStack_70 = CONCAT44((int)in_d1,uVar4);
        uStack_68 = CONCAT44(in_s3,in_s2);
        func_0x00f54d88(&uStack_70,0);
        lVar2 = UnityEngine_Component__get_transform(this,0);
        if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60(_UnityEngine_Quaternion_TypeInfo);
        }
        uVar10 = 0;
        UnityEngine_Quaternion__Euler(0,0);
        if (lVar2 != 0) {
          UnityEngine_Transform__set_rotation(lVar2,0);
          lVar2 = UnityEngine_Component__get_transform(this,0);
          if (*(long *)(this + 0xc0) /*_target*/ != 0) {
            uVar15 = *(undefined4 *)(this + 0xb0);
            uVar4 = *(undefined4 *)(this + 0xb4);
            uVar16 = *(undefined4 *)(this + 0xa0) /*_scaleMin*/;
            uVar17 = *(undefined4 *)(this + 0xa4);
            uVar13 = *(undefined4 *)(this + 0xa8);
            uVar14 = *(undefined4 *)(this + 0xac) /*_scaleMax*/;
            uVar5 = *(undefined4 *)(this + 0x98) /*_interpDistanceMin*/;
            uVar6 = *(undefined4 *)(this + 0x9c) /*_interpDistanceMax*/;
            lVar3 = UnityEngine_GameObject__get_transform(*(long *)(this + 0xc0) /*_target*/,0);
            if (lVar3 != 0) {
              uVar8 = UnityEngine_Transform__get_position(lVar3,0);
              if ((*(long *)(this + 0xb8) /*_player*/ != 0) &&
                 (uVar11 = in_d1, uVar12 = uVar10,
                 lVar3 = UnityEngine_GameObject__get_transform(*(long *)(this + 0xb8) /*_player*/,0),
                 lVar3 != 0)) {
                uVar9 = UnityEngine_Transform__get_position(lVar3,0);
                if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60();
                }
                uVar7 = UnityEngine_Vector3__op_Subtraction
                                  (uVar8,in_d1,uVar10,uVar9,uVar11,uVar12,0);
                uStack_80 = CONCAT44((int)in_d1,uVar7);
                uStack_78 = (undefined4)uVar10;
                uVar10 = func_0x0129d534(&uStack_80,0);
                if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                   (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
                  func_0x00876b60();
                }
                uVar10 = UnityEngine_Mathf__InverseLerp(uVar5,uVar6,uVar10,0);
                UnityEngine_Vector3__Lerp(uVar16,uVar17,uVar13,uVar14,uVar15,uVar4,uVar10,0);
                if (lVar2 != 0) {
                  UnityEngine_Transform__set_localScale(lVar2,0);
                  return;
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



// 00b23a58  Quest.QuestCompass$$Init
//   void Quest_QuestCompass__Init (Quest_QuestCompass_o* this, UnityEngine_GameObject_o* player, UnityEngine_GameObject_o* target, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestCompass__Init(long this,long player,long target,long method)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad8867 & 1) == 0) {
    func_0x00876ab4(0x39a1);
    bRam0000000001ad8867 = 1;
  }
  *(long *)(this + 0xb8) /*_player*/ = player;
  *(long *)(this + 0xc0) /*_target*/ = target;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Object__op_Implicit(player,0);
  if ((uVar2 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(this + 0xc0) /*_target*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00b23b20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x240))
            (this,uVar1 & 1,1,*(undefined8 *)(*(long *)this + 0x248));
  return;
}



// 00b23b24  Quest.QuestCompass$$Clear
//   void Quest_QuestCompass__Clear (Quest_QuestCompass_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestCompass__Clear(long this,long method)

{
  *(undefined8 *)(this + 0xb8) /*_player*/ = 0;
  *(undefined8 *)(this + 0xc0) /*_target*/ = 0;
                    /* WARNING: Could not recover jumptable at 0x00b23b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x210))(this,*(undefined8 *)(*(long *)this + 0x218));
  return;
}



// 00b23b38  Quest.QuestCompass$$.ctor
//   void Quest_QuestCompass___ctor (Quest_QuestCompass_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Quest_QuestCompass___ctor(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  undefined4 uVar2;
  undefined4 in_s1;
  undefined4 in_s2;
  
  if ((bRam0000000001ad8868 & 1) == 0) {
    func_0x00876ab4(0x39a3);
    bRam0000000001ad8868 = 1;
    method = extraout_x1;
  }
  *(undefined8 *)(this + 0x98) /*_interpDistanceMin*/ = 0x40a000003c23d70a;
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Vector3_TypeInfo,method);
  }
  uVar2 = UnityEngine_Vector3__get_zero(0);
  *(undefined4 *)(this + 0xa0) /*_scaleMin*/ = uVar2;
  *(undefined4 *)(this + 0xa4) = in_s1;
  *(undefined4 *)(this + 0xa8) = in_s2;
  uVar2 = UnityEngine_Vector3__get_one(0);
  *(undefined4 *)(this + 0xac) /*_scaleMax*/ = uVar2;
  *(undefined4 *)(this + 0xb0) = in_s1;
  *(undefined4 *)(this + 0xb4) = in_s2;
  if ((bRam0000000001ad8891 & 1) == 0) {
    func_0x00876ab4(0x4b5e);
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



