/*
 * FUN_1003caa9 at 1003caa9
 * undefined __thiscall FUN_1003caa9(void * this, int param_1)
 * Address ranges: 1003caa9-1003cad4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003caa9(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1003c7d9(this,0,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

