/*
 * FUN_10054363 at 10054363
 * undefined __stdcall FUN_10054363(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * Address ranges: 10054363-100543b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054363(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  FUN_10052684(param_1);
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xec))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             param_9);
  *(undefined1 *)(param_1 + 0x620) = 1;
  FUN_10052735(param_1);
  return;
}

