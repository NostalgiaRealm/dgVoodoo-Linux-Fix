/*
 * FUN_100103fe at 100103fe
 * undefined __thiscall FUN_100103fe(void * this, int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 100103fe-1001043b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100103fe(void *this,int param_1,int param_2,int param_3,int param_4)

{
  (**(code **)(*(int *)this + 0x198))();
  *(int *)((int)this + 0x2e20) = param_1;
  *(int *)((int)this + 0x2e24) = param_2;
  *(int *)((int)this + 0x2e28) = param_3;
  *(int *)((int)this + 0x2e2c) = param_4;
  *(undefined1 *)((int)this + 0x3650) = 1;
  return;
}

