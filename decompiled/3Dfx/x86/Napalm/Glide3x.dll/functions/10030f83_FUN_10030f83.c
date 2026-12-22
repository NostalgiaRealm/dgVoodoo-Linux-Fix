/*
 * FUN_10030f83 at 10030f83
 * undefined4 __thiscall FUN_10030f83(void * this, int param_1, int param_2)
 * Address ranges: 10030f83-10030f9d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10030f83(void *this,int param_1,int param_2)

{
  return *(undefined4 *)
          (*(int *)(*(int *)((int)this + 0x5c) + 4 + param_1 * 0x10) + 8 + param_2 * 0x1c);
}

