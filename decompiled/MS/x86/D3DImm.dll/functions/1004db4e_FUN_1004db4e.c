/*
 * FUN_1004db4e at 1004db4e
 * undefined __stdcall FUN_1004db4e(undefined4 param_1, int param_2, int param_3, uint param_4, uint param_5, uint param_6)
 * Address ranges: 1004db4e-1004db78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004db4e(undefined4 param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x0;
  if (param_3 != 0) {
    pvVar1 = *(void **)(param_3 + 4);
  }
  FUN_100447da(param_2,pvVar1,param_4,param_5,param_6);
  return;
}

