/*
 * FUN_100086da at 100086da
 * undefined __thiscall FUN_100086da(void * this, int param_1)
 * Address ranges: 100086da-10008702
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100086da(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x170))();
  *(int *)((int)this + 0x32a4) = param_1;
  *(undefined1 *)((int)this + 0x32d0) = 1;
  *(int *)((int)this + 0x2a14) = param_1;
  return;
}

