/*
 * FUN_1009b8ef at 1009b8ef
 * undefined __thiscall FUN_1009b8ef(void * this, int * param_1)
 * Address ranges: 1009b8ef-1009b912
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009b8ef(void *this,int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_1009ed5a(*(void **)((int)this + 0x176c0),(uint)param_1,'\x01');
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}

