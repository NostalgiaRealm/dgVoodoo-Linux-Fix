/*
 * FUN_10029060 at 10029060
 * undefined FUN_10029060(void)
 * Address ranges: 10029060-1002912b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029060(int param_1)

{
  FUN_10028658(param_1);
  FUN_10026a30(param_1,1);
  *(undefined4 *)(param_1 + 0x2b94) = *(undefined4 *)(param_1 + 0x2b64);
  *(undefined4 *)(param_1 + 0x2b98) = *(undefined4 *)(param_1 + 0x2b68);
  *(undefined8 *)(param_1 + 0x2ba0) = *(undefined8 *)(param_1 + 0x2b70);
  *(undefined4 *)(param_1 + 0x2ba8) = *(undefined4 *)(param_1 + 0x2b78);
  *(undefined4 *)(param_1 + 0x2bac) = *(undefined4 *)(param_1 + 0x2b7c);
  FUN_100267b8(param_1);
  (*(code *)PTR_FUN_100a6090)(*(int *)(param_1 + 0x3180) + 0x4a0);
  return;
}

