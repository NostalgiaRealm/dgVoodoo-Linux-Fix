/*
 * FUN_1003dc6e at 1003dc6e
 * int __thiscall FUN_1003dc6e(void * this, int param_1, int param_2)
 * Address ranges: 1003dc6e-1003dc8c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1003dc6e(void *this,int param_1,int param_2)

{
  return *(int *)(*(int *)(*(int *)((int)this + 0x5c) + 4 + param_1 * 0x10) + param_2 * 0x1c) +
         *(int *)((int)this + 0x44);
}

