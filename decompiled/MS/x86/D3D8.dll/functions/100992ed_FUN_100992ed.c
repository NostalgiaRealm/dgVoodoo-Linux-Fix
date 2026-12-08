/*
 * FUN_100992ed at 100992ed
 * undefined __stdcall FUN_100992ed(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100992ed-10099317
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100992ed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10098584(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x84))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

