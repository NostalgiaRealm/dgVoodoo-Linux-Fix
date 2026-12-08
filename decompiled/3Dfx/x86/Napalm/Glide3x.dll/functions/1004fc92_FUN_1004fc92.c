/*
 * FUN_1004fc92 at 1004fc92
 * undefined __thiscall FUN_1004fc92(void * this, uint * param_1)
 * Address ranges: 1004fc92-1004fccc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004fc92(void *this,uint *param_1)

{
  *(uint *)((int)this + 0x34) = *(int *)((int)this + 0x34) - param_1[2];
  FUN_1003f69e(*(void **)((int)this + 0x24),*param_1,'\x01');
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  thunk_FUN_10055966((LPVOID)param_1[4]);
  thunk_FUN_10055966((LPVOID)param_1[5]);
  return;
}

