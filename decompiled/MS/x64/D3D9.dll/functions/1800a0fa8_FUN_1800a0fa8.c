/*
 * FUN_1800a0fa8 at 1800a0fa8
 * undefined __fastcall FUN_1800a0fa8(longlong param_1)
 * Address ranges: 1800a0fa8-1800a0fec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a0fa8(longlong param_1)

{
  if (*(char *)(param_1 + 0x24d) != '\0') {
    FUN_180099fe0(param_1 + 0x1a4,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34));
    FUN_180099fe0(param_1 + 500,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34));
  }
  FUN_18009d878(param_1);
  return;
}

