/*
 * FUN_10010375 at 10010375
 * undefined __thiscall FUN_10010375(void * this, int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10010375-100103b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10010375(void *this,int param_1,int param_2,int param_3,int param_4)

{
  (**(code **)(*(int *)this + 0x198))();
  *(int *)((int)this + 0x2e20) = param_1;
  *(int *)((int)this + 0x2e24) = param_2;
  *(int *)((int)this + 0x2e28) = param_3;
  *(int *)((int)this + 0x2e2c) = param_4;
  *(undefined1 *)((int)this + 0x3650) = 1;
  return;
}

