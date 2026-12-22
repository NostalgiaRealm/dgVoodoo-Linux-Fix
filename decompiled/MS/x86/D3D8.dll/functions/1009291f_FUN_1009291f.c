/*
 * FUN_1009291f at 1009291f
 * undefined4 __thiscall FUN_1009291f(void * this, int param_1)
 * Address ranges: 1009291f-10092937
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1009291f(void *this,int param_1)

{
  return CONCAT31((int3)((uint)(param_1 * 0x1510) >> 8),
                  *(int *)(param_1 * 0x1510 + 0x51c + (int)this) == 5);
}

