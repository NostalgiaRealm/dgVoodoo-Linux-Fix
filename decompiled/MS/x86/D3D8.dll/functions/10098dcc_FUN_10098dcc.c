/*
 * FUN_10098dcc at 10098dcc
 * bool __thiscall FUN_10098dcc(void * this, int param_1)
 * Address ranges: 10098dcc-10098de4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10098dcc(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x944);
  *(int *)((int)this + 0x944) = param_1;
  return param_1 != iVar1;
}

