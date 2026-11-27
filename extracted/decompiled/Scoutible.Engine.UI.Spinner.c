// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.UI.Spinner

// 009ec844  Scoutible.Engine.UI.Spinner$$get_selectedIndex
//   int32_t Scoutible_Engine_UI_Spinner__get_selectedIndex (Scoutible_Engine_UI_Spinner_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_UI_Spinner__get_selectedIndex(long this,long method)

{
  return *(int *)(this + 0x60) /*_selectedIndex*/;
}



// 009ec84c  Scoutible.Engine.UI.Spinner$$set_selectedIndex
//   void Scoutible_Engine_UI_Spinner__set_selectedIndex (Scoutible_Engine_UI_Spinner_o* this, int32_t value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_Spinner__set_selectedIndex(long this,int value,long method)

{
                    /* WARNING: Could not recover jumptable at 0x009ec85c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1b0))(this,value,0,1,*(undefined8 *)(*(long *)this + 0x1b8));
  return;
}



// 009ec860  Scoutible.Engine.UI.Spinner$$get_interactable
//   bool Scoutible_Engine_UI_Spinner__get_interactable (Scoutible_Engine_UI_Spinner_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_UI_Spinner__get_interactable(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x50) /*_interactable*/;
}



// 009ec868  Scoutible.Engine.UI.Spinner$$set_interactable
//   void Scoutible_Engine_UI_Spinner__set_interactable (Scoutible_Engine_UI_Spinner_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_Spinner__set_interactable(long this,bool value,long method)

{
  *(bool *)(this + 0x50) /*_interactable*/ = value;
  (**(code **)(*(long *)this + 0x290))(this,*(undefined8 *)(*(long *)this + 0x298));
  if (value) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x009ec8c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x260))
            ((float)*(int *)(this + 0x60) /*_selectedIndex*/,this,1,*(undefined8 *)(*(long *)this + 0x268));
  return;
}



// 009ec8cc  Scoutible.Engine.UI.Spinner$$SelectAt
//   bool Scoutible_Engine_UI_Spinner__SelectAt (Scoutible_Engine_UI_Spinner_o* this, int32_t index, bool animate, bool notify, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_UI_Spinner__SelectAt
               (long this,int index,bool animate,bool notify,long method)

{
  bool bVar1;
  
  if ((bRam0000000001ad7b35 & 1) == 0) {
    func_0x00876ab4(0x438a);
    bRam0000000001ad7b35 = 1;
  }
  if ((-1 < index) && (*(long *)(this + 0x58) /*_items*/ == 0)) {
LAB_009ec980:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(int *)(this + 0x60) /*_selectedIndex*/ == index) {
    bVar1 = false;
  }
  else {
    *(int *)(this + 0x60) /*_selectedIndex*/ = index;
    (**(code **)(*(long *)this + 0x260))
              ((float)index,this,animate,*(undefined8 *)(*(long *)this + 0x268));
    if (notify) {
      if (*(long *)(this + 0x70) /*onSelect*/ == 0) goto LAB_009ec980;
      UnityEngine_Events_UnityEvent__Invoke(*(long *)(this + 0x70) /*onSelect*/,0);
    }
    bVar1 = true;
  }
  return bVar1;
}



// 009ec984  Scoutible.Engine.UI.Spinner$$GetItemAt
//   UnityEngine_Transform_o* Scoutible_Engine_UI_Spinner__GetItemAt (Scoutible_Engine_UI_Spinner_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_Spinner__GetItemAt(long this,int index,long method)

{
  long lVar1;
  
  if ((bRam0000000001ad7b36 & 1) == 0) {
    func_0x00876ab4(0x4381);
    bRam0000000001ad7b36 = 1;
  }
  if (-1 < index) {
    lVar1 = *(long *)(this + 0x58) /*_items*/;
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    if (index < (int)*(uint *)(lVar1 + 0x18)) {
      if (*(uint *)(lVar1 + 0x18) <= (uint)index) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      return *(long *)(*(long *)(lVar1 + 0x10) + (long)index * 8 + 0x20);
    }
  }
  return 0;
}



// 009eca0c  Scoutible.Engine.UI.Spinner$$GetSelectedItem
//   UnityEngine_Transform_o* Scoutible_Engine_UI_Spinner__GetSelectedItem (Scoutible_Engine_UI_Spinner_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_Spinner__GetSelectedItem(long this,long method)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x009eca18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)(*(long *)this + 0x1c0))
                    (this,*(undefined4 *)(this + 0x60) /*_selectedIndex*/,*(undefined8 *)(*(long *)this + 0x1c8))
  ;
  return lVar1;
}



// 009eca1c  Scoutible.Engine.UI.Spinner$$Add
//   bool Scoutible_Engine_UI_Spinner__Add (Scoutible_Engine_UI_Spinner_o* this, UnityEngine_Transform_o* item, int32_t index, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_UI_Spinner__Add(long this,long item,int index,long method)

{
  uint uVar1;
  ulong uVar2;
  
  if ((bRam0000000001ad7b37 & 1) == 0) {
    func_0x00876ab4(0x437e);
    bRam0000000001ad7b37 = 1;
  }
  if (*(long *)(this + 0x58) /*_items*/ != 0) {
    uVar2 = System_Collections_Generic_List_Value___Contains
                      (*(long *)(this + 0x58) /*_items*/,item,
                       _Method_System_Collections_Generic_List_Transform__Contains__);
    if ((uVar2 & 1) != 0) {
      return false;
    }
    if (*(long *)(this + 0x58) /*_items*/ != 0) {
      uVar1 = *(uint *)(*(long *)(this + 0x58) /*_items*/ + 0x18);
      do {
        index = index + uVar1 + 1;
      } while ((int)(~uVar1 + index) < 0);
      do {
        index = index + ~uVar1;
      } while ((int)(uVar1 + 1) <= index);
      if (item != 0) {
        UnityEngine_Transform__SetParent(item,*(undefined8 *)(this + 0x18) /*_selectionHolder*/,0,0);
        UnityEngine_Transform__SetSiblingIndex(item,index,0);
        if (*(long *)(this + 0x58) /*_items*/ != 0) {
          System_Collections_Generic_List_Transform___Insert
                    (*(long *)(this + 0x58) /*_items*/,index,item,
                     _Method_System_Collections_Generic_List_Transform__Insert__);
          (**(code **)(*(long *)this + 0x270))
                    (*(undefined4 *)(this + 100),this,*(undefined8 *)(*(long *)this + 0x278));
          if (*(long *)(this + 0x58) /*_items*/ != 0) {
            if (*(int *)(*(long *)(this + 0x58) /*_items*/ + 0x18) == 2) {
              (**(code **)(*(long *)this + 0x290))
                        (this,*(undefined8 *)(*(long *)this + 0x298));
            }
            return true;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ecb54  Scoutible.Engine.UI.Spinner$$Remove
//   bool Scoutible_Engine_UI_Spinner__Remove (Scoutible_Engine_UI_Spinner_o* this, UnityEngine_Transform_o* item, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_UI_Spinner__Remove(long this,long item,long method)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad7b38 & 1) == 0) {
    func_0x00876ab4(0x4389);
    bRam0000000001ad7b38 = 1;
  }
  if (*(long *)(this + 0x58) /*_items*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar2 = System_Collections_Generic_List_Transform___IndexOf
                    (*(long *)(this + 0x58) /*_items*/,item,
                     _Method_System_Collections_Generic_List_Transform__IndexOf__);
  uVar3 = (**(code **)(*(long *)this + 0x200))
                    (this,uVar2,*(undefined8 *)(*(long *)this + 0x208));
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  if ((bRam0000000001adbb6a & 1) == 0) {
    func_0x00876ab4(0x3529,0);
    bRam0000000001adbb6a = 1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  bVar1 = UnityEngine_Object__CompareBaseObjects(uVar3,0);
  return (bool)(~bVar1 & 1);
}



// 009ecc08  Scoutible.Engine.UI.Spinner$$RemoveAt
//   UnityEngine_Transform_o* Scoutible_Engine_UI_Spinner__RemoveAt (Scoutible_Engine_UI_Spinner_o* this, int32_t index, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_Spinner__RemoveAt(long this,int index,long method)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  if ((bRam0000000001ad7b39 & 1) == 0) {
    func_0x00876ab4(0x4387);
    bRam0000000001ad7b39 = 1;
  }
  if (index < 0) {
    return 0;
  }
  lVar5 = *(long *)(this + 0x58) /*_items*/;
  if (lVar5 == 0) {
LAB_009ecd4c:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((int)*(uint *)(lVar5 + 0x18) <= index) {
    return 0;
  }
  if (*(uint *)(lVar5 + 0x18) <= (uint)index) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + (long)index * 8 + 0x20);
  if (lVar5 == 0) goto LAB_009ecd4c;
  UnityEngine_Transform__SetParent(lVar5,0,1,0);
  if (*(long *)(this + 0x58) /*_items*/ == 0) goto LAB_009ecd4c;
  System_Collections_Generic_List_StencilMaterial_MatEntry___RemoveAt
            (*(long *)(this + 0x58) /*_items*/,index,
             _Method_System_Collections_Generic_List_Transform__RemoveAt__);
  if (*(long *)(this + 0x58) /*_items*/ == 0) goto LAB_009ecd4c;
  iVar4 = *(int *)(this + 0x60) /*_selectedIndex*/;
  iVar1 = *(int *)(*(long *)(this + 0x58) /*_items*/ + 0x18);
  iVar3 = iVar4 - iVar1;
  if ((iVar1 <= iVar4) && (0 < iVar1)) {
    do {
      iVar4 = iVar4 + iVar1;
      iVar3 = iVar3 + iVar1;
    } while (iVar3 < 0);
    do {
      iVar4 = iVar4 - iVar1;
    } while (iVar1 <= iVar4);
    uVar2 = (**(code **)(*(long *)this + 0x1b0))
                      (this,iVar4,0,1,*(undefined8 *)(*(long *)this + 0x1b8));
    if ((uVar2 & 1) != 0) goto LAB_009ecd1c;
  }
  (**(code **)(*(long *)this + 0x270))
            (*(undefined4 *)(this + 100),this,*(undefined8 *)(*(long *)this + 0x278));
LAB_009ecd1c:
  (**(code **)(*(long *)this + 0x290))(this,*(undefined8 *)(*(long *)this + 0x298));
  return lVar5;
}



// 009ecd50  Scoutible.Engine.UI.Spinner$$Clear
//   System_Collections_Generic_List_Transform__o* Scoutible_Engine_UI_Spinner__Clear (Scoutible_Engine_UI_Spinner_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_Spinner__Clear(long this,long method)

{
  int iVar1;
  undefined8 uVar2;
  long extraout_x1;
  long extraout_x1_00;
  long lVar3;
  long lVar4;
  uint uVar5;
  
  if ((bRam0000000001ad7b3a & 1) == 0) {
    func_0x00876ab4(0x4380);
    bRam0000000001ad7b3a = 1;
    method = extraout_x1;
  }
  lVar3 = *(long *)(this + 0x58) /*_items*/;
  if (lVar3 == 0) {
LAB_009ece84:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar1 = *(int *)(lVar3 + 0x18);
  if (0 < iVar1) {
    lVar4 = 4;
    do {
      if (lVar3 == 0) goto LAB_009ece84;
      uVar5 = (int)lVar4 - 4;
      if (*(uint *)(lVar3 + 0x18) <= uVar5) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0,method);
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0x10) + lVar4 * 8);
      if (lVar3 == 0) goto LAB_009ece84;
      UnityEngine_Transform__SetParent(lVar3,0,0,0);
      lVar3 = *(long *)(this + 0x58) /*_items*/;
      if (lVar3 == 0) goto LAB_009ece84;
      if (*(uint *)(lVar3 + 0x18) <= uVar5) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0x10) + lVar4 * 8);
      if ((lVar3 == 0) || (lVar3 = UnityEngine_Component__get_gameObject(lVar3,0), lVar3 == 0))
      goto LAB_009ece84;
      UnityEngine_GameObject__SetActive(lVar3,0,0);
      lVar3 = *(long *)(this + 0x58) /*_items*/;
      lVar4 = lVar4 + 1;
      method = extraout_x1_00;
    } while ((int)lVar4 + -4 < iVar1);
  }
  uVar2 = func_0x00876b7c(_System_Collections_Generic_List_Transform__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar2,_Method_System_Collections_Generic_List_Transform___ctor__);
  *(undefined8 *)(this + 0x58) /*_items*/ = uVar2;
  (**(code **)(*(long *)this + 0x290))(this,*(undefined8 *)(*(long *)this + 0x298));
  return lVar3;
}



// 009ece88  Scoutible.Engine.UI.Spinner$$get_Count
//   int32_t Scoutible_Engine_UI_Spinner__get_Count (Scoutible_Engine_UI_Spinner_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_UI_Spinner__get_Count(long this,long method)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = method;
  auVar1._0_8_ = this;
  if ((bRam0000000001ad7b3b & 1) == 0) {
    auVar1 = func_0x00876ab4(0x438e);
    bRam0000000001ad7b3b = 1;
  }
  if (*(long *)(this + 0x58) /*_items*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar1._0_8_,auVar1._8_8_);
  }
  return *(int *)(*(long *)(this + 0x58) /*_items*/ + 0x18);
}



// 009eced8  Scoutible.Engine.UI.Spinner$$Awake
//   void Scoutible_Engine_UI_Spinner__Awake (Scoutible_Engine_UI_Spinner_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_Spinner__Awake(long this,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  long lVar4;
  long lVar5;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  int iVar6;
  undefined1 auVar7 [16];
  
  if ((bRam0000000001ad7b3c & 1) == 0) {
    func_0x00876ab4(0x437f);
    bRam0000000001ad7b3c = 1;
    method = extraout_x1;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = method;
  auVar7 = auVar7 << 0x40;
  if (*(long *)(this + 0x18) /*_selectionHolder*/ != 0) {
    iVar3 = UnityEngine_Transform__get_childCount(*(long *)(this + 0x18) /*_selectionHolder*/,0);
    lVar4 = func_0x00876b7c(_System_Collections_Generic_List_Transform__TypeInfo);
    System_Collections_Generic_List_PersistentQueueOperation____ctor
              (lVar4,iVar3,_Method_System_Collections_Generic_List_Transform___ctor__);
    *(long *)(this + 0x58) /*_items*/ = lVar4;
    if (iVar3 < 1) {
      return;
    }
    lVar5 = *(long *)(this + 0x18) /*_selectionHolder*/;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = extraout_x1_00;
    auVar7 = auVar2 << 0x40;
    if (lVar5 != 0) {
      iVar6 = 0;
      do {
        auVar7 = UnityEngine_Transform__GetChild(lVar5,iVar6,0);
        if (lVar4 == 0) break;
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (lVar4,auVar7._0_8_,_Method_System_Collections_Generic_List_Transform__Add__);
        iVar6 = iVar6 + 1;
        if (iVar3 <= iVar6) {
          return;
        }
        lVar5 = *(long *)(this + 0x18) /*_selectionHolder*/;
        lVar4 = *(long *)(this + 0x58) /*_items*/;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = extraout_x1_01;
        auVar7 = auVar1 << 0x40;
      } while (lVar5 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar7._0_8_,auVar7._8_8_);
}



// 009ecfc4  Scoutible.Engine.UI.Spinner$$OnEnable
//   void Scoutible_Engine_UI_Spinner__OnEnable (Scoutible_Engine_UI_Spinner_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_Spinner__OnEnable(long this,long method)

{
  (**(code **)(*(long *)this + 0x270))
            ((float)*(int *)(this + 0x60) /*_selectedIndex*/,this,*(undefined8 *)(*(long *)this + 0x278));
                    /* WARNING: Could not recover jumptable at 0x009ed004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x290))(this,*(undefined8 *)(*(long *)this + 0x298));
  return;
}



// 009ed008  Scoutible.Engine.UI.Spinner$$OnDisable
//   void Scoutible_Engine_UI_Spinner__OnDisable (Scoutible_Engine_UI_Spinner_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_Spinner__OnDisable(long this,long method)

{
  UnityEngine_MonoBehaviour__StopAllCoroutines(this,0);
                    /* WARNING: Could not recover jumptable at 0x009ed038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x2b0))(this,*(undefined8 *)(*(long *)this + 0x2b8));
  return;
}



// 009ed03c  Scoutible.Engine.UI.Spinner$$MoveViewPosition
//   void Scoutible_Engine_UI_Spinner__MoveViewPosition (Scoutible_Engine_UI_Spinner_o* this, float index, bool animate, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_Spinner__MoveViewPosition(long this,float index,bool animate,long method)

{
  undefined8 uVar1;
  undefined4 in_register_00005004;
  float fStack_34;
  
  if ((bRam0000000001ad7b3d & 1) == 0) {
    func_0x00876ab4(0x4383);
    bRam0000000001ad7b3d = 1;
  }
  UnityEngine_MonoBehaviour__StopCoroutine(this,_STR_InterpolateViewRoutine,0);
  if ((animate) && (0.0 < *(float *)(this + 0x30) /*_interpTime*/)) {
    fStack_34 = index;
    uVar1 = func_0x00876b70(_float_TypeInfo,&fStack_34);
    UnityEngine_MonoBehaviour__StartCoroutine(this,_STR_InterpolateViewRoutine,uVar1,0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x009ed118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x270))
            (CONCAT44(in_register_00005004,index),this,*(undefined8 *)(*(long *)this + 0x278));
  return;
}



// 009ed11c  Scoutible.Engine.UI.Spinner$$SetViewPosition
//   void Scoutible_Engine_UI_Spinner__SetViewPosition (Scoutible_Engine_UI_Spinner_o* this, float index, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_Spinner__SetViewPosition(long this,float index,long method)

{
  int iVar1;
  bool bVar2;
  long method_00;
  long lVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined1 auVar12 [16];
  
  auVar12._8_8_ = method;
  auVar12._0_8_ = this;
  if ((bRam0000000001ad7b3e & 1) == 0) {
    auVar12 = func_0x00876ab4(0x438b);
    bRam0000000001ad7b3e = 1;
  }
  lVar3 = *(long *)(this + 0x58) /*_items*/;
  if (lVar3 != 0) {
    iVar1 = *(int *)(lVar3 + 0x18);
    if (iVar1 < 1) {
LAB_009ed2dc:
      *(float *)(this + 100) = index;
      return;
    }
    fVar5 = *(float *)(this + 0x2c) /*_visibilityRange*/;
    fVar6 = (float)iVar1 * 0.5;
    uVar4 = 0;
    fVar7 = fVar6 - (float)-iVar1 * 0.5;
    do {
      method_00 = auVar12._0_8_;
      if (*(uint *)(lVar3 + 0x18) <= uVar4) {
        method_00 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0,auVar12._8_8_);
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0x10) + uVar4 * 8 + 0x20);
      bVar2 = Scoutible_Engine_Utilities_MathUtilities__IsInWrappedRange
                        ((float)(int)uVar4,index - fVar5,fVar5 + index,0.0,(float)iVar1,method_00);
      if (bVar2) {
        uVar8 = *(undefined4 *)(this + 0x20) /*_itemSpacing*/;
        uVar9 = *(undefined4 *)(this + 0x24);
        uVar10 = *(undefined4 *)(this + 0x28);
        for (fVar11 = (float)(int)uVar4 - index; fVar11 < (float)-iVar1 * 0.5;
            fVar11 = fVar7 + fVar11) {
        }
        for (; fVar6 <= fVar11; fVar11 = fVar11 - fVar7) {
        }
        if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
           (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
          func_0x00876b60();
        }
        UnityEngine_Vector3__op_Multiply(uVar8,uVar9,uVar10,fVar11,0);
        if (lVar3 == 0) break;
        UnityEngine_Transform__set_localPosition(lVar3,0);
        lVar3 = UnityEngine_Component__get_gameObject(lVar3,0);
        if (lVar3 == 0) break;
        auVar12 = UnityEngine_GameObject__SetActive(lVar3,1,0);
      }
      else {
        if ((lVar3 == 0) || (lVar3 = UnityEngine_Component__get_gameObject(lVar3,0), lVar3 == 0))
        break;
        auVar12 = UnityEngine_GameObject__SetActive(lVar3,0,0);
      }
      uVar4 = uVar4 + 1;
      if ((long)iVar1 <= (long)uVar4) goto LAB_009ed2dc;
      lVar3 = *(long *)(this + 0x58) /*_items*/;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 009ed3d8  Scoutible.Engine.UI.Spinner$$InterpolateViewRoutine
//   System_Collections_IEnumerator_o* Scoutible_Engine_UI_Spinner__InterpolateViewRoutine (Scoutible_Engine_UI_Spinner_o* this, float targetIndex, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_UI_Spinner__InterpolateViewRoutine(long this,float targetIndex,long method)

{
  long lVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad7b3f & 1) == 0) {
    func_0x00876ab4(0x4382);
    bRam0000000001ad7b3f = 1;
    method = extraout_x1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Engine_UI_Spinner__InterpolateViewRoutine_d__33_TypeInfo,method
                         );
  System_Object___ctor(lVar1,0);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x20) = this;
  *(float *)(lVar1 + 0x28) = targetIndex;
  return lVar1;
}



// 009ed484  Scoutible.Engine.UI.Spinner$$RefreshInputStates
//   void Scoutible_Engine_UI_Spinner__RefreshInputStates (Scoutible_Engine_UI_Spinner_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_Spinner__RefreshInputStates(long this,long method)

{
  undefined8 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auVar2 [16];
  
  auVar2._8_8_ = method;
  auVar2._0_8_ = this;
  if ((bRam0000000001ad7b40 & 1) == 0) {
    auVar2 = func_0x00876ab4(0x4386);
    bRam0000000001ad7b40 = 1;
  }
  if (*(char *)(this + 0x50) /*_interactable*/ != '\0') {
    if (*(long *)(this + 0x58) /*_items*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(auVar2._0_8_,auVar2._8_8_);
    }
    if (1 < *(int *)(*(long *)(this + 0x58) /*_items*/ + 0x18)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x2a0);
      uVar1 = *(undefined8 *)(*(long *)this + 0x2a8);
      goto LAB_009ed4f0;
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x2b0);
  uVar1 = *(undefined8 *)(*(long *)this + 0x2b8);
LAB_009ed4f0:
                    /* WARNING: Could not recover jumptable at 0x009ed4fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,uVar1);
  return;
}



// 009ed504  Scoutible.Engine.UI.Spinner$$AddListeners
//   void Scoutible_Engine_UI_Spinner__AddListeners (Scoutible_Engine_UI_Spinner_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_Spinner__AddListeners(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  undefined8 uVar2;
  long lVar3;
  
  if ((bRam0000000001ad7b41 & 1) == 0) {
    func_0x00876ab4(0x437d);
    bRam0000000001ad7b41 = 1;
    method = extraout_x1;
  }
  if (*(char *)(this + 0x68) /*_listenersActive*/ == '\0') {
    *(undefined1 *)(this + 0x68) /*_listenersActive*/ = 1;
    uVar2 = *(undefined8 *)(this + 0x38) /*_prevButton*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
    }
    uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
    if ((uVar1 & 1) != 0) {
      if (*(long *)(this + 0x38) /*_prevButton*/ == 0) goto LAB_009ed750;
      lVar3 = *(long *)(*(long *)(this + 0x38) /*_prevButton*/ + 0xf8);
      uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor(uVar2,this,*(undefined8 *)(*(long *)this + 0x2c8),0)
      ;
      if (lVar3 == 0) goto LAB_009ed750;
      UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar2,0);
      if (*(long *)(this + 0x38) /*_prevButton*/ == 0) goto LAB_009ed750;
      UnityEngine_UI_Selectable__set_interactable(*(long *)(this + 0x38) /*_prevButton*/,1,0);
    }
    uVar2 = *(undefined8 *)(this + 0x40) /*_nextButton*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
    if ((uVar1 & 1) != 0) {
      if (*(long *)(this + 0x40) /*_nextButton*/ == 0) goto LAB_009ed750;
      lVar3 = *(long *)(*(long *)(this + 0x40) /*_nextButton*/ + 0xf8);
      uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor(uVar2,this,*(undefined8 *)(*(long *)this + 0x2d8),0)
      ;
      if (lVar3 == 0) goto LAB_009ed750;
      UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar2,0);
      if (*(long *)(this + 0x40) /*_nextButton*/ == 0) goto LAB_009ed750;
      UnityEngine_UI_Selectable__set_interactable(*(long *)(this + 0x40) /*_nextButton*/,1,0);
    }
    uVar2 = *(undefined8 *)(this + 0x48) /*_swipeHandler*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
    if ((uVar1 & 1) != 0) {
      if (*(long *)(this + 0x48) /*_swipeHandler*/ != 0) {
        lVar3 = *(long *)(*(long *)(this + 0x48) /*_swipeHandler*/ + 0x20);
        uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_PointerEventData__TypeInfo);
        UnityEngine_Events_UnityAction_GameCharacter____ctor
                  (uVar2,this,*(undefined8 *)(*(long *)this + 0x2e8),
                   _Method_UnityEngine_Events_UnityAction_PointerEventData___ctor__);
        if (lVar3 != 0) {
          UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                    (lVar3,uVar2,
                     _Method_UnityEngine_Events_UnityEvent_PointerEventData__AddListener__);
          if (*(long *)(this + 0x48) /*_swipeHandler*/ != 0) {
            lVar3 = *(long *)(*(long *)(this + 0x48) /*_swipeHandler*/ + 0x28);
            uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_PointerEventData__TypeInfo);
            UnityEngine_Events_UnityAction_GameCharacter____ctor
                      (uVar2,this,*(undefined8 *)(*(long *)this + 0x2f8),
                       _Method_UnityEngine_Events_UnityAction_PointerEventData___ctor__);
            if (lVar3 != 0) {
              uVar2 = (**(code **)**(undefined8 **)
                                    (*(long *)(
                                              _Method_UnityEngine_Events_UnityEvent_PointerEventData__AddListener__
                                              + 0x18) + 0xc0))(uVar2);
              if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              lVar3 = *(long *)(lVar3 + 0x10);
              if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84(0,uVar2,0);
              }
              if ((bRam0000000001adb098 & 1) == 0) {
                func_0x00876ab4(0x292e);
                bRam0000000001adb098 = 1;
              }
              if (*(long *)(lVar3 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              System_Collections_Generic_List_PersistentQueueOperation___Add
                        (*(long *)(lVar3 + 0x18),uVar2,
                         _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
              *(undefined1 *)(lVar3 + 0x28) = 1;
              return;
            }
          }
        }
      }
LAB_009ed750:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  return;
}



// 009ed754  Scoutible.Engine.UI.Spinner$$RemoveListeners
//   void Scoutible_Engine_UI_Spinner__RemoveListeners (Scoutible_Engine_UI_Spinner_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_Spinner__RemoveListeners(long this,long method)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long extraout_x1;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  
  if ((bRam0000000001ad7b42 & 1) == 0) {
    func_0x00876ab4(0x4388);
    bRam0000000001ad7b42 = 1;
    method = extraout_x1;
  }
  if (*(char *)(this + 0x68) /*_listenersActive*/ != '\0') {
    *(undefined1 *)(this + 0x68) /*_listenersActive*/ = 0;
    uVar4 = *(undefined8 *)(this + 0x38) /*_prevButton*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
    }
    uVar1 = UnityEngine_Object__op_Implicit(uVar4,0);
    if ((uVar1 & 1) != 0) {
      if (*(long *)(this + 0x38) /*_prevButton*/ == 0) goto LAB_009ed99c;
      lVar5 = *(long *)(*(long *)(this + 0x38) /*_prevButton*/ + 0xf8);
      uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor(uVar4,this,*(undefined8 *)(*(long *)this + 0x2c8),0)
      ;
      if (lVar5 == 0) goto LAB_009ed99c;
      UnityEngine_Events_UnityEvent__RemoveListener(lVar5,uVar4,0);
      if (*(long *)(this + 0x38) /*_prevButton*/ == 0) goto LAB_009ed99c;
      UnityEngine_UI_Selectable__set_interactable(*(long *)(this + 0x38) /*_prevButton*/,0,0);
    }
    uVar4 = *(undefined8 *)(this + 0x40) /*_nextButton*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar1 = UnityEngine_Object__op_Implicit(uVar4,0);
    if ((uVar1 & 1) != 0) {
      if (*(long *)(this + 0x40) /*_nextButton*/ == 0) goto LAB_009ed99c;
      lVar5 = *(long *)(*(long *)(this + 0x40) /*_nextButton*/ + 0xf8);
      uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor(uVar4,this,*(undefined8 *)(*(long *)this + 0x2d8),0)
      ;
      if (lVar5 == 0) goto LAB_009ed99c;
      UnityEngine_Events_UnityEvent__RemoveListener(lVar5,uVar4,0);
      if (*(long *)(this + 0x40) /*_nextButton*/ == 0) goto LAB_009ed99c;
      UnityEngine_UI_Selectable__set_interactable(*(long *)(this + 0x40) /*_nextButton*/,0,0);
    }
    uVar4 = *(undefined8 *)(this + 0x48) /*_swipeHandler*/;
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar1 = UnityEngine_Object__op_Implicit(uVar4,0);
    if ((uVar1 & 1) != 0) {
      if (*(long *)(this + 0x48) /*_swipeHandler*/ != 0) {
        lVar5 = *(long *)(*(long *)(this + 0x48) /*_swipeHandler*/ + 0x20);
        uVar4 = func_0x00876b7c(_UnityEngine_Events_UnityAction_PointerEventData__TypeInfo);
        UnityEngine_Events_UnityAction_GameCharacter____ctor
                  (uVar4,this,*(undefined8 *)(*(long *)this + 0x2e8),
                   _Method_UnityEngine_Events_UnityAction_PointerEventData___ctor__);
        if (lVar5 != 0) {
          UnityEngine_Events_UnityEvent_GameCharacter___RemoveListener
                    (lVar5,uVar4,
                     _Method_UnityEngine_Events_UnityEvent_PointerEventData__RemoveListener__);
          if (*(long *)(this + 0x48) /*_swipeHandler*/ != 0) {
            lVar6 = *(long *)(*(long *)(this + 0x48) /*_swipeHandler*/ + 0x28);
            lVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_PointerEventData__TypeInfo);
            UnityEngine_Events_UnityAction_GameCharacter____ctor
                      (lVar5,this,*(undefined8 *)(*(long *)this + 0x2f8),
                       _Method_UnityEngine_Events_UnityAction_PointerEventData___ctor__);
            if (lVar6 != 0) {
              if (lVar5 != 0) {
                uVar7 = *(undefined8 *)(lVar5 + 0x20);
                uVar4 = System_Delegate__get_Method
                                  (lVar5,0,
                                   _Method_UnityEngine_Events_UnityEvent_PointerEventData__RemoveListener__
                                  );
                if (lVar6 != 0) {
                  lVar5 = *(long *)(lVar6 + 0x10);
                  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  }
                  if ((bRam0000000001adb099 & 1) == 0) {
                    func_0x00876ab4(0x2933);
                    bRam0000000001adb099 = 1;
                  }
                  plVar2 = (long *)func_0x00876b7c(
                                                  _System_Collections_Generic_List_BaseInvokableCall__TypeInfo
                                                  );
                  System_Collections_Generic_List_PersistentQueueOperation____ctor
                            (plVar2,
                             _Method_System_Collections_Generic_List_BaseInvokableCall___ctor__);
                  lVar6 = *(long *)(lVar5 + 0x18);
                  if (lVar6 != 0) {
                    lVar8 = 4;
                    do {
                      uVar9 = (int)lVar8 - 4;
                      if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar9) {
                        uVar4 = func_0x00876b7c(_System_Predicate_BaseInvokableCall__TypeInfo);
                        if (plVar2 != (long *)0x0) {
                          System_Predicate_Toggle____ctor
                                    (uVar4,plVar2,*(undefined8 *)(*plVar2 + 0x208),
                                     _Method_System_Predicate_BaseInvokableCall___ctor__);
                          System_Collections_Generic_List_BaseInvokableCall___RemoveAll
                                    (lVar6,uVar4,
                                     _Method_System_Collections_Generic_List_BaseInvokableCall__RemoveAll__
                                    );
                          *(undefined1 *)(lVar5 + 0x28) = 1;
                          return;
                        }
                        break;
                      }
                      if (*(uint *)(lVar6 + 0x18) <= uVar9) {
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      plVar3 = *(long **)(*(long *)(lVar6 + 0x10) + lVar8 * 8);
                      if (plVar3 == (long *)0x0) break;
                      uVar1 = (**(code **)(*plVar3 + 0x180))
                                        (plVar3,uVar7,uVar4,*(undefined8 *)(*plVar3 + 0x188));
                      if ((uVar1 & 1) != 0) {
                        lVar6 = *(long *)(lVar5 + 0x18);
                        if (lVar6 == 0) break;
                        if (*(uint *)(lVar6 + 0x18) <= uVar9) {
                          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                        }
                        if (plVar2 == (long *)0x0) break;
                        System_Collections_Generic_List_PersistentQueueOperation___Add
                                  (plVar2,*(undefined8 *)(*(long *)(lVar6 + 0x10) + lVar8 * 8),
                                   _Method_System_Collections_Generic_List_BaseInvokableCall__Add__)
                        ;
                      }
                      lVar6 = *(long *)(lVar5 + 0x18);
                      lVar8 = lVar8 + 1;
                    } while (lVar6 != 0);
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_00876b84();
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_00876b84();
            }
          }
        }
      }
LAB_009ed99c:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
  return;
}



// 009ed9a0  Scoutible.Engine.UI.Spinner$$PrevButton_OnClick
//   void Scoutible_Engine_UI_Spinner__PrevButton_OnClick (Scoutible_Engine_UI_Spinner_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_Spinner__PrevButton_OnClick(long this,long method)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  lVar1 = this;
  if ((bRam0000000001ad7b43 & 1) == 0) {
    lVar1 = func_0x00876ab4(0x4385);
    bRam0000000001ad7b43 = 1;
  }
  iVar2 = *(int *)(this + 0x60) /*_selectedIndex*/ + -1;
  if (*(int *)(this + 0x60) /*_selectedIndex*/ < 1) {
    if (*(long *)(this + 0x58) /*_items*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(lVar1,iVar2);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x1b0);
    uVar3 = *(undefined8 *)(*(long *)this + 0x1b8);
    iVar2 = *(int *)(*(long *)(this + 0x58) /*_items*/ + 0x18) + -1;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x1b0);
    uVar3 = *(undefined8 *)(*(long *)this + 0x1b8);
  }
                    /* WARNING: Could not recover jumptable at 0x009eda18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,iVar2,1,1,uVar3);
  return;
}



// 009eda20  Scoutible.Engine.UI.Spinner$$NextButton_OnClick
//   void Scoutible_Engine_UI_Spinner__NextButton_OnClick (Scoutible_Engine_UI_Spinner_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_Spinner__NextButton_OnClick(long this,long method)

{
  int iVar1;
  undefined8 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auVar3 [16];
  
  auVar3._8_8_ = method;
  auVar3._0_8_ = this;
  if ((bRam0000000001ad7b44 & 1) == 0) {
    auVar3 = func_0x00876ab4(0x4384);
    bRam0000000001ad7b44 = 1;
  }
  if (*(long *)(this + 0x58) /*_items*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar3._0_8_,auVar3._8_8_);
  }
  if (*(int *)(this + 0x60) /*_selectedIndex*/ < *(int *)(*(long *)(this + 0x58) /*_items*/ + 0x18) + -1) {
    iVar1 = *(int *)(this + 0x60) /*_selectedIndex*/ + 1;
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x1b0);
    uVar2 = *(undefined8 *)(*(long *)this + 0x1b8);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x1b0);
    uVar2 = *(undefined8 *)(*(long *)this + 0x1b8);
    iVar1 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x009edaac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,iVar1,1,1,uVar2);
  return;
}



// 009edab4  Scoutible.Engine.UI.Spinner$$SwipeHandler_OnDrag
//   void Scoutible_Engine_UI_Spinner__SwipeHandler_OnDrag (Scoutible_Engine_UI_Spinner_o* this, UnityEngine_EventSystems_PointerEventData_o* e, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_Spinner__SwipeHandler_OnDrag(long this,long e,long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 in_s1;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 auVar17 [16];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_98;
  ulong uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  if ((bRam0000000001ad7b45 & 1) == 0) {
    func_0x00876ab4(0x438d);
    bRam0000000001ad7b45 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  if (*(char *)(this + 0x50) /*_interactable*/ != '\0') {
    if (e == 0) {
LAB_009eddac:
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    uVar16 = *(undefined4 *)(e + 0xf0);
    uVar15 = *(undefined4 *)(e + 0xf4);
    if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    uVar3 = UnityEngine_Vector2__get_zero(0);
    auVar17 = UnityEngine_Vector2__op_Equality(uVar16,0);
    if ((auVar17._0_8_ & 1) == 0) {
      if ((*(long *)(this + 0x48) /*_swipeHandler*/ == 0) ||
         (lVar1 = Scoutible_Engine_UI_DragNotifier__get_rectTransform
                            (*(long *)(this + 0x48) /*_swipeHandler*/,auVar17._8_8_), lVar1 == 0))
      goto LAB_009eddac;
      uVar16 = UnityEngine_RectTransform__get_rect(lVar1,0);
      uStack_80 = CONCAT44(uVar15,uVar16);
      uStack_78 = CONCAT44(in_s1,uVar3);
      uVar3 = *(undefined4 *)(e + 0xe8);
      uVar9 = (ulong)*(uint *)(e + 0xec);
      uVar16 = *(undefined4 *)(e + 0xf0);
      uVar15 = *(undefined4 *)(e + 0xf4);
      if (((*(byte *)(_UnityEngine_Vector2_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector2_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar7 = UnityEngine_Vector2__op_Subtraction(uVar3,uVar9,uVar16,uVar15,0);
      uVar2 = UnityEngine_EventSystems_PointerEventData__get_pressEventCamera(e,0);
      if (((*(byte *)(_UnityEngine_RectTransformUtility_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_RectTransformUtility_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_RectTransformUtility_TypeInfo);
      }
      UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                (uVar7,uVar9,lVar1,uVar2,&uStack_88,0);
      uVar15 = *(undefined4 *)(e + 0xe8);
      uVar16 = *(undefined4 *)(e + 0xec);
      uVar2 = UnityEngine_EventSystems_PointerEventData__get_pressEventCamera(e,0);
      UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                (uVar15,uVar16,lVar1,uVar2,&uStack_90,0);
      uVar9 = uStack_90 >> 0x20;
      fVar4 = (float)UnityEngine_Vector2__op_Subtraction
                               (uStack_90 & 0xffffffff,uVar9,uStack_88 & 0xffffffff,uStack_88._4_4_,
                                0);
      uVar10 = uVar9;
      fVar5 = (float)func_0x00f55b1c(&uStack_80,0);
      uStack_98 = CONCAT44(uStack_98._4_4_,fVar4 / fVar5);
      fVar4 = (float)func_0x00f55b2c(&uStack_80,0);
      uStack_98 = CONCAT44((float)uVar9 / fVar4,(undefined4)uStack_98);
      func_0x0129d28c(this + 0x20 /*_itemSpacing*/,0);
      uVar2 = UnityEngine_Vector2__op_Implicit(0);
      uVar11 = uVar10;
      uVar15 = func_0x0129bf20(&uStack_98,0);
      uVar9 = uStack_98 >> 0x20;
      uVar13 = uVar9;
      uVar7 = UnityEngine_Vector2__op_Implicit(uStack_98 & 0xffffffff,0);
      uVar12 = uVar10;
      uVar14 = uVar13;
      uVar8 = UnityEngine_Vector2__op_Implicit(uVar2,uVar10,0);
      if (((*(byte *)(_UnityEngine_Vector3_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Vector3_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      uVar16 = UnityEngine_Vector3__Project(uVar7,uVar9,uVar13,uVar8,uVar12,uVar14,0);
      uStack_a8 = CONCAT44((int)uVar9,uVar16);
      uStack_a0 = (undefined4)uVar13;
      fVar5 = (float)func_0x0129d534(&uStack_a8,0);
      fVar6 = (float)UnityEngine_Vector2__Dot(uVar15,uVar11 & 0xffffffff,uVar2,uVar10,0);
      fVar4 = -fVar5;
      if (fVar6 <= 0.0) {
        fVar4 = fVar5;
      }
      (**(code **)(*(long *)this + 0x260))
                (*(float *)(this + 100) + fVar4,this,0,*(undefined8 *)(*(long *)this + 0x268))
      ;
    }
  }
  return;
}



// 009eddb0  Scoutible.Engine.UI.Spinner$$SwipeHandler_OnDragEnd
//   void Scoutible_Engine_UI_Spinner__SwipeHandler_OnDragEnd (Scoutible_Engine_UI_Spinner_o* this, UnityEngine_EventSystems_PointerEventData_o* e, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_Spinner__SwipeHandler_OnDragEnd(long this,long e,long method)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long extraout_x1;
  undefined4 uVar4;
  
  if ((bRam0000000001ad7b46 & 1) == 0) {
    func_0x00876ab4(0x438c);
    bRam0000000001ad7b46 = 1;
    e = extraout_x1;
  }
  if (*(char *)(this + 0x50) /*_interactable*/ != '\0') {
    uVar4 = *(undefined4 *)(this + 100);
    if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Mathf_TypeInfo,e);
    }
    iVar2 = UnityEngine_Mathf__RoundToInt(uVar4,0);
    if (*(long *)(this + 0x58) /*_items*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(*(long *)(this + 0x58) /*_items*/ + 0x18);
    do {
      iVar2 = iVar2 + iVar1;
    } while (iVar2 - iVar1 < 0);
    do {
      iVar2 = iVar2 - iVar1;
    } while (iVar1 <= iVar2);
    uVar3 = (**(code **)(*(long *)this + 0x1b0))
                      (this,iVar2,1,1,*(undefined8 *)(*(long *)this + 0x1b8));
    if ((uVar3 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x009edea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x260))
                ((float)iVar2,this,1,*(undefined8 *)(*(long *)this + 0x268));
      return;
    }
  }
  return;
}



// 009edea8  Scoutible.Engine.UI.Spinner$$.ctor
//   void Scoutible_Engine_UI_Spinner___ctor (Scoutible_Engine_UI_Spinner_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_Spinner___ctor(long this,long method)

{
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  uStack_28 = 0;
  uStack_30 = 0;
  func_0x01299d58(0x3f800000,0,0,&uStack_30,0);
  *(undefined8 *)(this + 0x20) /*_itemSpacing*/ = uStack_30;
  *(undefined4 *)(this + 0x28) = uStack_28;
  *(undefined8 *)(this + 0x2c) /*_visibilityRange*/ = 0x3e8000003f7ff972;
  *(undefined1 *)(this + 0x50) /*_interactable*/ = 1;
  UnityEngine_MonoBehaviour___ctor(this,0);
  return;
}



// 009edf20  Scoutible.Engine.UI.Spinner.<InterpolateViewRoutine>d__33$$MoveNext
//   bool Scoutible_Engine_UI_Spinner__InterpolateViewRoutine_d__33__MoveNext (Scoutible_Engine_UI_Spinner__InterpolateViewRoutine_d__33_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_UI_Spinner__InterpolateViewRoutine_d__33__MoveNext(long this,long method)

{
  long method_00;
  long extraout_x1;
  long *plVar1;
  float fVar2;
  float interpolant;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if ((bRam0000000001ad7b47 & 1) == 0) {
    func_0x00876ab4(0x4daf);
    bRam0000000001ad7b47 = 1;
    method = extraout_x1;
  }
  plVar1 = *(long **)(this + 0x20) /*<>4__this*/;
  if (*(int *)(this + 0x10) /*<>1__state*/ == 1) {
    fVar2 = *(float *)(this + 0x30) /*<interpolant>5__3*/;
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    fVar3 = (float)UnityEngine_Time__get_deltaTime(0,method);
    if (plVar1 != (long *)0x0) {
      fVar4 = *(float *)(plVar1 + 6);
      if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60();
      }
      method_00 = UnityEngine_Mathf__Min(fVar2 + fVar3 / fVar4,0x3f800000,0);
      uVar6 = *(undefined4 *)(this + 0x28) /*targetIndex*/;
      uVar7 = *(undefined4 *)(this + 0x2c) /*<startIndex>5__2*/;
      *(float *)(this + 0x30) /*<interpolant>5__3*/ = interpolant;
      fVar3 = Scoutible_Engine_Utilities_MathUtilities__EaseOutInterpolant(interpolant,method_00);
      UnityEngine_Mathf__LerpUnclamped(uVar7,uVar6,fVar3,0);
      (**(code **)(*plVar1 + 0x270))(plVar1,*(undefined8 *)(*plVar1 + 0x278));
      if (1.0 <= *(float *)(this + 0x30) /*<interpolant>5__3*/) {
        return false;
      }
LAB_009ee07c:
      *(undefined8 *)(this + 0x18) /*<>2__current*/ = 0;
      *(undefined4 *)(this + 0x10) /*<>1__state*/ = 1;
      return true;
    }
  }
  else {
    if (*(int *)(this + 0x10) /*<>1__state*/ != 0) {
      return false;
    }
    *(undefined4 *)(this + 0x10) /*<>1__state*/ = 0xffffffff;
    if (plVar1 != (long *)0x0) {
      fVar3 = *(float *)((long)plVar1 + 100);
      *(undefined4 *)(this + 0x30) /*<interpolant>5__3*/ = 0;
      *(float *)(this + 0x2c) /*<startIndex>5__2*/ = fVar3;
      if (plVar1[0xb] != 0) {
        fVar2 = (float)*(int *)(plVar1[0xb] + 0x18) * 0.5;
        fVar5 = fVar3 - fVar2;
        fVar3 = fVar3 + fVar2;
        fVar4 = fVar3 - fVar5;
        for (fVar2 = *(float *)(this + 0x28) /*targetIndex*/; fVar2 < fVar5; fVar2 = fVar4 + fVar2) {
        }
        for (; fVar3 <= fVar2; fVar2 = fVar2 - fVar4) {
        }
        *(float *)(this + 0x28) /*targetIndex*/ = fVar2;
        goto LAB_009ee07c;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



