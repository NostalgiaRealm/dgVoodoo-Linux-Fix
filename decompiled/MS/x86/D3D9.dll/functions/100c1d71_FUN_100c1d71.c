/*
 * FUN_100c1d71 at 100c1d71
 * undefined __thiscall FUN_100c1d71(void * this, int param_1)
 * Address ranges: 100c1d71-100c1d9c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c1d71(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_100c1aa6(this,0,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

