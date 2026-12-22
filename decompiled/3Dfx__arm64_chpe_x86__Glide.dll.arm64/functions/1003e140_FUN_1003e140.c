/*
 * FUN_1003e140 at 1003e140
 * undefined FUN_1003e140(void)
 * Address ranges: 1003e140-1003e1b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e140(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_1002dec0(iVar1,param_1[1],param_1[2],param_1[3]);
  if (param_1[4] != 0) {
    FUN_10075298(*(int *)(iVar1 + 0x3188) + 0x1530,param_1[5],param_1[4],param_1[6]);
  }
  return;
}

