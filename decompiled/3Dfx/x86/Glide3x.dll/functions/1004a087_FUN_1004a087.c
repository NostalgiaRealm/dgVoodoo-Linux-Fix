/*
 * FUN_1004a087 at 1004a087
 * undefined __thiscall FUN_1004a087(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 1004a087-1004a0af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004a087(void *this,int param_1,int param_2,uint param_3)

{
  EnterCriticalSection(this);
  FUN_10049e9d(this,param_1,param_2,param_3);
  LeaveCriticalSection(this);
  return;
}

