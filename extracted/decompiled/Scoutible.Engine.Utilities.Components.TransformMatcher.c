// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.Components.TransformMatcher

// 009ef610  Scoutible.Engine.Utilities.Components.TransformMatcher$$get_matchedTransform
//   UnityEngine_Transform_o* Scoutible_Engine_Utilities_Components_TransformMatcher__get_matchedTransform (Scoutible_Engine_Utilities_Components_TransformMatcher_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_Components_TransformMatcher__get_matchedTransform
               (long this,long method)

{
  return *(long *)(this + 0x18) /*_matchedTransform*/;
}



// 009ef618  Scoutible.Engine.Utilities.Components.TransformMatcher$$set_matchedTransform
//   void Scoutible_Engine_Utilities_Components_TransformMatcher__set_matchedTransform (Scoutible_Engine_Utilities_Components_TransformMatcher_o* this, UnityEngine_Transform_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_TransformMatcher__set_matchedTransform
               (long this,long value,long method)

{
  *(long *)(this + 0x18) /*_matchedTransform*/ = value;
  return;
}



// 009ef620  Scoutible.Engine.Utilities.Components.TransformMatcher$$LateUpdate
//   void Scoutible_Engine_Utilities_Components_TransformMatcher__LateUpdate (Scoutible_Engine_Utilities_Components_TransformMatcher_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_TransformMatcher__LateUpdate(long this,long method)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  long extraout_x1;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_e0 [128];
  
  if ((bRam0000000001ad7b5b & 1) == 0) {
    func_0x00876ab4(0x4bee);
    bRam0000000001ad7b5b = 1;
    method = extraout_x1;
  }
  uVar4 = *(undefined8 *)(this + 0x18) /*_matchedTransform*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar4,0);
  if ((uVar2 & 1) != 0) {
    if (((*(char *)(this + 0x20) /*matchPositionX*/ != '\0') || (*(char *)(this + 0x21) /*matchPositionY*/ != '\0')) ||
       (*(char *)(this + 0x22) /*matchPositionZ*/ != '\0')) {
      if (*(long *)(this + 0x18) /*_matchedTransform*/ == 0) goto LAB_009ef7f4;
      uVar5 = UnityEngine_Transform__get_position(*(long *)(this + 0x18) /*_matchedTransform*/,0);
      lVar3 = UnityEngine_Component__get_transform(this,0);
      if (lVar3 == 0) goto LAB_009ef7f4;
      uVar6 = UnityEngine_Transform__get_position(lVar3,0);
      cVar1 = *(char *)(this + 0x20) /*matchPositionX*/;
      lVar3 = UnityEngine_Component__get_transform(this,0);
      if (lVar3 == 0) goto LAB_009ef7f4;
      if (cVar1 != '\0') {
        uVar6 = uVar5;
      }
      UnityEngine_Transform__set_position(uVar6,lVar3,0);
    }
    if (((*(char *)(this + 0x23) /*matchRotationX*/ != '\0') || (*(char *)(this + 0x24) /*matchRotationY*/ != '\0')) ||
       (*(char *)(this + 0x25) /*matchRotationZ*/ != '\0')) {
      if (*(long *)(this + 0x18) /*_matchedTransform*/ != 0) {
        uVar5 = UnityEngine_Transform__get_eulerAngles(*(long *)(this + 0x18) /*_matchedTransform*/,0);
        lVar3 = UnityEngine_Component__get_transform(this,0);
        if (lVar3 != 0) {
          uVar6 = UnityEngine_Transform__get_eulerAngles(lVar3,0);
          cVar1 = *(char *)(this + 0x23) /*matchRotationX*/;
          lVar3 = UnityEngine_Component__get_transform(this,0);
          if (lVar3 != 0) {
            if (cVar1 != '\0') {
              uVar6 = uVar5;
            }
            if ((bRam0000000001addec2 & 1) == 0) {
              func_0x00876ab4(0x4bf6,0);
              bRam0000000001addec2 = 1;
            }
            if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60();
            }
            UnityEngine_Quaternion__Euler(uVar6,0);
            if (pcRam0000000001addf68 == (code *)0x0) {
              pcRam0000000001addf68 = (code *)func_0x00876a68(&UNK_01482935);
            }
            (*pcRam0000000001addf68)(lVar3,auStack_e0 + 0xb0);
            return;
          }
        }
      }
LAB_009ef7f4:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  return;
}



// 009ef7f8  Scoutible.Engine.Utilities.Components.TransformMatcher$$.ctor
//   void Scoutible_Engine_Utilities_Components_TransformMatcher___ctor (Scoutible_Engine_Utilities_Components_TransformMatcher_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_Components_TransformMatcher___ctor(long this,long method)

{
  *(undefined2 *)(this + 0x24) /*matchRotationY*/ = 0x101;
  *(undefined4 *)(this + 0x20) /*matchPositionX*/ = 0x1010101;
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



