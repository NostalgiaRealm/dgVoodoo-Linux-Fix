/*
 * FUN_10044207 at 10044207
 * undefined __stdcall FUN_10044207(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10044207-10044242
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044207(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10042b92(param_1);
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xc0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_10042c43(param_1);
  return;
}

