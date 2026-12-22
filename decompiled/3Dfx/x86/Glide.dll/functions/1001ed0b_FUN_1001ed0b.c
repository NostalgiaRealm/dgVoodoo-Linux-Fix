/*
 * FUN_1001ed0b at 1001ed0b
 * undefined __thiscall FUN_1001ed0b(void * this, int param_1)
 * Address ranges: 1001ed0b-1001ed33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001ed0b(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x150))();
  *(int *)((int)this + 0x2bd8) = param_1;
  *(int *)((int)this + 0x297c) = param_1;
  *(undefined1 *)((int)this + 0x3150) = 1;
  return;
}

