/*
 * FUN_1002dd80 at 1002dd80
 * undefined FUN_1002dd80(void)
 * Address ranges: 1002dd80-1002ddd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002dd80(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_100799f8(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0xe0),0);
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  FUN_10024220(param_1 + 0x48,1,1);
  return;
}

