/*
 * FUN_100bc57d at 100bc57d
 * undefined __stdcall FUN_100bc57d(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100bc57d-100bc5a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc57d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100bac42(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xd4))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

