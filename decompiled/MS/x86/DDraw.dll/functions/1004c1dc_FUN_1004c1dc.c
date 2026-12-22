/*
 * FUN_1004c1dc at 1004c1dc
 * undefined4 __thiscall FUN_1004c1dc(void * this, uint param_1)
 * Address ranges: 1004c1dc-1004c1ee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004c1dc(void *this,uint param_1)

{
  return *(undefined4 *)(*(int *)((int)this + 0x34) + (param_1 >> 0x10) * 8);
}

