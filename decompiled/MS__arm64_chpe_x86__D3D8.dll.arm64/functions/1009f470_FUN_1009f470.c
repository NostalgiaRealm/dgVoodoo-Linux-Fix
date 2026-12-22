/*
 * FUN_1009f470 at 1009f470
 * undefined FUN_1009f470(void)
 * Address ranges: 1009f470-1009f4c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009f470(int param_1)

{
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_100f7750(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0xa8),0);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  FUN_10096c60(param_1 + 0x48,1,1);
  return;
}

