/*
 * FUN_10043861 at 10043861
 * undefined __stdcall FUN_10043861(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10043861-1004388e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043861(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x90))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

