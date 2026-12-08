/*
 * FUN_100436b6 at 100436b6
 * undefined4 __thiscall FUN_100436b6(void * this, int param_1)
 * Address ranges: 100436b6-100436ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100436b6(void *this,int param_1)

{
  return CONCAT31((int3)((uint)(param_1 * 0x1510) >> 8),
                  *(int *)(param_1 * 0x1510 + 0x51c + (int)this) == 5);
}

