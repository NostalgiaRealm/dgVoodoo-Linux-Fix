/*
 * FUN_1005a07b at 1005a07b
 * undefined __thiscall FUN_1005a07b(void * this, int * param_1)
 * Address ranges: 1005a07b-1005a097
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005a07b(void *this,int *param_1)

{
  FUN_10055966(*(void **)((int)this + 0x30),(uint)param_1,'\x01');
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

