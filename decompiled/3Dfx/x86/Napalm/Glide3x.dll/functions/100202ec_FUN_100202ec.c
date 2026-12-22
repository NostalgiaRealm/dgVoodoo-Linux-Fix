/*
 * FUN_100202ec at 100202ec
 * undefined __thiscall FUN_100202ec(void * this, int param_1, int param_2)
 * Address ranges: 100202ec-1002031c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100202ec(void *this,int param_1,int param_2)

{
  (**(code **)(*(int *)this + 0x198))();
  *(uint *)(*(int *)((int)this + param_1 * 4 + 0x3664) + 0x10) = (uint)(param_2 == 1);
  *(undefined1 *)(param_1 + 0x3653 + (int)this) = 1;
  return;
}

