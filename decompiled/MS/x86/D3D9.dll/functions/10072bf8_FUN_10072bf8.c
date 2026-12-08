/*
 * FUN_10072bf8 at 10072bf8
 * undefined __stdcall FUN_10072bf8(int * param_1, int param_2)
 * Address ranges: 10072bf8-10072c55
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10072bf8(int *param_1,int param_2)

{
  if ((*(uint *)(param_2 + 0x20) >> 3 & 1) != 0) {
    FUN_100c45d9(*(uint *)(param_2 + 0x18),param_1);
  }
  if ((*(uint *)(param_2 + 0x20) >> 4 & 1) != 0) {
    FUN_100c45d9(*(uint *)(param_2 + 0x18),param_1);
  }
  return;
}

