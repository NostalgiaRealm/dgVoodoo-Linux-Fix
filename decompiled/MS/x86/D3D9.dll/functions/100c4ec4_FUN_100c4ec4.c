/*
 * FUN_100c4ec4 at 100c4ec4
 * undefined __stdcall FUN_100c4ec4(int param_1, uint param_2, uint param_3, undefined4 param_4)
 * Address ranges: 100c4ec4-100c4f13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c4ec4(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  FUN_100bb271(*(void **)(param_1 + 0x1344),param_3,0,0,0x2000);
  FUN_100bb271(*(void **)(param_1 + 0x1344),param_2,0,0,0x1000);
  FUN_100bc281(*(int *)(param_1 + 0x1344),param_2,0,param_3,0,param_4);
  return;
}

