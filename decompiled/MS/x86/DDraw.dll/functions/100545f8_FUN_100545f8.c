/*
 * FUN_100545f8 at 100545f8
 * undefined __stdcall FUN_100545f8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100545f8-10054622
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100545f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x118))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

