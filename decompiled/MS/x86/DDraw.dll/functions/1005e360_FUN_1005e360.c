/*
 * FUN_1005e360 at 1005e360
 * undefined __fastcall FUN_1005e360(int param_1)
 * Address ranges: 1005e360-1005e3bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1005e360(int param_1)

{
  if (DAT_10070a20 != (HANDLE)0x0) {
    if (*(char *)(param_1 + 0x758) != '\0') {
      PostThreadMessageW(*(DWORD *)(param_1 + 0x30c),0x12,0,0);
      WaitForSingleObject(DAT_10070a20,0xffffffff);
    }
    CloseHandle(DAT_10070a20);
    DAT_10070a20 = (HANDLE)0x0;
    *(undefined4 *)(param_1 + 0x310) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x318));
  }
  return;
}

