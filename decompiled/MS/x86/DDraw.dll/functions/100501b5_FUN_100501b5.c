/*
 * FUN_100501b5 at 100501b5
 * undefined __thiscall FUN_100501b5(void * this, int param_1)
 * Address ranges: 100501b5-100501e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100501b5(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1004ff17(this,param_1,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

