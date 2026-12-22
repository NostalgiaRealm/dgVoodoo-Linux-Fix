/*
 * FUN_100198c0 at 100198c0
 * undefined FUN_100198c0(void)
 * Address ranges: 100198c0-10019913
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100198c0(int param_1)

{
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_100799f8(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0xa8),0);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  FUN_10012620(param_1 + 0x48,1,1);
  return;
}

