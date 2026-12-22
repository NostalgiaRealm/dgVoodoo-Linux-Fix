/*
 * FUN_1002d2f1 at 1002d2f1
 * undefined __thiscall FUN_1002d2f1(void * this, int param_1)
 * Address ranges: 1002d2f1-1002d313
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002d2f1(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x150))();
  *(int *)((int)this + 0x2c48) = param_1;
  *(undefined1 *)((int)this + 0x3150) = 1;
  return;
}

