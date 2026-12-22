/*
 * FUN_1001d9d8 at 1001d9d8
 * undefined4 * __thiscall FUN_1001d9d8(void * this, byte param_1)
 * Address ranges: 1001d9d8-1001d9fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1001d9d8(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10059224;
  if ((param_1 & 1) != 0) {
    FUN_100560e6(this);
  }
  return this;
}

