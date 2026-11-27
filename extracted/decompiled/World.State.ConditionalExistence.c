// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.State.ConditionalExistence

// 012ee1ec  World.State.ConditionalExistence$$Awake
//   void World_State_ConditionalExistence__Awake (World_State_ConditionalExistence_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_State_ConditionalExistence__Awake(long this,long method)

{
  ulong uVar1;
  long lVar2;
  
  uVar1 = (**(code **)(*(long *)this + 0x180))(this,*(undefined8 *)(*(long *)this + 0x188));
  if ((uVar1 & 1) != 0) {
    return;
  }
  lVar2 = UnityEngine_Component__get_gameObject(this,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (pcRam0000000001adb168 == (code *)0x0) {
    pcRam0000000001adb168 = (code *)func_0x00876a68(&UNK_014691ae);
  }
                    /* WARNING: Could not recover jumptable at 0x00eaa830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000001adb168)(lVar2,0);
  return;
}



// 012ee240  World.State.ConditionalExistence$$Evaluate
//   bool World_State_ConditionalExistence__Evaluate (World_State_ConditionalExistence_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_State_ConditionalExistence__Evaluate(long this,long method)

{
  return true;
}



// 012ee248  World.State.ConditionalExistence$$.ctor
//   void World_State_ConditionalExistence___ctor (World_State_ConditionalExistence_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_State_ConditionalExistence___ctor(long this,long method)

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



