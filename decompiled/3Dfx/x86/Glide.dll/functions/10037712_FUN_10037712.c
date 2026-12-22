/*
 * FUN_10037712 at 10037712
 * undefined __fastcall FUN_10037712(int param_1)
 * Address ranges: 10037712-1003773d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10037712(int param_1)

{
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    FUN_1003c231(*(int **)(param_1 + 0x3a8));
    *(undefined4 *)(param_1 + 0x3a8) = 0;
    FUN_10049998(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

