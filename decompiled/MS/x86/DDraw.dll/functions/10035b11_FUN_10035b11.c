/*
 * FUN_10035b11 at 10035b11
 * undefined4 __stdcall FUN_10035b11(int param_1, int * param_2, int param_3)
 * Address ranges: 10035b11-10035b44
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10035b11(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_2 != (int *)0x0) {
    if (*param_2 == 0x6c) {
      uVar1 = FUN_1003527e((undefined4 *)(param_1 + 4),param_2,param_3);
    }
    else {
      uVar1 = FUN_1002adf9(*(void **)(param_1 + 4),(int)param_2,param_3);
    }
  }
  return uVar1;
}

