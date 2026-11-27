// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Effects.PathFollowEffect

// 012ec69c  World.Effects.PathFollowEffect$$Awake
//   void World_Effects_PathFollowEffect__Awake (World_Effects_PathFollowEffect_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_PathFollowEffect__Awake(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  undefined8 uVar2;
  
  if ((bRam0000000001adeb95 & 1) == 0) {
    func_0x00876ab4(0x364d);
    bRam0000000001adeb95 = 1;
    method = extraout_x1;
  }
  uVar2 = *(undefined8 *)(this + 0x18) /*_displayHolder*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
  if ((uVar1 & 1) == 0) {
    uVar2 = UnityEngine_Component__get_transform(this,0);
    *(undefined8 *)(this + 0x18) /*_displayHolder*/ = uVar2;
  }
  return;
}



// 012ec720  World.Effects.PathFollowEffect$$Start
//   void World_Effects_PathFollowEffect__Start (World_Effects_PathFollowEffect_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_PathFollowEffect__Start(long this,long method)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x20) /*_display*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adf9c0 == (code *)0x0) {
    pcRam0000000001adf9c0 = (code *)func_0x00876a68(&UNK_014a5141,0);
  }
                    /* WARNING: Could not recover jumptable at 0x01337d7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf9c0)(lVar1,1,1);
  return;
}



// 012ec73c  World.Effects.PathFollowEffect$$ShowPath
//   void World_Effects_PathFollowEffect__ShowPath (World_Effects_PathFollowEffect_o* this, UnityEngine_Transform_o* source, UnityEngine_Transform_o* destination, int32_t areaMask, float delaySec, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_PathFollowEffect__ShowPath
               (long this,long source,long destination,int areaMask,float delaySec,long method)

{
  long lVar1;
  undefined4 in_register_00005004;
  
  if ((bRam0000000001adeb96 & 1) == 0) {
    func_0x00876ab4(0x364f,source,destination,areaMask);
    bRam0000000001adeb96 = 1;
  }
  lVar1 = func_0x00876b7c(_System_Collections_Generic_List_Transform__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (lVar1,1,_Method_System_Collections_Generic_List_Transform___ctor__);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  System_Collections_Generic_List_PersistentQueueOperation___Add
            (lVar1,destination,_Method_System_Collections_Generic_List_Transform__Add__);
                    /* WARNING: Could not recover jumptable at 0x012ec800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1a0))
            (CONCAT44(in_register_00005004,delaySec),this,source,lVar1,areaMask,
             *(undefined8 *)(*(long *)this + 0x1a8));
  return;
}



// 012ec808  World.Effects.PathFollowEffect$$ShowPath
//   void World_Effects_PathFollowEffect__ShowPath (World_Effects_PathFollowEffect_o* this, UnityEngine_Transform_o* source, System_Collections_Generic_List_Transform__o* destinations, int32_t areaMask, float delaySec, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_PathFollowEffect__ShowPath
               (long this,long source,long destinations,int areaMask,float delaySec,long method)

{
  *(int *)(this + 0x50) /*_areaMask*/ = areaMask;
  *(long *)(this + 0x40) /*_source*/ = source;
  *(long *)(this + 0x48) /*_destinations*/ = destinations;
                    /* WARNING: Could not recover jumptable at 0x012ec818. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1c0))(this,*(undefined8 *)(*(long *)this + 0x1c8));
  return;
}



// 012ec81c  World.Effects.PathFollowEffect$$ClearPath
//   void World_Effects_PathFollowEffect__ClearPath (World_Effects_PathFollowEffect_o* this, bool immediate, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_PathFollowEffect__ClearPath(long this,bool immediate,long method)

{
  if (immediate) {
    (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
                    /* WARNING: Could not recover jumptable at 0x012ec854. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x1e0))(this,*(undefined8 *)(*(long *)this + 0x1e8));
    return;
  }
  *(undefined1 *)(this + 0x54) /*_traverseAgain*/ = 0;
  return;
}



// 012ec868  World.Effects.PathFollowEffect$$StartTraversal
//   void World_Effects_PathFollowEffect__StartTraversal (World_Effects_PathFollowEffect_o* this, float delaySec, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_PathFollowEffect__StartTraversal(long this,float delaySec,long method)

{
  undefined8 uVar1;
  float fStack_24;
  
  if ((bRam0000000001adeb97 & 1) == 0) {
    func_0x00876ab4(0x3650);
    bRam0000000001adeb97 = 1;
  }
  (**(code **)(*(long *)this + 0x1d0))(this,*(undefined8 *)(*(long *)this + 0x1d8));
  *(undefined1 *)(this + 0x54) /*_traverseAgain*/ = 1;
  fStack_24 = delaySec;
  uVar1 = func_0x00876b70(_float_TypeInfo,&fStack_24);
  UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_TraversalRoutine,uVar1,0);
  return;
}



// 012ec900  World.Effects.PathFollowEffect$$StopTraversal
//   void World_Effects_PathFollowEffect__StopTraversal (World_Effects_PathFollowEffect_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_PathFollowEffect__StopTraversal(long this,long method)

{
  long lVar1;
  
  if ((bRam0000000001adeb98 & 1) == 0) {
    func_0x00876ab4(0x3651);
    bRam0000000001adeb98 = 1;
  }
  UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_TraversalRoutine,0);
  lVar1 = *(long *)(this + 0x20) /*_display*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adf9c0 == (code *)0x0) {
    pcRam0000000001adf9c0 = (code *)func_0x00876a68(&UNK_014a5141,0);
  }
                    /* WARNING: Could not recover jumptable at 0x01337d7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adf9c0)(lVar1,1,1);
  return;
}



// 012ec968  World.Effects.PathFollowEffect$$ClearTraversalData
//   void World_Effects_PathFollowEffect__ClearTraversalData (World_Effects_PathFollowEffect_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_PathFollowEffect__ClearTraversalData(long this,long method)

{
  *(undefined8 *)(this + 0x40) /*_source*/ = 0;
  *(undefined8 *)(this + 0x48) /*_destinations*/ = 0;
  return;
}



// 012ec970  World.Effects.PathFollowEffect$$GetTangentAnchor
//   UnityEngine_Vector3_o World_Effects_PathFollowEffect__GetTangentAnchor (World_Effects_PathFollowEffect_o* __this, UnityEngine_Vector3_o vertex, UnityEngine_Vector3_o previous, UnityEngine_Vector3_o next, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void World_Effects_PathFollowEffect__GetTangentAnchor
               (undefined8 this,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined4 uStack0000000000000000;
  uint in_stack_00000008;
  undefined8 uStack_70;
  undefined4 uStack_68;
  
  uVar3 = _uStack0000000000000000 >> 0x20;
  if ((bRam0000000001adeb99 & 1) == 0) {
    func_0x00876ab4(0x364e);
    bRam0000000001adeb99 = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uVar4 = (ulong)in_stack_00000008;
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Vector3__op_Subtraction
                    (uStack0000000000000000,uVar3,uVar4,param_4,param_5,param_6,0);
  uStack_70 = CONCAT44((int)uVar3,uVar1);
  uStack_68 = (undefined4)uVar4;
  func_0x0129d28c(&uStack_70,0);
  uVar2 = UnityEngine_Vector3__op_Multiply(0);
  UnityEngine_Vector3__op_Addition(this,param_2,param_3,uVar2,uVar3,uVar4,0);
  return;
}



// 012eca80  World.Effects.PathFollowEffect$$TraversalRoutine
//   System_Collections_IEnumerator_o* World_Effects_PathFollowEffect__TraversalRoutine (World_Effects_PathFollowEffect_o* this, float delaySec, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Effects_PathFollowEffect__TraversalRoutine(long this,float delaySec,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001adeb9a & 1) == 0) {
    func_0x00876ab4(0x3652);
    bRam0000000001adeb9a = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_World_Effects_PathFollowEffect__TraversalRoutine_d__20_TypeInfo,method);
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  *(float *)(lVar1 + 0x28) = delaySec;
  return lVar1;
}



// 012ecb2c  World.Effects.PathFollowEffect$$.ctor
//   void World_Effects_PathFollowEffect___ctor (World_Effects_PathFollowEffect_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Effects_PathFollowEffect___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x28) /*travelSpeed*/ = 0x40a00000;
  *(undefined4 *)(this + 0x34) /*repeatDelay*/ = 0x40000000;
  *(undefined1 *)(this + 0x38) /*sampleNavMesh*/ = 1;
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



// 012ecb50  World.Effects.PathFollowEffect.<TraversalRoutine>d__20$$MoveNext
//   bool World_Effects_PathFollowEffect__TraversalRoutine_d__20__MoveNext (World_Effects_PathFollowEffect__TraversalRoutine_d__20_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_Effects_PathFollowEffect__TraversalRoutine_d__20__MoveNext(long this,long method)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long extraout_x1;
  uint uVar5;
  code *pcVar6;
  long *plVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 in_d1;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 in_d2;
  undefined8 uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  
  if ((bRam0000000001adeb9b & 1) == 0) {
    func_0x00876ab4(0x4e5e);
    bRam0000000001adeb9b = 1;
    method = extraout_x1;
  }
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  if (4 < *(uint *)(this + 0x10) /*<>1__state*/) {
    return false;
  }
  plVar7 = *(long **)(this + 0x20) /*<>4__this*/;
  switch(*(uint *)(this + 0x10) /*<>1__state*/) {
  case 0:
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if ((plVar7 == (long *)0x0) || (plVar7[9] == 0)) goto code_r0x012ed2ac;
    if (*(int *)(plVar7[9] + 0x18) == 0) {
      return false;
    }
    uVar12 = func_0x00876b7c(_UnityEngine_AI_NavMeshPath_TypeInfo);
    UnityEngine_AI_NavMeshPath___ctor(uVar12,0);
    *(undefined8 *)(this + 0x30) /*<path>5__2*/ = uVar12;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_98 = 0;
    fVar11 = *(float *)(this + 0x28) /*delaySec*/;
    if (0.0 < fVar11) {
      uVar12 = func_0x00876b7c(_UnityEngine_WaitForSeconds_TypeInfo);
      UnityEngine_WaitForSeconds___ctor(fVar11,uVar12,0);
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = uVar12;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
      return true;
    }
    break;
  default:
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (plVar7 == (long *)0x0) goto code_r0x012ed2ac;
    break;
  case 2:
    fVar22 = *(float *)(this + 0x4c) /*<totalDurationRemaining>5__7*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    fVar11 = (float)UnityEngine_Time__get_deltaTime(0,method);
    fVar22 = fVar22 - fVar11;
    *(float *)(this + 0x4c) /*<totalDurationRemaining>5__7*/ = fVar22;
    if (fVar22 <= 0.0) goto code_r0x012ecf70;
    fVar22 = *(float *)(this + 0x48) /*<stepTimePos>5__6*/;
    fVar11 = (float)UnityEngine_Time__get_deltaTime(0);
    fVar22 = fVar22 + fVar11;
    *(float *)(this + 0x48) /*<stepTimePos>5__6*/ = fVar22;
    if (*(float *)(this + 0x44) /*<stepDuration>5__5*/ <= fVar22) {
      uVar5 = *(uint *)(this + 0x5c) /*<i>5__9*/ + 1;
      *(float *)(this + 0x48) /*<stepTimePos>5__6*/ = fVar22 - *(float *)(this + 0x44) /*<stepDuration>5__5*/;
      *(undefined8 *)(this + 0x60) /*<anchors>5__10*/ = 0;
      *(uint *)(this + 0x5c) /*<i>5__9*/ = uVar5;
      goto code_r0x012ece64;
    }
    lVar9 = *(long *)(this + 0x60) /*<anchors>5__10*/;
    goto code_r0x012ecfcc;
  }
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  if (*(char *)((long)plVar7 + 0x54) == '\0') {
    (**(code **)(*plVar7 + 0x1e0))(plVar7,*(undefined8 *)(*plVar7 + 0x1e8));
    return false;
  }
  if (plVar7[9] == 0) goto code_r0x012ed2ac;
  iVar2 = *(int *)(plVar7[9] + 0x18);
  if (0 < iVar2) {
    lVar9 = 0;
    do {
      if (plVar7[8] == 0) goto code_r0x012ed2ac;
      uVar12 = UnityEngine_Transform__get_position(plVar7[8],0);
      lVar10 = plVar7[9];
      if (lVar10 == 0) goto code_r0x012ed2ac;
      uVar14 = in_d1;
      uVar16 = in_d2;
      if (*(uint *)(lVar10 + 0x18) <= (uint)lVar9) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar10 = *(long *)(*(long *)(lVar10 + 0x10) + lVar9 * 8 + 0x20);
      if (lVar10 == 0) goto code_r0x012ed2ac;
      uVar13 = UnityEngine_Transform__get_position(lVar10,0);
      uVar3 = UnityEngine_AI_NavMesh__CalculatePath
                        (uVar12,in_d1,in_d2,uVar13,uVar14,uVar16,(int)plVar7[10],
                         *(long *)(this + 0x30) /*<path>5__2*/,0);
      if ((uVar3 & 1) != 0) {
        lVar10 = *(long *)(this + 0x30) /*<path>5__2*/;
        if (lVar10 == 0) goto code_r0x012ed2ac;
        iVar1 = UnityEngine_AI_NavMeshPath__get_status(lVar10,0);
        if (iVar1 != 2) break;
      }
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < iVar2);
  }
  lVar9 = *(long *)(this + 0x30) /*<path>5__2*/;
  if (lVar9 == 0) goto code_r0x012ed2ac;
  iVar2 = UnityEngine_AI_NavMeshPath__get_status(lVar9,0);
  if (iVar2 == 2) {
code_r0x012ecf70:
    if ((plVar7 != (long *)0x0) && (plVar7[4] != 0)) {
      UnityEngine_ParticleSystem__Stop(plVar7[4],0);
      fVar11 = *(float *)((long)plVar7 + 0x34);
      if (fVar11 <= 0.0) {
        uVar26 = 4;
        *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
      }
      else {
        uVar12 = func_0x00876b7c(_UnityEngine_WaitForSeconds_TypeInfo);
        UnityEngine_WaitForSeconds___ctor(fVar11,uVar12,0);
        *(undefined8 *)(this + 0x18) /*<>2__current*/ = uVar12;
        uVar26 = 3;
      }
      goto code_r0x012ed068;
    }
    goto code_r0x012ed2ac;
  }
  lVar9 = *(long *)(this + 0x30) /*<path>5__2*/;
  if (lVar9 == 0) goto code_r0x012ed2ac;
  lVar9 = UnityEngine_AI_NavMeshPath__get_corners(lVar9,0);
  *(long *)(this + 0x38) /*<corners>5__3*/ = lVar9;
  if (lVar9 == 0) goto code_r0x012ed2ac;
  iVar2 = *(int *)(lVar9 + 0x18);
  *(int *)(this + 0x40) /*<cornerCount>5__4*/ = iVar2;
  if (iVar2 < 2) {
code_r0x012ecf6c:
    *(undefined8 *)(this + 0x38) /*<corners>5__3*/ = 0;
    goto code_r0x012ecf70;
  }
  if (*(int *)(lVar9 + 0x18) == 0) goto code_r0x012ed2b0;
  if (plVar7[3] == 0) goto code_r0x012ed2ac;
  UnityEngine_Transform__set_position
            (*(undefined4 *)(lVar9 + 0x20),*(undefined4 *)(lVar9 + 0x24),
             *(undefined4 *)(lVar9 + 0x28),plVar7[3],0);
  if (plVar7[4] == 0) goto code_r0x012ed2ac;
  UnityEngine_ParticleSystem__Play(plVar7[4],0);
  *(undefined4 *)(this + 0x48) /*<stepTimePos>5__6*/ = 0;
  if (*(float *)((long)plVar7 + 0x2c) <= 0.0) {
    fVar11 = INFINITY;
  }
  else {
    fVar11 = *(float *)((long)plVar7 + 0x2c) / *(float *)(plVar7 + 5);
  }
  uVar5 = 1;
  *(undefined4 *)(this + 0x5c) /*<i>5__9*/ = 1;
  *(float *)(this + 0x4c) /*<totalDurationRemaining>5__7*/ = fVar11;
code_r0x012ece64:
  piVar8 = (int *)(this + 0x5c) /*<i>5__9*/;
  if (*(int *)(this + 0x40) /*<cornerCount>5__4*/ <= (int)uVar5) {
    *(undefined4 *)(this + 0x58) = 0;
    *(undefined8 *)(this + 0x50) /*<a>5__8*/ = 0;
    goto code_r0x012ecf6c;
  }
  lVar9 = *(long *)(this + 0x38) /*<corners>5__3*/;
  if (lVar9 == 0) goto code_r0x012ed2ac;
  if (*(uint *)(lVar9 + 0x18) <= uVar5 - 1) goto code_r0x012ed2b0;
  lVar10 = lVar9 + (long)(int)(uVar5 - 1) * 0xc;
  uVar27 = *(undefined4 *)(lVar10 + 0x20);
  uVar28 = *(undefined4 *)(lVar10 + 0x24);
  uVar26 = *(undefined4 *)(lVar10 + 0x28);
  *(undefined4 *)(this + 0x50) /*<a>5__8*/ = uVar27;
  *(undefined4 *)(this + 0x54) = uVar28;
  *(undefined4 *)(this + 0x58) = uVar26;
  if (*(uint *)(lVar9 + 0x18) <= uVar5) goto code_r0x012ed2b0;
  lVar9 = lVar9 + (long)(int)uVar5 * 0xc;
  uVar25 = *(undefined4 *)(lVar9 + 0x20);
  uVar24 = *(undefined4 *)(lVar9 + 0x24);
  uVar23 = *(undefined4 *)(lVar9 + 0x28);
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  fVar11 = (float)UnityEngine_Vector3__Distance(uVar27,uVar28,uVar26,uVar25,uVar24,uVar23,0);
  if (plVar7 == (long *)0x0) goto code_r0x012ed2ac;
  *(float *)(this + 0x44) /*<stepDuration>5__5*/ = fVar11 / *(float *)(plVar7 + 5);
  if ((*(float *)(plVar7 + 6) == 0.0) || (iVar2 = *(int *)(this + 0x40) /*<cornerCount>5__4*/, iVar2 == 2)) {
    lVar9 = func_0x00876ac4(_UnityEngine_Vector3___TypeInfo,1);
    if (lVar9 == 0) goto code_r0x012ed2ac;
    if (*(int *)(lVar9 + 0x18) == 0) goto code_r0x012ed2b0;
    *(undefined4 *)(lVar9 + 0x20) = uVar25;
    *(undefined4 *)(lVar9 + 0x24) = uVar24;
    *(undefined4 *)(lVar9 + 0x28) = uVar23;
  }
  else {
    if (*piVar8 == 1) {
      lVar9 = func_0x00876ac4(_UnityEngine_Vector3___TypeInfo,2);
      lVar10 = *(long *)(this + 0x38) /*<corners>5__3*/;
      if (lVar10 == 0) goto code_r0x012ed2ac;
      if (*(uint *)(lVar10 + 0x18) <= *piVar8 + 1U) goto code_r0x012ed2b0;
      lVar10 = lVar10 + (long)(int)(*piVar8 + 1U) * 0xc;
      uVar19 = *(undefined4 *)(lVar10 + 0x20);
      uVar20 = *(undefined4 *)(lVar10 + 0x24);
      uVar21 = *(undefined4 *)(lVar10 + 0x28);
      pcVar6 = *(code **)(*plVar7 + 0x1f0);
      uVar12 = *(undefined8 *)(*plVar7 + 0x1f8);
      uVar26 = uVar25;
      uVar27 = uVar24;
      uVar28 = uVar23;
    }
    else {
      if (*piVar8 != iVar2 + -1) {
        lVar9 = func_0x00876ac4(_UnityEngine_Vector3___TypeInfo,3);
        lVar10 = *(long *)(this + 0x38) /*<corners>5__3*/;
        if (lVar10 == 0) goto code_r0x012ed2ac;
        if (*(uint *)(lVar10 + 0x18) <= *piVar8 - 2U) goto code_r0x012ed2b0;
        lVar10 = lVar10 + (long)(int)(*piVar8 - 2U) * 0xc;
        uVar27 = *(undefined4 *)(this + 0x54);
        uVar28 = *(undefined4 *)(this + 0x58);
        uVar26 = (**(code **)(*plVar7 + 0x1f0))
                           (*(undefined4 *)(this + 0x50) /*<a>5__8*/,uVar27,uVar28,
                            *(undefined4 *)(lVar10 + 0x20),*(undefined4 *)(lVar10 + 0x24),
                            *(undefined4 *)(lVar10 + 0x28),plVar7,*(undefined8 *)(*plVar7 + 0x1f8));
        if (lVar9 == 0) goto code_r0x012ed2ac;
        if (*(int *)(lVar9 + 0x18) == 0) goto code_r0x012ed2b0;
        *(undefined4 *)(lVar9 + 0x20) = uVar26;
        *(undefined4 *)(lVar9 + 0x24) = uVar27;
        *(undefined4 *)(lVar9 + 0x28) = uVar28;
        lVar10 = *(long *)(this + 0x38) /*<corners>5__3*/;
        if (lVar10 == 0) goto code_r0x012ed2ac;
        if (*(uint *)(lVar10 + 0x18) <= *piVar8 + 1U) goto code_r0x012ed2b0;
        lVar10 = lVar10 + (long)(int)(*piVar8 + 1U) * 0xc;
        uVar26 = uVar24;
        uVar27 = uVar23;
        uVar28 = (**(code **)(*plVar7 + 0x1f0))
                           (uVar25,uVar24,uVar23,*(undefined4 *)(lVar10 + 0x20),
                            *(undefined4 *)(lVar10 + 0x24),*(undefined4 *)(lVar10 + 0x28),plVar7,
                            *(undefined8 *)(*plVar7 + 0x1f8));
        if (*(uint *)(lVar9 + 0x18) < 2) goto code_r0x012ed2b0;
        *(undefined4 *)(lVar9 + 0x2c) = uVar28;
        *(undefined4 *)(lVar9 + 0x30) = uVar26;
        *(undefined4 *)(lVar9 + 0x34) = uVar27;
        if (*(uint *)(lVar9 + 0x18) == 2) goto code_r0x012ed2b0;
        *(undefined4 *)(lVar9 + 0x38) = uVar25;
        *(undefined4 *)(lVar9 + 0x3c) = uVar24;
        *(undefined4 *)(lVar9 + 0x40) = uVar23;
        goto code_r0x012ecf58;
      }
      lVar9 = func_0x00876ac4(_UnityEngine_Vector3___TypeInfo,2);
      lVar10 = *(long *)(this + 0x38) /*<corners>5__3*/;
      if (lVar10 == 0) goto code_r0x012ed2ac;
      if (*(uint *)(lVar10 + 0x18) <= *piVar8 - 2U) goto code_r0x012ed2b0;
      lVar10 = lVar10 + (long)(int)(*piVar8 - 2U) * 0xc;
      uVar26 = *(undefined4 *)(this + 0x50) /*<a>5__8*/;
      uVar27 = *(undefined4 *)(this + 0x54);
      uVar28 = *(undefined4 *)(this + 0x58);
      uVar19 = *(undefined4 *)(lVar10 + 0x20);
      uVar20 = *(undefined4 *)(lVar10 + 0x24);
      uVar21 = *(undefined4 *)(lVar10 + 0x28);
      pcVar6 = *(code **)(*plVar7 + 0x1f0);
      uVar12 = *(undefined8 *)(*plVar7 + 0x1f8);
    }
    uVar26 = (*pcVar6)(uVar26,uVar27,uVar28,uVar19,uVar20,uVar21,plVar7,uVar12);
    if (lVar9 == 0) goto code_r0x012ed2ac;
    if (*(int *)(lVar9 + 0x18) == 0) {
code_r0x012ed2b0:
      uVar12 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
      FUN_00876b50(uVar12,0);
    }
    *(undefined4 *)(lVar9 + 0x20) = uVar26;
    *(undefined4 *)(lVar9 + 0x24) = uVar27;
    *(undefined4 *)(lVar9 + 0x28) = uVar28;
    if (*(int *)(lVar9 + 0x18) == 1) goto code_r0x012ed2b0;
    *(undefined4 *)(lVar9 + 0x2c) = uVar25;
    *(undefined4 *)(lVar9 + 0x30) = uVar24;
    *(undefined4 *)(lVar9 + 0x34) = uVar23;
  }
code_r0x012ecf58:
  *(long *)(this + 0x60) /*<anchors>5__10*/ = lVar9;
code_r0x012ecfcc:
  uVar3 = (ulong)*(uint *)(this + 0x50) /*<a>5__8*/;
  uVar17 = (ulong)*(uint *)(this + 0x54);
  uVar12 = Scoutible_Engine_Utilities_MathUtilities__Bezier3D
                     (*(float *)(this + 0x48) /*<stepTimePos>5__6*/ / *(float *)(this + 0x44) /*<stepDuration>5__5*/,uVar3,uVar17,
                      *(undefined4 *)(this + 0x58),lVar9,0);
  if (plVar7 != (long *)0x0) {
    lVar9 = plVar7[3];
    if (((char)plVar7[7] != '\0') &&
       (uVar15 = uVar3, uVar18 = uVar17,
       uVar4 = UnityEngine_AI_NavMesh__SamplePosition
                         (uVar12,uVar3,uVar17,0x7f800000,&uStack_98,(int)plVar7[10],0),
       (uVar4 & 1) != 0)) {
      uVar12 = func_0x01333ca4(&uStack_98,0);
      uVar3 = uVar15;
      uVar17 = uVar18;
    }
    if (lVar9 != 0) {
      UnityEngine_Transform__set_position(uVar12,uVar3,uVar17,lVar9,0);
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
      uVar26 = 2;
code_r0x012ed068:
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = uVar26;
      return true;
    }
  }
code_r0x012ed2ac:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



