/*
 * FUN_1000ef0a at 1000ef0a
 * undefined __thiscall FUN_1000ef0a(void * this, int param_1)
 * Address ranges: 1000ef0a-1000ef31
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000ef0a(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x170))();
  *(undefined1 *)((int)this + 0x32d0) = 1;
  *(uint *)((int)this + 0x2d10) = (uint)(param_1 != 0);
  return;
}

