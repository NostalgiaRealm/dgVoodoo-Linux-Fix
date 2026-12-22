/*
 * FUN_1005710e at 1005710e
 * undefined __stdcall FUN_1005710e(int * param_1, int param_2)
 * Address ranges: 1005710e-10057170
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005710e(int *param_1,int param_2)

{
  if ((*(byte *)(param_2 + 0x20) & 1) != 0) {
    FUN_100a2810(*(uint *)(param_2 + 0x18),param_1);
  }
  if ((*(uint *)(param_2 + 0x20) >> 2 & 1) != 0) {
    FUN_100a2810(*(uint *)(param_2 + 0x18),param_1);
  }
  return;
}

