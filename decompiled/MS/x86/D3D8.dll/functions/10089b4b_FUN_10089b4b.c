/*
 * FUN_10089b4b at 10089b4b
 * int __thiscall FUN_10089b4b(void * this, int param_1, int param_2)
 * Address ranges: 10089b4b-10089b69
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10089b4b(void *this,int param_1,int param_2)

{
  return *(int *)(*(int *)(*(int *)((int)this + 0x5c) + 4 + param_1 * 0x10) + param_2 * 0x1c) +
         *(int *)((int)this + 0x44);
}

