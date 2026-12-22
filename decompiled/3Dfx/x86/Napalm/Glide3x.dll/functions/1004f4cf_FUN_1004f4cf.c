/*
 * FUN_1004f4cf at 1004f4cf
 * undefined4 * __thiscall FUN_1004f4cf(void * this, byte param_1)
 * Address ranges: 1004f4cf-1004f4f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004f4cf(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005b4e8;
  if ((param_1 & 1) != 0) {
    FUN_100560e6(this);
  }
  return this;
}

