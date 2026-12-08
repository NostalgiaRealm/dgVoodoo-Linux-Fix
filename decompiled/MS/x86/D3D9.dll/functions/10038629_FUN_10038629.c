/*
 * FUN_10038629 at 10038629
 * undefined4 * __thiscall FUN_10038629(void * this, byte param_1)
 * Address ranges: 10038629-10038652
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10038629(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_D3DPERF_GetStatus_100d66e0;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_100d6ea0;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

