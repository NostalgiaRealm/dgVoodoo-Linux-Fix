/*
 * FUN_10073768 at 10073768
 * undefined FUN_10073768(void)
 * Address ranges: 10073768-100737eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10073768(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    piVar1 = param_1 + 1;
    if ((uint)param_1[2] < (uint)((param_3 - *param_1) + *piVar1)) {
      FUN_100736e0(param_1,param_3);
    }
    FUN_1007e590(*piVar1,param_2,param_3);
    *piVar1 = param_3 + *piVar1;
  }
  return;
}

