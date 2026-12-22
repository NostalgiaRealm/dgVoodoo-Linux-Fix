/*
 * FUN_1003ca7d at 1003ca7d
 * undefined __thiscall FUN_1003ca7d(void * this, int param_1)
 * Address ranges: 1003ca7d-1003caa8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003ca7d(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1003c7d9(this,param_1,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

