/*
 * FUN_1003fdf9 at 1003fdf9
 * undefined __thiscall FUN_1003fdf9(void * this, int param_1)
 * Address ranges: 1003fdf9-1003fe24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003fdf9(void *this,int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1003fb29(this,0,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

