/*
 * FUN_1005cea6 at 1005cea6
 * undefined __stdcall FUN_1005cea6(int * param_1, int param_2)
 * Address ranges: 1005cea6-1005cf03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005cea6(int *param_1,int param_2)

{
  if ((*(uint *)(param_2 + 0x20) >> 3 & 1) != 0) {
    FUN_100a1ca0(*(uint *)(param_2 + 0x18),param_1);
  }
  if ((*(uint *)(param_2 + 0x20) >> 4 & 1) != 0) {
    FUN_100a1ca0(*(uint *)(param_2 + 0x18),param_1);
  }
  return;
}

