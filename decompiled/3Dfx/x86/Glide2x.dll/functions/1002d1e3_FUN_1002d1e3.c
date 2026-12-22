/*
 * FUN_1002d1e3 at 1002d1e3
 * undefined __thiscall FUN_1002d1e3(void * this, byte param_1, byte param_2)
 * Address ranges: 1002d1e3-1002d254
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002d1e3(void *this,byte param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = (param_2 == 0) - 1U & 8 | (param_1 == 0) - 1U & 7;
  if (bVar1 != *(byte *)((int)this + 0x2a9c)) {
    FUN_1001c70f(*(int **)((int)this + 0x315c));
    (**(code **)(*(int *)this + 0x150))();
    *(byte *)((int)this + 0x2a9c) = bVar1;
    *(undefined1 *)((int)this + 0x2bc1) = 1;
    FUN_1002c82b((int)this);
    *(undefined1 *)((int)this + 0x3150) = 1;
  }
  *(uint *)((int)this + 0x2978) = (uint)param_2;
  *(uint *)((int)this + 0x2974) = (uint)param_1;
  return;
}

