/*
 * FUN_10008bb7 at 10008bb7
 * undefined __thiscall FUN_10008bb7(void * this, byte param_1)
 * Address ranges: 10008bb7-10008bea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10008bb7(void *this,byte param_1)

{
  if (*(uint *)(*(int *)((int)this + 0x3660) + 0xf0) != (uint)param_1) {
    *(uint *)(*(int *)((int)this + 0x3660) + 0xf0) = (uint)param_1;
    (**(code **)(*(int *)this + 0x198))();
    *(undefined1 *)((int)this + 0x2dac) = 1;
  }
  return;
}

