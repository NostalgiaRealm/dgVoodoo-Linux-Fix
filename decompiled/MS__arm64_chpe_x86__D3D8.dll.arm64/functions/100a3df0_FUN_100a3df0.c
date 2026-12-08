/*
 * FUN_100a3df0 at 100a3df0
 * undefined FUN_100a3df0(void)
 * Address ranges: 100a3df0-100a3e43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a3df0(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_100ddba8(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0xe0),0);
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  FUN_1009b148(param_1 + 0x48,1,1);
  return;
}

