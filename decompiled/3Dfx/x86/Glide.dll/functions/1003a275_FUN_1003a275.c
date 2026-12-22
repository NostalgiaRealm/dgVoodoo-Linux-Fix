/*
 * FUN_1003a275 at 1003a275
 * undefined __thiscall FUN_1003a275(void * this, int param_1)
 * Address ranges: 1003a275-1003a2a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003a275(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_10039fa5(this,0,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

