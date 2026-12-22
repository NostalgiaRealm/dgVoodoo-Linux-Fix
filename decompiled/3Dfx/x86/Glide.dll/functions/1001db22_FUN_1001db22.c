/*
 * FUN_1001db22 at 1001db22
 * undefined __thiscall FUN_1001db22(void * this, byte param_1)
 * Address ranges: 1001db22-1001db6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001db22(void *this,byte param_1)

{
  FUN_1001caa8(*(int **)((int)this + 0x315c));
  (**(code **)(*(int *)this + 0x150))();
  *(undefined1 *)((int)this + 0x3150) = 1;
  *(undefined2 *)((int)this + 0x2bc0) = 0x101;
  *(uint *)((int)this + 0x2bf8) = (param_1 == 0) - 1;
  *(uint *)((int)this + 0x2a44) = (uint)param_1;
  return;
}

