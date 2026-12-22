/*
 * FUN_1001c5ae at 1001c5ae
 * longlong __thiscall FUN_1001c5ae(void * this, int param_1)
 * Address ranges: 1001c5ae-1001c5d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong __thiscall FUN_1001c5ae(void *this,int param_1)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(**(int **)((int)this + 0x3020) + 0x2c))(*(int **)((int)this + 0x3020));
  return lVar1 + (ulonglong)(uint)(*(int *)((int)this + 0x301c) * param_1);
}

