/*
 * FUN_1003985d at 1003985d
 * undefined __thiscall FUN_1003985d(void * this, int param_1)
 * Address ranges: 1003985d-10039888
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003985d(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_10039593(this,0,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

