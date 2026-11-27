// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Launcher.ConstellationLine

// 00984614  Scoutible.Game.Launcher.ConstellationLine$$get_fillAmount
//   float Scoutible_Game_Launcher_ConstellationLine__get_fillAmount (Scoutible_Game_Launcher_ConstellationLine_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Scoutible_Game_Launcher_ConstellationLine__get_fillAmount(long this,long method)

{
  return *(float *)(this + 0x30) /*_fillAmount*/;
}



// 0098461c  Scoutible.Game.Launcher.ConstellationLine$$set_fillAmount
//   void Scoutible_Game_Launcher_ConstellationLine__set_fillAmount (Scoutible_Game_Launcher_ConstellationLine_o* this, float value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationLine__set_fillAmount(long this,float value,long method)

{
  *(float *)(this + 0x30) /*_fillAmount*/ = value;
  return;
}



// 00984624  Scoutible.Game.Launcher.ConstellationLine$$get_start
//   Scoutible_Game_Launcher_ConstellationPoint_o* Scoutible_Game_Launcher_ConstellationLine__get_start (Scoutible_Game_Launcher_ConstellationLine_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Launcher_ConstellationLine__get_start(long this,long method)

{
  return *(long *)(this + 0x20) /*_start*/;
}



// 0098462c  Scoutible.Game.Launcher.ConstellationLine$$set_start
//   void Scoutible_Game_Launcher_ConstellationLine__set_start (Scoutible_Game_Launcher_ConstellationLine_o* this, Scoutible_Game_Launcher_ConstellationPoint_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationLine__set_start(long this,long value,long method)

{
  *(long *)(this + 0x20) /*_start*/ = value;
  return;
}



// 00984634  Scoutible.Game.Launcher.ConstellationLine$$get_end
//   Scoutible_Game_Launcher_ConstellationPoint_o* Scoutible_Game_Launcher_ConstellationLine__get_end (Scoutible_Game_Launcher_ConstellationLine_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Launcher_ConstellationLine__get_end(long this,long method)

{
  return *(long *)(this + 0x28) /*_end*/;
}



// 0098463c  Scoutible.Game.Launcher.ConstellationLine$$set_end
//   void Scoutible_Game_Launcher_ConstellationLine__set_end (Scoutible_Game_Launcher_ConstellationLine_o* this, Scoutible_Game_Launcher_ConstellationPoint_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationLine__set_end(long this,long value,long method)

{
  *(long *)(this + 0x28) /*_end*/ = value;
  return;
}



// 00984644  Scoutible.Game.Launcher.ConstellationLine$$Start
//   void Scoutible_Game_Launcher_ConstellationLine__Start (Scoutible_Game_Launcher_ConstellationLine_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationLine__Start(long this,long method)

{
  return;
}



// 00984648  Scoutible.Game.Launcher.ConstellationLine$$LateUpdate
//   void Scoutible_Game_Launcher_ConstellationLine__LateUpdate (Scoutible_Game_Launcher_ConstellationLine_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationLine__LateUpdate(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 in_d1;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 in_d2;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  
  if ((bRam0000000001ad776f & 1) == 0) {
    func_0x00876ab4(0x109d);
    bRam0000000001ad776f = 1;
    method = extraout_x1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uVar3 = *(undefined8 *)(this + 0x20) /*_start*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) != 0) {
    uVar3 = *(undefined8 *)(this + 0x28) /*_end*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
    if (((uVar1 & 1) != 0) && (0.0 < *(float *)(this + 0x30) /*_fillAmount*/)) {
      if ((*(long *)(this + 0x20) /*_start*/ == 0) ||
         (lVar2 = UnityEngine_Component__get_transform(*(long *)(this + 0x20) /*_start*/,0), lVar2 == 0))
      goto LAB_0098491c;
      uVar3 = UnityEngine_Transform__get_localPosition(lVar2,0);
      if ((*(long *)(this + 0x28) /*_end*/ == 0) ||
         (uVar7 = in_d1, uVar6 = in_d2,
         lVar2 = UnityEngine_Component__get_transform(*(long *)(this + 0x28) /*_end*/,0), lVar2 == 0))
      goto LAB_0098491c;
      uVar5 = UnityEngine_Transform__get_localPosition(lVar2,0);
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Vector3__op_Subtraction(uVar5,uVar7,uVar6,uVar3,in_d1,in_d2,0);
      uVar8 = (undefined4)uVar6;
      uVar6 = UnityEngine_Vector3__op_Multiply(0);
      uStack_70 = CONCAT44((int)uVar7,(int)uVar6);
      uStack_68 = uVar8;
      if ((*(long *)(this + 0x18) /*_display*/ == 0) ||
         (lVar2 = UnityEngine_Component__get_transform(*(long *)(this + 0x18) /*_display*/,0), lVar2 == 0))
      goto LAB_0098491c;
      UnityEngine_Transform__set_localPosition(uVar3,in_d1,in_d2,lVar2,0);
      if (*(long *)(this + 0x18) /*_display*/ == 0) goto LAB_0098491c;
      lVar2 = UnityEngine_Component__get_transform(*(long *)(this + 0x18) /*_display*/,0);
      if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Mathf_TypeInfo);
      }
      fVar4 = (float)func_0x006f8c90(uVar7,uVar6);
      if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      UnityEngine_Quaternion__Euler(0,0,fVar4 * 57.29578,0);
      if (lVar2 == 0) goto LAB_0098491c;
      UnityEngine_Transform__set_localRotation(lVar2,0);
      if (*(long *)(this + 0x18) /*_display*/ == 0) goto LAB_0098491c;
      lVar2 = UnityEngine_Component__get_transform(*(long *)(this + 0x18) /*_display*/,0);
      uVar3 = func_0x0129d534(&uStack_70,0);
      uStack_78 = 0;
      uStack_80 = 0;
      func_0x01299d58(uVar3,0x3f800000,0x3f800000,&uStack_80,0);
      if (lVar2 == 0) goto LAB_0098491c;
      UnityEngine_Transform__set_localScale
                (uStack_80 & 0xffffffff,uStack_80._4_4_,uStack_78,lVar2,0);
      if ((*(long *)(this + 0x18) /*_display*/ == 0) ||
         (lVar2 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x18) /*_display*/,0), lVar2 == 0))
      goto LAB_0098491c;
      uVar3 = 1;
      goto LAB_009848f4;
    }
  }
  if ((*(long *)(this + 0x18) /*_display*/ == 0) ||
     (lVar2 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x18) /*_display*/,0), lVar2 == 0)) {
LAB_0098491c:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar3 = 0;
LAB_009848f4:
  UnityEngine_GameObject__SetActive(lVar2,uVar3,0);
  return;
}



// 00984920  Scoutible.Game.Launcher.ConstellationLine$$Create
//   Scoutible_Game_Launcher_ConstellationLine_o* Scoutible_Game_Launcher_ConstellationLine__Create (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Launcher_ConstellationLine__Create(long method)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  if ((bRam0000000001ad7770 & 1) == 0) {
    func_0x00876ab4(0x109c);
    bRam0000000001ad7770 = 1;
  }
  lVar1 = _STR_Launcher_Prefabs_ConstellationConnector;
  lVar3 = _Method_Scoutible_Engine_Utilities_AssetUtilities_InstantiatePrefab_ConstellationLine___;
  if ((bRam0000000001ad8639 & 1) == 0) {
    func_0x00876ab4(0xa30);
    bRam0000000001ad8639 = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_AssetUtilities__InstantiatePrefab(lVar1,0,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x00aefef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar3 = (**(code **)**(undefined8 **)(lVar3 + 0x30))(lVar1,1);
  return lVar3;
}



// 00984978  Scoutible.Game.Launcher.ConstellationLine$$Create
//   Scoutible_Game_Launcher_ConstellationLine_o* Scoutible_Game_Launcher_ConstellationLine__Create (Scoutible_Game_Launcher_ConstellationPoint_o* start, Scoutible_Game_Launcher_ConstellationPoint_o* end, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_Launcher_ConstellationLine__Create(long start,long end,long method)

{
  long lVar1;
  
  lVar1 = Scoutible_Game_Launcher_ConstellationLine__Create(start);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = start;
  *(long *)(lVar1 + 0x28) = end;
  return lVar1;
}



// 009849a8  Scoutible.Game.Launcher.ConstellationLine$$.ctor
//   void Scoutible_Game_Launcher_ConstellationLine___ctor (Scoutible_Game_Launcher_ConstellationLine_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Launcher_ConstellationLine___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x30) /*_fillAmount*/ = 0x3f800000;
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



