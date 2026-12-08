/*
 * FUN_10099ee6 at 10099ee6
 * undefined4 * __thiscall FUN_10099ee6(void * this, byte param_1)
 * Address ranges: 10099ee6-10099f08
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10099ee6(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d8074;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

