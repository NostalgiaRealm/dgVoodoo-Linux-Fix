/*
 * FUN_100b27e3 at 100b27e3
 * undefined __fastcall FUN_100b27e3(int param_1)
 * Address ranges: 100b27e3-100b280e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100b27e3(int param_1)

{
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    FUN_100b4d37(*(int **)(param_1 + 0x3a8));
    *(undefined4 *)(param_1 + 0x3a8) = 0;
    FUN_100b2d9a(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

