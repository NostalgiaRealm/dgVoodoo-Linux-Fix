/*
 * FUN_100bd031 at 100bd031
 * undefined __stdcall FUN_100bd031(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100bd031-100bd062
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bd031(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100bb447(param_1);
  FUN_100bb53c(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xe0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

