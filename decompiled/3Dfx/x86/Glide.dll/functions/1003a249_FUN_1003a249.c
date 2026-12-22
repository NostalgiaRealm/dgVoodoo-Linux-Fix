/*
 * FUN_1003a249 at 1003a249
 * undefined __thiscall FUN_1003a249(void * this, int param_1)
 * Address ranges: 1003a249-1003a274
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003a249(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_10039fa5(this,param_1,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

