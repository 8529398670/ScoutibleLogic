// Decompiled from libil2cpp.so (arm64) with Ghidra 12.2 + Il2CppDumper symbols
// Class: Scoutible.Engine.Net.RequestManager

// 00b2d414  Scoutible.Engine.Net.RequestManager$$get_instance
//   Scoutible_Engine_Net_RequestManager_o* Scoutible_Engine_Net_RequestManager__get_instance (const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestManager__get_instance(long method)

{
  if ((bRam0000000001ad88ec & 1) == 0) {
    func_0x00876ab4(0x3c80);
    bRam0000000001ad88ec = 1;
  }
  return **(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8);
}



// 00b2d464  Scoutible.Engine.Net.RequestManager$$set_instance
//   void Scoutible_Engine_Net_RequestManager__set_instance (Scoutible_Engine_Net_RequestManager_o* value, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager__set_instance(long value,long method)

{
  if ((bRam0000000001ad88ed & 1) == 0) {
    func_0x00876ab4(0x3c83);
    bRam0000000001ad88ed = 1;
  }
  **(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8) = value;
  return;
}



// 00b2d4b8  Scoutible.Engine.Net.RequestManager$$get_urlPrefix
//   System_String_o* Scoutible_Engine_Net_RequestManager__get_urlPrefix (Scoutible_Engine_Net_RequestManager_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestManager__get_urlPrefix(long this,long method)

{
  return *(long *)(this + 0x18) /*_urlPrefix*/;
}



// 00b2d4c0  Scoutible.Engine.Net.RequestManager$$set_urlPrefix
//   void Scoutible_Engine_Net_RequestManager__set_urlPrefix (Scoutible_Engine_Net_RequestManager_o* this, System_String_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager__set_urlPrefix(long this,long value,long method)

{
  *(long *)(this + 0x18) /*_urlPrefix*/ = value;
  return;
}



// 00b2d4c8  Scoutible.Engine.Net.RequestManager$$get_appendPlatformURL
//   bool Scoutible_Engine_Net_RequestManager__get_appendPlatformURL (Scoutible_Engine_Net_RequestManager_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestManager__get_appendPlatformURL(long this,long method)

{
  return (bool)*(undefined1 *)(this + 0x20) /*_appendPlatformURL*/;
}



// 00b2d4d0  Scoutible.Engine.Net.RequestManager$$set_appendPlatformURL
//   void Scoutible_Engine_Net_RequestManager__set_appendPlatformURL (Scoutible_Engine_Net_RequestManager_o* this, bool value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager__set_appendPlatformURL(long this,bool value,long method)

{
  *(bool *)(this + 0x20) /*_appendPlatformURL*/ = value;
  return;
}



// 00b2d4dc  Scoutible.Engine.Net.RequestManager$$get_platformURLFragment
//   System_String_o* Scoutible_Engine_Net_RequestManager__get_platformURLFragment (Scoutible_Engine_Net_RequestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestManager__get_platformURLFragment(long this,long method)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  
  if ((bRam0000000001ad88ee & 1) == 0) {
    func_0x00876ab4(0x3c81);
    bRam0000000001ad88ee = 1;
  }
  lVar2 = _STR__;
  if (*(char *)(this + 0x20) /*_appendPlatformURL*/ == '\0') {
    return _STR_;
  }
  lVar5 = *(long *)(this + 0x48) /*_platformName*/;
  if ((bRam0000000001ada92b & 1) == 0) {
    func_0x00876ab4(0x45c1,_STR__,0);
    bRam0000000001ada92b = 1;
  }
  if (lVar5 == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(int *)(lVar5 + 0x10) == 0;
  }
  if (lVar2 == 0) {
    bVar4 = true;
  }
  else {
    bVar4 = *(int *)(lVar2 + 0x10) == 0;
  }
  if (bVar3) {
    lVar6 = lVar2;
    if (bVar4) {
      lVar6 = **(long **)(_string_TypeInfo + 0xb8);
    }
  }
  else if (bVar4) {
    lVar6 = lVar5;
  }
  else {
    if ((lVar5 == 0) || (lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    iVar1 = *(int *)(lVar5 + 0x10);
    lVar6 = func_0x0081c794(*(int *)(lVar2 + 0x10) + iVar1);
    System_String__FillStringChecked(lVar6,0,lVar5);
    System_String__FillStringChecked(lVar6,iVar1,lVar2);
  }
  return lVar6;
}



// 00b2d550  Scoutible.Engine.Net.RequestManager$$get_manifest
//   UnityEngine_AssetBundleManifest_o* Scoutible_Engine_Net_RequestManager__get_manifest (Scoutible_Engine_Net_RequestManager_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestManager__get_manifest(long this,long method)

{
  return *(long *)(this + 0x40) /*_manifest*/;
}



// 00b2d558  Scoutible.Engine.Net.RequestManager$$set_manifest
//   void Scoutible_Engine_Net_RequestManager__set_manifest (Scoutible_Engine_Net_RequestManager_o* this, UnityEngine_AssetBundleManifest_o* value, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager__set_manifest(long this,long value,long method)

{
  *(long *)(this + 0x40) /*_manifest*/ = value;
  return;
}



// 00b2d560  Scoutible.Engine.Net.RequestManager$$get_activeRequest
//   Scoutible_Engine_Net_RequestWrapper_o* Scoutible_Engine_Net_RequestManager__get_activeRequest (Scoutible_Engine_Net_RequestManager_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestManager__get_activeRequest(long this,long method)

{
  long lVar1;
  undefined1 auVar2 [16];
  
  auVar2._8_8_ = method;
  auVar2._0_8_ = this;
  if ((bRam0000000001ad88ef & 1) == 0) {
    auVar2 = func_0x00876ab4(0x3c7a);
    bRam0000000001ad88ef = 1;
  }
  lVar1 = *(long *)(this + 0x68) /*_activeRequests*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(auVar2._0_8_,auVar2._8_8_);
  }
  if (*(int *)(lVar1 + 0x18) < 1) {
    lVar1 = 0;
  }
  else {
    lVar1 = *(long *)(*(long *)(lVar1 + 0x10) + 0x20);
  }
  return lVar1;
}



// 00b2d5c8  Scoutible.Engine.Net.RequestManager$$GetRequestWrapper
//   Scoutible_Engine_Net_RequestWrapper_o* Scoutible_Engine_Net_RequestManager__GetRequestWrapper (Scoutible_Engine_Net_RequestManager_o* this, System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestManager__GetRequestWrapper(long this,long id,long method)

{
  ulong uVar1;
  long lVar2;
  
  if ((bRam0000000001ad88f0 & 1) == 0) {
    func_0x00876ab4(0x3c6e);
    bRam0000000001ad88f0 = 1;
  }
  if (*(long *)(this + 0x50) /*_requestLookup*/ == 0) {
LAB_00b2d658:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  uVar1 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                    (*(long *)(this + 0x50) /*_requestLookup*/,id,
                     _Method_System_Collections_Generic_Dictionary_string__RequestWrapper__ContainsKey__
                    );
  if ((uVar1 & 1) == 0) {
    lVar2 = 0;
  }
  else {
    if (*(long *)(this + 0x50) /*_requestLookup*/ == 0) goto LAB_00b2d658;
    lVar2 = System_Collections_Generic_Dictionary_string__string___get_Item
                      (*(long *)(this + 0x50) /*_requestLookup*/,id,
                       _Method_System_Collections_Generic_Dictionary_string__RequestWrapper__get_Item__
                      );
  }
  return lVar2;
}



// 00b2d65c  Scoutible.Engine.Net.RequestManager$$IsRequestActive
//   bool Scoutible_Engine_Net_RequestManager__IsRequestActive (Scoutible_Engine_Net_RequestManager_o* this, Scoutible_Engine_Net_RequestWrapper_o* wrapper, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestManager__IsRequestActive(long this,long wrapper,long method)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  if ((bRam0000000001ad88f1 & 1) == 0) {
    func_0x00876ab4(0x3c6f);
    bRam0000000001ad88f1 = 1;
  }
  lVar1 = *(long *)(this + 0x68) /*_activeRequests*/;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (wrapper == 0) {
    if (0 < *(int *)(lVar1 + 0x18)) {
      lVar5 = *(long *)(lVar1 + 0x10);
      if (lVar5 == 0) {
LAB_0127c644:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      lVar6 = 0;
      do {
        if (*(uint *)(lVar5 + 0x18) <= (uint)lVar6) goto LAB_0127c648;
        if (*(long *)(lVar5 + 0x20 + lVar6 * 8) == 0) {
          return true;
        }
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < *(int *)(lVar1 + 0x18));
    }
  }
  else {
    plVar2 = (long *)(*(code *)**(undefined8 **)
                                 (*(long *)(*(long *)(
                                                  _Method_System_Collections_Generic_List_RequestWrapper__Contains__
                                                  + 0x18) + 0xc0) + 0x88))();
    if (0 < *(int *)(lVar1 + 0x18)) {
      uVar7 = 0;
      do {
        lVar5 = *(long *)(lVar1 + 0x10);
        if (lVar5 == 0) goto LAB_0127c644;
        if (*(uint *)(lVar5 + 0x18) <= uVar7) {
LAB_0127c648:
          uVar4 = func_0x00876bac();
                    /* WARNING: Subroutine does not return */
          FUN_00876b50(uVar4,0);
        }
        if (plVar2 == (long *)0x0) goto LAB_0127c644;
        uVar3 = (**(code **)(*plVar2 + 0x1b0))
                          (plVar2,*(undefined8 *)(lVar5 + uVar7 * 8 + 0x20),wrapper,
                           *(undefined8 *)(*plVar2 + 0x1b8));
        if ((uVar3 & 1) != 0) {
          return true;
        }
        uVar7 = uVar7 + 1;
      } while ((long)uVar7 < (long)*(int *)(lVar1 + 0x18));
    }
  }
  return false;
}



// 00b2d6c4  Scoutible.Engine.Net.RequestManager$$GetAssetBundle
//   UnityEngine_AssetBundle_o* Scoutible_Engine_Net_RequestManager__GetAssetBundle (Scoutible_Engine_Net_RequestManager_o* this, System_String_o* bundleName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestManager__GetAssetBundle(long this,long bundleName,long method)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  
  if ((bRam0000000001ad88f2 & 1) == 0) {
    func_0x00876ab4(0x3c6d);
    bRam0000000001ad88f2 = 1;
  }
  if (*(long *)(this + 0x58) /*_bundleLookup*/ != 0) {
    uVar1 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (*(long *)(this + 0x58) /*_bundleLookup*/,bundleName,
                       _Method_System_Collections_Generic_Dictionary_string__AssetBundle__ContainsKey__
                      );
    if ((uVar1 & 1) == 0) {
      if (*(long *)(this + 0x50) /*_requestLookup*/ != 0) {
        uVar1 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                          (*(long *)(this + 0x50) /*_requestLookup*/,bundleName,
                           _Method_System_Collections_Generic_Dictionary_string__RequestWrapper__ContainsKey__
                          );
        if ((uVar1 & 1) == 0) {
          return 0;
        }
        if ((*(long *)(this + 0x50) /*_requestLookup*/ != 0) &&
           (lVar2 = System_Collections_Generic_Dictionary_string__string___get_Item
                              (*(long *)(this + 0x50) /*_requestLookup*/,bundleName,
                               _Method_System_Collections_Generic_Dictionary_string__RequestWrapper__get_Item__
                              ), lVar2 != 0)) {
          if ((bRam0000000001ad8903 & 1) == 0) {
            func_0x00876ab4(0x3c8b);
            bRam0000000001ad8903 = 1;
          }
          if ((*(long *)(lVar2 + 0x20) == 0) ||
             (plVar3 = (long *)UnityEngine_Networking_UnityWebRequest__get_downloadHandler
                                         (*(long *)(lVar2 + 0x20),0), plVar3 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84();
          }
          if (*plVar3 != _UnityEngine_Networking_DownloadHandlerAssetBundle_TypeInfo) {
                    /* WARNING: Subroutine does not return */
            FUN_00876cc0();
          }
          if (pcRam0000000001adfa58 == (code *)0x0) {
            pcRam0000000001adfa58 = (code *)func_0x00876a68(&UNK_014a5bd5);
          }
                    /* WARNING: Could not recover jumptable at 0x013395a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          lVar2 = (*pcRam0000000001adfa58)(plVar3);
          return lVar2;
        }
      }
    }
    else if (*(long *)(this + 0x58) /*_bundleLookup*/ != 0) {
      lVar2 = System_Collections_Generic_Dictionary_string__string___get_Item
                        (*(long *)(this + 0x58) /*_bundleLookup*/,bundleName,
                         _Method_System_Collections_Generic_Dictionary_string__AssetBundle__get_Item__
                        );
      return lVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2d820  Scoutible.Engine.Net.RequestManager$$GetAssetBundleURL
//   System_String_o* Scoutible_Engine_Net_RequestManager__GetAssetBundleURL (Scoutible_Engine_Net_RequestManager_o* this, System_String_o* bundleName, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestManager__GetAssetBundleURL(long this,long bundleName,long method)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(this + 0x18) /*_urlPrefix*/;
  lVar1 = Scoutible_Engine_Net_RequestManager__get_platformURLFragment(this,bundleName);
  if ((bRam0000000001ada92c & 1) == 0) {
    func_0x00876ab4(0x45c5,lVar1,bundleName,0);
    bRam0000000001ada92c = 1;
  }
  if ((lVar2 != 0) ||
     (lVar3 = **(long **)(_string_TypeInfo + 0xb8), lVar2 = lVar3, lVar1 != 0 || bundleName != 0)) {
    if (lVar1 == 0) {
      lVar1 = **(long **)(_string_TypeInfo + 0xb8);
    }
    if (bundleName == 0) {
      bundleName = **(long **)(_string_TypeInfo + 0xb8);
    }
    if (((lVar2 == 0) || (lVar1 == 0)) || (bundleName == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
    lVar3 = func_0x0081c794(*(int *)(lVar1 + 0x10) + *(int *)(lVar2 + 0x10) +
                            *(int *)(bundleName + 0x10));
    System_String__FillStringChecked(lVar3,0,lVar2);
    System_String__FillStringChecked(lVar3,*(undefined4 *)(lVar2 + 0x10),lVar1);
    System_String__FillStringChecked
              (lVar3,*(int *)(lVar1 + 0x10) + *(int *)(lVar2 + 0x10),bundleName);
  }
  return lVar3;
}



// 00b2d854  Scoutible.Engine.Net.RequestManager$$Awake
//   void Scoutible_Engine_Net_RequestManager__Awake (Scoutible_Engine_Net_RequestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager__Awake(long this,long method)

{
  undefined8 uVar1;
  long lVar2;
  long extraout_x1;
  
  if ((bRam0000000001ad88f3 & 1) == 0) {
    func_0x00876ab4(0x3c68);
    bRam0000000001ad88f3 = 1;
    method = extraout_x1;
  }
  if (cRam0000000001ad894c == '\0') {
    func_0x00876ab4(0x3c82,method);
    cRam0000000001ad894c = '\x01';
  }
  **(long **)(_Scoutible_Engine_Net_RequestManager_TypeInfo + 0xb8) = this;
  uVar1 = UnityEngine_Component__get_gameObject(this,0);
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60(_UnityEngine_Object_TypeInfo);
  }
  UnityEngine_Object__DontDestroyOnLoad(uVar1,0);
  lVar2 = Scoutible_Engine_Utilities_PlatformUtilities__GetPlatformName(0);
  *(long *)(this + 0x48) /*_platformName*/ = lVar2;
  return;
}



// 00b2d918  Scoutible.Engine.Net.RequestManager$$Update
//   void Scoutible_Engine_Net_RequestManager__Update (Scoutible_Engine_Net_RequestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager__Update(long this,long method)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  ulong uVar4;
  long in_x2;
  long lVar5;
  float fVar6;
  float fVar7;
  
  uVar4 = this;
  if ((bRam0000000001ad88f4 & 1) == 0) {
    uVar4 = func_0x00876ab4(0x3c78);
    bRam0000000001ad88f4 = 1;
  }
  lVar5 = *(long *)(this + 0x68) /*_activeRequests*/;
  if (lVar5 == 0) {
LAB_00b2da5c:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84(uVar4);
  }
  uVar1 = *(uint *)(lVar5 + 0x18);
  uVar2 = uVar1;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if (uVar1 <= uVar2) {
      uVar4 = System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + (long)(int)uVar2 * 8 + 0x20);
    if (lVar5 == 0) goto LAB_00b2da5c;
    lVar5 = *(long *)(lVar5 + 0x20);
    uVar4 = 0;
    if (lVar5 == 0) goto LAB_00b2da5c;
    uVar4 = UnityEngine_Networking_UnityWebRequest__get_isDone(lVar5,0);
    if ((uVar4 & 1) != 0) {
      lVar5 = *(long *)(this + 0x68) /*_activeRequests*/;
      if (lVar5 == 0) goto LAB_00b2da5c;
      if (*(uint *)(lVar5 + 0x18) <= uVar2) {
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      bVar3 = Scoutible_Engine_Net_RequestManager__EndRequest
                        (this,*(long *)(*(long *)(lVar5 + 0x10) + (long)(int)uVar2 * 8 + 0x20),
                         in_x2);
      uVar4 = (ulong)bVar3;
    }
    lVar5 = *(long *)(this + 0x68) /*_activeRequests*/;
    if (lVar5 == 0) goto LAB_00b2da5c;
    uVar1 = *(uint *)(lVar5 + 0x18);
  }
  if ((int)uVar1 < *(int *)(this + 0x2c) /*_maxParallelRequests*/) {
    lVar5 = *(long *)(this + 0x60) /*_waitingRequests*/;
    if (lVar5 == 0) goto LAB_00b2da5c;
    if (0 < *(int *)(lVar5 + 0x18)) {
      lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + 0x20);
      if (lVar5 == 0) goto LAB_00b2da5c;
      fVar7 = *(float *)(lVar5 + 0x40);
      if (fVar7 <= 0.0) {
        if ((bRam0000000001ad88f6 & 1) == 0) {
          func_0x00876ab4(0x3c76);
          bRam0000000001ad88f6 = 1;
        }
        if (*(long *)(this + 0x60) /*_waitingRequests*/ != 0) {
          uVar4 = System_Collections_Generic_List_Value___Remove
                            (*(long *)(this + 0x60) /*_waitingRequests*/,lVar5,
                             _Method_System_Collections_Generic_List_RequestWrapper__Remove__);
          if ((uVar4 & 1) == 0) {
            return;
          }
          if (lVar5 != 0) {
            *(int *)(lVar5 + 0x38) = *(int *)(lVar5 + 0x38) + 1;
            if (*(long *)(this + 0x68) /*_activeRequests*/ != 0) {
              System_Collections_Generic_List_PersistentQueueOperation___Add
                        (*(long *)(this + 0x68) /*_activeRequests*/,lVar5,
                         _Method_System_Collections_Generic_List_RequestWrapper__Add__);
              if (*(long *)(lVar5 + 0x20) != 0) {
                UnityEngine_Networking_UnityWebRequest__SendWebRequest(*(long *)(lVar5 + 0x20),0);
                if (*(char *)(lVar5 + 0x44) == '\0') {
                  return;
                }
                *(int *)(this + 0x80) /*_activeBypassCount*/ = *(int *)(this + 0x80) /*_activeBypassCount*/ + 1;
                return;
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      fVar6 = (float)UnityEngine_Time__get_deltaTime(0);
      *(float *)(lVar5 + 0x40) = fVar7 - fVar6;
    }
  }
  return;
}



// 00b2da60  Scoutible.Engine.Net.RequestManager$$EndRequest
//   bool Scoutible_Engine_Net_RequestManager__EndRequest (Scoutible_Engine_Net_RequestManager_o* this, Scoutible_Engine_Net_RequestWrapper_o* wrapper, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestManager__EndRequest(long this,long wrapper,long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long in_x3;
  long lVar4;
  undefined8 uStack_28;
  
  if ((bRam0000000001ad88f7 & 1) == 0) {
    func_0x00876ab4(0x3c6b);
    bRam0000000001ad88f7 = 1;
  }
  if (*(long *)(this + 0x68) /*_activeRequests*/ != 0) {
    lVar2 = _Method_System_Collections_Generic_List_RequestWrapper__Remove__;
    uVar1 = System_Collections_Generic_List_Value___Remove(*(long *)(this + 0x68) /*_activeRequests*/,wrapper);
    if ((uVar1 & 1) == 0) {
      return false;
    }
    if ((wrapper != 0) && (*(long *)(wrapper + 0x20) != 0)) {
      uVar1 = UnityEngine_Networking_UnityWebRequest__get_isNetworkError
                        (*(long *)(wrapper + 0x20),0);
      lVar4 = *(long *)(wrapper + 0x20);
      if (lVar4 != 0) {
        if ((uVar1 & 1) == 0) {
          lVar4 = UnityEngine_Networking_UnityWebRequest__get_responseCode(lVar4,0);
          if (lVar4 < 400) {
            if (*(long *)(wrapper + 0x20) == 0) goto LAB_00b2db98;
            lVar4 = UnityEngine_Networking_UnityWebRequest__get_responseCode
                              (*(long *)(wrapper + 0x20),0);
            if (-1 < lVar4) {
              Scoutible_Engine_Net_RequestManager__SucceedRequest(this,wrapper,lVar2);
              return true;
            }
          }
          if (*(long *)(wrapper + 0x20) == 0) goto LAB_00b2db98;
          uStack_28 = UnityEngine_Networking_UnityWebRequest__get_responseCode
                                (*(long *)(wrapper + 0x20),0);
          uVar3 = func_0x00876b70(_long_TypeInfo,&uStack_28);
          lVar2 = System_String__Concat(_STR_Response_Code_,uVar3,0);
        }
        else {
          lVar2 = UnityEngine_Networking_UnityWebRequest__get_error(lVar4,0);
        }
        Scoutible_Engine_Net_RequestManager__FailRequest(this,wrapper,lVar2,in_x3);
        return true;
      }
    }
  }
LAB_00b2db98:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2db9c  Scoutible.Engine.Net.RequestManager$$StartRequest
//   bool Scoutible_Engine_Net_RequestManager__StartRequest (Scoutible_Engine_Net_RequestManager_o* this, Scoutible_Engine_Net_RequestWrapper_o* wrapper, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestManager__StartRequest(long this,long wrapper,long method)

{
  ulong uVar1;
  
  if ((bRam0000000001ad88f6 & 1) == 0) {
    func_0x00876ab4(0x3c76);
    bRam0000000001ad88f6 = 1;
  }
  if (*(long *)(this + 0x60) /*_waitingRequests*/ != 0) {
    uVar1 = System_Collections_Generic_List_Value___Remove
                      (*(long *)(this + 0x60) /*_waitingRequests*/,wrapper,
                       _Method_System_Collections_Generic_List_RequestWrapper__Remove__);
    if ((uVar1 & 1) == 0) {
      return false;
    }
    if (wrapper != 0) {
      *(int *)(wrapper + 0x38) = *(int *)(wrapper + 0x38) + 1;
      if (*(long *)(this + 0x68) /*_activeRequests*/ != 0) {
        System_Collections_Generic_List_PersistentQueueOperation___Add
                  (*(long *)(this + 0x68) /*_activeRequests*/,wrapper,
                   _Method_System_Collections_Generic_List_RequestWrapper__Add__);
        if (*(long *)(wrapper + 0x20) != 0) {
          UnityEngine_Networking_UnityWebRequest__SendWebRequest(*(long *)(wrapper + 0x20),0);
          if (*(char *)(wrapper + 0x44) != '\0') {
            *(int *)(this + 0x80) /*_activeBypassCount*/ = *(int *)(this + 0x80) /*_activeBypassCount*/ + 1;
          }
          return true;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2dc68  Scoutible.Engine.Net.RequestManager$$AddRequest
//   void Scoutible_Engine_Net_RequestManager__AddRequest (Scoutible_Engine_Net_RequestManager_o* this, Scoutible_Engine_Net_RequestWrapper_o* wrapper, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager__AddRequest(long this,long wrapper,long method)

{
  undefined8 uVar1;
  
  if ((bRam0000000001ad88f5 & 1) == 0) {
    func_0x00876ab4(0x3c67);
    bRam0000000001ad88f5 = 1;
  }
  if ((wrapper != 0) && (*(long *)(this + 0x50) /*_requestLookup*/ != 0)) {
    System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Add
              (*(long *)(this + 0x50) /*_requestLookup*/,*(undefined8 *)(wrapper + 0x18),wrapper,
               _Method_System_Collections_Generic_Dictionary_string__RequestWrapper__Add__);
    if (*(long *)(this + 0x60) /*_waitingRequests*/ != 0) {
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (*(long *)(this + 0x60) /*_waitingRequests*/,wrapper,
                 _Method_System_Collections_Generic_List_RequestWrapper__Add__);
      if ((bRam0000000001ad890a & 1) == 0) {
        func_0x00876ab4(0x3c86);
        bRam0000000001ad890a = 1;
      }
      if (*(long *)(wrapper + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      uVar1 = System_Func_object___Invoke
                        (*(long *)(wrapper + 0x28),_Method_System_Func_UnityWebRequest__Invoke__);
      *(undefined8 *)(wrapper + 0x20) = uVar1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2dd5c  Scoutible.Engine.Net.RequestManager$$FailRequest
//   void Scoutible_Engine_Net_RequestManager__FailRequest (Scoutible_Engine_Net_RequestManager_o* this, Scoutible_Engine_Net_RequestWrapper_o* wrapper, System_String_o* errorMessage, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager__FailRequest
               (long this,long wrapper,long errorMessage,long method)

{
  bool bVar1;
  long responseCode;
  ulong uVar2;
  long lVar3;
  long method_00;
  undefined8 uVar4;
  undefined8 extraout_x1;
  
  lVar3 = errorMessage;
  if ((bRam0000000001ad88f8 & 1) == 0) {
    func_0x00876ab4(0x3c6c);
    bRam0000000001ad88f8 = 1;
  }
  if (wrapper == 0) goto LAB_00b2de74;
  if (*(int *)(wrapper + 0x38) < *(int *)(wrapper + 0x3c)) {
    if (*(long *)(wrapper + 0x20) == 0) goto LAB_00b2de74;
    responseCode = UnityEngine_Networking_UnityWebRequest__get_responseCode
                             (*(long *)(wrapper + 0x20),0);
    bVar1 = Scoutible_Engine_Net_RequestWrapper__ExpectsFailureCode(wrapper,responseCode,lVar3);
    if (!bVar1) {
      *(undefined4 *)(wrapper + 0x40) = *(undefined4 *)(this + 0x28) /*_attemptCooldown*/;
      Scoutible_Engine_Net_RequestWrapper__CreateRequest(wrapper,method_00);
      if (*(long *)(this + 0x60) /*_waitingRequests*/ != 0) {
        System_Collections_Generic_List_Transform___Insert
                  (*(long *)(this + 0x60) /*_waitingRequests*/,0,wrapper,
                   _Method_System_Collections_Generic_List_RequestWrapper__Insert__);
        if (*(char *)(wrapper + 0x44) == '\0') {
          return;
        }
        if ((bRam0000000001ad88f6 & 1) == 0) {
          func_0x00876ab4(0x3c76);
          bRam0000000001ad88f6 = 1;
        }
        if (*(long *)(this + 0x60) /*_waitingRequests*/ != 0) {
          uVar2 = System_Collections_Generic_List_Value___Remove
                            (*(long *)(this + 0x60) /*_waitingRequests*/,wrapper,
                             _Method_System_Collections_Generic_List_RequestWrapper__Remove__);
          if ((uVar2 & 1) == 0) {
            return;
          }
          if (wrapper != 0) {
            *(int *)(wrapper + 0x38) = *(int *)(wrapper + 0x38) + 1;
            if (*(long *)(this + 0x68) /*_activeRequests*/ != 0) {
              System_Collections_Generic_List_PersistentQueueOperation___Add
                        (*(long *)(this + 0x68) /*_activeRequests*/,wrapper,
                         _Method_System_Collections_Generic_List_RequestWrapper__Add__);
              if (*(long *)(wrapper + 0x20) != 0) {
                UnityEngine_Networking_UnityWebRequest__SendWebRequest(*(long *)(wrapper + 0x20),0);
                if (*(char *)(wrapper + 0x44) == '\0') {
                  return;
                }
                *(int *)(this + 0x80) /*_activeBypassCount*/ = *(int *)(this + 0x80) /*_activeBypassCount*/ + 1;
                return;
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      goto LAB_00b2de74;
    }
  }
  *(long *)(wrapper + 0x30) = errorMessage;
  if (*(long *)(this + 0x78) /*_failedRequests*/ != 0) {
    System_Collections_Generic_List_PersistentQueueOperation___Add
              (*(long *)(this + 0x78) /*_failedRequests*/,wrapper,
               _Method_System_Collections_Generic_List_RequestWrapper__Add__);
    if (*(char *)(wrapper + 0x44) != '\0') {
      *(int *)(this + 0x80) /*_activeBypassCount*/ = *(int *)(this + 0x80) /*_activeBypassCount*/ + -1;
    }
    *(undefined1 *)(wrapper + 0x46) = 1;
    uVar2 = System_String__IsNullOrEmpty(*(undefined8 *)(wrapper + 0x30),0);
    if ((uVar2 & 1) == 0) {
      lVar3 = *(long *)(wrapper + 0x50);
    }
    else {
      lVar3 = *(long *)(wrapper + 0x48);
    }
    if (lVar3 != 0) {
      UnityEngine_Events_UnityEvent__Invoke(lVar3,0);
      if (*(char *)(wrapper + 0x45) == '\0') {
        return;
      }
      if (*(long *)(wrapper + 0x48) != 0) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(wrapper + 0x48),0);
        if (*(long *)(wrapper + 0x50) != 0) {
          uVar4 = 0;
          lVar3 = *(long *)(*(long *)(wrapper + 0x50) + 0x10);
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84(0,0);
          }
          if ((bRam0000000001adb09a & 1) == 0) {
            func_0x00876ab4(0x2931);
            bRam0000000001adb09a = 1;
            uVar4 = extraout_x1;
          }
          if (*(long *)(lVar3 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00876b84(0,uVar4);
          }
          System_Collections_Generic_List_PersistentQueueOperation___Clear
                    (*(long *)(lVar3 + 0x18),
                     _Method_System_Collections_Generic_List_BaseInvokableCall__Clear__);
          *(undefined1 *)(lVar3 + 0x28) = 1;
          return;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
LAB_00b2de74:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2de78  Scoutible.Engine.Net.RequestManager$$SucceedRequest
//   void Scoutible_Engine_Net_RequestManager__SucceedRequest (Scoutible_Engine_Net_RequestManager_o* this, Scoutible_Engine_Net_RequestWrapper_o* wrapper, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager__SucceedRequest(long this,long wrapper,long method)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  
  if ((bRam0000000001ad88f9 & 1) == 0) {
    func_0x00876ab4(0x3c77);
    bRam0000000001ad88f9 = 1;
  }
  if (wrapper != 0) {
    *(undefined8 *)(wrapper + 0x30) = _STR_;
    if (*(long *)(this + 0x70) /*_completedRequests*/ != 0) {
      System_Collections_Generic_List_PersistentQueueOperation___Add
                (*(long *)(this + 0x70) /*_completedRequests*/,wrapper,
                 _Method_System_Collections_Generic_List_RequestWrapper__Add__);
      if (*(char *)(wrapper + 0x44) != '\0') {
        *(int *)(this + 0x80) /*_activeBypassCount*/ = *(int *)(this + 0x80) /*_activeBypassCount*/ + -1;
      }
      *(undefined1 *)(wrapper + 0x46) = 1;
      uVar1 = System_String__IsNullOrEmpty(*(undefined8 *)(wrapper + 0x30),0);
      if ((uVar1 & 1) == 0) {
        lVar2 = *(long *)(wrapper + 0x50);
      }
      else {
        lVar2 = *(long *)(wrapper + 0x48);
      }
      if (lVar2 != 0) {
        UnityEngine_Events_UnityEvent__Invoke(lVar2,0);
        if (*(char *)(wrapper + 0x45) == '\0') {
          return;
        }
        if (*(long *)(wrapper + 0x48) != 0) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(long *)(wrapper + 0x48),0);
          if (*(long *)(wrapper + 0x50) != 0) {
            uVar3 = 0;
            lVar2 = *(long *)(*(long *)(wrapper + 0x50) + 0x10);
            if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84(0,0);
            }
            if ((bRam0000000001adb09a & 1) == 0) {
              func_0x00876ab4(0x2931);
              bRam0000000001adb09a = 1;
              uVar3 = extraout_x1;
            }
            if (*(long *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00876b84(0,uVar3);
            }
            System_Collections_Generic_List_PersistentQueueOperation___Clear
                      (*(long *)(lVar2 + 0x18),
                       _Method_System_Collections_Generic_List_BaseInvokableCall__Clear__);
            *(undefined1 *)(lVar2 + 0x28) = 1;
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00876b84();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2dffc  Scoutible.Engine.Net.RequestManager$$RetryRequest
//   bool Scoutible_Engine_Net_RequestManager__RetryRequest (Scoutible_Engine_Net_RequestManager_o* this, Scoutible_Engine_Net_RequestWrapper_o* wrapper, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestManager__RetryRequest(long this,long wrapper,long method)

{
  ulong uVar1;
  
  if ((bRam0000000001ad88fa & 1) == 0) {
    func_0x00876ab4(0x3c75);
    bRam0000000001ad88fa = 1;
  }
  if (*(long *)(this + 0x68) /*_activeRequests*/ != 0) {
    uVar1 = System_Collections_Generic_List_Value___Contains
                      (*(long *)(this + 0x68) /*_activeRequests*/,wrapper,
                       _Method_System_Collections_Generic_List_RequestWrapper__Contains__);
    if ((uVar1 & 1) != 0) {
      return false;
    }
    if (*(long *)(this + 0x78) /*_failedRequests*/ != 0) {
      System_Collections_Generic_List_Value___Remove
                (*(long *)(this + 0x78) /*_failedRequests*/,wrapper,
                 _Method_System_Collections_Generic_List_RequestWrapper__Remove__);
      if (((*(long *)(this + 0x68) /*_activeRequests*/ != 0) &&
          (System_Collections_Generic_List_PersistentQueueOperation___Add
                     (*(long *)(this + 0x68) /*_activeRequests*/,wrapper,
                      _Method_System_Collections_Generic_List_RequestWrapper__Add__), wrapper != 0))
         && (*(long *)(wrapper + 0x20) != 0)) {
        UnityEngine_Networking_UnityWebRequest__SendWebRequest(*(long *)(wrapper + 0x20),0);
        return true;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2e0c4  Scoutible.Engine.Net.RequestManager$$RetrieveManifest
//   Scoutible_Engine_Net_RequestWrapper_o* Scoutible_Engine_Net_RequestManager__RetrieveManifest (Scoutible_Engine_Net_RequestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestManager__RetrieveManifest(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  long extraout_x1;
  long in_x3;
  long lVar3;
  
  if ((bRam0000000001ad88fb & 1) == 0) {
    func_0x00876ab4(0x3c74);
    bRam0000000001ad88fb = 1;
    method = extraout_x1;
  }
  lVar3 = *(long *)(this + 0x48) /*_platformName*/;
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Net_RequestWrapper_TypeInfo,method);
  Scoutible_Engine_Net_RequestWrapper___ctor(lVar1,lVar3,0,in_x3);
  *(long *)(this + 0x38) /*_manifestRequest*/ = lVar1;
  uVar2 = func_0x00876b7c(_System_Func_UnityWebRequest__TypeInfo);
  System_Func_Value____ctor
            (uVar2,this,_Method_Scoutible_Engine_Net_RequestManager__RetrieveManifest_b__45_0__,
             _Method_System_Func_UnityWebRequest___ctor__);
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x28) = uVar2;
    if (*(long *)(this + 0x38) /*_manifestRequest*/ != 0) {
      *(undefined4 *)(*(long *)(this + 0x38) /*_manifestRequest*/ + 0x3c) = *(undefined4 *)(this + 0x24) /*_maxAttemptCount*/;
      if (*(long *)(this + 0x38) /*_manifestRequest*/ != 0) {
        lVar1 = *(long *)(*(long *)(this + 0x38) /*_manifestRequest*/ + 0x48);
        uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
        UnityEngine_Events_UnityAction___ctor
                  (uVar2,this,
                   _Method_Scoutible_Engine_Net_RequestManager_RetrieveManifest_OnSuccess__,0);
        if (lVar1 != 0) {
          UnityEngine_Events_UnityEvent__AddListener(lVar1,uVar2,0);
          if (*(long *)(this + 0x38) /*_manifestRequest*/ != 0) {
            lVar1 = *(long *)(*(long *)(this + 0x38) /*_manifestRequest*/ + 0x50);
            uVar2 = func_0x00876b7c(_UnityEngine_Events_UnityAction_TypeInfo);
            UnityEngine_Events_UnityAction___ctor
                      (uVar2,this,
                       _Method_Scoutible_Engine_Net_RequestManager_RetrieveManifest_OnFailure__,0);
            if (lVar1 != 0) {
              lVar3 = 0;
              UnityEngine_Events_UnityEvent__AddListener(lVar1,uVar2);
              Scoutible_Engine_Net_RequestManager__AddRequest(this,*(long *)(this + 0x38) /*_manifestRequest*/,lVar3)
              ;
              return *(long *)(this + 0x38) /*_manifestRequest*/;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2e360  Scoutible.Engine.Net.RequestManager$$RetrieveManifest_OnFailure
//   void Scoutible_Engine_Net_RequestManager__RetrieveManifest_OnFailure (Scoutible_Engine_Net_RequestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager__RetrieveManifest_OnFailure(long this,long method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  int iVar4;
  long lVar5;
  ulong extraout_x1;
  undefined1 auVar6 [16];
  
  auVar6._8_8_ = method;
  auVar6._0_8_ = this;
  if ((bRam0000000001ad88fc & 1) == 0) {
    auVar6 = func_0x00876ab4(0x3c72);
    bRam0000000001ad88fc = 1;
  }
  if (*(long *)(this + 0x38) /*_manifestRequest*/ != 0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = auVar6._8_8_;
    auVar6 = auVar1 << 0x40;
    if (*(long *)(this + 0x50) /*_requestLookup*/ != 0) {
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Remove
                (*(long *)(this + 0x50) /*_requestLookup*/,*(undefined8 *)(*(long *)(this + 0x38) /*_manifestRequest*/ + 0x18),
                 _Method_System_Collections_Generic_Dictionary_string__RequestWrapper__Remove__);
      lVar3 = _Method_System_Collections_Generic_List_RequestWrapper__Remove__;
      lVar5 = *(long *)(this + 0x78) /*_failedRequests*/;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = extraout_x1;
      auVar6 = auVar2 << 0x40;
      if (lVar5 != 0) {
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00876b84(0,*(undefined8 *)(this + 0x38) /*_manifestRequest*/);
        }
        iVar4 = (*(code *)**(undefined8 **)
                            (*(long *)(*(long *)(
                                                _Method_System_Collections_Generic_List_RequestWrapper__Remove__
                                                + 0x18) + 0xc0) + 0xf8))();
        if (-1 < iVar4) {
          (*(code *)**(undefined8 **)(*(long *)(*(long *)(lVar3 + 0x18) + 0xc0) + 0x108))
                    (lVar5,iVar4);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84(auVar6._0_8_,auVar6._8_8_);
}



// 00b2e3e0  Scoutible.Engine.Net.RequestManager$$RetrieveManifest_OnSuccess
//   void Scoutible_Engine_Net_RequestManager__RetrieveManifest_OnSuccess (Scoutible_Engine_Net_RequestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager__RetrieveManifest_OnSuccess(long this,long method)

{
  long extraout_x0;
  undefined8 uVar1;
  long method_00;
  
  if ((bRam0000000001ad88fd & 1) == 0) {
    func_0x00876ab4(0x3c73);
    bRam0000000001ad88fd = 1;
  }
  if ((*(long *)(this + 0x38) /*_manifestRequest*/ != 0) && (*(long *)(this + 0x50) /*_requestLookup*/ != 0)) {
    System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Remove
              (*(long *)(this + 0x50) /*_requestLookup*/,*(undefined8 *)(*(long *)(this + 0x38) /*_manifestRequest*/ + 0x18),
               _Method_System_Collections_Generic_Dictionary_string__RequestWrapper__Remove__);
    if (*(long *)(this + 0x70) /*_completedRequests*/ != 0) {
      System_Collections_Generic_List_Value___Remove
                (*(long *)(this + 0x70) /*_completedRequests*/,*(undefined8 *)(this + 0x38) /*_manifestRequest*/,
                 _Method_System_Collections_Generic_List_RequestWrapper__Remove__);
      if ((*(long *)(this + 0x38) /*_manifestRequest*/ != 0) &&
         (Scoutible_Engine_Net_RequestWrapper__get_bundle(*(long *)(this + 0x38) /*_manifestRequest*/,method_00),
         extraout_x0 != 0)) {
        uVar1 = UnityEngine_AssetBundle__LoadAsset_object_();
        *(undefined8 *)(this + 0x40) /*_manifest*/ = uVar1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2e494  Scoutible.Engine.Net.RequestManager$$RegisterAssetBundle
//   void Scoutible_Engine_Net_RequestManager__RegisterAssetBundle (Scoutible_Engine_Net_RequestManager_o* this, UnityEngine_AssetBundle_o* bundle, System_String_o* alias, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager__RegisterAssetBundle
               (long this,long bundle,long alias,long method)

{
  ulong uVar1;
  
  if ((bRam0000000001ad88fe & 1) == 0) {
    func_0x00876ab4(0x3c71);
    bRam0000000001ad88fe = 1;
  }
  uVar1 = System_String__IsNullOrEmpty(alias,0);
  if ((uVar1 & 1) != 0) {
    if (bundle == 0) goto LAB_00b2e524;
    alias = UnityEngine_Object__get_name(bundle,0);
  }
  if (*(long *)(this + 0x58) /*_bundleLookup*/ != 0) {
    if (*(long *)(this + 0x58) /*_bundleLookup*/ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00876b84(0,alias,bundle);
    }
                    /* WARNING: Could not recover jumptable at 0x0115e438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)
                (*(long *)(*(long *)(
                                    _Method_System_Collections_Generic_Dictionary_string__AssetBundle__set_Item__
                                    + 0x18) + 0xc0) + 0x90))();
    return;
  }
LAB_00b2e524:
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



// 00b2e528  Scoutible.Engine.Net.RequestManager$$QueueBundleDownload
//   Scoutible_Engine_Net_RequestWrapper_o* Scoutible_Engine_Net_RequestManager__QueueBundleDownload (Scoutible_Engine_Net_RequestManager_o* this, System_String_o* bundleName, bool bypassQueue, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestManager__QueueBundleDownload
               (long this,long bundleName,bool bypassQueue,long method)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long __this_00;
  long id;
  
  uVar3 = (ulong)bypassQueue;
  if ((bRam0000000001ad88ff & 1) == 0) {
    func_0x00876ab4(0x3c70);
    bRam0000000001ad88ff = 1;
  }
  lVar1 = func_0x00876b7c(_Scoutible_Engine_Net_RequestManager___c__DisplayClass49_0_TypeInfo);
  System_Object___ctor(lVar1,0);
  if (lVar1 == 0) {
LAB_00b2e688:
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  *(long *)(lVar1 + 0x10) = this;
  *(long *)(lVar1 + 0x18) = bundleName;
  uVar4 = *(undefined8 *)(this + 0x40) /*_manifest*/;
  if (((*(byte *)(_UnityEngine_Object_TypeInfo + 0x12f) >> 1 & 1) != 0) &&
     (*(int *)(_UnityEngine_Object_TypeInfo + 0xe0) == 0)) {
    func_0x00876b60();
  }
  uVar2 = UnityEngine_Object__op_Implicit(uVar4,0);
  __this_00 = 0;
  if ((uVar2 & 1) != 0) {
    __this_00 = Scoutible_Engine_Net_RequestManager__GetRequestWrapper
                          (this,*(long *)(lVar1 + 0x18),uVar3);
    if (__this_00 == 0) {
      id = *(long *)(lVar1 + 0x18);
      __this_00 = func_0x00876b7c(_Scoutible_Engine_Net_RequestWrapper_TypeInfo);
      Scoutible_Engine_Net_RequestWrapper___ctor(__this_00,id,0,method);
      if (__this_00 == 0) goto LAB_00b2e688;
      *(undefined4 *)(__this_00 + 0x3c) = *(undefined4 *)(this + 0x24) /*_maxAttemptCount*/;
      uVar4 = func_0x00876b7c(_System_Func_UnityWebRequest__TypeInfo);
      method = _Method_System_Func_UnityWebRequest___ctor__;
      System_Func_Value____ctor
                (uVar4,lVar1,
                 _Method_Scoutible_Engine_Net_RequestManager___c__DisplayClass49_0__QueueBundleDownload_b__0__
                );
      *(undefined8 *)(__this_00 + 0x28) = uVar4;
    }
    else if ((*(char *)(__this_00 + 0x46) != '\0') &&
            (uVar3 = System_String__IsNullOrEmpty(*(undefined8 *)(__this_00 + 0x30),0),
            (uVar3 & 1) != 0)) {
      return __this_00;
    }
    Scoutible_Engine_Net_RequestManager__SendRequest(this,__this_00,bypassQueue,method);
  }
  return __this_00;
}



// 00b2e694  Scoutible.Engine.Net.RequestManager$$SendRequest
//   bool Scoutible_Engine_Net_RequestManager__SendRequest (Scoutible_Engine_Net_RequestManager_o* this, Scoutible_Engine_Net_RequestWrapper_o* wrapper, bool bypassQueue, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestManager__SendRequest
               (long this,long wrapper,bool bypassQueue,long method)

{
  bool bVar1;
  ulong method_00;
  
  method_00 = (ulong)bypassQueue;
  if (wrapper == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(long *)(wrapper + 0x28) != 0) {
    Scoutible_Engine_Net_RequestManager__CancelRequest(this,*(long *)(wrapper + 0x18),method_00);
    *(bool *)(wrapper + 0x44) = bypassQueue;
    Scoutible_Engine_Net_RequestManager__AddRequest(this,wrapper,method_00);
    if ((!bypassQueue) ||
       (bVar1 = Scoutible_Engine_Net_RequestManager__StartRequest(this,wrapper,method_00), bVar1))
    {
      return true;
    }
  }
  return false;
}



// 00b2e730  Scoutible.Engine.Net.RequestManager$$QueueRequest
//   bool Scoutible_Engine_Net_RequestManager__QueueRequest (Scoutible_Engine_Net_RequestManager_o* this, Scoutible_Engine_Net_RequestWrapper_o* wrapper, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestManager__QueueRequest(long this,long wrapper,long method)

{
  bool bVar1;
  long method_00;
  
  method_00 = 1;
  if (wrapper == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  if (*(long *)(wrapper + 0x28) != 0) {
    Scoutible_Engine_Net_RequestManager__CancelRequest(this,*(long *)(wrapper + 0x18),1);
    *(undefined1 *)(wrapper + 0x44) = 1;
    Scoutible_Engine_Net_RequestManager__AddRequest(this,wrapper,method_00);
    bVar1 = Scoutible_Engine_Net_RequestManager__StartRequest(this,wrapper,method_00);
    if (bVar1) {
      return true;
    }
  }
  return false;
}



// 00b2e738  Scoutible.Engine.Net.RequestManager$$CancelRequest
//   bool Scoutible_Engine_Net_RequestManager__CancelRequest (Scoutible_Engine_Net_RequestManager_o* this, System_String_o* id, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestManager__CancelRequest(long this,long id,long method)

{
  bool bVar1;
  ulong uVar2;
  long *method_00;
  long lStack_28;
  
  if ((bRam0000000001ad8901 & 1) == 0) {
    func_0x00876ab4(0x3c69);
    bRam0000000001ad8901 = 1;
  }
  lStack_28 = 0;
  if (*(long *)(this + 0x50) /*_requestLookup*/ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00876b84();
  }
  method_00 = &lStack_28;
  uVar2 = System_Collections_Generic_Dictionary_Material__Material___TryGetValue
                    (*(long *)(this + 0x50) /*_requestLookup*/,id,method_00,
                     _Method_System_Collections_Generic_Dictionary_string__RequestWrapper__TryGetValue__
                    );
  if ((uVar2 & 1) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = Scoutible_Engine_Net_RequestManager__CancelRequest(this,lStack_28,(long)method_00);
  }
  return bVar1;
}



// 00b2e7c8  Scoutible.Engine.Net.RequestManager$$CancelRequest
//   bool Scoutible_Engine_Net_RequestManager__CancelRequest (Scoutible_Engine_Net_RequestManager_o* this, Scoutible_Engine_Net_RequestWrapper_o* wrapper, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scoutible_Engine_Net_RequestManager__CancelRequest(long this,long wrapper,long method)

{
  undefined8 uVar1;
  ulong uVar2;
  bool bVar3;
  
  if ((bRam0000000001ad8900 & 1) == 0) {
    func_0x00876ab4(0x3c6a);
    bRam0000000001ad8900 = 1;
  }
  if (wrapper == 0) {
    bVar3 = false;
  }
  else {
    if (*(long *)(this + 0x50) /*_requestLookup*/ == 0) goto LAB_00b2e944;
    uVar2 = System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___ContainsKey
                      (*(long *)(this + 0x50) /*_requestLookup*/,*(undefined8 *)(wrapper + 0x18),
                       _Method_System_Collections_Generic_Dictionary_string__RequestWrapper__ContainsKey__
                      );
    if ((uVar2 & 1) == 0) {
      if ((bRam0000000001ad8905 & 1) == 0) {
        func_0x00876ab4(0x3c89);
        bVar3 = false;
        bRam0000000001ad8905 = 1;
      }
      else {
        bVar3 = false;
      }
    }
    else {
      if (*(long *)(this + 0x60) /*_waitingRequests*/ == 0) {
LAB_00b2e944:
                    /* WARNING: Subroutine does not return */
        FUN_00876b84();
      }
      System_Collections_Generic_List_Value___Remove
                (*(long *)(this + 0x60) /*_waitingRequests*/,wrapper,
                 _Method_System_Collections_Generic_List_RequestWrapper__Remove__);
      if (*(long *)(this + 0x68) /*_activeRequests*/ == 0) goto LAB_00b2e944;
      System_Collections_Generic_List_Value___Remove
                (*(long *)(this + 0x68) /*_activeRequests*/,wrapper,
                 _Method_System_Collections_Generic_List_RequestWrapper__Remove__);
      if (*(long *)(this + 0x78) /*_failedRequests*/ == 0) goto LAB_00b2e944;
      System_Collections_Generic_List_Value___Remove
                (*(long *)(this + 0x78) /*_failedRequests*/,wrapper,
                 _Method_System_Collections_Generic_List_RequestWrapper__Remove__);
      if (*(long *)(this + 0x70) /*_completedRequests*/ == 0) goto LAB_00b2e944;
      System_Collections_Generic_List_Value___Remove
                (*(long *)(this + 0x70) /*_completedRequests*/,wrapper,
                 _Method_System_Collections_Generic_List_RequestWrapper__Remove__);
      if (*(long *)(wrapper + 0x20) != 0) {
        UnityEngine_Networking_UnityWebRequest__Abort(*(long *)(wrapper + 0x20),0);
      }
      if (*(long *)(this + 0x50) /*_requestLookup*/ == 0) goto LAB_00b2e944;
      System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel___Remove
                (*(long *)(this + 0x50) /*_requestLookup*/,*(undefined8 *)(wrapper + 0x18),
                 _Method_System_Collections_Generic_Dictionary_string__RequestWrapper__Remove__);
      bVar3 = true;
      if ((bRam0000000001ad8905 & 1) == 0) {
        func_0x00876ab4(0x3c89);
        bRam0000000001ad8905 = 1;
      }
    }
    uVar1 = _STR_;
    *(undefined4 *)(wrapper + 0x40) = 0;
    *(undefined8 *)(wrapper + 0x38) = 0x100000000;
    *(undefined1 *)(wrapper + 0x46) = 0;
    *(undefined8 *)(wrapper + 0x30) = uVar1;
  }
  return bVar3;
}



// 00b2e9ac  Scoutible.Engine.Net.RequestManager$$LogStartup
//   void Scoutible_Engine_Net_RequestManager__LogStartup (Scoutible_Engine_Net_RequestManager_o* this, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager__LogStartup(long this,long method)

{
  return;
}



// 00b2e9b0  Scoutible.Engine.Net.RequestManager$$LogRequestSent
//   void Scoutible_Engine_Net_RequestManager__LogRequestSent (Scoutible_Engine_Net_RequestManager_o* this, Scoutible_Engine_Net_RequestWrapper_o* wrapper, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager__LogRequestSent(long this,long wrapper,long method)

{
  return;
}



// 00b2e9b4  Scoutible.Engine.Net.RequestManager$$LogRequestResponse
//   void Scoutible_Engine_Net_RequestManager__LogRequestResponse (Scoutible_Engine_Net_RequestManager_o* this, Scoutible_Engine_Net_RequestWrapper_o* wrapper, const MethodInfo* method);

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager__LogRequestResponse(long this,long wrapper,long method)

{
  return;
}



// 00b2e9b8  Scoutible.Engine.Net.RequestManager$$.ctor
//   void Scoutible_Engine_Net_RequestManager___ctor (Scoutible_Engine_Net_RequestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scoutible_Engine_Net_RequestManager___ctor(long this,long method)

{
  undefined8 uVar1;
  long extraout_x1;
  
  if ((bRam0000000001ad8902 & 1) == 0) {
    func_0x00876ab4(0x3c79);
    bRam0000000001ad8902 = 1;
    method = extraout_x1;
  }
  uVar1 = _STR_http___www_test_test_test_;
  *(undefined1 *)(this + 0x20) /*_appendPlatformURL*/ = 1;
  *(undefined8 *)(this + 0x24) /*_maxAttemptCount*/ = 0x3f80000000000064;
  *(undefined4 *)(this + 0x2c) /*_maxParallelRequests*/ = 1;
  *(undefined8 *)(this + 0x18) /*_urlPrefix*/ = uVar1;
  *(undefined8 *)(this + 0x48) /*_platformName*/ = _STR_;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__RequestWrapper__TypeInfo,
                          method);
  System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
            (uVar1,_Method_System_Collections_Generic_Dictionary_string__RequestWrapper___ctor__);
  *(undefined8 *)(this + 0x50) /*_requestLookup*/ = uVar1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_Dictionary_string__AssetBundle__TypeInfo);
  System_Collections_Generic_Dictionary_Transform__StandardUISubtitlePanel____ctor
            (uVar1,_Method_System_Collections_Generic_Dictionary_string__AssetBundle___ctor__);
  *(undefined8 *)(this + 0x58) /*_bundleLookup*/ = uVar1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_RequestWrapper__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_RequestWrapper___ctor__);
  *(undefined8 *)(this + 0x60) /*_waitingRequests*/ = uVar1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_RequestWrapper__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_RequestWrapper___ctor__);
  *(undefined8 *)(this + 0x68) /*_activeRequests*/ = uVar1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_RequestWrapper__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_RequestWrapper___ctor__);
  *(undefined8 *)(this + 0x70) /*_completedRequests*/ = uVar1;
  uVar1 = func_0x00876b7c(_System_Collections_Generic_List_RequestWrapper__TypeInfo);
  System_Collections_Generic_List_PersistentQueueOperation____ctor
            (uVar1,_Method_System_Collections_Generic_List_RequestWrapper___ctor__);
  *(undefined8 *)(this + 0x78) /*_failedRequests*/ = uVar1;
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



// 00b2eb00  Scoutible.Engine.Net.RequestManager$$<RetrieveManifest>b__45_0
//   UnityEngine_Networking_UnityWebRequest_o* Scoutible_Engine_Net_RequestManager___RetrieveManifest_b__45_0 (Scoutible_Engine_Net_RequestManager_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestManager___RetrieveManifest_b__45_0(long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)(this + 0x18) /*_urlPrefix*/;
  lVar1 = Scoutible_Engine_Net_RequestManager__get_platformURLFragment(this,method);
  uVar3 = System_String__Concat(uVar3,lVar1,*(undefined8 *)(this + 0x48) /*_platformName*/,0);
  if ((bRam0000000001adfa68 & 1) == 0) {
    func_0x00876ab4(0x52dc,0);
    bRam0000000001adfa68 = 1;
  }
  uVar2 = func_0x00876b7c(_UnityEngine_Networking_DownloadHandlerAssetBundle_TypeInfo);
  UnityEngine_Networking_DownloadHandlerAssetBundle___ctor(uVar2,uVar3,0);
  lVar1 = func_0x00876b7c(_UnityEngine_Networking_UnityWebRequest_TypeInfo);
  UnityEngine_Networking_UnityWebRequest___ctor(lVar1,uVar3,_STR_GET,uVar2,0,0);
  return lVar1;
}



// 00b2eb3c  Scoutible.Engine.Net.RequestManager.<>c__DisplayClass49_0$$<QueueBundleDownload>b__0
//   UnityEngine_Networking_UnityWebRequest_o* Scoutible_Engine_Net_RequestManager___c__DisplayClass49_0___QueueBundleDownload_b__0 (Scoutible_Engine_Net_RequestManager___c__DisplayClass49_0_o* this, const MethodInfo* method);

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long Scoutible_Engine_Net_RequestManager___c__DisplayClass49_0___QueueBundleDownload_b__0
               (long this,long method)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  lVar1 = *(long *)(this + 0x10) /*<>4__this*/;
  if (lVar1 != 0) {
    uVar2 = *(undefined8 *)(this + 0x18) /*bundleName*/;
    uVar3 = *(undefined8 *)(lVar1 + 0x18);
    lVar1 = Scoutible_Engine_Net_RequestManager__get_platformURLFragment(lVar1,method);
    uVar2 = System_String__Concat(uVar3,lVar1,uVar2,0);
    if ((*(long *)(this + 0x10) /*<>4__this*/ != 0) &&
       (lVar1 = *(long *)(*(long *)(this + 0x10) /*<>4__this*/ + 0x40), lVar1 != 0)) {
      auVar4 = UnityEngine_AssetBundleManifest__GetAssetBundleHash
                         (lVar1,*(undefined8 *)(this + 0x18) /*bundleName*/,0);
      if ((bRam0000000001adfa6a & 1) == 0) {
        func_0x00876ab4(0x52db,auVar4._0_8_,auVar4._8_8_,0,0);
        bRam0000000001adfa6a = 1;
      }
      uVar3 = func_0x00876b7c(_UnityEngine_Networking_DownloadHandlerAssetBundle_TypeInfo);
      UnityEngine_Networking_DownloadHandlerAssetBundle___ctor
                (uVar3,uVar2,auVar4._0_8_,auVar4._8_8_,0);
      lVar1 = func_0x00876b7c(_UnityEngine_Networking_UnityWebRequest_TypeInfo);
      UnityEngine_Networking_UnityWebRequest___ctor(lVar1,uVar2,_STR_GET,uVar3,0,0);
      return lVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00876b84();
}



