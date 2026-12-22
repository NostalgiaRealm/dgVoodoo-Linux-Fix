/*
 * FUN_100cd850 at 100cd850
 * undefined __fastcall FUN_100cd850(int param_1)
 * Address ranges: 100cd850-100cd8ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100cd850(int param_1)

{
  if (DAT_100e592c != (HANDLE)0x0) {
    if (*(char *)(param_1 + 0x758) != '\0') {
      PostThreadMessageW(*(DWORD *)(param_1 + 0x30c),0x12,0,0);
      WaitForSingleObject(DAT_100e592c,0xffffffff);
    }
    CloseHandle(DAT_100e592c);
    DAT_100e592c = (HANDLE)0x0;
    *(undefined4 *)(param_1 + 0x310) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x318));
  }
  return;
}

