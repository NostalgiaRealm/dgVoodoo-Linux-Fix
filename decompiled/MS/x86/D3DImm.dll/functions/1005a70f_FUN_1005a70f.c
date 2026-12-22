/*
 * FUN_1005a70f at 1005a70f
 * undefined4 __thiscall FUN_1005a70f(void * this, int param_1)
 * Address ranges: 1005a70f-1005a720
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1005a70f(void *this,int param_1)

{
  return CONCAT31((int3)((uint)(param_1 * 0x18) >> 8),
                  *(undefined1 *)(param_1 * 0x18 + 0x535 + (int)this));
}

