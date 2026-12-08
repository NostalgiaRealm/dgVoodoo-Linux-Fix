/*
 * FUN_1002ce8f at 1002ce8f
 * undefined __thiscall FUN_1002ce8f(void * this, byte param_1)
 * Address ranges: 1002ce8f-1002cec2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002ce8f(void *this,byte param_1)

{
  (**(code **)(*(int *)this + 0x150))();
  *(undefined1 *)((int)this + 0x3150) = 1;
  *(uint *)((int)this + 0x2c1c) = (param_1 == 0) - 1;
  *(uint *)((int)this + 0x2970) = (uint)param_1;
  return;
}

