/*
 * FUN_1004f4e1 at 1004f4e1
 * undefined __thiscall FUN_1004f4e1(void * this, int param_1)
 * Address ranges: 1004f4e1-1004f523
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004f4e1(void *this,int param_1)

{
  if (*(int *)(param_1 + 0xd68) != 0) {
    FUN_1004fa62(this,*(int *)(param_1 + 8),*(int **)(param_1 + 0xd6c));
    (**(code **)(**(int **)(param_1 + 0xd68) + 8))(*(int **)(param_1 + 0xd68));
    *(undefined4 *)(param_1 + 0xd6c) = 0;
    *(undefined4 *)(param_1 + 0xd68) = 0;
  }
  return;
}

