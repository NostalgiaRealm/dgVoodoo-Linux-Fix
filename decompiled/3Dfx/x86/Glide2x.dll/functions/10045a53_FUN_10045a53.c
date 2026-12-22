/*
 * FUN_10045a53 at 10045a53
 * undefined __stdcall FUN_10045a53(int param_1, uint param_2, uint param_3)
 * Address ranges: 10045a53-10045a9d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10045a53(int param_1,uint param_2,uint param_3)

{
  FUN_1003d9be(*(void **)(param_1 + 0x1344),param_3,0,1,0x800);
  FUN_1003d9be(*(void **)(param_1 + 0x1344),param_2,0,1,0x400);
  FUN_1003e80e(*(int *)(param_1 + 0x1344),param_2,param_3);
  return;
}

