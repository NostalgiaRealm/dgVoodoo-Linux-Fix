/*
 * FUN_10036cfb at 10036cfb
 * undefined __fastcall FUN_10036cfb(int param_1)
 * Address ranges: 10036cfb-10036d26
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10036cfb(int param_1)

{
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    FUN_1003b844(*(int **)(param_1 + 0x3a8));
    *(undefined4 *)(param_1 + 0x3a8) = 0;
    FUN_10048f40(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

