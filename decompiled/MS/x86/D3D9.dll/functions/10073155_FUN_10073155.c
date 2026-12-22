/*
 * FUN_10073155 at 10073155
 * undefined __stdcall FUN_10073155(int * param_1, int param_2)
 * Address ranges: 10073155-100731b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10073155(int *param_1,int param_2)

{
  if ((*(uint *)(param_2 + 0x20) >> 3 & 1) != 0) {
    FUN_100c4ec3(*(uint *)(param_2 + 0x18),param_1);
  }
  if ((*(uint *)(param_2 + 0x20) >> 4 & 1) != 0) {
    FUN_100c4ec3(*(uint *)(param_2 + 0x18),param_1);
  }
  return;
}

