/*
 * FUN_1004cffd at 1004cffd
 * undefined __thiscall FUN_1004cffd(void * this, uint * param_1)
 * Address ranges: 1004cffd-1004d034
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004cffd(void *this,uint *param_1)

{
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) - param_1[2];
  FUN_1003c9d7(*(void **)((int)this + 0x24),*param_1,'\x01');
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  thunk_FUN_10052d96((LPVOID)param_1[4]);
  thunk_FUN_10052d96((LPVOID)param_1[5]);
  return;
}

