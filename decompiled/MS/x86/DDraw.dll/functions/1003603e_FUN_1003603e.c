/*
 * FUN_1003603e at 1003603e
 * undefined4 __stdcall FUN_1003603e(int param_1, int * param_2, int param_3)
 * Address ranges: 1003603e-10036071
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1003603e(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_2 != (int *)0x0) {
    if (*param_2 == 0x6c) {
      uVar1 = FUN_100357ab((undefined4 *)(param_1 + 4),param_2,param_3);
    }
    else {
      uVar1 = FUN_1002b27c(*(void **)(param_1 + 4),(int)param_2,param_3);
    }
  }
  return uVar1;
}

