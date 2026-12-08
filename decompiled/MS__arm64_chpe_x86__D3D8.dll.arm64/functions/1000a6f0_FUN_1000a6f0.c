/*
 * FUN_1000a6f0 at 1000a6f0
 * undefined FUN_1000a6f0(void)
 * Address ranges: 1000a6f0-1000a727
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000a6f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb20);
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_10134194)(iVar1);
    *(int *)(param_1 + 0xb20) = 0;
  }
  return;
}

