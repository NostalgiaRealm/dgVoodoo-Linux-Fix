/*
 * FUN_10049d81 at 10049d81
 * undefined __thiscall FUN_10049d81(void * this, uint * param_1)
 * Address ranges: 10049d81-10049dbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10049d81(void *this,uint *param_1)

{
  *(uint *)((int)this + 0x34) = *(int *)((int)this + 0x34) - param_1[2];
  FUN_1003978b(*(void **)((int)this + 0x24),*param_1,'\x01');
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  thunk_FUN_1004f8f6((LPVOID)param_1[4]);
  thunk_FUN_1004f8f6((LPVOID)param_1[5]);
  return;
}

