/*
 * FUN_10036a11 at 10036a11
 * undefined4 * __thiscall FUN_10036a11(void * this, byte param_1)
 * Address ranges: 10036a11-10036a33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10036a11(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d64f8;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

