/*
 * FUN_1003d420 at 1003d420
 * bool __thiscall FUN_1003d420(void * this, int param_1)
 * Address ranges: 1003d420-1003d438
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1003d420(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x944);
  *(int *)((int)this + 0x944) = param_1;
  return param_1 != iVar1;
}

