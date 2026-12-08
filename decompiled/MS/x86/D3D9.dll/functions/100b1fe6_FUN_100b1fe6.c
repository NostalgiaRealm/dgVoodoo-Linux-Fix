/*
 * FUN_100b1fe6 at 100b1fe6
 * undefined __fastcall FUN_100b1fe6(int param_1)
 * Address ranges: 100b1fe6-100b2011
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100b1fe6(int param_1)

{
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    FUN_100b4561(*(int **)(param_1 + 0x3a8));
    *(undefined4 *)(param_1 + 0x3a8) = 0;
    FUN_100b259b(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

