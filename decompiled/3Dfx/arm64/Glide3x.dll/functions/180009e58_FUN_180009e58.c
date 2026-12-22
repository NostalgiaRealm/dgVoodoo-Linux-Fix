/*
 * FUN_180009e58 at 180009e58
 * undefined8 __cdecl FUN_180009e58(longlong param_1, int param_2)
 * Address ranges: 180009e58-18000a0c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180009e58(longlong param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  undefined8 uVar4;
  HWND pHVar5;
  longlong lVar6;
  
  if ((*(char *)(param_1 + 100) == '\0') ||
     ((param_2 != 0 && (param_2 != *(int *)(param_1 + 0x58))))) {
    uVar4 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x60);
    *(undefined1 *)(param_1 + 100) = 0;
    while (iVar1 != 0) {
      Sleep(1);
      iVar1 = *(int *)(param_1 + 0x60);
    }
    if (*(longlong *)(param_1 + 0x70) != 0) {
      (**(code **)(param_1 + 0x80))();
      (**(code **)(**(longlong **)(param_1 + 0x18) + 0x40))();
      FreeLibrary(*(HMODULE *)(param_1 + 0x70));
      *(undefined8 *)(param_1 + 0x70) = 0;
    }
    bVar3 = FUN_180008290();
    if (((bVar3 & 1) == 0) || (*(char *)(param_1 + 0x65) != '\0')) {
      lVar6 = *(longlong *)(param_1 + 0x18);
      if (*(char *)(lVar6 + 0xef) == '\0') {
        ShowCursor(1);
        *(undefined1 *)(lVar6 + 0xef) = 1;
      }
      bVar2 = false;
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0xa0);
      if ((lVar6 != 0) && (lVar6 = FUN_180007a28(*(longlong *)(param_1 + 0x30),lVar6), lVar6 != 0))
      {
        bVar2 = *(int *)(lVar6 + 0x3c) != 0;
      }
      FUN_180012f10(param_1,0,0);
      pHVar5 = *(HWND *)(*(longlong *)(param_1 + 0x18) + 0xa0);
      if (pHVar5 != (HWND)0x0) {
        lVar6 = 0;
        if (param_1 != 0) {
          lVar6 = param_1 + 8;
        }
        FUN_180007720(*(longlong *)(param_1 + 0x30),pHVar5,lVar6);
      }
      (**(code **)(**(longlong **)(param_1 + 0x18) + 0x18))();
      if (*(longlong *)(param_1 + 0x38) != 0) {
        PostMessageW(*(HWND *)(*(longlong *)(param_1 + 0x18) + 0xa0),0x401,0,0);
        lVar6 = *(longlong *)(param_1 + 0x48);
        while (lVar6 != 0) {
          Sleep(1);
          lVar6 = *(longlong *)(param_1 + 0x48);
        }
        *(undefined8 *)(param_1 + 0x38) = 0;
      }
      lVar6 = *(longlong *)(param_1 + 0x30);
      iVar1 = *(int *)(lVar6 + 0x370) + -1;
      *(int *)(lVar6 + 0x370) = iVar1;
      if ((iVar1 == 0) && (DAT_18006ea60 != (HANDLE)0x0)) {
        if (*(char *)(lVar6 + 0x7e8) != '\0') {
          PostThreadMessageW(*(DWORD *)(lVar6 + 0x374),0x12,0,0);
          WaitForSingleObject(DAT_18006ea60,0xffffffff);
        }
        CloseHandle(DAT_18006ea60);
        DAT_18006ea60 = (HANDLE)0x0;
        *(undefined8 *)(lVar6 + 0x378) = 0;
        DeleteCriticalSection((LPCRITICAL_SECTION)(lVar6 + 0x388));
      }
      lVar6 = *(longlong *)(param_1 + 0x30);
      iVar1 = *(int *)(lVar6 + 0x160) + -1;
      *(int *)(lVar6 + 0x160) = iVar1;
      if ((iVar1 == 0) && (*(char *)(lVar6 + 0x825) != '\0')) {
        SetThreadExecutionState(*(EXECUTION_STATE *)(lVar6 + 0x15c));
        *(undefined4 *)(lVar6 + 0x15c) = 0;
      }
      *(undefined4 *)(param_1 + 0x58) = 0;
      if (!bVar2) {
        FreeLibrary(DAT_18006e9c0);
      }
    }
    else {
      *(undefined1 *)(param_1 + 100) = 1;
    }
    uVar4 = 1;
  }
  return uVar4;
}

