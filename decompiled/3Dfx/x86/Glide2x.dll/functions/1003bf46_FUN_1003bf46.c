/*
 * FUN_1003bf46 at 1003bf46
 * undefined __thiscall FUN_1003bf46(void * this, int * param_1)
 * Address ranges: 1003bf46-1003bf69
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003bf46(void *this,int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_10039e13(*(void **)((int)this + 0x176c0),(uint)param_1,'\x01');
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}

