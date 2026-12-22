/*
 * FUN_100409fb at 100409fb
 * undefined __stdcall FUN_100409fb(int param_1, int param_2)
 * Address ranges: 100409fb-10040a41
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100409fb(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    FUN_1003ff83(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x78))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100537af((int *)(param_1 + 0x38),0,0x100);
  }
  return;
}

