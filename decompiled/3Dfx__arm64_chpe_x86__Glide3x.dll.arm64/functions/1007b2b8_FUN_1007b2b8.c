/*
 * FUN_1007b2b8 at 1007b2b8
 * undefined FUN_1007b2b8(void)
 * Address ranges: 1007b2b8-1007b33b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007b2b8(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    piVar1 = param_1 + 1;
    if ((uint)param_1[2] < (uint)((*piVar1 - *param_1) + param_3)) {
      FUN_1007b230(param_1,param_3);
    }
    FUN_10088200(*piVar1,param_2,param_3);
    *piVar1 = *piVar1 + param_3;
  }
  return;
}

