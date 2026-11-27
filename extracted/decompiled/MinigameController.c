// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: MinigameController

// 00b1fd7c  MinigameController$$get_isStory
//   bool MinigameController__get_isStory (MinigameController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MinigameController__get_isStory(long this,long method)

{
  return true;
}



// 00b1fd84  MinigameController$$Awake
//   void MinigameController__Awake (MinigameController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigameController__Awake(long this,long method)

{
  return;
}



// 00b1fd88  MinigameController$$Start
//   void MinigameController__Start (MinigameController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigameController__Start(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x00b1fd90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 400))(this,*(undefined8 *)(*(long *)this + 0x198));
  return;
}



// 00b1fd94  MinigameController$$StartGame
//   void MinigameController__StartGame (MinigameController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigameController__StartGame(long this,long method)

{
  *(undefined1 *)(this + 0x26) /*_gameStarted*/ = 1;
  *(undefined2 *)(this + 0x24) /*_inputEnabled*/ = 1;
                    /* WARNING: Could not recover jumptable at 0x00b1fdac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x240))(this,*(undefined8 *)(*(long *)this + 0x248));
  return;
}



// 00b1fdb0  MinigameController$$ResumeGame
//   void MinigameController__ResumeGame (MinigameController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigameController__ResumeGame(long this,long method)

{
  *(undefined2 *)(this + 0x24) /*_inputEnabled*/ = 1;
  return;
}



// 00b1fdbc  MinigameController$$Update
//   void MinigameController__Update (MinigameController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigameController__Update(long this,long method)

{
  return;
}



// 00b1fdc0  MinigameController$$Abort
//   void MinigameController__Abort (MinigameController_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigameController__Abort(long this,long method)

{
                    /* WARNING: Could not recover jumptable at 0x00b1fdd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x200))(this,0,*(undefined8 *)(*(long *)this + 0x208));
  return;
}



// 00b1fdd4  MinigameController$$Win
//   void MinigameController__Win (MinigameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigameController__Win(long this,long method)

{
  long extraout_x1;
  undefined4 uVar1;
  
  if ((bRam0000000001ad8827 & 1) == 0) {
    func_0x00876ab4(0x3161);
    bRam0000000001ad8827 = 1;
    method = extraout_x1;
  }
  uVar1 = *(undefined4 *)(this + 0x20) /*_elapsedTime*/;
  if (((*(byte *)(_UnityEngine_Mathf_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Mathf_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Mathf_TypeInfo,method);
  }
  uVar1 = UnityEngine_Mathf__FloorToInt(uVar1,0);
                    /* WARNING: Could not recover jumptable at 0x00b1fe58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x1e0))(this,uVar1,*(undefined8 *)(*(long *)this + 0x1e8));
  return;
}



// 00b1fe5c  MinigameController$$Win
//   void MinigameController__Win (MinigameController_o* this, int32_t score, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigameController__Win(long this,int score,long method)

{
  long lVar1;
  long __this_00;
  long source;
  long lVar2;
  undefined8 uVar3;
  long in_x3;
  float duration;
  undefined1 auVar4 [16];
  
  if ((bRam0000000001ad8828 & 1) == 0) {
    func_0x00876ab4(0x3162,score);
    bRam0000000001ad8828 = 1;
  }
  lVar1 = (**(code **)(*(long *)this + 0x200))(this,1,*(undefined8 *)(*(long *)this + 0x208));
  __this_00 = Scoutible_Engine_Audio_SoundManager__get_instance(lVar1);
  lVar1 = _STR_Audio_Minigame_Win_Chime;
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if ((bRam0000000001ad88a7 & 1) == 0) {
    func_0x00876ab4(0x4368);
    bRam0000000001ad88a7 = 1;
  }
  lVar1 = Scoutible_Engine_Audio_SoundManager__GetAudioClip(__this_00,lVar1,0,in_x3);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  auVar4 = UnityEngine_Object__op_Implicit(lVar1,0);
  if ((auVar4._0_8_ & 1) != 0) {
    source = Scoutible_Engine_Audio_SoundManager__GetOneshotSource(__this_00,auVar4._8_8_);
    if (((source == 0) || (lVar2 = UnityEngine_Component__get_gameObject(source,0), lVar1 == 0)) ||
       (uVar3 = UnityEngine_Object__get_name(lVar1,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    UnityEngine_Object__set_name(lVar2,uVar3,0);
    lVar2 = 0;
    UnityEngine_AudioSource__set_clip(source,lVar1);
    UnityEngine_AudioSource__Play(source,0);
    duration = (float)UnityEngine_AudioClip__get_length(lVar1,0);
    Scoutible_Engine_Audio_SoundManager__AddActiveSource(__this_00,source,duration,lVar2);
  }
  return;
}



// 00b200c4  MinigameController$$DoStoryWin
//   void MinigameController__DoStoryWin (MinigameController_o* this, int32_t score, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigameController__DoStoryWin(long this,int score,long method)

{
  return;
}



// 00b200c8  MinigameController$$EndGame
//   void MinigameController__EndGame (MinigameController_o* this, bool complete, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigameController__EndGame(long this,bool complete,long method)

{
  *(undefined2 *)(this + 0x24) /*_inputEnabled*/ = 0x100;
  UnityEngine_MonoBehaviour__StopAllCoroutines(this,0);
                    /* WARNING: Could not recover jumptable at 0x00b20108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x250))(this,complete,*(undefined8 *)(*(long *)this + 600));
  return;
}



// 00b2010c  MinigameController$$GetSceneName
//   System_String_o* MinigameController__GetSceneName (MinigameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long MinigameController__GetSceneName(long this,long method)

{
  ulong uVar1;
  long extraout_x1;
  long *plVar2;
  undefined8 uVar3;
  
  if ((bRam0000000001ad716e & 1) == 0) {
    func_0x00876ab4(0x2b3);
    bRam0000000001ad716e = 1;
    method = extraout_x1;
  }
  uVar3 = **(undefined8 **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo,method);
  }
  uVar1 = UnityEngine_Object__op_Implicit(uVar3,0);
  if ((uVar1 & 1) == 0) {
    plVar2 = (long *)&STR_UNKNOWN_SCENE;
  }
  else {
    if (**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    plVar2 = (long *)(**(long **)(_Scoutible_Game_Common_Controllers_AppStateController_TypeInfo +
                                 0xb8) + 0x40);
  }
  return *plVar2;
}



// 00b20114  MinigameController$$GetCoordinatesJSON
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* MinigameController__GetCoordinatesJSON (MinigameController_o* __this, Scoutible_Engine_Geometry_Coordinates2D_o coordinates, const MethodInfo* method);

void MinigameController__GetCoordinatesJSON(long *this,ulong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00b20124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*this + 0x230))(this,param_2,param_2 >> 0x20,*(undefined8 *)(*this + 0x238))
  ;
  return;
}



// 00b20128  MinigameController$$GetCoordinatesJSON
//   Scoutible_Engine_Serialization_SimpleJSON_JSONNode_o* MinigameController__GetCoordinatesJSON (MinigameController_o* this, int32_t x, int32_t y, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long MinigameController__GetCoordinatesJSON(long this,int x,int y,long method)

{
  long *__this_00;
  long *plVar1;
  undefined1 auVar2 [16];
  
  if ((bRam0000000001ad8829 & 1) == 0) {
    func_0x00876ab4(0x315e);
    bRam0000000001ad8829 = 1;
  }
  auVar2 = func_0x00876b7c(_Scoutible_Engine_Serialization_SimpleJSON_JSONClass_TypeInfo);
  __this_00 = auVar2._0_8_;
  Scoutible_Engine_Serialization_SimpleJSON_JSONClass___ctor((long)__this_00,auVar2._8_8_);
  if (__this_00 != (long *)0x0) {
    plVar1 = (long *)(**(code **)(*__this_00 + 0x1a0))
                               (__this_00,_STR_x,*(undefined8 *)(*__this_00 + 0x1a8));
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x290))(plVar1,x,*(undefined8 *)(*plVar1 + 0x298));
      plVar1 = (long *)(**(code **)(*__this_00 + 0x1a0))
                                 (__this_00,_STR_y,*(undefined8 *)(*__this_00 + 0x1a8));
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 0x290))(plVar1,y,*(undefined8 *)(*plVar1 + 0x298));
        return (long)__this_00;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b20270  MinigameController$$LogEventStart
//   void MinigameController__LogEventStart (MinigameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigameController__LogEventStart(long this,long method)

{
  long sceneName;
  long primaryArg;
  long extraout_x1;
  long __this_00;
  undefined4 uStack_24;
  
  if ((bRam0000000001ad882a & 1) == 0) {
    func_0x00876ab4(0x3160);
    bRam0000000001ad882a = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad723f == '\0') {
    func_0x00876ab4(0x1ecc,method);
    cRam0000000001ad723f = '\x01';
  }
  __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
  sceneName = (**(code **)(*(long *)this + 0x210))
                        (this,*(undefined8 *)(*(long *)this + 0x218));
  uStack_24 = 0;
  primaryArg = func_0x00876b70(_float_TypeInfo,&uStack_24);
  if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  Scoutible_Game_Common_Net_EventLogger__LogEvent
            (__this_00,_STR_progress_scene,sceneName,primaryArg,0,0);
  return;
}



// 00b2034c  MinigameController$$LogEventEnd
//   void MinigameController__LogEventEnd (MinigameController_o* this, bool complete, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigameController__LogEventEnd(long this,bool complete,long method)

{
  long sceneName;
  long primaryArg;
  long __this_00;
  undefined4 uStack_24;
  
  if ((bRam0000000001ad882b & 1) == 0) {
    func_0x00876ab4(0x315f);
    bRam0000000001ad882b = 1;
  }
  if (complete) {
    if (cRam0000000001ad723f == '\0') {
      func_0x00876ab4(0x1ecc);
      cRam0000000001ad723f = '\x01';
    }
    __this_00 = **(long **)(_Scoutible_Game_Common_Net_EventLogger_TypeInfo + 0xb8);
    sceneName = (**(code **)(*(long *)this + 0x210))
                          (this,*(undefined8 *)(*(long *)this + 0x218));
    uStack_24 = 0x3f800000;
    primaryArg = func_0x00876b70(_float_TypeInfo,&uStack_24);
    if (__this_00 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    Scoutible_Game_Common_Net_EventLogger__LogEvent
              (__this_00,_STR_progress_scene,sceneName,primaryArg,0,0);
  }
  return;
}



// 00b20434  MinigameController$$.ctor
//   void MinigameController___ctor (MinigameController_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MinigameController___ctor(long this,long method)

{
  *(undefined1 *)(this + 0x24) /*_inputEnabled*/ = 1;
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



