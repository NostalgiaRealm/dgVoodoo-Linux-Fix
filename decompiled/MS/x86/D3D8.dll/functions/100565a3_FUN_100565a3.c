/*
 * FUN_100565a3 at 100565a3
 * undefined __stdcall FUN_100565a3(int * param_1, int param_2)
 * Address ranges: 100565a3-10056605
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100565a3(int *param_1,int param_2)

{
  if ((*(byte *)(param_2 + 0x20) & 1) != 0) {
    FUN_100a1ca0(*(uint *)(param_2 + 0x18),param_1);
  }
  if ((*(uint *)(param_2 + 0x20) >> 2 & 1) != 0) {
    FUN_100a1ca0(*(uint *)(param_2 + 0x18),param_1);
  }
  return;
}

