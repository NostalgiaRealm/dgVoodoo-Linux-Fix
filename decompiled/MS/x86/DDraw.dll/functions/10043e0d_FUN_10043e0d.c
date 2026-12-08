/*
 * FUN_10043e0d at 10043e0d
 * undefined __fastcall FUN_10043e0d(int param_1)
 * Address ranges: 10043e0d-10043e38
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10043e0d(int param_1)

{
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    FUN_1004635e(*(int **)(param_1 + 0x3a8));
    *(undefined4 *)(param_1 + 0x3a8) = 0;
    FUN_100443d6(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

