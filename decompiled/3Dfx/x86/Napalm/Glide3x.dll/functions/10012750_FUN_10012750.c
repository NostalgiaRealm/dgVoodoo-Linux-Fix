/*
 * FUN_10012750 at 10012750
 * undefined __thiscall FUN_10012750(void * this, ushort param_1)
 * Address ranges: 10012750-1001277a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10012750(void *this,ushort param_1)

{
  (**(code **)(**(int **)((int)this + 0x365c) + 0x28))(1,0);
  *(uint *)((int)this + 0x2de0) = (uint)param_1;
  *(undefined1 *)((int)this + 0x3650) = 1;
  return;
}

