/*
 * FUN_10012655 at 10012655
 * undefined __thiscall FUN_10012655(void * this, int param_1)
 * Address ranges: 10012655-10012686
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10012655(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x198))();
  (**(code **)(**(int **)((int)this + 0x365c) + 0x28))(0,0);
  *(undefined1 *)((int)this + 0x2dac) = 1;
  *(int *)((int)this + 0x2b20) = param_1;
  return;
}

