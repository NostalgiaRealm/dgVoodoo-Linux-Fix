/*
 * FUN_100badbf at 100badbf
 * undefined4 __thiscall FUN_100badbf(void * this, uint param_1)
 * Address ranges: 100badbf-100badd1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100badbf(void *this,uint param_1)

{
  return *(undefined4 *)(*(int *)((int)this + 0x34) + (param_1 >> 0x10) * 8);
}

