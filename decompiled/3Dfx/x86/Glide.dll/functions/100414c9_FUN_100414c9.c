/*
 * FUN_100414c9 at 100414c9
 * undefined4 __thiscall FUN_100414c9(void * this, int param_1)
 * Address ranges: 100414c9-100414e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100414c9(void *this,int param_1)

{
  return CONCAT31((int3)((uint)(param_1 * 0x1510) >> 8),
                  *(int *)(param_1 * 0x1510 + 0x51c + (int)this) == 5);
}

