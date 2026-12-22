/*
 * FUN_18004c7a4 at 18004c7a4
 * undefined __fastcall FUN_18004c7a4(longlong param_1)
 * Address ranges: 18004c7a4-18004c8ee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c7a4(longlong param_1)

{
  HANDLE hThread;
  longlong lVar1;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0x314) != '\0') {
    (**(code **)(param_1 + 0x308))(1);
  }
  if (*(HMODULE *)(param_1 + 0x2f8) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(param_1 + 0x2f8));
    *(undefined8 *)(param_1 + 0x2f8) = 0;
  }
  if (*(longlong *)(param_1 + 0x2b0) != 0) {
    lVar2 = 0;
    do {
      lVar1 = lVar2 * 0x60;
      hThread = *(HANDLE *)(lVar1 + 0x318 + param_1);
      if (hThread != (HANDLE)0x0) {
        SetThreadPriority(hThread,1);
        *(undefined1 *)(lVar1 + 0x371 + param_1) = 1;
        SignalObjectAndWait(*(HANDLE *)(lVar1 + 0x330 + param_1),
                            *(HANDLE *)(lVar1 + 0x318 + param_1),0xffffffff,0);
        CloseHandle(*(HANDLE *)(lVar1 + 0x330 + param_1));
        *(undefined8 *)(lVar1 + 0x330 + param_1) = 0;
        DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x338 + lVar1));
        CloseHandle(*(HANDLE *)(lVar1 + 0x318 + param_1));
        *(undefined8 *)(lVar1 + 0x318 + param_1) = 0;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != 8);
    FreeLibrary(*(HMODULE *)(param_1 + 0x2b0));
    *(undefined8 *)(param_1 + 0x2b0) = 0;
  }
  if (*(HMODULE *)(param_1 + 0x2d8) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(param_1 + 0x2d8));
    *(undefined8 *)(param_1 + 0x2d8) = 0;
  }
  if (*(HMODULE *)(param_1 + 0x2a0) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(param_1 + 0x2a0));
    *(undefined8 *)(param_1 + 0x2a0) = 0;
  }
  return;
}

