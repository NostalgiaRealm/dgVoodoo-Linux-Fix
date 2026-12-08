/*
 * FUN_10043825 at 10043825
 * undefined __thiscall FUN_10043825(void * this, int param_1)
 * Address ranges: 10043825-10043867
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10043825(void *this,int param_1)

{
  if (*(int *)(param_1 + 0xd68) != 0) {
    FUN_10044150(this,*(int *)(param_1 + 8),*(int **)(param_1 + 0xd6c));
    (**(code **)(**(int **)(param_1 + 0xd68) + 8))(*(int **)(param_1 + 0xd68));
    *(undefined4 *)(param_1 + 0xd6c) = 0;
    *(undefined4 *)(param_1 + 0xd68) = 0;
  }
  return;
}

