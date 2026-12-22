/*
 * FUN_10080a58 at 10080a58
 * undefined FUN_10080a58(void)
 * Address ranges: 10080a58-10080adb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10080a58(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    piVar1 = param_1 + 1;
    if ((uint)param_1[2] < (uint)((*piVar1 - *param_1) + param_3)) {
      FUN_100809d0(param_1,param_3);
    }
    FUN_1008d9a0(*piVar1,param_2,param_3);
    *piVar1 = *piVar1 + param_3;
  }
  return;
}

