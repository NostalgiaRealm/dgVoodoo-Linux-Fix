/*
 * FUN_100542d6 at 100542d6
 * undefined __stdcall FUN_100542d6(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100542d6-10054307
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100542d6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10052684(param_1);
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xe0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

