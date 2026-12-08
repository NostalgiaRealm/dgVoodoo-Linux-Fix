/*
 * FUN_1003ff13 at 1003ff13
 * bool __thiscall FUN_1003ff13(void * this, int param_1)
 * Address ranges: 1003ff13-1003ff2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1003ff13(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x944);
  *(int *)((int)this + 0x944) = param_1;
  return param_1 != iVar1;
}

