/*
 * FUN_1000e747 at 1000e747
 * undefined __fastcall FUN_1000e747(int param_1)
 * Address ranges: 1000e747-1000e771
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000e747(int param_1)

{
  FUN_1002659f(*(undefined4 **)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_100ad825(*(LPVOID *)(*(int *)(param_1 + 0x24) + -4));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}

