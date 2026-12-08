/*
 * FUN_10039bed at 10039bed
 * undefined __thiscall FUN_10039bed(void * this, int param_1)
 * Address ranges: 10039bed-10039c18
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10039bed(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_10039923(this,0,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

