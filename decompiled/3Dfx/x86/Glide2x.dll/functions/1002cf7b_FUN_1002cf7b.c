/*
 * FUN_1002cf7b at 1002cf7b
 * undefined __thiscall FUN_1002cf7b(void * this, byte param_1)
 * Address ranges: 1002cf7b-1002cfbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002cf7b(void *this,byte param_1)

{
  (**(code **)(*(int *)this + 0x150))();
  *(float *)((int)this + 0x2c84) = (float)param_1;
  *(undefined1 *)((int)this + 0x3150) = 1;
  *(float *)((int)this + 0x2c4c) = (float)param_1 / 255.0;
  return;
}

