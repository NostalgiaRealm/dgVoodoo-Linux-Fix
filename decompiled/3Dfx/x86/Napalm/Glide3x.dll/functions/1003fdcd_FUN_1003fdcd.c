/*
 * FUN_1003fdcd at 1003fdcd
 * undefined __thiscall FUN_1003fdcd(void * this, int param_1)
 * Address ranges: 1003fdcd-1003fdf8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003fdcd(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1003fb29(this,param_1,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

