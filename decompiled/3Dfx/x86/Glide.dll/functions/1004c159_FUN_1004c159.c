/*
 * FUN_1004c159 at 1004c159
 * undefined __thiscall FUN_1004c159(void * this, int * param_1)
 * Address ranges: 1004c159-1004c175
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004c159(void *this,int *param_1)

{
  FUN_1003a1a3(*(void **)((int)this + 0x30),(uint)param_1,'\x01');
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

