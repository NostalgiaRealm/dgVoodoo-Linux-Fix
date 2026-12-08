/*
 * FUN_100102f2 at 100102f2
 * undefined __thiscall FUN_100102f2(void * this, byte param_1)
 * Address ranges: 100102f2-10010325
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100102f2(void *this,byte param_1)

{
  (**(code **)(*(int *)this + 0x198))();
  *(undefined1 *)((int)this + 0x3650) = 1;
  *(uint *)((int)this + 0x2e0c) = (param_1 == 0) - 1;
  *(uint *)((int)this + 0x2b28) = (uint)param_1;
  return;
}

