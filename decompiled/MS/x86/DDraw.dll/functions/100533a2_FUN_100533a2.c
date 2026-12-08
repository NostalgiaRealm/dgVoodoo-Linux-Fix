/*
 * FUN_100533a2 at 100533a2
 * undefined __stdcall FUN_100533a2(int param_1, int param_2)
 * Address ranges: 100533a2-100533e8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100533a2(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    FUN_1005277d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x78))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x10) = param_2;
    FUN_10061055((int *)(param_1 + 0x38),0,0x100);
  }
  return;
}

