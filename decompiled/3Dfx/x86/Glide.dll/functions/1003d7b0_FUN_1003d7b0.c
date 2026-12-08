/*
 * FUN_1003d7b0 at 1003d7b0
 * bool __thiscall FUN_1003d7b0(void * this, int param_1)
 * Address ranges: 1003d7b0-1003d7c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1003d7b0(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x944);
  *(int *)((int)this + 0x944) = param_1;
  return param_1 != iVar1;
}

