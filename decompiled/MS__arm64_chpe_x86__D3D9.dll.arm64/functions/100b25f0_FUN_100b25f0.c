/*
 * FUN_100b25f0 at 100b25f0
 * undefined FUN_100b25f0(void)
 * Address ranges: 100b25f0-100b2643
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b25f0(int param_1)

{
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_10110758(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0xa8),0);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  FUN_100ab8a0(param_1 + 0x48,1,1);
  return;
}

