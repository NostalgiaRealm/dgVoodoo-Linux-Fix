/*
 * FUN_1009a863 at 1009a863
 * undefined __stdcall FUN_1009a863(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 1009a863-1009a8a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009a863(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_10098fff(param_1);
  FUN_100990f4(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x34))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  FUN_100990ac(param_1);
  return;
}

