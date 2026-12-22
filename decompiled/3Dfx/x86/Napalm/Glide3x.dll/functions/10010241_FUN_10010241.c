/*
 * FUN_10010241 at 10010241
 * undefined __thiscall FUN_10010241(void * this, int param_1)
 * Address ranges: 10010241-10010268
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10010241(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x198))();
  *(undefined1 *)((int)this + 0x3650) = 1;
  *(uint *)((int)this + 0x2e60) = (uint)(param_1 != 0);
  return;
}

