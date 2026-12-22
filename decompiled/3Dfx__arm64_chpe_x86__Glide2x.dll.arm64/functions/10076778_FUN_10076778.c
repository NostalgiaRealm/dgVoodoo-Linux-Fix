/*
 * FUN_10076778 at 10076778
 * undefined FUN_10076778(void)
 * Address ranges: 10076778-100767fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10076778(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    piVar1 = param_1 + 1;
    if ((uint)param_1[2] < (uint)((*piVar1 - *param_1) + param_3)) {
      FUN_100766f0(param_1,param_3);
    }
    FUN_10083580(*piVar1,param_2,param_3);
    *piVar1 = *piVar1 + param_3;
  }
  return;
}

