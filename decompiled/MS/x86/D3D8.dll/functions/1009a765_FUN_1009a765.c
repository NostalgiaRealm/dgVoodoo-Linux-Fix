/*
 * FUN_1009a765 at 1009a765
 * undefined __stdcall FUN_1009a765(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * Address ranges: 1009a765-1009a7a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009a765(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_10098fff(param_1);
  FUN_100990f4(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x40))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_100990ac(param_1);
  return;
}

