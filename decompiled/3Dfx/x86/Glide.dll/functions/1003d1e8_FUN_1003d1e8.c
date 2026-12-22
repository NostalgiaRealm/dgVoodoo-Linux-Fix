/*
 * FUN_1003d1e8 at 1003d1e8
 * undefined4 __thiscall FUN_1003d1e8(void * this, uint param_1)
 * Address ranges: 1003d1e8-1003d1fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1003d1e8(void *this,uint param_1)

{
  return *(undefined4 *)(*(int *)((int)this + 0x34) + (param_1 >> 0x10) * 8);
}

