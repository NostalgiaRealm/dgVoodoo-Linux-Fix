/*
 * FUN_1002cbc8 at 1002cbc8
 * undefined4 * __thiscall FUN_1002cbc8(void * this, byte param_1)
 * Address ranges: 1002cbc8-1002cbea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002cbc8(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10056504;
  if ((param_1 & 1) != 0) {
    FUN_10052556(this);
  }
  return this;
}

