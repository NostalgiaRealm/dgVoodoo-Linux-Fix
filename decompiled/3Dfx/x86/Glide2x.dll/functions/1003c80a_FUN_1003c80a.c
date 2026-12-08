/*
 * FUN_1003c80a at 1003c80a
 * undefined4 __thiscall FUN_1003c80a(void * this, uint param_1)
 * Address ranges: 1003c80a-1003c81c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1003c80a(void *this,uint param_1)

{
  return *(undefined4 *)(*(int *)((int)this + 0x34) + (param_1 >> 0x10) * 8);
}

