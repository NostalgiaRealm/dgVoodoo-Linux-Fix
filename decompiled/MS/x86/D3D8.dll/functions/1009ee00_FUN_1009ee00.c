/*
 * FUN_1009ee00 at 1009ee00
 * undefined __thiscall FUN_1009ee00(void * this, int param_1)
 * Address ranges: 1009ee00-1009ee2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009ee00(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1009eb67(this,param_1,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

