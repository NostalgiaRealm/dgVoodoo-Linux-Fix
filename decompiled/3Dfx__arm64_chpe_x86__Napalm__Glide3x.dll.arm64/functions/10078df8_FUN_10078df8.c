/*
 * FUN_10078df8 at 10078df8
 * undefined FUN_10078df8(void)
 * Address ranges: 10078df8-10078e7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10078df8(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    piVar1 = param_1 + 1;
    if ((uint)param_1[2] < (uint)((param_3 - *param_1) + *piVar1)) {
      FUN_10078d70(param_1,param_3);
    }
    FUN_10083c20(*piVar1,param_2,param_3);
    *piVar1 = param_3 + *piVar1;
  }
  return;
}

