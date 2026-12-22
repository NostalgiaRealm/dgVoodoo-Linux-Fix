/*
 * FUN_10019e3c at 10019e3c
 * undefined4 * __thiscall FUN_10019e3c(void * this, byte param_1)
 * Address ranges: 10019e3c-10019e63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10019e3c(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005f9e0;
  FUN_100198ac(this);
  if ((param_1 & 1) != 0) {
    FUN_1005cb9c(this);
  }
  return this;
}

