/*
 * FUN_10039bc1 at 10039bc1
 * undefined __thiscall FUN_10039bc1(void * this, int param_1)
 * Address ranges: 10039bc1-10039bec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10039bc1(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_10039923(this,param_1,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

