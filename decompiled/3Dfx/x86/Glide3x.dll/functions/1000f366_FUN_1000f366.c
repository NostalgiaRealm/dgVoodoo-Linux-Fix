/*
 * FUN_1000f366 at 1000f366
 * undefined __thiscall FUN_1000f366(void * this, int param_1)
 * Address ranges: 1000f366-1000f38e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000f366(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x170))();
  *(int *)((int)this + 0x2cfc) = param_1;
  *(undefined1 *)((int)this + 0x32d0) = 1;
  *(int *)((int)this + 0x29e8) = param_1;
  return;
}

