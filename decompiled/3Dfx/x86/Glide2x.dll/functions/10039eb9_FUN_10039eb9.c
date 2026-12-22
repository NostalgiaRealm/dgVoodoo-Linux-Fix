/*
 * FUN_10039eb9 at 10039eb9
 * undefined __thiscall FUN_10039eb9(void * this, int param_1)
 * Address ranges: 10039eb9-10039ee4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10039eb9(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_10039c15(this,param_1,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

