/*
 * FUN_100125dc at 100125dc
 * undefined __fastcall FUN_100125dc(int param_1)
 * Address ranges: 100125dc-10012606
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100125dc(int param_1)

{
  FUN_1002dc9a(*(undefined4 **)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_100d0b6d(*(LPVOID *)(*(int *)(param_1 + 0x24) + -4));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}

