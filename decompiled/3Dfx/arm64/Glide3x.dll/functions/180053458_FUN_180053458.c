/*
 * FUN_180053458 at 180053458
 * BOOL __cdecl FUN_180053458(longlong param_1)
 * Address ranges: 180053458-18005359b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

BOOL FUN_180053458(longlong param_1)

{
  longlong lVar1;
  BOOL BVar2;
  longlong lVar3;
  
  if (*(char *)(param_1 + 0x314) != '\0') {
    (**(code **)(param_1 + 0x308))(1);
  }
  if (*(HMODULE *)(param_1 + 0x2f8) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(param_1 + 0x2f8));
    *(undefined8 *)(param_1 + 0x2f8) = 0;
  }
  if (*(longlong *)(param_1 + 0x2b0) != 0) {
    lVar3 = 0;
    do {
      lVar1 = param_1 + lVar3 * 0x60;
      if (*(HANDLE *)(lVar1 + 0x318) != (HANDLE)0x0) {
        SetThreadPriority(*(HANDLE *)(lVar1 + 0x318),1);
        *(undefined1 *)(lVar1 + 0x371) = 1;
        SignalObjectAndWait(*(HANDLE *)(lVar1 + 0x330),*(HANDLE *)(lVar1 + 0x318),0xffffffff,0);
        CloseHandle(*(HANDLE *)(lVar1 + 0x330));
        *(undefined8 *)(lVar1 + 0x330) = 0;
        DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x338 + lVar3 * 0x60));
        CloseHandle(*(HANDLE *)(lVar1 + 0x318));
        *(undefined8 *)(lVar1 + 0x318) = 0;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 != 8);
    FreeLibrary(*(HMODULE *)(param_1 + 0x2b0));
    *(undefined8 *)(param_1 + 0x2b0) = 0;
  }
  if (*(HMODULE *)(param_1 + 0x2d8) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(param_1 + 0x2d8));
    *(undefined8 *)(param_1 + 0x2d8) = 0;
  }
  BVar2 = 0;
  if (*(HMODULE *)(param_1 + 0x2a0) != (HMODULE)0x0) {
    BVar2 = FreeLibrary(*(HMODULE *)(param_1 + 0x2a0));
    *(undefined8 *)(param_1 + 0x2a0) = 0;
  }
  return BVar2;
}

