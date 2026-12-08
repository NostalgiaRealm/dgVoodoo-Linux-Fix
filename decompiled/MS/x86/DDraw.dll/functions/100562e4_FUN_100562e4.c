/*
 * FUN_100562e4 at 100562e4
 * undefined __thiscall FUN_100562e4(void * this, int * param_1)
 * Address ranges: 100562e4-10056300
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100562e4(void *this,int *param_1)

{
  FUN_1005010f(*(void **)((int)this + 0x30),(uint)param_1,'\x01');
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

