/*
 * FUN_100208ea at 100208ea
 * undefined __thiscall FUN_100208ea(void * this, undefined1 param_1)
 * Address ranges: 100208ea-1002091f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100208ea(void *this,undefined1 param_1)

{
  FUN_100116ac(*(int **)((int)this + 0x365c));
  (**(code **)(*(int *)this + 0x198))();
  *(undefined1 *)((int)this + 0x2d25) = param_1;
  *(undefined1 *)((int)this + 0x2c31) = param_1;
  *(undefined1 *)((int)this + 0x2da8) = 1;
  return;
}

