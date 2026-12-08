/*
 * FUN_10010266 at 10010266
 * undefined __thiscall FUN_10010266(void * this, int param_1)
 * Address ranges: 10010266-10010288
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10010266(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x198))();
  *(int *)((int)this + 0x2e38) = param_1;
  *(undefined1 *)((int)this + 0x3650) = 1;
  return;
}

