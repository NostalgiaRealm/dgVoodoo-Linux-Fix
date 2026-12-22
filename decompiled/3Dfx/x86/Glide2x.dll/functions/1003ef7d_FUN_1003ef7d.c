/*
 * FUN_1003ef7d at 1003ef7d
 * undefined __stdcall FUN_1003ef7d(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003ef7d-1003efae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ef7d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003d2cd(param_1);
  FUN_1003d3c2(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x108))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

