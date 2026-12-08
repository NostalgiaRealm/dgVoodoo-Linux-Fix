/*
 * FUN_100402fe at 100402fe
 * undefined __stdcall FUN_100402fe(int param_1, int param_2)
 * Address ranges: 100402fe-10040344
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100402fe(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    FUN_1003f870(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x78))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100530c1((int *)(param_1 + 0x38),0,0x100);
  }
  return;
}

