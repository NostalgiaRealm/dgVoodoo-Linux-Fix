/*
 * FUN_100535e4 at 100535e4
 * undefined __thiscall FUN_100535e4(void * this, int * param_1)
 * Address ranges: 100535e4-10053607
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100535e4(void *this,int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_10055ac1(*(void **)((int)this + 0x176c0),(uint)param_1,'\x01');
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}

