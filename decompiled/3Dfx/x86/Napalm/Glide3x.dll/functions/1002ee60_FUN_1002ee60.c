/*
 * FUN_1002ee60 at 1002ee60
 * undefined __fastcall FUN_1002ee60(undefined4 * param_1)
 * Address ranges: 1002ee60-1002ee7a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002ee60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1005976c;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
    CloseHandle((HANDLE)param_1[1]);
  }
  return;
}

