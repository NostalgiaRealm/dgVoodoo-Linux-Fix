/*
 * FUN_1005034b at 1005034b
 * undefined __thiscall FUN_1005034b(void * this, uint * param_1)
 * Address ranges: 1005034b-10050382
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005034b(void *this,uint *param_1)

{
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) - param_1[2];
  FUN_1003fd27(*(void **)((int)this + 0x24),*param_1,'\x01');
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  thunk_FUN_100560e6((LPVOID)param_1[4]);
  thunk_FUN_100560e6((LPVOID)param_1[5]);
  return;
}

