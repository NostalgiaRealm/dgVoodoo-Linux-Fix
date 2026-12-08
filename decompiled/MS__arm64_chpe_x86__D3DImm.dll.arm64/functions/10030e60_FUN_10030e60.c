/*
 * FUN_10030e60 at 10030e60
 * undefined FUN_10030e60(void)
 * Address ranges: 10030e60-10030ef7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10030e60(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_100298d0(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],
               (char)param_1[7]);
  if (param_1[8] != 0) {
    FUN_10079320(*(int *)(iVar1 + 0x1d54) + 0x1530,param_1[10],param_1[8],param_1[9]);
  }
  return;
}

