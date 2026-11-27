// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.WorldInput

// 012ef01c  World.WorldInput$$get_onMouseDownGround
//   World_WorldInput_TargetEvent_o* World_WorldInput__get_onMouseDownGround (World_WorldInput_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_WorldInput__get_onMouseDownGround(long this,long method)

{
  return *(long *)(this + 0x70) /*_onMouseDownGround*/;
}



// 012ef024  World.WorldInput$$get_inputEnabled
//   bool World_WorldInput__get_inputEnabled (World_WorldInput_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_WorldInput__get_inputEnabled(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x48) /*_inputEnabled*/;
}



// 012ef02c  World.WorldInput$$set_inputEnabled
//   void World_WorldInput__set_inputEnabled (World_WorldInput_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldInput__set_inputEnabled(long this,bool value,long method)

{
  *(bool *)(this + 0x48) /*_inputEnabled*/ = value;
  return;
}



// 012ef038  World.WorldInput$$get_renderingEnabled
//   bool World_WorldInput__get_renderingEnabled (World_WorldInput_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_WorldInput__get_renderingEnabled(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x49) /*_renderingEnabled*/;
}



// 012ef040  World.WorldInput$$set_renderingEnabled
//   void World_WorldInput__set_renderingEnabled (World_WorldInput_o* this, bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldInput__set_renderingEnabled(long this,bool value,long method)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  byte bVar13;
  long lVar14;
  
  *(bool *)(this + 0x49) /*_renderingEnabled*/ = value;
  if (*(char *)(this + 0x49) /*_renderingEnabled*/ == '\0') {
    if ((bRam0000000001adebc1 & 1) == 0) {
      func_0x00876ab4(0x5715);
      bRam0000000001adebc1 = 1;
    }
    uVar12 = *(undefined8 *)(this + 0x30) /*_interactionIndicator*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar5 = UnityEngine_Object__op_Implicit(uVar12,0);
    if ((uVar5 & 1) != 0) {
      if ((*(long *)(this + 0x30) /*_interactionIndicator*/ == 0) ||
         (lVar10 = UnityEngine_GameObject__get_gameObject(*(long *)(this + 0x30) /*_interactionIndicator*/,0), lVar10 == 0))
      goto LAB_012f0294;
      UnityEngine_GameObject__SetActive(lVar10,0,0);
    }
    uVar12 = *(undefined8 *)(this + 0x28) /*_targetIndicator*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar5 = UnityEngine_Object__op_Implicit(uVar12,0);
    if ((uVar5 & 1) != 0) {
      if ((*(long *)(this + 0x28) /*_targetIndicator*/ == 0) ||
         (lVar10 = UnityEngine_GameObject__get_gameObject(*(long *)(this + 0x28) /*_targetIndicator*/,0), lVar10 == 0))
      goto LAB_012f0294;
      UnityEngine_GameObject__SetActive(lVar10,0,0);
    }
    uVar12 = *(undefined8 *)(this + 0x20) /*_pathRenderer*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar5 = UnityEngine_Object__op_Implicit(uVar12,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
    lVar10 = *(long *)(this + 0x20) /*_pathRenderer*/;
    if (lVar10 == 0) {
LAB_012f0294:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  else {
    if ((*(long *)(this + 0x40) /*_character*/ == 0) ||
       (lVar11 = *(long *)(*(long *)(this + 0x40) /*_character*/ + 0x18), lVar11 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    bVar3 = *(byte *)(this + 0x4b) /*_reverseLineRender*/;
    bVar13 = *(byte *)(this + 0x4a) /*_renderInputOnly*/;
    lVar9 = *(long *)(this + 0x28) /*_targetIndicator*/;
    lVar8 = *(long *)(this + 0x30) /*_interactionIndicator*/;
    lVar10 = *(long *)(this + 0x20) /*_pathRenderer*/;
    if ((bRam0000000001adeb7a & 1) == 0) {
      func_0x00876ab4(0xe88);
      bRam0000000001adeb7a = 1;
    }
    if (*(long *)(lVar11 + 0x50) == 0) {
LAB_012ead60:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar5 = UnityEngine_AI_NavMeshAgent__get_hasPath(*(long *)(lVar11 + 0x50),0);
    if ((uVar5 & 1) == 0) {
      bVar13 = 0;
    }
    else if (*(char *)(lVar11 + 0x5c) == '\0') {
      bVar13 = ~bVar13 & 1;
    }
    else {
      bVar13 = 1;
    }
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar5 = UnityEngine_Object__op_Implicit(lVar8,0);
    if ((uVar5 & 1) != 0) {
      uVar12 = *(undefined8 *)(lVar11 + 0x70);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      bVar4 = UnityEngine_Object__op_Implicit(uVar12,0);
      if (lVar8 == 0) goto LAB_012ead60;
      if ((bVar13 & bVar4) == 0) {
        UnityEngine_GameObject__SetActive(lVar8,0,0);
      }
      else {
        uVar5 = UnityEngine_GameObject__get_activeSelf(lVar8,0);
        if ((uVar5 & 1) == 0) {
          lVar6 = func_0x00876b7c(_System_Collections_Generic_List_ParticleSystem__TypeInfo);
          System_Collections_Generic_List_PersistentQueueOperation____ctor
                    (lVar6,_Method_System_Collections_Generic_List_ParticleSystem___ctor__);
          UnityEngine_GameObject__GetComponentsInChildren_ParticleSystem_
                    (lVar8,lVar6,
                     _Method_UnityEngine_GameObject_GetComponentsInChildren_ParticleSystem___);
          if (lVar6 == 0) goto LAB_012ead60;
          uVar1 = *(uint *)(lVar6 + 0x18);
          if (0 < (int)uVar1) {
            lVar14 = 0;
            uVar2 = uVar1;
            while( true ) {
              if (uVar2 <= (uint)lVar14) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar7 = *(long *)(*(long *)(lVar6 + 0x10) + lVar14 * 8 + 0x20);
              if (lVar7 == 0) goto LAB_012ead60;
              UnityEngine_ParticleSystem__set_time(0,lVar7,0);
              if ((int)uVar1 <= (int)((uint)lVar14 + 1)) break;
              uVar2 = *(uint *)(lVar6 + 0x18);
              lVar14 = lVar14 + 1;
            }
          }
        }
        UnityEngine_GameObject__SetActive(lVar8,1,0);
        lVar8 = UnityEngine_GameObject__get_transform(lVar8,0);
        if ((((*(long *)(lVar11 + 0x70) == 0) ||
             (lVar6 = *(long *)(*(long *)(lVar11 + 0x70) + 0x18), lVar6 == 0)) ||
            (lVar6 = UnityEngine_GameObject__get_transform(lVar6,0), lVar6 == 0)) ||
           (UnityEngine_Transform__get_position(lVar6,0), lVar8 == 0)) goto LAB_012ead60;
        UnityEngine_Transform__set_position(lVar8,0);
      }
    }
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar5 = UnityEngine_Object__op_Implicit(lVar9,0);
    if ((uVar5 & 1) != 0) {
      uVar12 = *(undefined8 *)(lVar11 + 0x70);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      bVar4 = UnityEngine_Object__op_Implicit(uVar12,0);
      if (lVar9 == 0) goto LAB_012ead60;
      if ((bVar13 & (bVar4 ^ 0xff)) == 0) {
        UnityEngine_GameObject__SetActive(lVar9,0,0);
      }
      else {
        UnityEngine_GameObject__SetActive(lVar9,1,0);
        lVar9 = UnityEngine_GameObject__get_transform(lVar9,0);
        if ((*(long *)(lVar11 + 0x50) == 0) ||
           (UnityEngine_AI_NavMeshAgent__get_destination(*(long *)(lVar11 + 0x50),0), lVar9 == 0))
        goto LAB_012ead60;
        UnityEngine_Transform__set_position(lVar9,0);
      }
    }
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar5 = UnityEngine_Object__op_Implicit(lVar10,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
    if (lVar10 == 0) goto LAB_012ead60;
    if (bVar13 != 0) {
      UnityEngine_Renderer__set_enabled(lVar10,1,0);
      if ((*(long *)(lVar11 + 0x50) != 0) &&
         (lVar11 = UnityEngine_AI_NavMeshAgent__get_path(*(long *)(lVar11 + 0x50),0), lVar11 != 0))
      {
        lVar11 = UnityEngine_AI_NavMeshPath__get_corners(lVar11,0);
        if ((bVar3 & 1) != 0) {
          System_Array__Reverse(lVar11,0);
        }
        if (lVar11 != 0) {
          UnityEngine_LineRenderer__set_positionCount(lVar10,*(undefined4 *)(lVar11 + 0x18),0);
          if (pcRam0000000001adb2f8 == (code *)0x0) {
            pcRam0000000001adb2f8 = (code *)func_0x00876a68(&UNK_01469bfc);
          }
                    /* WARNING: Could not recover jumptable at 0x00eac5cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000001adb2f8)(lVar10,lVar11);
          return;
        }
      }
      goto LAB_012ead60;
    }
  }
  if (pcRam0000000001adc0a0 == (code *)0x0) {
    pcRam0000000001adc0a0 = (code *)func_0x00876a68(&UNK_0146e4c0);
  }
                    /* WARNING: Could not recover jumptable at 0x00f59f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adc0a0)(lVar10,0);
  return;
}



// 012ef04c  World.WorldInput$$RefreshTargetDisplay
//   void World_WorldInput__RefreshTargetDisplay (World_WorldInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldInput__RefreshTargetDisplay(long this,long method)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long extraout_x1;
  long lVar11;
  undefined8 uVar12;
  byte bVar13;
  long lVar14;
  
  if (*(char *)(this + 0x49) /*_renderingEnabled*/ == '\0') {
    if ((bRam0000000001adebc1 & 1) == 0) {
      func_0x00876ab4(0x5715);
      bRam0000000001adebc1 = 1;
      method = extraout_x1;
    }
    uVar12 = *(undefined8 *)(this + 0x30) /*_interactionIndicator*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
    }
    uVar5 = UnityEngine_Object__op_Implicit(uVar12,0);
    if ((uVar5 & 1) != 0) {
      if ((*(long *)(this + 0x30) /*_interactionIndicator*/ == 0) ||
         (lVar10 = UnityEngine_GameObject__get_gameObject(*(long *)(this + 0x30) /*_interactionIndicator*/,0), lVar10 == 0))
      goto LAB_012f0294;
      UnityEngine_GameObject__SetActive(lVar10,0,0);
    }
    uVar12 = *(undefined8 *)(this + 0x28) /*_targetIndicator*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar5 = UnityEngine_Object__op_Implicit(uVar12,0);
    if ((uVar5 & 1) != 0) {
      if ((*(long *)(this + 0x28) /*_targetIndicator*/ == 0) ||
         (lVar10 = UnityEngine_GameObject__get_gameObject(*(long *)(this + 0x28) /*_targetIndicator*/,0), lVar10 == 0))
      goto LAB_012f0294;
      UnityEngine_GameObject__SetActive(lVar10,0,0);
    }
    uVar12 = *(undefined8 *)(this + 0x20) /*_pathRenderer*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar5 = UnityEngine_Object__op_Implicit(uVar12,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
    lVar10 = *(long *)(this + 0x20) /*_pathRenderer*/;
    if (lVar10 == 0) {
LAB_012f0294:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  else {
    if ((*(long *)(this + 0x40) /*_character*/ == 0) ||
       (lVar11 = *(long *)(*(long *)(this + 0x40) /*_character*/ + 0x18), lVar11 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    bVar3 = *(byte *)(this + 0x4b) /*_reverseLineRender*/;
    bVar13 = *(byte *)(this + 0x4a) /*_renderInputOnly*/;
    lVar9 = *(long *)(this + 0x28) /*_targetIndicator*/;
    lVar8 = *(long *)(this + 0x30) /*_interactionIndicator*/;
    lVar10 = *(long *)(this + 0x20) /*_pathRenderer*/;
    if ((bRam0000000001adeb7a & 1) == 0) {
      func_0x00876ab4(0xe88);
      bRam0000000001adeb7a = 1;
    }
    if (*(long *)(lVar11 + 0x50) == 0) {
LAB_012ead60:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar5 = UnityEngine_AI_NavMeshAgent__get_hasPath(*(long *)(lVar11 + 0x50),0);
    if ((uVar5 & 1) == 0) {
      bVar13 = 0;
    }
    else if (*(char *)(lVar11 + 0x5c) == '\0') {
      bVar13 = ~bVar13 & 1;
    }
    else {
      bVar13 = 1;
    }
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar5 = UnityEngine_Object__op_Implicit(lVar8,0);
    if ((uVar5 & 1) != 0) {
      uVar12 = *(undefined8 *)(lVar11 + 0x70);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      bVar4 = UnityEngine_Object__op_Implicit(uVar12,0);
      if (lVar8 == 0) goto LAB_012ead60;
      if ((bVar13 & bVar4) == 0) {
        UnityEngine_GameObject__SetActive(lVar8,0,0);
      }
      else {
        uVar5 = UnityEngine_GameObject__get_activeSelf(lVar8,0);
        if ((uVar5 & 1) == 0) {
          lVar6 = func_0x00876b7c(_System_Collections_Generic_List_ParticleSystem__TypeInfo);
          System_Collections_Generic_List_PersistentQueueOperation____ctor
                    (lVar6,_Method_System_Collections_Generic_List_ParticleSystem___ctor__);
          UnityEngine_GameObject__GetComponentsInChildren_ParticleSystem_
                    (lVar8,lVar6,
                     _Method_UnityEngine_GameObject_GetComponentsInChildren_ParticleSystem___);
          if (lVar6 == 0) goto LAB_012ead60;
          uVar1 = *(uint *)(lVar6 + 0x18);
          if (0 < (int)uVar1) {
            lVar14 = 0;
            uVar2 = uVar1;
            while( true ) {
              if (uVar2 <= (uint)lVar14) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar7 = *(long *)(*(long *)(lVar6 + 0x10) + lVar14 * 8 + 0x20);
              if (lVar7 == 0) goto LAB_012ead60;
              UnityEngine_ParticleSystem__set_time(0,lVar7,0);
              if ((int)uVar1 <= (int)((uint)lVar14 + 1)) break;
              uVar2 = *(uint *)(lVar6 + 0x18);
              lVar14 = lVar14 + 1;
            }
          }
        }
        UnityEngine_GameObject__SetActive(lVar8,1,0);
        lVar8 = UnityEngine_GameObject__get_transform(lVar8,0);
        if ((((*(long *)(lVar11 + 0x70) == 0) ||
             (lVar6 = *(long *)(*(long *)(lVar11 + 0x70) + 0x18), lVar6 == 0)) ||
            (lVar6 = UnityEngine_GameObject__get_transform(lVar6,0), lVar6 == 0)) ||
           (UnityEngine_Transform__get_position(lVar6,0), lVar8 == 0)) goto LAB_012ead60;
        UnityEngine_Transform__set_position(lVar8,0);
      }
    }
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar5 = UnityEngine_Object__op_Implicit(lVar9,0);
    if ((uVar5 & 1) != 0) {
      uVar12 = *(undefined8 *)(lVar11 + 0x70);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      bVar4 = UnityEngine_Object__op_Implicit(uVar12,0);
      if (lVar9 == 0) goto LAB_012ead60;
      if ((bVar13 & (bVar4 ^ 0xff)) == 0) {
        UnityEngine_GameObject__SetActive(lVar9,0,0);
      }
      else {
        UnityEngine_GameObject__SetActive(lVar9,1,0);
        lVar9 = UnityEngine_GameObject__get_transform(lVar9,0);
        if ((*(long *)(lVar11 + 0x50) == 0) ||
           (UnityEngine_AI_NavMeshAgent__get_destination(*(long *)(lVar11 + 0x50),0), lVar9 == 0))
        goto LAB_012ead60;
        UnityEngine_Transform__set_position(lVar9,0);
      }
    }
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar5 = UnityEngine_Object__op_Implicit(lVar10,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
    if (lVar10 == 0) goto LAB_012ead60;
    if (bVar13 != 0) {
      UnityEngine_Renderer__set_enabled(lVar10,1,0);
      if ((*(long *)(lVar11 + 0x50) != 0) &&
         (lVar11 = UnityEngine_AI_NavMeshAgent__get_path(*(long *)(lVar11 + 0x50),0), lVar11 != 0))
      {
        lVar11 = UnityEngine_AI_NavMeshPath__get_corners(lVar11,0);
        if ((bVar3 & 1) != 0) {
          System_Array__Reverse(lVar11,0);
        }
        if (lVar11 != 0) {
          UnityEngine_LineRenderer__set_positionCount(lVar10,*(undefined4 *)(lVar11 + 0x18),0);
          if (pcRam0000000001adb2f8 == (code *)0x0) {
            pcRam0000000001adb2f8 = (code *)func_0x00876a68(&UNK_01469bfc);
          }
                    /* WARNING: Could not recover jumptable at 0x00eac5cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000001adb2f8)(lVar10,lVar11);
          return;
        }
      }
      goto LAB_012ead60;
    }
  }
  if (pcRam0000000001adc0a0 == (code *)0x0) {
    pcRam0000000001adc0a0 = (code *)func_0x00876a68(&UNK_0146e4c0);
  }
                    /* WARNING: Could not recover jumptable at 0x00f59f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adc0a0)(lVar10,0);
  return;
}



// 012ef094  World.WorldInput$$Awake
//   void World_WorldInput__Awake (World_WorldInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldInput__Awake(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  
  if ((bRam0000000001adebbc & 1) == 0) {
    func_0x00876ab4(0x5714);
    bRam0000000001adebbc = 1;
    method = extraout_x1;
  }
  uVar3 = *(undefined8 *)(this + 0x28) /*_targetIndicator*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) != 0) {
    if ((*(long *)(this + 0x28) /*_targetIndicator*/ == 0) ||
       (lVar2 = UnityEngine_GameObject__get_gameObject(*(long *)(this + 0x28) /*_targetIndicator*/,0), lVar2 == 0))
    goto LAB_012ef188;
    UnityEngine_GameObject__SetActive(lVar2,0,0);
  }
  uVar3 = *(undefined8 *)(this + 0x30) /*_interactionIndicator*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  if ((*(long *)(this + 0x30) /*_interactionIndicator*/ != 0) &&
     (lVar2 = UnityEngine_GameObject__get_gameObject(*(long *)(this + 0x30) /*_interactionIndicator*/,0), lVar2 != 0)) {
    if (pcRam0000000001adb168 == (code *)0x0) {
      pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
    }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0000000001adb168)(lVar2,0);
    return;
  }
LAB_012ef188:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012ef18c  World.WorldInput$$Update
//   void World_WorldInput__Update (World_WorldInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldInput__Update(long this,long method)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long method_00;
  long lVar12;
  undefined8 uVar13;
  byte bVar14;
  long lVar15;
  
  if ((*(char *)(this + 0x50) /*_skipInput*/ == '\0') && (*(char *)(this + 0x48) /*_inputEnabled*/ != '\0')) {
    iVar5 = UnityEngine_Input__get_touchCount(0);
    if (iVar5 < 2) {
      World_WorldInput__ProcessMouseInput(this,method_00);
    }
  }
  else {
    *(undefined1 *)(this + 0x50) /*_skipInput*/ = 0;
  }
  if (*(char *)(this + 0x49) /*_renderingEnabled*/ == '\0') {
    return;
  }
  if (*(char *)(this + 0x49) /*_renderingEnabled*/ == '\0') {
    if ((bRam0000000001adebc1 & 1) == 0) {
      func_0x00876ab4(0x5715);
      bRam0000000001adebc1 = 1;
    }
    uVar13 = *(undefined8 *)(this + 0x30) /*_interactionIndicator*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar6 = UnityEngine_Object__op_Implicit(uVar13,0);
    if ((uVar6 & 1) != 0) {
      if ((*(long *)(this + 0x30) /*_interactionIndicator*/ == 0) ||
         (lVar11 = UnityEngine_GameObject__get_gameObject(*(long *)(this + 0x30) /*_interactionIndicator*/,0), lVar11 == 0))
      goto LAB_012f0294;
      UnityEngine_GameObject__SetActive(lVar11,0,0);
    }
    uVar13 = *(undefined8 *)(this + 0x28) /*_targetIndicator*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar6 = UnityEngine_Object__op_Implicit(uVar13,0);
    if ((uVar6 & 1) != 0) {
      if ((*(long *)(this + 0x28) /*_targetIndicator*/ == 0) ||
         (lVar11 = UnityEngine_GameObject__get_gameObject(*(long *)(this + 0x28) /*_targetIndicator*/,0), lVar11 == 0))
      goto LAB_012f0294;
      UnityEngine_GameObject__SetActive(lVar11,0,0);
    }
    uVar13 = *(undefined8 *)(this + 0x20) /*_pathRenderer*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar6 = UnityEngine_Object__op_Implicit(uVar13,0);
    if ((uVar6 & 1) == 0) {
      return;
    }
    lVar11 = *(long *)(this + 0x20) /*_pathRenderer*/;
    if (lVar11 == 0) {
LAB_012f0294:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  else {
    if ((*(long *)(this + 0x40) /*_character*/ == 0) ||
       (lVar12 = *(long *)(*(long *)(this + 0x40) /*_character*/ + 0x18), lVar12 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    bVar3 = *(byte *)(this + 0x4b) /*_reverseLineRender*/;
    bVar14 = *(byte *)(this + 0x4a) /*_renderInputOnly*/;
    lVar10 = *(long *)(this + 0x28) /*_targetIndicator*/;
    lVar9 = *(long *)(this + 0x30) /*_interactionIndicator*/;
    lVar11 = *(long *)(this + 0x20) /*_pathRenderer*/;
    if ((bRam0000000001adeb7a & 1) == 0) {
      func_0x00876ab4(0xe88);
      bRam0000000001adeb7a = 1;
    }
    if (*(long *)(lVar12 + 0x50) == 0) {
LAB_012ead60:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar6 = UnityEngine_AI_NavMeshAgent__get_hasPath(*(long *)(lVar12 + 0x50),0);
    if ((uVar6 & 1) == 0) {
      bVar14 = 0;
    }
    else if (*(char *)(lVar12 + 0x5c) == '\0') {
      bVar14 = ~bVar14 & 1;
    }
    else {
      bVar14 = 1;
    }
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar6 = UnityEngine_Object__op_Implicit(lVar9,0);
    if ((uVar6 & 1) != 0) {
      uVar13 = *(undefined8 *)(lVar12 + 0x70);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      bVar4 = UnityEngine_Object__op_Implicit(uVar13,0);
      if (lVar9 == 0) goto LAB_012ead60;
      if ((bVar14 & bVar4) == 0) {
        UnityEngine_GameObject__SetActive(lVar9,0,0);
      }
      else {
        uVar6 = UnityEngine_GameObject__get_activeSelf(lVar9,0);
        if ((uVar6 & 1) == 0) {
          lVar7 = func_0x00876b7c(_System_Collections_Generic_List_ParticleSystem__TypeInfo);
          System_Collections_Generic_List_PersistentQueueOperation____ctor
                    (lVar7,_Method_System_Collections_Generic_List_ParticleSystem___ctor__);
          UnityEngine_GameObject__GetComponentsInChildren_ParticleSystem_
                    (lVar9,lVar7,
                     _Method_UnityEngine_GameObject_GetComponentsInChildren_ParticleSystem___);
          if (lVar7 == 0) goto LAB_012ead60;
          uVar1 = *(uint *)(lVar7 + 0x18);
          if (0 < (int)uVar1) {
            lVar15 = 0;
            uVar2 = uVar1;
            while( true ) {
              if (uVar2 <= (uint)lVar15) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar8 = *(long *)(*(long *)(lVar7 + 0x10) + lVar15 * 8 + 0x20);
              if (lVar8 == 0) goto LAB_012ead60;
              UnityEngine_ParticleSystem__set_time(0,lVar8,0);
              if ((int)uVar1 <= (int)((uint)lVar15 + 1)) break;
              uVar2 = *(uint *)(lVar7 + 0x18);
              lVar15 = lVar15 + 1;
            }
          }
        }
        UnityEngine_GameObject__SetActive(lVar9,1,0);
        lVar9 = UnityEngine_GameObject__get_transform(lVar9,0);
        if ((((*(long *)(lVar12 + 0x70) == 0) ||
             (lVar7 = *(long *)(*(long *)(lVar12 + 0x70) + 0x18), lVar7 == 0)) ||
            (lVar7 = UnityEngine_GameObject__get_transform(lVar7,0), lVar7 == 0)) ||
           (UnityEngine_Transform__get_position(lVar7,0), lVar9 == 0)) goto LAB_012ead60;
        UnityEngine_Transform__set_position(lVar9,0);
      }
    }
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar6 = UnityEngine_Object__op_Implicit(lVar10,0);
    if ((uVar6 & 1) != 0) {
      uVar13 = *(undefined8 *)(lVar12 + 0x70);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      bVar4 = UnityEngine_Object__op_Implicit(uVar13,0);
      if (lVar10 == 0) goto LAB_012ead60;
      if ((bVar14 & (bVar4 ^ 0xff)) == 0) {
        UnityEngine_GameObject__SetActive(lVar10,0,0);
      }
      else {
        UnityEngine_GameObject__SetActive(lVar10,1,0);
        lVar10 = UnityEngine_GameObject__get_transform(lVar10,0);
        if ((*(long *)(lVar12 + 0x50) == 0) ||
           (UnityEngine_AI_NavMeshAgent__get_destination(*(long *)(lVar12 + 0x50),0), lVar10 == 0))
        goto LAB_012ead60;
        UnityEngine_Transform__set_position(lVar10,0);
      }
    }
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar6 = UnityEngine_Object__op_Implicit(lVar11,0);
    if ((uVar6 & 1) == 0) {
      return;
    }
    if (lVar11 == 0) goto LAB_012ead60;
    if (bVar14 != 0) {
      UnityEngine_Renderer__set_enabled(lVar11,1,0);
      if ((*(long *)(lVar12 + 0x50) != 0) &&
         (lVar12 = UnityEngine_AI_NavMeshAgent__get_path(*(long *)(lVar12 + 0x50),0), lVar12 != 0))
      {
        lVar12 = UnityEngine_AI_NavMeshPath__get_corners(lVar12,0);
        if ((bVar3 & 1) != 0) {
          System_Array__Reverse(lVar12,0);
        }
        if (lVar12 != 0) {
          UnityEngine_LineRenderer__set_positionCount(lVar11,*(undefined4 *)(lVar12 + 0x18),0);
          if (pcRam0000000001adb2f8 == (code *)0x0) {
            pcRam0000000001adb2f8 = (code *)func_0x00876a68(&UNK_01469bfc);
          }
                    /* WARNING: Could not recover jumptable at 0x00eac5cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000001adb2f8)(lVar11,lVar12);
          return;
        }
      }
      goto LAB_012ead60;
    }
  }
  if (pcRam0000000001adc0a0 == (code *)0x0) {
    pcRam0000000001adc0a0 = (code *)func_0x00876a68(&UNK_0146e4c0);
  }
                    /* WARNING: Could not recover jumptable at 0x00f59f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adc0a0)(lVar11,0);
  return;
}



// 012ef1f0  World.WorldInput$$ProcessMouseInput
//   void World_WorldInput__ProcessMouseInput (World_WorldInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldInput__ProcessMouseInput(long this,long method)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long onDestinationReached;
  long extraout_x1;
  long method_00;
  long in_x4;
  long __this_00;
  undefined8 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 in_d1;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined8 in_d2;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  ulong uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  if ((bRam0000000001adebbe & 1) == 0) {
    func_0x00876ab4(0x5717);
    bRam0000000001adebbe = 1;
    method = extraout_x1;
  }
  uVar10 = *(undefined8 *)(this + 0x58) /*_structurePreview*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar5 = UnityEngine_Object__op_Implicit(uVar10,0);
  if ((uVar5 & 1) != 0) {
    if ((bRam0000000001adebc0 & 1) == 0) {
      func_0x00876ab4(0x5719);
      bRam0000000001adebc0 = 1;
    }
    uVar16 = (undefined4)in_d2;
    uVar3 = (undefined4)in_d1;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uVar5 = UnityEngine_Input__GetMouseButtonUp(0,0);
    if ((uVar5 & 1) == 0) {
      uVar5 = UnityEngine_Input__GetMouseButtonDown(0,0);
      if ((((uVar5 & 1) != 0) &&
          (bVar1 = Scoutible_Engine_Utilities_ObjectUtilities__IsPointerOverCanvas(0), !bVar1)) ||
         ((*(char *)(this + 0x51) /*_targetingGround*/ != '\0' &&
          (uVar5 = UnityEngine_Input__GetMouseButton(0,0), (uVar5 & 1) != 0)))) {
        lVar6 = UnityEngine_Camera__get_main(0);
        UnityEngine_Input__get_mousePosition(0);
        if (lVar6 != 0) {
          UnityEngine_Camera__ScreenPointToRay(&uStack_b8,lVar6,0);
          uStack_88 = 0;
          uStack_90 = 0;
          uStack_78 = 0;
          uStack_80 = 0;
          plVar7 = (long *)func_0x00876ac4(_string___TypeInfo,1);
          if (plVar7 != (long *)0x0) {
            if ((_STR_Ground != 0) &&
               (lVar6 = func_0x00876b6c(_STR_Ground,*(undefined8 *)(*plVar7 + 0x40)), lVar6 == 0)) {
              uVar10 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
              FUN_00876b50(uVar10,0);
            }
            if ((int)plVar7[3] == 0) {
              uVar10 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
              FUN_00876b50(uVar10,0);
            }
            plVar7[4] = _STR_Ground;
            uVar2 = UnityEngine_LayerMask__GetMask(plVar7,0);
            uStack_c0 = uStack_a8;
            uStack_c8 = uStack_b0;
            uStack_d0 = uStack_b8;
            uVar5 = UnityEngine_Physics__Raycast(0x7f800000,&uStack_d0,&uStack_90,uVar2,0);
            if ((uVar5 & 1) == 0) {
LAB_012ef92c:
              *(undefined1 *)(this + 0x51) /*_targetingGround*/ = 1;
              return;
            }
            if (*(long *)(this + 0x58) /*_structurePreview*/ != 0) {
              lVar6 = UnityEngine_Component__get_transform(*(long *)(this + 0x58) /*_structurePreview*/,0);
              func_0x013227e0(&uStack_90,0);
              if (lVar6 != 0) {
                UnityEngine_Transform__set_position(lVar6,0);
                if (*(long *)(this + 0x58) /*_structurePreview*/ != 0) {
                  lVar6 = UnityEngine_Component__get_transform(*(long *)(this + 0x58) /*_structurePreview*/,0);
                  uVar10 = func_0x013227e0(&uStack_90,0);
                  if ((*(long *)(this + 0x40) /*_character*/ != 0) &&
                     (lVar8 = UnityEngine_Component__get_transform(*(long *)(this + 0x40) /*_character*/,0),
                     lVar8 != 0)) {
                    uVar2 = UnityEngine_Transform__get_position(lVar8,0);
                    if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                       (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
                      func_0x00876b60();
                    }
                    uVar10 = UnityEngine_Vector3__op_Subtraction(uVar10,0);
                    if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                       (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
                      func_0x00876b60();
                    }
                    uVar11 = UnityEngine_Quaternion__LookRotation(uVar10,0);
                    uStack_a0 = CONCAT44(uVar3,uVar11);
                    uStack_98 = CONCAT44(uVar2,uVar16);
                    func_0x00f54d88(&uStack_a0,0);
                    UnityEngine_Quaternion__Euler(0,0);
                    if (lVar6 != 0) {
                      UnityEngine_Transform__set_rotation(lVar6,0);
                      goto LAB_012ef92c;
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
    }
    else {
      *(undefined1 *)(this + 0x51) /*_targetingGround*/ = 0;
      *(undefined4 *)(this + 0x4c) /*_retargetCooldownRemaining*/ = 0;
    }
    return;
  }
  if ((bRam0000000001adebbf & 1) == 0) {
    func_0x00876ab4(0x5716);
    bRam0000000001adebbf = 1;
  }
  uStack_80 = 0;
  uStack_98 = (ulong)uStack_98._4_4_ << 0x20;
  uStack_a0 = 0;
  uStack_c8 = uStack_c8 & 0xffffffff00000000;
  uStack_d0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uVar5 = UnityEngine_Input__GetMouseButtonUp(0,0);
  if ((uVar5 & 1) == 0) {
    uVar5 = UnityEngine_Input__GetMouseButtonDown(0,0);
    if (((uVar5 & 1) == 0) ||
       (bVar1 = Scoutible_Engine_Utilities_ObjectUtilities__IsPointerOverCanvas(0), bVar1)) {
      if ((*(char *)(this + 0x51) /*_targetingGround*/ != '\0') &&
         (uVar5 = UnityEngine_Input__GetMouseButton(0,0), (uVar5 & 1) != 0)) {
        fVar18 = *(float *)(this + 0x4c) /*_retargetCooldownRemaining*/;
        fVar13 = (float)UnityEngine_Time__get_deltaTime(0);
        fVar18 = fVar18 - fVar13;
        *(float *)(this + 0x4c) /*_retargetCooldownRemaining*/ = fVar18;
        if (fVar18 <= 0.0) {
          lVar6 = UnityEngine_Camera__get_main(0);
          UnityEngine_Input__get_mousePosition(0);
          if (lVar6 == 0) goto LAB_012f00fc;
          UnityEngine_Camera__ScreenPointToRay(&uStack_110,lVar6,0);
          uStack_c8 = uStack_c8 & 0xffffffff00000000;
          uStack_d0 = 0;
          uStack_e8 = 0;
          uStack_f0 = 0;
          uStack_d8 = 0;
          uStack_e0 = 0;
          plVar7 = (long *)func_0x00876ac4(_string___TypeInfo,1);
          if (plVar7 == (long *)0x0) goto LAB_012f00fc;
          if ((_STR_Ground != 0) &&
             (lVar6 = func_0x00876b6c(_STR_Ground,*(undefined8 *)(*plVar7 + 0x40)), lVar6 == 0))
          goto LAB_012f010c;
          if ((int)plVar7[3] == 0) goto LAB_012f0100;
          plVar7[4] = _STR_Ground;
          uVar5 = UnityEngine_LayerMask__GetMask(plVar7,0);
          uVar5 = uVar5 & 0xffffffff;
          uStack_180 = uStack_100;
          uStack_188 = uStack_108;
          uStack_190 = uStack_110;
          uVar9 = UnityEngine_Physics__Raycast(0x7f800000,&uStack_190,&uStack_f0,uVar5,0);
          if ((uVar9 & 1) != 0) {
            uVar10 = func_0x013227e0(&uStack_f0,0);
            if ((*(long *)(this + 0x40) /*_character*/ == 0) ||
               (uVar15 = in_d1, uVar17 = in_d2,
               lVar6 = UnityEngine_Component__get_transform(*(long *)(this + 0x40) /*_character*/,0), lVar6 == 0)
               ) goto LAB_012f00fc;
            uVar14 = UnityEngine_Transform__get_position(lVar6,0);
            if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            UnityEngine_Vector3__op_Subtraction(uVar10,in_d1,in_d2,uVar14,uVar15,uVar17,0);
            fVar13 = (float)UnityEngine_Vector3__SqrMagnitude(0);
            if (*(long *)(this + 0x40) /*_character*/ == 0) goto LAB_012f00fc;
            lVar6 = *(long *)(*(long *)(this + 0x40) /*_character*/ + 0x18);
            if (*(float *)(this + 0x1c) /*_minTargetDistance*/ * *(float *)(this + 0x1c) /*_minTargetDistance*/ <= fVar13) {
              func_0x013227e0(&uStack_f0,0);
              if (lVar6 == 0) goto LAB_012f00fc;
              World_Character_CharacterPathingController__MoveToPoint(lVar6,1,0);
            }
            else {
              if (lVar6 == 0) goto LAB_012f00fc;
              World_Character_CharacterPathingController__Stop(lVar6,true,uVar5);
            }
            uVar3 = *(undefined4 *)(this + 0x18) /*_retargetCooldown*/;
LAB_012f00d4:
            *(undefined4 *)(this + 0x4c) /*_retargetCooldownRemaining*/ = uVar3;
            return;
          }
        }
      }
    }
    else {
      lVar6 = UnityEngine_Camera__get_main(0);
      UnityEngine_Input__get_mousePosition(0);
      if (lVar6 == 0) goto LAB_012f00fc;
      UnityEngine_Camera__ScreenPointToRay(&uStack_110,lVar6,0);
      uStack_98 = uStack_98 & 0xffffffff00000000;
      uStack_a8 = 0;
      uStack_a0 = 0;
      uStack_b8 = 0;
      uStack_b0 = 0;
      uStack_c0 = 0;
      uStack_80 = uStack_100;
      uStack_88 = uStack_108;
      uStack_90 = uStack_110;
      *(undefined1 *)(this + 0x51) /*_targetingGround*/ = 0;
      *(undefined4 *)(this + 0x4c) /*_retargetCooldownRemaining*/ = 0;
      uStack_120 = uStack_100;
      uStack_128 = uStack_108;
      uStack_130 = uStack_110;
      plVar7 = (long *)func_0x00876ac4(_string___TypeInfo,1);
      if (plVar7 == (long *)0x0) goto LAB_012f00fc;
      if ((_STR_Interaction != 0) &&
         (lVar6 = func_0x00876b6c(_STR_Interaction,*(undefined8 *)(*plVar7 + 0x40)), lVar6 == 0)) {
LAB_012f010c:
        uVar10 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar10,0);
      }
      if ((int)plVar7[3] == 0) {
LAB_012f0100:
        uVar10 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar10,0);
      }
      plVar7[4] = _STR_Interaction;
      uVar3 = UnityEngine_LayerMask__GetMask(plVar7,0);
      uStack_140 = uStack_120;
      uStack_148 = uStack_128;
      uStack_150 = uStack_130;
      uVar5 = UnityEngine_Physics__Raycast(0x7f800000,&uStack_150,&uStack_c0,uVar3,0);
      if ((uVar5 & 1) != 0) {
        lVar6 = func_0x00876b7c(_World_WorldInput___c__DisplayClass32_0_TypeInfo);
        System_Object___ctor(lVar6,0);
        if (lVar6 == 0) goto LAB_012f00fc;
        *(long *)(lVar6 + 0x18) = this;
        lVar8 = func_0x01322730(&uStack_c0,0);
        if (lVar8 == 0) goto LAB_012f00fc;
        uVar10 = UnityEngine_Component__GetComponent_object_
                           (lVar8,_Method_UnityEngine_Component_GetComponent_InteractionTarget___);
        *(undefined8 *)(lVar6 + 0x10) = uVar10;
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar5 = UnityEngine_Object__op_Implicit(uVar10,0);
        if ((uVar5 & 1) == 0) {
          lVar6 = func_0x01322730(&uStack_c0,0);
          if ((lVar6 == 0) || (lVar6 = UnityEngine_Component__get_gameObject(lVar6,0), lVar6 == 0))
          goto LAB_012f00fc;
          uVar10 = UnityEngine_Object__get_name(lVar6,0);
          uVar10 = System_String__Concat
                             (_STR_Object_on_Interaction_layer_does_not_have_an_InteractionTarg,
                              uVar10,0);
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Debug_TypeInfo);
          }
          UnityEngine_Debug__LogWarning(uVar10,0);
        }
        else {
          lVar8 = *(long *)(lVar6 + 0x10);
          if (lVar8 == 0) goto LAB_012f00fc;
          if (*(char *)(lVar8 + 0x20) != '\0') {
            if (*(long *)(this + 0x40) /*_character*/ != 0) {
              __this_00 = *(long *)(*(long *)(this + 0x40) /*_character*/ + 0x18);
              onDestinationReached = func_0x00876b7c(_System_Action_TypeInfo);
              System_Action___ctor
                        (onDestinationReached,lVar6,
                         _Method_World_WorldInput___c__DisplayClass32_0__ProcessCharacterMouseInput_b__0__
                         ,0);
              if (__this_00 != 0) {
                World_Character_CharacterPathingController__MoveToInteraction
                          (__this_00,lVar8,true,onDestinationReached,in_x4);
                return;
              }
            }
            goto LAB_012f00fc;
          }
        }
      }
      uStack_100 = uStack_80;
      uStack_108 = uStack_88;
      uStack_110 = uStack_90;
      plVar7 = (long *)func_0x00876ac4(_string___TypeInfo,1);
      if (plVar7 == (long *)0x0) goto LAB_012f00fc;
      if ((_STR_Ground != 0) &&
         (lVar6 = func_0x00876b6c(_STR_Ground,*(undefined8 *)(*plVar7 + 0x40)), lVar6 == 0))
      goto LAB_012f010c;
      if ((int)plVar7[3] == 0) goto LAB_012f0100;
      plVar7[4] = _STR_Ground;
      uVar5 = UnityEngine_LayerMask__GetMask(plVar7,0);
      uVar5 = uVar5 & 0xffffffff;
      uStack_168 = uStack_108;
      uStack_170 = uStack_110;
      uStack_160 = uStack_100;
      uVar9 = UnityEngine_Physics__Raycast(0x7f800000,&uStack_170,&uStack_c0,uVar5,0);
      if ((uVar9 & 1) != 0) {
        lVar6 = *(long *)(this + 0x70) /*_onMouseDownGround*/;
        func_0x013227e0(&uStack_c0,0);
        if (lVar6 != 0) {
          UnityEngine_Events_UnityEvent_Vector3___Invoke
                    (lVar6,_Method_UnityEngine_Events_UnityEvent_Vector3__Invoke__);
          uVar10 = func_0x013227e0(&uStack_c0,0);
          if ((*(long *)(this + 0x40) /*_character*/ != 0) &&
             (uVar15 = in_d1, uVar17 = in_d2,
             lVar6 = UnityEngine_Component__get_transform(*(long *)(this + 0x40) /*_character*/,0), lVar6 != 0))
          {
            uVar14 = UnityEngine_Transform__get_position(lVar6,0);
            if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            UnityEngine_Vector3__op_Subtraction(uVar10,in_d1,in_d2,uVar14,uVar15,uVar17,0);
            fVar13 = (float)UnityEngine_Vector3__SqrMagnitude(0);
            if (*(long *)(this + 0x40) /*_character*/ != 0) {
              lVar6 = *(long *)(*(long *)(this + 0x40) /*_character*/ + 0x18);
              if (*(float *)(this + 0x1c) /*_minTargetDistance*/ * *(float *)(this + 0x1c) /*_minTargetDistance*/ <= fVar13) {
                func_0x013227e0(&uStack_c0,0);
                if (lVar6 == 0) goto LAB_012f00fc;
                World_Character_CharacterPathingController__MoveToPoint(lVar6,1,0);
              }
              else {
                if (lVar6 == 0) goto LAB_012f00fc;
                World_Character_CharacterPathingController__Stop(lVar6,true,uVar5);
              }
              uVar3 = *(undefined4 *)(this + 0x18) /*_retargetCooldown*/;
              *(undefined1 *)(this + 0x51) /*_targetingGround*/ = 1;
              goto LAB_012f00d4;
            }
          }
        }
        goto LAB_012f00fc;
      }
    }
  }
  else {
    *(undefined1 *)(this + 0x51) /*_targetingGround*/ = 0;
    *(undefined4 *)(this + 0x4c) /*_retargetCooldownRemaining*/ = 0;
  }
  uVar16 = (undefined4)in_d2;
  uVar3 = (undefined4)in_d1;
  uVar10 = *(undefined8 *)(this + 0x38) /*_camera*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar5 = UnityEngine_Object__op_Implicit(uVar10,0);
  if ((uVar5 & 1) != 0) {
    uVar5 = UnityEngine_Input__GetMouseButtonDown(2,0);
    if ((uVar5 & 1) == 0) {
      uVar5 = UnityEngine_Input__GetMouseButton(2,0);
      if ((uVar5 & 1) != 0) {
        fVar18 = *(float *)(this + 0x60) /*_middleMousePos*/;
        fVar13 = (float)UnityEngine_Input__get_mousePosition(0);
        lVar6 = *(long *)(this + 0x38) /*_camera*/;
        *(float *)(this + 0x60) /*_middleMousePos*/ = fVar13;
        *(undefined4 *)(this + 100) = uVar3;
        *(undefined4 *)(this + 0x68) = uVar16;
        if (lVar6 == 0) goto LAB_012f00fc;
        fVar19 = *(float *)(lVar6 + 0x3c);
        lVar8 = UnityEngine_Camera__get_main(0);
        if (lVar8 == 0) goto LAB_012f00fc;
        fVar12 = (float)UnityEngine_Camera__get_fieldOfView(lVar8,0);
        iVar4 = UnityEngine_Screen__get_width(0);
        *(float *)(lVar6 + 0x3c) = fVar19 + ((fVar13 - fVar18) * fVar12) / (float)iVar4;
      }
    }
    else {
      uVar2 = UnityEngine_Input__get_mousePosition(0);
      *(undefined4 *)(this + 0x60) /*_middleMousePos*/ = uVar2;
      *(undefined4 *)(this + 100) = uVar3;
      *(undefined4 *)(this + 0x68) = uVar16;
    }
    fVar13 = (float)UnityEngine_Input__GetAxis(_STR_Mouse_ScrollWheel,0);
    if (fVar13 != 0.0) {
      lVar6 = *(long *)(this + 0x38) /*_camera*/;
      if (lVar6 == 0) {
LAB_012f00fc:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      fVar18 = *(float *)(lVar6 + 0x34);
      fVar13 = (float)UnityEngine_Input__GetAxis(_STR_Mouse_ScrollWheel,0);
      World_WorldCamera__set_distance(lVar6,fVar18 / (fVar13 + 1.0),method_00);
    }
  }
  return;
}



// 012ef278  World.WorldInput$$ProcessMultitouchInput
//   void World_WorldInput__ProcessMultitouchInput (World_WorldInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldInput__ProcessMultitouchInput(long this,long method)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long method_00;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ulong in_d1;
  ulong uVar20;
  ulong uVar21;
  undefined1 auStack_218 [72];
  undefined1 auStack_1d0 [72];
  undefined1 auStack_188 [72];
  undefined8 uStack_140;
  undefined1 auStack_138 [72];
  undefined1 auStack_f0 [80];
  
  if ((bRam0000000001adebbd & 1) == 0) {
    func_0x00876ab4(0x5718);
    bRam0000000001adebbd = 1;
  }
  func_0x006f8450(auStack_f0,0,0x44);
  func_0x006f8450(auStack_138,0,0x44);
  uStack_140 = 0;
  uVar7 = *(undefined8 *)(this + 0x38) /*_camera*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar3 = UnityEngine_Object__op_Implicit(uVar7,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = UnityEngine_Input__get_touches(0);
    if (lVar4 == 0) {
LAB_012ef640:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar7 = *(undefined8 *)(lVar4 + 0x18);
    lVar5 = func_0x00876ac4(_UnityEngine_Touch___TypeInfo,2);
    iVar8 = (int)uVar7;
    if (0 < iVar8) {
      uVar3 = 0;
      uVar10 = 0;
      bVar1 = 0;
      lVar9 = lVar4 + 0x20;
      do {
        if (*(uint *)(lVar4 + 0x18) <= uVar3) goto LAB_012ef634;
        uVar7 = func_0x006f89d0(auStack_188,lVar9,0x44);
        uVar6 = World_WorldInput__IsTouchActive(uVar7,auStack_188);
        if ((uVar6 & 1) != 0) {
          if (*(uint *)(lVar4 + 0x18) <= uVar3) goto LAB_012ef634;
          func_0x006f9ca0(auStack_1d0,lVar9,0x44);
          if (lVar5 == 0) goto LAB_012ef640;
          func_0x006f9ca0(auStack_218,auStack_1d0,0x44);
          if ((*(uint *)(lVar5 + 0x18) <= uVar10) ||
             (func_0x006f9ca0(lVar5 + (long)(int)uVar10 * 0x44 + 0x20,auStack_218,0x44),
             *(uint *)(lVar4 + 0x18) <= uVar3)) goto LAB_012ef634;
          uVar10 = uVar10 + 1;
          iVar2 = func_0x0132ff30(lVar9,0);
          bVar1 = bVar1 | iVar2 == 1;
        }
        uVar3 = uVar3 + 1;
      } while (((long)uVar3 < (long)iVar8) && (lVar9 = lVar9 + 0x44, (int)uVar10 < 2));
      if (!(bool)((int)uVar10 < 2 | bVar1 ^ 1)) {
        if (lVar5 != 0) {
          if ((*(int *)(lVar5 + 0x18) == 0) ||
             (func_0x006f89d0(auStack_f0,lVar5 + 0x20,0x44), *(uint *)(lVar5 + 0x18) < 2)) {
LAB_012ef634:
            uVar7 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar7,0);
          }
          func_0x006f89d0(auStack_138,lVar5 + 100,0x44);
          uVar7 = func_0x0132ff20(auStack_f0,0);
          uVar3 = in_d1;
          uVar17 = func_0x0132ff28(auStack_f0,0);
          if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          uVar6 = in_d1;
          uVar17 = UnityEngine_Vector2__op_Subtraction(uVar7,in_d1,uVar17,uVar3,0);
          uVar3 = uVar6;
          uVar18 = func_0x0132ff20(auStack_138,0);
          uVar20 = uVar3;
          uVar19 = func_0x0132ff28(auStack_138,0);
          uVar21 = uVar3;
          uVar19 = UnityEngine_Vector2__op_Subtraction(uVar18,uVar3,uVar19,uVar20,0);
          uVar20 = uVar3;
          uVar11 = UnityEngine_Vector2__op_Subtraction(uVar18,uVar3,uVar7,in_d1,0);
          uVar12 = UnityEngine_Vector2__op_Subtraction(uVar19,uVar21,uVar17,uVar6,0);
          uStack_140 = CONCAT44((int)uVar21,uVar12);
          fVar13 = (float)func_0x0129be14(&uStack_140,0);
          fVar14 = (float)UnityEngine_Vector2__Distance(uVar7,in_d1,uVar18,uVar3,0);
          uVar3 = uStack_140 & 0xffffffff;
          uVar12 = uStack_140._4_4_;
          if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60();
          }
          fVar15 = (float)func_0x006f8c90(uVar12,uVar3);
          fVar16 = (float)func_0x006f8c90(uVar20 & 0xffffffff,uVar11);
          lVar4 = *(long *)(this + 0x38) /*_camera*/;
          if (lVar4 != 0) {
            World_WorldCamera__set_distance
                      (lVar4,(fVar13 / fVar14) * *(float *)(lVar4 + 0x34),method_00);
            lVar4 = *(long *)(this + 0x38) /*_camera*/;
            if (lVar4 != 0) {
              fVar14 = *(float *)(lVar4 + 0x3c);
              fVar13 = (float)UnityEngine_Mathf__DeltaAngle(fVar15 * 57.29578,fVar16 * 57.29578,0);
              *(float *)(lVar4 + 0x3c) = fVar14 + fVar13;
              return;
            }
          }
        }
        goto LAB_012ef640;
      }
    }
  }
  return;
}



// 012ef644  World.WorldInput$$IsTouchActive
//   bool World_WorldInput__IsTouchActive (World_WorldInput_o* __this, UnityEngine_Touch_o touch, const MethodInfo* method);

ulong World_WorldInput__IsTouchActive(undefined8 this,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = func_0x0132ff30(param_2,0);
  if ((int)uVar2 != 1) {
    iVar1 = func_0x0132ff30(param_2,0);
    uVar2 = (ulong)(iVar1 == 2);
  }
  return uVar2;
}



// 012ef688  World.WorldInput$$ProcessStructureMouseInput
//   void World_WorldInput__ProcessStructureMouseInput (World_WorldInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldInput__ProcessStructureMouseInput(long this,long method)

{
  bool bVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 in_s1;
  undefined4 in_s2;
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
  undefined4 uStack_68;
  
  if ((bRam0000000001adebc0 & 1) == 0) {
    func_0x00876ab4(0x5719);
    bRam0000000001adebc0 = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uVar3 = UnityEngine_Input__GetMouseButtonUp(0,0);
  if ((uVar3 & 1) == 0) {
    uVar3 = UnityEngine_Input__GetMouseButtonDown(0,0);
    if ((((uVar3 & 1) != 0) &&
        (bVar1 = Scoutible_Engine_Utilities_ObjectUtilities__IsPointerOverCanvas(0), !bVar1)) ||
       ((*(char *)(this + 0x51) /*_targetingGround*/ != '\0' &&
        (uVar3 = UnityEngine_Input__GetMouseButton(0,0), (uVar3 & 1) != 0)))) {
      lVar4 = UnityEngine_Camera__get_main(0);
      UnityEngine_Input__get_mousePosition(0);
      if (lVar4 != 0) {
        UnityEngine_Camera__ScreenPointToRay(&uStack_b8,lVar4,0);
        uStack_68 = 0;
        uStack_70 = 0;
        uStack_88 = 0;
        uStack_90 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        plVar5 = (long *)func_0x00876ac4(_string___TypeInfo,1);
        if (plVar5 != (long *)0x0) {
          if ((_STR_Ground != 0) &&
             (lVar4 = func_0x00876b6c(_STR_Ground,*(undefined8 *)(*plVar5 + 0x40)), lVar4 == 0)) {
            uVar8 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar8,0);
          }
          if ((int)plVar5[3] == 0) {
            uVar8 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
            FUN_00876b50(uVar8,0);
          }
          plVar5[4] = _STR_Ground;
          uVar2 = UnityEngine_LayerMask__GetMask(plVar5,0);
          uStack_c0 = uStack_a8;
          uStack_c8 = uStack_b0;
          uStack_d0 = uStack_b8;
          uVar3 = UnityEngine_Physics__Raycast(0x7f800000,&uStack_d0,&uStack_90,uVar2,0);
          if ((uVar3 & 1) == 0) {
LAB_012ef92c:
            *(undefined1 *)(this + 0x51) /*_targetingGround*/ = 1;
            return;
          }
          if (*(long *)(this + 0x58) /*_structurePreview*/ != 0) {
            lVar4 = UnityEngine_Component__get_transform(*(long *)(this + 0x58) /*_structurePreview*/,0);
            func_0x013227e0(&uStack_90,0);
            if (lVar4 != 0) {
              UnityEngine_Transform__set_position(lVar4,0);
              if (*(long *)(this + 0x58) /*_structurePreview*/ != 0) {
                lVar4 = UnityEngine_Component__get_transform(*(long *)(this + 0x58) /*_structurePreview*/,0);
                uVar8 = func_0x013227e0(&uStack_90,0);
                if ((*(long *)(this + 0x40) /*_character*/ != 0) &&
                   (lVar6 = UnityEngine_Component__get_transform(*(long *)(this + 0x40) /*_character*/,0),
                   lVar6 != 0)) {
                  uVar2 = UnityEngine_Transform__get_position(lVar6,0);
                  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
                    func_0x00876b60();
                  }
                  uVar8 = UnityEngine_Vector3__op_Subtraction(uVar8,0);
                  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
                     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
                    func_0x00876b60();
                  }
                  uVar7 = UnityEngine_Quaternion__LookRotation(uVar8,0);
                  uStack_a0 = CONCAT44(in_s1,uVar7);
                  uStack_98 = CONCAT44(uVar2,in_s2);
                  func_0x00f54d88(&uStack_a0,0);
                  UnityEngine_Quaternion__Euler(0,0);
                  if (lVar4 != 0) {
                    UnityEngine_Transform__set_rotation(lVar4,0);
                    goto LAB_012ef92c;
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
  }
  else {
    *(undefined1 *)(this + 0x51) /*_targetingGround*/ = 0;
    *(undefined4 *)(this + 0x4c) /*_retargetCooldownRemaining*/ = 0;
  }
  return;
}



// 012ef970  World.WorldInput$$ProcessCharacterMouseInput
//   void World_WorldInput__ProcessCharacterMouseInput (World_WorldInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldInput__ProcessCharacterMouseInput(long this,long method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long onDestinationReached;
  long lVar7;
  long method_00;
  long in_x4;
  long __this_00;
  long lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 in_d1;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined8 in_d2;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  
  if ((bRam0000000001adebbf & 1) == 0) {
    func_0x00876ab4(0x5716);
    bRam0000000001adebbf = 1;
  }
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uVar4 = UnityEngine_Input__GetMouseButtonUp(0,0);
  if ((uVar4 & 1) == 0) {
    uVar4 = UnityEngine_Input__GetMouseButtonDown(0,0);
    if (((uVar4 & 1) == 0) ||
       (bVar1 = Scoutible_Engine_Utilities_ObjectUtilities__IsPointerOverCanvas(0), bVar1)) {
      if ((*(char *)(this + 0x51) /*_targetingGround*/ != '\0') &&
         (uVar4 = UnityEngine_Input__GetMouseButton(0,0), (uVar4 & 1) != 0)) {
        fVar17 = *(float *)(this + 0x4c) /*_retargetCooldownRemaining*/;
        fVar12 = (float)UnityEngine_Time__get_deltaTime(0);
        fVar17 = fVar17 - fVar12;
        *(float *)(this + 0x4c) /*_retargetCooldownRemaining*/ = fVar17;
        if (fVar17 <= 0.0) {
          lVar8 = UnityEngine_Camera__get_main(0);
          UnityEngine_Input__get_mousePosition(0);
          if (lVar8 == 0) goto LAB_012f00fc;
          UnityEngine_Camera__ScreenPointToRay(&uStack_110,lVar8,0);
          uStack_c8 = 0;
          uStack_d0 = 0;
          uStack_e8 = 0;
          uStack_f0 = 0;
          uStack_d8 = 0;
          uStack_e0 = 0;
          plVar5 = (long *)func_0x00876ac4(_string___TypeInfo,1);
          if (plVar5 == (long *)0x0) goto LAB_012f00fc;
          if ((_STR_Ground != 0) &&
             (lVar8 = func_0x00876b6c(_STR_Ground,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0))
          goto LAB_012f010c;
          if ((int)plVar5[3] == 0) goto LAB_012f0100;
          plVar5[4] = _STR_Ground;
          uVar4 = UnityEngine_LayerMask__GetMask(plVar5,0);
          uVar4 = uVar4 & 0xffffffff;
          uStack_180 = uStack_100;
          uStack_188 = uStack_108;
          uStack_190 = uStack_110;
          uVar6 = UnityEngine_Physics__Raycast(0x7f800000,&uStack_190,&uStack_f0,uVar4,0);
          if ((uVar6 & 1) != 0) {
            uVar9 = func_0x013227e0(&uStack_f0,0);
            if ((*(long *)(this + 0x40) /*_character*/ == 0) ||
               (uVar14 = in_d1, uVar16 = in_d2,
               lVar8 = UnityEngine_Component__get_transform(*(long *)(this + 0x40) /*_character*/,0), lVar8 == 0)
               ) goto LAB_012f00fc;
            uVar13 = UnityEngine_Transform__get_position(lVar8,0);
            if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            UnityEngine_Vector3__op_Subtraction(uVar9,in_d1,in_d2,uVar13,uVar14,uVar16,0);
            fVar12 = (float)UnityEngine_Vector3__SqrMagnitude(0);
            if (*(long *)(this + 0x40) /*_character*/ == 0) goto LAB_012f00fc;
            lVar8 = *(long *)(*(long *)(this + 0x40) /*_character*/ + 0x18);
            if (*(float *)(this + 0x1c) /*_minTargetDistance*/ * *(float *)(this + 0x1c) /*_minTargetDistance*/ <= fVar12) {
              func_0x013227e0(&uStack_f0,0);
              if (lVar8 == 0) goto LAB_012f00fc;
              World_Character_CharacterPathingController__MoveToPoint(lVar8,1,0);
            }
            else {
              if (lVar8 == 0) goto LAB_012f00fc;
              World_Character_CharacterPathingController__Stop(lVar8,true,uVar4);
            }
            uVar2 = *(undefined4 *)(this + 0x18) /*_retargetCooldown*/;
LAB_012f00d4:
            *(undefined4 *)(this + 0x4c) /*_retargetCooldownRemaining*/ = uVar2;
            return;
          }
        }
      }
    }
    else {
      lVar8 = UnityEngine_Camera__get_main(0);
      UnityEngine_Input__get_mousePosition(0);
      if (lVar8 == 0) goto LAB_012f00fc;
      UnityEngine_Camera__ScreenPointToRay(&uStack_110,lVar8,0);
      uStack_98 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      uStack_b8 = 0;
      uStack_b0 = 0;
      uStack_c0 = 0;
      uStack_80 = uStack_100;
      uStack_88 = uStack_108;
      uStack_90 = uStack_110;
      *(undefined1 *)(this + 0x51) /*_targetingGround*/ = 0;
      *(undefined4 *)(this + 0x4c) /*_retargetCooldownRemaining*/ = 0;
      uStack_120 = uStack_100;
      uStack_128 = uStack_108;
      uStack_130 = uStack_110;
      plVar5 = (long *)func_0x00876ac4(_string___TypeInfo,1);
      if (plVar5 == (long *)0x0) goto LAB_012f00fc;
      if ((_STR_Interaction != 0) &&
         (lVar8 = func_0x00876b6c(_STR_Interaction,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
LAB_012f010c:
        uVar9 = func_0x00876ba0();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar9,0);
      }
      if ((int)plVar5[3] == 0) {
LAB_012f0100:
        uVar9 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
        FUN_00876b50(uVar9,0);
      }
      plVar5[4] = _STR_Interaction;
      uVar2 = UnityEngine_LayerMask__GetMask(plVar5,0);
      uStack_140 = uStack_120;
      uStack_148 = uStack_128;
      uStack_150 = uStack_130;
      uVar4 = UnityEngine_Physics__Raycast(0x7f800000,&uStack_150,&uStack_c0,uVar2,0);
      if ((uVar4 & 1) != 0) {
        lVar8 = func_0x00876b7c(_World_WorldInput___c__DisplayClass32_0_TypeInfo);
        System_Object___ctor(lVar8,0);
        if (lVar8 == 0) goto LAB_012f00fc;
        *(long *)(lVar8 + 0x18) = this;
        lVar7 = func_0x01322730(&uStack_c0,0);
        if (lVar7 == 0) goto LAB_012f00fc;
        uVar9 = UnityEngine_Component__GetComponent_object_
                          (lVar7,_Method_UnityEngine_Component_GetComponent_InteractionTarget___);
        *(undefined8 *)(lVar8 + 0x10) = uVar9;
        if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        uVar4 = UnityEngine_Object__op_Implicit(uVar9,0);
        if ((uVar4 & 1) == 0) {
          lVar8 = func_0x01322730(&uStack_c0,0);
          if ((lVar8 == 0) || (lVar8 = UnityEngine_Component__get_gameObject(lVar8,0), lVar8 == 0))
          goto LAB_012f00fc;
          uVar9 = UnityEngine_Object__get_name(lVar8,0);
          uVar9 = System_String__Concat
                            (_STR_Object_on_Interaction_layer_does_not_have_an_InteractionTarg,uVar9
                             ,0);
          if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
             (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
            func_0x00876b60(_UnityEngine_Debug_TypeInfo);
          }
          UnityEngine_Debug__LogWarning(uVar9,0);
        }
        else {
          lVar7 = *(long *)(lVar8 + 0x10);
          if (lVar7 == 0) goto LAB_012f00fc;
          if (*(char *)(lVar7 + 0x20) != '\0') {
            if (*(long *)(this + 0x40) /*_character*/ != 0) {
              __this_00 = *(long *)(*(long *)(this + 0x40) /*_character*/ + 0x18);
              onDestinationReached = func_0x00876b7c(_System_Action_TypeInfo);
              System_Action___ctor
                        (onDestinationReached,lVar8,
                         _Method_World_WorldInput___c__DisplayClass32_0__ProcessCharacterMouseInput_b__0__
                         ,0);
              if (__this_00 != 0) {
                World_Character_CharacterPathingController__MoveToInteraction
                          (__this_00,lVar7,true,onDestinationReached,in_x4);
                return;
              }
            }
            goto LAB_012f00fc;
          }
        }
      }
      uStack_100 = uStack_80;
      uStack_108 = uStack_88;
      uStack_110 = uStack_90;
      plVar5 = (long *)func_0x00876ac4(_string___TypeInfo,1);
      if (plVar5 == (long *)0x0) goto LAB_012f00fc;
      if ((_STR_Ground != 0) &&
         (lVar8 = func_0x00876b6c(_STR_Ground,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0))
      goto LAB_012f010c;
      if ((int)plVar5[3] == 0) goto LAB_012f0100;
      plVar5[4] = _STR_Ground;
      uVar4 = UnityEngine_LayerMask__GetMask(plVar5,0);
      uVar4 = uVar4 & 0xffffffff;
      uStack_168 = uStack_108;
      uStack_170 = uStack_110;
      uStack_160 = uStack_100;
      uVar6 = UnityEngine_Physics__Raycast(0x7f800000,&uStack_170,&uStack_c0,uVar4,0);
      if ((uVar6 & 1) != 0) {
        lVar8 = *(long *)(this + 0x70) /*_onMouseDownGround*/;
        func_0x013227e0(&uStack_c0,0);
        if (lVar8 != 0) {
          UnityEngine_Events_UnityEvent_Vector3___Invoke
                    (lVar8,_Method_UnityEngine_Events_UnityEvent_Vector3__Invoke__);
          uVar9 = func_0x013227e0(&uStack_c0,0);
          if ((*(long *)(this + 0x40) /*_character*/ != 0) &&
             (uVar14 = in_d1, uVar16 = in_d2,
             lVar8 = UnityEngine_Component__get_transform(*(long *)(this + 0x40) /*_character*/,0), lVar8 != 0))
          {
            uVar13 = UnityEngine_Transform__get_position(lVar8,0);
            if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            UnityEngine_Vector3__op_Subtraction(uVar9,in_d1,in_d2,uVar13,uVar14,uVar16,0);
            fVar12 = (float)UnityEngine_Vector3__SqrMagnitude(0);
            if (*(long *)(this + 0x40) /*_character*/ != 0) {
              lVar8 = *(long *)(*(long *)(this + 0x40) /*_character*/ + 0x18);
              if (*(float *)(this + 0x1c) /*_minTargetDistance*/ * *(float *)(this + 0x1c) /*_minTargetDistance*/ <= fVar12) {
                func_0x013227e0(&uStack_c0,0);
                if (lVar8 == 0) goto LAB_012f00fc;
                World_Character_CharacterPathingController__MoveToPoint(lVar8,1,0);
              }
              else {
                if (lVar8 == 0) goto LAB_012f00fc;
                World_Character_CharacterPathingController__Stop(lVar8,true,uVar4);
              }
              uVar2 = *(undefined4 *)(this + 0x18) /*_retargetCooldown*/;
              *(undefined1 *)(this + 0x51) /*_targetingGround*/ = 1;
              goto LAB_012f00d4;
            }
          }
        }
        goto LAB_012f00fc;
      }
    }
  }
  else {
    *(undefined1 *)(this + 0x51) /*_targetingGround*/ = 0;
    *(undefined4 *)(this + 0x4c) /*_retargetCooldownRemaining*/ = 0;
  }
  uVar15 = (undefined4)in_d2;
  uVar2 = (undefined4)in_d1;
  uVar9 = *(undefined8 *)(this + 0x38) /*_camera*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar4 = UnityEngine_Object__op_Implicit(uVar9,0);
  if ((uVar4 & 1) != 0) {
    uVar4 = UnityEngine_Input__GetMouseButtonDown(2,0);
    if ((uVar4 & 1) == 0) {
      uVar4 = UnityEngine_Input__GetMouseButton(2,0);
      if ((uVar4 & 1) != 0) {
        fVar17 = *(float *)(this + 0x60) /*_middleMousePos*/;
        fVar12 = (float)UnityEngine_Input__get_mousePosition(0);
        lVar8 = *(long *)(this + 0x38) /*_camera*/;
        *(float *)(this + 0x60) /*_middleMousePos*/ = fVar12;
        *(undefined4 *)(this + 100) = uVar2;
        *(undefined4 *)(this + 0x68) = uVar15;
        if (lVar8 == 0) goto LAB_012f00fc;
        fVar18 = *(float *)(lVar8 + 0x3c);
        lVar7 = UnityEngine_Camera__get_main(0);
        if (lVar7 == 0) goto LAB_012f00fc;
        fVar11 = (float)UnityEngine_Camera__get_fieldOfView(lVar7,0);
        iVar3 = UnityEngine_Screen__get_width(0);
        *(float *)(lVar8 + 0x3c) = fVar18 + ((fVar12 - fVar17) * fVar11) / (float)iVar3;
      }
    }
    else {
      uVar10 = UnityEngine_Input__get_mousePosition(0);
      *(undefined4 *)(this + 0x60) /*_middleMousePos*/ = uVar10;
      *(undefined4 *)(this + 100) = uVar2;
      *(undefined4 *)(this + 0x68) = uVar15;
    }
    fVar12 = (float)UnityEngine_Input__GetAxis(_STR_Mouse_ScrollWheel,0);
    if (fVar12 != 0.0) {
      lVar8 = *(long *)(this + 0x38) /*_camera*/;
      if (lVar8 == 0) {
LAB_012f00fc:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      fVar17 = *(float *)(lVar8 + 0x34);
      fVar12 = (float)UnityEngine_Input__GetAxis(_STR_Mouse_ScrollWheel,0);
      World_WorldCamera__set_distance(lVar8,fVar17 / (fVar12 + 1.0),method_00);
    }
  }
  return;
}



// 012f0118  World.WorldInput$$CancelGroundTargeting
//   void World_WorldInput__CancelGroundTargeting (World_WorldInput_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldInput__CancelGroundTargeting(long this,long method)

{
  *(undefined1 *)(this + 0x51) /*_targetingGround*/ = 0;
  *(undefined4 *)(this + 0x4c) /*_retargetCooldownRemaining*/ = 0;
  return;
}



// 012f012c  World.WorldInput$$BeginStructurePlacement
//   void World_WorldInput__BeginStructurePlacement (World_WorldInput_o* this, StructureBuildPreview_o* preview, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldInput__BeginStructurePlacement(long this,long preview,long method)

{
  *(long *)(this + 0x58) /*_structurePreview*/ = preview;
  *(undefined1 *)(this + 0x51) /*_targetingGround*/ = 0;
  *(undefined4 *)(this + 0x4c) /*_retargetCooldownRemaining*/ = 0;
  World_WorldInput__ClearTargetDisplay(this,preview);
  *(undefined1 *)(this + 0x50) /*_skipInput*/ = 1;
  return;
}



// 012f0160  World.WorldInput$$ClearTargetDisplay
//   void World_WorldInput__ClearTargetDisplay (World_WorldInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldInput__ClearTargetDisplay(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long extraout_x1;
  undefined8 uVar3;
  
  if ((bRam0000000001adebc1 & 1) == 0) {
    func_0x00876ab4(0x5715);
    bRam0000000001adebc1 = 1;
    method = extraout_x1;
  }
  uVar3 = *(undefined8 *)(this + 0x30) /*_interactionIndicator*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) != 0) {
    if ((*(long *)(this + 0x30) /*_interactionIndicator*/ == 0) ||
       (lVar2 = UnityEngine_GameObject__get_gameObject(*(long *)(this + 0x30) /*_interactionIndicator*/,0), lVar2 == 0))
    goto LAB_012f0294;
    UnityEngine_GameObject__SetActive(lVar2,0,0);
  }
  uVar3 = *(undefined8 *)(this + 0x28) /*_targetIndicator*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) != 0) {
    if ((*(long *)(this + 0x28) /*_targetIndicator*/ == 0) ||
       (lVar2 = UnityEngine_GameObject__get_gameObject(*(long *)(this + 0x28) /*_targetIndicator*/,0), lVar2 == 0))
    goto LAB_012f0294;
    UnityEngine_GameObject__SetActive(lVar2,0,0);
  }
  uVar3 = *(undefined8 *)(this + 0x20) /*_pathRenderer*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  lVar2 = *(long *)(this + 0x20) /*_pathRenderer*/;
  if (lVar2 != 0) {
    if (pcRam0000000001adc0a0 == (code *)0x0) {
      pcRam0000000001adc0a0 = (code *)func_0x00876a68(&UNK_0146e4c0);
    }
                    /* WARNING: Could not recover jumptable at 0x00f59f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0000000001adc0a0)(lVar2,0);
    return;
  }
LAB_012f0294:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 012f0298  World.WorldInput$$EndStructurePlacement
//   void World_WorldInput__EndStructurePlacement (World_WorldInput_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldInput__EndStructurePlacement(long this,long method)

{
  long method_00;
  
  *(undefined8 *)(this + 0x58) /*_structurePreview*/ = 0;
  *(undefined1 *)(this + 0x51) /*_targetingGround*/ = 0;
  *(undefined4 *)(this + 0x4c) /*_retargetCooldownRemaining*/ = 0;
  World_WorldInput__ClearTargetDisplay(this,method);
  World_WorldInput__RefreshTargetDisplay(this,method_00);
  *(undefined1 *)(this + 0x50) /*_skipInput*/ = 1;
  return;
}



// 012f02d4  World.WorldInput$$.ctor
//   void World_WorldInput___ctor (World_WorldInput_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldInput___ctor(long this,long method)

{
  long extraout_x1;
  undefined1 auVar1 [16];
  
  if ((bRam0000000001adebc2 & 1) == 0) {
    func_0x00876ab4(0x571a);
    bRam0000000001adebc2 = 1;
    method = extraout_x1;
  }
  *(undefined2 *)(this + 0x48) /*_inputEnabled*/ = 0x101;
  *(undefined1 *)(this + 0x4a) /*_renderInputOnly*/ = 1;
  *(undefined1 *)(this + 0x50) /*_skipInput*/ = 1;
  *(undefined8 *)(this + 0x18) /*_retargetCooldown*/ = 0x3dcccccd3dcccccd;
  auVar1 = func_0x00876b7c(_World_WorldInput_TargetEvent_TypeInfo,method);
  World_WorldInput_TargetEvent___ctor(auVar1._0_8_,auVar1._8_8_);
  *(long *)(this + 0x70) /*_onMouseDownGround*/ = auVar1._0_8_;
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



// 012f03ac  World.WorldInput.<>c__DisplayClass32_0$$<ProcessCharacterMouseInput>b__0
//   void World_WorldInput___c__DisplayClass32_0___ProcessCharacterMouseInput_b__0 (World_WorldInput___c__DisplayClass32_0_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_WorldInput___c__DisplayClass32_0___ProcessCharacterMouseInput_b__0
               (long this,long method)

{
  long *plVar1;
  
  if ((*(long *)(this + 0x18) /*<>4__this*/ == 0) || (plVar1 = *(long **)(this + 0x10) /*interaction*/, plVar1 == (long *)0x0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x012f03d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x1a0))
            (plVar1,*(undefined8 *)(*(long *)(this + 0x18) /*<>4__this*/ + 0x40),
             *(undefined8 *)(*plVar1 + 0x1a8));
  return;
}



