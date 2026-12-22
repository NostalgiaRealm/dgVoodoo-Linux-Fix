/*
 * FUN_100502c3 at 100502c3
 * undefined __thiscall FUN_100502c3(void * this, int param_1)
 * Address ranges: 100502c3-100502ee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100502c3(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1005001f(this,param_1,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

