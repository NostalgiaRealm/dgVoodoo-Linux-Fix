/*
 * FUN_1004d3d5 at 1004d3d5
 * undefined __thiscall FUN_1004d3d5(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 1004d3d5-1004d3fd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004d3d5(void *this,int param_1,int param_2,uint param_3)

{
  EnterCriticalSection(this);
  FUN_1004d1eb(this,param_1,param_2,param_3);
  LeaveCriticalSection(this);
  return;
}

