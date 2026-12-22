/*
 * FUN_100502ef at 100502ef
 * undefined __thiscall FUN_100502ef(void * this, int param_1)
 * Address ranges: 100502ef-1005031a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100502ef(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1005001f(this,0,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

