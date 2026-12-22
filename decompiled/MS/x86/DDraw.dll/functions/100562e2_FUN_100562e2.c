/*
 * FUN_100562e2 at 100562e2
 * undefined __thiscall FUN_100562e2(void * this, int * param_1)
 * Address ranges: 100562e2-100562fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100562e2(void *this,int *param_1)

{
  FUN_1005021d(*(void **)((int)this + 0x30),(uint)param_1,'\x01');
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

