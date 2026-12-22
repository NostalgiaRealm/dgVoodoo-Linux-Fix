/*
 * FUN_1008a6a2 at 1008a6a2
 * int __thiscall FUN_1008a6a2(void * this, int param_1, int param_2, int param_3)
 * Address ranges: 1008a6a2-1008a6c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1008a6a2(void *this,int param_1,int param_2,int param_3)

{
  return *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x5c) + 4 + param_1 * 0x10) + 0x10 +
                          param_2 * 0x1c) + param_3 * 8) + *(int *)((int)this + 0x44);
}

