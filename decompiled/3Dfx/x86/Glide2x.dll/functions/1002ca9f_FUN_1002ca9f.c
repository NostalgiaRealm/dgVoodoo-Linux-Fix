/*
 * FUN_1002ca9f at 1002ca9f
 * undefined __thiscall FUN_1002ca9f(void * this, byte param_1)
 * Address ranges: 1002ca9f-1002cadf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002ca9f(void *this,byte param_1)

{
  (**(code **)(*(int *)this + 0x150))();
  *(float *)((int)this + 0x2c84) = (float)param_1;
  *(undefined1 *)((int)this + 0x3150) = 1;
  *(float *)((int)this + 0x2c4c) = (float)param_1 / 255.0;
  return;
}

