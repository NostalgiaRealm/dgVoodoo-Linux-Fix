/*
 * FUN_1004d9b6 at 1004d9b6
 * undefined __stdcall FUN_1004d9b6(undefined4 param_1, int param_2, int param_3, uint param_4, uint param_5, uint param_6)
 * Address ranges: 1004d9b6-1004d9e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d9b6(undefined4 param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x0;
  if (param_3 != 0) {
    pvVar1 = *(void **)(param_3 + 4);
  }
  FUN_1004467e(param_2,pvVar1,param_4,param_5,param_6);
  return;
}

