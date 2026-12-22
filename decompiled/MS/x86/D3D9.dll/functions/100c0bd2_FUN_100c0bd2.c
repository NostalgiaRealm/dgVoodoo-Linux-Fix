/*
 * FUN_100c0bd2 at 100c0bd2
 * undefined4 * __thiscall FUN_100c0bd2(void * this, byte param_1)
 * Address ranges: 100c0bd2-100c0bfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100c0bd2(void *this,byte param_1)

{
  *(undefined ***)((int)this + 0x38) = &PTR_D3DPERF_GetStatus_100da158;
  *(undefined ***)this = &PTR_FUN_100da1b8;
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

