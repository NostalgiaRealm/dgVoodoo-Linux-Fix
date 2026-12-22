/*
 * FUN_1000ee98 at 1000ee98
 * undefined __thiscall FUN_1000ee98(void * this, int param_1)
 * Address ranges: 1000ee98-1000eebf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000ee98(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x170))();
  *(undefined1 *)((int)this + 0x32d0) = 1;
  *(uint *)((int)this + 0x2d10) = (uint)(param_1 != 0);
  return;
}

