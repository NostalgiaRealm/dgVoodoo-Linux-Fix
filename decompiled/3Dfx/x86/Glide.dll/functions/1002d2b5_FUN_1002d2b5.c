/*
 * FUN_1002d2b5 at 1002d2b5
 * undefined __thiscall FUN_1002d2b5(void * this, int param_1)
 * Address ranges: 1002d2b5-1002d2dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002d2b5(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x150))();
  *(int *)((int)this + 0x2c5c) = param_1;
  *(undefined1 *)((int)this + 0x3150) = 1;
  *(int *)((int)this + 0x296c) = param_1;
  return;
}

