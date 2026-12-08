/*
 * FUN_10045030 at 10045030
 * undefined __thiscall FUN_10045030(void * this, byte param_1)
 * Address ranges: 10045030-10045066
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10045030(void *this,byte param_1)

{
  (**(code **)(*(int *)this + 0xc0))(0);
  *(undefined1 *)((int)this + 0xd9a8) = 1;
  *(uint *)((int)this + 0x486c) = (uint)(param_1 ^ 1);
  *(uint *)((int)this + 0x4d14) = (uint)(param_1 ^ 1);
  *(undefined1 *)((int)this + 0xd981) = 1;
  return;
}

