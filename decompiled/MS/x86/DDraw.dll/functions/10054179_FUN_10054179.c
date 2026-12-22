/*
 * FUN_10054179 at 10054179
 * undefined __stdcall FUN_10054179(void * param_1, undefined4 param_2)
 * Address ranges: 10054179-1005419d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054179(void *param_1,undefined4 param_2)

{
  FUN_1005264b(param_1,param_2);
  (**(code **)(**(int **)((int)param_1 + 0x638) + 0x2c))(*(int **)((int)param_1 + 0x638),param_2);
  return;
}

