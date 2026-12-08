/*
 * FUN_1003d981 at 1003d981
 * undefined __stdcall FUN_1003d981(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1003d981-1003d9ae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003d981(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1003cd7d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x8c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

