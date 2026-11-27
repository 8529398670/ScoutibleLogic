// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: World.Items.UsableItem

// 012edf90  World.Items.UsableItem$$get_currentCharges
//   int32_t World_Items_UsableItem__get_currentCharges (World_Items_UsableItem_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int World_Items_UsableItem__get_currentCharges(long this,long method)

{
  return *(int *)(this + 0x60) /*_currentCharges*/;
}



// 012edf98  World.Items.UsableItem$$get_maxCharges
//   int32_t World_Items_UsableItem__get_maxCharges (World_Items_UsableItem_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int World_Items_UsableItem__get_maxCharges(long this,long method)

{
  return *(int *)(this + 100);
}



// 012edfa0  World.Items.UsableItem$$get_perishable
//   bool World_Items_UsableItem__get_perishable (World_Items_UsableItem_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool World_Items_UsableItem__get_perishable(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x68) /*_perishable*/;
}



// 012edfa8  World.Items.UsableItem$$Awake
//   void World_Items_UsableItem__Awake (World_Items_UsableItem_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Items_UsableItem__Awake(long this,long method)

{
  World_Items_InventoryItem__Awake(this,method);
                    /* WARNING: Could not recover jumptable at 0x012edfd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x200))(this,*(undefined8 *)(*(long *)this + 0x208));
  return;
}



// 012edfd8  World.Items.UsableItem$$GetAbility
//   World_Character_CharacterAbility_o* World_Items_UsableItem__GetAbility (World_Items_UsableItem_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long World_Items_UsableItem__GetAbility(long this,long character,long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((*(char *)(this + 0x48) /*_isAlive*/ == '\0') || (*(int *)(this + 0x60) /*_currentCharges*/ < 1)) {
    return 0;
  }
  uVar2 = *(undefined8 *)(this + 0x70) /*_abilityLabel*/;
  if ((bRam0000000001ad99db & 1) == 0) {
    func_0x00876ab4(0xe70,0);
    bRam0000000001ad99db = 1;
  }
  if (((*(byte *)(_World_Character_CharacterAbility___c_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_World_Character_CharacterAbility___c_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  puVar3 = *(undefined8 **)(_World_Character_CharacterAbility___c_TypeInfo + 0xb8);
  lVar4 = puVar3[1];
  if (lVar4 == 0) {
    if (((*(byte *)(_World_Character_CharacterAbility___c_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_World_Character_CharacterAbility___c_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
      puVar3 = *(undefined8 **)(_World_Character_CharacterAbility___c_TypeInfo + 0xb8);
    }
    uVar5 = *puVar3;
    lVar4 = func_0x00876b7c(_System_Action_GameCharacter__TypeInfo);
    System_Action_GameCharacter____ctor
              (lVar4,uVar5,_Method_World_Character_CharacterAbility___c__UseItem_b__8_0__,
               _Method_System_Action_GameCharacter___ctor__);
    *(long *)(*(long *)(_World_Character_CharacterAbility___c_TypeInfo + 0xb8) + 8) = lVar4;
  }
  lVar1 = func_0x00876b7c(_World_Character_CharacterAbility_TypeInfo);
  System_Object___ctor(lVar1,0);
  *(long *)(lVar1 + 0x10) = lVar4;
  *(undefined8 *)(lVar1 + 0x18) = uVar2;
  return lVar1;
}



// 012ee000  World.Items.UsableItem$$OnUse
//   void World_Items_UsableItem__OnUse (World_Items_UsableItem_o* this, World_Character_GameCharacter_o* character, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Items_UsableItem__OnUse(long this,long character,long method)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(this + 0x60) /*_currentCharges*/;
  if ((bRam0000000001adebab & 1) == 0) {
    func_0x00876ab4(0x538c);
    bRam0000000001adebab = 1;
  }
  uVar2 = *(undefined4 *)(this + 100);
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Mathf__Clamp(iVar1 + -1,0,uVar2,0);
  *(undefined4 *)(this + 0x60) /*_currentCharges*/ = uVar2;
                    /* WARNING: Could not recover jumptable at 0x012ee0ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x200))(this,*(undefined8 *)(*(long *)this + 0x208));
  return;
}



// 012ee00c  World.Items.UsableItem$$ModifyCharges
//   void World_Items_UsableItem__ModifyCharges (World_Items_UsableItem_o* this, int32_t delta, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Items_UsableItem__ModifyCharges(long this,int delta,long method)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(this + 0x60) /*_currentCharges*/;
  if ((bRam0000000001adebab & 1) == 0) {
    func_0x00876ab4(0x538c);
    bRam0000000001adebab = 1;
  }
  uVar2 = *(undefined4 *)(this + 100);
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Mathf__Clamp(iVar1 + delta,0,uVar2,0);
  *(undefined4 *)(this + 0x60) /*_currentCharges*/ = uVar2;
                    /* WARNING: Could not recover jumptable at 0x012ee0ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x200))(this,*(undefined8 *)(*(long *)this + 0x208));
  return;
}



// 012ee018  World.Items.UsableItem$$SetCharges
//   void World_Items_UsableItem__SetCharges (World_Items_UsableItem_o* this, int32_t chargeCount, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Items_UsableItem__SetCharges(long this,int chargeCount,long method)

{
  undefined4 uVar1;
  
  if ((bRam0000000001adebab & 1) == 0) {
    func_0x00876ab4(0x538c);
    bRam0000000001adebab = 1;
  }
  uVar1 = *(undefined4 *)(this + 100);
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Mathf__Clamp(chargeCount,0,uVar1,0);
  *(undefined4 *)(this + 0x60) /*_currentCharges*/ = uVar1;
                    /* WARNING: Could not recover jumptable at 0x012ee0ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x200))(this,*(undefined8 *)(*(long *)this + 0x208));
  return;
}



// 012ee0b0  World.Items.UsableItem$$RefreshCharges
//   void World_Items_UsableItem__RefreshCharges (World_Items_UsableItem_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Items_UsableItem__RefreshCharges(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  undefined8 uVar2;
  
  if ((bRam0000000001adebac & 1) == 0) {
    func_0x00876ab4(0x538b);
    bRam0000000001adebac = 1;
    method = extraout_x1;
  }
  uVar2 = *(undefined8 *)(this + 0x80) /*_chargeAnimator*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar2,0);
  if ((uVar1 & 1) != 0) {
    if (*(long *)(this + 0x80) /*_chargeAnimator*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_Animator__SetInteger
              (*(long *)(this + 0x80) /*_chargeAnimator*/,_STR_Charges,*(undefined4 *)(this + 0x60) /*_currentCharges*/,0);
  }
  if ((*(char *)(this + 0x68) /*_perishable*/ == '\0') || (0 < *(int *)(this + 0x60) /*_currentCharges*/)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x012ee16c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1b0))(this,*(undefined8 *)(*(long *)this + 0x1b8));
  return;
}



// 012ee174  World.Items.UsableItem$$.ctor
//   void World_Items_UsableItem___ctor (World_Items_UsableItem_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void World_Items_UsableItem___ctor(long this,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001adebad & 1) == 0) {
    func_0x00876ab4(0x538d);
    bRam0000000001adebad = 1;
  }
  *(undefined8 *)(this + 0x60) /*_currentCharges*/ = 0x100000001;
  *(undefined1 *)(this + 0x68) /*_perishable*/ = 1;
  uVar1 = _STR_Use;
  *(undefined1 *)(this + 0x20) /*interactible*/ = 1;
  *(undefined4 *)(this + 0x24) /*interactRange*/ = 0x3f800000;
  *(undefined8 *)(this + 0x70) /*_abilityLabel*/ = uVar1;
  *(undefined1 *)(this + 0x48) /*_isAlive*/ = 1;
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



