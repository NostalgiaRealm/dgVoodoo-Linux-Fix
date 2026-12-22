/*
 * FUN_1003564b at 1003564b
 * undefined __stdcall FUN_1003564b(int param_1, int param_2, uint param_3)
 * Address ranges: 1003564b-1003566e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003564b(int param_1,int param_2,uint param_3)

{
  void *pvVar1;
  
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = *(void **)(param_2 + 4);
  }
  FUN_1002a67f(*(void **)(param_1 + 4),pvVar1,param_3);
  return;
}

