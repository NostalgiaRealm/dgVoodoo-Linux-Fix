/*
 * FUN_1003c324 at 1003c324
 * undefined __thiscall FUN_1003c324(void * this, int param_1)
 * Address ranges: 1003c324-1003c34f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003c324(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1003c086(this,param_1,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

