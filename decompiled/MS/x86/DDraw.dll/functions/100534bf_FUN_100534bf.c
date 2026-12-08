/*
 * FUN_100534bf at 100534bf
 * undefined __stdcall FUN_100534bf(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100534bf-100534e9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100534bf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x84))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

