/*
 * FUN_1004d0b6 at 1004d0b6
 * undefined4 * __thiscall FUN_1004d0b6(void * this, byte param_1)
 * Address ranges: 1004d0b6-1004d0e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004d0b6(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100d6e64;
  FUN_1004ce69(this);
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

