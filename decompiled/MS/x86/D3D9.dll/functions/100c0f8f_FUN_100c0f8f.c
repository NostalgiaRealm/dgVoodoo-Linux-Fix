/*
 * FUN_100c0f8f at 100c0f8f
 * undefined __thiscall FUN_100c0f8f(void * this, uint * param_1)
 * Address ranges: 100c0f8f-100c0fc6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c0f8f(void *this,uint *param_1)

{
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) - param_1[2];
  FUN_100c1c9f(*(void **)((int)this + 0x24),*param_1,'\x01');
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  thunk_FUN_100d0aac((LPVOID)param_1[4]);
  thunk_FUN_100d0aac((LPVOID)param_1[5]);
  return;
}

