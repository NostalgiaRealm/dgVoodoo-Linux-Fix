/*
 * FUN_1004bdcf at 1004bdcf
 * undefined __thiscall FUN_1004bdcf(void * this, int * param_1)
 * Address ranges: 1004bdcf-1004bdeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004bdcf(void *this,int *param_1)

{
  FUN_10039e13(*(void **)((int)this + 0x30),(uint)param_1,'\x01');
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

