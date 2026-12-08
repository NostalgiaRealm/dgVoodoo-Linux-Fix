/*
 * FUN_100b41c7 at 100b41c7
 * undefined4 __thiscall FUN_100b41c7(void * this, int param_1)
 * Address ranges: 100b41c7-100b41df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100b41c7(void *this,int param_1)

{
  return CONCAT31((int3)((uint)(param_1 * 0x1510) >> 8),
                  *(int *)(param_1 * 0x1510 + 0x51c + (int)this) == 5);
}

