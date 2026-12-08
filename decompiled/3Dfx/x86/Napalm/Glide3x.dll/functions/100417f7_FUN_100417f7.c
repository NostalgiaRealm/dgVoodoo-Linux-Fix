/*
 * FUN_100417f7 at 100417f7
 * undefined __thiscall FUN_100417f7(void * this, int * param_1)
 * Address ranges: 100417f7-1004181a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100417f7(void *this,int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_1003f69e(*(void **)((int)this + 0x176c0),(uint)param_1,'\x01');
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}

