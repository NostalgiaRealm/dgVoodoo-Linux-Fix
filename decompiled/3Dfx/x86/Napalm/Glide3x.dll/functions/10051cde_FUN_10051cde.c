/*
 * FUN_10051cde at 10051cde
 * undefined __thiscall FUN_10051cde(void * this, int * param_1)
 * Address ranges: 10051cde-10051cfa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10051cde(void *this,int *param_1)

{
  FUN_1003fd27(*(void **)((int)this + 0x30),(uint)param_1,'\x01');
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

