/*
 * FUN_100c14da at 100c14da
 * undefined __thiscall FUN_100c14da(void * this, int param_1)
 * Address ranges: 100c14da-100c1505
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c14da(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_100c1215(this,0,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

