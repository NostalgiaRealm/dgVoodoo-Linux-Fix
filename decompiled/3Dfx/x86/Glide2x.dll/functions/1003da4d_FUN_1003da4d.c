/*
 * FUN_1003da4d at 1003da4d
 * bool __thiscall FUN_1003da4d(void * this, int param_1)
 * Address ranges: 1003da4d-1003da65
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1003da4d(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x944);
  *(int *)((int)this + 0x944) = param_1;
  return param_1 != iVar1;
}

