/*
 * FUN_1003f744 at 1003f744
 * undefined __thiscall FUN_1003f744(void * this, int param_1)
 * Address ranges: 1003f744-1003f76f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003f744(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1003f4a6(this,param_1,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

