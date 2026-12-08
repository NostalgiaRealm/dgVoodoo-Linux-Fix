/*
 * FUN_10092210 at 10092210
 * undefined FUN_10092210(void)
 * Address ranges: 10092210-10092263
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10092210(int param_1)

{
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_100ddba8(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0xa8),0);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  FUN_1008b7b0(param_1 + 0x48,1,1);
  return;
}

