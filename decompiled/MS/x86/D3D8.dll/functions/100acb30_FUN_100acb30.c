/*
 * FUN_100acb30 at 100acb30
 * undefined __fastcall FUN_100acb30(undefined4 * param_1)
 * Address ranges: 100acb30-100acb4a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100acb30(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100b5a70;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
    CloseHandle((HANDLE)param_1[1]);
  }
  return;
}

