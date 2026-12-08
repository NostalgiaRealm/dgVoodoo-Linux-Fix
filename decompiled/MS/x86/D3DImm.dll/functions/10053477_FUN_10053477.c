/*
 * FUN_10053477 at 10053477
 * undefined __thiscall FUN_10053477(void * this, int * param_1)
 * Address ranges: 10053477-1005349a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10053477(void *this,int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_10055966(*(void **)((int)this + 0x176c0),(uint)param_1,'\x01');
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}

