/*
 * FUN_10089bde at 10089bde
 * undefined4 __thiscall FUN_10089bde(void * this, int param_1, int param_2)
 * Address ranges: 10089bde-10089bf8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10089bde(void *this,int param_1,int param_2)

{
  return *(undefined4 *)
          (*(int *)(*(int *)((int)this + 0x5c) + 4 + param_1 * 0x10) + 0x14 + param_2 * 0x1c);
}

