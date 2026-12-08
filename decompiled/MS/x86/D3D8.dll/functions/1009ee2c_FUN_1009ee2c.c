/*
 * FUN_1009ee2c at 1009ee2c
 * undefined __thiscall FUN_1009ee2c(void * this, int param_1)
 * Address ranges: 1009ee2c-1009ee57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009ee2c(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1009eb67(this,0,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

