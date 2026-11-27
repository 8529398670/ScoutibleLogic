// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.Common.Net.PositionTracker2D

// 0097c628  Scoutible.Game.Common.Net.PositionTracker2D$$get_position
//   Scoutible_Engine_Geometry_Coordinates2D_o Scoutible_Game_Common_Net_PositionTracker2D__get_position (Scoutible_Game_Common_Net_PositionTracker2D_o* __this, const MethodInfo* method);

undefined8 Scoutible_Game_Common_Net_PositionTracker2D__get_position(long this)

{
  return *(undefined8 *)(this + 0x20) /*_position*/;
}



// 0097c630  Scoutible.Game.Common.Net.PositionTracker2D$$LateUpdate
//   void Scoutible_Game_Common_Net_PositionTracker2D__LateUpdate (Scoutible_Game_Common_Net_PositionTracker2D_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_PositionTracker2D__LateUpdate(long this,long method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long sceneName;
  long extraout_x1;
  long in_x5;
  undefined8 uVar6;
  long __this_00;
  undefined8 in_d2;
  undefined8 uStack_38;
  
  if ((bRam0000000001ad76da & 1) == 0) {
    func_0x00876ab4(0x38b2);
    bRam0000000001ad76da = 1;
    method = extraout_x1;
  }
  uStack_38 = 0;
  uVar6 = *(undefined8 *)(this + 0x18) /*_target*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar3 = UnityEngine_Object__op_Implicit(uVar6,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = UnityEngine_Component__get_transform(this,0);
    if (((*(long *)(this + 0x18) /*_target*/ == 0) ||
        (lVar5 = UnityEngine_Component__get_transform(*(long *)(this + 0x18) /*_target*/,0), lVar5 == 0)) ||
       (UnityEngine_Transform__get_position(lVar5,0), lVar4 == 0)) {
LAB_0097c814:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar6 = UnityEngine_Transform__InverseTransformPoint(lVar4,0);
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar1 = UnityEngine_Mathf__FloorToInt(uVar6,0);
    uVar2 = UnityEngine_Mathf__FloorToInt(in_d2,0);
    lVar4 = 0;
    func_0x00b2ce8c(&uStack_38,uVar1,uVar2);
    uVar3 = Scoutible_Engine_Geometry_Coordinates2D__op_Inequality
                      (uStack_38,*(undefined8 *)(this + 0x20) /*_position*/,0);
    if ((uVar3 & 1) != 0) {
      *(undefined8 *)(this + 0x20) /*_position*/ = uStack_38;
      if (cRam0000000001ad723f == '\0') {
        func_0x00876ab4(0x1ecf);
        cRam0000000001ad723f = '\x01';
      }
      __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
      sceneName = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(0);
      lVar5 = sceneName;
      if (cRam0000000001ad723f == '\0') {
        lVar5 = func_0x00876ab4(0x1ecf);
        cRam0000000001ad723f = '\x01';
      }
      if ((**(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8) == 0) ||
         (lVar4 = Scoutible_Game_Common_Net_EventLogger__GetCoordinatesJSON
                            (lVar5,*(int *)(this + 0x20) /*_position*/,*(int *)(this + 0x24),lVar4),
         __this_00 == 0)) goto LAB_0097c814;
      Scoutible_Game_Common_Net_EventLogger__LogEvent
                (__this_00,_STR_player_position,sceneName,lVar4,0,in_x5);
    }
  }
  return;
}



// 0097c818  Scoutible.Game.Common.Net.PositionTracker2D$$.ctor
//   void Scoutible_Game_Common_Net_PositionTracker2D___ctor (Scoutible_Game_Common_Net_PositionTracker2D_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_Common_Net_PositionTracker2D___ctor(long this,long method)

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



