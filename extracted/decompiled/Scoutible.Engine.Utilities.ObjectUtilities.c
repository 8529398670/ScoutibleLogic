// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Utilities.ObjectUtilities

// 009f0a8c  Scoutible.Engine.Utilities.ObjectUtilities$$GetTaggedObject
//   UnityEngine_GameObject_o* Scoutible_Engine_Utilities_ObjectUtilities__GetTaggedObject (System_String_o* tag, System_String_o* name, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ObjectUtilities__GetTaggedObject(long tag,long name,long method)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  
  lVar1 = UnityEngine_GameObject__FindGameObjectsWithTag(tag,0);
  if (lVar1 == 0) {
LAB_009f0b3c:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar5 = (int)*(undefined8 *)(lVar1 + 0x18);
  if (iVar5 < 1) {
    return 0;
  }
  if (iVar5 != 0) {
    uVar6 = 0;
    do {
      plVar7 = (long *)(lVar1 + (long)(int)uVar6 * 8 + 0x20);
      lVar2 = *plVar7;
      if (lVar2 == 0) goto LAB_009f0b3c;
      uVar3 = UnityEngine_Object__get_name(lVar2,0);
      uVar4 = System_String__op_Equality(uVar3,name,0);
      if ((uVar4 & 1) != 0) {
        if (uVar6 < *(uint *)(lVar1 + 0x18)) {
          return *plVar7;
        }
        break;
      }
      uVar6 = uVar6 + 1;
      if (iVar5 <= (int)uVar6) {
        return 0;
      }
    } while (uVar6 < *(uint *)(lVar1 + 0x18));
  }
  uVar3 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar3,0);
}



// 009f0b40  Scoutible.Engine.Utilities.ObjectUtilities$$MountObject
//   void Scoutible_Engine_Utilities_ObjectUtilities__MountObject (UnityEngine_Transform_o* mount, UnityEngine_Transform_o* child, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_ObjectUtilities__MountObject(long mount,long child,long method)

{
  undefined1 auStack_b0 [128];
  
  if ((bRam0000000001ad7b6f & 1) == 0) {
    func_0x00876ab4(0x3507);
    bRam0000000001ad7b6f = 1;
  }
  if (child == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Transform__SetParent(child,mount,0,0);
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Vector3__get_zero(0);
  UnityEngine_Transform__set_localPosition(child,0);
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Quaternion__get_identity(0);
  if (pcRam0000000001addf78 == (code *)0x0) {
    pcRam0000000001addf78 = (code *)func_0x00876a68(&UNK_014829c6,0);
  }
  (*pcRam0000000001addf78)(child,auStack_b0 + 0x80);
  return;
}



// 009f0c0c  Scoutible.Engine.Utilities.ObjectUtilities$$MountObject
//   void Scoutible_Engine_Utilities_ObjectUtilities__MountObject (UnityEngine_Transform_o* mount, UnityEngine_GameObject_o* child, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_ObjectUtilities__MountObject(long mount,long child,long method)

{
  long lVar1;
  undefined1 auStack_b0 [128];
  
  if (child == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar1 = UnityEngine_GameObject__get_transform(child,0);
  if ((bRam0000000001ad7b6f & 1) == 0) {
    func_0x00876ab4(0x3507);
    bRam0000000001ad7b6f = 1;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Transform__SetParent(lVar1,mount,0,0);
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Vector3__get_zero(0);
  UnityEngine_Transform__set_localPosition(lVar1,0);
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Quaternion__get_identity(0);
  if (pcRam0000000001addf78 == (code *)0x0) {
    pcRam0000000001addf78 = (code *)func_0x00876a68(&UNK_014829c6,0);
  }
  (*pcRam0000000001addf78)(lVar1,auStack_b0 + 0x80);
  return;
}



// 009f0c44  Scoutible.Engine.Utilities.ObjectUtilities$$MountObject
//   void Scoutible_Engine_Utilities_ObjectUtilities__MountObject (UnityEngine_Transform_o* mount, UnityEngine_Component_o* child, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_ObjectUtilities__MountObject(long mount,long child,long method)

{
  long lVar1;
  undefined1 auStack_b0 [128];
  
  if (child == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  lVar1 = UnityEngine_Component__get_transform(child,0);
  if ((bRam0000000001ad7b6f & 1) == 0) {
    func_0x00876ab4(0x3507);
    bRam0000000001ad7b6f = 1;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  UnityEngine_Transform__SetParent(lVar1,mount,0,0);
  if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Vector3__get_zero(0);
  UnityEngine_Transform__set_localPosition(lVar1,0);
  if (((*(byte *)(_UnityEngine_Quaternion_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Quaternion_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  UnityEngine_Quaternion__get_identity(0);
  if (pcRam0000000001addf78 == (code *)0x0) {
    pcRam0000000001addf78 = (code *)func_0x00876a68(&UNK_014829c6,0);
  }
  (*pcRam0000000001addf78)(lVar1,auStack_b0 + 0x80);
  return;
}



// 009f0c7c  Scoutible.Engine.Utilities.ObjectUtilities$$DestroyChildren
//   void Scoutible_Engine_Utilities_ObjectUtilities__DestroyChildren (UnityEngine_Transform_o* parent, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Utilities_ObjectUtilities__DestroyChildren(long parent,long method)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  auVar4._8_8_ = method;
  auVar4._0_8_ = parent;
  if ((bRam0000000001ad7b70 & 1) == 0) {
    auVar4 = func_0x00876ab4(0x3504);
    bRam0000000001ad7b70 = 1;
  }
  if (parent != 0) {
    iVar2 = UnityEngine_Transform__get_childCount(parent,0);
    while( true ) {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return;
      }
      auVar5 = UnityEngine_Transform__GetChild(parent,iVar2,0);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = auVar5._8_8_;
      auVar4 = auVar1 << 0x40;
      if (auVar5._0_8_ == 0) break;
      uVar3 = UnityEngine_Component__get_gameObject(auVar5._0_8_,0);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Object_TypeInfo);
      }
      UnityEngine_Object__Destroy(uVar3,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar4._0_8_,auVar4._8_8_);
}



// 009f0d38  Scoutible.Engine.Utilities.ObjectUtilities$$IsPointerOverCanvas
//   bool Scoutible_Engine_Utilities_ObjectUtilities__IsPointerOverCanvas (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Utilities_ObjectUtilities__IsPointerOverCanvas(long method)

{
  undefined1 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  byte bVar7;
  int iVar8;
  
  if ((bRam0000000001ad7b71 & 1) == 0) {
    func_0x00876ab4(0x3506);
    bRam0000000001ad7b71 = 1;
  }
  if (((*(byte *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_EventSystems_EventSystem__get_current(0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  uVar3 = UnityEngine_Object__op_Implicit(uVar2,0);
  if ((uVar3 & 1) == 0) {
    return false;
  }
  lVar4 = UnityEngine_Input__get_touches(0);
  if (lVar4 != 0) {
    bVar7 = *(byte *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0x12f) >> 1 & 1;
    if (0 < *(int *)(lVar4 + 0x18)) {
      iVar8 = 0;
      do {
        if ((bVar7 != 0) && (*(int *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0xe0) == 0))
        {
          func_0x00876b60();
        }
        lVar5 = UnityEngine_EventSystems_EventSystem__get_current(0);
        if (lVar5 == 0) goto LAB_009f0e8c;
        uVar3 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject(lVar5,iVar8,0);
        if ((uVar3 & 1) != 0) {
          return true;
        }
        iVar8 = iVar8 + 1;
        bVar7 = *(byte *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0x12f) >> 1 & 1;
      } while (iVar8 < *(int *)(lVar4 + 0x18));
    }
    if ((bVar7 != 0) && (*(int *)(_UnityEngine_EventSystems_EventSystem_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    lVar4 = UnityEngine_EventSystems_EventSystem__get_current(0);
    if (lVar4 != 0) {
      if ((bRam0000000001ad872a & 1) == 0) {
        func_0x00876ab4(0x1edb);
        bRam0000000001ad872a = 1;
      }
      uVar2 = *(undefined8 *)(lVar4 + 0x20);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar3 = UnityEngine_Object__op_Equality(uVar2,0,0);
      if ((uVar3 & 1) != 0) {
        return false;
      }
      plVar6 = *(long **)(lVar4 + 0x20);
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
                    /* WARNING: Could not recover jumptable at 0x00b09458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*plVar6 + 0x270))(plVar6,0xffffffff,*(undefined8 *)(*plVar6 + 0x278));
      return (bool)uVar1;
    }
  }
LAB_009f0e8c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00af067c  Scoutible.Engine.Utilities.ObjectUtilities$$CreateObject<GameController>
//   Scoutible_Game_AvatarBuilder_GameController_o* Scoutible_Engine_Utilities_ObjectUtilities__CreateObject_GameController_ (System_String_o* name, const MethodInfo_9F067C* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ObjectUtilities__CreateObject_object_(long name,long method)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam0000000001ad863e & 1) == 0) {
    func_0x00876ab4(0x3503);
    bRam0000000001ad863e = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(name,0);
  if ((uVar1 & 1) != 0) {
    uVar4 = **(undefined8 **)(method + 0x30);
    if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar2 = (long *)System_Type__GetTypeFromHandle(uVar4,0);
    if (plVar2 == (long *)0x0) goto LAB_00af0754;
    name = (**(code **)(*plVar2 + 0x1b0))(plVar2,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  lVar3 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(lVar3,name,0);
  if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00af0750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar3 = (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))(lVar3);
    return lVar3;
  }
LAB_00af0754:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00af067c  Scoutible.Engine.Utilities.ObjectUtilities$$CreateObject<GameController>
//   Scoutible_Game_Fishing_GameController_o* Scoutible_Engine_Utilities_ObjectUtilities__CreateObject_GameController_ (System_String_o* name, const MethodInfo_9F067C* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ObjectUtilities__CreateObject_object_(long name,long method)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam0000000001ad863e & 1) == 0) {
    func_0x00876ab4(0x3503);
    bRam0000000001ad863e = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(name,0);
  if ((uVar1 & 1) != 0) {
    uVar4 = **(undefined8 **)(method + 0x30);
    if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar2 = (long *)System_Type__GetTypeFromHandle(uVar4,0);
    if (plVar2 == (long *)0x0) goto LAB_00af0754;
    name = (**(code **)(*plVar2 + 0x1b0))(plVar2,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  lVar3 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(lVar3,name,0);
  if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00af0750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar3 = (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))(lVar3);
    return lVar3;
  }
LAB_00af0754:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00af067c  Scoutible.Engine.Utilities.ObjectUtilities$$CreateObject<GameController>
//   Scoutible_Game_Minefield_GameController_o* Scoutible_Engine_Utilities_ObjectUtilities__CreateObject_GameController_ (System_String_o* name, const MethodInfo_9F067C* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ObjectUtilities__CreateObject_object_(long name,long method)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam0000000001ad863e & 1) == 0) {
    func_0x00876ab4(0x3503);
    bRam0000000001ad863e = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(name,0);
  if ((uVar1 & 1) != 0) {
    uVar4 = **(undefined8 **)(method + 0x30);
    if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar2 = (long *)System_Type__GetTypeFromHandle(uVar4,0);
    if (plVar2 == (long *)0x0) goto LAB_00af0754;
    name = (**(code **)(*plVar2 + 0x1b0))(plVar2,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  lVar3 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(lVar3,name,0);
  if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00af0750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar3 = (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))(lVar3);
    return lVar3;
  }
LAB_00af0754:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00af067c  Scoutible.Engine.Utilities.ObjectUtilities$$CreateObject<object>
//   Il2CppObject* Scoutible_Engine_Utilities_ObjectUtilities__CreateObject_object_ (System_String_o* name, const MethodInfo_9F067C* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ObjectUtilities__CreateObject_object_(long name,long method)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam0000000001ad863e & 1) == 0) {
    func_0x00876ab4(0x3503);
    bRam0000000001ad863e = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(name,0);
  if ((uVar1 & 1) != 0) {
    uVar4 = **(undefined8 **)(method + 0x30);
    if (((*(byte *)(_System_Type_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_System_Type_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar2 = (long *)System_Type__GetTypeFromHandle(uVar4,0);
    if (plVar2 == (long *)0x0) goto LAB_00af0754;
    name = (**(code **)(*plVar2 + 0x1b0))(plVar2,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  lVar3 = func_0x00876b7c(_UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(lVar3,name,0);
  if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00af0750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar3 = (*(code *)**(undefined8 **)(*(long *)(method + 0x30) + 8))(lVar3);
    return lVar3;
  }
LAB_00af0754:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00af0758  Scoutible.Engine.Utilities.ObjectUtilities$$GetTaggedObject<object>
//   Il2CppObject* Scoutible_Engine_Utilities_ObjectUtilities__GetTaggedObject_object_ (System_String_o* tag, System_String_o* name, const MethodInfo_9F0758* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Utilities_ObjectUtilities__GetTaggedObject_object_
               (long tag,long name,long method)

{
  long lVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad863f & 1) == 0) {
    func_0x00876ab4(0x3505);
    bRam0000000001ad863f = 1;
  }
  lVar1 = Scoutible_Engine_Utilities_ObjectUtilities__GetTaggedObject(tag,name,0);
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
                    /* WARNING: Could not recover jumptable at 0x00af0800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)**(undefined8 **)(method + 0x30))(lVar1);
  return lVar1;
}



