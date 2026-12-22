/*
 * FUN_10045d8d at 10045d8d
 * undefined __stdcall FUN_10045d8d(int param_1, uint param_2, uint param_3, undefined4 param_4)
 * Address ranges: 10045d8d-10045ddc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10045d8d(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  FUN_1003dd4b(*(void **)(param_1 + 0x1344),param_3,0,0,0x2000);
  FUN_1003dd4b(*(void **)(param_1 + 0x1344),param_2,0,0,0x1000);
  FUN_1003eb5d(*(int *)(param_1 + 0x1344),param_2,0,param_3,0,param_4);
  return;
}

