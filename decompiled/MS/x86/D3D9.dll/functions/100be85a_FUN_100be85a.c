/*
 * FUN_100be85a at 100be85a
 * undefined __thiscall FUN_100be85a(void * this, int * param_1)
 * Address ranges: 100be85a-100be87d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100be85a(void *this,int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_100c1c9f(*(void **)((int)this + 0x176c0),(uint)param_1,'\x01');
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}

