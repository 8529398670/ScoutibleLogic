// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.UI.InputFieldSplitterFragment

// 009eadfc  Scoutible.Engine.UI.InputFieldSplitterFragment$$set_text
//   void Scoutible_Engine_UI_InputFieldSplitterFragment__set_text (Scoutible_Engine_UI_InputFieldSplitterFragment_o* this, System_String_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_InputFieldSplitterFragment__set_text(long this,long value,long method)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad7b19 & 1) == 0) {
    func_0x00876ab4(0x27bc);
    bRam0000000001ad7b19 = 1;
  }
  uVar3 = *(undefined8 *)(this + 0x10) /*_textDisplay*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  plVar2 = *(long **)(this + 0x10) /*_textDisplay*/;
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x009eae90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x5e0))(plVar2,value,*(undefined8 *)(*plVar2 + 0x5e8));
  return;
}



// 009eaea8  Scoutible.Engine.UI.InputFieldSplitterFragment$$set_complete
//   void Scoutible_Engine_UI_InputFieldSplitterFragment__set_complete (Scoutible_Engine_UI_InputFieldSplitterFragment_o* this, bool value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_InputFieldSplitterFragment__set_complete
               (long this,bool value,long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad7b1a & 1) == 0) {
    func_0x00876ab4(0x27bb);
    bRam0000000001ad7b1a = 1;
  }
  uVar3 = *(undefined8 *)(this + 0x18) /*_completionDisplay*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    return;
  }
  lVar2 = *(long *)(this + 0x18) /*_completionDisplay*/;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adb168 == (code *)0x0) {
    pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
  }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adb168)(lVar2,value);
  return;
}



// 009eaf60  Scoutible.Engine.UI.InputFieldSplitterFragment$$get_characterCount
//   int32_t Scoutible_Engine_UI_InputFieldSplitterFragment__get_characterCount (Scoutible_Engine_UI_InputFieldSplitterFragment_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Scoutible_Engine_UI_InputFieldSplitterFragment__get_characterCount(long this,long method)

{
  return *(int *)(this + 0x20) /*_characterCount*/;
}



// 009eaf68  Scoutible.Engine.UI.InputFieldSplitterFragment$$set_characterCount
//   void Scoutible_Engine_UI_InputFieldSplitterFragment__set_characterCount (Scoutible_Engine_UI_InputFieldSplitterFragment_o* this, int32_t value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_InputFieldSplitterFragment__set_characterCount
               (long this,int value,long method)

{
  *(int *)(this + 0x20) /*_characterCount*/ = value;
  return;
}



// 009eaf70  Scoutible.Engine.UI.InputFieldSplitterFragment$$.ctor
//   void Scoutible_Engine_UI_InputFieldSplitterFragment___ctor (Scoutible_Engine_UI_InputFieldSplitterFragment_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_UI_InputFieldSplitterFragment___ctor(long this,long method)

{
  *(undefined4 *)(this + 0x20) /*_characterCount*/ = 1;
  return;
}



