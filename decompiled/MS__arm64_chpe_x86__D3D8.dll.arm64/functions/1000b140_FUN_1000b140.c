/*
 * FUN_1000b140 at 1000b140
 * undefined FUN_1000b140(void)
 * Address ranges: 1000b140-1000b177
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000b140(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb20);
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_10154198)(iVar1);
    *(int *)(param_1 + 0xb20) = 0;
  }
  return;
}

