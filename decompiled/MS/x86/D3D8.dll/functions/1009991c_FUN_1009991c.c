/*
 * FUN_1009991c at 1009991c
 * bool __thiscall FUN_1009991c(void * this, int param_1)
 * Address ranges: 1009991c-10099934
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1009991c(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x944);
  *(int *)((int)this + 0x944) = param_1;
  return param_1 != iVar1;
}

