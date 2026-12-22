/*
 * FUN_1004fa55 at 1004fa55
 * undefined __stdcall FUN_1004fa55(undefined4 param_1, undefined4 param_2, int * param_3, int * param_4)
 * Address ranges: 1004fa55-1004fa89
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004fa55(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  
  piVar1 = (int *)*param_3;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_3 = 0;
    piVar1 = (int *)*param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *param_4 = 0;
    }
  }
  return;
}

