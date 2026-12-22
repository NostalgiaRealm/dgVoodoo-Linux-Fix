/*
 * FUN_1007fd08 at 1007fd08
 * undefined FUN_1007fd08(void)
 * Address ranges: 1007fd08-1007fd8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007fd08(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    piVar1 = param_1 + 1;
    if ((uint)param_1[2] < (uint)((*piVar1 - *param_1) + param_3)) {
      FUN_1007fc80(param_1,param_3);
    }
    FUN_10089700(*piVar1,param_2,param_3);
    *piVar1 = *piVar1 + param_3;
  }
  return;
}

