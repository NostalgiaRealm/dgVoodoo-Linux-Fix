/*
 * FUN_1002bb10 at 1002bb10
 * undefined __fastcall FUN_1002bb10(undefined4 * param_1)
 * Address ranges: 1002bb10-1002bb2a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002bb10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100562c0;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
    CloseHandle((HANDLE)param_1[1]);
  }
  return;
}

