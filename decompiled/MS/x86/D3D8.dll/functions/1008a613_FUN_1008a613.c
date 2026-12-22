/*
 * FUN_1008a613 at 1008a613
 * undefined4 __thiscall FUN_1008a613(void * this, int param_1, int param_2)
 * Address ranges: 1008a613-1008a62d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1008a613(void *this,int param_1,int param_2)

{
  return *(undefined4 *)
          (*(int *)(*(int *)((int)this + 0x5c) + 4 + param_1 * 0x10) + 8 + param_2 * 0x1c);
}

