/*
 * FUN_100bcaf1 at 100bcaf1
 * undefined __stdcall FUN_100bcaf1(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 100bcaf1-100bcb2e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bcaf1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_100bb447(param_1);
  FUN_100bb53c(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x4c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  FUN_100bb4f4(param_1);
  return;
}

