/*
 * FUN_100bd353 at 100bd353
 * undefined __stdcall FUN_100bd353(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100bd353-100bd37d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bd353(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100bb53c(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x118))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

