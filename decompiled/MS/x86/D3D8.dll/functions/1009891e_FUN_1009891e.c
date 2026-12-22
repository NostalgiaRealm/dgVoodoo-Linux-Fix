/*
 * FUN_1009891e at 1009891e
 * undefined4 __thiscall FUN_1009891e(void * this, uint param_1)
 * Address ranges: 1009891e-10098930
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1009891e(void *this,uint param_1)

{
  return *(undefined4 *)(*(int *)((int)this + 0x34) + (param_1 >> 0x10) * 8);
}

