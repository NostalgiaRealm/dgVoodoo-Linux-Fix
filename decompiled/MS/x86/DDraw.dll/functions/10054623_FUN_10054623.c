/*
 * FUN_10054623 at 10054623
 * undefined __stdcall FUN_10054623(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10054623-10054654
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054623(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10052684(param_1);
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x11c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

