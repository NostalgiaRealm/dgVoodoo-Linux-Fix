/*
 * FUN_100bc24d at 100bc24d
 * undefined __stdcall FUN_100bc24d(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100bc24d-100bc277
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc24d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100bb53c(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x88))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

