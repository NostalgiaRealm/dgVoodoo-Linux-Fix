/*
 * FUN_10012e7f at 10012e7f
 * undefined __thiscall FUN_10012e7f(void * this, byte param_1)
 * Address ranges: 10012e7f-10012ec8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10012e7f(void *this,byte param_1)

{
  FUN_100116ac(*(int **)((int)this + 0x365c));
  (**(code **)(*(int *)this + 0x198))();
  *(undefined1 *)((int)this + 0x3650) = 1;
  *(undefined2 *)((int)this + 0x2da8) = 0x101;
  *(uint *)((int)this + 0x2de8) = (param_1 == 0) - 1;
  *(uint *)((int)this + 0x2c24) = (uint)param_1;
  return;
}

