/*
 * FUN_10041870 at 10041870
 * undefined FUN_10041870(void)
 * Address ranges: 10041870-100418af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041870(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    FUN_100d7790(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(int *)(param_1 + 0x10) = 0;
  }
  return;
}

