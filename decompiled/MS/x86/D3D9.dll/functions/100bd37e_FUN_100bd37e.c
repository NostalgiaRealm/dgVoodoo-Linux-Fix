/*
 * FUN_100bd37e at 100bd37e
 * undefined __stdcall FUN_100bd37e(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100bd37e-100bd3af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bd37e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100bb447(param_1);
  FUN_100bb53c(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x11c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

