/*
 * FUN_1002cb08 at 1002cb08
 * undefined __thiscall FUN_1002cb08(void * this, byte param_1)
 * Address ranges: 1002cb08-1002cb3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002cb08(void *this,byte param_1)

{
  (**(code **)(*(int *)this + 0x150))();
  *(undefined1 *)((int)this + 0x3150) = 1;
  *(uint *)((int)this + 0x2c1c) = (param_1 == 0) - 1;
  *(uint *)((int)this + 0x2970) = (uint)param_1;
  return;
}

