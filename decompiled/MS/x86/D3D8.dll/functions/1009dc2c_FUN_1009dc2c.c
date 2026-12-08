/*
 * FUN_1009dc2c at 1009dc2c
 * undefined4 * __thiscall FUN_1009dc2c(void * this, byte param_1)
 * Address ranges: 1009dc2c-1009dc4e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1009dc2c(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b52e8;
  if ((param_1 & 1) != 0) {
    FUN_100ad7ec(this);
  }
  return this;
}

