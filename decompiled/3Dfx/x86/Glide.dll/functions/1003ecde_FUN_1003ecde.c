/*
 * FUN_1003ecde at 1003ecde
 * undefined __stdcall FUN_1003ecde(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1003ecde-1003ed16
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ecde(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1003d65a(param_1);
  FUN_1003d74f(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x30))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_1003d707(param_1);
  return;
}

