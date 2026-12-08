/*
 * FUN_100202a6 at 100202a6
 * undefined __thiscall FUN_100202a6(void * this, int param_1, int param_2)
 * Address ranges: 100202a6-100202d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100202a6(void *this,int param_1,int param_2)

{
  (**(code **)(*(int *)this + 0x198))();
  *(int *)(param_1 * 0x250 + 0x2f50 + (int)this) = param_2;
  *(undefined1 *)((int)this + 0x3650) = 1;
  return;
}

