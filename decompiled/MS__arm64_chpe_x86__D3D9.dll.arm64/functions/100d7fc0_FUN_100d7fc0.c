/*
 * FUN_100d7fc0 at 100d7fc0
 * undefined FUN_100d7fc0(void)
 * Address ranges: 100d7fc0-100d8013
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d7fc0(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_1012e890(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0xe0),0);
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  FUN_100cc8b0(param_1 + 0x48,1,1);
  return;
}

