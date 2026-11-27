// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Game.CastleQuest.WorldController

// 008dc174  Scoutible.Game.CastleQuest.WorldController$$Start
//   void Scoutible_Game_CastleQuest_WorldController__Start (Scoutible_Game_CastleQuest_WorldController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__Start(long this,long method)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  lVar1 = this;
  if ((bRam0000000001ad7168 & 1) == 0) {
    lVar1 = func_0x00876ab4(0x5711);
    bRam0000000001ad7168 = 1;
  }
  lVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_sceneEntryPointName(lVar1);
  uVar2 = System_String__IsNullOrEmpty(lVar1,0);
  if ((uVar2 & 1) == 0) {
    lVar1 = Scoutible_Game_Common_Controllers_AppStateController__get_sceneEntryPointName(uVar2);
    lVar1 = Scoutible_Engine_Utilities_ObjectUtilities__GetTaggedObject(_STR_EntryPoint,lVar1,0);
    if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Object_TypeInfo);
    }
    uVar2 = UnityEngine_Object__op_Implicit(lVar1,0);
    if ((uVar2 & 1) != 0) {
      if (((*(long *)(this + 0x30) /*_playerCharacter*/ == 0) ||
          (lVar4 = *(long *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x18), lVar4 == 0)) || (lVar1 == 0))
      goto LAB_008dc354;
      lVar5 = *(long *)(lVar4 + 0x50);
      lVar4 = UnityEngine_GameObject__get_transform(lVar1,0);
      if ((lVar4 == 0) || (UnityEngine_Transform__get_position(lVar4,0), lVar5 == 0))
      goto LAB_008dc354;
      UnityEngine_AI_NavMeshAgent__Warp(lVar5,0);
      if (*(long *)(this + 0x30) /*_playerCharacter*/ == 0) goto LAB_008dc354;
      lVar4 = UnityEngine_Component__get_transform(*(long *)(this + 0x30) /*_playerCharacter*/,0);
      lVar1 = UnityEngine_GameObject__get_transform(lVar1,0);
      if ((lVar1 == 0) || (UnityEngine_Transform__get_rotation(lVar1,0), lVar4 == 0))
      goto LAB_008dc354;
      UnityEngine_Transform__set_rotation(lVar4,0);
    }
  }
  if (((*(long *)(this + 0x30) /*_playerCharacter*/ != 0) &&
      (lVar1 = *(long *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x18), lVar1 != 0)) &&
     (lVar1 = *(long *)(lVar1 + 0x50), lVar1 != 0)) {
    UnityEngine_Behaviour__set_enabled(lVar1,1,0);
    if (*(long *)(this + 0x20) /*_camera*/ != 0) {
      UnityEngine_Behaviour__set_enabled(*(long *)(this + 0x20) /*_camera*/,1,0);
      if (*(long *)(this + 0x18) /*_input*/ != 0) {
        *(undefined1 *)(*(long *)(this + 0x18) /*_input*/ + 0x48) = 1;
        if (cRam0000000001ad7240 == '\0') {
          func_0x00876ab4(0x249a);
          cRam0000000001ad7240 = '\x01';
        }
        if (((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
            (lVar1 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo +
                                          0xb8) + 0x38), lVar1 != 0)) &&
           (plVar3 = *(long **)(lVar1 + 0x18), plVar3 != (long *)0x0)) {
          (**(code **)(*plVar3 + 0x220))(plVar3,*(undefined8 *)(*plVar3 + 0x228));
                    /* WARNING: Could not recover jumptable at 0x008dc350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*(long *)this + 0x270))(this,*(undefined8 *)(*(long *)this + 0x278));
          return;
        }
      }
    }
  }
LAB_008dc354:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dc390  Scoutible.Game.CastleQuest.WorldController$$FadeInMusic
//   void Scoutible_Game_CastleQuest_WorldController__FadeInMusic (Scoutible_Game_CastleQuest_WorldController_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b28d4c) */
/* WARNING: Removing unreachable block (ram,0x00b28d54) */
/* WARNING: Removing unreachable block (ram,0x013262ec) */
/* WARNING: Removing unreachable block (ram,0x01326300) */
/* WARNING: Removing unreachable block (ram,0x00b28d60) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__FadeInMusic(long this,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  uVar1 = (**(code **)(*(long *)this + 0x170))(this,*(undefined8 *)(*(long *)this + 0x178));
  uVar2 = System_String__IsNullOrEmpty(uVar1,0);
  if ((uVar2 & 1) == 0) {
    lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if ((lVar3 == 0) || (*(long *)(lVar3 + 0x18) == 0)) goto LAB_008dc4d0;
    UnityEngine_AudioSource__set_volume(0,*(long *)(lVar3 + 0x18),0);
    lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    lVar4 = (**(code **)(*(long *)this + 0x170))(this,*(undefined8 *)(*(long *)this + 0x178));
    if (lVar3 == 0) goto LAB_008dc4d0;
    Scoutible_Engine_Audio_SoundManager__PlayMusic(lVar3,lVar4,0,0);
    lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (lVar3 == 0) goto LAB_008dc4d0;
    Scoutible_Engine_Audio_SoundManager__FadeMusic(lVar3,1.0,0.8,0);
  }
  uVar1 = (**(code **)(*(long *)this + 0x180))(this,*(undefined8 *)(*(long *)this + 0x188));
  uVar2 = System_String__IsNullOrEmpty(uVar1,0);
  if ((uVar2 & 1) != 0) {
    return;
  }
  lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if ((lVar3 != 0) && (*(long *)(lVar3 + 0x20) != 0)) {
    UnityEngine_AudioSource__set_volume(0,*(long *)(lVar3 + 0x20),0);
    lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    lVar4 = (**(code **)(*(long *)this + 0x180))(this,*(undefined8 *)(*(long *)this + 0x188));
    if (lVar3 != 0) {
      Scoutible_Engine_Audio_SoundManager__PlayAmbience(lVar3,lVar4,0,0);
      lVar3 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
      if (lVar3 != 0) {
        *(undefined4 *)(lVar3 + 0x4c) = 0x3f800000;
        *(undefined4 *)(lVar3 + 0x54) = 0x3f4ccccd;
        return;
      }
    }
  }
LAB_008dc4d0:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dcc08  Scoutible.Game.CastleQuest.WorldController$$OnConversationEnd
//   void Scoutible_Game_CastleQuest_WorldController__OnConversationEnd (Scoutible_Game_CastleQuest_WorldController_o* this, System_String_o* title, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__OnConversationEnd
               (long this,long title,long method)

{
  long lVar1;
  long *plVar2;
  
  if (*(long *)(this + 0x18) /*_input*/ != 0) {
    *(undefined1 *)(*(long *)(this + 0x18) /*_input*/ + 0x48) = 1;
    if (*(long *)(this + 0x20) /*_camera*/ != 0) {
      UnityEngine_Behaviour__set_enabled(*(long *)(this + 0x20) /*_camera*/,1,0);
      if ((*(long *)(this + 0x28) /*_overlayCamera*/ != 0) &&
         (lVar1 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x28) /*_overlayCamera*/,0), lVar1 != 0)) {
        UnityEngine_GameObject__SetActive(lVar1,1,0);
        (**(code **)(*(long *)this + 0x290))
                  (this,title,*(undefined8 *)(*(long *)this + 0x298));
        if (cRam0000000001ad7240 == '\0') {
          func_0x00876ab4(0x249a);
          cRam0000000001ad7240 = '\x01';
        }
        if (((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
            (lVar1 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo +
                                          0xb8) + 0x38), lVar1 != 0)) &&
           (plVar2 = *(long **)(lVar1 + 0x18), plVar2 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x008dcce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar2 + 0x200))(plVar2,*(undefined8 *)(*plVar2 + 0x208));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dce24  Scoutible.Game.CastleQuest.WorldController$$OnLeavingScene
//   void Scoutible_Game_CastleQuest_WorldController__OnLeavingScene (Scoutible_Game_CastleQuest_WorldController_o* this, System_String_o* nextSceneName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__OnLeavingScene
               (long this,long nextSceneName,long method)

{
  long lVar1;
  long *plVar2;
  long *__this_00;
  long *plVar3;
  undefined8 uVar4;
  long extraout_x1;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  if (*(long *)(this + 0x18) /*_input*/ != 0) {
    *(undefined1 *)(*(long *)(this + 0x18) /*_input*/ + 0x48) = 0;
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ece);
      cRam0000000001ad723f = '\x01';
      nextSceneName = extraout_x1;
    }
    lVar1 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    this = 0;
    if (lVar1 != 0) {
      if ((bRam0000000001ad76bf & 1) == 0) {
        func_0x00876ab4(0x1ec6,0);
        bRam0000000001ad76bf = 1;
      }
      if (*(long *)(lVar1 + 0x50) != 0) {
        if (*(int *)(*(long *)(lVar1 + 0x50) + 0x18) == 0) {
          return;
        }
        plVar2 = (long *)func_0x00876b7c(
                                        _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                        );
        Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar2,0);
        lVar5 = *(long *)(lVar1 + 0x50);
        if (lVar5 != 0) {
          uVar7 = 0;
          do {
            if ((long)(int)*(uint *)(lVar5 + 0x18) <= (long)uVar7) {
              System_Collections_Generic_List_PersistentQueueOperation___Clear
                        (lVar5,_Method_System_Collections_Generic_List_JSONNode__Clear__);
              __this_00 = (long *)func_0x00876b7c(
                                                 _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                 );
              Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,0);
              lVar5 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                (*(long *)(lVar1 + 0x20),0);
              if (__this_00 != (long *)0x0) {
                (**(code **)(*__this_00 + 0x1b0))
                          (__this_00,_STR_user_id,lVar5,*(undefined8 *)(*__this_00 + 0x1b8));
                plVar3 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                           (__this_00,_STR_message_id,
                                            *(undefined8 *)(*__this_00 + 0x1a8));
                if (plVar3 != (long *)0x0) {
                  (**(code **)(*plVar3 + 0x290))
                            (plVar3,*(undefined4 *)(lVar1 + 0x60),*(undefined8 *)(*plVar3 + 0x298));
                  (**(code **)(*__this_00 + 0x1b0))
                            (__this_00,_STR_events,plVar2,*(undefined8 *)(*__this_00 + 0x1b8));
                  *(int *)(lVar1 + 0x60) = *(int *)(lVar1 + 0x60) + 1;
                  if ((bRam0000000001ad76cc & 1) == 0) {
                    func_0x00876ab4(0x1eb5);
                    bRam0000000001ad76cc = 1;
                  }
                  if (*(long *)(lVar1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00876b84();
                  }
                  System_Collections_Generic_List_PersistentQueueOperation___Add
                            (*(long *)(lVar1 + 0x58),__this_00,
                             _Method_System_Collections_Generic_List_JSONNode__Add__);
                  if ((bRam0000000001ad76cf & 1) == 0) {
                    func_0x00876ab4(0x1ec5);
                    bRam0000000001ad76cf = 1;
                  }
                  plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar2,0);
                  lVar5 = *(long *)(lVar1 + 0x58);
                  if (lVar5 == 0) goto LAB_0097b758;
                  uVar7 = 0;
                  goto LAB_0097b6bc;
                }
              }
              break;
            }
            if (*(uint *)(lVar5 + 0x18) <= uVar7) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            if (plVar2 == (long *)0x0) break;
            (**(code **)(*plVar2 + 0x1f0))
                      (plVar2,*(undefined8 *)(*(long *)(lVar5 + 0x10) + uVar7 * 8 + 0x20),
                       *(undefined8 *)(*plVar2 + 0x1f8));
            lVar5 = *(long *)(lVar1 + 0x50);
            uVar7 = uVar7 + 1;
          } while (lVar5 != 0);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(this,nextSceneName);
  while( true ) {
    if (*(uint *)(lVar5 + 0x18) <= uVar7) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar2 == (long *)0x0) break;
    (**(code **)(*plVar2 + 0x1f0))
              (plVar2,*(undefined8 *)(*(long *)(lVar5 + 0x10) + uVar7 * 8 + 0x20),
               *(undefined8 *)(*plVar2 + 0x1f8));
    lVar5 = *(long *)(lVar1 + 0x58);
    uVar7 = uVar7 + 1;
    if (lVar5 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar5 + 0x18) <= (long)uVar7) {
      if (plVar2 != (long *)0x0) {
        uVar6 = *(undefined8 *)(lVar1 + 0x38);
        uVar4 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar6,uVar4,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(lVar1 + 0x40),*(undefined4 *)(lVar1 + 0x60),0);
        if (pcRam0000000001adbe38 == (code *)0x0) {
          pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
        }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adbe38)();
        return;
      }
      break;
    }
  }
LAB_0097b758:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008dce9c  Scoutible.Game.CastleQuest.WorldController$$.ctor
//   void Scoutible_Game_CastleQuest_WorldController___ctor (Scoutible_Game_CastleQuest_WorldController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController___ctor(long this,long method)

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



// 008e0a2c  Scoutible.Game.CastleQuest.WorldController$$Update
//   void Scoutible_Game_CastleQuest_WorldController__Update (Scoutible_Game_CastleQuest_WorldController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__Update(long this,long method)

{
  return;
}



// 008e0f38  Scoutible.Game.CastleQuest.WorldController$$get_music
//   System_String_o* Scoutible_Game_CastleQuest_WorldController__get_music (Scoutible_Game_CastleQuest_WorldController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_WorldController__get_music(long this,long method)

{
  if ((bRam0000000001ad7166 & 1) == 0) {
    func_0x00876ab4(0x5713);
    bRam0000000001ad7166 = 1;
  }
  return _STR_;
}



// 008e0f80  Scoutible.Game.CastleQuest.WorldController$$get_ambience
//   System_String_o* Scoutible_Game_CastleQuest_WorldController__get_ambience (Scoutible_Game_CastleQuest_WorldController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Game_CastleQuest_WorldController__get_ambience(long this,long method)

{
  if ((bRam0000000001ad7167 & 1) == 0) {
    func_0x00876ab4(0x5712);
    bRam0000000001ad7167 = 1;
  }
  return _STR_;
}



// 008e0fc8  Scoutible.Game.CastleQuest.WorldController$$Awake
//   void Scoutible_Game_CastleQuest_WorldController__Awake (Scoutible_Game_CastleQuest_WorldController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__Awake(long this,long method)

{
  return;
}



// 008e1074  Scoutible.Game.CastleQuest.WorldController$$OnEnable
//   void Scoutible_Game_CastleQuest_WorldController__OnEnable (Scoutible_Game_CastleQuest_WorldController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__OnEnable(long this,long method)

{
  ulong method_00;
  long extraout_x1;
  undefined8 uVar1;
  long lVar2;
  
  if ((bRam0000000001ad7169 & 1) == 0) {
    func_0x00876ab4(0x570f);
    bRam0000000001ad7169 = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad7240 == '\0') {
    func_0x00876ab4(0x249a,method);
    cRam0000000001ad7240 = '\x01';
  }
  uVar1 = **(undefined8 **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  method_00 = UnityEngine_Object__op_Implicit(uVar1,0);
  if ((method_00 & 1) != 0) {
    if (cRam0000000001ad7240 == '\0') {
      func_0x00876ab4(0x249a);
      cRam0000000001ad7240 = '\x01';
    }
    if (**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0)
    goto LAB_008e1278;
    lVar2 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) + 0x58
                     );
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_string__TypeInfo);
    if (this == 0) goto LAB_008e1278;
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar1,this,*(undefined8 *)(*(long *)this + 0x1e8),
               _Method_UnityEngine_Events_UnityAction_string___ctor__);
    if (lVar2 == 0) goto LAB_008e1278;
    UnityEngine_Events_UnityEvent_GameCharacter___AddListener
              (lVar2,uVar1,_Method_UnityEngine_Events_UnityEvent_string__AddListener__);
    if (cRam0000000001ad7240 == '\0') {
      func_0x00876ab4(0x249a);
      cRam0000000001ad7240 = '\x01';
    }
    if (**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0)
    goto LAB_008e1278;
    lVar2 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) + 0x60
                     );
    uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_string__TypeInfo);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar1,this,*(undefined8 *)(*(long *)this + 0x1f8),
               _Method_UnityEngine_Events_UnityAction_string___ctor__);
    if (lVar2 == 0) goto LAB_008e1278;
    method_00 = UnityEngine_Events_UnityEvent_GameCharacter___AddListener
                          (lVar2,uVar1,_Method_UnityEngine_Events_UnityEvent_string__AddListener__);
  }
  lVar2 = Scoutible_Game_Common_Controllers_AppStateController__get_onSceneTransitionStart
                    (method_00);
  uVar1 = func_0x00876b7c(_UnityEngine_Events_UnityAction_string__TypeInfo);
  if ((this != 0) &&
     (UnityEngine_Events_UnityAction_GameCharacter____ctor
                (uVar1,this,*(undefined8 *)(*(long *)this + 0x208),
                 _Method_UnityEngine_Events_UnityAction_string___ctor__), lVar2 != 0)) {
    uVar1 = (**(code **)**(undefined8 **)
                          (*(long *)(_Method_UnityEngine_Events_UnityEvent_string__AddListener__ +
                                    0x18) + 0xc0))(uVar1);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar2 = *(long *)(lVar2 + 0x10);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,uVar1,0);
    }
    if ((bRam0000000001adb098 & 1) == 0) {
      func_0x00876ab4(0x292e);
      bRam0000000001adb098 = 1;
    }
    if (*(long *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    System_Collections_Generic_List_PersistentQueueOperation___Add
              (*(long *)(lVar2 + 0x18),uVar1,
               _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
    *(undefined1 *)(lVar2 + 0x28) = 1;
    return;
  }
LAB_008e1278:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e1338  Scoutible.Game.CastleQuest.WorldController$$OnDisable
//   void Scoutible_Game_CastleQuest_WorldController__OnDisable (Scoutible_Game_CastleQuest_WorldController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__OnDisable(long this,long method)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long extraout_x1;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  
  if ((bRam0000000001ad716a & 1) == 0) {
    func_0x00876ab4(0x570e);
    bRam0000000001ad716a = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad7240 == '\0') {
    func_0x00876ab4(0x249a,method);
    cRam0000000001ad7240 = '\x01';
  }
  uVar5 = **(undefined8 **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar5,0);
  if ((uVar1 & 1) != 0) {
    if (cRam0000000001ad7240 == '\0') {
      func_0x00876ab4(0x249a);
      cRam0000000001ad7240 = '\x01';
    }
    if (**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0)
    goto LAB_008e153c;
    lVar6 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) + 0x58
                     );
    uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_string__TypeInfo);
    if ((this == 0) ||
       (UnityEngine_Events_UnityAction_GameCharacter____ctor
                  (uVar5,this,*(undefined8 *)(*(long *)this + 0x1e8),
                   _Method_UnityEngine_Events_UnityAction_string___ctor__), lVar6 == 0))
    goto LAB_008e153c;
    UnityEngine_Events_UnityEvent_GameCharacter___RemoveListener
              (lVar6,uVar5,_Method_UnityEngine_Events_UnityEvent_string__RemoveListener__);
    if (cRam0000000001ad7240 == '\0') {
      func_0x00876ab4(0x249a);
      cRam0000000001ad7240 = '\x01';
    }
    if (**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0)
    goto LAB_008e153c;
    lVar6 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) + 0x60
                     );
    uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_string__TypeInfo);
    UnityEngine_Events_UnityAction_GameCharacter____ctor
              (uVar5,this,*(undefined8 *)(*(long *)this + 0x1f8),
               _Method_UnityEngine_Events_UnityAction_string___ctor__);
    if (lVar6 == 0) goto LAB_008e153c;
    uVar1 = UnityEngine_Events_UnityEvent_GameCharacter___RemoveListener
                      (lVar6,uVar5,_Method_UnityEngine_Events_UnityEvent_string__RemoveListener__);
  }
  lVar6 = Scoutible_Game_Common_Controllers_AppStateController__get_onSceneTransitionStart(uVar1);
  lVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_string__TypeInfo);
  if ((this != 0) &&
     (UnityEngine_Events_UnityAction_GameCharacter____ctor
                (lVar2,this,*(undefined8 *)(*(long *)this + 0x208),
                 _Method_UnityEngine_Events_UnityAction_string___ctor__), lVar6 != 0)) {
    if (lVar2 != 0) {
      uVar7 = *(undefined8 *)(lVar2 + 0x20);
      uVar5 = System_Delegate__get_Method
                        (lVar2,0,_Method_UnityEngine_Events_UnityEvent_string__RemoveListener__);
      if (lVar6 != 0) {
        lVar6 = *(long *)(lVar6 + 0x10);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        if ((bRam0000000001adb099 & 1) == 0) {
          func_0x00876ab4(0x2933);
          bRam0000000001adb099 = 1;
        }
        plVar3 = (long *)func_0x00876b7c(
                                        _System_Collections_Generic_List_BaseInvokableCall__TypeInfo
                                        );
        System_Collections_Generic_List_PersistentQueueOperation____ctor
                  (plVar3,_Method_System_Collections_Generic_List_BaseInvokableCall___ctor__);
        lVar2 = *(long *)(lVar6 + 0x18);
        if (lVar2 != 0) {
          lVar8 = 4;
          do {
            uVar9 = (int)lVar8 - 4;
            if ((int)*(uint *)(lVar2 + 0x18) <= (int)uVar9) {
              uVar5 = func_0x00876b7c(_System_Predicate_BaseInvokableCall__TypeInfo);
              if (plVar3 != (long *)0x0) {
                System_Predicate_Toggle____ctor
                          (uVar5,plVar3,*(undefined8 *)(*plVar3 + 0x208),
                           _Method_System_Predicate_BaseInvokableCall___ctor__);
                System_Collections_Generic_List_BaseInvokableCall___RemoveAll
                          (lVar2,uVar5,
                           _Method_System_Collections_Generic_List_BaseInvokableCall__RemoveAll__);
                *(undefined1 *)(lVar6 + 0x28) = 1;
                return;
              }
              break;
            }
            if (*(uint *)(lVar2 + 0x18) <= uVar9) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            plVar4 = *(long **)(*(long *)(lVar2 + 0x10) + lVar8 * 8);
            if (plVar4 == (long *)0x0) break;
            uVar1 = (**(code **)(*plVar4 + 0x180))
                              (plVar4,uVar7,uVar5,*(undefined8 *)(*plVar4 + 0x188));
            if ((uVar1 & 1) != 0) {
              lVar2 = *(long *)(lVar6 + 0x18);
              if (lVar2 == 0) break;
              if (*(uint *)(lVar2 + 0x18) <= uVar9) {
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              if (plVar3 == (long *)0x0) break;
              System_Collections_Generic_List_PersistentQueueOperation___Add
                        (plVar3,*(undefined8 *)(*(long *)(lVar2 + 0x10) + lVar8 * 8),
                         _Method_System_Collections_Generic_List_BaseInvokableCall__Add__);
            }
            lVar2 = *(long *)(lVar6 + 0x18);
            lVar8 = lVar8 + 1;
          } while (lVar2 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
LAB_008e153c:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e1540  Scoutible.Game.CastleQuest.WorldController$$OnConversationStart
//   void Scoutible_Game_CastleQuest_WorldController__OnConversationStart (Scoutible_Game_CastleQuest_WorldController_o* this, System_String_o* title, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__OnConversationStart
               (long this,long title,long method)

{
  long lVar1;
  long *plVar2;
  
  (**(code **)(*(long *)this + 0x280))(this,title,*(undefined8 *)(*(long *)this + 0x288));
  if (*(long *)(this + 0x18) /*_input*/ != 0) {
    *(undefined1 *)(*(long *)(this + 0x18) /*_input*/ + 0x48) = 0;
    if ((*(long *)(this + 0x30) /*_playerCharacter*/ != 0) &&
       (lVar1 = *(long *)(*(long *)(this + 0x30) /*_playerCharacter*/ + 0x18), lVar1 != 0)) {
      World_Character_CharacterPathingController__Stop(lVar1,false,0);
      if (*(long *)(this + 0x20) /*_camera*/ != 0) {
        UnityEngine_Behaviour__set_enabled(*(long *)(this + 0x20) /*_camera*/,0,0);
        if ((*(long *)(this + 0x28) /*_overlayCamera*/ != 0) &&
           (lVar1 = UnityEngine_Component__get_gameObject(*(long *)(this + 0x28) /*_overlayCamera*/,0), lVar1 != 0))
        {
          UnityEngine_GameObject__SetActive(lVar1,0,0);
          if (cRam0000000001ad7240 == '\0') {
            func_0x00876ab4(0x249a);
            cRam0000000001ad7240 = '\x01';
          }
          if (((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) != 0) &&
              (lVar1 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo +
                                            0xb8) + 0x38), lVar1 != 0)) &&
             (plVar2 = *(long **)(lVar1 + 0x18), plVar2 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x008e161c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e1624  Scoutible.Game.CastleQuest.WorldController$$SetQuestDestination
//   void Scoutible_Game_CastleQuest_WorldController__SetQuestDestination (Scoutible_Game_CastleQuest_WorldController_o* this, UnityEngine_Transform_o* destination, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__SetQuestDestination
               (long this,long destination,long method)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  
  if ((bRam0000000001ad716b & 1) == 0) {
    func_0x00876ab4(0x5710);
    bRam0000000001ad716b = 1;
  }
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar1 = UnityEngine_Object__op_Implicit(destination,0);
  plVar3 = *(long **)(this + 0x38) /*_questPathDisplay*/;
  if ((uVar1 & 1) == 0) {
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008e16f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x1b0))(plVar3,0,*(undefined8 *)(*plVar3 + 0x1b8));
      return;
    }
  }
  else if ((*(long *)(this + 0x30) /*_playerCharacter*/ != 0) &&
          (uVar2 = UnityEngine_Component__get_transform(*(long *)(this + 0x30) /*_playerCharacter*/,0),
          plVar3 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x008e16d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 400))
              (0,plVar3,uVar2,destination,0xffffffff,*(undefined8 *)(*plVar3 + 0x198));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e16fc  Scoutible.Game.CastleQuest.WorldController$$ClearQuestDestination
//   void Scoutible_Game_CastleQuest_WorldController__ClearQuestDestination (Scoutible_Game_CastleQuest_WorldController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__ClearQuestDestination(long this,long method)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x38) /*_questPathDisplay*/;
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
                    /* WARNING: Could not recover jumptable at 0x008e1710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x1b0))(plVar1,0,*(undefined8 *)(*plVar1 + 0x1b8));
  return;
}



// 008e1720  Scoutible.Game.CastleQuest.WorldController$$ShowNewQuest
//   void Scoutible_Game_CastleQuest_WorldController__ShowNewQuest (Scoutible_Game_CastleQuest_WorldController_o* this, System_String_o* questText, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__ShowNewQuest
               (long this,long questText,long method)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  float duration;
  undefined1 auVar8 [16];
  
  if (cRam0000000001ad7240 == '\0') {
    this = func_0x00876ab4(0x249a);
    cRam0000000001ad7240 = '\x01';
  }
  if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0) ||
     (lVar6 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) +
                       0x38), this = 0, lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(this);
  }
  if ((bRam0000000001ad7164 & 1) == 0) {
    func_0x00876ab4(0x39a8);
    bRam0000000001ad7164 = 1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Game_CastleQuest_UI_QuestDisplay___c__DisplayClass7_0_TypeInfo)
  ;
  System_Object___ctor(lVar1,0);
  if (lVar1 != 0) {
    *(long *)(lVar1 + 0x10) = lVar6;
    *(long *)(lVar1 + 0x18) = questText;
    plVar2 = *(long **)(lVar6 + 0x20);
    if (plVar2 == (long *)0x0) goto LAB_008e0f04;
    lVar3 = (**(code **)(*plVar2 + 0x1a0))(plVar2,*(undefined8 *)(*plVar2 + 0x1a8));
    if (lVar3 == 0) goto LAB_008e0f04;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar3,0);
    plVar2 = *(long **)(lVar6 + 0x20);
    if (plVar2 == (long *)0x0) goto LAB_008e0f04;
    uVar4 = (**(code **)(*plVar2 + 0x1b0))(plVar2,*(undefined8 *)(*plVar2 + 0x1b8));
    if ((uVar4 & 1) == 0) {
      plVar2 = *(long **)(lVar6 + 0x20);
      if (plVar2 == (long *)0x0) goto LAB_008e0f04;
      uVar4 = (**(code **)(*plVar2 + 0x1d0))(plVar2,*(undefined8 *)(*plVar2 + 0x1d8));
      if ((uVar4 & 1) == 0) {
        if (*(long *)(lVar6 + 0x28) == 0) goto LAB_008e0f04;
        TMPro_TMP_Text__set_text(*(long *)(lVar6 + 0x28),*(undefined8 *)(lVar1 + 0x18),0);
        plVar2 = *(long **)(lVar6 + 0x20);
        if (plVar2 == (long *)0x0) goto LAB_008e0f04;
        (**(code **)(*plVar2 + 0x200))(plVar2,*(undefined8 *)(*plVar2 + 0x208));
        lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
        if (lVar6 == 0) goto LAB_008e0f04;
        lVar1 = _STR_CastleQuest_Audio_QuestAccept;
        goto Scoutible_Engine_Audio_SoundManager__PlayOneshot;
      }
    }
    plVar2 = *(long **)(lVar6 + 0x20);
    if (plVar2 != (long *)0x0) {
      lVar3 = (**(code **)(*plVar2 + 0x1a0))(plVar2,*(undefined8 *)(*plVar2 + 0x1a8));
      uVar5 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
      UnityEngine_Events_UnityAction___ctor
                (uVar5,lVar1,
                 _Method_Scoutible_Game_CastleQuest_UI_QuestDisplay___c__DisplayClass7_0__ShowNewQuest_b__0__
                 ,0);
      if (lVar3 != 0) {
        UnityEngine_Events_UnityEvent__AddListener(lVar3,uVar5,0);
        if ((bRam0000000001ad7165 & 1) == 0) {
          func_0x00876ab4(0x39a7);
          bRam0000000001ad7165 = 1;
        }
        plVar2 = *(long **)(lVar6 + 0x20);
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 0x210))(plVar2,*(undefined8 *)(*plVar2 + 0x218));
          lVar6 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
          if (lVar6 != 0) {
            lVar1 = _STR_CastleQuest_Audio_QuestComplete;
Scoutible_Engine_Audio_SoundManager__PlayOneshot:
            lVar3 = 0;
            if ((bRam0000000001ad88a7 & 1) == 0) {
              func_0x00876ab4(0x4368);
              bRam0000000001ad88a7 = 1;
            }
            lVar1 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(lVar6,lVar1,0,lVar3);
            if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
               (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
              func_0x00876b60(_UnityEngine_Object_TypeInfo);
            }
            auVar8 = UnityEngine_Object__op_Implicit(lVar1,0);
            if ((auVar8._0_8_ & 1) != 0) {
              lVar3 = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(lVar6,auVar8._8_8_);
              if (((lVar3 == 0) ||
                  (lVar7 = UnityEngine_Component__get_gameObject(lVar3,0), lVar1 == 0)) ||
                 (uVar5 = UnityEngine_Object__get_name(lVar1,0), lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00876b84();
              }
              UnityEngine_Object__set_name(lVar7,uVar5,0);
              lVar7 = 0;
              UnityEngine_AudioSource__set_clip(lVar3,lVar1);
              UnityEngine_AudioSource__Play(lVar3,0);
              duration = (float)UnityEngine_AudioClip__get_length(lVar1,0);
              Scoutible_Engine_Audio_SoundManager__AddActiveSource(lVar6,lVar3,duration,lVar7);
            }
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
    }
  }
LAB_008e0f04:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e1788  Scoutible.Game.CastleQuest.WorldController$$ClearQuest
//   void Scoutible_Game_CastleQuest_WorldController__ClearQuest (Scoutible_Game_CastleQuest_WorldController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__ClearQuest(long this,long method)

{
  long *plVar1;
  long __this_00;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  float duration;
  undefined1 auVar6 [16];
  
  auVar6._8_8_ = method;
  auVar6._0_8_ = this;
  if (cRam0000000001ad7240 == '\0') {
    auVar6 = func_0x00876ab4(0x249a);
    cRam0000000001ad7240 = '\x01';
  }
  uVar4 = auVar6._0_8_;
  if ((**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) == 0) ||
     (lVar2 = *(long *)(**(long **)(_Scoutible_Game_CastleQuest_GameController_TypeInfo + 0xb8) +
                       0x38), uVar4 = 0, lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(uVar4,auVar6._8_8_);
  }
  if ((bRam0000000001ad7165 & 1) == 0) {
    func_0x00876ab4(0x39a7);
    bRam0000000001ad7165 = 1;
  }
  plVar1 = *(long **)(lVar2 + 0x20);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x210))(plVar1,*(undefined8 *)(*plVar1 + 0x218));
    __this_00 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    lVar2 = _STR_CastleQuest_Audio_QuestComplete;
    if (__this_00 != 0) {
      lVar5 = 0;
      if ((bRam0000000001ad88a7 & 1) == 0) {
        func_0x00876ab4(0x4368);
        bRam0000000001ad88a7 = 1;
      }
      lVar2 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(__this_00,lVar2,0,lVar5);
      if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
         (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
        func_0x00876b60(_UnityEngine_Object_TypeInfo);
      }
      auVar6 = UnityEngine_Object__op_Implicit(lVar2,0);
      if ((auVar6._0_8_ & 1) != 0) {
        lVar5 = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(__this_00,auVar6._8_8_);
        if (((lVar5 == 0) || (lVar3 = UnityEngine_Component__get_gameObject(lVar5,0), lVar2 == 0))
           || (uVar4 = UnityEngine_Object__get_name(lVar2,0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
        UnityEngine_Object__set_name(lVar3,uVar4,0);
        lVar3 = 0;
        UnityEngine_AudioSource__set_clip(lVar5,lVar2);
        UnityEngine_AudioSource__Play(lVar5,0);
        duration = (float)UnityEngine_AudioClip__get_length(lVar2,0);
        Scoutible_Engine_Audio_SoundManager__AddActiveSource(__this_00,lVar5,duration,lVar3);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e17e8  Scoutible.Game.CastleQuest.WorldController$$FadeOutMusic
//   void Scoutible_Game_CastleQuest_WorldController__FadeOutMusic (Scoutible_Game_CastleQuest_WorldController_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00b28d4c) */
/* WARNING: Removing unreachable block (ram,0x00b28d54) */
/* WARNING: Removing unreachable block (ram,0x013262ec) */
/* WARNING: Removing unreachable block (ram,0x01326300) */
/* WARNING: Removing unreachable block (ram,0x00b28d60) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__FadeOutMusic(long this,long method)

{
  long lVar1;
  
  lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
  if (lVar1 != 0) {
    Scoutible_Engine_Audio_SoundManager__FadeMusic(lVar1,0.0,0.8,0);
    lVar1 = Scoutible_Engine_Audio_SoundManager__get_instance(0);
    if (lVar1 != 0) {
      *(undefined4 *)(lVar1 + 0x4c) = 0;
      *(undefined4 *)(lVar1 + 0x54) = 0x3f4ccccd;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e1840  Scoutible.Game.CastleQuest.WorldController$$LogEventEnter
//   void Scoutible_Game_CastleQuest_WorldController__LogEventEnter (Scoutible_Game_CastleQuest_WorldController_o* this, const MethodInfo* method);

/* WARNING: Removing unreachable block (ram,0x00978978) */
/* WARNING: Removing unreachable block (ram,0x00978984) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__LogEventEnter(long this,long method)

{
  long lVar1;
  long sceneName;
  long __this_00;
  long __this_01;
  long *plVar2;
  long *__this_02;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long method_00;
  ulong uVar6;
  int *piVar7;
  long __this_03;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  auVar9._8_8_ = method;
  auVar9._0_8_ = this;
  if ((bRam0000000001ad716c & 1) == 0) {
    auVar9 = func_0x00876ab4(0x570d);
    bRam0000000001ad716c = 1;
  }
  lVar1 = auVar9._0_8_;
  if (cRam0000000001ad723f == '\0') {
    lVar1 = func_0x00876ab4(0x1ece,auVar9._8_8_);
    cRam0000000001ad723f = '\x01';
  }
  __this_03 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  sceneName = Scoutible_Game_Common_Controllers_AppStateController__get_currentSceneName(lVar1);
  __this_00 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor(__this_00,0);
  lVar1 = _STR_parameters_scene;
  if (__this_03 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  __this_01 = __this_03;
  method_00 = __this_00;
  if ((bRam0000000001ad76c4 & 1) == 0) {
    __this_01 = func_0x00876ab4(0x1ebd);
    bRam0000000001ad76c4 = 1;
  }
  plVar2 = (long *)Scoutible_Game_Common_Net_EventLogger__GetEventBase
                             (__this_01,lVar1,sceneName,method_00);
  if (__this_00 != 0) {
    lVar1 = Scoutible_Game_Common_Net_EventLogger__ObjectToJSON((long)plVar2,__this_00,sceneName);
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_value,lVar1,*(undefined8 *)(*plVar2 + 0x1b8));
  }
  if ((bRam0000000001ad76c5 & 1) == 0) {
    func_0x00876ab4(0x1ebe);
    bRam0000000001ad76c5 = 1;
  }
  auVar9 = System_String__op_Equality(*(undefined8 *)(__this_03 + 0x20),_STR_,0);
  if ((auVar9._0_8_ & 1) == 0) {
    lVar1 = Scoutible_Game_Common_Net_EventLogger__GetTimestampString(__this_03,auVar9._8_8_);
    lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar1,0);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x1b0))(plVar2,_STR_timestamp,lVar1,*(undefined8 *)(*plVar2 + 0x1b8));
      if (*(long *)(__this_03 + 0x50) != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(__this_03 + 0x50),plVar2,
                   _Method_System_Collections_Generic_List_JSONNode__Add__);
        if (*(long *)(__this_03 + 0x50) != 0) {
          if (*(int *)(*(long *)(__this_03 + 0x50) + 0x18) < *(int *)(__this_03 + 0x30)) {
            return;
          }
          if ((bRam0000000001ad76bf & 1) == 0) {
            func_0x00876ab4(0x1ec6);
            bRam0000000001ad76bf = 1;
          }
          if (*(long *)(__this_03 + 0x50) != 0) {
            if (*(int *)(*(long *)(__this_03 + 0x50) + 0x18) == 0) {
              return;
            }
            plVar2 = (long *)func_0x00876b7c(
                                            _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                            );
            Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar2,0);
            lVar1 = *(long *)(__this_03 + 0x50);
            if (lVar1 != 0) {
              uVar6 = 0;
              do {
                if ((long)(int)*(uint *)(lVar1 + 0x18) <= (long)uVar6) {
                  System_Collections_Generic_List_PersistentQueueOperation___Clear
                            (lVar1,_Method_System_Collections_Generic_List_JSONNode__Clear__);
                  __this_02 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo
                                                  );
                  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_02,0);
                  lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit
                                    (*(long *)(__this_03 + 0x20),0);
                  if (__this_02 != (long *)0x0) {
                    (**(code **)(*__this_02 + 0x1b0))
                              (__this_02,_STR_user_id,lVar1,*(undefined8 *)(*__this_02 + 0x1b8));
                    plVar3 = (long *)(**(code **)(*__this_02 + 0x1a0))
                                               (__this_02,_STR_message_id,
                                                *(undefined8 *)(*__this_02 + 0x1a8));
                    if (plVar3 != (long *)0x0) {
                      (**(code **)(*plVar3 + 0x290))
                                (plVar3,*(undefined4 *)(__this_03 + 0x60),
                                 *(undefined8 *)(*plVar3 + 0x298));
                      (**(code **)(*__this_02 + 0x1b0))
                                (__this_02,_STR_events,plVar2,*(undefined8 *)(*__this_02 + 0x1b8));
                      *(int *)(__this_03 + 0x60) = *(int *)(__this_03 + 0x60) + 1;
                      if ((bRam0000000001ad76cc & 1) == 0) {
                        func_0x00876ab4(0x1eb5);
                        bRam0000000001ad76cc = 1;
                      }
                      if (*(long *)(__this_03 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_00876b84();
                      }
                      System_Collections_Generic_List_PersistentQueueOperation___Add
                                (*(long *)(__this_03 + 0x58),__this_02,
                                 _Method_System_Collections_Generic_List_JSONNode__Add__);
                      if ((bRam0000000001ad76cf & 1) == 0) {
                        func_0x00876ab4(0x1ec5);
                        bRam0000000001ad76cf = 1;
                      }
                      plVar2 = (long *)func_0x00876b7c(
                                                  _Scoutible_Engine_Serialization_SimpleJSON_JSONArray_TypeInfo
                                                  );
                      Scoutible_Engine_Serialization_SimpleJSON_JSONArray___ctor((long)plVar2,0);
                      lVar1 = *(long *)(__this_03 + 0x58);
                      if (lVar1 == 0) goto LAB_0097b758;
                      uVar6 = 0;
                      goto LAB_0097b6bc;
                    }
                  }
                  break;
                }
                if (*(uint *)(lVar1 + 0x18) <= uVar6) {
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                if (plVar2 == (long *)0x0) break;
                (**(code **)(*plVar2 + 0x1f0))
                          (plVar2,*(undefined8 *)(*(long *)(lVar1 + 0x10) + uVar6 * 8 + 0x20),
                           *(undefined8 *)(*plVar2 + 0x1f8));
                lVar1 = *(long *)(__this_03 + 0x50);
                uVar6 = uVar6 + 1;
              } while (lVar1 != 0);
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_00876b84();
        }
      }
    }
  }
  else if (plVar2 != (long *)0x0) {
    lVar1 = (**(code **)(*plVar2 + 0x1a0))(plVar2,_STR_event_type,*(undefined8 *)(*plVar2 + 0x1a8));
    lVar1 = Scoutible_Engine_Serialization_SimpleJSON_JSONNode__op_Implicit(lVar1,0);
    uVar4 = System_String__Concat(_STR_Event_logged_without_a_user__Category__,lVar1,0);
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60(_UnityEngine_Debug_TypeInfo);
    }
    if ((bRam0000000001adb036 & 1) == 0) {
      func_0x00876ab4(0x156c,0);
      bRam0000000001adb036 = 1;
    }
    if (((*(byte *)(_UnityEngine_Debug_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
       (*(int *)(_UnityEngine_Debug_TypeInfo + 0xe0) == 0)) {
      func_0x00876b60();
    }
    plVar2 = (long *)UnityEngine_Debug__get_unityLogger();
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar1 = *plVar2;
    if ((ulong)*(ushort *)(lVar1 + 0x126) != 0) {
      uVar6 = 0;
      piVar7 = (int *)(*(long *)(lVar1 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _UnityEngine_ILogger_TypeInfo) {
          puVar5 = (undefined8 *)(lVar1 + (ulong)(*piVar7 + 1) * 0x10 + 0x130);
          goto LAB_00ea4978;
        }
        uVar6 = uVar6 + 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 < *(ushort *)(lVar1 + 0x126));
    }
    puVar5 = (undefined8 *)func_0x00828490(plVar2,_UnityEngine_ILogger_TypeInfo,1);
LAB_00ea4978:
                    /* WARNING: Could not recover jumptable at 0x00ea4990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar5)(plVar2,2,uVar4,puVar5[1]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
  while( true ) {
    if (*(uint *)(lVar1 + 0x18) <= uVar6) {
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (plVar2 == (long *)0x0) break;
    (**(code **)(*plVar2 + 0x1f0))
              (plVar2,*(undefined8 *)(*(long *)(lVar1 + 0x10) + uVar6 * 8 + 0x20),
               *(undefined8 *)(*plVar2 + 0x1f8));
    lVar1 = *(long *)(__this_03 + 0x58);
    uVar6 = uVar6 + 1;
    if (lVar1 == 0) break;
LAB_0097b6bc:
    if ((long)(int)*(uint *)(lVar1 + 0x18) <= (long)uVar6) {
      if (plVar2 != (long *)0x0) {
        uVar8 = *(undefined8 *)(__this_03 + 0x38);
        uVar4 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
        UnityEngine_PlayerPrefs__SetString(uVar8,uVar4,0);
        UnityEngine_PlayerPrefs__SetInt
                  (*(undefined8 *)(__this_03 + 0x40),*(undefined4 *)(__this_03 + 0x60),0);
        if (pcRam0000000001adbe38 == (code *)0x0) {
          pcRam0000000001adbe38 = (code *)func_0x00876a68(&UNK_0146d3bd);
        }
                    /* WARNING: Could not recover jumptable at 0x00f53708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000001adbe38)();
        return;
      }
      break;
    }
  }
LAB_0097b758:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 008e190c  Scoutible.Game.CastleQuest.WorldController$$LogEventConversationStart
//   void Scoutible_Game_CastleQuest_WorldController__LogEventConversationStart (Scoutible_Game_CastleQuest_WorldController_o* this, System_String_o* conversationName, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__LogEventConversationStart
               (long this,long conversationName,long method)

{
  return;
}



// 008e1910  Scoutible.Game.CastleQuest.WorldController$$LogEventConversationEnd
//   void Scoutible_Game_CastleQuest_WorldController__LogEventConversationEnd (Scoutible_Game_CastleQuest_WorldController_o* this, System_String_o* conversationName, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Game_CastleQuest_WorldController__LogEventConversationEnd
               (long this,long conversationName,long method)

{
  return;
}



