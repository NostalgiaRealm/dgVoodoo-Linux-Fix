/*
 * FUN_1000eef4 at 1000eef4
 * undefined __thiscall FUN_1000eef4(void * this, uint param_1)
 * Address ranges: 1000eef4-1000ef3e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000eef4(void *this,uint param_1)

{
  if (*(int *)((int)this + 0x29ec) != 0) {
    (**(code **)(*(int *)this + 0x170))();
  }
  *(uint *)((int)this + 0x2cb0) = param_1 >> 0x18;
  *(uint *)((int)this + 0x2cb4) = param_1 >> 0x10 & 0xff;
  *(uint *)((int)this + 0x2cb8) = param_1 >> 8 & 0xff;
  *(undefined1 *)((int)this + 0x32d0) = 1;
  return;
}

