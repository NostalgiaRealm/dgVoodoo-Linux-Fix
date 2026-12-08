/*
 * FUN_1003d7a9 at 1003d7a9
 * undefined4 __thiscall FUN_1003d7a9(void * this, int param_1)
 * Address ranges: 1003d7a9-1003d7ba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1003d7a9(void *this,int param_1)

{
  return CONCAT31((int3)((uint)(param_1 * 0x18) >> 8),
                  *(undefined1 *)(param_1 * 0x18 + 0x535 + (int)this));
}

