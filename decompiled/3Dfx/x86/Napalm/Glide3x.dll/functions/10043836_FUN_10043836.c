/*
 * FUN_10043836 at 10043836
 * undefined __stdcall FUN_10043836(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10043836-10043860
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043836(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x84))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

