/*
 * FUN_10042718 at 10042718
 * undefined4 __thiscall FUN_10042718(void * this, uint param_1)
 * Address ranges: 10042718-1004272a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10042718(void *this,uint param_1)

{
  return *(undefined4 *)(*(int *)((int)this + 0x34) + (param_1 >> 0x10) * 8);
}

