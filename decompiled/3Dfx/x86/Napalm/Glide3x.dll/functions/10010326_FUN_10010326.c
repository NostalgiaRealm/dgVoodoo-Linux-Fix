/*
 * FUN_10010326 at 10010326
 * undefined __thiscall FUN_10010326(void * this, uint param_1)
 * Address ranges: 10010326-10010370
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10010326(void *this,uint param_1)

{
  if (*(int *)((int)this + 0x2b28) != 0) {
    (**(code **)(*(int *)this + 0x198))();
  }
  *(uint *)((int)this + 0x2e00) = param_1 >> 0x18;
  *(uint *)((int)this + 0x2e04) = param_1 >> 0x10 & 0xff;
  *(uint *)((int)this + 0x2e08) = param_1 >> 8 & 0xff;
  *(undefined1 *)((int)this + 0x3650) = 1;
  return;
}

