/*
 * FUN_10012cf1 at 10012cf1
 * undefined __thiscall FUN_10012cf1(void * this, int param_1)
 * Address ranges: 10012cf1-10012d2d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10012cf1(void *this,int param_1)

{
  FUN_100116ac(*(int **)((int)this + 0x365c));
  (**(code **)(*(int *)this + 0x198))();
  *(int *)((int)this + 0x2d3c) = param_1;
  *(undefined1 *)((int)this + 0x2da8) = 1;
  *(undefined4 *)((int)this + 0x2c28) = *(undefined4 *)(&DAT_10057a58 + param_1 * 4);
  return;
}

