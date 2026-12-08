/*
 * FUN_100533e9 at 100533e9
 * undefined __stdcall FUN_100533e9(int param_1, int param_2)
 * Address ranges: 100533e9-1005342b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100533e9(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14)) {
    FUN_1005277d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x74))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x14) = param_2;
    FUN_10061055((int *)(param_1 + 0x138),0,0x100);
  }
  return;
}

