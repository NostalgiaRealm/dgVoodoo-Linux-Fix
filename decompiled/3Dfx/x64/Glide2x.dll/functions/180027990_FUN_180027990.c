/*
 * FUN_180027990 at 180027990
 * undefined __fastcall FUN_180027990(longlong param_1, LPCVOID param_2)
 * Address ranges: 180027990-1800279d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180027990(longlong param_1,LPCVOID param_2)

{
  CloseHandle(*(HANDLE *)(param_1 + 0x50));
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  UnmapViewOfFile(param_2);
                    /* WARNING: Could not recover jumptable at 0x0001800279d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UnmapViewOfFile(*(LPCVOID *)(param_1 + 0x58));
  return;
}

