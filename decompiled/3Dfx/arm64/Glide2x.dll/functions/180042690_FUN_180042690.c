/*
 * FUN_180042690 at 180042690
 * undefined __cdecl FUN_180042690(longlong param_1)
 * Address ranges: 180042690-1800427a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180042690(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0x243) != '\0') {
    *(undefined1 *)(param_1 + 0x242) = 1;
    SignalObjectAndWait(*(HANDLE *)(param_1 + 0xc0),*(HANDLE *)(param_1 + 0xb8),0xffffffff,0);
    CloseHandle(*(HANDLE *)(param_1 + 0xb8));
    CloseHandle(*(HANDLE *)(param_1 + 0xc0));
    lVar1 = 0;
    do {
      lVar2 = lVar1 * 0x28;
      CloseHandle(*(HANDLE *)(param_1 + 0xe8 + lVar2));
      thunk_FUN_18005fcd8(*(LPVOID *)(param_1 + 0xe0 + lVar2));
      lVar2 = param_1 + lVar2;
      lVar1 = lVar1 + 1;
      *(undefined8 *)(lVar2 + 0xd0) = 0;
      *(undefined8 *)(lVar2 + 200) = 0;
      *(undefined8 *)(lVar2 + 0xe0) = 0;
      *(undefined8 *)(lVar2 + 0xd8) = 0;
      *(undefined8 *)(lVar2 + 0xe8) = 0;
    } while (lVar1 != 8);
    *(undefined8 *)(param_1 + 0xb8) = 0;
    *(undefined8 *)(param_1 + 0xc0) = 0;
    FreeLibrary(*(HMODULE *)(param_1 + 0x80));
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    FreeLibrary(*(HMODULE *)(param_1 + 0x88));
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    thunk_FUN_18005fcd8(*(LPVOID *)(param_1 + 0x220));
    *(undefined8 *)(param_1 + 0x210) = 0;
    *(undefined8 *)(param_1 + 0x208) = 0;
    *(undefined8 *)(param_1 + 0x220) = 0;
    *(undefined8 *)(param_1 + 0x218) = 0;
    *(undefined8 *)(param_1 + 0x228) = 0;
    *(undefined1 *)(param_1 + 0x243) = 0;
  }
  return;
}

