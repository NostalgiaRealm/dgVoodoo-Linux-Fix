/*
 * FUN_1005d8ac at 1005d8ac
 * undefined __stdcall FUN_1005d8ac(int * param_1, int param_2)
 * Address ranges: 1005d8ac-1005d909
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005d8ac(int *param_1,int param_2)

{
  if ((*(uint *)(param_2 + 0x20) >> 3 & 1) != 0) {
    FUN_100a2810(*(uint *)(param_2 + 0x18),param_1);
  }
  if ((*(uint *)(param_2 + 0x20) >> 4 & 1) != 0) {
    FUN_100a2810(*(uint *)(param_2 + 0x18),param_1);
  }
  return;
}

