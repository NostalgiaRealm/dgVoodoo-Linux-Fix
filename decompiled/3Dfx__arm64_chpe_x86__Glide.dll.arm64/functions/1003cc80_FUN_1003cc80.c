/*
 * FUN_1003cc80 at 1003cc80
 * undefined FUN_1003cc80(void)
 * Address ranges: 1003cc80-1003ccf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003cc80(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_1002d960(iVar1,param_1[1],param_1[2],param_1[3]);
  if (param_1[4] != 0) {
    FUN_10075298(*(int *)(iVar1 + 0x3188) + 0x1530,param_1[5],param_1[4],param_1[6]);
  }
  return;
}

