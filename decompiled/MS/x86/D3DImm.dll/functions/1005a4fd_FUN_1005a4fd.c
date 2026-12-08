/*
 * FUN_1005a4fd at 1005a4fd
 * undefined4 __thiscall FUN_1005a4fd(void * this, int param_1)
 * Address ranges: 1005a4fd-1005a50e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1005a4fd(void *this,int param_1)

{
  return CONCAT31((int3)((uint)(param_1 * 0x18) >> 8),
                  *(undefined1 *)(param_1 * 0x18 + 0x535 + (int)this));
}

