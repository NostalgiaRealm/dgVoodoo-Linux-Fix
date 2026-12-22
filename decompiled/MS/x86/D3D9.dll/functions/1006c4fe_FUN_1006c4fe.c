/*
 * FUN_1006c4fe at 1006c4fe
 * undefined __stdcall FUN_1006c4fe(int * param_1, int param_2)
 * Address ranges: 1006c4fe-1006c560
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006c4fe(int *param_1,int param_2)

{
  if ((*(byte *)(param_2 + 0x20) & 1) != 0) {
    FUN_100c4ec3(*(uint *)(param_2 + 0x18),param_1);
  }
  if ((*(uint *)(param_2 + 0x20) >> 2 & 1) != 0) {
    FUN_100c4ec3(*(uint *)(param_2 + 0x18),param_1);
  }
  return;
}

