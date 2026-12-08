/*
 * FUN_1001d0f8 at 1001d0f8
 * undefined __thiscall FUN_1001d0f8(void * this, ushort param_1)
 * Address ranges: 1001d0f8-1001d122
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001d0f8(void *this,ushort param_1)

{
  (**(code **)(**(int **)((int)this + 0x315c) + 0x28))(1,0);
  *(uint *)((int)this + 0x2bf0) = (uint)param_1;
  *(undefined1 *)((int)this + 0x3150) = 1;
  return;
}

