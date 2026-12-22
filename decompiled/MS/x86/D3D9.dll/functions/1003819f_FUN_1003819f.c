/*
 * FUN_1003819f at 1003819f
 * undefined4 * __thiscall FUN_1003819f(void * this, byte param_1)
 * Address ranges: 1003819f-100381c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003819f(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_D3DPERF_GetStatus_100d6b60;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_100d7320;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

