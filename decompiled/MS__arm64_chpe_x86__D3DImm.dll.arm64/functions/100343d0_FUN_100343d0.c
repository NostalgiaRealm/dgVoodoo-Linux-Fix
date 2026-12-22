/*
 * FUN_100343d0 at 100343d0
 * undefined FUN_100343d0(void)
 * Address ranges: 100343d0-10034467
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100343d0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_1002cc70(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],
               (char)param_1[7]);
  if (param_1[8] != 0) {
    FUN_1007df50(*(int *)(iVar1 + 0x1d54) + 0x1530,param_1[10],param_1[8],param_1[9]);
  }
  return;
}

