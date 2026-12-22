/*
 * FUN_100c1b10 at 100c1b10
 * undefined FUN_100c1b10(void)
 * Address ranges: 100c1b10-100c1b63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c1b10(int param_1)

{
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_1012e890(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0xa8),0);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  FUN_100b8db0(param_1 + 0x48,1,1);
  return;
}

