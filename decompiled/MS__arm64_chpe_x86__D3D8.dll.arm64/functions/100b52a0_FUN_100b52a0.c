/*
 * FUN_100b52a0 at 100b52a0
 * undefined FUN_100b52a0(void)
 * Address ranges: 100b52a0-100b52f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b52a0(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_100f7750(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0xe0),0);
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  FUN_100a9ff0(param_1 + 0x48,1,1);
  return;
}

