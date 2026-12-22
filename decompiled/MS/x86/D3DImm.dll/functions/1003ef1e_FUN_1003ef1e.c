/*
 * FUN_1003ef1e at 1003ef1e
 * undefined __thiscall FUN_1003ef1e(void * this, int param_1, int * param_2)
 * Address ranges: 1003ef1e-1003ef45
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003ef1e(void *this,int param_1,int *param_2)

{
  if (*(int **)((int)this + 0xa74) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xa74) + 0x34))(param_1,param_2,0);
    return;
  }
  FUN_1003ece6(this,param_1,param_2);
  return;
}

