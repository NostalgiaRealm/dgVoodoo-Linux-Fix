/*
 * FUN_1003f770 at 1003f770
 * undefined __thiscall FUN_1003f770(void * this, int param_1)
 * Address ranges: 1003f770-1003f79b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003f770(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1003f4a6(this,0,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

