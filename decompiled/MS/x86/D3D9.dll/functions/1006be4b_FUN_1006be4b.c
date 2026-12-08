/*
 * FUN_1006be4b at 1006be4b
 * undefined __stdcall FUN_1006be4b(int * param_1, int param_2)
 * Address ranges: 1006be4b-1006bead
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006be4b(int *param_1,int param_2)

{
  if ((*(byte *)(param_2 + 0x20) & 1) != 0) {
    FUN_100c45d9(*(uint *)(param_2 + 0x18),param_1);
  }
  if ((*(uint *)(param_2 + 0x20) >> 2 & 1) != 0) {
    FUN_100c45d9(*(uint *)(param_2 + 0x18),param_1);
  }
  return;
}

