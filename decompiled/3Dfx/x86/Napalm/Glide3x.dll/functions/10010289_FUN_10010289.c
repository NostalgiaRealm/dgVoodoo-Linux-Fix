/*
 * FUN_10010289 at 10010289
 * undefined __thiscall FUN_10010289(void * this, byte param_1)
 * Address ranges: 10010289-100102c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10010289(void *this,byte param_1)

{
  (**(code **)(*(int *)this + 0x198))();
  *(float *)((int)this + 0x2e74) = (float)param_1;
  *(undefined1 *)((int)this + 0x3650) = 1;
  *(float *)((int)this + 0x2e3c) = (float)param_1 / 255.0;
  return;
}

