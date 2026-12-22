/*
 * FUN_10043d00 at 10043d00
 * undefined4 __thiscall FUN_10043d00(void * this, int param_1)
 * Address ranges: 10043d00-10043d18
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10043d00(void *this,int param_1)

{
  return CONCAT31((int3)((uint)(param_1 * 0x1510) >> 8),
                  *(int *)(param_1 * 0x1510 + 0x51c + (int)this) == 5);
}

