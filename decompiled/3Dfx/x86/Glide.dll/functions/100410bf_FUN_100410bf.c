/*
 * FUN_100410bf at 100410bf
 * undefined __thiscall FUN_100410bf(void * this, int param_1)
 * Address ranges: 100410bf-10041101
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100410bf(void *this,int param_1)

{
  if (*(int *)(param_1 + 0xd68) != 0) {
    FUN_100419ea(this,*(int *)(param_1 + 8),*(int **)(param_1 + 0xd6c));
    (**(code **)(**(int **)(param_1 + 0xd68) + 8))(*(int **)(param_1 + 0xd68));
    *(undefined4 *)(param_1 + 0xd6c) = 0;
    *(undefined4 *)(param_1 + 0xd68) = 0;
  }
  return;
}

