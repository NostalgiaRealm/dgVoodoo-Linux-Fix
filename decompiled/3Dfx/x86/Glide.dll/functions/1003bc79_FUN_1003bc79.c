/*
 * FUN_1003bc79 at 1003bc79
 * undefined __thiscall FUN_1003bc79(void * this, int * param_1)
 * Address ranges: 1003bc79-1003bc9c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003bc79(void *this,int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_10039b1b(*(void **)((int)this + 0x176c0),(uint)param_1,'\x01');
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}

