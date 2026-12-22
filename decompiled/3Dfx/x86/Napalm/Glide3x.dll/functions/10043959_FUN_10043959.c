/*
 * FUN_10043959 at 10043959
 * bool __thiscall FUN_10043959(void * this, int param_1)
 * Address ranges: 10043959-10043971
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10043959(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x944);
  *(int *)((int)this + 0x944) = param_1;
  return param_1 != iVar1;
}

