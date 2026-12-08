/*
 * FUN_10051613 at 10051613
 * undefined __thiscall FUN_10051613(void * this, int * param_1)
 * Address ranges: 10051613-1005162f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10051613(void *this,int *param_1)

{
  FUN_1003f69e(*(void **)((int)this + 0x30),(uint)param_1,'\x01');
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

