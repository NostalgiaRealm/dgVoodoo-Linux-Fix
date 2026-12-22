/*
 * FUN_1000f0bf at 1000f0bf
 * undefined __thiscall FUN_1000f0bf(void * this, byte param_1, byte param_2)
 * Address ranges: 1000f0bf-1000f130
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000f0bf(void *this,byte param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = (param_2 == 0) - 1U & 8 | (param_1 == 0) - 1U & 7;
  if (bVar1 != *(byte *)((int)this + 0x2b3c)) {
    FUN_100102c5(*(int **)((int)this + 0x32dc));
    (**(code **)(*(int *)this + 0x170))();
    *(byte *)((int)this + 0x2b3c) = bVar1;
    *(undefined1 *)((int)this + 0x2c61) = 1;
    FUN_1001ffb9((int)this);
    *(undefined1 *)((int)this + 0x32d0) = 1;
  }
  *(uint *)((int)this + 0x29f4) = (uint)param_2;
  *(uint *)((int)this + 0x29f0) = (uint)param_1;
  return;
}

