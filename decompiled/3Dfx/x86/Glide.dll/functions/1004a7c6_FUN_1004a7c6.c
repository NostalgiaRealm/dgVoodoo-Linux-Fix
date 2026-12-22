/*
 * FUN_1004a7c6 at 1004a7c6
 * undefined __thiscall FUN_1004a7c6(void * this, uint * param_1)
 * Address ranges: 1004a7c6-1004a7fd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004a7c6(void *this,uint *param_1)

{
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) - param_1[2];
  FUN_1003a1a3(*(void **)((int)this + 0x24),*param_1,'\x01');
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  thunk_FUN_100503f6((LPVOID)param_1[4]);
  thunk_FUN_100503f6((LPVOID)param_1[5]);
  return;
}

