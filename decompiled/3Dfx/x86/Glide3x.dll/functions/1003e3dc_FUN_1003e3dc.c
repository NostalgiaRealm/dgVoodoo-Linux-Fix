/*
 * FUN_1003e3dc at 1003e3dc
 * undefined __thiscall FUN_1003e3dc(void * this, int * param_1)
 * Address ranges: 1003e3dc-1003e3ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003e3dc(void *this,int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_1003c27e(*(void **)((int)this + 0x176c0),(uint)param_1,'\x01');
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}

