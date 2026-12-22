/*
 * FUN_100086dc at 100086dc
 * undefined __thiscall FUN_100086dc(void * this, int param_1)
 * Address ranges: 100086dc-10008704
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100086dc(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x170))();
  *(int *)((int)this + 0x32a4) = param_1;
  *(undefined1 *)((int)this + 0x32d0) = 1;
  *(int *)((int)this + 0x2a14) = param_1;
  return;
}

