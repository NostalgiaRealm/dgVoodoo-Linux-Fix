/*
 * FUN_1004332e at 1004332e
 * bool __thiscall FUN_1004332e(void * this, int param_1)
 * Address ranges: 1004332e-10043346
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1004332e(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x944);
  *(int *)((int)this + 0x944) = param_1;
  return param_1 != iVar1;
}

