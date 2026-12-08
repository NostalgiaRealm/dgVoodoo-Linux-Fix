/*
 * FUN_10017ae0 at 10017ae0
 * undefined FUN_10017ae0(void)
 * Address ranges: 10017ae0-10017b33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10017ae0(int param_1)

{
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_1006f668(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0xa8),0);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  FUN_10011070(param_1 + 0x48,1,1);
  return;
}

