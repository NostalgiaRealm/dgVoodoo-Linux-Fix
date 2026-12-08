/*
 * FUN_10029db0 at 10029db0
 * undefined FUN_10029db0(void)
 * Address ranges: 10029db0-10029e03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029db0(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_1006f668(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0xe0),0);
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  FUN_10020f18(param_1 + 0x48,1,1);
  return;
}

