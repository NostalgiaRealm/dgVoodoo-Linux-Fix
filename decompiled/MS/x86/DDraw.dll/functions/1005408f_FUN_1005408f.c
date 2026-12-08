/*
 * FUN_1005408f at 1005408f
 * undefined __stdcall FUN_1005408f(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1005408f-100540b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005408f(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xd4))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

