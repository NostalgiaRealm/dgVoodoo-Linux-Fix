/*
 * FUN_10009541 at 10009541
 * undefined __fastcall FUN_10009541(int param_1)
 * Address ranges: 10009541-1000955e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10009541(int param_1)

{
  if (*(int *)(param_1 + 0xcf00) != 0) {
    FUN_1004794f(*(int *)(param_1 + 0xcf00));
    *(undefined4 *)(param_1 + 0xcf00) = 0;
  }
  return;
}

