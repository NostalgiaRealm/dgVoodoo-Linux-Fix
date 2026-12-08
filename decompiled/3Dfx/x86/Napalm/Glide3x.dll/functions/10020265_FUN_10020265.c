/*
 * FUN_10020265 at 10020265
 * undefined __thiscall FUN_10020265(void * this, int param_1, int param_2, int param_3)
 * Address ranges: 10020265-100202a5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10020265(void *this,int param_1,int param_2,int param_3)

{
  (**(code **)(*(int *)this + 0x198))();
  *(int *)(param_1 * 0x250 + 0x2f68 + (int)this) = param_2;
  *(int *)(param_1 * 0x250 + 0x2f6c + (int)this) = param_3;
  *(undefined1 *)((int)this + 0x3650) = 1;
  *(undefined1 *)(param_1 + 0x3653 + (int)this) = 1;
  return;
}

