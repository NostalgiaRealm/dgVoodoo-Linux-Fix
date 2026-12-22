/*
 * FUN_10143a88 at 10143a88
 * undefined FUN_10143a88(void)
 * Address ranges: 10143a88-10143b0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10143a88(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    piVar1 = param_1 + 1;
    if ((uint)param_1[2] < (uint)((*piVar1 - *param_1) + param_3)) {
      FUN_10002348(param_1,param_3);
    }
    FUN_10156540(*piVar1,param_2,param_3);
    *piVar1 = *piVar1 + param_3;
  }
  return;
}

