/*
 * FUN_100ac6f0 at 100ac6f0
 * undefined4 __thiscall FUN_100ac6f0(void * this, int param_1, int param_2)
 * Address ranges: 100ac6f0-100ac70a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100ac6f0(void *this,int param_1,int param_2)

{
  return *(undefined4 *)
          (*(int *)(*(int *)((int)this + 0x5c) + 4 + param_1 * 0x10) + 8 + param_2 * 0x1c);
}

