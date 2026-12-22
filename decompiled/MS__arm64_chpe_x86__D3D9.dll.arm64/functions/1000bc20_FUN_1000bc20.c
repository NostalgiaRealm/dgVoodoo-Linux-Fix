/*
 * FUN_1000bc20 at 1000bc20
 * undefined FUN_1000bc20(void)
 * Address ranges: 1000bc20-1000bc57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000bc20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xde4);
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_10191198)(iVar1);
    *(int *)(param_1 + 0xde4) = 0;
  }
  return;
}

