/*
 * FUN_10044f69 at 10044f69
 * undefined __stdcall FUN_10044f69(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10044f69-10044f9a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044f69(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100431d9(param_1);
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x11c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

