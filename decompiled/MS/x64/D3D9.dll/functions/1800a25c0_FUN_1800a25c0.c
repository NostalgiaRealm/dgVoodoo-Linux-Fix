/*
 * FUN_1800a25c0 at 1800a25c0
 * undefined __fastcall FUN_1800a25c0(longlong param_1)
 * Address ranges: 1800a25c0-1800a2604
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a25c0(longlong param_1)

{
  if (*(char *)(param_1 + 0x24d) != '\0') {
    FUN_18009b268(param_1 + 0x1a4,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34));
    FUN_18009b268(param_1 + 500,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34));
  }
  FUN_18009eb3c(param_1);
  return;
}

