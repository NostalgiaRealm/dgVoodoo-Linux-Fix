/*
 * FUN_1004b702 at 1004b702
 * undefined __thiscall FUN_1004b702(void * this, int * param_1)
 * Address ranges: 1004b702-1004b71e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004b702(void *this,int *param_1)

{
  FUN_1003978b(*(void **)((int)this + 0x30),(uint)param_1,'\x01');
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

