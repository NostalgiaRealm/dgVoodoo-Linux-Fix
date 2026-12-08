/*
 * FUN_100c071c at 100c071c
 * undefined __thiscall FUN_100c071c(void * this, uint * param_1)
 * Address ranges: 100c071c-100c0756
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c071c(void *this,uint *param_1)

{
  *(uint *)((int)this + 0x34) = *(int *)((int)this + 0x34) - param_1[2];
  FUN_100c1408(*(void **)((int)this + 0x24),*param_1,'\x01');
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  thunk_FUN_100d019c((LPVOID)param_1[4]);
  thunk_FUN_100d019c((LPVOID)param_1[5]);
  return;
}

