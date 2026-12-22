/*
 * FUN_10058e4d at 10058e4d
 * undefined __thiscall FUN_10058e4d(void * this, uint * param_1)
 * Address ranges: 10058e4d-10058e84
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10058e4d(void *this,uint *param_1)

{
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) - param_1[2];
  FUN_10055ac1(*(void **)((int)this + 0x24),*param_1,'\x01');
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  thunk_FUN_1005cb9c((LPVOID)param_1[4]);
  thunk_FUN_1005cb9c((LPVOID)param_1[5]);
  return;
}

