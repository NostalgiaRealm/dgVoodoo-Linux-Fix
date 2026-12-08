/*
 * FUN_1004a111 at 1004a111
 * undefined __thiscall FUN_1004a111(void * this, uint * param_1)
 * Address ranges: 1004a111-1004a14b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004a111(void *this,uint *param_1)

{
  *(uint *)((int)this + 0x34) = *(int *)((int)this + 0x34) - param_1[2];
  FUN_10039b1b(*(void **)((int)this + 0x24),*param_1,'\x01');
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  thunk_FUN_1004fc76((LPVOID)param_1[4]);
  thunk_FUN_1004fc76((LPVOID)param_1[5]);
  return;
}

