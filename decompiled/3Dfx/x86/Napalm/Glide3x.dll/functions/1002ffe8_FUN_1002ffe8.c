/*
 * FUN_1002ffe8 at 1002ffe8
 * undefined4 * __thiscall FUN_1002ffe8(void * this, byte param_1)
 * Address ranges: 1002ffe8-1003000a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002ffe8(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100599b0;
  if ((param_1 & 1) != 0) {
    FUN_10055966(this);
  }
  return this;
}

