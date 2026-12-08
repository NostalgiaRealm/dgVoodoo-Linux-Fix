/*
 * FUN_10020857 at 10020857
 * undefined __thiscall FUN_10020857(void * this, byte param_1)
 * Address ranges: 10020857-1002088d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10020857(void *this,byte param_1)

{
  FUN_100116ac(*(int **)((int)this + 0x365c));
  (**(code **)(*(int *)this + 0x198))();
  *(uint *)((int)this + 0x2d20) = (uint)param_1;
  *(uint *)((int)this + 0x2c2c) = (uint)param_1;
  *(undefined1 *)((int)this + 0x2da8) = 1;
  return;
}

