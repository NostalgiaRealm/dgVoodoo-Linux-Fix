/*
 * FUN_100b49a0 at 100b49a0
 * undefined4 __thiscall FUN_100b49a0(void * this, int param_1)
 * Address ranges: 100b49a0-100b49b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100b49a0(void *this,int param_1)

{
  return CONCAT31((int3)((uint)(param_1 * 0x1510) >> 8),
                  *(int *)(param_1 * 0x1510 + 0x51c + (int)this) == 5);
}

