/*
 * FUN_1004e990 at 1004e990
 * undefined __thiscall FUN_1004e990(void * this, int * param_1)
 * Address ranges: 1004e990-1004e9ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004e990(void *this,int *param_1)

{
  FUN_1003c9d7(*(void **)((int)this + 0x30),(uint)param_1,'\x01');
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

