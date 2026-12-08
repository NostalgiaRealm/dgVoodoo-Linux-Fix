/*
 * FUN_100a0379 at 100a0379
 * undefined __thiscall FUN_100a0379(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 100a0379-100a03a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100a0379(void *this,int param_1,int param_2,uint param_3)

{
  EnterCriticalSection(this);
  FUN_100a0196(this,param_1,param_2,param_3);
  LeaveCriticalSection(this);
  return;
}

