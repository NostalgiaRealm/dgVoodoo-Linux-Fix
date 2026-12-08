/*
 * FUN_10040d2f at 10040d2f
 * undefined __thiscall FUN_10040d2f(void * this, int param_1)
 * Address ranges: 10040d2f-10040d71
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10040d2f(void *this,int param_1)

{
  if (*(int *)(param_1 + 0xd68) != 0) {
    FUN_1004165a(this,*(int *)(param_1 + 8),*(int **)(param_1 + 0xd6c));
    (**(code **)(**(int **)(param_1 + 0xd68) + 8))(*(int **)(param_1 + 0xd68));
    *(undefined4 *)(param_1 + 0xd6c) = 0;
    *(undefined4 *)(param_1 + 0xd68) = 0;
  }
  return;
}

