/*
 * FUN_1009a977 at 1009a977
 * undefined __stdcall FUN_1009a977(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1009a977-1009a9a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009a977(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100990f4(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xd0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

