/*
 * FUN_100bcbad at 100bcbad
 * undefined __stdcall FUN_100bcbad(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * Address ranges: 100bcbad-100bcbeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bcbad(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_100bb447(param_1);
  FUN_100bb53c(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x40))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_100bb4f4(param_1);
  return;
}

