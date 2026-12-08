/*
 * FUN_1006ff38 at 1006ff38
 * undefined FUN_1006ff38(void)
 * Address ranges: 1006ff38-1006ffbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006ff38(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    piVar1 = param_1 + 1;
    if ((uint)param_1[2] < (uint)((param_3 - *param_1) + *piVar1)) {
      FUN_1006feb0(param_1,param_3);
    }
    FUN_1007ace0(*piVar1,param_2,param_3);
    *piVar1 = param_3 + *piVar1;
  }
  return;
}

