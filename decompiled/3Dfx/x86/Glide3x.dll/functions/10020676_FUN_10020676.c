/*
 * FUN_10020676 at 10020676
 * undefined __thiscall FUN_10020676(void * this, int param_1, int param_2)
 * Address ranges: 10020676-100206a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10020676(void *this,int param_1,int param_2)

{
  (**(code **)(*(int *)this + 0x170))();
  *(int *)(param_1 * 0x1a0 + 0x2d8c + (int)this) = param_2;
  *(undefined1 *)((int)this + 0x32d0) = 1;
  return;
}

