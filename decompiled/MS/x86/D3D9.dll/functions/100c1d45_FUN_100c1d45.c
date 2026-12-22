/*
 * FUN_100c1d45 at 100c1d45
 * undefined __thiscall FUN_100c1d45(void * this, int param_1)
 * Address ranges: 100c1d45-100c1d70
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c1d45(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_100c1aa6(this,param_1,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

