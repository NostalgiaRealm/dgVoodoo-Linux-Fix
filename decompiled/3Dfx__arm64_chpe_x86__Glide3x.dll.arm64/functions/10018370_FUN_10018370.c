/*
 * FUN_10018370 at 10018370
 * undefined FUN_10018370(void)
 * Address ranges: 10018370-10018423
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10018370(int param_1)

{
  FUN_10017888(param_1);
  FUN_10015f70(param_1,1);
  *(undefined4 *)(param_1 + 0x2c2c) = *(undefined4 *)(param_1 + 0x2bfc);
  *(undefined4 *)(param_1 + 0x2c28) = *(undefined4 *)(param_1 + 0x2bf8);
  *(undefined4 *)(param_1 + 0x2c30) = *(undefined4 *)(param_1 + 0x2c00);
  *(undefined4 *)(param_1 + 0x2c50) = *(undefined4 *)(param_1 + 0x2c20);
  FUN_10015cf8(param_1);
  (*(code *)PTR_FUN_100aa090)(*(int *)(param_1 + 0x3300) + 0x4a0);
  return;
}

