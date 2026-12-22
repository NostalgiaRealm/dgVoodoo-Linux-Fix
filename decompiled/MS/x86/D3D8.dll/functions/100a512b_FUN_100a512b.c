/*
 * FUN_100a512b at 100a512b
 * undefined4 __thiscall FUN_100a512b(void * this, int param_1)
 * Address ranges: 100a512b-100a513c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100a512b(void *this,int param_1)

{
  return CONCAT31((int3)((uint)(param_1 * 0x18) >> 8),
                  *(undefined1 *)(param_1 * 0x18 + 0x535 + (int)this));
}

