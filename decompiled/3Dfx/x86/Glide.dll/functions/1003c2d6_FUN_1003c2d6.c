/*
 * FUN_1003c2d6 at 1003c2d6
 * undefined __thiscall FUN_1003c2d6(void * this, int * param_1)
 * Address ranges: 1003c2d6-1003c2f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003c2d6(void *this,int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_1003a1a3(*(void **)((int)this + 0x176c0),(uint)param_1,'\x01');
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}

