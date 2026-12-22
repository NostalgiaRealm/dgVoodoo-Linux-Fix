/*
 * FUN_10072590 at 10072590
 * undefined FUN_10072590(void)
 * Address ranges: 10072590-10072623
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10072590(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_1006a220(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],0);
  if (param_1[7] != 0) {
    FUN_10140f00(*(int *)(iVar1 + 0xf6b8) + 0x1530,param_1[9],param_1[7],param_1[8]);
  }
  return;
}

