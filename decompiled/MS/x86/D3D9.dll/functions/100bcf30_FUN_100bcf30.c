/*
 * FUN_100bcf30 at 100bcf30
 * undefined __stdcall FUN_100bcf30(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * Address ranges: 100bcf30-100bcf7a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bcf30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_100bb447(param_1);
  FUN_100bb53c(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xc4))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_100bb4f4(param_1);
  return;
}

