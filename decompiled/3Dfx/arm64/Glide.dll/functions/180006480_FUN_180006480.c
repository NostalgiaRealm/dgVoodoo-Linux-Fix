/*
 * FUN_180006480 at 180006480
 * undefined8 __cdecl FUN_180006480(HMODULE param_1, int param_2)
 * Address ranges: 180006480-1800066eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180006480(HMODULE param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  LPVOID pvVar4;
  undefined8 *puVar5;
  HWND pHVar6;
  longlong lVar7;
  
  if (param_2 == 0) {
    lVar3 = FUN_1800171a8();
    *(undefined1 *)(lVar3 + 0x65) = 1;
    if (*(char *)(lVar3 + 100) != '\0') {
      iVar1 = *(int *)(lVar3 + 0x60);
      *(undefined1 *)(lVar3 + 100) = 0;
      while (iVar1 != 0) {
        Sleep(1);
        iVar1 = *(int *)(lVar3 + 0x60);
      }
      if (*(longlong *)(lVar3 + 0x70) != 0) {
        (**(code **)(lVar3 + 0x80))();
        (**(code **)(**(longlong **)(lVar3 + 0x18) + 0x38))();
        FreeLibrary(*(HMODULE *)(lVar3 + 0x70));
        *(undefined8 *)(lVar3 + 0x70) = 0;
      }
      lVar7 = *(longlong *)(lVar3 + 0x18);
      if (*(char *)(lVar7 + 0xef) == '\0') {
        ShowCursor(1);
        *(undefined1 *)(lVar7 + 0xef) = 1;
      }
      bVar2 = false;
      lVar7 = *(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xa0);
      if ((lVar7 != 0) && (lVar7 = FUN_180008160(*(longlong *)(lVar3 + 0x30),lVar7), lVar7 != 0)) {
        bVar2 = *(int *)(lVar7 + 0x3c) != 0;
      }
      FUN_18001f6c0(lVar3,0,0);
      pHVar6 = *(HWND *)(*(longlong *)(lVar3 + 0x18) + 0xa0);
      if (pHVar6 != (HWND)0x0) {
        lVar7 = 0;
        if (lVar3 != 0) {
          lVar7 = lVar3 + 8;
        }
        FUN_180007e58(*(longlong *)(lVar3 + 0x30),pHVar6,lVar7);
      }
      (**(code **)(**(longlong **)(lVar3 + 0x18) + 0x10))();
      if (*(longlong *)(lVar3 + 0x38) != 0) {
        PostMessageW(*(HWND *)(*(longlong *)(lVar3 + 0x18) + 0xa0),0x401,0,0);
        lVar7 = *(longlong *)(lVar3 + 0x48);
        while (lVar7 != 0) {
          Sleep(1);
          lVar7 = *(longlong *)(lVar3 + 0x48);
        }
        *(undefined8 *)(lVar3 + 0x38) = 0;
      }
      FUN_180007998(*(longlong *)(lVar3 + 0x30));
      lVar7 = *(longlong *)(lVar3 + 0x30);
      iVar1 = *(int *)(lVar7 + 0x160) + -1;
      *(int *)(lVar7 + 0x160) = iVar1;
      if ((iVar1 == 0) && (*(char *)(lVar7 + 0x825) != '\0')) {
        SetThreadExecutionState(*(EXECUTION_STATE *)(lVar7 + 0x15c));
        *(undefined4 *)(lVar7 + 0x15c) = 0;
      }
      *(undefined4 *)(lVar3 + 0x58) = 0;
      if (!bVar2) {
        FreeLibrary(DAT_18006c860);
      }
    }
    if (*(longlong **)(lVar3 + 0x18) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar3 + 0x18) + 0x18))();
      pvVar4 = *(LPVOID *)(*(longlong *)(lVar3 + 0x18) + 0x2b0);
      if (pvVar4 != (LPVOID)0x0) {
        FUN_180060520(pvVar4);
      }
      (**(code **)**(undefined8 **)(lVar3 + 0x18))();
      *(undefined8 *)(lVar3 + 0x18) = 0;
    }
    if (*(longlong **)(lVar3 + 0x28) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar3 + 0x28) + 0x60))();
      puVar5 = *(undefined8 **)(lVar3 + 0x28);
      if (puVar5 != (undefined8 *)0x0) {
        (**(code **)*puVar5)(puVar5,1);
      }
      *(undefined8 *)(lVar3 + 0x28) = 0;
    }
    FUN_180060520(*(LPVOID *)(lVar3 + 0xa0));
    *(undefined8 *)(lVar3 + 0xa0) = 0;
    FUN_1800070e0(*(undefined8 **)(lVar3 + 0x30));
    *(undefined8 *)(lVar3 + 0x30) = 0;
    *(undefined2 *)(lVar3 + 0x65) = 0;
  }
  else if (param_2 == 1) {
    DAT_18006c860 = param_1;
    DAT_18006c868 = param_1;
  }
  return 1;
}

