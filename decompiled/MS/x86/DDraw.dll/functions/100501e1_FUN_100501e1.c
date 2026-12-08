/*
 * FUN_100501e1 at 100501e1
 * undefined __thiscall FUN_100501e1(void * this, int param_1)
 * Address ranges: 100501e1-1005020c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100501e1(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1004ff17(this,0,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

