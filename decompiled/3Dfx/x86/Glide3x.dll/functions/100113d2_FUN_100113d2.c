/*
 * FUN_100113d2 at 100113d2
 * undefined __thiscall FUN_100113d2(void * this, ushort param_1)
 * Address ranges: 100113d2-100113fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100113d2(void *this,ushort param_1)

{
  (**(code **)(**(int **)((int)this + 0x32dc) + 0x28))(1,0);
  *(uint *)((int)this + 0x2c90) = (uint)param_1;
  *(undefined1 *)((int)this + 0x32d0) = 1;
  return;
}

