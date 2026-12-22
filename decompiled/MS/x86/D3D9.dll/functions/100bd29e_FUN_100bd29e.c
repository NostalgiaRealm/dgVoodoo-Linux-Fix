/*
 * FUN_100bd29e at 100bd29e
 * undefined __stdcall FUN_100bd29e(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100bd29e-100bd2cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bd29e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100bb447(param_1);
  FUN_100bb53c(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x108))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

