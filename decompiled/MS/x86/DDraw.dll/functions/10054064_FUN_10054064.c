/*
 * FUN_10054064 at 10054064
 * undefined __stdcall FUN_10054064(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10054064-1005408e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054064(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xd0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

