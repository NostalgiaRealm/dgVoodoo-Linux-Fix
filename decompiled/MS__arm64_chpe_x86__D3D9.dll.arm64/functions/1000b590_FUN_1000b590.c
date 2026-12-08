/*
 * FUN_1000b590 at 1000b590
 * undefined FUN_1000b590(void)
 * Address ranges: 1000b590-1000b5c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000b590(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xde4);
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_1016d194)(iVar1);
    *(int *)(param_1 + 0xde4) = 0;
  }
  return;
}

