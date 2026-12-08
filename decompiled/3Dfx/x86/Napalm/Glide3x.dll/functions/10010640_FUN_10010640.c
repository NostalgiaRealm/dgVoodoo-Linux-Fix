/*
 * FUN_10010640 at 10010640
 * undefined __thiscall FUN_10010640(void * this, int param_1)
 * Address ranges: 10010640-10010668
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10010640(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x198))();
  *(int *)((int)this + 0x2e4c) = param_1;
  *(undefined1 *)((int)this + 0x3650) = 1;
  *(int *)((int)this + 0x2b24) = param_1;
  return;
}

