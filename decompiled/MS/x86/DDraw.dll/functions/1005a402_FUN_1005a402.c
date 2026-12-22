/*
 * FUN_1005a402 at 1005a402
 * undefined __thiscall FUN_1005a402(void * this, uint * param_1)
 * Address ranges: 1005a402-1005a439
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005a402(void *this,uint *param_1)

{
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) - param_1[2];
  FUN_1005021d(*(void **)((int)this + 0x24),*param_1,'\x01');
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  thunk_FUN_10061061((LPVOID)param_1[4]);
  thunk_FUN_10061061((LPVOID)param_1[5]);
  return;
}

