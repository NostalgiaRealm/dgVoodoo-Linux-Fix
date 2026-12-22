/*
 * FUN_1009ac1b at 1009ac1b
 * undefined __stdcall FUN_1009ac1b(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1009ac1b-1009ac4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009ac1b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10098fff(param_1);
  FUN_100990f4(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xe4))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

