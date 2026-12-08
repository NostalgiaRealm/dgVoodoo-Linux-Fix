/*
 * FUN_1003dd01 at 1003dd01
 * undefined4 __thiscall FUN_1003dd01(void * this, int param_1, int param_2)
 * Address ranges: 1003dd01-1003dd1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1003dd01(void *this,int param_1,int param_2)

{
  return *(undefined4 *)
          (*(int *)(*(int *)((int)this + 0x5c) + 4 + param_1 * 0x10) + 0x14 + param_2 * 0x1c);
}

