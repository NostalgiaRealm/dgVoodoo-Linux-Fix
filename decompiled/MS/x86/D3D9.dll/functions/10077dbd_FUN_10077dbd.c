/*
 * FUN_10077dbd at 10077dbd
 * undefined4 * __thiscall FUN_10077dbd(void * this, byte param_1)
 * Address ranges: 10077dbd-10077ddf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10077dbd(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d71b0;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

