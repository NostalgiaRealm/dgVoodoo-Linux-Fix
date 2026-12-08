/*
 * FUN_100c14ae at 100c14ae
 * undefined __thiscall FUN_100c14ae(void * this, int param_1)
 * Address ranges: 100c14ae-100c14d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c14ae(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_100c1215(this,param_1,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

