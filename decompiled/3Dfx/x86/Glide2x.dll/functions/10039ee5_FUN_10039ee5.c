/*
 * FUN_10039ee5 at 10039ee5
 * undefined __thiscall FUN_10039ee5(void * this, int param_1)
 * Address ranges: 10039ee5-10039f10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10039ee5(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_10039c15(this,0,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

