// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Display.CopyFieldOfView

// 00b29b28  Scoutible.Engine.Display.CopyFieldOfView$$Awake
//   void Scoutible_Engine_Display_CopyFieldOfView__Awake (Scoutible_Engine_Display_CopyFieldOfView_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_CopyFieldOfView__Awake(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad88b5 & 1) == 0) {
    func_0x00876ab4(0x12a5);
    bRam0000000001ad88b5 = 1;
  }
  uVar1 = UnityEngine_Component__GetComponent_object_
                    (this,_Method_UnityEngine_Component_GetComponent_Camera___);
  *(undefined8 *)(this + 0x20) /*_toCamera*/ = uVar1;
  return;
}



// 00b29b80  Scoutible.Engine.Display.CopyFieldOfView$$LateUpdate
//   void Scoutible_Engine_Display_CopyFieldOfView__LateUpdate (Scoutible_Engine_Display_CopyFieldOfView_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_CopyFieldOfView__LateUpdate(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined8 extraout_d0;
  
  uVar1 = 0;
  if (*(long *)(this + 0x20) /*_toCamera*/ != 0) {
    fVar3 = (float)UnityEngine_Camera__get_fieldOfView(*(long *)(this + 0x20) /*_toCamera*/,0);
    uVar1 = 0;
    method = extraout_x1;
    if (*(long *)(this + 0x18) /*_fromCamera*/ != 0) {
      fVar4 = (float)UnityEngine_Camera__get_fieldOfView(*(long *)(this + 0x18) /*_fromCamera*/,0);
      if (fVar3 == fVar4) {
        return;
      }
      uVar1 = 0;
      method = extraout_x1_00;
      if (*(long *)(this + 0x18) /*_fromCamera*/ != 0) {
        lVar2 = *(long *)(this + 0x20) /*_toCamera*/;
        uVar1 = UnityEngine_Camera__get_fieldOfView(*(long *)(this + 0x18) /*_fromCamera*/,0);
        method = extraout_x1_01;
        if (lVar2 != 0) {
          if (pcRam0000000001adae48 == (code *)0x0) {
            pcRam0000000001adae48 = (code *)func_0x00876a68(&UNK_01467ba5);
          }
                    /* WARNING: Could not recover jumptable at 0x00e9fcc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000001adae48)(extraout_d0,lVar2);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(uVar1,method);
}



// 00b29c04  Scoutible.Engine.Display.CopyFieldOfView$$.ctor
//   void Scoutible_Engine_Display_CopyFieldOfView___ctor (Scoutible_Engine_Display_CopyFieldOfView_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Display_CopyFieldOfView___ctor(long this,long method)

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



