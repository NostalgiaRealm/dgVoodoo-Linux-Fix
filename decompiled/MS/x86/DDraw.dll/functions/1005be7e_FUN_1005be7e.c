/*
 * FUN_1005be7e at 1005be7e
 * undefined4 * __thiscall FUN_1005be7e(void * this, byte param_1)
 * Address ranges: 1005be7e-1005bea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1005be7e(void *this,byte param_1)

{
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_10066e60;
  *(undefined ***)this = &PTR_FUN_10067218;
  if ((param_1 & 1) != 0) {
    FUN_10061061(this);
  }
  return this;
}

