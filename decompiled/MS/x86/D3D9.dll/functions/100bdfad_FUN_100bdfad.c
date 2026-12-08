/*
 * FUN_100bdfad at 100bdfad
 * undefined __thiscall FUN_100bdfad(void * this, int * param_1)
 * Address ranges: 100bdfad-100bdfd0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100bdfad(void *this,int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_100c1408(*(void **)((int)this + 0x176c0),(uint)param_1,'\x01');
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}

