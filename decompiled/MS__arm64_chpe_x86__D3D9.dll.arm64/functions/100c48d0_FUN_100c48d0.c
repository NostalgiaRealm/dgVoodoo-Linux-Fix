/*
 * FUN_100c48d0 at 100c48d0
 * undefined FUN_100c48d0(void)
 * Address ranges: 100c48d0-100c4923
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c48d0(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_10110758(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0xe0),0);
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  FUN_100bb6f0(param_1 + 0x48,1,1);
  return;
}

