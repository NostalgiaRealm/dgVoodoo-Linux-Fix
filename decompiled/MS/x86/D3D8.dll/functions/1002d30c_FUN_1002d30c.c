/*
 * FUN_1002d30c at 1002d30c
 * undefined4 * __thiscall FUN_1002d30c(void * this, byte param_1)
 * Address ranges: 1002d30c-1002d32e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002d30c(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b1fec;
  if ((param_1 & 1) != 0) {
    FUN_100ad7ec(this);
  }
  return this;
}

