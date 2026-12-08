/*
 * FUN_100bc3b8 at 100bc3b8
 * undefined __stdcall FUN_100bc3b8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * Address ranges: 100bc3b8-100bc401
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc3b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_100bab49(param_1);
  FUN_100bac42(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xbc))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_100babfa(param_1);
  return;
}

