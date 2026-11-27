// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Character.AI.WanderBehavior

// 00cb7cc0  World.Character.AI.WanderBehavior$$Awake
//   void World_Character_AI_WanderBehavior__Awake (World_Character_AI_WanderBehavior_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_AI_WanderBehavior__Awake(long this,long method)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  if ((bRam0000000001ad99d8 & 1) == 0) {
    func_0x00876ab4(0x560f);
    bRam0000000001ad99d8 = 1;
  }
  uVar1 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_CharacterPathingController___
                    );
  *(undefined8 *)(this + 0x28) /*_nav*/ = uVar1;
  uVar2 = UnityEngine_Random__Range(*(undefined4 *)(this + 0x18) /*_moveIntervalMin*/,*(undefined4 *)(this + 0x1c) /*_moveIntervalMax*/,0)
  ;
  *(undefined4 *)(this + 0x30) /*_nextMove*/ = uVar2;
  return;
}



// 00cb7d28  World.Character.AI.WanderBehavior$$ScheduleNextMove
//   void World_Character_AI_WanderBehavior__ScheduleNextMove (World_Character_AI_WanderBehavior_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_AI_WanderBehavior__ScheduleNextMove(long this,long method)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine_Random__Range(*(undefined4 *)(this + 0x18) /*_moveIntervalMin*/,*(undefined4 *)(this + 0x1c) /*_moveIntervalMax*/,0)
  ;
  *(undefined4 *)(this + 0x30) /*_nextMove*/ = uVar1;
  return;
}



// 00cb7d54  World.Character.AI.WanderBehavior$$Update
//   void World_Character_AI_WanderBehavior__Update (World_Character_AI_WanderBehavior_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_AI_WanderBehavior__Update(long this,long method)

{
  bool bVar1;
  long method_00;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  
  if (*(char *)(this + 0x34) /*_waitingForStop*/ == '\0') {
    fVar4 = *(float *)(this + 0x30) /*_nextMove*/;
    fVar2 = (float)UnityEngine_Time__get_deltaTime(0);
    fVar4 = fVar4 - fVar2;
    *(float *)(this + 0x30) /*_nextMove*/ = fVar4;
    if (fVar4 <= 0.0) {
      World_Character_AI_WanderBehavior__Search(this,method_00);
      uVar3 = UnityEngine_Random__Range
                        (*(undefined4 *)(this + 0x18) /*_moveIntervalMin*/,*(undefined4 *)(this + 0x1c) /*_moveIntervalMax*/,0);
      *(undefined4 *)(this + 0x30) /*_nextMove*/ = uVar3;
    }
  }
  else {
    if (*(long *)(this + 0x28) /*_nav*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    bVar1 = World_Character_CharacterPathingController__get_isMoving(*(long *)(this + 0x28) /*_nav*/,0);
    if (!bVar1) {
      *(undefined1 *)(this + 0x34) /*_waitingForStop*/ = 0;
    }
  }
  return;
}



// 00cb7dd4  World.Character.AI.WanderBehavior$$Search
//   void World_Character_AI_WanderBehavior__Search (World_Character_AI_WanderBehavior_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_AI_WanderBehavior__Search(long this,long method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  long extraout_x1;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  
  if ((bRam0000000001ad99d9 & 1) == 0) {
    func_0x00876ab4(0x5610);
    bRam0000000001ad99d9 = 1;
    method = extraout_x1;
  }
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  fVar6 = (float)UnityEngine_Random__Range
                           (*(undefined4 *)(this + 0x20) /*_moveDistanceMin*/,*(undefined4 *)(this + 0x24) /*_moveDistanceMax*/,0,method);
  uVar10 = UnityEngine_Random__Range(0,0x40c90fdb,0);
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  fVar7 = (float)func_0x006f9f30(uVar10);
  fVar8 = (float)func_0x006f97b0(uVar10);
  uVar13 = (ulong)(uint)(fVar6 * fVar8);
  uVar11 = 0;
  func_0x01299d58(fVar6 * fVar7,0,uVar13,&uStack_80,0);
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  lVar3 = UnityEngine_Component__get_transform(this,0);
  if (lVar3 != 0) {
    uVar9 = UnityEngine_Transform__get_position(lVar3,0);
    uVar2 = uStack_78;
    uVar16 = uStack_80 & 0xffffffff;
    uVar1 = uStack_80._4_4_;
    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar12 = (ulong)uVar11;
    uVar14 = uVar13;
    uVar10 = UnityEngine_Vector3__op_Addition(uVar9,uVar12,uVar13,uVar16,uVar1,uVar2,0);
    uVar16 = 0x41700000;
    iVar5 = -5;
    while ((*(long *)(this + 0x28) /*_nav*/ != 0 &&
           (lVar3 = *(long *)(*(long *)(this + 0x28) /*_nav*/ + 0x50), lVar3 != 0))) {
      uVar4 = UnityEngine_AI_NavMeshAgent__Raycast(uVar10,uVar12,uVar14,lVar3,&uStack_a8,0);
      if ((uVar4 & 1) == 0) {
        World_Character_AI_WanderBehavior__MoveTo(uVar10,uVar12,uVar14,this);
        return;
      }
      if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar15 = 0;
      uVar4 = uVar16;
      UnityEngine_Quaternion__Euler(0,uVar16,0,0);
      uVar10 = UnityEngine_Quaternion__op_Multiply(0);
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar12 = (ulong)uVar11;
      uVar14 = uVar13;
      uVar10 = UnityEngine_Vector3__op_Addition(uVar9,uVar12,uVar13,uVar10,uVar4,uVar15,0);
      fVar6 = -15.0;
      if ((float)uVar16 <= 0.0) {
        fVar6 = 15.0;
      }
      iVar5 = iVar5 + 1;
      uVar16 = (ulong)(uint)(fVar6 - (float)uVar16);
      if (iVar5 == 0) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00cb8054  World.Character.AI.WanderBehavior$$MoveTo
//   void World_Character_AI_WanderBehavior__MoveTo (World_Character_AI_WanderBehavior_o* __this, UnityEngine_Vector3_o destination, const MethodInfo* method);

void World_Character_AI_WanderBehavior__MoveTo(long this)

{
  if (*(long *)(this + 0x28) /*_nav*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  World_Character_CharacterPathingController__MoveToPoint(*(long *)(this + 0x28) /*_nav*/,0,0,0);
  *(undefined1 *)(this + 0x34) /*_waitingForStop*/ = 1;
  return;
}



// 00cb8094  World.Character.AI.WanderBehavior$$.ctor
//   void World_Character_AI_WanderBehavior___ctor (World_Character_AI_WanderBehavior_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Character_AI_WanderBehavior___ctor(long this,long method)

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



