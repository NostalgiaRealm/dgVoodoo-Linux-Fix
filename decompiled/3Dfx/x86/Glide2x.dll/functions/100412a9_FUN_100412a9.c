/*
 * FUN_100412a9 at 100412a9
 * undefined __thiscall FUN_100412a9(void * this, int param_1)
 * Address ranges: 100412a9-100412eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100412a9(void *this,int param_1)

{
  if (*(int *)(param_1 + 0xd68) != 0) {
    FUN_10041beb(this,*(int *)(param_1 + 8),*(int **)(param_1 + 0xd6c));
    (**(code **)(**(int **)(param_1 + 0xd68) + 8))(*(int **)(param_1 + 0xd68));
    *(undefined4 *)(param_1 + 0xd6c) = 0;
    *(undefined4 *)(param_1 + 0xd68) = 0;
  }
  return;
}

