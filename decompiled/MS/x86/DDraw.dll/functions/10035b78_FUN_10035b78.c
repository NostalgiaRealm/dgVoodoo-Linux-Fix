/*
 * FUN_10035b78 at 10035b78
 * undefined __stdcall FUN_10035b78(int param_1, int param_2, uint param_3)
 * Address ranges: 10035b78-10035b9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035b78(int param_1,int param_2,uint param_3)

{
  void *pvVar1;
  
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = *(void **)(param_2 + 4);
  }
  FUN_1002ab0a(*(void **)(param_1 + 4),pvVar1,param_3);
  return;
}

