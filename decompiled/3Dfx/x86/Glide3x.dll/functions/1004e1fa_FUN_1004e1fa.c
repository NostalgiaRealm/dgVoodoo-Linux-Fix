/*
 * FUN_1004e1fa at 1004e1fa
 * undefined __thiscall FUN_1004e1fa(void * this, int * param_1)
 * Address ranges: 1004e1fa-1004e216
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004e1fa(void *this,int *param_1)

{
  FUN_1003c27e(*(void **)((int)this + 0x30),(uint)param_1,'\x01');
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

