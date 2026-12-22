/*
 * FUN_100205bf at 100205bf
 * undefined __thiscall FUN_100205bf(void * this, int param_1, int param_2, int param_3)
 * Address ranges: 100205bf-100205ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100205bf(void *this,int param_1,int param_2,int param_3)

{
  (**(code **)(*(int *)this + 0x170))();
  *(int *)(param_1 * 0x1a0 + 0x2da4 + (int)this) = param_2;
  *(int *)(param_1 * 0x1a0 + 0x2da8 + (int)this) = param_3;
  *(undefined1 *)((int)this + 0x32d0) = 1;
  *(undefined1 *)(param_1 + 0x32d3 + (int)this) = 1;
  return;
}

