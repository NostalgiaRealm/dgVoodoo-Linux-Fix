/*
 * FUN_1003fa1c at 1003fa1c
 * undefined4 __thiscall FUN_1003fa1c(void * this, uint param_1)
 * Address ranges: 1003fa1c-1003fa2e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1003fa1c(void *this,uint param_1)

{
  return *(undefined4 *)(*(int *)((int)this + 0x34) + (param_1 >> 0x10) * 8);
}

