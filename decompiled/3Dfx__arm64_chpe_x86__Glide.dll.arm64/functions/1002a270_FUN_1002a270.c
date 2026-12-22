/*
 * FUN_1002a270 at 1002a270
 * undefined FUN_1002a270(void)
 * Address ranges: 1002a270-1002a323
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002a270(int param_1)

{
  FUN_10029798(param_1);
  FUN_10027b70(param_1,1);
  *(undefined4 *)(param_1 + 0x2b8c) = *(undefined4 *)(param_1 + 0x2b5c);
  *(undefined4 *)(param_1 + 0x2b88) = *(undefined4 *)(param_1 + 0x2b58);
  *(undefined4 *)(param_1 + 0x2b90) = *(undefined4 *)(param_1 + 0x2b60);
  *(undefined4 *)(param_1 + 0x2bb0) = *(undefined4 *)(param_1 + 0x2b80);
  FUN_100278f8(param_1);
  (*(code *)PTR_FUN_100a7090)(*(int *)(param_1 + 0x3180) + 0x4a0);
  return;
}

