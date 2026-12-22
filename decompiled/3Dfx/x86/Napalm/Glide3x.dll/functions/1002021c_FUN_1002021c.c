/*
 * FUN_1002021c at 1002021c
 * undefined __thiscall FUN_1002021c(void * this, int param_1, int param_2)
 * Address ranges: 1002021c-10020246
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002021c(void *this,int param_1,int param_2)

{
  (**(code **)(*(int *)this + 0x198))();
  *(int *)(param_1 * 0x250 + 0x2f50 + (int)this) = param_2;
  *(undefined1 *)((int)this + 0x3650) = 1;
  return;
}

