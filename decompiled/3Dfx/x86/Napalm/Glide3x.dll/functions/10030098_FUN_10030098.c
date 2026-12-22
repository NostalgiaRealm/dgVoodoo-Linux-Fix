/*
 * FUN_10030098 at 10030098
 * undefined4 * __thiscall FUN_10030098(void * this, byte param_1)
 * Address ranges: 10030098-100300ba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10030098(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10059998;
  if ((param_1 & 1) != 0) {
    FUN_100560e6(this);
  }
  return this;
}

