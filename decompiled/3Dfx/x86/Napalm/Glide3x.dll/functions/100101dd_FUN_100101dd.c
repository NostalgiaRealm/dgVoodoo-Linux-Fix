/*
 * FUN_100101dd at 100101dd
 * undefined __thiscall FUN_100101dd(void * this, int param_1)
 * Address ranges: 100101dd-100101ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100101dd(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x198))();
  *(int *)((int)this + 0x2e38) = param_1;
  *(undefined1 *)((int)this + 0x3650) = 1;
  return;
}

