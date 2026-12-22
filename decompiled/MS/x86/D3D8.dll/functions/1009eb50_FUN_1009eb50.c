/*
 * FUN_1009eb50 at 1009eb50
 * undefined __thiscall FUN_1009eb50(void * this, uint * param_1)
 * Address ranges: 1009eb50-1009eb87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009eb50(void *this,uint *param_1)

{
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) - param_1[2];
  FUN_1009f860(*(void **)((int)this + 0x24),*param_1,'\x01');
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  thunk_FUN_100ae36c((LPVOID)param_1[4]);
  thunk_FUN_100ae36c((LPVOID)param_1[5]);
  return;
}

