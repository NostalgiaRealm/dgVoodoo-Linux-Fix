/*
 * FUN_100112d7 at 100112d7
 * undefined __thiscall FUN_100112d7(void * this, int param_1)
 * Address ranges: 100112d7-10011308
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100112d7(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x170))();
  (**(code **)(**(int **)((int)this + 0x32dc) + 0x28))(0,0);
  *(undefined1 *)((int)this + 0x2c64) = 1;
  *(int *)((int)this + 0x29e4) = param_1;
  return;
}

