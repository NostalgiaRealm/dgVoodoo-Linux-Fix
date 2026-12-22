/*
 * FUN_1001255a at 1001255a
 * undefined __thiscall FUN_1001255a(void * this, int param_1)
 * Address ranges: 1001255a-1001258d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001255a(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x198))();
  (**(code **)(**(int **)((int)this + 0x365c) + 0x28))(0,0);
  *(undefined2 *)((int)this + 0x2dac) = 0x101;
  *(int *)((int)this + 0x2b1c) = param_1;
  return;
}

