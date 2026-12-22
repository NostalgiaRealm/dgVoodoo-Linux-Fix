/*
 * FUN_100bcffc at 100bcffc
 * undefined __stdcall FUN_100bcffc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 100bcffc-100bd030
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bcffc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_100bb447(param_1);
  FUN_100bb53c(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xdc))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

