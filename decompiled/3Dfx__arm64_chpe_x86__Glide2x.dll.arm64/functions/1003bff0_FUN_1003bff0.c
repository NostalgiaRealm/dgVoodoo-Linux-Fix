/*
 * FUN_1003bff0 at 1003bff0
 * undefined FUN_1003bff0(void)
 * Address ranges: 1003bff0-1003c067
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003bff0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_1002ca10(iVar1,param_1[1],param_1[2],(char)param_1[3]);
  if (param_1[4] != 0) {
    FUN_10074158(*(int *)(iVar1 + 0x3188) + 0x1530,param_1[5],param_1[4],param_1[6]);
  }
  return;
}

