/*
 * FUN_10012524 at 10012524
 * undefined __fastcall FUN_10012524(int param_1)
 * Address ranges: 10012524-1001254e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10012524(int param_1)

{
  FUN_1002dd58(*(undefined4 **)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_100d025d(*(LPVOID *)(*(int *)(param_1 + 0x24) + -4));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}

