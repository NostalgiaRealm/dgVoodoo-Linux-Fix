/*
 * FUN_1004060e at 1004060e
 * bool __thiscall FUN_1004060e(void * this, int param_1)
 * Address ranges: 1004060e-10040626
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1004060e(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x944);
  *(int *)((int)this + 0x944) = param_1;
  return param_1 != iVar1;
}

