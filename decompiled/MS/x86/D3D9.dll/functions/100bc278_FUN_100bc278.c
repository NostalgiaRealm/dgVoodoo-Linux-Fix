/*
 * FUN_100bc278 at 100bc278
 * undefined __stdcall FUN_100bc278(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100bc278-100bc2a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc278(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100bb53c(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x84))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

