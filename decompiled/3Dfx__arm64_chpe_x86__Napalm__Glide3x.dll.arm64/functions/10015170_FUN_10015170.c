/*
 * FUN_10015170 at 10015170
 * undefined FUN_10015170(void)
 * Address ranges: 10015170-1001523b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10015170(int param_1)

{
  FUN_10014ea8(param_1);
  FUN_10014968(param_1,1);
  *(undefined4 *)(param_1 + 0x2d7c) = *(undefined4 *)(param_1 + 0x2d4c);
  *(undefined4 *)(param_1 + 0x2d80) = *(undefined4 *)(param_1 + 0x2d50);
  *(undefined8 *)(param_1 + 0x2d88) = *(undefined8 *)(param_1 + 0x2d58);
  *(undefined4 *)(param_1 + 0x2d90) = *(undefined4 *)(param_1 + 0x2d60);
  *(undefined4 *)(param_1 + 0x2d94) = *(undefined4 *)(param_1 + 0x2d64);
  FUN_10014880(param_1);
  (*(code *)PTR_FUN_100a8090)(*(int *)(param_1 + 0x3680) + 0x4a0);
  return;
}

