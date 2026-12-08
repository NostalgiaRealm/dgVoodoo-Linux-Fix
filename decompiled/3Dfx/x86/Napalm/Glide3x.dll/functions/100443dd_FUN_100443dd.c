/*
 * FUN_100443dd at 100443dd
 * undefined __stdcall FUN_100443dd(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100443dd-10044407
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100443dd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xd0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

