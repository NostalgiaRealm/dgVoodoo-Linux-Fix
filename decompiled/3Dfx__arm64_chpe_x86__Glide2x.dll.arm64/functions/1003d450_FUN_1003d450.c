/*
 * FUN_1003d450 at 1003d450
 * undefined FUN_1003d450(void)
 * Address ranges: 1003d450-1003d4bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003d450(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_1002cdd0(iVar1,param_1[1],param_1[2]);
  if (param_1[3] != 0) {
    FUN_10074158(*(int *)(iVar1 + 0x3188) + 0x1530,param_1[5],param_1[3],param_1[4]);
  }
  return;
}

