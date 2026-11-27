// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Events.CollisionNotifier.CollisionEvent

// 00b2b408  Scoutible.Engine.Events.CollisionNotifier.CollisionEvent$$.ctor
//   void Scoutible_Engine_Events_CollisionNotifier_CollisionEvent___ctor (Scoutible_Engine_Events_CollisionNotifier_CollisionEvent_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Events_CollisionNotifier_CollisionEvent___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad88c9 & 1) == 0) {
    func_0x00876ab4(0xf63);
    bRam0000000001ad88c9 = 1;
  }
  uVar1 = _Method_UnityEngine_Events_UnityEvent_Collision___ctor__;
  *(undefined8 *)(this + 0x28) /*m_InvokeArray*/ = 0;
  if (this == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(0,uVar1);
  }
  if ((bRam0000000001adb0aa & 1) == 0) {
    func_0x00876ab4(0x51a0,0);
    bRam0000000001adb0aa = 1;
  }
  *(undefined1 *)(this + 0x20) /*m_CallsDirty*/ = 1;
  System_Object___ctor(this,0);
  uVar1 = func_0x00876b7c(_UnityEngine_Events_InvokableCallList_TypeInfo);
  UnityEngine_Events_InvokableCallList___ctor();
  *(undefined8 *)(this + 0x10) /*m_Calls*/ = uVar1;
  uVar1 = func_0x00876b7c(_UnityEngine_Events_PersistentCallGroup_TypeInfo);
  UnityEngine_Events_PersistentCallGroup___ctor();
  *(undefined8 *)(this + 0x18) /*m_PersistentCalls*/ = uVar1;
  return;
}



