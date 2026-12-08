/*
 * FUN_1005a3db at 1005a3db
 * undefined __thiscall FUN_1005a3db(void * this, uint * param_1)
 * Address ranges: 1005a3db-1005a415
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005a3db(void *this,uint *param_1)

{
  *(uint *)((int)this + 0x34) = *(int *)((int)this + 0x34) - param_1[2];
  FUN_1005010f(*(void **)((int)this + 0x24),*param_1,'\x01');
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
  thunk_FUN_10060ef1((LPVOID)param_1[4]);
  thunk_FUN_10060ef1((LPVOID)param_1[5]);
  return;
}

