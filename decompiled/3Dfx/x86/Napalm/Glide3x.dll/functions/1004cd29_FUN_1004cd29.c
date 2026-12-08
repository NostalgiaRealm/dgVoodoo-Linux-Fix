/*
 * FUN_1004cd29 at 1004cd29
 * undefined __thiscall FUN_1004cd29(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 1004cd29-1004cd51
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004cd29(void *this,int param_1,int param_2,uint param_3)

{
  EnterCriticalSection(this);
  FUN_1004cb46(this,param_1,param_2,param_3);
  LeaveCriticalSection(this);
  return;
}

