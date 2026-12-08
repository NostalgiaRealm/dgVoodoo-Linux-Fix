/*
 * FUN_1003ff00 at 1003ff00
 * bool __thiscall FUN_1003ff00(void * this, int param_1)
 * Address ranges: 1003ff00-1003ff12
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1003ff00(void *this,int param_1)

{
  return param_1 == *(int *)((int)this + 0x944);
}

