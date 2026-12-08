/*
 * FUN_100abf3d at 100abf3d
 * int __thiscall FUN_100abf3d(void * this, int param_1, int param_2, int param_3)
 * Address ranges: 100abf3d-100abf62
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_100abf3d(void *this,int param_1,int param_2,int param_3)

{
  return *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x5c) + 4 + param_1 * 0x10) + 0x10 +
                          param_2 * 0x1c) + param_3 * 8) + *(int *)((int)this + 0x44);
}

