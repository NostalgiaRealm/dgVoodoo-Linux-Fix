/*
 * FUN_10046c40 at 10046c40
 * undefined __thiscall FUN_10046c40(void * this, int param_1)
 * Address ranges: 10046c40-10046c82
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10046c40(void *this,int param_1)

{
  if (*(int *)(param_1 + 0xd68) != 0) {
    FUN_1004756b(this,*(int *)(param_1 + 8),*(int **)(param_1 + 0xd6c));
    (**(code **)(**(int **)(param_1 + 0xd68) + 8))(*(int **)(param_1 + 0xd68));
    *(undefined4 *)(param_1 + 0xd6c) = 0;
    *(undefined4 *)(param_1 + 0xd68) = 0;
  }
  return;
}

