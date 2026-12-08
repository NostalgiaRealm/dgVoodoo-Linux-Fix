/*
 * FUN_100a8e20 at 100a8e20
 * undefined FUN_100a8e20(void)
 * Address ranges: 100a8e20-100a8e53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a8e20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1cf00);
  if (iVar1 != 0) {
    FUN_1010db78(iVar1);
    *(int *)(param_1 + 0x1cf00) = 0;
  }
  return;
}

