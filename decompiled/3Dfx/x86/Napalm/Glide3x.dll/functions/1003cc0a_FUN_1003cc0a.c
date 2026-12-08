/*
 * FUN_1003cc0a at 1003cc0a
 * undefined __fastcall FUN_1003cc0a(int param_1)
 * Address ranges: 1003cc0a-1003cc35
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003cc0a(int param_1)

{
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    FUN_10041752(*(int **)(param_1 + 0x3a8));
    *(undefined4 *)(param_1 + 0x3a8) = 0;
    FUN_1004ee51(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

