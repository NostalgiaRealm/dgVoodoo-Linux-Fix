/*
 * FUN_10039f42 at 10039f42
 * undefined __fastcall FUN_10039f42(int param_1)
 * Address ranges: 10039f42-10039f6d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10039f42(int param_1)

{
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    FUN_1003ea65(*(int **)(param_1 + 0x3a8));
    *(undefined4 *)(param_1 + 0x3a8) = 0;
    FUN_1004c1cf(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

