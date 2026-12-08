/*
 * FUN_1009e06e at 1009e06e
 * undefined __thiscall FUN_1009e06e(void * this, uint * param_1)
 * Address ranges: 1009e06e-1009e0a8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009e06e(void *this,uint *param_1)

{
  *(uint *)((int)this + 0x34) = *(int *)((int)this + 0x34) - param_1[2];
  FUN_1009ed5a(*(void **)((int)this + 0x24),*param_1,'\x01');
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  thunk_FUN_100ad7ec((LPVOID)param_1[4]);
  thunk_FUN_100ad7ec((LPVOID)param_1[5]);
  return;
}

