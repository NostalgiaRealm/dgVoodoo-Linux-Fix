/*
 * FUN_10088d40 at 10088d40
 * undefined FUN_10088d40(void)
 * Address ranges: 10088d40-10088d73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10088d40(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1cf00);
  if (iVar1 != 0) {
    FUN_100dafc8(iVar1);
    *(int *)(param_1 + 0x1cf00) = 0;
  }
  return;
}

