/*
 * FUN_1003c350 at 1003c350
 * undefined __thiscall FUN_1003c350(void * this, int param_1)
 * Address ranges: 1003c350-1003c37b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003c350(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1003c086(this,0,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

