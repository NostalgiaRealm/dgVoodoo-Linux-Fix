/*
 * FUN_100a653f at 100a653f
 * undefined __thiscall FUN_100a653f(void * this, int * param_1)
 * Address ranges: 100a653f-100a655b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100a653f(void *this,int *param_1)

{
  FUN_1009f860(*(void **)((int)this + 0x30),(uint)param_1,'\x01');
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

