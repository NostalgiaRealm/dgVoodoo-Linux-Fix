/*
 * FUN_1009f932 at 1009f932
 * undefined __thiscall FUN_1009f932(void * this, int param_1)
 * Address ranges: 1009f932-1009f95d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009f932(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1009f667(this,0,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

