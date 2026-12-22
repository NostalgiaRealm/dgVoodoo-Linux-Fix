/*
 * FUN_1010baf8 at 1010baf8
 * undefined FUN_1010baf8(void)
 * Address ranges: 1010baf8-1010bb7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010baf8(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    piVar1 = param_1 + 1;
    if ((uint)param_1[2] < (uint)((*piVar1 - *param_1) + param_3)) {
      FUN_1010ba70(param_1,param_3);
    }
    FUN_1011ec30(*piVar1,param_2,param_3);
    *piVar1 = *piVar1 + param_3;
  }
  return;
}

