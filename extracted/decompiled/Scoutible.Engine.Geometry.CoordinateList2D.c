// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Geometry.CoordinateList2D

// 00b2c9e4  Scoutible.Engine.Geometry.CoordinateList2D$$.ctor
//   void Scoutible_Engine_Geometry_CoordinateList2D___ctor (Scoutible_Engine_Geometry_CoordinateList2D_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Geometry_CoordinateList2D___ctor(long this,long method)

{
  ushort uVar1;
  undefined8 uVar2;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  if ((bRam0000000001ad88e2 & 1) == 0) {
    func_0x00876ab4(0x12a0);
    bRam0000000001ad88e2 = 1;
    method = extraout_x1;
  }
  lVar5 = _Method_System_Array_Empty_Coordinates2D___;
  lVar4 = **(long **)(_Method_System_Array_Empty_Coordinates2D___ + 0x30);
  uVar1 = *(ushort *)(lVar4 + 0x12e);
  if ((uVar1 & 1) == 0) {
    func_0x00828290(lVar4,method);
    uVar1 = *(ushort *)(lVar4 + 0x12e);
    method = extraout_x1_00;
  }
  if ((uVar1 >> 9 & 1) != 0) {
    lVar4 = **(long **)(lVar5 + 0x30);
    if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
      func_0x00828290(lVar4,method);
      method = extraout_x1_01;
    }
    if (*(int *)(lVar4 + 0xe0) == 0) {
      lVar4 = **(long **)(lVar5 + 0x30);
      if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
        func_0x00828290(lVar4,method);
      }
      func_0x00876b60(lVar4);
      method = extraout_x1_02;
    }
  }
  lVar5 = **(long **)(lVar5 + 0x30);
  if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar5,method);
  }
  lVar5 = **(long **)(lVar5 + 0xb8);
  if ((bRam0000000001ad88e3 & 1) == 0) {
    func_0x00876ab4(0x129f);
    bRam0000000001ad88e3 = 1;
  }
  uVar2 = func_0x00876b7c(_System_Collections_Generic_List_Coordinates2D__TypeInfo);
  System_Collections_Generic_List_Coordinates2D____ctor
            (uVar2,_Method_System_Collections_Generic_List_Coordinates2D___ctor__);
  *(undefined8 *)(this + 0x28) /*activeCells*/ = uVar2;
  System_Object___ctor(this,0);
  *(undefined4 *)(this + 0x10) /*cellCountX*/ = 0;
  *(undefined4 *)(this + 0x14) /*cellCountY*/ = 0;
  if (lVar5 == 0) {
LAB_00b2cbbc:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar3 = (int)*(ulong *)(lVar5 + 0x18);
  if (iVar3 < 1) {
    return;
  }
  if ((*(ulong *)(lVar5 + 0x18) & 0xffffffff) != 0) {
    uVar6 = 0;
    do {
      if (*(long *)(this + 0x28) /*activeCells*/ == 0) goto LAB_00b2cbbc;
      System_Collections_Generic_List_Coordinates2D___Add
                (*(long *)(this + 0x28) /*activeCells*/,*(undefined8 *)(lVar5 + 0x20 + uVar6 * 8),
                 _Method_System_Collections_Generic_List_Coordinates2D__Add__);
      uVar6 = uVar6 + 1;
      if ((long)iVar3 <= (long)uVar6) {
        return;
      }
    } while (uVar6 < *(uint *)(lVar5 + 0x18));
  }
  uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar2,0);
}



// 00b2cac4  Scoutible.Engine.Geometry.CoordinateList2D$$.ctor
//   void Scoutible_Engine_Geometry_CoordinateList2D___ctor (Scoutible_Engine_Geometry_CoordinateList2D_o* this, int32_t cellCountX, int32_t cellCountY, int32_t offsetX, int32_t offsetY, Scoutible_Engine_Geometry_Coordinates2D_array* cells, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Geometry_CoordinateList2D___ctor
               (long this,int cellCountX,int cellCountY,int offsetX,int offsetY,long cells,
               long method)

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  
  if ((bRam0000000001ad88e3 & 1) == 0) {
    func_0x00876ab4(0x129f,cellCountX,cellCountY,offsetX,offsetY);
    bRam0000000001ad88e3 = 1;
  }
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_Coordinates2D__TypeInfo);
  System_Collections_Generic_List_Coordinates2D____ctor
            (uVar1,_Method_System_Collections_Generic_List_Coordinates2D___ctor__);
  *(undefined8 *)(this + 0x28) /*activeCells*/ = uVar1;
  System_Object___ctor(this,0);
  *(int *)(this + 0x10) /*cellCountX*/ = cellCountX;
  *(int *)(this + 0x14) /*cellCountY*/ = cellCountY;
  if (cells == 0) {
LAB_00b2cbbc:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar2 = (int)*(ulong *)(cells + 0x18);
  if (iVar2 < 1) {
    return;
  }
  if ((*(ulong *)(cells + 0x18) & 0xffffffff) != 0) {
    uVar3 = 0;
    do {
      if (*(long *)(this + 0x28) /*activeCells*/ == 0) goto LAB_00b2cbbc;
      System_Collections_Generic_List_Coordinates2D___Add
                (*(long *)(this + 0x28) /*activeCells*/,*(undefined8 *)(cells + 0x20 + uVar3 * 8),
                 _Method_System_Collections_Generic_List_Coordinates2D__Add__);
      uVar3 = uVar3 + 1;
      if ((long)iVar2 <= (long)uVar3) {
        return;
      }
    } while (uVar3 < *(uint *)(cells + 0x18));
  }
  uVar1 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar1,0);
}



// 00b2cbc0  Scoutible.Engine.Geometry.CoordinateList2D$$.ctor
//   void Scoutible_Engine_Geometry_CoordinateList2D___ctor (Scoutible_Engine_Geometry_CoordinateList2D_o* this, int32_t cellCountX, int32_t cellCountY, Scoutible_Engine_Geometry_Coordinates2D_array* cells, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Geometry_CoordinateList2D___ctor
               (long this,int cellCountX,int cellCountY,long cells,long method)

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  
  if ((bRam0000000001ad88e3 & 1) == 0) {
    func_0x00876ab4(0x129f);
    bRam0000000001ad88e3 = 1;
  }
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_Coordinates2D__TypeInfo);
  System_Collections_Generic_List_Coordinates2D____ctor
            (uVar1,_Method_System_Collections_Generic_List_Coordinates2D___ctor__);
  *(undefined8 *)(this + 0x28) /*activeCells*/ = uVar1;
  System_Object___ctor(this,0);
  *(int *)(this + 0x10) /*cellCountX*/ = cellCountX;
  *(int *)(this + 0x14) /*cellCountY*/ = cellCountY;
  if (cells == 0) {
LAB_00b2cbbc:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  iVar2 = (int)*(ulong *)(cells + 0x18);
  if (iVar2 < 1) {
    return;
  }
  if ((*(ulong *)(cells + 0x18) & 0xffffffff) != 0) {
    uVar3 = 0;
    do {
      if (*(long *)(this + 0x28) /*activeCells*/ == 0) goto LAB_00b2cbbc;
      System_Collections_Generic_List_Coordinates2D___Add
                (*(long *)(this + 0x28) /*activeCells*/,*(undefined8 *)(cells + 0x20 + uVar3 * 8),
                 _Method_System_Collections_Generic_List_Coordinates2D__Add__);
      uVar3 = uVar3 + 1;
      if ((long)iVar2 <= (long)uVar3) {
        return;
      }
    } while (uVar3 < *(uint *)(cells + 0x18));
  }
  uVar1 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
  FUN_00876b50(uVar1,0);
}



// 00b2cbc8  Scoutible.Engine.Geometry.CoordinateList2D$$Contains
//   bool Scoutible_Engine_Geometry_CoordinateList2D__Contains (Scoutible_Engine_Geometry_CoordinateList2D_o* __this, Scoutible_Engine_Geometry_Coordinates2D_o coordinates, const MethodInfo* method);

undefined8 Scoutible_Engine_Geometry_CoordinateList2D__Contains(long this,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  if ((bRam0000000001ad88e4 & 1) == 0) {
    func_0x00876ab4(0x129e);
    bRam0000000001ad88e4 = 1;
  }
  lVar3 = *(long *)(this + 0x28) /*activeCells*/;
  if (lVar3 != 0) {
    iVar1 = *(int *)(lVar3 + 0x18);
    if (iVar1 < 1) {
      return 0;
    }
    lVar2 = 4;
    do {
      if ((ulong)*(uint *)(lVar3 + 0x18) <= lVar2 - 4U) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if ((int)*(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar2 * 8) == (int)param_2) {
        lVar3 = *(long *)(this + 0x28) /*activeCells*/;
        if (lVar3 == 0) break;
        if ((ulong)*(uint *)(lVar3 + 0x18) <= lVar2 - 4U) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if (*(int *)(*(long *)(lVar3 + 0x10) + lVar2 * 8 + 4) == (int)((ulong)param_2 >> 0x20)) {
          return 1;
        }
      }
      if ((long)iVar1 <= lVar2 + -3) {
        return 0;
      }
      lVar3 = *(long *)(this + 0x28) /*activeCells*/;
      lVar2 = lVar2 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2cbd0  Scoutible.Engine.Geometry.CoordinateList2D$$Contains
//   bool Scoutible_Engine_Geometry_CoordinateList2D__Contains (Scoutible_Engine_Geometry_CoordinateList2D_o* this, int32_t x, int32_t y, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Geometry_CoordinateList2D__Contains(long this,int x,int y,long method)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  if ((bRam0000000001ad88e4 & 1) == 0) {
    func_0x00876ab4(0x129e);
    bRam0000000001ad88e4 = 1;
  }
  lVar3 = *(long *)(this + 0x28) /*activeCells*/;
  if (lVar3 != 0) {
    iVar1 = *(int *)(lVar3 + 0x18);
    if (iVar1 < 1) {
      return false;
    }
    lVar2 = 4;
    do {
      if ((ulong)*(uint *)(lVar3 + 0x18) <= lVar2 - 4U) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if ((int)*(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar2 * 8) == x) {
        lVar3 = *(long *)(this + 0x28) /*activeCells*/;
        if (lVar3 == 0) break;
        if ((ulong)*(uint *)(lVar3 + 0x18) <= lVar2 - 4U) {
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if (*(int *)(*(long *)(lVar3 + 0x10) + lVar2 * 8 + 4) == y) {
          return true;
        }
      }
      if ((long)iVar1 <= lVar2 + -3) {
        return false;
      }
      lVar3 = *(long *)(this + 0x28) /*activeCells*/;
      lVar2 = lVar2 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2ccc8  Scoutible.Engine.Geometry.CoordinateList2D$$IsInBounds
//   bool Scoutible_Engine_Geometry_CoordinateList2D__IsInBounds (Scoutible_Engine_Geometry_CoordinateList2D_o* __this, Scoutible_Engine_Geometry_Coordinates2D_o coordinates, const MethodInfo* method);

bool Scoutible_Engine_Geometry_CoordinateList2D__IsInBounds(long this,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = (int)param_2 - *(int *)(this + 0x18) /*offsetX*/;
  if (iVar1 < 0) {
    bVar3 = false;
  }
  else {
    iVar2 = (int)((ulong)param_2 >> 0x20) - *(int *)(this + 0x1c) /*offsetY*/;
    bVar3 = false;
    if ((-1 < iVar2) && (iVar1 < *(int *)(this + 0x10) /*cellCountX*/)) {
      bVar3 = iVar2 < *(int *)(this + 0x14) /*cellCountY*/;
    }
  }
  return bVar3;
}



// 00b2cd10  Scoutible.Engine.Geometry.CoordinateList2D$$IsInBounds
//   bool Scoutible_Engine_Geometry_CoordinateList2D__IsInBounds (Scoutible_Engine_Geometry_CoordinateList2D_o* this, int32_t x, int32_t y, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Geometry_CoordinateList2D__IsInBounds(long this,int x,int y,long method)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = x - *(int *)(this + 0x18) /*offsetX*/;
  if (iVar1 < 0) {
    bVar3 = false;
  }
  else {
    iVar2 = y - *(int *)(this + 0x1c) /*offsetY*/;
    bVar3 = false;
    if ((-1 < iVar2) && (iVar1 < *(int *)(this + 0x10) /*cellCountX*/)) {
      bVar3 = iVar2 < *(int *)(this + 0x14) /*cellCountY*/;
    }
  }
  return bVar3;
}



// 00b2cd54  Scoutible.Engine.Geometry.CoordinateList2D$$get_Count
//   int32_t Scoutible_Engine_Geometry_CoordinateList2D__get_Count (Scoutible_Engine_Geometry_CoordinateList2D_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_Geometry_CoordinateList2D__get_Count(long this,long method)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = method;
  auVar1._0_8_ = this;
  if ((bRam0000000001ad88e5 & 1) == 0) {
    auVar1 = func_0x00876ab4(0x12a1);
    bRam0000000001ad88e5 = 1;
  }
  if (*(long *)(this + 0x28) /*activeCells*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar1._0_8_,auVar1._8_8_);
  }
  return *(int *)(*(long *)(this + 0x28) /*activeCells*/ + 0x18);
}



// 00b2cda4  Scoutible.Engine.Geometry.CoordinateList2D$$get_Item
//   Scoutible_Engine_Geometry_Coordinates2D_o Scoutible_Engine_Geometry_CoordinateList2D__get_Item (Scoutible_Engine_Geometry_CoordinateList2D_o* __this, int32_t index, const MethodInfo* method);

undefined8 Scoutible_Engine_Geometry_CoordinateList2D__get_Item(long this,uint param_2)

{
  long lVar1;
  
  if ((bRam0000000001ad88e6 & 1) == 0) {
    func_0x00876ab4(0x12a2);
    bRam0000000001ad88e6 = 1;
  }
  lVar1 = *(long *)(this + 0x28) /*activeCells*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  return *(undefined8 *)(*(long *)(lVar1 + 0x10) + (long)(int)param_2 * 8 + 0x20);
}



// 00b2ce1c  Scoutible.Engine.Geometry.CoordinateList2D$$set_Item
//   void Scoutible_Engine_Geometry_CoordinateList2D__set_Item (Scoutible_Engine_Geometry_CoordinateList2D_o* __this, int32_t index, Scoutible_Engine_Geometry_Coordinates2D_o value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Scoutible_Engine_Geometry_CoordinateList2D__set_Item
               (long this,uint param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  if ((bRam0000000001ad88e7 & 1) == 0) {
    func_0x00876ab4(0x12a3);
    bRam0000000001ad88e7 = 1;
  }
  lVar1 = *(long *)(this + 0x28) /*activeCells*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
    System_ThrowHelper__ThrowArgumentOutOfRangeException
              (0,param_2,param_3,_Method_System_Collections_Generic_List_Coordinates2D__set_Item__);
  }
  lVar3 = *(long *)(lVar1 + 0x10);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(uint *)(lVar3 + 0x18) <= param_2) {
    uVar2 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
    FUN_00876b50(uVar2,0);
  }
  *(undefined8 *)(lVar3 + (long)(int)param_2 * 8 + 0x20) = param_3;
  *(int *)(lVar1 + 0x1c) = *(int *)(lVar1 + 0x1c) + 1;
  return;
}



