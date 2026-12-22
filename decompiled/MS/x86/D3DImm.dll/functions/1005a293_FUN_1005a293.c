/*
 * FUN_1005a293 at 1005a293
 * undefined __thiscall FUN_1005a293(void * this, int * param_1)
 * Address ranges: 1005a293-1005a2af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005a293(void *this,int *param_1)

{
  FUN_10055ac1(*(void **)((int)this + 0x30),(uint)param_1,'\x01');
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

