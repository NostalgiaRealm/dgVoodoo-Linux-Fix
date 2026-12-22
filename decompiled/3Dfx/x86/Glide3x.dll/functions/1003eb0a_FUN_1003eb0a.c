/*
 * FUN_1003eb0a at 1003eb0a
 * undefined __thiscall FUN_1003eb0a(void * this, int * param_1)
 * Address ranges: 1003eb0a-1003eb2d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003eb0a(void *this,int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_1003c9d7(*(void **)((int)this + 0x176c0),(uint)param_1,'\x01');
    (**(code **)(*param_1 + 8))(param_1);
  }
  return;
}

