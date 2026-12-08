/*
 * FUN_10014dc0 at 10014dc0
 * undefined FUN_10014dc0(void)
 * Address ranges: 10014dc0-10014e73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10014dc0(int param_1)

{
  FUN_10014a18(param_1);
  FUN_100138d0(param_1,1);
  *(undefined4 *)(param_1 + 0x2c2c) = *(undefined4 *)(param_1 + 0x2bfc);
  *(undefined4 *)(param_1 + 0x2c28) = *(undefined4 *)(param_1 + 0x2bf8);
  *(undefined4 *)(param_1 + 0x2c30) = *(undefined4 *)(param_1 + 0x2c00);
  *(undefined4 *)(param_1 + 0x2c50) = *(undefined4 *)(param_1 + 0x2c20);
  FUN_100137e8(param_1);
  (*(code *)PTR_FUN_100a0090)(*(int *)(param_1 + 0x3300) + 0x4a0);
  return;
}

