/*
 * FUN_10043e72 at 10043e72
 * undefined __fastcall FUN_10043e72(int param_1)
 * Address ranges: 10043e72-10043e9d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10043e72(int param_1)

{
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    FUN_10046399(*(int **)(param_1 + 0x3a8));
    *(undefined4 *)(param_1 + 0x3a8) = 0;
    FUN_1004443a(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

