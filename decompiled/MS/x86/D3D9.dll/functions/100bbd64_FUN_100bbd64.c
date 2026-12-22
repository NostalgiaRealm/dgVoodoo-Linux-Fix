/*
 * FUN_100bbd64 at 100bbd64
 * bool __thiscall FUN_100bbd64(void * this, int param_1)
 * Address ranges: 100bbd64-100bbd7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_100bbd64(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x944);
  *(int *)((int)this + 0x944) = param_1;
  return param_1 != iVar1;
}

