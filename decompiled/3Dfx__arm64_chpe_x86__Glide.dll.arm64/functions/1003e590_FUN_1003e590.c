/*
 * FUN_1003e590 at 1003e590
 * undefined FUN_1003e590(void)
 * Address ranges: 1003e590-1003e5ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e590(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_1002df10(iVar1,param_1[1],param_1[2]);
  if (param_1[3] != 0) {
    FUN_10075298(*(int *)(iVar1 + 0x3188) + 0x1530,param_1[5],param_1[3],param_1[4]);
  }
  return;
}

