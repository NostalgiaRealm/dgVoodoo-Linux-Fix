/*
 * FUN_10054308 at 10054308
 * undefined __stdcall FUN_10054308(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10054308-10054339
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054308(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10052684(param_1);
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xe4))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

