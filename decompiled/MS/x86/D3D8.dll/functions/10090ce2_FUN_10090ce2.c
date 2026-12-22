/*
 * FUN_10090ce2 at 10090ce2
 * undefined4 * __thiscall FUN_10090ce2(void * this, byte param_1)
 * Address ranges: 10090ce2-10090d04
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10090ce2(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b5dcc;
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

