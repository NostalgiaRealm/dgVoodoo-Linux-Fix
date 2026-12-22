/*
 * FUN_10045a03 at 10045a03
 * undefined __stdcall FUN_10045a03(int param_1, uint param_2, uint param_3, undefined4 param_4)
 * Address ranges: 10045a03-10045a52
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10045a03(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  FUN_1003d9be(*(void **)(param_1 + 0x1344),param_3,0,0,0x2000);
  FUN_1003d9be(*(void **)(param_1 + 0x1344),param_2,0,0,0x1000);
  FUN_1003e7d0(*(int *)(param_1 + 0x1344),param_2,0,param_3,0,param_4);
  return;
}

