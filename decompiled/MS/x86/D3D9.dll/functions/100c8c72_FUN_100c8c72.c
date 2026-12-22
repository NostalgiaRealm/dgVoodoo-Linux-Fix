/*
 * FUN_100c8c72 at 100c8c72
 * undefined __thiscall FUN_100c8c72(void * this, int * param_1)
 * Address ranges: 100c8c72-100c8c8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c8c72(void *this,int *param_1)

{
  FUN_100c1c9f(*(void **)((int)this + 0x30),(uint)param_1,'\x01');
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

