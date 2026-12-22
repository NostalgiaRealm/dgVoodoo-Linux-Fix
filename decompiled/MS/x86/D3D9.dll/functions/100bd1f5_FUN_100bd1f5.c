/*
 * FUN_100bd1f5 at 100bd1f5
 * undefined __stdcall FUN_100bd1f5(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100bd1f5-100bd226
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bd1f5(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100bb447(param_1);
  FUN_100bb53c(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xfc))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

