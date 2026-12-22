/*
 * FUN_10012c1d at 10012c1d
 * undefined __thiscall FUN_10012c1d(void * this, int param_1)
 * Address ranges: 10012c1d-10012c59
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10012c1d(void *this,int param_1)

{
  FUN_10011606(*(int **)((int)this + 0x365c));
  (**(code **)(*(int *)this + 0x198))();
  *(int *)((int)this + 0x2d3c) = param_1;
  *(undefined1 *)((int)this + 0x2da8) = 1;
  *(undefined4 *)((int)this + 0x2c28) = *(undefined4 *)(&DAT_10057a48 + param_1 * 4);
  return;
}

