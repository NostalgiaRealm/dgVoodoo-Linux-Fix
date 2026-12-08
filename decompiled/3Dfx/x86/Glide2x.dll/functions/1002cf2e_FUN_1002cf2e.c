/*
 * FUN_1002cf2e at 1002cf2e
 * undefined __thiscall FUN_1002cf2e(void * this, int param_1)
 * Address ranges: 1002cf2e-1002cf56
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002cf2e(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x150))();
  *(int *)((int)this + 0x2c5c) = param_1;
  *(undefined1 *)((int)this + 0x3150) = 1;
  *(int *)((int)this + 0x296c) = param_1;
  return;
}

