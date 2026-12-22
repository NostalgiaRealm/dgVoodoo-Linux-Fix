/*
 * FUN_1003d130 at 1003d130
 * undefined FUN_1003d130(void)
 * Address ranges: 1003d130-1003d1a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003d130(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_1002db50(iVar1,param_1[1],param_1[2],(char)param_1[3]);
  if (param_1[4] != 0) {
    FUN_10075298(*(int *)(iVar1 + 0x3188) + 0x1530,param_1[5],param_1[4],param_1[6]);
  }
  return;
}

