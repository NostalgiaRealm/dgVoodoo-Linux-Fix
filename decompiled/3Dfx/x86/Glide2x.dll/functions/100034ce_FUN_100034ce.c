/*
 * FUN_100034ce at 100034ce
 * undefined __fastcall FUN_100034ce(int param_1)
 * Address ranges: 100034ce-1000352b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100034ce(int param_1)

{
  if (DAT_10059760 != (HANDLE)0x0) {
    if (*(char *)(param_1 + 0x758) != '\0') {
      PostThreadMessageW(*(DWORD *)(param_1 + 0x30c),0x12,0,0);
      WaitForSingleObject(DAT_10059760,0xffffffff);
    }
    CloseHandle(DAT_10059760);
    DAT_10059760 = (HANDLE)0x0;
    *(undefined4 *)(param_1 + 0x310) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x318));
  }
  return;
}

