/*
 * FUN_100a4653 at 100a4653
 * undefined4 __thiscall FUN_100a4653(void * this, int param_1)
 * Address ranges: 100a4653-100a4664
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100a4653(void *this,int param_1)

{
  return CONCAT31((int3)((uint)(param_1 * 0x18) >> 8),
                  *(undefined1 *)(param_1 * 0x18 + 0x535 + (int)this));
}

