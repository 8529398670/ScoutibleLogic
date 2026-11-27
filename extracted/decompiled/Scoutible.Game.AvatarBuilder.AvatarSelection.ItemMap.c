// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.AvatarBuilder.AvatarSelection.ItemMap

// 009f3acc  Scoutible.Game.AvatarBuilder.AvatarSelection.ItemMap$$.ctor
//   void Scoutible_Game_AvatarBuilder_AvatarSelection_ItemMap___ctor (Scoutible_Game_AvatarBuilder_AvatarSelection_ItemMap_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_AvatarBuilder_AvatarSelection_ItemMap___ctor(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  if ((bRam0000000001ad7ba0 & 1) == 0) {
    func_0x00876ab4(0x2953);
    bRam0000000001ad7ba0 = 1;
  }
  lVar1 = 
  _Method_Scoutible_Engine_Collections_SerializableDictionary_AvatarContent_Category__AvatarSelection_ItemSelection___ctor_
  ;
  lVar3 = *(long *)(*(long *)(*(long *)(
                                       _Method_Scoutible_Engine_Collections_SerializableDictionary_AvatarContent_Category__AvatarSelection_ItemSelection___ctor_
                                       + 0x18) + 0xc0) + 0x120);
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar3);
  }
  uVar2 = func_0x00876b7c(lVar3);
  (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x128))();
  *(undefined8 *)(this + 0x50) = uVar2;
  lVar3 = *(long *)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x130);
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    func_0x00828290(lVar3);
  }
  uVar2 = func_0x00876b7c(lVar3);
  (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x138))();
  *(undefined8 *)(this + 0x58) = uVar2;
                    /* WARNING: Could not recover jumptable at 0x00fc4798. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar1 + 0x18) + 0xc0) + 0x140))(this);
  return;
}



