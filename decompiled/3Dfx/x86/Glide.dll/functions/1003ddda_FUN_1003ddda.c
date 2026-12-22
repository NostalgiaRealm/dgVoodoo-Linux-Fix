/*
 * FUN_1003ddda at 1003ddda
 * bool __thiscall FUN_1003ddda(void * this, int param_1)
 * Address ranges: 1003ddda-1003ddf2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1003ddda(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x944);
  *(int *)((int)this + 0x944) = param_1;
  return param_1 != iVar1;
}

