/*
 * FUN_1009a7a4 at 1009a7a4
 * undefined __stdcall FUN_1009a7a4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1009a7a4-1009a7df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009a7a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10098fff(param_1);
  FUN_100990f4(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xc0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_100990ac(param_1);
  return;
}

