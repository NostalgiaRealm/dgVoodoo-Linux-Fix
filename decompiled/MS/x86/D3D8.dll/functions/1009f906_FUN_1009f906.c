/*
 * FUN_1009f906 at 1009f906
 * undefined __thiscall FUN_1009f906(void * this, int param_1)
 * Address ranges: 1009f906-1009f931
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009f906(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1009f667(this,param_1,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

