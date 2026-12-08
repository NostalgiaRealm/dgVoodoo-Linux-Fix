/*
 * FUN_1003b8e9 at 1003b8e9
 * undefined __thiscall FUN_1003b8e9(void * this, int * param_1)
 * Address ranges: 1003b8e9-1003b90c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003b8e9(void *this,int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_1003978b(*(void **)((int)this + 0x176c0),(uint)param_1,'\x01');
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}

