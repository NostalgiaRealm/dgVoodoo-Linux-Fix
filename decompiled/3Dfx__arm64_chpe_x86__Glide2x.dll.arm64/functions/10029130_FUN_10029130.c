/*
 * FUN_10029130 at 10029130
 * undefined FUN_10029130(void)
 * Address ranges: 10029130-100291e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029130(int param_1)

{
  FUN_10028658(param_1);
  FUN_10026a30(param_1,1);
  *(undefined4 *)(param_1 + 0x2b8c) = *(undefined4 *)(param_1 + 0x2b5c);
  *(undefined4 *)(param_1 + 0x2b88) = *(undefined4 *)(param_1 + 0x2b58);
  *(undefined4 *)(param_1 + 0x2b90) = *(undefined4 *)(param_1 + 0x2b60);
  *(undefined4 *)(param_1 + 0x2bb0) = *(undefined4 *)(param_1 + 0x2b80);
  FUN_100267b8(param_1);
  (*(code *)PTR_FUN_100a6090)(*(int *)(param_1 + 0x3180) + 0x4a0);
  return;
}

