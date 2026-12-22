/*
 * FUN_1000e736 at 1000e736
 * undefined __fastcall FUN_1000e736(int param_1)
 * Address ranges: 1000e736-1000e760
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000e736(int param_1)

{
  FUN_1002637b(*(undefined4 **)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_100ae3a5(*(LPVOID *)(*(int *)(param_1 + 0x24) + -4));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}

