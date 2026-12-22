/*
 * FUN_1009abe9 at 1009abe9
 * undefined __stdcall FUN_1009abe9(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1009abe9-1009ac1a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009abe9(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10098fff(param_1);
  FUN_100990f4(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xe0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

